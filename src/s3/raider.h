#ifndef S3_RAIDER_H
#define S3_RAIDER_H

#include "s3.h"

typedef struct
{
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ u8 unk4;
} S3Obj_80121F98; /* size 0x5? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ s32 unk4;
    /* 0x08 */ void *unk8;
    /* 0x0C */ u8 padC[0x4];
    /* 0x10 */ u16 unk10;
} S3Obj_80134F38; /* size 0x12? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ s32 unk4;
    /* 0x08 */ u8 pad8[0x2C];
    /* 0x34 */ u32 unk34;
    /* 0x38 */ u32 unk38;
    /* 0x3C */ s32 unk3C;
} S3Obj_80134F38_2; /* size 0x40? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x1D];
    /* 0x1D */ s8 unk1D;
    /* 0x1E */ u8 unk1E;
    /* 0x1F */ u8 pad1F[0x21];
    /* 0x40 */ s32 unk40;
    /* 0x44 */ s32 unk44;
    /* 0x48 */ s32 unk48;
    /* 0x4C */ s32 unk4C;
    /* 0x50 */ u8 pad50[0x18];
    /* 0x68 */ void *unk68;
} S3Obj_80136BE4; /* size 0x6C? */

typedef struct
{
    /* 0x00 */ s8 unk0;
    /* 0x01 */ s8 unk1;
    /* 0x02 */ s8 unk2;
    /* 0x03 */ s8 unk3;
    /* 0x04 */ s16 unk4;
    /* 0x06 */ s16 unk6;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ void *unk10;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ s8 unk1C;
    /* 0x1D */ s8 unk1D;
    /* 0x1E */ s8 unk1E;
    /* 0x1F */ s8 unk1F;
    /* 0x20 */ u8 pad20[0x8];
    /* 0x28 */ s32 unk28;
    /* 0x2C */ void *unk2C;
    /* 0x30 */ s32 unk30;
    /* 0x34 */ s32 unk34;
    /* 0x38 */ s32 unk38;
    /* 0x3C */ void *unk3C;
    /* 0x40 */ s32 unk40;
    /* 0x44 */ s32 unk44;
    /* 0x48 */ s32 unk48;
    /* 0x4C */ s32 unk4C;
    /* 0x50 */ u8 pad50[0x4];
    /* 0x54 */ s32 unk54;
    /* 0x58 */ s32 unk58;
    /* 0x5C */ u8 pad5C[0x4];
    /* 0x60 */ S3Obj_80121F98 *unk60;
    /* 0x64 */ s32 unk64;
    /* 0x68 */ void *unk68;
    /* 0x6C */ s32 unk6C;
    /* 0x70 */ u16 unk70;
    /* 0x72 */ s16 unk72;
    /* 0x74 */ void *unk74;
    /* 0x78 */ s32 unk78;
    /* 0x7C */ s32 unk7C;
    /* 0x80 */ s32 unk80;
    /* 0x84 */ s32 unk84;
    /* 0x88 */ s32 unk88;
    /* 0x8C */ s32 unk8C;
    /* 0x90 */ s32 unk90;
    /* 0x94 */ s32 unk94;
    /* 0x98 */ s32 unk98;
    /* 0x9C */ s32 unk9C;
    /* 0xA0 */ s32 unkA0;
    /* 0xA4 */ s32 unkA4;
    /* 0xA8 */ s32 unkA8;
    /* 0xAC */ s32 unkAC;
    /* 0xB0 */ s32 unkB0;
    /* 0xB4 */ s32 unkB4;
    /* 0xB8 */ u32 unkB8;
    /* 0xBC */ u32 unkBC;
    /* 0xC0 */ s32 unkC0;
    /* 0xC4 */ s32 unkC4;
    /* 0xC8 */ s32 unkC8;
    /* 0xCC */ s32 unkCC;
    /* 0xD0 */ s32 unkD0;
    /* 0xD4 */ s32 unkD4;
    /* 0xD8 */ s32 unkD8;
    /* 0xDC */ s32 unkDC;
} S3Obj_80135258; /* size 0xE0 */

typedef struct
{
    /* 0x00 */ u8 pad0[0x1C];
    /* 0x1C */ Shadow shadow;
    /* 0x5C */ s32 sprite;
    /* 0x60 */ s32 *smoke;
    /* 0x64 */ u8 pad64[0x30];
    /* 0x94 */ Vec3 pos;
    /* 0xA0 */ u8 padA0[0x18];
    /* 0xB8 */ s32 rx;
    /* 0xBC */ s32 ry;
    /* 0xC0 */ s32 rz;
    /* 0xC4 */ s32 unkC4[2];
    /* 0xCC */ s32 phase;
    /* 0xD0 */ s32 unkD0[2];
    /* 0xD8 */ s32 flicker;
} S3Fighter;

typedef struct
{
    /* 0x00 */ u8 pad0[0x7C];
    /* 0x7C */ Motion motion;
    /* 0xA0 */ Motion spin;
    /* 0xC4 */ u8 padC4[0xC];
    /* 0xD0 */ s32 step;
    /* 0xD4 */ s32 timer;
} S3Wreck;

typedef struct
{
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ Vec3 *places; /* one for each raider */
    /* 0x08 */ u8 pad8[0x4];
    /* 0x0C */ s32 alive;
    /* 0x10 */ u8 pad10[0x14];
    /* 0x24 */ s32 orders; /* 1 shoot, 2 spin, 4 one missile, 8 missiles */
    /* 0x28 */ u8 pad28[0xC];
    /* 0x34 */ Vec3 angle;
} S3Squad;

typedef struct
{
    /* 0x00 */ Glow glow;
    /* 0x1C */ Lock lock;
    /* 0x5C */ u8 pad5C[0x4];
    /* 0x60 */ Trail trail;
    /* 0x74 */ S3Squad *squad;
    /* 0x78 */ s32 index;
    /* 0x7C */ Motion motion;
    /* 0xA0 */ Motion spin;
    /* 0xC4 */ s32 health;
    /* 0xC8 */ s32 hasFired;
    /* 0xCC */ s32 mode;
    /* 0xD0 */ s32 step;
    /* 0xD4 */ s32 timer;
    /* 0xD8 */ s32 phase;
    /* 0xDC */ s32 hasPassed;
} S3Raider;

extern S3Obj_80121F98 D_80121F98;
extern u8 D_80121FA0[];
extern s32 D_80121FB4[];

void func_80134F38(S3Obj_80134F38_2 *arg0, s32 arg1);
void func_80136BE4(S3Obj_80136BE4 *arg0);
void func_8013666C(S3Fighter *obj);
void func_80136088(S3Wreck *obj);
void func_80135258(S3Raider *obj);
void func_801357F0(S3Raider *obj);

#endif /* S3_RAIDER_H */
