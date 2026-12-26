#ifndef S5_RAIDER_H
#define S5_RAIDER_H

#include "s5.h"

typedef struct
{
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ u8 unk4;
} S5Obj_80120FC4; /* size 0x5? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ s32 unk4;
    /* 0x08 */ void *unk8;
    /* 0x0C */ u8 padC[0x4];
    /* 0x10 */ u16 unk10;
} S5Obj_8012761C; /* size 0x12? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x30];
    /* 0x30 */ s32 unk30;
    /* 0x34 */ u8 pad34[0x88];
    /* 0xBC */ s32 unkBC;
} S5Obj_80128AF0; /* size 0xC0? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x20];
    /* 0x20 */ s32 unk20;
    /* 0x24 */ u8 pad24[0xA4];
    /* 0xC8 */ s32 unkC8;
    /* 0xCC */ s32 unkCC;
} S5Obj_80128A50; /* size 0xD0? */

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
    /* 0x30 */ s32 unk30;
    /* 0x34 */ s32 unk34;
    /* 0x38 */ s32 unk38;
    /* 0x3C */ s32 unk3C;
    /* 0x40 */ s32 unk40;
    /* 0x44 */ s32 unk44;
    /* 0x48 */ s32 unk48;
    /* 0x4C */ u32 unk4C;
    /* 0x50 */ u32 unk50;
    /* 0x54 */ s32 unk54;
    /* 0x58 */ s8 unk58;
    /* 0x59 */ s8 unk59;
    /* 0x5A */ s8 unk5A;
    /* 0x5B */ s8 unk5B;
    /* 0x5C */ s16 unk5C;
    /* 0x5E */ s16 unk5E;
    /* 0x60 */ s32 unk60;
    /* 0x64 */ s32 unk64;
    /* 0x68 */ void *unk68;
    /* 0x6C */ s32 unk6C;
    /* 0x70 */ s32 unk70;
    /* 0x74 */ s8 unk74;
    /* 0x75 */ s8 unk75;
    /* 0x76 */ s8 unk76;
    /* 0x77 */ s8 unk77;
    /* 0x78 */ u8 pad78[0x8];
    /* 0x80 */ s32 unk80;
    /* 0x84 */ s32 *unk84;
    /* 0x88 */ s32 unk88;
    /* 0x8C */ s32 unk8C;
    /* 0x90 */ s32 unk90;
    /* 0x94 */ void *unk94;
    /* 0x98 */ s32 unk98;
    /* 0x9C */ s32 unk9C;
    /* 0xA0 */ s32 unkA0;
    /* 0xA4 */ s32 unkA4;
    /* 0xA8 */ u8 padA8[0x4];
    /* 0xAC */ s32 unkAC;
    /* 0xB0 */ s32 unkB0;
    /* 0xB4 */ s32 *unkB4;
    /* 0xB8 */ s32 unkB8;
    /* 0xBC */ void *unkBC;
    /* 0xC0 */ s32 unkC0;
    /* 0xC4 */ u16 unkC4;
    /* 0xC6 */ s16 unkC6;
    /* 0xC8 */ s32 unkC8;
    /* 0xCC */ s32 unkCC;
    /* 0xD0 */ s32 unkD0;
    /* 0xD4 */ s32 unkD4;
    /* 0xD8 */ s32 unkD8;
    /* 0xDC */ s32 unkDC;
    /* 0xE0 */ u32 unkE0;
} S5Obj_80127914; /* size 0xE4 */

typedef struct
{
    /* 0x00 */ Motion motion;
    /* 0x24 */ Vec3 target;
    /* 0x30 */ s32 distance; /* that it keeps to the player */
    /* 0x34 */ Motion spin;
    /* 0x58 */ Glow glow;
    /* 0x74 */ Lock lock;
    /* 0xB4 */ Trail trail;
    /* 0xC8 */ s32 mode;
    /* 0xCC */ s32 step;
    /* 0xD0 */ s32 shots;
    /* 0xD4 */ s32 pull; /* how hard it keeps its distance to the player */
    /* 0xD8 */ s32 health;
    /* 0xDC */ u8 padDC[0x4];
    /* 0xE0 */ s32 phase;
} S5Raider;

extern S5Obj_80120FC4 D_80120FC4;
extern s32 D_80132980;

void func_8012761C(void *arg0, Vec3 *arg1, s32 arg2);
void func_801285A8(S5Obj_80127914 *arg0);
void func_80128A44(void);
void func_80128A50(S5Obj_80128A50 *arg0);
void func_80128AA4(void);
void func_80128ABC(void);
void func_80128AF0(S5Obj_80128AF0 *arg0);
void func_80127914(S5Raider *obj);
void func_80127EAC(S5Raider *obj);

#endif /* S5_RAIDER_H */
