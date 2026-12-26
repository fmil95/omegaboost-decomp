#ifndef S4_TAIL_MISSILE_H
#define S4_TAIL_MISSILE_H

#include "s4.h"

/* a bolt with a tail of five spheres that hurt the player */
typedef struct
{
    /* 0x000 */ Motion motion;
    /* 0x024 */ Motion spin;
    /* 0x048 */ Vec3 length; /* spring */
    /* 0x054 */ Vec3 trail[5];
    /* 0x090 */ HitBox boxes[5];
    /* 0x11C */ s32 touched;
    /* 0x120 */ s32 mode;
    /* 0x124 */ s32 step;
    /* 0x128 */ s32 timer;
} S4Body_80123CBC;

typedef struct
{
    /* 0x00 */ u8 pad0[0x54];
    /* 0x54 */ s32 unk54;
    /* 0x58 */ s32 unk58;
    /* 0x5C */ s32 unk5C;
    /* 0x60 */ u8 pad60[0x24];
    /* 0x84 */ s32 unk84;
    /* 0x88 */ s32 unk88;
    /* 0x8C */ s32 unk8C;
} S4Obj_801246CC; /* size 0x90? */

extern s32 D_8012088C[];
extern s32 D_80120894[];
extern u8 D_80120874[];
extern u8 D_80120880[];

void func_80123CBC(S4Boss *arg0, Vec3 *arg1, Vec3 *arg2);
void func_801246CC(S4Obj_801246CC *arg0);
void func_80123E14(S4Body_80123CBC *obj);

#endif /* S4_TAIL_MISSILE_H */
