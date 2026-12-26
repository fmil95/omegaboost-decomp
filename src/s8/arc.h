#ifndef S8_ARC_H
#define S8_ARC_H

#include "s8.h"

typedef struct
{
    /* 0x00 */ u8 pad0[0x8];
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
} S8Obj_80127B98; /* size 0x18? */

/* an electric arc between a boss and one of its arms */
typedef struct
{
    /* 0x00 */ Vec3 length; /* spring: accel, speed, position */
    /* 0x0C */ Vec3 end;
    /* 0x18 */ Vec3 middle;
    /* 0x24 */ SVec4 local;
    /* 0x2C */ HitBox box;
    /* 0x48 */ s32 owner;
    /* 0x4C */ s32 delay;
    /* 0x50 */ s32 side;
} S8Arc;

extern u8 D_80120C14[];
extern s32 D_80120C1C[];
extern u8 D_80120C08[];

void func_80127B1C(S8Obj_80127B1C *arg0, s32 arg1, s32 arg2);
void func_80127B98(S8Obj_80127B98 *arg0, Vec3 *arg1);
void func_801277A4(S8Arc *obj, Vec3 *from, MATRIX *matrix);

#endif /* S8_ARC_H */
