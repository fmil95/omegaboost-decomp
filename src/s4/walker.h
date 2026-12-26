#ifndef S4_WALKER_H
#define S4_WALKER_H

#include "s4.h"

typedef struct
{
    /* 0x00 */ u8 pad0[0x10];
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
    /* 0x4C */ s32 unk4C;
    /* 0x50 */ s32 unk50;
    /* 0x54 */ s32 unk54;
    /* 0x58 */ s32 unk58;
    /* 0x5C */ s32 unk5C;
    /* 0x60 */ s32 unk60;
    /* 0x64 */ s32 unk64;
    /* 0x68 */ s32 unk68;
    /* 0x6C */ s32 unk6C;
    /* 0x70 */ s32 unk70;
    /* 0x74 */ s32 unk74;
    /* 0x78 */ u8 pad78[0x10];
    /* 0x88 */ s8 unk88;
    /* 0x89 */ s8 unk89;
    /* 0x8A */ s8 unk8A;
    /* 0x8B */ s8 unk8B;
    /* 0x8C */ s16 unk8C;
    /* 0x8E */ s16 unk8E;
    /* 0x90 */ s32 unk90;
    /* 0x94 */ s32 unk94;
    /* 0x98 */ void *unk98;
    /* 0x9C */ s32 unk9C;
    /* 0xA0 */ s32 unkA0;
    /* 0xA4 */ s8 unkA4;
    /* 0xA5 */ s8 unkA5;
    /* 0xA6 */ s8 unkA6;
    /* 0xA7 */ s8 unkA7;
    /* 0xA8 */ u8 padA8[0x8];
    /* 0xB0 */ s32 unkB0;
    /* 0xB4 */ s32 *unkB4;
    /* 0xB8 */ s32 unkB8;
    /* 0xBC */ s32 unkBC;
    /* 0xC0 */ s32 unkC0;
    /* 0xC4 */ void *unkC4;
    /* 0xC8 */ s32 unkC8;
    /* 0xCC */ s32 unkCC;
    /* 0xD0 */ s32 unkD0;
    /* 0xD4 */ s32 unkD4;
    /* 0xD8 */ u8 padD8[0x4];
    /* 0xDC */ s32 unkDC;
    /* 0xE0 */ s32 unkE0;
    /* 0xE4 */ s32 unkE4;
    /* 0xE8 */ s32 unkE8;
    /* 0xEC */ s32 unkEC;
    /* 0xF0 */ s32 unkF0;
    /* 0xF4 */ s32 unkF4;
    /* 0xF8 */ s32 unkF8;
    /* 0xFC */ s32 unkFC;
    /* 0x100 */ s32 unk100;
    /* 0x104 */ s32 unk104;
} S4Obj_8012D524; /* size 0x108 */

typedef struct
{
    /* 0x0 */ u8 pad0[0x8];
    /* 0x8 */ u16 vertexCount;
} S4AnimDef;

typedef struct
{
    /* 0x0 */ S4AnimDef *def;
    /* 0x4 */ u32 start;
    /* 0x8 */ u32 frame;
    /* 0xC */ u32 end;
} S4Anim;

typedef struct
{
    /* 0x00 */ S4Anim anim;
    /* 0x10 */ Motion motion;
    /* 0x34 */ Motion spin;
    /* 0x58 */ Matrix matrix;
    /* 0x78 */ u8 node[0x10];
    /* 0x88 */ Glow glow;
    /* 0xA4 */ Lock lock;
    /* 0xE4 */ Vec3 core;
    /* 0xF0 */ s32 health;
    /* 0xF4 */ s32 mode;
    /* 0xF8 */ s32 step;
    /* 0xFC */ s32 timer;
    /* 0x100 */ s32 life;
} S4Diver;

/* part that the player's lock-on can target */
typedef struct
{
    /* 0x00 */ u8 pad0[0x2C];
    /* 0x2C */ s32 delay;
    /* 0x30 */ s32 hits;
} S4LockOn;

extern u8 D_80120DD8[];

void func_8012D324(void *arg0, Vec3 *arg1, Vec3 *arg2);
void func_8012FEA0(S4Obj_8012D524 *arg0);
void func_8012E1B0(S4Diver *obj);
void func_8012D524(S4Obj_8012D524 *arg0);
void func_8012DA5C(S4Diver *obj);
void func_8012EF18(S4Diver *obj);
void func_8012F818(S4Diver *obj);
void func_8012E654(S4Diver *obj);

#endif /* S4_WALKER_H */
