/*
 * What splat's linker script has no place for. This has to be read first so that its /DISCARD/ does not
 * take these sections.
 */
SECTIONS
{
    /* .bss: src/bss.c is first, and the PsyQ libraries' is in the gaps (config/main_externs.ld) */
    .sound_sbss 0x8009C0B0 (NOLOAD) : SUBALIGN(4) { build/src/sound.c.o(.sbss) }
    .main_bss2 0x8009C0F0 (NOLOAD) : SUBALIGN(4) { build/src/main.c.o(.bss) }
    .sound_bss 0x801118F8 (NOLOAD) : SUBALIGN(4) { build/src/sound.c.o(.bss) }

    /* where the overlays are loaded, past the .bss and at the end of the file: a word of src/main.c */
    .overlay_slot 0x80120000 : AT(0x110800)
    {
        FILL(0x00000000);
        build/src/main.c.o(.overlay_slot);
        . = 0x800;
    }
}
