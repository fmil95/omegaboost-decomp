#ifndef U9_HOMING_H
#define U9_HOMING_H

#include "u9.h"

typedef struct
{
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ u8 unk4;
} U9Obj_8012079C; /* size 0x5? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ s32 unk4;
    /* 0x08 */ void *unk8;
    /* 0x0C */ u8 padC[0x4];
    /* 0x10 */ u16 unk10;
} U9Obj_80121AE0; /* size 0x12? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x70];
    /* 0x70 */ s32 unk70;
} U9Obj_8012226C; /* size 0x74? */

extern U9Obj_8012079C D_8012079C;

void func_80121AE0(void *arg0, Vec3 *arg1);
void func_80122230(Obj8C *arg0);
void func_8012226C(U9Obj_8012226C *arg0);
void func_80121C8C(HomingShot *obj);

#endif /* U9_HOMING_H */
