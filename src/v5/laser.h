#ifndef V5_LASER_H
#define V5_LASER_H

#include "v5.h"

typedef struct
{
    /* 0x000 */ Vec3 pos;
    /* 0x00C */ Vec3 prev;
    /* 0x018 */ Vec3 points[8];
    /* 0x078 */ Glow boxes[8];
    /* 0x158 */ Trail trails[2];
} V5Barrier; /* size 0x180 */

typedef struct
{
    s32 unk0;
    u8 shift;
    u8 unk5[3];
} TrailDef;

extern u8 D_80120A70[];
extern TrailDef D_80120A60;
extern TrailDef D_80120A68;

void func_80122178(V5Barrier *arg0);
void func_801223E0(Obj170 *arg0);
void func_80121DA4(void *arg0, Vec3 *arg1, Vec3 *arg2);

#endif /* V5_LASER_H */
