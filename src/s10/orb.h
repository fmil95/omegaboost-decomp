#ifndef S10_ORB_H
#define S10_ORB_H

#include "s10.h"

/* orb that circles around a point and glows in a changing colour */
typedef struct
{
    /* 0x00 */ Motion motion;
    /* 0x24 */ Vec3 spot; /* where it wants to be */
    /* 0x30 */ Vec3 *center;
    /* 0x34 */ s32 *angle;
    /* 0x38 */ s32 slot; /* place on the circle, in eighths */
    /* 0x3C */ Glow glow;
    /* 0x58 */ Lock lock;
    /* 0x98 */ Vec3 size; /* spring */
    /* 0xA4 */ S10Spring color[3];
    /* 0xC8 */ S10Spring echo[3]; /* follows the colour */
    /* 0xEC */ s32 health;
    /* 0xF0 */ s32 cooldown;
    /* 0xF4 */ s32 unkF4;
    /* 0xF8 */ s32 unkF8;
} S10Orb; /* size 0xFC */

extern u8 D_80123AC4[];
extern u8 D_80123AD8[];
extern u8 D_80123AEC[];

void func_80135B70(void *arg0, Vec3 *arg1, s32 *arg2, s32 arg3);
void func_80136810(S10Orb *obj);
void func_80135D6C(S10Orb *obj);

#endif /* S10_ORB_H */
