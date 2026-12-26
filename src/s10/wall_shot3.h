#ifndef S10_WALL_SHOT3_H
#define S10_WALL_SHOT3_H

#include "s10.h"

typedef struct
{
    /* 0x00 */ Vec3 accel;
    /* 0x0C */ Vec3 vel;
    /* 0x18 */ Vec3 pos;
    /* 0x24 */ SVec4 dir;
} S10Bullet; /* size 0x2C? */

extern u8 D_80123A34[];

void func_80135784(void *arg0, Vec3 *arg1, Vec3 *arg2);
void func_80135914(S10Obj_8012774C *arg0);
void func_80135AFC(S10Bullet *arg0);

#endif /* S10_WALL_SHOT3_H */
