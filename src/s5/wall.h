#ifndef S5_WALL_H
#define S5_WALL_H

#include "s5.h"

typedef struct
{
    /* 0x00 */ MATRIX mtx;
    /* 0x20 */ s32 count;
    /* 0x24 */ s32 model;
    /* 0x28 */ Vec3 *points;
    /* 0x2C */ Glow *boxes;
} S5Wall; /* size 0x30 */

typedef struct
{
    /* 0x0 */ s32 count;
    /* 0x4 */ s32 *sizes;
    /* 0x8 */ SVec4 *verts;
    /* 0xC */ s32 model;
} S5WallDef; /* size 0x10 */

extern u8 D_80120B94[];
extern S5WallDef D_80120B64[];

void func_801233E4(S5Wall *arg0);
void func_80123638(Obj28 *arg0);
void func_80123890(Obj30_2 *arg0);
void func_80123198(void *arg0, s32 id, s32 z, u32 angle);

#endif /* S5_WALL_H */
