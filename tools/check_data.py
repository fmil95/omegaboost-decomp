#!/usr/bin/env python3
"""Check that every variable named after its address (D_XXXXXXXX) that C defines really lands there.

The linker scripts assign addresses to many symbols, which would hide a definition of the wrong size
or in the wrong order, so this looks at the offsets inside the object files instead. Run after make.
"""
import glob
import re
import subprocess
import sys


def main():
    bad = total = 0
    for elf_map in sorted(glob.glob("build/*.map")):
        bases = {}
        text = open(elf_map).read()
        for m in re.finditer(r"^ (\.(?:s?data|s?bss|rodata))\s+0x0*(\w+)\s+0x\w+\s+(build/src/\S+\.o)$", text, re.M):
            bases.setdefault(m[3], {})[m[1]] = int(m[2], 16)
        for obj, sections in sorted(bases.items()):
            out = subprocess.run(["mipsel-linux-gnu-objdump", "-t", obj], capture_output=True, text=True, check=True).stdout
            errors = []
            for m in re.finditer(r"^(\w{8}) [lg] .{5}O? *(\.\w+)\s+\w{8}\s+(D_(8\w{7}))$", out, re.M):
                offset, section, name, address = int(m[1], 16), m[2], m[3], int(m[4], 16)
                if section not in sections:
                    continue
                total += 1
                if sections[section] + offset != address:
                    errors.append((address, name, sections[section] + offset))
            bad += len(errors)
            for address, name, actual in sorted(errors)[:3]:
                print(f"{obj}: {name} is at 0x{actual:08X} ({len(errors)} misplaced)")
                break
    print(f"{total - bad} of {total} variables at their address")
    sys.exit(1 if bad else 0)


if __name__ == "__main__":
    main()
