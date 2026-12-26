#ifndef U5_BEAM_H
#define U5_BEAM_H

#include "u5.h"

/* disc that glows from its middle, turned to where the player flies */
typedef struct
{
    /* 0x00 */ s32 shift;
    /* 0x04 */ DVECTOR corners[4];
    /* 0x14 */ s32 z;
    /* 0x18 */ DVECTOR size;
    /* 0x1C */ s32 mode;
    /* 0x20 */ s32 inner;
    /* 0x24 */ s32 outer;
    /* 0x28 */ Vec3 pos;
} GlowScratch;

#define GLOW_SCRATCH ((GlowScratch *) PSX_SPAD(0x1F800000))
#define GLOW_X (((Vec3 *) PSX_SPAD(0x1F800028))->x)
#define GLOW_Y (((Vec3 *) PSX_SPAD(0x1F80002C))->x)
#define GLOW_Z (((Vec3 *) PSX_SPAD(0x1F800030))->x)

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

extern SVECTOR D_80120170;
extern SVECTOR D_80120178[];

void func_801216A8(void *arg0);
void func_801216E0(void);
void func_80120EE4(void *arg0);

#endif /* U5_BEAM_H */
