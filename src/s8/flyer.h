#ifndef S8_FLYER_H
#define S8_FLYER_H

#include "s8.h"

typedef struct
{
    /* 0x000 */ u8 pad0[0x204];
    /* 0x204 */ void *children[3];
} S8Parent;

typedef struct
{
    /* 0x000 */ u8 pad0[0x6C];
    /* 0x06C */ u8 unk6C[0xCC];
    /* 0x138 */ S8Parent *parent;
} S8Body_801359BC;

typedef struct
{
    /* 0x00 */ u8 pad0[0x108];
    /* 0x108 */ s32 unk108;
} S8Obj_801359B0; /* size 0x10C? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x10C];
    /* 0x10C */ s32 unk10C;
    /* 0x110 */ s32 unk110;
} S8Obj_801358F4; /* size 0x114? */

typedef struct
{
    /* 0x000 */ u8 pad0[0x2C];
    /* 0x02C */ Shadow shadow;
    /* 0x06C */ u8 pad6C[0x28];
    /* 0x094 */ Vec3 pos;
    /* 0x0A0 */ u8 padA0[0x18];
    /* 0x0B8 */ s32 rot[3];
    /* 0x0C4 */ s32 mtx[5];
    /* 0x0D8 */ s32 mtxPos[9];
    /* 0x0FC */ s32 rx;
    /* 0x100 */ s32 ry;
    /* 0x104 */ s32 unk104;
    /* 0x108 */ s32 delay;
    /* 0x10C */ s32 mode;
    /* 0x110 */ s32 unk110[3];
    /* 0x11C */ Vec3 beamStart;
    /* 0x128 */ Vec3 beamEnd;
    /* 0x134 */ s32 beamPhase;
} S8Drone;

typedef struct
{
    /* 0x000 */ ModelAnim anim;
    /* 0x010 */ u8 pad10[0x5C];
    /* 0x06C */ u8 node[0x10];
    /* 0x07C */ Motion motion;
    /* 0x0A0 */ Motion spin;
    /* 0x0C4 */ u8 padC4[0x8];
    /* 0x0CC */ s32 awake;
    /* 0x0D0 */ u8 padD0[0x14];
    /* 0x0E4 */ Motion sway;
    /* 0x108 */ s32 unk108;
    /* 0x10C */ s32 mode;
    /* 0x110 */ s32 step;
    /* 0x114 */ s32 timer;
} S8Walker;

typedef struct
{
    /* 0x000 */ ModelAnim anim;
    /* 0x010 */ u8 pad10[0x6C];
    /* 0x07C */ Motion motion;
    /* 0x0A0 */ Motion spin;
    /* 0x0C4 */ u8 padC4[0x44];
    /* 0x108 */ s32 unk108;
    /* 0x10C */ s32 mode;
    /* 0x110 */ s32 step;
    /* 0x114 */ s32 timer;
    /* 0x118 */ s32 unk118;
    /* 0x11C */ Vec3 muzzles[2];
    /* 0x134 */ u32 angle;
} S8Lander;

extern SVec4 D_80122E00;
extern SVec4 D_80122E08;

void func_801358F4(S8Obj_801358F4 *arg0);
void func_8013592C(s32 arg0);
void func_801359B0(S8Obj_801359B0 *arg0);
void func_801359BC(S8Body_801359BC *arg0);
void func_80135450(S8Drone *obj);
void func_801347C0(S8Walker *obj);
S8Turret *func_801336EC(void *arg0, Vec3 *pos, void *owner);
void func_80134138(S8Lander *obj);
void func_80133AA4(S8Turret *obj);
void func_80134D44(S8Walker *obj);

#endif /* S8_FLYER_H */
