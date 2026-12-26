#!/usr/bin/env python3
"""Write the data that is not kept in the repository (models, animations, other big tables of raw
numbers) from your copy of the game to build/assets/, as C initializers that the sources include.

config/assets.txt has one line per array: file name in disks/, offset in the file, size in bytes,
element size, 1 if signed, and the array as <binary>/<name>: it is written to build/assets/<binary>/<name>.inc.

    python3 tools/extract_assets.py [build]
"""
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))


def main():
    build = sys.argv[1] if len(sys.argv) > 1 else "build"
    blobs = {}
    for line in open(os.path.join(ROOT, "config", "assets.txt")):
        line = line.split("#")[0].split()
        if not line:
            continue
        fname, offset, size, width, signed, name = line
        offset, size, width = int(offset, 0), int(size, 0), int(width)
        if fname not in blobs:
            with open(os.path.join(ROOT, "disks", fname), "rb") as f:
                blobs[fname] = f.read()
        data = blobs[fname][offset:offset + size]
        values = [int.from_bytes(data[i:i + width], "little", signed=signed == "1") for i in range(0, size, width)]
        # C90 has no signed decimal constant for these, and warns about them
        text = [f"0x{v & 0xFFFFFFFF:08X}" if v == -0x80000000 or v >= 0x80000000 else str(v) for v in values]
        path = os.path.join(ROOT, build, "assets", name + ".inc")
        os.makedirs(os.path.dirname(path), exist_ok=True)
        with open(path, "w") as f:
            f.write("".join("    " + ", ".join(text[i:i + 12]) + ",\n" for i in range(0, len(text), 12)))


if __name__ == "__main__":
    main()
