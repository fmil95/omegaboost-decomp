#ifndef MAIN_ROUND_BEAM_H
#define MAIN_ROUND_BEAM_H

#include "main.h"

/* work variables of the beams with round ends, on the scratchpad */
typedef struct
{
    /* 0x00 */ s32 shift;
    /* 0x04 */ s32 startRadius;
    /* 0x08 */ s32 endRadius;
    /* 0x0C */ s32 angle;
    /* 0x10 */ DVECTOR start;
    /* 0x14 */ DVECTOR end;
    /* 0x18 */ DVECTOR center;
    /* 0x1C */ DVECTOR points[12]; /* ten around the ends, then the ends */
    /* 0x4C */ DVECTOR corners[4];
    /* 0x5C */ s32 colors[3];
    /* 0x68 */ s32 startColor;
    /* 0x6C */ s32 endColor;
    /* 0x70 */ s32 z;
    /* 0x74 */ s32 depth;
    /* 0x78 */ SVECTOR *offset;
    /* 0x7C */ u32 radii;
    /* 0x80 */ s32 dx;
    /* 0x84 */ s32 dy;
    /* 0x88 */ s32 radius;
    /* 0x8C */ s32 sine;
    /* 0x90 */ s32 cosine;
    /* 0x94 */ DVECTOR size;
} BeamScratch;

/* work variables of the beams with round ends, on the scratchpad */
typedef struct
{
    /* 0x00 */ s32 shift;
    /* 0x04 */ s32 startRadius;
    /* 0x08 */ s32 endRadius;
    /* 0x0C */ s32 angle;
    /* 0x10 */ DVECTOR start;
    /* 0x14 */ DVECTOR end;
    /* 0x18 */ DVECTOR center;
    /* 0x1C */ DVECTOR points[15]; /* ten around the ends, then the ends */
    /* 0x58 */ DVECTOR corners[4];
    /* 0x68 */ s32 colors[3];
    /* 0x74 */ s32 startColor;
    /* 0x78 */ s32 endColor;
    /* 0x7C */ s32 z;
    /* 0x80 */ s32 depth;
    /* 0x84 */ SVECTOR *offset;
    /* 0x88 */ u32 radii;
    /* 0x8C */ s32 dx;
    /* 0x90 */ s32 dy;
    /* 0x94 */ s32 radius;
    /* 0x98 */ s32 sine;
    /* 0x9C */ s32 cosine;
    /* 0xA0 */ DVECTOR size;
} WideBeamScratch;

extern const u32 D_80014FA8[]; /* quads: the numbers of the four points, then of the colours */
extern const u32 D_80014FD8[];

void func_8005911C(s32 *colors, Vec3 *pos, SVECTOR *offset, s32 radii);
void func_80059ADC(s32 *colors, Vec3 *pos, SVECTOR *offset, s32 radii);

#endif /* MAIN_ROUND_BEAM_H */
