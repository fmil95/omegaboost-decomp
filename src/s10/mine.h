#ifndef S10_MINE_H
#define S10_MINE_H

#include "s10.h"

typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s8 unk14;
    /* 0x15 */ u8 unk15;
    /* 0x16 */ u8 unk16;
    /* 0x17 */ s8 unk17;
    /* 0x18 */ s16 unk18;
    /* 0x1A */ s16 unk1A;
    /* 0x1C */ s32 unk1C;
    /* 0x20 */ void *unk20;
    /* 0x24 */ void *unk24;
    /* 0x28 */ s32 unk28;
    /* 0x2C */ s32 unk2C;
    /* 0x30 */ s32 unk30;
    /* 0x34 */ s32 unk34;
    /* 0x38 */ s32 unk38;
} S10Obj_80125D50; /* size 0x3C */

extern s32 D_80121308[];
extern s32 D_80121310[];

void func_80125D50(S10Obj_80125D50 *arg0);
void func_80125EC4(void *arg0, Vec3 *arg1);
void func_80125F74(s32 arg0);

#endif /* S10_MINE_H */
