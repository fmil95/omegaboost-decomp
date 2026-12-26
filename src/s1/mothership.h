#ifndef S1_MOTHERSHIP_H
#define S1_MOTHERSHIP_H

#include "s1.h"

typedef struct
{
    Mover a;
    Mover b;
} S1MoverPair; /* size 0x30 */

typedef struct
{
    S1MoverPair items[8];
    s32 timer;
} S1Obj_801288C4; /* size 0x184? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x78];
    /* 0x78 */ s32 *unk78;
    /* 0x7C */ u8 pad7C[0x10];
    /* 0x8C */ s32 unk8C;
    /* 0x90 */ u8 pad90[0x20];
    /* 0xB0 */ s32 unkB0;
} S1Obj_801293D0; /* size 0xB4? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x24];
    /* 0x24 */ Vec3 *unk24;
    /* 0x28 */ u8 pad28[0x4];
    /* 0x2C */ s32 unk2C;
    /* 0x30 */ u8 pad30[0x84];
    /* 0xB4 */ s32 unkB4;
    /* 0xB8 */ s32 unkB8;
} S1Obj_80128F20; /* size 0xBC? */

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
    /* 0x24 */ void *unk24;
    /* 0x28 */ s32 unk28;
    /* 0x2C */ s32 unk2C;
    /* 0x30 */ s32 unk30;
    /* 0x34 */ s32 unk34;
    /* 0x38 */ s32 unk38;
    /* 0x3C */ s32 unk3C;
    /* 0x40 */ s32 unk40;
    /* 0x44 */ s32 unk44;
    /* 0x48 */ s32 unk48;
    /* 0x4C */ s8 unk4C;
    /* 0x4D */ s8 unk4D;
    /* 0x4E */ s8 unk4E;
    /* 0x4F */ s8 unk4F;
    /* 0x50 */ s16 unk50;
    /* 0x52 */ s16 unk52;
    /* 0x54 */ s32 unk54;
    /* 0x58 */ s32 unk58;
    /* 0x5C */ void *unk5C;
    /* 0x60 */ s32 unk60;
    /* 0x64 */ s32 unk64;
    /* 0x68 */ s8 unk68;
    /* 0x69 */ s8 unk69;
    /* 0x6A */ s8 unk6A;
    /* 0x6B */ s8 unk6B;
    /* 0x6C */ u8 pad6C[0x8];
    /* 0x74 */ s32 unk74;
    /* 0x78 */ void *unk78;
    /* 0x7C */ s32 unk7C;
    /* 0x80 */ s32 unk80;
    /* 0x84 */ s32 unk84;
    /* 0x88 */ s32 unk88;
    /* 0x8C */ s32 unk8C;
    /* 0x90 */ s32 unk90;
    /* 0x94 */ s32 unk94;
    /* 0x98 */ s32 unk98;
    /* 0x9C */ u8 pad9C[0x4];
    /* 0xA0 */ s32 unkA0;
    /* 0xA4 */ s32 unkA4;
    /* 0xA8 */ s32 unkA8;
    /* 0xAC */ s32 unkAC;
    /* 0xB0 */ s32 unkB0;
    /* 0xB4 */ s32 unkB4;
    /* 0xB8 */ s32 unkB8;
    /* 0xBC */ s32 unkBC;
} S1Obj_80128960; /* size 0xC0? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x338];
    /* 0x338 */ s32 unk338;
} S1Obj_8012D234; /* size 0x33C? */

typedef struct
{
    /* 0x00 */ u8 pad0[0xD4];
    /* 0xD4 */ s32 *unkD4;
    /* 0xD8 */ u8 padD8[0x10];
    /* 0xE8 */ s32 unkE8;
    /* 0xEC */ u8 padEC[0x30];
    /* 0x11C */ s32 unk11C;
    /* 0x120 */ u8 pad120[0xC];
    /* 0x12C */ s32 unk12C;
    /* 0x130 */ u8 pad130[0x20C];
    /* 0x33C */ s32 unk33C;
} S1Obj_8012B920; /* size 0x340? */

typedef struct
{
    u8 pad0[0xC0];
} S1S1Cell;

typedef struct
{
    Vec3 pos;
    u8 pad[0xC];
    Vec3 rot;
    u8 pad24[0xC];
} S1Item30;

