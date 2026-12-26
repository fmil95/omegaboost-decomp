#ifndef S3_HOMING_MISSILE_H
#define S3_HOMING_MISSILE_H

#include "s3.h"

typedef struct
{
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ u8 unk4;
} S3Obj_80120BF0; /* size 0x5? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ s32 unk4;
    /* 0x08 */ void *unk8;
    /* 0x0C */ u8 padC[0x4];
    /* 0x10 */ u16 unk10;
} S3Obj_801280DC; /* size 0x12? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x6C];
    /* 0x6C */ void *unk6C;
} S3Obj_80128E3C; /* size 0x70? */

extern S3Obj_80120BF0 D_80120BF0;

void func_801280DC(void *arg0, Vec3 *arg1, Vec3 *arg2);
void func_80128BA4(S3Obj_80123254 *arg0);
void func_80128E3C(S3Obj_80128E3C *arg0);
void func_8012832C(Missile *obj);

#endif /* S3_HOMING_MISSILE_H */
