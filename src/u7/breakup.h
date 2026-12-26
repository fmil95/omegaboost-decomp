#ifndef U7_BREAKUP_H
#define U7_BREAKUP_H

#include "u7.h"

typedef struct
{
    /* 0x00 */ void *unk0;
    /* 0x04 */ Vec3 *unk4;
    /* 0x08 */ u8 pad8[0x8];
} U7Obj_8012D63C; /* size 0x10 */

typedef struct
{
    /* 0x00 */ Vec3 accel;
    /* 0x0C */ Vec3 speed;
    /* 0x18 */ Vec3 pos;
} U7Kick;

typedef struct
{
    /* 0x0 */ SVec4 *angles;
    /* 0x4 */ U7Kick *kick;
    /* 0x8 */ SVec4 step;
} U7Drift; /* size 0x10 */

extern s32 D_80121B3C[];
extern s32 D_80121B54[];
extern s32 D_80121B6C[];
extern s32 D_80121B80[];

void func_8012D490(s32 *arg0);
void func_8012D4C8(void *arg0, Vec3 *arg1, void *arg2);
s32 func_8012D13C(s32 *timer);
void func_8012D63C(U7Drift *obj);

#endif /* U7_BREAKUP_H */
