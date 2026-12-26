#ifndef S2_GLIDER_H
#define S2_GLIDER_H

#include "s2.h"

typedef struct
{
    /* 0x00 */ u8 pad0[0x8];
    /* 0x08 */ void *unk8;
} S2Obj_8012BE8C; /* size 0xC? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x8];
    /* 0x08 */ void *unk8;
} S2Obj_8012F4BC; /* size 0xC? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x2C];
    /* 0x2C */ s32 unk2C;
} S2Obj_8012BE8C_2; /* size 0x30? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x2C];
    /* 0x2C */ s32 unk2C;
} S2Obj_8012F4BC_2; /* size 0x30? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x30];
    /* 0x30 */ s32 unk30;
} S2Obj_8012BE8C_3; /* size 0x34? */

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
    /* 0x48 */ u8 pad48[0x14];
    /* 0x5C */ s32 unk5C;
    /* 0x60 */ s32 unk60;
    /* 0x64 */ s32 unk64;
    /* 0x68 */ u8 pad68[0x11];
    /* 0x79 */ u8 unk79;
    /* 0x7A */ u8 unk7A;
    /* 0x7B */ u8 pad7B[0x5];
    /* 0x80 */ void *unk80;
    /* 0x84 */ s32 unk84;
    /* 0x88 */ u8 pad88[0xD];
    /* 0x95 */ u8 unk95;
    /* 0x96 */ u8 unk96;
    /* 0x97 */ u8 pad97[0x9];
    /* 0xA0 */ s32 unkA0;
    /* 0xA4 */ u8 padA4[0x14];
    /* 0xB8 */ s32 unkB8;
    /* 0xBC */ s32 unkBC;
    /* 0xC0 */ s32 unkC0;
    /* 0xC4 */ s32 unkC4;
    /* 0xC8 */ u8 padC8[0x1C];
    /* 0xE4 */ s32 unkE4;
    /* 0xE8 */ u8 padE8[0x8];
    /* 0xF0 */ s32 unkF0;
    /* 0xF4 */ void *unkF4;
} S2Obj_8012F4BC_3; /* size 0xF8? */

/* the three coupled parts of a worm: head, body and tail */
typedef struct
{
    /* 0x000 */ Motion motion;
    /* 0x024 */ Motion spin;
    /* 0x048 */ Matrix matrix;
    /* 0x068 */ Vec3 points[13];
    /* 0x104 */ Glow glows[4];
    /* 0x174 */ Lock locks[8];
    /* 0x374 */ u8 node[0x10];
    /* 0x384 */ s32 anim;
    /* 0x388 */ s32 isFar;
    /* 0x38C */ s32 health;
    /* 0x390 */ s32 unk390;
    /* 0x394 */ s32 unk394;
    /* 0x398 */ s32 unk398;
    /* 0x39C */ s32 unk39C;
    /* 0x3A0 */ s32 isGone;
    /* 0x3A4 */ s32 hasFlame;
    /* 0x3A8 */ s32 phase;
    /* 0x3AC */ s32 isHit;
    /* 0x3B0 */ void *owner;
} S2WormHead;

typedef struct
{
    /* 0x000 */ Motion motion;
    /* 0x024 */ Motion spin;
    /* 0x048 */ Matrix matrix;
    /* 0x068 */ Vec3 points[7];
    /* 0x0BC */ Glow glows[2];
    /* 0x0F4 */ Lock locks[4];
    /* 0x1F4 */ u8 node[0x10];
    /* 0x204 */ s32 health;
    /* 0x208 */ s32 mode;
    /* 0x20C */ s32 timer;
    /* 0x210 */ s32 unk210;
    /* 0x214 */ s32 isGone;
    /* 0x218 */ s32 hasFlame;
    /* 0x21C */ s32 phase;
    /* 0x220 */ s32 isHit;
    /* 0x224 */ void *owner;
} S2WormBody;

typedef struct
{
    /* 0x00 */ Motion motion;
    /* 0x24 */ Motion spin;
    /* 0x48 */ Matrix matrix;
    /* 0x68 */ u8 anim[0x10];
    /* 0x78 */ Glow glow;
    /* 0x94 */ Lock lock;
    /* 0xD4 */ u8 padD4[0x10];
    /* 0xE4 */ s32 mode;
    /* 0xE8 */ s32 timer;
    /* 0xEC */ s32 unkEC;
    /* 0xF0 */ s32 isGone;
    /* 0xF4 */ void *owner;
} S2WormTail;

typedef struct
{
    /* 0x000 */ S2WormHead head;
    /* 0x3B4 */ S2WormBody body;
    /* 0x5DC */ S2WormTail tail;
} S2Worm; /* size 0x6D4 */

typedef struct
{
    /* 0x00 */ Motion motion;
    /* 0x24 */ Motion spin;
    /* 0x48 */ Vec3 target;
    /* 0x54 */ ModelAnim anim;
    /* 0x64 */ u8 pad64[0x78];
    /* 0xDC */ s32 step;
    /* 0xE0 */ s32 timer;
} S2Seeker;

extern s32 D_80122D94[];
extern s32 D_80122E6C[];
extern u8 D_80122DA4[];
extern u8 D_80122E0C[];
extern u8 D_80122E74[];
extern u8 D_80122E4C[];
extern u8 D_80122EAC[];

void func_8012BC44(void *arg0, Vec3 *arg1, Vec3 *arg2);
void func_8012BE8C(ObjE4 *arg0);
void func_8012CA3C(ObjE4 *arg0);
void func_8012F4BC(S2Obj_8012F4BC_3 *arg0, Vec3 *arg1, Vec3 *arg2);
void func_80130C30(S2Worm *obj);
void func_8012F8AC(void *arg0, Vec3 *offset, Vec3 *angle);
void func_8012FF40(S2Worm *obj);
void func_8012C2F0(S2Seeker *obj);
void func_8012CE1C(S2WormHead *obj);
void func_8012E118(S2WormBody *obj, Vec3 *pos, Vec3 *angle);

#endif /* S2_GLIDER_H */
