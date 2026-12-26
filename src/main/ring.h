#ifndef MAIN_RING_H
#define MAIN_RING_H

#include "main.h"

typedef struct
{
    /* 0x00 */ u8 pad0[0x10];
    /* 0x10 */ s32 size;
    /* 0x14 */ s32 speed;
    /* 0x18 */ u8 pad18[0x8];
    /* 0x20 */ s32 timer;
} Obj_800735A0;

typedef struct
{
    /* 0x00 */ Vec3 origin;
    /* 0x0C */ void *pos;
    /* 0x10 */ s32 size;
    /* 0x14 */ s32 speed;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ s32 unk1C;
    /* 0x20 */ s32 timer;
} Obj_80073478; /* size 0x24 */

/* the scratchpad while a ring of light is drawn */
typedef struct
{
    /* 0x00 */ DVECTOR outer;
    /* 0x04 */ DVECTOR inner;
    /* 0x08 */ DVECTOR firstOuter;
    /* 0x0C */ DVECTOR firstInner;
    /* 0x10 */ DVECTOR corners[4];
    /* 0x20 */ s32 depth;
    /* 0x24 */ s32 sine;
    /* 0x28 */ s32 cosine;
    /* 0x2C */ u32 angle;
    /* 0x30 */ s32 size;
    /* 0x34 */ s32 width;
    /* 0x38 */ s32 color;
    /* 0x3C */ s32 timer;
} RingScratch;

void func_800735A0(Obj_800735A0 *arg0);
void func_80072A88(Obj_80073478 *arg0);
void func_80073478(void *arg0, void *pos, Obj_80073478_2 *arg2);
void func_8007350C(void *arg0, void *pos, Obj_80073478_2 *arg2, s32 size);
void func_800733D0(void *arg0, Vec3 *pos, Obj_80073478_2 *arg2);

#endif /* MAIN_RING_H */
