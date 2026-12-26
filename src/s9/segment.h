#ifndef S9_SEGMENT_H
#define S9_SEGMENT_H

#include "s9.h"

typedef struct
{
    /* 0x00 */ u8 pad0[2];
    /* 0x02 */ u16 count;
} S9SlotSet;

/* hangs from one of the slots of the boss and pulls it around */
typedef struct
{
    /* 0x00 */ Vec3 pos;
    /* 0x0C */ S9SlotSet *set;
    /* 0x10 */ s32 slot;
    /* 0x14 */ S9Slot *slots;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ u8 node[0x10];
    /* 0x2C */ s32 unk2C;
    /* 0x30 */ s32 unk30;
    /* 0x34 */ s32 step;
    /* 0x38 */ union
    {
        s32 swingX;
        s32 timer;
    } u;
    /* 0x3C */ s32 swingY;
    /* 0x40 */ s32 delay;
    /* 0x44 */ s32 unk44;
    /* 0x48 */ s32 health;
    /* 0x4C */ s32 mode;
    /* 0x50 */ s32 voice;
    /* 0x54 */ Vec3 color[3]; /* a spring for each of red, green and blue */
} S9SlotMark; /* size 0x78 */

extern u8 D_80124368[];
extern Vec3 D_801243A0;
extern u8 D_801243AC[];
extern FlatSprite D_80124420;
extern s32 D_801243B8[];
extern CVECTOR D_801243DC;
extern CVECTOR D_801243F4;

void func_80134A6C(void *arg0);
void func_801361B4(S9SlotMark *obj);
void func_801365D8(S9SlotMark *obj);
void func_801354A4(S9SlotMark *obj);
void func_8013597C(S9SlotMark *obj);
void func_80134C40(S9SlotMark *obj);

#endif /* S9_SEGMENT_H */
