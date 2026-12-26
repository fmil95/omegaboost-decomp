#!/usr/bin/env python3
"""Measure decompilation progress from the sources alone (no game files, SDK or compiler needed).

    progress_report.py report  > progress.json    current progress, in objdiff's report layout
    progress_report.py history > history.json     one entry per commit that touched src/

A function counts as matched when src/ has C code for it instead of INCLUDE_ASM. This does not
check the bytes: `make` does that, so only commit C that builds with every checksum OK. For C that
doesn't match yet, keep the INCLUDE_ASM line in the #else of an #ifdef NON_MATCHING; it then counts
as unmatched.

Function addresses come from their names (func_XXXXXXXX) or from the symbol_addrs files, and sizes
from the distance to the next function. PsyQ library code is not counted. Only the standard library
is used.
"""
import glob
import io
import json
import os
import re
import subprocess
import sys
import tarfile

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))

INCLUDE_ASM_RE = re.compile(r'^INCLUDE_ASM\("[^"]*",\s*(\w+)\)', re.M)
# a definition: starts in column 0, not static, and its parameter list is followed by {
C_FUNC_RE = re.compile(r'^(?!static\b|typedef\b|extern\b|struct\b.*\{$)[A-Za-z_][\w \t]*?[ \t*]+\**(\w+)\([^;{}]*\)\s*\{', re.M)
COMMENT_RE = re.compile(r'/\*.*?\*/|//[^\n]*', re.S)


def read(path):
    with open(os.path.join(ROOT, path)) as f:
        return f.read()


def segments(config):
    """[(name, start address, end address)] of the C segments of a splat config."""
    text = read(config)
    base = re.search(r'^    start: (0x\w+)\n    vram: (0x\w+)', text, re.M)
    vram = int(base[2], 16) - int(base[1], 16)
    entries = re.findall(r'^\s*- \[(0x\w+)(?:, *(\w+), *([\w/]+))?', text, re.M)
    return [(name, vram + int(off, 16), vram + int(entries[i + 1][0], 16))
            for i, (off, kind, name) in enumerate(entries) if kind == "c"]


def symbols(path):
    return {m[1]: int(m[2], 16) for m in re.finditer(r'^(\w+)\s*=\s*(0x\w+);', read(path), re.M)}


def categories():
    """[(id, display name, source prefix, segments, symbols)]"""
    main = symbols("config/symbol_addrs.txt")
    out = [("main", "SCUS_944.49", ("src/", "src/main/"), segments("config/scus_944.49.yaml"), main)]
    names = [os.path.basename(p)[:-5] for p in glob.glob(os.path.join(ROOT, "config/overlays/*.yaml"))]
    for o in sorted(names, key=lambda n: [int(t) if t.isdigit() else t for t in re.split(r'(\d+)', n)]):
        syms = dict(main, **symbols(f"config/overlays/{o}.symbol_addrs.txt"))
        out.append((o, o.upper() + ".BIN", (f"src/{o}/",), segments(f"config/overlays/{o}.yaml"), syms))
    return out


def address(name, syms):
    m = re.fullmatch(r'func_([0-9A-Fa-f]{8})', name)
    return int(m[1], 16) if m else syms.get(name)


def scan(files, prefix, segs, syms, strict):
    """{address: (name, matched)} for the functions of one category."""
    found = {}
    for path, text in files.items():
        if os.path.dirname(path) + "/" not in prefix:
            continue
        text = COMMENT_RE.sub("", text)
        names = [(n, True) for n in C_FUNC_RE.findall(text)] + [(n, False) for n in INCLUDE_ASM_RE.findall(text)]
        for name, matched in names:      # INCLUDE_ASM last: it wins over NON_MATCHING C
            addr = address(name, syms)
            if addr is None:
                if strict:
                    sys.exit(f"{path}: no address for {name}; add it to the symbol_addrs file")
            elif any(a <= addr < b for _, a, b in segs):
                found[addr] = (name, matched)
            elif strict:
                sys.exit(f"{path}: {name} is outside the code segments of its config")
    return found


def functions(cat, files):
    """[(name, address, size, matched)] from the current sources."""
    _, _, prefix, segs, syms = cat
    found = scan(files, prefix, segs, syms, True)
    out = []
    for seg, start, end in segs:
        addrs = sorted(a for a in found if start <= a < end)
        if not addrs or addrs[0] != start:
            sys.exit(f"{prefix}: segment {seg} doesn't begin with a known function")
        out += [(found[a][0], a, b - a, found[a][1]) for a, b in zip(addrs, addrs[1:] + [end])]
    return out


def measures(funcs):
    total, done = sum(f[2] for f in funcs), sum(f[2] for f in funcs if f[3])
    n = sum(1 for f in funcs if f[3])
    return {
        "total_code": str(total), "matched_code": str(done),
        "matched_code_percent": 100.0 * done / total,
        "total_functions": len(funcs), "matched_functions": n,
        "matched_functions_percent": 100.0 * n / len(funcs),
    }


def work_tree():
    files = {}
    for pattern in ("src/*.c", "src/*/*.c"):
        for p in glob.glob(os.path.join(ROOT, pattern)):
            rel = os.path.relpath(p, ROOT).replace(os.sep, "/")
            files[rel] = read(rel)
    return files


def git(*args):
    return subprocess.run(["git", "-C", ROOT, *args], check=True, stdout=subprocess.PIPE).stdout


def commit_tree(commit):
    files = {}
    with tarfile.open(fileobj=io.BytesIO(git("archive", commit, "src"))) as tar:
        for m in tar:
            if m.isfile() and m.name.endswith(".c"):
                files[m.name] = tar.extractfile(m).read().decode()
    return files


def report():
    files, units, cats, everything = work_tree(), [], [], []
    for cat in categories():
        funcs = functions(cat, files)
        everything += funcs
        cats.append({"id": cat[0], "name": cat[1], "measures": measures(funcs)})
        units.append({"name": cat[1], "measures": measures(funcs), "functions": [
            {"name": n, "address": f"0x{a:08X}", "size": str(s), "fuzzy_match_percent": 100.0 if ok else 0.0}
            for n, a, s, ok in funcs]})
    return {"measures": measures(everything), "categories": cats, "units": units}


def history():
    """Measure old commits against today's function list, so every point uses the same total."""
    cats, now = categories(), work_tree()
    current = {c[0]: functions(c, now) for c in cats}
    out = []
    log = git("log", "--first-parent", "--reverse", "--format=%H %cI", "--", "src").decode().split("\n")
    for line in filter(None, log):
        commit, date = line.split()
        files, entry, everything = commit_tree(commit), {}, []
        for c in cats:
            old = scan(files, *c[2:], False)
            funcs = [(n, a, s, old.get(a, (n, False))[1]) for n, a, s, _ in current[c[0]]]
            everything += funcs
            entry[c[0]] = funcs
        entry["all"] = everything
        out.append({"date": date, "commit": commit, "categories": {
            k: {"code_percent": round(m["matched_code_percent"], 4),
                "functions_percent": round(m["matched_functions_percent"], 4)}
            for k, m in ((k, measures(f)) for k, f in entry.items())}})
    return out


if __name__ == "__main__":
    if sys.argv[1:] not in (["report"], ["history"]):
        sys.exit(__doc__)
    json.dump(report() if sys.argv[1] == "report" else history(), sys.stdout, indent=1)
    print()
