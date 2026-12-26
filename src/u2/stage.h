#ifndef U2_STAGE_H
#define U2_STAGE_H

#include "u2.h"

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

extern s32 D_801206C8;
extern u8 D_801206E8[];
extern u8 D_801206F8[];

void func_80121A90(void);
void func_80121AF0(void *arg0);
void func_80121B54(Obj24 *arg0);
void func_80121B84(Obj24 *arg0);
void func_801218C4(void *arg0);
void func_80121C0C(Vec3 *center, s32 inner, s32 outer);

#endif /* U2_STAGE_H */
