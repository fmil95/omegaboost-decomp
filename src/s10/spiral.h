#ifndef S10_SPIRAL_H
#define S10_SPIRAL_H

#include "s10.h"

typedef struct
{
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ u8 unk4;
} S10Obj_801213DC; /* size 0x5? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x28];
    /* 0x28 */ void *unk28;
} S10Obj_801264C0; /* size 0x2C? */

typedef struct
{
    /* 0x00 */ Vec3 pos;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ u32 angle;
    /* 0x14 */ u8 pad14[0xC];
    /* 0x20 */ Trail trail;
    /* 0x34 */ Glow glow;
    /* 0x50 */ s32 step;
    /* 0x54 */ s32 timer;
    /* 0x58 */ s32 exploded;
} S10Spiral;

extern S10Obj_801213DC D_801213DC;

void func_80125FD8(void *arg0, Vec3 *arg1);
void func_8012646C(S10Spiral *arg0);
void func_801264C0(S10Obj_801264C0 *arg0);
void func_80126148(S10Spiral *obj);

#endif /* S10_SPIRAL_H */
