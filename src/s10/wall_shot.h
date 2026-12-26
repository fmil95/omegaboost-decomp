#ifndef S10_WALL_SHOT_H
#define S10_WALL_SHOT_H

#include "s10.h"

typedef struct
{
    /* 0x00 */ u32 unk0;
    /* 0x04 */ u32 unk4;
} S10Obj_801264E4; /* size 0x8? */

typedef struct
{
    /* 0x00 */ Vec3 accel;
    /* 0x0C */ Vec3 vel;
    /* 0x18 */ Vec3 pos;
    /* 0x24 */ s16 unk24;
    /* 0x26 */ s16 unk26;
    /* 0x28 */ s16 unk28;
    /* 0x2A */ u8 pad2A[0x2];
    /* 0x2C */ s8 unk2C;
    /* 0x2D */ u8 unk2D;
    /* 0x2E */ u8 unk2E;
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
} S10Obj_80126624; /* size 0x50 */

extern u8 D_80121468[];

void func_801264E4(void *arg0, Vec3 *arg1, S10Obj_801264E4 *arg2);
void func_80126624(S10Obj_80126624 *arg0);
void func_8012683C(S10Obj_80126624 *arg0);

#endif /* S10_WALL_SHOT_H */
