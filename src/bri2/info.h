#ifndef BRI2_INFO_H
#define BRI2_INFO_H

#include "bri2.h"

typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10[5];
} Bri2Body_80127EC8; /* size 0x24 */

typedef struct
{
    /* 0x00 */ u8 pad0[0x8];
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ s32 unk1C;
} Bri2Obj_80127B90; /* size 0x20? */

typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ u8 padC[0x4];
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ s32 unk1C;
} Bri2Obj_80127D28; /* size 0x20? */

extern u8 D_80120D34[];
extern u8 D_80120D3C[];
extern u8 D_80120D40[];
extern u8 D_80120D44[];
extern u8 D_80120D7C[];
extern u8 D_80120D88[];
extern u8 D_80120D94[];
extern u8 D_80120DA0[];

void func_80127B90(Bri2Obj_80127B90 *arg0);
void func_80127D28(Bri2Obj_80127D28 *arg0);
void *func_80127EC8(Bri2Obj_80122D90 *arg0, s32 arg1);
void func_80127F3C(s32 arg0, s32 arg1, s32 arg2);
void func_80128000(s32 arg0, s32 arg1, s32 arg2);
void func_801280C4(s32 arg0, s32 arg1, s32 arg2);
void func_80128188(s32 arg0, s32 arg1, s32 arg2);

#endif /* BRI2_INFO_H */
