#ifndef S8_BLADE_H
#define S8_BLADE_H

#include "s8.h"

typedef struct
{
    /* 0x00 */ Motion motion;
    /* 0x24 */ Motion spin;
    /* 0x48 */ s32 roll;
    /* 0x4C */ s32 life;
    /* 0x50 */ s32 age;
    /* 0x54 */ Glow glow;
    /* 0x70 */ Matrix matrix;
} S8Blade; /* size 0x90 */

extern s16 D_80120868[][2];
extern s32 D_801208A8[];
extern u8 D_801208C8[];
extern u8 D_801208E0[];
extern u8 D_801208F8[];
extern u8 D_80120904[];

void func_80123D54(void *arg0, Vec3 *arg1, Vec3 *arg2);
void func_801243F8(S8Blade *arg0);
void func_80123EA0(S8Blade *obj);

#endif /* S8_BLADE_H */
