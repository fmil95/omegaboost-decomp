#!/usr/bin/env python3
"""Cuts the .rodata of the main EXE where jump tables come from C, as gen_overlay_configs.py does for overlays.

config/jump_tables.txt lists the tables that functions written in C bring along. Everything up to the first
table is .rodata of src/data.c. The rest has to come out of the C objects in the right order, so it is
cut into pieces (rodata_<offset>): the game's are src/rodata_<offset>.inc.c, included between the functions,
and the others are assembly that the .c files include with RODATA().

This rewrites the lines between the "rodata begin" and "rodata end" marks of config/scus_944.49.yaml.
"""
import os
import re

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
CONFIG = os.path.join(ROOT, "config", "scus_944.49.yaml")
TABLES = os.path.join(ROOT, "config", "jump_tables.txt")
HEADER = 0x800
RODATA_START = 0x800
# the game's .rodata ends here; what follows belongs to the PsyQ libraries and stays assembly
PSYQ_START = 0x13CB4


def load_tables():
    tables = []
    for line in open(TABLES):
        words = line.split("#")[0].split()
        if words:
            tables.append((int(words[1], 16) + HEADER, int(words[2], 16) + HEADER, words[0]))
    return sorted(tables)


def segments(tables, end):
    out = [f"      - [0x{RODATA_START:X}, .rodata, data]\n"]
    for i, (start, stop, name) in enumerate(tables):
        out.append(f"      - [0x{start:X}, .rodata, {name}]\n")
        following = tables[i + 1][0] if i + 1 < len(tables) else end
        if stop < PSYQ_START <= following:
            # the last piece of the game's, then the libraries'
            out.append(f"      - {{ start: 0x{stop:X}, type: rodata, name: rodata_{stop:X}, linker_entry: False }}\n")
            out.append(f"      - [0x{PSYQ_START:X}, rodata, psyq_rodata]\n")
        elif stop < following:
            out.append(f"      - {{ start: 0x{stop:X}, type: rodata, name: rodata_{stop:X}, linker_entry: False }}\n")
    return "".join(out)


def main():
    text = open(CONFIG).read()
    end = int(re.search(r"- \[0x(\w+), c, main\]", text)[1], 16)
    new = segments(load_tables(), end)
    text = re.sub(r"(# rodata begin[^\n]*\n).*?( *# rodata end)", lambda m: m[1] + new + m[2], text, flags=re.S)
    open(CONFIG, "w").write(text)


if __name__ == "__main__":
    main()
