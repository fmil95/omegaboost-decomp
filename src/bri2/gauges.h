#ifndef BRI2_GAUGES_H
#define BRI2_GAUGES_H

#include "bri2.h"

typedef struct
{
    /* 0x00 */ s32 x;
    /* 0x04 */ s32 y;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ u8 r[3];
    /* 0x13 */ u8 g[3];
    /* 0x16 */ u8 b[3];
} Bri2Body_80126F18; /* size 0x1C */

typedef struct
{
    s32 y;
} Bri2ScratchY;

typedef struct
{
    s32 y;
    s32 state;
} Bri2Body_80126A84;

typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 state;
    /* 0x0C */ s32 timer;
    /* 0x10 */ s8 colour[3];
} Bri2Body_80126C14;

typedef struct
{
    s16 *sine;
} Bri2SineTable;

/* corners and colours of a row of triangles, kept in the scratchpad */
typedef struct
{
    s32 x[3];
    s32 y[3];
    u8 r[3];
    u8 g[3];
    u8 b[3];
} TriangleScratch;

extern u8 D_801208C0[];
extern u8 D_801208CC[];
extern u8 D_801208D8[];
extern s32 D_8012A494;

void func_80126790(Obj18_4 *arg0);
void func_801268D8(Obj18_4 *arg0);
void *func_80126A2C(void *arg0, s32 arg1);
void func_80126A84(Bri2Body_80126A84 *arg0);
void *func_80126B58(void *arg0, s32 arg1);
void func_80126BA4(ObjC_10 *arg0);
void func_80126C14(Bri2Body_80126C14 *arg0);
void *func_80126F18(void *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_80126CEC(Bri2Body_80126F18 *obj);

#endif /* BRI2_GAUGES_H */
