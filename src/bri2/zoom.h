#ifndef BRI2_ZOOM_H
#define BRI2_ZOOM_H

#include "bri2.h"

typedef struct
{
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ s32 unk4;
} Bri2Obj_80120E48; /* size 0x8? */

/* a frame that opens from a point to the whole screen */
typedef struct
{
    /* 0x00 */ s32 x[4];
    /* 0x10 */ s32 y[4];
    /* 0x20 */ s32 targetX;
    /* 0x24 */ s32 targetY;
    /* 0x28 */ s32 state;
    /* 0x2C */ s32 timer;
} Bri2Zoom; /* size 0x30 */

/* corners of a screen area as four x, y pairs of 32-bit values */
typedef struct
{
    /* 0x00 */ u16 left, pad2;
    /* 0x04 */ u16 right, pad6;
    /* 0x08 */ u8 pad8[0x8];
    /* 0x10 */ u16 top, pad12;
    /* 0x14 */ u8 pad14[0x4];
    /* 0x18 */ u16 bottom, pad1A;
} ScreenBox;

extern u8 D_80120E3C[];
extern Bri2Obj_80120E48 D_80120E48;

void func_80128534(Bri2Zoom *arg0);
void *func_80128670(void *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_80128264(Bri2Zoom *obj);

#endif /* BRI2_ZOOM_H */
