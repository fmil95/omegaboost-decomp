#ifndef S4_RIBBON_H
#define S4_RIBBON_H

#include "s4.h"

typedef struct
{
    /* 0x00 */ DVECTOR pos;
    /* 0x04 */ DVECTOR left;
    /* 0x08 */ DVECTOR right;
    /* 0x0C */ s16 size;
    /* 0x0E */ s16 isCorner;
    /* 0x10 */ s32 depth;
} RibbonNode; /* size 0x14 */

typedef struct
{
    /* 0x000 */ DVECTOR corners[2];
    /* 0x008 */ DVECTOR last;
    /* 0x00C */ u32 angle;
    /* 0x010 */ RibbonNode nodes[20];
    /* 0x1A0 */ s32 sine;
    /* 0x1A4 */ s32 cosine;
    /* 0x1A8 */ s32 x;
    /* 0x1AC */ s32 y;
    /* 0x1B0 */ s16 width;
    /* 0x1B2 */ s16 height;
    /* 0x1B4 */ s16 isInverted;
    /* 0x1B6 */ s16 isOpen;
    /* 0x1B8 */ s32 size;
    /* 0x1BC */ POLY_G4 *prim;
    /* 0x1C0 */ s32 side;
    /* 0x1C4 */ s32 color;
    /* 0x1C8 */ s32 edgeColor;
    /* 0x1CC */ CVECTOR halfColor;
    /* 0x1D0 */ u32 mode;
    /* 0x1D4 */ s32 count;
    /* 0x1D8 */ Motion *first;
    /* 0x1DC */ s32 offset;
    /* 0x1E0 */ u16 shift;
    /* 0x1E2 */ s16 start;
} RibbonScratch;

#define RIBBON ((RibbonScratch *) PSX_SPAD(0x1F800000))

extern s32 D_80120AA0;

void func_80125F3C(S4Strip *strip, s32 size);

#endif /* S4_RIBBON_H */
