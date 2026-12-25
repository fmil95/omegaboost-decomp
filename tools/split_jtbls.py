#!/usr/bin/env python3
"""Give each jump table of a function that is still assembly a file of its own.

The .rodata between the jump tables that come from C is data written in C (src/rodata_<offset>.inc.c),
except for the tables of functions that are still INCLUDE_ASM: those point at labels inside that
assembly. splat writes them inside asm/data/rodata_<offset>.rodata.s; this copies each one out to
asm/data/jtbl_<address>.rodata.s, which the .inc.c files include with RODATA().
"""
import glob
import os
import re

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))


def main():
    for path in glob.glob(os.path.join(ROOT, "asm", "data", "rodata_*.rodata.s")):
        with open(path) as f:
            text = f.read()
        for m in re.finditer(r"^dlabel (jtbl_\w+)\n.*?^enddlabel \1\n", text, re.M | re.S):
            with open(os.path.join(os.path.dirname(path), m[1] + ".rodata.s"), "w") as f:
                f.write('.section .rodata\n\n' + m[0])


if __name__ == "__main__":
    main()
