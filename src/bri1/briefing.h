#ifndef BRI1_BRIEFING_H
#define BRI1_BRIEFING_H

#include "bri1.h"

typedef struct
{
    /* 0x00 */ s32 step;
    /* 0x04 */ s32 timer;
    /* 0x08 */ s32 x;
    /* 0x0C */ s32 width;
    /* 0x10 */ s32 y;
    /* 0x14 */ s32 height;
    /* 0x18 */ void *part18;
    /* 0x1C */ void *part1C;
    /* 0x20 */ void *part20;
    /* 0x24 */ void *part24;
    /* 0x28 */ void *part28;
    /* 0x2C */ void *part2C;
    /* 0x30 */ s32 voice;
} Bri1Obj_80120F24; /* size 0x34 */

typedef struct
{
    /* 0x0 */ Vec3 center;
    /* 0xC */ Star stars[0x80];
} StarField;

extern Image D_80120158;

void func_8012158C(void *arg0);
void *func_80121600(void *arg0);
void func_80121F4C(void);
void func_80121704(StarField *field);
void func_80120F24(Bri1Obj_80120F24 *obj);
void func_8012134C(Bri1Obj_80120F24 *obj);

#endif /* BRI1_BRIEFING_H */
