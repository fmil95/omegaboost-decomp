#ifndef S6_DART_H
#define S6_DART_H

#include "s6.h"

typedef struct
{
    Vec3 pos;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s16 unk18;
    s16 unk1A;
    s16 unk1C;
    s16 unk1E;
    s8 unk20;
    s8 unk21;
    s8 unk22;
    s8 unk23;
    s16 unk24;
    s16 unk26;
    s32 unk28;
    s32 unk2C;
    void *unk30;
    s32 unk34;
    s32 unk38;
    s32 unk3C;
    s32 unk40;
} S6Obj_8012C390;

typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ u8 pad18[0x9];
    /* 0x21 */ u8 unk21;
    /* 0x22 */ u8 unk22;
    /* 0x23 */ u8 pad23[0x9];
    /* 0x2C */ void *unk2C;
    /* 0x30 */ u8 pad30[0xC];
    /* 0x3C */ s32 unk3C;
    /* 0x40 */ s32 unk40;
} S6Obj_8012C4AC; /* size 0x44 */

extern u8 D_8012105C[];
extern u8 D_80121064[];
extern s32 D_8012106C[];
extern s32 D_80121074[];

void func_8012C390(void *arg0, Vec3 *arg1, s32 arg2);
void func_8012C4AC(S6Obj_8012C4AC *arg0);
void func_8012C614(s32 arg0);

#endif /* S6_DART_H */
