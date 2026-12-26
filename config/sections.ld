/*
 * What splat's linker script has no place for. This has to be read first so that its /DISCARD/ does not
 * take these sections.
 */
SECTIONS
{
    /* .bss: the variables that the whole game shares are between those of single files, and the PsyQ
       libraries' is in the gaps (config/main_externs.ld) */
    .game_sbss 0x8009C008 (NOLOAD) : SUBALIGN(4) { build/src/main/game.c.o(.sbss) }
    .shared_sbss 0x8009C010 (NOLOAD) : SUBALIGN(4) { build/src/main/globals.c.o(.sbss) }
    .main_sbss 0x8009C090 (NOLOAD) : SUBALIGN(8)
    {
        build/src/main/flare.c.o(.sbss);
        build/src/main/loader.c.o(.sbss);
        build/src/main/debug_camera.c.o(.sbss);
    }
    .sound_sbss 0x8009C0B0 (NOLOAD) : SUBALIGN(4) { build/src/sound.c.o(.sbss) }
    .main_bss2 0x8009C0F0 (NOLOAD) : SUBALIGN(8)
    {
        build/src/main/letters.c.o(.bss);
        build/src/main/results.c.o(.bss);
        build/src/main/text.c.o(.bss);
        build/src/main/final_camera.c.o(.bss);
    }
    .shared_bss 0x8009C590 (NOLOAD) : SUBALIGN(4) { build/src/main/globals.c.o(.bss) }
    .sound_bss 0x801118F8 (NOLOAD) : SUBALIGN(4) { build/src/sound.c.o(.bss) }

    /* where the overlays are loaded, past the .bss and at the end of the file: a word of globals.c */
    .overlay_slot 0x80120000 : AT(0x110800)
    {
        FILL(0x00000000);
        build/src/main/globals.c.o(.overlay_slot);
        . = 0x800;
    }
}
