#ifndef U5_LASER_H
#define U5_LASER_H

#include "u5.h"

typedef struct
{
    /* 0x000 */ Vec3 pos;
    /* 0x00C */ Vec3 prev;
    /* 0x018 */ Vec3 points[8];
    /* 0x078 */ Glow boxes[8];
    /* 0x158 */ Trail trails[2];
} U5Barrier; /* size 0x180 */

typedef struct
{
    s32 unk0;
    u8 shift;
    u8 unk5[3];
} TrailDef;

extern u8 D_80120360[];
extern TrailDef D_80120350;
extern TrailDef D_80120358;

void func_8012248C(U5Barrier *arg0);
void func_801226F4(Obj170 *arg0);
void func_801220B8(void *arg0, Vec3 *arg1, Vec3 *arg2);

#endif /* U5_LASER_H */
