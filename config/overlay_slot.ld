/*
 * src/overlay_slot.c is at 0x80120000, past the .bss and at the end of the file. splat's linker script
 * has no place for it, and this has to be read first so that its /DISCARD/ does not take it.
 */
SECTIONS
{
    .overlay_slot 0x80120000 : AT(0x110800)
    {
        FILL(0x00000000);
        build/src/overlay_slot.c.o(.data);
        . = 0x800;
    }
}
