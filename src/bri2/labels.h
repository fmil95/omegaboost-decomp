#ifndef BRI2_LABELS_H
#define BRI2_LABELS_H

#include "bri2.h"

typedef struct
{
    /* 0x000 */ s16 unk0;
    /* 0x002 */ s16 unk2;
    /* 0x004 */ s32 unk4;
    /* 0x008 */ u8 pad8[0x4];
    /* 0x00C */ s32 unkC;
    /* 0x010 */ s32 unk10;
    /* 0x014 */ u8 pad14[0x4];
    /* 0x018 */ s32 unk18;
    /* 0x01C */ u8 pad1C[0x4];
    /* 0x020 */ s32 unk20;
} BRI2Body_801275DC;

typedef struct
{
    /* 0x00 */ u16 unk0;
    /* 0x02 */ u16 unk2;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
} Bri2Obj_801277A4; /* size 0x10? */

typedef struct
{
    /* 0x00 */ u16 unk0;
    /* 0x02 */ u16 unk2;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ s32 unk1C;
    /* 0x20 */ s32 unk20;
} Bri2Obj_801273D0; /* size 0x24 */

extern u8 D_80120BC0[];
extern u8 D_80120BCC[];
extern u8 D_80120BD0[];

void func_801273D0(Bri2Obj_801273D0 *arg0);
void func_801275DC(BRI2Body_801275DC *arg0);
void *func_801277A4(Bri2Obj_80122D90 *arg0, Bri2Obj_801277A4 *arg1, s32 arg2);

#endif /* BRI2_LABELS_H */
