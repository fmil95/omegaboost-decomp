#ifndef S6_SPREAD2_H
#define S6_SPREAD2_H

#include "s6.h"

typedef struct
{
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ u8 unk4;
} S6Obj_80122370; /* size 0x5? */

typedef struct
{
    /* 0x00 */ u32 unk0;
    /* 0x04 */ u32 unk4;
} S6Obj_8013A938; /* size 0x8? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x8];
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
} S6Obj_8013AAB0; /* size 0x10? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ s32 unk4;
    /* 0x08 */ void *unk8;
    /* 0x0C */ u8 padC[0x4];
    /* 0x10 */ u16 unk10;
} S6Obj_8013A938_2; /* size 0x12? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x20];
    /* 0x20 */ void *unk20;
} S6Obj_8013ACD8; /* size 0x24? */

typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ s32 *unk18;
    /* 0x1C */ s32 unk1C;
    /* 0x20 */ void *unk20;
    /* 0x24 */ s32 unk24;
    /* 0x28 */ u16 unk28;
    /* 0x2A */ s16 unk2A;
    /* 0x2C */ s8 unk2C;
    /* 0x2D */ u8 unk2D;
    /* 0x2E */ u8 unk2E;
    /* 0x2F */ s8 unk2F;
    /* 0x30 */ s16 unk30;
    /* 0x32 */ s16 unk32;
    /* 0x34 */ s32 unk34;
    /* 0x38 */ void *unk38;
    /* 0x3C */ void *unk3C;
    /* 0x40 */ s32 unk40;
    /* 0x44 */ s32 unk44;
    /* 0x48 */ s32 unk48;
    /* 0x4C */ s32 unk4C;
} S6Obj_8013AAB0_2; /* size 0x50 */

extern S6Obj_80122370 D_80122370;

void func_8013A938(void *arg0, Vec3 *arg1, S6Obj_8013A938 *arg2);
void func_8013AAB0(S6Obj_8013AAB0_2 *arg0);
void func_8013ACAC(S6Obj_8013AAB0_2 *arg0);
void func_8013ACD8(S6Obj_8013ACD8 *arg0);

#endif /* S6_SPREAD2_H */
