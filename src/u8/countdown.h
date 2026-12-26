#ifndef U8_COUNTDOWN_H
#define U8_COUNTDOWN_H

#include "u8.h"

typedef struct
{
    /* 0x00 */ s32 modelA;
    /* 0x04 */ s32 modelB;
    /* 0x08 */ u8 *unk8;
} U8Part_8012AAD4;

typedef struct
{
    /* 0x00 */ U8Part_8012AAD4 parts[4];
    /* 0x30 */ s32 unk30;
    /* 0x34 */ s32 unk34;
    /* 0x38 */ s32 unk38;
    /* 0x3C */ s32 unk3C;
    /* 0x40 */ s32 unk40;
    /* 0x44 */ s32 unk44;
    /* 0x48 */ s32 unk48;
} U8Body_8012AAD4;

typedef struct
{
    /* 0x00 */ Motion motion;
    /* 0x24 */ Vec3 push;
    /* 0x30 */ u8 pad30[0x14];
    /* 0x44 */ s32 radius;
} S9Mover;

extern u8 D_80128D48[];
extern void *D_8012AF90;
extern u8 D_80128D78[];

void func_8012AAD4(void *arg0);
void func_8012ABE4(U8Part_8012AAD4 *parts);
void func_8012AF88(void);
s32 func_8012AA10(S9Mover *obj);

#endif /* U8_COUNTDOWN_H */
