#ifndef S6_SHELL_H
#define S6_SHELL_H

#include "s6.h"

typedef struct
{
    /* 0x00 */ u32 unk0;
    /* 0x04 */ u32 unk4;
} S6Obj_80129ACC; /* size 0x8? */

extern u8 D_80120CF8[];

void func_80129ACC(void *arg0, Vec3 *arg1, S6Obj_80129ACC *arg2);
void func_80129BE8(Obj4C *arg0);
void func_80129D50(Obj4C *arg0);

#endif /* S6_SHELL_H */
