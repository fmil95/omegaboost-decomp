#ifndef S9_BULLET_H
#define S9_BULLET_H

#include "s9.h"

typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ Vec3 speed;
    /* 0x18 */ Vec3 pos;
    /* 0x24 */ s16 unk24;
    /* 0x26 */ s16 unk26;
    /* 0x28 */ s16 unk28;
    /* 0x2C */ s32 timer;
    /* 0x30 */ Glow glow;
} S9Body_80127CFC;

extern u8 D_8012082C[];
extern s32 D_80120838[];
extern s32 D_80120840[];

void func_80127CFC(void *arg0, Vec3 *arg1, s32 *arg2);
void func_80127E54(S9Body_80127CFC *arg0);
void func_80128064(s32 arg0);

#endif /* S9_BULLET_H */
