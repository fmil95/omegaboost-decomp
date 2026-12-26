# Filter for cc1 output of the overlays (see FIX_ALIGN in the Makefile).
#
# cc1 aligns every jump table to 8 bytes, counted from the start of the file's .rodata. An overlay .c
# file still holds several original source files, each of which started its own .rodata, so a table can
# begin at 4 mod 8 here. The first table of a function goes right after what precedes it (the RODATA()
# pieces contain any padding); further tables of that function are aligned relative to the first.
# cc1 calls every section of a section attribute writable data: give the ones the assembler knows their flags
/^\t\.section \.rodata,/ { sub(/"aw"/, "\"a\"") }
/^\t\.section \.s?bss,/ { sub(/@progbits/, "@nobits") }
/^\t\.ent\t/ { tables = 0; words = 0 }
/^\t\.align\t3$/ {
    print "\t.align\t2"
    if (tables++ && words % 2) {
        print "\t.word\t0"
        words++
    }
    in_table = 1
    next
}
in_table && /^\t\.word\t/ { words++ }
/^\t\.text$/ { in_table = 0 }
{ print }
