#ifndef S5_LASER_H
#define S5_LASER_H

#include "s5.h"

typedef struct
{
    /* 0x000 */ Vec3 pos;
    /* 0x00C */ Vec3 prev;
    /* 0x018 */ Vec3 points[8];
    /* 0x078 */ Glow boxes[8];
    /* 0x158 */ Trail trails[2];
} S5Barrier; /* size 0x180 */

typedef struct
{
    s32 unk0;
    u8 shift;
    u8 unk5[3];
} TrailDef;

extern u8 D_8012097C[];
extern TrailDef D_8012096C;
extern TrailDef D_80120974;

void func_801224F4(S5Barrier *arg0);
void func_8012275C(Obj170 *arg0);
void func_80122120(void *arg0, Vec3 *arg1, Vec3 *arg2);

#endif /* S5_LASER_H */
