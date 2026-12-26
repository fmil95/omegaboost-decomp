#ifndef U6_MISSILE_H
#define U6_MISSILE_H

#include "u6.h"

typedef struct
{
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ u8 unk4;
} U6Obj_801208FC; /* size 0x5? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ s32 unk4;
    /* 0x08 */ void *unk8;
    /* 0x0C */ u8 padC[0x4];
    /* 0x10 */ u16 unk10;
} U6Obj_80122960; /* size 0x12? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x2C];
    /* 0x2C */ void *unk2C;
    /* 0x30 */ u8 pad30[0x10];
    /* 0x40 */ void *unk40;
    /* 0x44 */ u8 pad44[0x10];
    /* 0x54 */ void *unk54;
} U6Obj_8012310C; /* size 0x58? */

typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ u32 unkC;
    /* 0x10 */ u32 unk10;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ u8 pad18[0xC];
    /* 0x24 */ s32 *unk24;
    /* 0x28 */ s32 unk28;
    /* 0x2C */ void *unk2C;
    /* 0x30 */ s32 unk30;
    /* 0x34 */ u16 unk34;
    /* 0x36 */ s16 unk36;
    /* 0x38 */ s32 *unk38;
    /* 0x3C */ s32 unk3C;
    /* 0x40 */ void *unk40;
    /* 0x44 */ s32 unk44;
    /* 0x48 */ u16 unk48;
    /* 0x4A */ s16 unk4A;
    /* 0x4C */ s32 *unk4C;
    /* 0x50 */ s32 unk50;
    /* 0x54 */ void *unk54;
    /* 0x58 */ s32 unk58;
    /* 0x5C */ u16 unk5C;
    /* 0x5E */ s16 unk5E;
    /* 0x60 */ s8 unk60;
    /* 0x61 */ s8 unk61;
    /* 0x62 */ s8 unk62;
    /* 0x63 */ s8 unk63;
    /* 0x64 */ s16 unk64;
    /* 0x66 */ s16 unk66;
    /* 0x68 */ s32 unk68;
    /* 0x6C */ s32 unk6C;
    /* 0x70 */ void *unk70;
    /* 0x74 */ s32 unk74;
    /* 0x78 */ s32 unk78;
    /* 0x7C */ s32 unk7C;
    /* 0x80 */ s32 unk80;
} U6Obj_80122C3C; /* size 0x84 */

typedef struct
{
    /* 0x00 */ Vec3 pos;
    /* 0x0C */ Vec3 rot;
    /* 0x18 */ Vec3 speed;
    /* 0x24 */ Trail trails[3];
    /* 0x60 */ Glow box;
    /* 0x7C */ s32 timer;
    /* 0x80 */ s32 hit;
} U6Missile;

extern U6Obj_801208FC D_801208FC;
extern u8 D_80120904[];
extern u8 D_8012090C[];

void func_80122960(void *arg0, Vec3 *arg1, Vec3 *arg2);
void func_8012309C(U6Obj_80122C3C *arg0);
void func_8012310C(U6Obj_8012310C *arg0);
void func_80122C3C(U6Missile *obj);

#endif /* U6_MISSILE_H */
