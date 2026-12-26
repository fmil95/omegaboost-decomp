#ifndef U7_DASH_H
#define U7_DASH_H

#include "u7.h"

typedef struct
{
    /* 0x00 */ u8 pad0[0x1C];
    /* 0x1C */ void *unk1C;
    /* 0x20 */ u8 pad20[0xAC];
    /* 0xCC */ s32 unkCC;
    /* 0xD0 */ s32 unkD0;
} U7Obj_8012CFA4; /* size 0xD4? */

typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ u8 pad4[0x10];
    /* 0x14 */ s32 *unk14;
    /* 0x18 */ u8 pad18[0x10];
    /* 0x28 */ s32 unk28;
    /* 0x2C */ u8 pad2C[0xA4];
    /* 0xD0 */ s32 unkD0;
} U7Obj_8012D080; /* size 0xD4? */

typedef struct
{
    s32 unk0;
    u8 shift;
    u8 unk5[3];
} U7TrailDef;

typedef struct
{
    /* 0x00 */ s32 step;
    /* 0x04 */ s32 timer;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 dashShift;
    /* 0x10 */ u8 pad10[4];
    /* 0x14 */ Trail main;
    /* 0x28 */ s32 length;
    /* 0x2C */ Trail trails[5];
    /* 0x90 */ Vec3 angles[5];
    /* 0xCC */ s32 active;
    /* 0xD0 */ s32 unkD0;
} U7Beams;

extern U7TrailDef D_80121A68;
extern U7TrailDef D_80121A98;
extern u8 D_80121AA0[];
extern u8 D_80121AAC[];

void func_8012CFA4(U7Obj_8012CFA4 *arg0);
void func_8012D080(U7Obj_8012D080 *arg0);
void func_8012C620(U7Beams *obj);
void func_8012C8BC(U7Beams *obj);

#endif /* U7_DASH_H */