typedef struct
{
    /* 0x00 */ u8 pad0[0x18];
    /* 0x18 */ Vec3 pos;
    /* 0x24 */ Vec3 *target;
    /* 0x28 */ u8 pad28[0x25];
    /* 0x4D */ u8 unk4D;
    /* 0x4E */ u8 pad4E[0x1B];
    /* 0x69 */ u8 unk69;
    /* 0x6A */ u8 unk6A;
    /* 0x6B */ u8 pad6B[0x1D];
    /* 0x88 */ s32 unk88;
    /* 0x8C */ s32 unk8C;
    /* 0x90 */ s32 unk90;
    /* 0x94 */ s32 unk94;
    /* 0x98 */ s32 unk98;
    /* 0x9C */ u8 pad9C[0x14];
    /* 0xB0 */ s32 unkB0;
    /* 0xB4 */ s32 unkB4;
    /* 0xB8 */ s32 state;
    /* 0xBC */ s32 timer;
} S1Falling; /* size 0xC0? */

/* object which follows a target */
typedef struct
{
    /* 0x00 */ Motion motion;
    /* 0x24 */ Vec3 *target;
    /* 0x28 */ Motion spin;
} S1Follower;

typedef struct
{
    /* 0x00 */ Motion motion;
    /* 0x24 */ u8 pad24[0x28];
    /* 0x4C */ Glow glow;
    /* 0x68 */ Lock lock;
    /* 0xA8 */ u8 padA8[0x4];
    /* 0xAC */ s32 health;
    /* 0xB0 */ s32 dead;
    /* 0xB4 */ s32 mode;
} S1Escort;

typedef struct
{
    /* 0x000 */ Motion motion;
    /* 0x024 */ Motion spin;
    /* 0x048 */ Matrix matrix;
    /* 0x068 */ Vec3 points[3];
    /* 0x08C */ Glow glows[2];
    /* 0x0C4 */ Lock lock;
    /* 0x104 */ u8 node[0x10];
    /* 0x114 */ s32 frame;
    /* 0x118 */ s32 unk118;
    /* 0x11C */ s32 model;
    /* 0x120 */ s32 unk120;
    /* 0x124 */ Vec3 recoil; /* a spring */
    /* 0x130 */ Vec3 armPoints[2][16];
    /* 0x2B0 */ Motion armSpins[2];
    /* 0x2F8 */ Matrix armMatrices[2];
    /* 0x338 */ s32 health;
    /* 0x33C */ s32 unk33C;
    /* 0x340 */ s32 unk340;
    /* 0x344 */ s32 unk344;
    /* 0x348 */ s32 unk348;
    /* 0x34C */ s32 unk34C;
    /* 0x350 */ s32 unk350;
    /* 0x354 */ u8 pods[16][2][0xC0];
} S1Mothership; /* size 0x1B54 */

extern S1Obj_8012D234 *D_8012D234;
extern u8 D_80121A50[];
extern Vec3 D_80121B8C;
extern u8 D_80121B6C[];
extern u8 D_80121B84[];
extern s32 D_80121B64[];
extern SVec4 D_80121A64[2][16];
extern u8 D_80121B98[];
extern s32 D_8012D20C[];
extern u8 D_80121BD0[];
extern u8 D_80121BDC[];
extern u8 D_80121BF4[];
extern u8 D_80121C00[];
extern u8 D_80121C28[];

void func_80128304(void *arg0, Vec3 *arg1);
void func_80128564(void *arg0);
void func_801288C4(S1Obj_801288C4 *arg0);
void func_80128960(S1Obj_80128960 *arg0, Vec3 *arg1, s32 arg2, s32 arg3);
void func_80128F20(S1Obj_80128F20 *arg0);
void func_80129100(S1Falling *arg0);
void func_801293D0(S1Obj_801293D0 *arg0);
void func_8012B920(S1Obj_8012B920 *arg0);
s32 func_8012BD5C(void);
void func_80128A68(S1Escort *obj);
void func_801297A0(void *arg0);
void func_8012A3D0(S1Mothership *obj);
void func_80129C68(S1Mothership *obj);
void func_8012AB28(S1Mothership *obj);

#endif /* S1_MOTHERSHIP_H */
