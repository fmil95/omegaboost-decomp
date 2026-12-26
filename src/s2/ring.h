#ifndef S2_RING_H
#define S2_RING_H

#include "s2.h"

typedef struct
{
    /* 0x00 */ u32 unk0;
    /* 0x04 */ u32 unk4;
} S2Obj_801315F4; /* size 0x8? */

/* scratchpad of the ring renderer */
typedef struct
{
    /* 0x00 */ Vec3 center;
    /* 0x0C */ s32 inner;
    /* 0x10 */ s32 outer;
    /* 0x14 */ s32 distance;
    /* 0x18 */ s32 innerColor;
    /* 0x1C */ s32 outerColor;
    /* 0x20 */ DVECTOR nextInner;
    /* 0x24 */ DVECTOR nextOuter;
    /* 0x28 */ DVECTOR lastInner;
    /* 0x2C */ DVECTOR lastOuter;
    /* 0x30 */ s32 innerZ;
    /* 0x34 */ s32 outerZ;
    /* 0x38 */ s32 innerRadius;
    /* 0x3C */ s32 outerRadius;
    /* 0x40 */ s32 angle;
    /* 0x44 */ DVECTOR corners[4];
    /* 0x54 */ u16 width;
    /* 0x56 */ u16 height;
} RingScratch;

#define RING_SCRATCH ((RingScratch *) PSX_SPAD(0x1F800000))
#define RING_INNER (((Vec3 *) PSX_SPAD(0x1F80000C))->x)
#define RING_OUTER (((Vec3 *) PSX_SPAD(0x1F800010))->x)
#define RING_DISTANCE (((Vec3 *) PSX_SPAD(0x1F800014))->x)
#define RING_Y (((Vec3 *) PSX_SPAD(0x1F800004))->x)
#define RING_Z (((Vec3 *) PSX_SPAD(0x1F800008))->x)

extern u8 D_80122FD4[];
extern u8 D_80122FE0[];
extern u8 D_80122FE8[];
extern u8 D_80122FF0[];

void func_801315F4(void *arg0, Vec3 *arg1, S2Obj_801315F4 *arg2);
void func_80131734(void *arg0, Vec3 *arg1, s32 arg2);
void func_801318BC(Obj4C *arg0);
void func_80131A24(Obj4C *arg0);
void func_80130D00(Vec3 *center, s32 inner, s32 outer);

#endif /* S2_RING_H */
