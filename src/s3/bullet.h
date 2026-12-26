#ifndef S3_BULLET_H
#define S3_BULLET_H

#include "s3.h"

typedef struct
{
    /* 0x00 */ Vec3 accel;
    /* 0x0C */ Vec3 vel;
    /* 0x18 */ Vec3 pos;
    /* 0x24 */ s32 unk24;
    /* 0x28 */ s32 unk28;
    /* 0x2C */ s32 unk2C;
    /* 0x30 */ s32 unk30;
    /* 0x34 */ s8 unk34;
    /* 0x35 */ u8 unk35;
    /* 0x36 */ u8 unk36;
    /* 0x37 */ s8 unk37;
    /* 0x38 */ s16 unk38;
    /* 0x3A */ s16 unk3A;
    /* 0x3C */ s32 unk3C;
    /* 0x40 */ void *unk40;
    /* 0x44 */ void *unk44;
    /* 0x48 */ s32 unk48;
    /* 0x4C */ s32 unk4C;
} S3Obj_80128F74; /* size 0x50 */

extern u8 D_80120C7C[];
extern u8 D_80120C88[];
extern s32 D_80120C90[];

void func_80128E60(void *arg0, Vec3 *arg1, Vec3 *arg2);
void func_80128F74(S3Obj_80128F74 *arg0);
void func_80129094(S3Obj_80128F74 *arg0);

#endif /* S3_BULLET_H */
