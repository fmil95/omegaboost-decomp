#ifndef S9_MISSILE_H
#define S9_MISSILE_H

#include "s9.h"

typedef struct
{
    /* 0x00 */ Motion motion;
    /* 0x24 */ Motion spin;
    /* 0x48 */ Trail trail;
    /* 0x5C */ Glow glow;
    /* 0x78 */ s32 exploded;
    /* 0x7C */ s32 coast; /* time without thrust */
    /* 0x80 */ s32 homing;
} S9Missile; /* size 0x84 */

typedef struct
{
    /* 0x00 */ u8 pad0[0x48];
    /* 0x48 */ s32 *unk48;
    /* 0x4C */ u8 pad4C[0x2C];
    /* 0x78 */ s32 unk78;
} S9Obj_8012780C; /* size 0x7C? */

extern u8 D_801206BC[];
extern u8 D_801206C4[];

void func_80126E68(void *arg0, Vec3 *arg1, s32 *arg2);
void func_8012780C(S9Obj_8012780C *arg0);
void func_801270A4(S9Missile *obj);

#endif /* S9_MISSILE_H */
