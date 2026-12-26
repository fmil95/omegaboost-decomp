#ifndef BRI1_RESULT_PANEL_H
#define BRI1_RESULT_PANEL_H

#include "bri1.h"

/* line through five points; the PsyQ header stops at four */
typedef struct
{
    u32 tag;
    u8 r0, g0, b0, code;
    s16 x0, y0;
    s16 x1, y1;
    s16 x2, y2;
    s16 x3, y3;
    s16 x4, y4;
    u32 pad;
} LINE_F5;

extern Image D_80120D74;
extern u8 D_80120D80[];
extern u8 D_80120D90[];
extern u8 D_80120D94[];
extern u8 D_80120D98[];
extern u8 D_80120DA4[];
extern u8 D_80120DB0[];

void func_80127620(ResultPanel *arg0);
void *func_80127B60(void *arg0, Obj8_6 *arg1, s32 arg2, s32 arg3);
void func_801276F0(ResultPanel *obj);

#endif /* BRI1_RESULT_PANEL_H */
