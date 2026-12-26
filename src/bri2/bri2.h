#ifndef BRI2_H
#define BRI2_H

#include "overlay.h"
#include "main_syms.h"
#include "pad.h"
#include "starfield.h"
#include "bri1/screen_point.h"

/* BRI2.BIN globals and functions. Types are inferred from the assembly, not confirmed. */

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
} Bri2Gradient; /* size 0x28 */

typedef struct
{
    /* 0x00 */ void *unk0;
    /* 0x04 */ void *unk4;
    /* 0x08 */ void *unk8;
    /* 0x0C */ void *unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ s32 unk18;
} Bri2Obj_80122D90; /* size 0x1C */

typedef struct
{
    /* 0x00 */ u8 pad0[0x8];
    /* 0x08 */ s32 unk8;
    /* 0x0C */ u8 padC[0x8];
    /* 0x14 */ s32 unk14;
    /* 0x18 */ u8 pad18[0x8];
    /* 0x20 */ s32 unk20;
    /* 0x24 */ u8 pad24[0x8];
    /* 0x2C */ s32 unk2C;
    /* 0x30 */ u8 pad30[0x8];
    /* 0x38 */ s32 unk38;
    /* 0x3C */ u8 pad3C[0x8];
    /* 0x44 */ s32 unk44;
    /* 0x48 */ u8 pad48[0x8];
    /* 0x50 */ s32 unk50;
    /* 0x54 */ u8 pad54[0x8];
    /* 0x5C */ s32 unk5C;
    /* 0x60 */ s32 unk60;
    /* 0x64 */ s32 unk64;
    /* 0x68 */ s32 unk68;
} Bri2Obj_801299DC; /* size 0x6C? */

typedef struct
{
    u32 tag;
    u8 r, g, b, code;
    s16 x0, y0;
    u8 u0, v0;
    u16 clut;
    s16 x1, y1;
    u8 u1, v1;
    u16 tpage;
    s16 x2, y2;
    u8 u2, v2;
    u16 pad1;
    s16 x3, y3;
    u8 u3, v3;
    u16 pad2;
} PolyFT4; /* size 0x28 */

void func_8003721C();
void func_800674D0();
s32 func_8008BBF4();

#endif /* BRI2_H */
