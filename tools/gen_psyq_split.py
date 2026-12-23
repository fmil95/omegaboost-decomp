#!/usr/bin/env python3
"""Write the PsyQ part of the main EXE's splat config from tools/psyq_identify.py --json output.

Replaces the subsegments between the "psyq begin/end" markers in config/scus_944.49.yaml and the
symbols between the same markers in config/symbol_addrs.txt.

usage: gen_psyq_split.py IDENTIFIED.json
"""
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
VRAM, START = 0x80010000, 0x800
TEXT_END = 0x80096A24
EXTRA = {"StSetMask": ("libcd", "StSetMask")}  # named by its callers; its own object isn't in the SDK


def between(text, new, comment):
    a, b = f"{comment} psyq begin", f"{comment} psyq end"
    i, j = text.index(a), text.index(b)
    return text[:text.index("\n", i) + 1] + new + text[text.rindex("\n", 0, j) + 1:]


def main():
    d = json.load(open(sys.argv[1]))
    segs = [(s, e, f"psyq/{lib}/{obj}") for s, e, lib, obj in d["objects"]]
    names = dict(d["funcs"])
    for n, (lib, obj) in EXTRA.items():
        names[n] = d["externs"][n]
        end = min(s for s, _, _ in segs if s > names[n])
        segs.append((names[n], end, f"psyq/{lib}/{obj}"))
    segs.sort()
    out, pos = "", segs[0][0]
    for s, e, path in segs:
        if s != pos:
            out += f"      - [0x{pos - VRAM + START:X}, c, sound]   # sound driver, not from the PsyQ SDK\n"
        out += f"      - [0x{s - VRAM + START:X}, asm, {path}]\n"
        pos = e
    assert pos == TEXT_END, hex(pos)
    p = f"{ROOT}/config/scus_944.49.yaml"
    text = open(p).read()
    open(p, "w").write(between(text, out, "#"))

    syms = [(a, n, "func") for n, a in names.items()]
    syms += [(a, n, "func" if a < TEXT_END else "") for n, a in d["externs"].items() if n not in names]
    p = f"{ROOT}/config/symbol_addrs.txt"
    text = open(p).read()
    own = {int(a, 16) for a in re.findall(r"= 0x(\w+);", between(text, "", "//"))}  # named by hand
    syms = sorted(x for x in syms if x[0] not in own)
    out = "".join(f"{n} = 0x{a:08X};" + (f" // type:{t}\n" if t else "\n") for a, n, t in syms)
    open(p, "w").write(between(text, out, "//"))
    print(len(segs), "library segments,", len(syms), "symbols")


if __name__ == "__main__":
    main()
