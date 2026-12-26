#ifndef S3_MISSILE_H
#define S3_MISSILE_H

#include "s3.h"

typedef struct
{
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ u8 unk4;
} S3Obj_8012087C; /* size 0x5? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ s32 unk4;
    /* 0x08 */ void *unk8;
    /* 0x0C */ u8 padC[0x4];
    /* 0x10 */ u16 unk10;
} S3Obj_80122FF4; /* size 0x12? */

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
    /* 0x30 */ s32 unk30;
    /* 0x34 */ s32 unk34;
    /* 0x38 */ s32 unk38;
    /* 0x3C */ s32 unk3C;
    /* 0x40 */ s32 unk40;
    /* 0x44 */ s32 unk44;
    /* 0x48 */ s8 unk48;
    /* 0x49 */ u8 unk49;
    /* 0x4A */ u8 unk4A;
    /* 0x4B */ s8 unk4B;
    /* 0x4C */ s16 unk4C;
    /* 0x4E */ s16 unk4E;
    /* 0x50 */ s32 unk50;
    /* 0x54 */ s32 unk54;
    /* 0x58 */ void *unk58;
    /* 0x5C */ s32 unk5C;
    /* 0x60 */ s32 unk60;
    /* 0x64 */ s32 unk64;
} S3Obj_80123DAC; /* size 0x68 */

typedef struct
{
    /* 0x00 */ u8 pad0[0x6C];
    /* 0x6C */ s32 unk6C;
} S3Obj_80123C50; /* size 0x70? */

extern S3Obj_8012087C D_8012087C;

void func_80122FF4(void *arg0, Vec3 *arg1, Vec3 *arg2);
void func_801239B8(S3Obj_80123254 *arg0);
void func_80123C50(S3Obj_80123C50 *arg0);
void func_80123C74(void *arg0, Vec3 *arg1, Vec3 *arg2);
void func_80123DAC(S3Obj_80123DAC *arg0);
void func_801241B4(S3Obj_80123DAC *arg0);
void func_80123254(Missile *obj);

#endif /* S3_MISSILE_H */
