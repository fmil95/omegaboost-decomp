#ifndef S5_HALO_H
#define S5_HALO_H

#include "s5.h"

typedef struct
{
    /* 0x000 */ s32 unk0;
    /* 0x004 */ s32 unk4;
    /* 0x008 */ s32 depth;
    /* 0x00C */ s32 unkC;
    /* 0x010 */ s32 unk10;
    /* 0x014 */ s32 unk14;
    /* 0x018 */ s32 timer;
    /* 0x01C */ Glow glows[16];
    /* 0x1DC */ Vec3 points[16];
} S5Body_8012B138; /* size 0x29C */

typedef struct
{
    s32 unk0;
    s32 unk4;
    s32 depth;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 timer;
    Glow glows[16];
    Vec3 points[16];
} RingBody;

/* ring that opens around a point, 32 quads that fade from one edge to the other */
typedef struct
{
    /* 0x00 */ DVECTOR from; /* on the outer edge */
    /* 0x04 */ DVECTOR to; /* on the inner edge */
    /* 0x08 */ DVECTOR firstFrom;
    /* 0x0C */ DVECTOR firstTo;
    /* 0x10 */ DVECTOR corners[4];
    /* 0x20 */ s32 unk20;
    /* 0x24 */ s32 sine;
    /* 0x28 */ s32 cosine;
    /* 0x2C */ u32 angle;
    /* 0x30 */ s32 shift;
    /* 0x34 */ s32 mode;
    /* 0x38 */ s32 radius;
    /* 0x3C */ s32 width;
    /* 0x40 */ s32 inner;
    /* 0x44 */ s32 outer;
} HaloScratch;

#define HALO_SCRATCH ((HaloScratch *) PSX_SPAD(0x1F800000))

/* quad that brings its own texture page word */
typedef struct
{
    /* 0x00 */ u32 tag;
    /* 0x04 */ s32 mode;
    /* 0x08 */ s32 color0;
    /* 0x0C */ s32 xy0;
    /* 0x10 */ s32 color1;
    /* 0x14 */ s32 xy1;
    /* 0x18 */ s32 color2;
    /* 0x1C */ s32 xy2;
    /* 0x20 */ s32 color3;
    /* 0x24 */ s32 xy3;
} HaloQuad;

extern u8 D_80121338[];
extern s32 D_80121330[2];

void func_8012B138(void *arg0, s32 arg1);
void func_8012B248(RingBody *arg0);
void func_8012B38C(RingBody *obj);

#endif /* S5_HALO_H */
