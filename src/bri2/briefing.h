#ifndef BRI2_BRIEFING_H
#define BRI2_BRIEFING_H

#include "bri2.h"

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
    /* 0x2C */ u8 pad2C[0x4];
} Bri2Obj_801215FC; /* size 0x30 */

typedef struct
{
    /* 0x0 */ Vec3 center;
    /* 0xC */ Star stars[0x80];
} StarField;

extern Image D_80120160;

void func_80121CE4(void *arg0);
void *func_80121D50(void *arg0);
void func_8012269C(void);
void func_80121E54(StarField *field);
void func_801215FC(Bri2Obj_801215FC *obj);
void func_80121AA0(Bri2Obj_801215FC *obj);

#endif /* BRI2_BRIEFING_H */
