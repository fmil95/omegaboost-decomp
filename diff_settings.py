import os

# Select the target with the OVL environment variable:
#   OVL=s1 .venv/bin/python tools/asm-differ/diff.py -mw func_80122310
# Leave it unset (or empty) for the main executable.


def apply(config, args):
    ovl = os.environ.get("OVL", "").strip().lower()
    if ovl and ovl != "main":
        fname = ovl.upper() + ".BIN"
        config["baseimg"] = f"disks/{fname}"
        config["myimg"] = f"build/{fname}"
        config["mapfile"] = f"build/{ovl}.map"
        config["source_directories"] = [f"src/{ovl}", "include", f"asm/{ovl}"]
    else:
        config["baseimg"] = "disks/SCUS_944.49"
        config["myimg"] = "build/SCUS_944.49"
        config["mapfile"] = "build/scus_944.49.map"
        config["source_directories"] = ["src", "include", "asm"]
    config["objdump_executable"] = "mipsel-linux-gnu-objdump"
    config["arch"] = "mipsel"
    config["map_format"] = "gnu"
    config["build_dir"] = "build"
    config["makeflags"] = ["-j8"]
    config["expected_dir"] = "expected/"
