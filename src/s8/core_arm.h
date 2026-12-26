#ifndef S8_CORE_ARM_H
#define S8_CORE_ARM_H

#include "s8.h"

typedef struct
{
    /* 0x00 */ u8 pad0[0x2C];
    /* 0x2C */ s32 unk2C;
} S8Obj_80128564; /* size 0x30? */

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
    /* 0x24 */ u8 pad24[0x18];
    /* 0x3C */ s32 unk3C;
    /* 0x40 */ s32 unk40;
    /* 0x44 */ u8 pad44[0x5];
    /* 0x49 */ u8 unk49;
    /* 0x4A */ u8 unk4A;
    /* 0x4B */ u8 pad4B[0x9];
    /* 0x54 */ s32 unk54;
    /* 0x58 */ u8 pad58[0xD];
    /* 0x65 */ u8 unk65;
    /* 0x66 */ u8 unk66;
    /* 0x67 */ u8 pad67[0x9];
    /* 0x70 */ s32 unk70;
    /* 0x74 */ u8 pad74[0x14];
    /* 0x88 */ s32 unk88;
    /* 0x8C */ s32 unk8C;
    /* 0x90 */ s32 unk90;
    /* 0x94 */ s32 unk94;
    /* 0x98 */ u8 pad98[0x20];
    /* 0xB8 */ s32 unkB8;
    /* 0xBC */ s32 unkBC;
    /* 0xC0 */ s32 unkC0;
    /* 0xC4 */ u8 padC4[0x4];
    /* 0xC8 */ s32 unkC8;
} S8Obj_80128564_2; /* size 0xCC? */

typedef struct
{
    /* 0x00 */ Motion motion;
    /* 0x24 */ Motion spin;
    /* 0x48 */ Glow glow;
    /* 0x64 */ Lock lock;
    /* 0xA4 */ Matrix matrix;
    /* 0xC4 */ void *owner;
    /* 0xC8 */ s32 health;
    /* 0xCC */ s32 alive;
} S8Arm; /* size 0xD0 */

typedef struct
{
    /* 0x00 */ u8 pad0[0x74];
    /* 0x74 */ s32 *unk74;
    /* 0x78 */ u8 pad78[0x10];
    /* 0x88 */ s32 unk88;
    /* 0x8C */ u8 pad8C[0x40];
    /* 0xCC */ s32 unkCC;
} S8Obj_801287AC; /* size 0xD0? */

typedef struct
{
    /* 0x00 */ Spring spring;
    /* 0x10 */ u8 pad10[0x44];
} S8StriderLeg; /* size 0x54 */

typedef struct
{
    /* 0x000 */ Motion motion;
    /* 0x024 */ Motion spin;
    /* 0x048 */ u8 pad48[0x33C];
    /* 0x384 */ s32 step;
    /* 0x388 */ s32 timer;
    /* 0x38C */ u8 pad38C[0x2C];
    /* 0x3B8 */ s32 unk3B8;
    /* 0x3BC */ u8 pad3BC[0xCC];
    /* 0x488 */ s32 unk488;
    /* 0x48C */ u8 pad48C[0x9C];
    /* 0x528 */ S8StriderLeg springs[2];
} S8Strider;

typedef struct
{
    /* 0x000 */ Motion motion;
    /* 0x024 */ Motion spin;
    /* 0x048 */ Glow glow;
    /* 0x064 */ Lock locks[9];
    /* 0x2A4 */ Vec3 points[14];
    /* 0x34C */ Matrix matrix;
    /* 0x36C */ u8 node[0x10];
    /* 0x37C */ s32 health;
    /* 0x380 */ s32 unk380;
    /* 0x384 */ s32 step;
    /* 0x388 */ s32 timer;
    /* 0x38C */ S8Arm arms[2];
    /* 0x52C */ S8Obj_80127B1C trails[2];
    /* 0x5D4 */ S8SoundHandle sound;
    /* 0x5D8 */ s32 unk5D8;
    /* 0x5DC */ s32 unk5DC;
} S8Core;

extern Vec3 D_80120E28[4];
extern SVec4 D_80120E58;
extern u8 D_80120D58[];
extern u8 D_80120DC8[];
extern Vec3 D_80120E10;
extern Vec3 D_80120E1C;
extern s32 D_80120D3C[];
extern u8 D_80120D44[];

void func_80128438(S8Arm *arg0, Vec3 *arg1, Vec3 *arg2, s32 arg3);
void func_80128564(S8Obj_80128564_2 *arg0, Vec3 *arg1, Vec3 *arg2);
void func_801287AC(S8Obj_801287AC *arg0);
void func_8012A8EC(void *arg0);
void func_80129DB0(S8Strider *obj);
void func_80128B14(void *arg0);
void func_8012A3D8(S8Core *obj);
void func_80128EBC(S8Core *obj);

#endif /* S8_CORE_ARM_H */
