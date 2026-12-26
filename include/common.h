#ifndef COMMON_H
#define COMMON_H

#include "include_asm.h"
#include "psyq.h"

typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef float f32;

#ifndef NULL
#define NULL ((void*)0)
#endif

/*
 * Fixed addresses of the PS1. The PC build has objects of its own in their place
 * (PLATFORM_PC: port/include/game/ob_pc.h of omegaboost-pc).
 */
#ifndef PLATFORM_PC
#define PSX_RAM(addr) addr  /* a place in RAM */
#define PSX_SPAD(addr) addr /* the scratchpad, 1 KB of fast memory */
#define PSX_IO(addr) addr   /* hardware registers */
#define PRIM_ADDR(prim) (u32) (prim) /* what the link of a GPU packet holds: 24 bits are kept */
#endif

/*
 * .rodata that is still assembly but sits between the jump tables of functions written in C.
 * See config/overlays/jump_tables.txt.
 */
#define IN_RODATA __attribute__((section(".rodata")))
/* for a variable declared const that the game keeps in .data */
#define IN_DATA __attribute__((section(".data")))
/* for .bss defined in C: keeps the variables in the order they are written */
#define BSS __attribute__((section(".bss")))
/*
 * The .bss of an overlay: its .BIN has the zeros, after the .data of all its files. In .sdata, which the
 * overlays do not use, the linker writes them there.
 */
#define FILE_BSS __attribute__((section(".sdata")))
#define SBSS __attribute__((section(".sbss")))

/*
 * The jump table of a function that is still INCLUDE_ASM, in the middle of .rodata written in C. The
 * compiler is left in the section it thinks it is in.
 */
#ifndef PLATFORM_PC
#define JTBL(NAME) \
    __asm__( \
        ".pushsection .rodata # maspsx-keep\n" \
        "    .include \"asm/data/" #NAME ".rodata.s\" # maspsx-keep\n" \
        ".popsection # maspsx-keep\n" \
    )

#define RODATA(FOLDER, NAME) \
    __asm__( \
        ".set _MACRO_INC_GUARD, 1 # maspsx-keep\n" \
        "    .include \"" FOLDER "/" #NAME ".rodata.s\" # maspsx-keep\n" \
        ".section .text # maspsx-keep\n" \
    )
#else
#define JTBL(NAME)
#define RODATA(FOLDER, NAME)
#endif

/* the game has its own printf, which does nothing: the debug output is compiled out */
void printf();
int sprintf(char *out, const char *format, ...);

#endif /* COMMON_H */
