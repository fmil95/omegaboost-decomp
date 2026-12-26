#ifndef S4_BOSS_H
#define S4_BOSS_H

#include "s4.h"

typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ s32 unk1C;
    /* 0x20 */ s32 unk20;
    /* 0x24 */ s32 unk24;
    /* 0x28 */ s32 unk28;
    /* 0x2C */ s32 unk2C;
    /* 0x30 */ u8 pad30[0xC];
    /* 0x3C */ s32 unk3C;
    /* 0x40 */ s32 unk40;
    /* 0x44 */ s32 unk44;
    /* 0x48 */ u8 pad48[0x14];
    /* 0x5C */ s32 unk5C;
    /* 0x60 */ s32 unk60;
    /* 0x64 */ s32 unk64;
} S4Obj_80131C2C; /* size 0x68? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ s32 unk1C;
    /* 0x20 */ s32 unk20;
    /* 0x24 */ s32 unk24;
    /* 0x28 */ s32 unk28;
    /* 0x2C */ s32 unk2C;
    /* 0x30 */ s32 unk30;
    /* 0x34 */ u8 pad34[0xC];
    /* 0x40 */ s32 unk40;
    /* 0x44 */ s32 unk44;
    /* 0x48 */ s32 unk48;
    /* 0x4C */ u8 pad4C[0x60];
    /* 0xAC */ s32 unkAC;
    /* 0xB0 */ s32 unkB0;
    /* 0xB4 */ s32 unkB4;
} S4Obj_80131734; /* size 0xB8? */

typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ u8 pad4[0xB8];
    /* 0xBC */ s32 unkBC;
} S4Obj_801318F8; /* size 0xC0? */

extern u8 D_801225D0[];
extern u8 D_801225E8[];
extern u8 D_80122600[];
extern u8 D_80122618[];
extern u8 D_8012262C[];
extern u8 D_801229BC[];
extern S4Boss *D_8013BE30;
extern Vec3 D_80122958;
extern u8 D_80122964[];
extern s32 D_80122644[];
extern s32 D_80122668[];
extern s32 D_801226F8[];
extern SVec4 D_801225A0;
extern SVec4 D_801225A8;
extern SVec4 D_80122900;
extern SVec4 D_80122908;
extern s32 D_80122910[];
extern SVec4 D_801225C0;
extern SVec4 D_801225C8;
extern u8 D_80122648[];
extern u8 D_80122660[];
extern u8 D_80122678[];
extern u8 D_801226B8[];
extern u8 D_801226D8[];
extern u8 D_801226E0[];
extern u8 D_801226E8[];
extern u8 D_801226F0[];
extern u8 D_80122700[];
extern u8 D_80122808[];
extern Vec3 D_80122938;
extern Vec3 D_80122944;

void func_80131734(S4Obj_80131734 *arg0, Vec3 *arg1, s32 arg2, s32 arg3);
void func_801318F8(S4Obj_801318F8 *arg0);
void func_80131C2C(S4Obj_80131C2C *arg0, Vec3 *arg1, s32 arg2);
void func_80131DD8(void *arg0);
void func_80139E88(s32 arg0);
s32 func_801320EC(void *arg0);
void func_80138DD8(S4Boss *obj);
void func_80136ED8(S4Boss *obj);
void func_80132E30(S4Boss *obj);
void func_801350DC(S4Boss *obj);
void func_8013543C(S4Boss *obj);
void func_80135E04(S4Boss *obj);
void func_80136134(S4Boss *obj);
void func_801362B0(S4Boss *obj);

#endif /* S4_BOSS_H */
