#ifndef U5_RINGS_H
#define U5_RINGS_H

#include "u5.h"

typedef struct
{
    s16 m[3][3];
    s16 pad;
    s32 t[3];
} U5Matrix;

typedef struct
{
    /* 0x00 */ U5Matrix matrix;
    /* 0x20 */ s32 count;
    /* 0x24 */ void *model;
    /* 0x28 */ Vec3 *points;
    /* 0x2C */ Glow *boxes;
    /* 0x30 */ s32 startAngle;
    /* 0x34 */ s32 angle;
    /* 0x38 */ s32 step;
    /* 0x3C */ s32 z;
    /* 0x40 */ void *offsets;
    /* 0x44 */ s32 timer;
    /* 0x48 */ s32 turns;
    /* 0x4C */ s32 delay;
    /* 0x50 */ s32 mode;
    /* 0x54 */ Motion spin;
    /* 0x78 */ s32 phase;
    /* 0x7C */ s32 pull;
    /* 0x80 */ s32 drag;
} U5Ring;

typedef struct
{
    /* 0x0 */ s32 count;
    /* 0x4 */ s32 *sizes;
    /* 0x8 */ void *offsets;
    /* 0xC */ s32 model;
} U5RingType;

typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 angle;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
} U5RingDef;

extern u8 D_8012058C[];
extern U5RingType D_8012055C[];

void func_80123828(Obj28 *arg0);
void func_80123A80(Obj30_2 *arg0);
void func_80122FC0(void *arg0, s32 kind, s32 z, U5RingDef *def);
void func_801232AC();
void func_80123AB8(void);

#endif /* U5_RINGS_H */
