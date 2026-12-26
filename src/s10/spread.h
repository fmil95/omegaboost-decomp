#ifndef S10_SPREAD_H
#define S10_SPREAD_H

#include "s10.h"

typedef struct
{
    /* 0x00 */ u8 pad0[0x8];
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
} S10Obj_8012FFD0; /* size 0x10? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x2C];
    /* 0x2C */ s32 *unk2C;
} S10Obj_801302E4; /* size 0x30? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x34];
    /* 0x34 */ s32 unk34;
} S10Obj_80130310; /* size 0x38? */

typedef struct
{
    /* 0x00 */ Vec3 accel;
    /* 0x0C */ Vec3 vel;
    /* 0x18 */ Vec3 pos;
    /* 0x24 */ u8 pad24[0xC];
    /* 0x30 */ s32 unk30;
    /* 0x34 */ u8 pad34[0x4];
    /* 0x38 */ s32 unk38;
    /* 0x3C */ u16 unk3C;
    /* 0x3E */ s16 unk3E;
    /* 0x40 */ u8 pad40[0x1];
    /* 0x41 */ u8 unk41;
    /* 0x42 */ u8 unk42;
    /* 0x43 */ u8 pad43[0x9];
    /* 0x4C */ void *unk4C;
    /* 0x50 */ u8 pad50[0xC];
    /* 0x5C */ s32 unk5C;
    /* 0x60 */ s32 unk60;
    /* 0x64 */ s32 unk64;
    /* 0x68 */ s32 unk68;
} S10Obj_8012FFD0_2; /* size 0x6C? */

typedef struct
{
    /* 0x00 */ Motion motion;
    /* 0x24 */ s32 unk24;
    /* 0x28 */ s32 unk28;
    /* 0x2C */ Trail trail;
    /* 0x40 */ Glow glow;
    /* 0x5C */ s32 life;
    /* 0x60 */ s32 timer;
    /* 0x64 */ s32 unk64;
    /* 0x68 */ s32 unk68;
} S10Homing; /* size 0x6C */

extern S10TrailDef D_80122570;
extern Vec3 D_80122578;

void func_8012FFD0();
void func_801302E4();
void func_80130310();
void func_8012FD18(void *arg0, Vec3 *pos, Vec3 *dir);

#endif /* S10_SPREAD_H */
