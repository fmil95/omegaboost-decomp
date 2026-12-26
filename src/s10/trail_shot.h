#ifndef S10_TRAIL_SHOT_H
#define S10_TRAIL_SHOT_H

#include "s10.h"

typedef struct
{
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ u8 unk4;
} S10Obj_80121520; /* size 0x5? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ s32 unk4;
    /* 0x08 */ void *unk8;
    /* 0x0C */ u8 padC[0x4];
    /* 0x10 */ u16 unk10;
} S10Obj_8012689C; /* size 0x12? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x20];
    /* 0x20 */ s32 unk20;
} S10Obj_80126CA8; /* size 0x24? */

typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ u8 padC[0xC];
    /* 0x18 */ S10Obj_80121520 *unk18;
    /* 0x1C */ s32 unk1C;
    /* 0x20 */ void *unk20;
    /* 0x24 */ s32 unk24;
    /* 0x28 */ u16 unk28;
    /* 0x2A */ s16 unk2A;
    /* 0x2C */ s8 unk2C;
    /* 0x2D */ s8 unk2D;
    /* 0x2E */ s8 unk2E;
    /* 0x2F */ s8 unk2F;
    /* 0x30 */ s16 unk30;
    /* 0x32 */ s16 unk32;
    /* 0x34 */ s32 unk34;
    /* 0x38 */ s32 unk38;
    /* 0x3C */ void *unk3C;
    /* 0x40 */ s32 unk40;
    /* 0x44 */ s32 unk44;
    /* 0x48 */ s32 unk48;
    /* 0x4C */ s32 unk4C;
    /* 0x50 */ s32 unk50;
} S10Obj_8012689C_2; /* size 0x54? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x18];
    /* 0x18 */ s32 *unk18;
    /* 0x1C */ u8 pad1C[0x38];
} S10Obj_80126A10; /* size 0x54 */

typedef struct
{
    /* 0x00 */ Vec3 pos;
    /* 0x0C */ Vec3 speed;
    /* 0x18 */ Trail trail;
    /* 0x2C */ Glow glow;
    /* 0x48 */ s32 state;
    /* 0x4C */ s32 timer;
    /* 0x50 */ s32 dead;
} S10Spark; /* size 0x54 */

extern S10Obj_80121520 D_80121520;
extern u8 D_80121528[];

void func_8012689C(void *arg0, Vec3 *arg1, s32 arg2);
void func_80126C7C(S10Obj_80126A10 *arg0);
void func_80126CA8(S10Obj_80126CA8 *arg0);
void func_80126A10(S10Spark *obj);

#endif /* S10_TRAIL_SHOT_H */
