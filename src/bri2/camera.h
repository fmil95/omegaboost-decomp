#ifndef BRI2_CAMERA_H
#define BRI2_CAMERA_H

#include "bri2.h"

typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ s32 unk1C;
    /* 0x20 */ s32 unk20;
    /* 0x24 */ s32 unk24;
    /* 0x28 */ s32 unk28;
    /* 0x2C */ s32 unk2C;
    /* 0x30 */ s32 unk30;
    /* 0x34 */ s32 unk34;
    /* 0x38 */ s32 unk38;
    /* 0x3C */ s32 unk3C;
} Bri2Obj_801226A4; /* size 0x40 */

typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ void *title;
    /* 0x08 */ void *box;
    /* 0x0C */ Motion motion;
    /* 0x30 */ s32 voice;
    /* 0x34 */ s32 unk34;
    /* 0x38 */ s32 timer;
    /* 0x3C */ s32 state;
} Bri2Camera; /* size 0x40 */

void *func_80122C34(void *arg0, s32 unused);
void func_80122CB4(Bri2Obj_801226A4 *arg0);
void func_801226A4(Bri2Camera *obj);

#endif /* BRI2_CAMERA_H */
