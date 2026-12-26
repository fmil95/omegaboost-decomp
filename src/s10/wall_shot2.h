#ifndef S10_WALL_SHOT2_H
#define S10_WALL_SHOT2_H

#include "s10.h"

typedef struct
{
    /* 0x00 */ u32 unk0;
    /* 0x04 */ u32 unk4;
} S10Obj_8012760C; /* size 0x8? */

extern u8 D_80121660[];
extern u8 D_8012166C[];
extern s32 D_80121674[];

void func_8012760C(void *arg0, Vec3 *arg1, S10Obj_8012760C *arg2);
void func_8012774C(S10Obj_8012774C *arg0);
void func_80127934(s32 arg0);

#endif /* S10_WALL_SHOT2_H */
