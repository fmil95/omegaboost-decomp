#ifndef BRI2_RESULT_PANEL_H
#define BRI2_RESULT_PANEL_H

#include "bri2.h"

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

extern Image D_8012129C;
extern u8 D_801212A8[];
extern u8 D_801212B8[];
extern u8 D_801212BC[];
extern u8 D_801212C0[];
extern u8 D_801212CC[];
extern u8 D_801212D8[];

void func_80129040(ResultPanel *arg0);
void *func_80129580(void *arg0, Obj8_6 *arg1, s32 arg2, s32 arg3);
void func_80129110(ResultPanel *obj);

#endif /* BRI2_RESULT_PANEL_H */
