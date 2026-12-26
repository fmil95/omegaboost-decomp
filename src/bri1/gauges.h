#ifndef BRI1_GAUGES_H
#define BRI1_GAUGES_H

#include "bri1.h"

typedef struct
{
    /* 0x00 */ s32 x;
    /* 0x04 */ s32 y;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ u8 r[3];
    /* 0x17 */ u8 g[3];
    /* 0x1A */ u8 b[3];
} Bri1Body_80126C64; /* size 0x20 */

typedef struct
{
    s32 y;
} Bri1ScratchY;

typedef struct
{
    s32 y;
    s32 state;
} Bri1Body_8012675C;

typedef struct
{
    /* 0x00 */ u8 pad0[8];
    /* 0x08 */ s32 state;
    /* 0x0C */ s32 timer;
    /* 0x10 */ s32 frame;
    /* 0x14 */ s8 levels[3];
} Bri1Alarm; /* size 0x18 */

/* corners and colours of a row of triangles, kept in the scratchpad */
typedef struct
{
    s32 x[3];
    s32 y[3];
    u8 r[3];
    u8 g[3];
    u8 b[3];
} TriangleScratch;

extern u8 D_80120808[];
extern u8 D_80120814[];
extern u8 D_80120820[];
extern s32 D_80127CE4;

void func_80126468(Obj18_4 *arg0);
void func_801265B0(Obj18_4 *arg0);
void *func_80126704(void *arg0, s32 arg1);
void func_8012675C(Bri1Body_8012675C *arg0);
void *func_80126830(void *arg0, s32 arg1);
void func_8012687C(ObjC_10 *arg0);
void func_801268EC(Bri1Alarm *arg0);
void *func_80126C64(void *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_80126A38(Bri1Body_80126C64 *obj);

#endif /* BRI1_GAUGES_H */
