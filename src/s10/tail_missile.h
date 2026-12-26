#ifndef S10_TAIL_MISSILE_H
#define S10_TAIL_MISSILE_H

#include "s10.h"

/* a bolt with a tail of five spheres that hurt the player, turned about one axis only */
/* a bolt with a tail of five spheres that hurt the player, turned about one axis only */
typedef struct
{
    /* 0x000 */ Motion motion;
    /* 0x024 */ s32 angle;
    /* 0x028 */ Vec3 length; /* spring */
    /* 0x034 */ Vec3 trail[5];
    /* 0x070 */ HitBox boxes[5];
    /* 0x0FC */ s32 touched;
    /* 0x100 */ s32 mode;
    /* 0x104 */ s32 step;
    /* 0x108 */ s32 timer;
} S10Body_80134ED0; /* size 0x10C */

typedef struct
{
    /* 0x00 */ u8 pad0[0x34];
    /* 0x34 */ s32 unk34;
    /* 0x38 */ s32 unk38;
    /* 0x3C */ s32 unk3C;
    /* 0x40 */ u8 pad40[0x24];
    /* 0x64 */ s32 unk64;
    /* 0x68 */ s32 unk68;
    /* 0x6C */ s32 unk6C;
} S10Obj_801356E4; /* size 0x70? */

extern u8 D_801239A0[];
extern s32 D_801239A8[];
extern u8 D_80123994[];

void func_80134ED0(void *arg0, Vec3 *arg1, s32 arg2);
void func_801356E4(S10Obj_801356E4 *arg0);
void func_80134FFC(S10Body_80134ED0 *obj);

#endif /* S10_TAIL_MISSILE_H */
