#ifndef V5_MINE_H
#define V5_MINE_H

#include "v5.h"

typedef struct
{
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ s16 unk4;
    /* 0x06 */ u8 pad6[0x2];
    /* 0x08 */ s32 unk8;
} V5Obj_801212C0; /* size 0xC? */

typedef struct
{
    /* 0x00 */ u8 pad0[0xC];
    /* 0x0C */ u16 unkC;
} V5Obj_801212C0_2; /* size 0xE? */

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
    /* 0x18 */ s32 unk18;
    /* 0x1C */ void *unk1C;
    /* 0x20 */ s32 unk20;
    /* 0x24 */ s32 unk24;
} V5Obj_801212C0_3; /* size 0x28 */

extern s32 D_801208FC;

void func_801211A8(void *arg0, s32 arg1, u32 arg2);
void func_801212C0(V5Obj_801212C0_3 *arg0);
void func_801213A4(V5Obj_801212C0_3 *arg0);

#endif /* V5_MINE_H */
