#ifndef MAIN_FRAME_H
#define MAIN_FRAME_H

#include "main.h"

typedef struct
{
    /* 0x0 */ s32 state;
    /* 0x4 */ s32 timer;
} Obj_80034BE0;

typedef struct
{
    /* 0x00 */ Vec3 points[4];
    /* 0x30 */ TextPos unk30[4];
    /* 0x40 */ TextPos unk40[4];
} Obj_8003443C; /* size 0x50 */

/* the corners of the two boxes and the colours they are drawn with: in the scratchpad */
typedef struct
{
    /* 0x00 */ TextPos points[8];
    /* 0x20 */ s32 color;
    /* 0x24 */ s32 edgeColor;
    /* 0x28 */ s32 tpage;
} BoxWork;

typedef struct
{
    u_long tag;
    u_long tpage;
    u_char r0, g0, b0, code;
    short x0, y0;
    u_char r1, g1, b1, pad1;
    short x1, y1;
    u_char r2, g2, b2, pad2;
    short x2, y2;
    u_char r3, g3, b3, pad3;
    short x3, y3;
} BoxQuad; /* size 0x28 */

extern const u8 D_80012738[4][4];

void func_80034BE0();
void func_80034CB8(void);
void func_80034BA4(void *arg0);
void func_8003443C(void *arg0);
void func_8003459C(Obj_8003443C *arg0);
void func_80034970(Obj_8003443C *arg0);

#endif /* MAIN_FRAME_H */
