#ifndef S5_WALL_SHOT_H
#define S5_WALL_SHOT_H

#include "s5.h"

typedef struct
{
    /* 0x00 */ Vec3 unk0;
    /* 0x0C */ Vec3 vel;
    /* 0x18 */ Vec3 pos;
    /* 0x24 */ Vec3 start;
    /* 0x30 */ s32 unk30;
    /* 0x34 */ s8 unk34;
    /* 0x35 */ s8 unk35;
    /* 0x36 */ s8 unk36;
    /* 0x37 */ s8 unk37;
    /* 0x38 */ s16 unk38;
    /* 0x3A */ s16 unk3A;
    /* 0x3C */ s32 unk3C;
    /* 0x40 */ s32 unk40;
    /* 0x44 */ Vec3 *unk44;
    /* 0x48 */ s32 unk48;
    /* 0x4C */ s32 unk4C;
    /* 0x50 */ s32 unk50;
} S5Body_8012BCBC;

/* seen as a structure member here */
typedef struct
{
    s32 unk0;
} Unk800A7C34;

typedef struct
{
    /* 0x00 */ Vec3 accel;
    /* 0x0C */ Vec3 vel;
    /* 0x18 */ Vec3 pos;
    /* 0x24 */ s32 unk24;
    /* 0x28 */ s32 unk28;
    /* 0x2C */ s32 unk2C;
    /* 0x30 */ s32 unk30;
    /* 0x34 */ u8 pad34[0x1];
    /* 0x35 */ u8 unk35;
    /* 0x36 */ u8 unk36;
    /* 0x37 */ u8 pad37[0x9];
    /* 0x40 */ void *unk40;
    /* 0x44 */ u8 pad44[0xC];
    /* 0x50 */ s32 unk50;
} S5Obj_8012BE38; /* size 0x54? */

extern u8 D_80121490[];

void func_8012BCBC(void *arg0, Vec3 *arg1, u32 *arg2);
void func_8012BE38(S5Obj_8012BE38 *arg0);
void func_8012C054(s32 arg0);

#endif /* S5_WALL_SHOT_H */
