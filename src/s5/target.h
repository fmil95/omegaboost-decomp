#ifndef S5_TARGET_H
#define S5_TARGET_H

#include "s5.h"

typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s8 unkC;
    /* 0x0D */ u8 unkD;
    /* 0x0E */ u8 unkE;
    /* 0x0F */ s8 unkF;
    /* 0x10 */ s16 unk10;
    /* 0x12 */ s16 unk12;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ void *unk18;
    /* 0x1C */ void *unk1C;
    /* 0x20 */ s32 unk20;
    /* 0x24 */ s32 unk24;
    /* 0x28 */ s32 unk28;
    /* 0x2C */ s32 unk2C;
} S5Obj_8012BB7C; /* size 0x30 */

extern s32 D_801213FC[];
extern s32 D_80121404[];

void func_8012BAD8(void *arg0, Vec3 *arg1);
void func_8012BB7C(S5Obj_8012BB7C *arg0);
void func_8012BC48(s32 arg0);

#endif /* S5_TARGET_H */
