#!/usr/bin/env python3
"""List still-unmatched overlay functions grouped by identical code.

Relocated fields (jal targets, %hi/%lo immediates) are masked, so copies that
only differ in the addresses they reference are grouped together.

usage: find_dupes.py [MAX_INSTRUCTIONS]
"""
import collections
import glob
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
LINE = re.compile(r"^\s*/\* \w+ \w+ (\w{8}) \*/\s+(.*)$")


def main():
    limit = int(sys.argv[1]) if len(sys.argv) > 1 else 1 << 30
    groups = collections.defaultdict(list)
    total = 0
    for src in sorted(glob.glob(os.path.join(ROOT, "src", "*", "*.c"))):
        ovl = os.path.basename(os.path.dirname(src))
        for folder, name in re.findall(r'^INCLUDE_ASM\("([^"]+)", (\w+)\);', open(src).read(), re.M):
            key = []
            for line in open(os.path.join(ROOT, folder, name + ".s")):
                m = LINE.match(line)
                if not m:
                    continue
                word = int.from_bytes(bytes.fromhex(m[1]), "little")
                if word >> 26 in (2, 3):
                    word &= 0xFC000000
                elif "%hi(" in m[2] or "%lo(" in m[2]:
                    word &= 0xFFFF0000
                key.append(word)
            groups[tuple(key)].append(f"{ovl}:{name}")
            total += 1
    print(f"{total} unmatched functions, {len(groups)} unique")
    for key, names in sorted(groups.items(), key=lambda g: (-len(g[1]), len(g[0]))):
        if len(key) <= limit:
            print(f"{len(key):4} insns x{len(names):<3} {' '.join(names)}")


if __name__ == "__main__":
    main()
