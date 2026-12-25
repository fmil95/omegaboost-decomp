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
 * .rodata that is still assembly but sits between the jump tables of functions written in C.
 * See config/jump_tables.txt and config/overlays/jump_tables.txt.
 */
#define RODATA(FOLDER, NAME) \
    __asm__( \
        ".set _MACRO_INC_GUARD, 1 # maspsx-keep\n" \
        "    .include \"" FOLDER "/" #NAME ".rodata.s\" # maspsx-keep\n" \
        ".section .text # maspsx-keep\n" \
    )

#endif /* COMMON_H */
