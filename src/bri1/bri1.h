#ifndef BRI1_H
#define BRI1_H

#include "overlay.h"
#include "main_syms.h"
#include "pad.h"
#include "starfield.h"
#include "screen_point.h"

/* BRI1.BIN globals and functions. Types are inferred from the assembly, not confirmed. */

typedef struct
{
    /* 0x00 */ u32 tag;
    /* 0x04 */ s32 texturePage;
    /* 0x08 */ s32 color0;
    /* 0x0C */ s16 x0;
    /* 0x0E */ s16 y0;
    /* 0x10 */ s32 color1;
    /* 0x14 */ s16 x1;
    /* 0x16 */ s16 y1;
    /* 0x18 */ s32 color2;
    /* 0x1C */ s16 x2;
    /* 0x1E */ s16 y2;
    /* 0x20 */ s32 color3;
    /* 0x24 */ s16 x3;
    /* 0x26 */ s16 y3;
} Bri1Gradient; /* size 0x28 */

typedef struct
{
    /* 0x00 */ u8 pad0[0x6];
    /* 0x06 */ s16 unk6;
    /* 0x08 */ s32 unk8;
} Bri1Obj_801268EC; /* size 0xC? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x8];
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
} Bri1Obj_801268EC_2; /* size 0x14? */

s32 func_8008BBF4();
void func_8003721C();
void func_800674D0();

#endif /* BRI1_H */
