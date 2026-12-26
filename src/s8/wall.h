#ifndef S8_WALL_H
#define S8_WALL_H

#include "s8.h"

/* wall of light that opens at a point: height and width follow the target like springs */
typedef struct
{
    /* 0x00 */ Vec3 pos;
    /* 0x0C */ u8 glow[0x10];
    /* 0x1C */ s32 heightAccel;
    /* 0x20 */ s32 heightSpeed;
    /* 0x24 */ s32 height;
    /* 0x28 */ s32 widthAccel;
    /* 0x2C */ s32 widthSpeed;
    /* 0x30 */ s32 width;
    /* 0x34 */ s32 state;
    /* 0x38 */ s32 timer;
} S8Obj_80123258;

/* the scratchpad while the wall is drawn */
typedef struct
{
    /* 0x00 */ SVECTOR points[12];
    /* 0x60 */ DVECTOR corners[4];
    /* 0x70 */ s32 shift;
    /* 0x74 */ s32 width;
    /* 0x78 */ s32 height;
    /* 0x7C */ s32 inner;
    /* 0x80 */ s32 outer;
    /* 0x84 */ s32 fill;
    /* 0x88 */ s32 mode;
    /* 0x8C */ s32 depth;
} WallScratch;

#define WALL_SCRATCH ((WallScratch *) PSX_SPAD(0x1F800000))

/* quad of four colours that brings its own texture page word */
typedef struct
{
    u32 tag;
    s32 mode;
    s32 color0;
    s32 xy0;
    s32 color1;
    s32 xy1;
    s32 color2;
    s32 xy2;
    s32 color3;
    s32 xy3;
} WallQuad;

typedef struct
{
    u32 tag;
    s32 color;
    s32 xy0;
    s32 xy1;
    s32 xy2;
    s32 xy3;
} WallFlat;

typedef struct
{
    s32 xy0;
    s32 xy1;
    s32 xy2;
    s32 xy3;
} WallWords;

extern u8 D_801207A0[];
extern u8 D_801207C4[][4];

void func_80123188(void *arg0);
void func_80123258(S8Obj_80123258 *arg0);
void func_801233C4(S8Obj_80123258 *obj);

#endif /* S8_WALL_H */
