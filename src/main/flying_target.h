#ifndef MAIN_FLYING_TARGET_H
#define MAIN_FLYING_TARGET_H

#include "main.h"

/* a loop of pictures: moves by the scroll speed and ends after `count` */
typedef struct
{
    /* 0x00 */ u8 pad0[0x8];
    /* 0x08 */ s32 y;
    /* 0x0C */ s32 count;
    /* 0x10 */ u8 *frames;
    /* 0x14 */ s32 frame;
    /* 0x18 */ s32 unk18;
} Obj_80065208;

typedef struct
{
    /* 0x00 */ Vec3 pos;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ u32 unk18;
} Obj_80065094; /* size 0x1C */

/* something that flies along a line and can be hit */
typedef struct
{
    /* 0x00 */ Vec3 accel;
    /* 0x0C */ Vec3 speed;
    /* 0x18 */ Vec3 pos;
    /* 0x24 */ Vec3 lastPos;
    /* 0x30 */ Glow glow;
    /* 0x4C */ s32 unk4C;
    /* 0x50 */ s32 time;
    /* 0x54 */ s32 unk54;
    /* 0x58 */ s32 unk58;
} FlyingTarget; /* size 0x5C */

typedef struct
{
    /* 0x00 */ u8 pad0[0x18];
    /* 0x18 */ Vec3 unk18;
    /* 0x24 */ Vec3 unk24;
} Obj_80064EBC;

extern const char D_80016690[];

void func_80065208(Obj_80065208 *arg0);
void func_80065240(Obj_80065208 *arg0);
void func_800651B0(Obj_80065208 *arg0);
void func_8006514C(Obj_80065208 *arg0);
void func_80065094(void *arg0, Vec3 *pos, s32 arg2, s32 arg3);
void func_80064FCC(void *arg0, Vec3 *pos, s32 arg2, s32 arg3);
void func_80064A84(FlyingTarget *arg0);
void func_800647E4(Vec3 *pos, Vec3 *speed);
void func_80064934(Vec3 *pos, Vec3 *speed);
void func_80064EBC(Obj_80064EBC *arg0);
int main(void);
void func_80064F04(void *arg0, Vec3 *pos, const void *arg2, s32 arg3);

#endif /* MAIN_FLYING_TARGET_H */
