#ifndef MAIN_RIBBON_H
#define MAIN_RIBBON_H

#include "main.h"

/* work variables of the ribbons, on the scratchpad */
typedef struct
{
    /* 0x00 */ DVECTOR points[9]; /* the four corners, the middles of the sides and the centre */
    /* 0x24 */ DVECTOR start;
    /* 0x28 */ DVECTOR end;
    /* 0x2C */ s32 startRadius;
    /* 0x30 */ s32 endRadius;
    /* 0x34 */ s32 leftSine;
    /* 0x38 */ s32 leftCosine;
    /* 0x3C */ s32 rightSine;
    /* 0x40 */ s32 rightCosine;
    /* 0x44 */ DVECTOR corners[4];
    /* 0x54 */ s32 shift;
    /* 0x58 */ s32 z;
} RibbonScratch;

extern const u32 D_80014F0C[]; /* quads: the numbers of the four points, then of the colours */

void func_80058558(s32 *colors, Vec3 *pos, SVECTOR *offset, u32 radii);

#endif /* MAIN_RIBBON_H */
