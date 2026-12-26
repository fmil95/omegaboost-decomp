#ifndef S10_TARGET_H
#define S10_TARGET_H

#include "s10.h"

typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ s16 unk18;
    /* 0x1A */ s16 unk1A;
    /* 0x1C */ s16 unk1C;
    /* 0x1E */ u8 pad1E[0x2];
    /* 0x20 */ s8 unk20;
    /* 0x21 */ u8 unk21;
    /* 0x22 */ u8 unk22;
    /* 0x23 */ s8 unk23;
    /* 0x24 */ s16 unk24;
    /* 0x26 */ s16 unk26;
    /* 0x28 */ s32 unk28;
    /* 0x2C */ void *unk2C;
    /* 0x30 */ void *unk30;
    /* 0x34 */ s32 unk34;
    /* 0x38 */ s32 unk38;
    /* 0x3C */ s32 unk3C;
    /* 0x40 */ s32 unk40;
} S10Obj_80125A6C; /* size 0x44 */

extern s32 D_80121274[];
extern s32 D_8012127C[];

void func_80125A6C(S10Obj_80125A6C *arg0);
void func_80125BDC(void *arg0, Vec3 *arg1, Vec3 *arg2);
void func_80125CEC(s32 arg0);

#endif /* S10_TARGET_H */
