#ifndef S4_HOMING_SHOT_H
#define S4_HOMING_SHOT_H

#include "s4.h"

typedef struct
{
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ u8 unk4;
} S4Obj_80122A8C; /* size 0x5? */

typedef struct
{
    /* 0x00 */ u32 unk0;
    /* 0x04 */ u32 unk4;
} S4Obj_80139EC0; /* size 0x8? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ s32 unk4;
    /* 0x08 */ void *unk8;
    /* 0x0C */ u8 padC[0x4];
    /* 0x10 */ u16 unk10;
} S4Obj_80139EC0_2; /* size 0x12? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x34];
    /* 0x34 */ void *unk34;
} S4Obj_8013A5E8; /* size 0x38? */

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
    /* 0x2C */ s32 *unk2C;
    /* 0x30 */ s32 unk30;
    /* 0x34 */ void *unk34;
    /* 0x38 */ s32 unk38;
    /* 0x3C */ u16 unk3C;
    /* 0x3E */ s16 unk3E;
    /* 0x40 */ s8 unk40;
    /* 0x41 */ s8 unk41;
    /* 0x42 */ s8 unk42;
    /* 0x43 */ s8 unk43;
    /* 0x44 */ s16 unk44;
    /* 0x46 */ s16 unk46;
    /* 0x48 */ s32 unk48;
    /* 0x4C */ s32 unk4C;
    /* 0x50 */ void *unk50;
    /* 0x54 */ s32 unk54;
    /* 0x58 */ s32 unk58;
    /* 0x5C */ s32 unk5C;
    /* 0x60 */ s32 unk60;
    /* 0x64 */ s32 unk64;
} S4Obj_8013A0CC; /* size 0x68 */

typedef struct
{
    /* 0x00 */ Motion motion;
    /* 0x24 */ s32 pitch;
    /* 0x28 */ s32 yaw;
    /* 0x2C */ Trail trail;
    /* 0x40 */ Glow glow;
    /* 0x5C */ s32 life;
    /* 0x60 */ s32 timer;
    /* 0x64 */ s32 done;
} S4Homing; /* size 0x68 */

extern S4Obj_80122A8C D_80122A8C;
extern u8 D_80122A94[];
extern u8 D_80122AAC[];
extern u8 D_80122AB8[];

void func_80139EC0(void *arg0, Vec3 *arg1, S4Obj_80139EC0 *arg2);
void func_8013A594(S4Obj_8013A0CC *arg0);
void func_8013A5E8(S4Obj_8013A5E8 *arg0);
void func_8013A0CC(S4Homing *obj);

#endif /* S4_HOMING_SHOT_H */
