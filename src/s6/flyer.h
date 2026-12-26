#ifndef S6_FLYER_H
#define S6_FLYER_H

#include "s6.h"

typedef struct
{
    /* 0x000 */ s32 unk0;
    /* 0x004 */ u8 pad4[0x18];
    /* 0x01C */ Vec3 pos;
    /* 0x028 */ u8 pad28[0x18];
    /* 0x040 */ u32 unk40;
    /* 0x044 */ u32 unk44;
    /* 0x048 */ u8 pad48[0x28];
    /* 0x070 */ s32 unk70[8];
    /* 0x090 */ u8 pad90[0x24];
    /* 0x0B4 */ Vec3 unkB4;
    /* 0x0C0 */ Vec3 unkC0;
    /* 0x0CC */ u8 padCC[0x54];
    /* 0x120 */ Shadow shadows[3];
    /* 0x1E0 */ u8 pad1E0[0x10];
    /* 0x1F0 */ u32 unk1F0;
    /* 0x1F4 */ u8 pad1F4[0x8];
    /* 0x1FC */ s32 unk1FC;
    /* 0x200 */ u8 pad200[0x8];
    /* 0x208 */ s32 unk208;
    /* 0x20C */ s32 unk20C;
    /* 0x210 */ s32 unk210;
} S6Body_8012954C;

typedef struct
{
    /* 0x00 */ u8 pad0[0x218];
    /* 0x218 */ void *unk218;
} S6Obj_80129AA8; /* size 0x21C? */

typedef struct
{
    s32 accel;
    s32 speed;
    s32 value;
} S6Swing;

typedef struct
{
    /* 0x000 */ s32 unk0;
    /* 0x004 */ Motion motion;
    /* 0x028 */ Motion spin;
    /* 0x04C */ u8 pad4C[0xC];
    /* 0x058 */ Vec3 target;
    /* 0x064 */ Vec3 homeAngle;
    /* 0x070 */ u8 pad70[0x44];
    /* 0x0B4 */ Vec3 muzzles[2];
    /* 0x0CC */ u8 padCC[0x124];
    /* 0x1F0 */ s32 phase;
    /* 0x1F4 */ S6Swing flare;
    /* 0x200 */ s32 mode;
    /* 0x204 */ s32 step;
    /* 0x208 */ s32 timer;
    /* 0x20C */ u8 pad20C[0x4];
    /* 0x210 */ s32 unk210;
} S6Sentry;

typedef struct
{
    /* 0x000 */ void *model;
    /* 0x004 */ Motion motion;
    /* 0x028 */ Motion spin;
    /* 0x04C */ Vec3 home;
    /* 0x058 */ Vec3 target;
    /* 0x064 */ Vec3 homeAngle;
    /* 0x070 */ Matrix matrix;
    /* 0x090 */ Vec3 points[5];
    /* 0x0CC */ Glow boxes[3];
    /* 0x120 */ Lock locks[3];
    /* 0x1E0 */ u8 node[0x10];
    /* 0x1F0 */ s32 unk1F0;
    /* 0x1F4 */ s32 unk1F4;
    /* 0x1F8 */ s32 unk1F8;
    /* 0x1FC */ s32 unk1FC;
    /* 0x200 */ s32 unk200;
    /* 0x204 */ s32 unk204;
    /* 0x208 */ s32 timer;
    /* 0x20C */ s32 health;
    /* 0x210 */ s32 unk210;
    /* 0x214 */ s32 unk214;
    /* 0x218 */ s32 index;
} S6Guard;

typedef struct
{
    /* 0x000 */ s32 unk0;
    /* 0x004 */ Motion motion;
    /* 0x028 */ Motion spin;
    /* 0x04C */ u8 pad4C[0x44];
    /* 0x090 */ Vec3 points[3];
    /* 0x0B4 */ u8 padB4[0x150];
    /* 0x204 */ s32 step;
    /* 0x208 */ s32 timer;
} S6Debris;

typedef struct
{
    /* 0x000 */ s32 unk0;
    /* 0x004 */ Motion motion;
    /* 0x028 */ Motion spin;
    /* 0x04C */ u8 pad4C[0x1A4];
    /* 0x1F0 */ Spring dock;
    /* 0x200 */ u8 pad200[0x4];
    /* 0x204 */ s32 step;
    /* 0x208 */ s32 timer;
    /* 0x20C */ u8 pad20C[0x4];
    /* 0x210 */ s32 active;
    /* 0x214 */ s32 done;
    /* 0x218 */ s32 port;
} S6Docker;

extern S6Obj_80129DB0 D_80120C38;
extern u8 D_80120C10[];
extern s32 D_80120C48[];
extern u8 D_80120C50[];

void func_80127CB8(S6Sentry *obj);
void func_801271D0(void *arg0, Vec3 *pos, Vec3 *angle, s32 index);
void func_80129AA8();
void func_8012954C();
void func_8012751C(S6Sentry *obj);
void func_801288DC(S6Debris *obj);
void func_80128F40(S6Guard *obj);
void func_80128318(S6Docker *obj);

#endif /* S6_FLYER_H */
