#ifndef S5_BEAM_H
#define S5_BEAM_H

#include "s5.h"

typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ u8 pad14[0xC8];
    /* 0xDC */ s32 unkDC;
    /* 0xE0 */ s32 unkE0;
    /* 0xE4 */ s32 unkE4;
} S5Obj_80123C10; /* size 0xE8? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x14];
    /* 0x14 */ s32 unk14;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ s32 unk1C;
    /* 0x20 */ u8 pad20[0x24];
    /* 0x44 */ s32 unk44;
    /* 0x48 */ s32 unk48;
    /* 0x4C */ s32 unk4C;
    /* 0x50 */ u8 pad50[0x94];
    /* 0xE4 */ s32 unkE4;
} S5Obj_80123CB8; /* size 0xE8? */

extern u8 D_80120C38[];
extern s32 D_80120C40[];
extern u8 D_80120C2C[];

void func_80123C10(S5Obj_80123C10 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_80123CB8(S5Obj_80123CB8 *arg0);
void func_801238C8(S5Beam *obj);

#endif /* S5_BEAM_H */
