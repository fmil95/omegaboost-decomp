#ifndef S1_DRUM_H
#define S1_DRUM_H

#include "s1.h"

typedef struct
{
    /* 0x000 */ Motion motion;
    /* 0x024 */ Vec3 push;
    /* 0x030 */ Vec3 points[16];
    /* 0x0F0 */ Glow boxes[16];
    /* 0x2B0 */ s32 timer;
} S1Ring; /* size 0x2B4? */

typedef struct
{
    /* 0x000 */ u8 pad0[0x39C];
    /* 0x39C */ s16 *sines;
} S1Scratch;

/* drum of glowing quads around a point */
typedef struct
{
    /* 0x00 */ u8 pad0[0x24];
    /* 0x24 */ DVECTOR corners[4];
    /* 0x34 */ s32 width;
    /* 0x38 */ s32 height;
    /* 0x3C */ s32 mode;
    /* 0x40 */ s32 shift;
    /* 0x44 */ s32 inner;
    /* 0x48 */ s32 outer;
    /* 0x4C */ s32 z;
    /* 0x50 */ s32 row;
} DrumScratch;

#define DRUM_SCRATCH ((DrumScratch *) PSX_SPAD(0x1F800000))

/* quad of four colours with its own draw mode */
typedef struct
{
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 mode;
    /* 0x08 */ u8 r0, g0, b0, code;
    /* 0x0C */ s16 x0, y0;
    /* 0x10 */ u8 r1, g1, b1, pad1;
    /* 0x14 */ s16 x1, y1;
    /* 0x18 */ u8 r2, g2, b2, pad2;
    /* 0x1C */ s16 x2, y2;
    /* 0x20 */ u8 r3, g3, b3, pad3;
    /* 0x24 */ s16 x3, y3;
} ModeQuad;

extern SVECTOR D_80120D94[5][17];

void func_801228FC(S1Ring *arg0);
void func_80122658(void *arg0, Vec3 *pos);
void func_80122CAC(S1Ring *obj);

#endif /* S1_DRUM_H */
