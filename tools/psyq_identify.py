#!/usr/bin/env python3
"""Locate PsyQ library objects in a binary and name their symbols.

Every object in the SDK's .LIB archives is searched for in the binary with its relocated words
masked. A hit is then checked by resolving its relocations: one external name must always resolve
to the same address, across every object.

usage: psyq_identify.py BINARY VRAM FILE_OFFSET SDK_LIB_DIR... [--json OUT]
       (main EXE: disks/SCUS_944.49 0x80010000 0x800; overlays: disks/S1.BIN 0x80120000 0)

Omega Boost links PsyQ 4.4 with the SDK's own libcd/libds patches, so pass both folders:
       psyq_identify.py disks/SCUS_944.49 0x80010000 0x800 SDK/lib/patches SDK/lib
"""
import json
import os
import struct
import sys
from collections import Counter, defaultdict

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from psyq_fingerprint import Reader, lib_members  # noqa: E402


def read_expr(r):
    """Expression tree of a relocation: ('num', n) ('sym', id) ('sec', id) or (op, a, b)."""
    op = r.u8()
    if op == 0:
        return ("num", r.u32())
    if op == 2:
        return ("sym", r.u16())
    if op == 4:
        return ("sec", r.u16())
    if op in (6, 8, 10, 12, 22):  # section base, start, end, ...: not needed
        return ("other", r.u16())
    if op >= 0x20:
        a = read_expr(r)
        return (op, a, read_expr(r))
    raise ValueError(f"expr op {op:#x}")


def parse(b):
    """LNK v2 object -> dict(code, sections, xdef, xref, relocs) for its .text."""
    if b[:4] != b"LNK\x02":
        raise ValueError("not LNK2")
    r = Reader(b)
    r.p = 4
    names, code, relocs = {}, defaultdict(bytearray), defaultdict(list)
    xdef, xref, cur, base = [], {}, None, 0
    while True:
        t = r.u8()
        if t == 0:
            break
        if t == 2:
            base = len(code[cur])  # relocation offsets are relative to the last code record
            code[cur] += r.bytes(r.u16())
        elif t == 6:
            cur = r.u16()
        elif t == 8:
            code[cur] += bytes(r.u32())
        elif t == 10:
            kind, off = r.u8(), r.u16()
            relocs[cur].append((kind, base + off, read_expr(r)))
        elif t == 12:
            num, sec, off = r.u16(), r.u16(), r.u32()
            name = r.pstr()
            xdef.append((sec, off, name))
            xref[num] = name
        elif t == 14:
            num = r.u16()
            xref[num] = r.pstr()
        elif t == 16:
            num = r.u16(); r.u16(); r.u8()
            names[num] = r.pstr()
        elif t == 18:
            r.u16(); r.u32(); r.pstr()
        elif t == 20:
            r.u16(); r.u8(); r.pstr()
        elif t == 28:
            r.u16(); r.pstr()
        elif t == 46:
            r.u8()
        elif t == 48:
            num = r.u16(); r.u16(); r.u32()
            xref[num] = r.pstr()
        else:
            raise ValueError(f"tag {t}")
    text = next((k for k, v in names.items() if v == ".text"), None)
    if text is None or not code[text]:
        raise ValueError("no .text")
    return dict(code=bytes(code[text]), relocs=relocs[text], xref=xref, names=names,
                xdef=[(off, n) for sec, off, n in xdef if sec == text])


def flat(e, sign=1):
    """Sum expression -> (list of symbol ids, constant), or None if it isn't a plain symbol + n."""
    if e[0] == "num":
        return [], sign * (e[1] - (1 << 32) if e[1] >> 31 else e[1])
    if e[0] == "sym":
        return [e[1]], 0
    if e[0] == 0x2C:  # add
        a, b = flat(e[1], sign), flat(e[2], sign)
        return a and b and (a[0] + b[0], a[1] + b[1])
    return None


def resolve(obj, img, pos, vram):
    """external/public name -> address, read back from the relocated words at image offset pos."""
    word = lambda o: struct.unpack_from("<I", img, pos + o)[0]
    out, his = defaultdict(set), defaultdict(list)
    for kind, off, e in obj["relocs"]:
        f = flat(e)
        if not f or len(f[0]) != 1:
            continue
        name, add = obj["xref"].get(f[0][0]), f[1]
        if name is None:
            continue
        w = word(off)
        if kind == 74:    # 26-bit jump
            out[name].add(((vram & 0xF0000000) | (w & 0x3FFFFFF) << 2) - add)
        elif kind == 16:  # 32-bit word
            out[name].add(w - add)
        elif kind == 82:  # hi16
            his[name, add].append(w & 0xFFFF)
        elif kind == 84 and his[name, add]:  # lo16
            lo = w & 0xFFFF
            out[name].add((his[name, add][-1] << 16) + (lo - 0x10000 if lo & 0x8000 else lo) - add)
    return out


