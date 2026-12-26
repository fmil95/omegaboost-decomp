#ifndef S4_CHAIN_H
#define S4_CHAIN_H

#include "s4.h"

typedef struct
{
    /* 0x00 */ void *unk0;
    /* 0x04 */ u8 pad4[0x684];
    /* 0x688 */ s32 unk688;
    /* 0x68C */ s32 unk68C;
} S4Obj_801278A0; /* size 0x690? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x670];
    /* 0x670 */ s32 unk670;
    /* 0x674 */ u8 pad674[0x14];
    /* 0x688 */ s32 unk688;
    /* 0x68C */ s32 unk68C;
    /* 0x690 */ s32 unk690;
} S4Obj_80128624; /* size 0x694? */

typedef struct
{
    Vec3 accel;
    Vec3 speed;
    Vec3 pos;
} S4Spin3;

typedef struct
{
    s32 a;
    s32 speed;
    s32 rest[7];
} S4Node9;

typedef struct
{
    s32 head;
    S4Node9 nodes[16];
} S4Chain;

typedef struct
{
    /* 0x00 */ Vec3 pos;
    /* 0x0C */ u8 padC[0x18];
} S4Puff; /* size 0x24 */

typedef struct
{
    /* 0x000 */ s32 unk0;
    /* 0x004 */ S4Puff puffs[16];
} S4Burst;

typedef struct
{
    /* 0x000 */ Vec3 *pos;
    /* 0x004 */ Motion spin;
    /* 0x028 */ u8 pad28[0x20];
    /* 0x048 */ u8 body[0x200];
    /* 0x248 */ u8 node[0x10];
    /* 0x258 */ S4Burst burst;
    /* 0x49C */ u8 pad49C[0x1D4];
    /* 0x670 */ s32 color;
    /* 0x674 */ s32 unk674;
    /* 0x678 */ u8 pad678[0xC];
    /* 0x684 */ void *owner;
    /* 0x688 */ u8 pad688[0x4];
    /* 0x68C */ s32 step;
    /* 0x690 */ s32 timer;
    /* 0x694 */ s32 turnTimer;
} S4Turret;

typedef struct
{
    /* 0x000 */ Vec3 *target;
    /* 0x004 */ Motion spin;
    /* 0x028 */ Matrix matrix;
    /* 0x048 */ ModelAnim anim;
    /* 0x058 */ Glow glow;
    /* 0x074 */ Lock locks[6];
    /* 0x1F4 */ Vec3 points[7];
    /* 0x248 */ u8 node[0x10];
    /* 0x258 */ S4Trail trail;
    /* 0x678 */ u8 pad678[0xC];
    /* 0x684 */ void *owner;
    /* 0x688 */ s32 unk688;
    /* 0x68C */ s32 unk68C;
    /* 0x690 */ s32 unk690;
    /* 0x694 */ s32 unk694;
    /* 0x698 */ s32 unk698;
    /* 0x69C */ s32 health;
    /* 0x6A0 */ s32 unk6A0;
    /* 0x6A4 */ s32 unk6A4;
} S4Core;

typedef struct
{
    /* 0x000 */ Vec3 *pos;
    /* 0x004 */ Motion spin;
    /* 0x028 */ Matrix matrix;
    /* 0x048 */ u8 body[0x200];
    /* 0x248 */ u8 node[0x10];
    /* 0x258 */ S4Trail trail;
    /* 0x678 */ Vec3 aim;
    /* 0x684 */ void *owner;
    /* 0x688 */ s32 mode;
    /* 0x68C */ s32 step;
    /* 0x690 */ s32 timer;
    /* 0x694 */ s32 startHealth;
    /* 0x698 */ s32 holdTime;
    /* 0x69C */ s32 health;
} S4Grabber; /* holds the player at the end of a chain of 16 links */

typedef struct
{
    /* 0x00 */ Motion motion;
    /* 0x24 */ Motion spin;
    /* 0x48 */ ModelAnim anim;
    /* 0x58 */ Vec3 corePos;
    /* 0x64 */ Matrix matrix;
    /* 0x84 */ S4Core core;
} S4Pod; /* size 0x72C */

typedef struct
{
    /* 0x000 */ Vec3 *anchor;
    /* 0x004 */ Motion nodes[16];
    /* 0x244 */ Glow glows[16];
    /* 0x404 */ u8 pad404[0x18];
    /* 0x41C */ s32 active;
} S4Whip;

extern u8 D_80120C20[];
extern u8 D_80120BB0[];
extern u8 D_80120BE8[];
extern u8 D_80120C18[];
extern MoveRect D_80120C50[];

void func_801278A0(S4Obj_801278A0 *arg0);
void func_80128624(S4Obj_80128624 *arg0);
void func_80128C0C(void *arg0, Vec3 *arg1);
void func_80128828(S4Turret *obj);
void func_801275E4(S4Core *obj, Vec3 *pos, Vec3 *angle, s32 owner);
void func_801280AC(S4Grabber *obj);
void func_80127AE0(S4Grabber *obj);
void func_80129B9C(S4Pod *obj);
void func_8012718C(S4Whip *obj);
void func_80128DA0(S4Pod *obj);
void func_801275AC(S4Trail *trail);

#endif /* S4_CHAIN_H */
