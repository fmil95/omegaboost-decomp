#!/usr/bin/env python3
"""Guess which PsyQ SDK release (per library object) a PS-X EXE was linked with.

Parses PsyQ .LIB archives (LNK v2 objects), rebuilds each object's .text with
its relocated words masked out, and searches for an exact match inside the
EXE. An object "matches" an SDK when its whole .text appears verbatim.

usage: psyq_fingerprint.py EXE SDK_LIB_DIR [SDK_LIB_DIR...]
"""
import os
import struct
import sys
from collections import defaultdict


class Reader:
    def __init__(self, b):
        self.b, self.p = b, 0

    def u8(self):
        v = self.b[self.p]; self.p += 1; return v

    def u16(self):
        v = struct.unpack_from("<H", self.b, self.p)[0]; self.p += 2; return v

    def u32(self):
        v = struct.unpack_from("<I", self.b, self.p)[0]; self.p += 4; return v

    def bytes(self, n):
        v = self.b[self.p:self.p + n]; self.p += n; return v

    def pstr(self):
        return self.bytes(self.u8()).decode("latin1")


def skip_expr(r):
    op = r.u8()
    if op == 0:
        r.u32()
    elif op in (2, 4, 6, 8, 10, 12):
        r.u16()
    elif op >= 0x20:  # binary operators
        skip_expr(r)
        skip_expr(r)
    else:
        raise ValueError(f"expr op {op:#x}")


def parse_obj(b):
    """Return {section_name: (bytearray code, set(patched word offsets))}."""
    if b[:4] != b"LNK\x02":
        raise ValueError("not LNK2")
    r = Reader(b)
    r.p = 4
    names, code, patches = {}, defaultdict(bytearray), defaultdict(set)
    cur = None
    while True:
        t = r.u8()
        if t == 0:
            break
        elif t == 2:
            code[cur] += r.bytes(r.u16())
        elif t == 6:
            cur = r.u16()
        elif t == 8:
            code[cur] += bytes(r.u32())
        elif t == 10:
            r.u8()
            off = r.u16()
            skip_expr(r)
            patches[cur].add(off & ~3)
        elif t == 12:
            r.u16(); r.u16(); r.u32(); r.pstr()
        elif t == 14:
            r.u16(); r.pstr()
        elif t == 16:
            num = r.u16(); r.u16(); r.u8(); names[num] = r.pstr()
        elif t == 18:
            r.u16(); r.u32(); r.pstr()
        elif t == 20:
            r.u16(); r.u8(); r.pstr()
        elif t == 28:
            r.u16(); r.pstr()
        elif t == 46:
            r.u8()
        elif t == 48:
            r.u16(); r.u16(); r.u32(); r.pstr()
        else:
            raise ValueError(f"tag {t} at {r.p - 1:#x}")
    return {names.get(k, k): (code[k], patches[k]) for k in code}


def lib_members(path):
    data = open(path, "rb").read()
    if data[:4] != b"LIB\x01":
        return
    pos = 4
    while pos + 20 <= len(data):
        name = data[pos:pos + 8].decode("ascii", "replace").strip()
        hdr_size, size = struct.unpack_from("<II", data, pos + 12)
        if size == 0:
            break
        yield name, data[pos + hdr_size:pos + size]
        pos += size


def find_masked(exe, code, patched):
    """Find word-aligned offsets in exe where code matches, ignoring patched words."""
    n = len(code)
    if n < 16:
        return []
    # anchor on the longest unpatched run
    words = [i for i in range(0, n, 4)]
    best, start, run_s = (0, 0), None, None
    for i in words + [n]:
        if i < n and i not in patched:
            if run_s is None:
                run_s = i
        else:
            if run_s is not None and i - run_s > best[0]:
                best = (i - run_s, run_s)
            run_s = None
    if best[0] < 8:
        return []
    anchor = bytes(code[best[1]:best[1] + best[0]])
    out, pos = [], exe.find(anchor)
    while pos != -1:
        base = pos - best[1]
        if base >= 0 and base % 4 == exe_align and base + n <= len(exe):
            if all(i in patched or exe[base + i:base + i + 4] == code[i:i + 4] for i in words):
                out.append(base)
        pos = exe.find(anchor, pos + 1)
    return out


exe_align = 0


def main():
    global exe_align
    exe = open(sys.argv[1], "rb").read()
    exe_align = 0x800 % 4
    sdks = sys.argv[2:]
    found = defaultdict(dict)  # (lib,obj) -> sdk -> bool
    sizes = {}
    for sdk in sdks:
        for f in sorted(os.listdir(sdk)):
            if not f.lower().endswith(".lib"):
                continue
            for name, body in lib_members(os.path.join(sdk, f)):
                try:
                    secs = parse_obj(body)
                except (ValueError, IndexError, struct.error):
                    continue
                if ".text" not in secs:
                    continue
                code, patched = secs[".text"]
                key = (f.lower(), name)
                sizes[key] = max(sizes.get(key, 0), len(code))
                found[key][sdk] = bool(find_masked(exe, code, patched))

    label = [os.path.basename(os.path.dirname(os.path.normpath(s))) + "/" + os.path.basename(os.path.normpath(s)) for s in sdks]
    print(f"{'object':26}{'size':>7}  " + "  ".join(f"{l[-12:]:>12}" for l in label))
    score = defaultdict(int)
    for key in sorted(found):
        row = [found[key].get(s) for s in sdks]
        if not any(row):
            continue
        # only show objects whose presence differs between SDKs
        disc = len(set(row)) > 1
        for s, v in zip(sdks, row):
            if v and disc:
                score[s] += 1
        if disc:
            cells = ["   -   " if v is None else ("  MATCH " if v else "   no   ") for v in row]
            print(f"{key[0] + ':' + key[1]:26}{sizes[key]:>7}  " + "  ".join(f"{c:>12}" for c in cells))
    print("\ndiscriminating objects matched exactly:")
    for s, l in zip(sdks, label):
        print(f"  {l:30} {score[s]}")
    common = sum(1 for k in found if all(found[k].get(s) for s in sdks))
    if len(sdks) == 1:
        print(f"  {common} objects from {label[0]} found verbatim in the EXE "
              "(pass several SDK lib dirs to compare versions)")
    else:
        print(f"  (plus {common} objects identical in all SDKs and present in the EXE)")


if __name__ == "__main__":
    main()
