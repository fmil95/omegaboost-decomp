#ifndef MAIN_SHOT_GAUGE_H
#define MAIN_SHOT_GAUGE_H

#include "main.h"

typedef struct
{
    /* 0x00 */ u8 pad0[0x84];
    /* 0x84 */ s32 unk84;
    /* 0x88 */ u8 pad88[0xC];
    /* 0x94 */ s32 unk94;
} Obj_80061798;

typedef struct
{
    /* 0x00 */ u8 pad0[0x10];
    /* 0x10 */ s32 count;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ u8 pad1C[0x4C];
    /* 0x68 */ u32 phase;
    /* 0x6C */ s32 glow;
} ShotGauge;

typedef struct
{
    /* 0x0 */ s32 xy[4];
} Corners;

typedef struct
{
    /* 0x00 */ u32 tag;
    /* 0x04 */ s32 color;
    /* 0x08 */ Corners corners;
} BarPacket; /* size 0x18 */

/* scratchpad: the bars that are left to draw */
typedef struct
{
    /* 0x00 */ s32 color;
    /* 0x04 */ s32 high;
    /* 0x08 */ s32 full;
    /* 0x0C */ s32 count;
    /* 0x10 */ TextPos corners[4];
} BarWork;

void func_80061798(Obj_80061798 *arg0);
void func_80061598(ShotGauge *arg0);

#endif /* MAIN_SHOT_GAUGE_H */