def find(img, code, patched):
    n = len(code)
    if n % 4:
        code += bytes(4 - n % 4)
        n = len(code)
    best, s = (0, 0), None
    for i in list(range(0, n, 4)) + [n]:
        if i < n and i not in patched:
            s = i if s is None else s
        else:
            if s is not None and i - s > best[0]:
                best = (i - s, s)
            s = None
    if best[0] < 8:
        return []
    anchor, out = code[best[1]:best[1] + best[0]], []
    p = img.find(anchor)
    while p != -1:
        b = p - best[1]
        if b >= 0 and b % 4 == 0 and b + n <= len(img) and all(
                i in patched or img[b + i:b + i + 4] == code[i:i + 4] for i in range(0, n, 4)):
            out.append(b)
        p = img.find(anchor, p + 1)
    return out


def identify(img, vram, libdirs):
    cand = []  # (start, end, lib, object, obj, number of fixed words)
    for d, f in [(d, f) for d in libdirs for f in sorted(os.listdir(d))]:
        if not f.lower().endswith(".lib"):
            continue
        for name, body in lib_members(os.path.join(d, f)):
            try:
                obj = parse(body)
            except (ValueError, IndexError, struct.error):
                continue
            patched = {o & ~3 for _, o, _ in obj["relocs"]}
            if len({obj["code"][i:i + 4] for i in range(0, len(obj["code"]), 4)}) < 3:
                continue  # nothing but empty functions
            for pos in find(img, obj["code"], patched):
                fixed = (len(obj["code"]) + 3) // 4 - len(patched)
                cand.append((pos, pos + (len(obj["code"]) + 3 & ~3), f.lower()[:-4], name, obj, fixed))
    # names agreed on by the large, unambiguous objects
    known = defaultdict(Counter)
    for pos, end, lib, name, obj, fixed in cand:
        if fixed >= 12:
            for n, a in resolve(obj, img, pos, vram).items():
                for x in a:
                    known[n][x] += fixed
            for off, n in obj["xdef"]:
                known[n][vram + pos + off] += fixed
    libs_near = lambda pos, lib: sum(1 for c in cand if c[5] >= 12 and c[2] == lib and abs(c[0] - pos) < 0x3000)

    def score(c):
        pos, end, lib, name, obj, fixed = c
        s = fixed + min(libs_near(pos, lib), 20) * 0.5
        for n, a in resolve(obj, img, pos, vram).items():
            if known[n]:
                s += 6 if known[n].most_common(1)[0][0] in a else -8
        for off, n in obj["xdef"]:
            if known[n]:
                s += 10 if known[n].most_common(1)[0][0] == vram + pos + off else -10
        return s

    used, picked = [], []
    cand = [(score(c), c) for c in cand]
    cand.sort(key=lambda x: (-min(x[1][5], 12), -x[0]))
    more = True
    while more:
        more = False
        for sc, c in cand:
            if any(c[0] < e and s < c[1] for s, e in used):
                continue
            # tiny objects match by accident: they must sit directly against a library object
            tiny = c[5] < 8
            if sc < (2 if tiny else 6) or tiny and not any(c[0] == e or c[1] == s for s, e in used):
                continue
            used.append((c[0], c[1]))
            picked.append(c)
            more = True
    picked.sort(key=lambda c: c[0])
    return picked


def main():
    args = sys.argv[1:]
    out = args[args.index("--json") + 1] if "--json" in args else None
    if out:
        i = args.index("--json")
        args = args[:i] + args[i + 2:]
    path, vram, off, libdirs = args[0], int(args[1], 0), int(args[2], 0), args[3:]
    img = open(path, "rb").read()[off:]
    picked = identify(img, vram, libdirs)
    names, funcs = defaultdict(Counter), {}
    for pos, end, lib, name, obj, fixed in picked:
        print(f"{vram + pos:08X}-{vram + end:08X} {lib + ':' + name:20} "
              + " ".join(n for _, n in sorted(obj["xdef"])))
        for o, n in obj["xdef"]:
            funcs[n] = vram + pos + o
        for n, a in resolve(obj, img, pos, vram).items():
            if len(a) == 1:
                names[n][next(iter(a))] += 1
    print(f"{len(picked)} objects, {sum(c[1] - c[0] for c in picked):#x} bytes")
    if out:
        ext = {n: c.most_common(1)[0][0] for n, c in names.items() if len(c) == 1 and n not in funcs}
        json.dump(dict(objects=[(vram + c[0], vram + c[1], c[2], c[3]) for c in picked],
                       funcs=funcs, externs=ext), open(out, "w"), indent=1)


if __name__ == "__main__":
    main()
