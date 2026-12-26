#ifndef TAIL_H
#define TAIL_H

#include "inlines.h"

/* Bolts that drag a tail of spheres: a point walks along the tail and is turned by the matrix of the bolt. */

/* scratchpad: the point that walks along the tail, and the matrix of the bolt */
typedef struct
{
    /* 0x00 */ u8 pad0[0x24];
    /* 0x24 */ SVec4 point;
    /* 0x2C */ MATRIX matrix;
} TailScratch;
#define TAIL_Z (((Vec3 *) PSX_SPAD(0x1F800028))->x)
#define TAIL_CENTER_X (((Vec3 *) PSX_SPAD(0x1F800040))->x)
#define TAIL_CENTER_Y (((Vec3 *) PSX_SPAD(0x1F800044))->x)
#define TAIL_CENTER_Z (((Vec3 *) PSX_SPAD(0x1F800048))->x)
#define TAIL_M00 (((SVec4 *) PSX_SPAD(0x1F80002C))->x)
#define TAIL_M01 (((SVec4 *) PSX_SPAD(0x1F80002E))->x)
#define TAIL_M02 (((SVec4 *) PSX_SPAD(0x1F800030))->x)
#define TAIL_M10 (((SVec4 *) PSX_SPAD(0x1F800032))->x)
#define TAIL_M11 (((SVec4 *) PSX_SPAD(0x1F800034))->x)
#define TAIL_M12 (((SVec4 *) PSX_SPAD(0x1F800036))->x)
#define TAIL_M20 (((SVec4 *) PSX_SPAD(0x1F800038))->x)
#define TAIL_M21 (((SVec4 *) PSX_SPAD(0x1F80003A))->x)
#define TAIL_M22 (((SVec4 *) PSX_SPAD(0x1F80003C))->x)

static __inline__ void loadMatrix(MATRIX *matrix)
{
    gte_SetRotMatrix(matrix);
    gte_SetTransMatrix(matrix);
}

static __inline__ void setTailPoint(SVec4 *point, s32 x)
{
    *(s32 *) &point->x = 0;
    point->x = x;
}

static __inline__ void moveTail(SVec4 *p, Vec3 *out)
{
    gte_ldv0(p);
    gte_rtv0tr();
    gte_stlvnl(out);
}

#endif /* TAIL_H */
