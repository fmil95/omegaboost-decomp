#ifndef S6_BULLET_H
#define S6_BULLET_H

#include "s6.h"

typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ s32 unk1C;
    /* 0x20 */ s32 unk20;
    /* 0x24 */ s32 unk24;
    /* 0x28 */ s32 unk28;
    /* 0x2C */ s32 unk2C;
    /* 0x30 */ u8 pad30[0x10];
    /* 0x40 */ s32 unk40;
    /* 0x44 */ s32 unk44;
} S6Obj_80122918; /* size 0x48 */

extern u8 D_80120834[];
extern u8 D_80120840[];
extern s32 D_80120848[];

void func_80122598(void *arg0, Vec3 *arg1, Vec3 *arg2);
void func_801226A8(Obj4C *arg0);
void func_801227B0(s32 arg0);
void *func_80122818(void *arg0, s32 arg1, Vec3 *arg2);
void func_80122918(S6Obj_80122918 *arg0);

#endif /* S6_BULLET_H */
