#ifndef U9_WALKER_H
#define U9_WALKER_H

#include "u9.h"

typedef struct
{
    /* 0x000 */ s32 models[2][4];
    /* 0x020 */ u8 pad20[0x18];
    /* 0x038 */ Vec3 pos;
    /* 0x044 */ u8 pad44[0x30];
    /* 0x074 */ s32 mtx[8];
    /* 0x094 */ u8 pad94[0x1C];
    /* 0x0B0 */ Shadow shadows[5];
    /* 0x1F0 */ u8 pad1F0[0x48];
    /* 0x238 */ s32 visible;
} U9Boss; /* size 0x23C? */

/* one axis: acceleration, speed and value */
typedef struct
{
    s32 accel;
    s32 speed;
    s32 value;
} U9Axis;

typedef struct
{
    /* 0x000 */ ModelAnim anim;
    /* 0x010 */ ModelAnim turretAnim;
    /* 0x020 */ Motion motion;
    /* 0x044 */ Motion spin;
    /* 0x068 */ U9Axis pitch;
    /* 0x074 */ Matrix matrix;
    /* 0x094 */ Glow glow;
    /* 0x0B0 */ Lock locks[5];
    /* 0x1F0 */ Vec3 points[4];
    /* 0x220 */ u8 node[0x10];
    /* 0x230 */ s32 health;
    /* 0x234 */ s32 unk234;
    /* 0x238 */ s32 visible;
    /* 0x23C */ s32 unk23C;
    /* 0x240 */ s32 mode;
    /* 0x244 */ s32 step;
    /* 0x248 */ s32 timer;
    /* 0x24C */ s32 animTimer;
    /* 0x250 */ s32 turretTimer;
} U9Tank;

extern u8 D_80121668[];
extern u8 D_80121670[];
extern u8 D_80121678[];
extern u8 D_8012165C[];
extern s32 D_80120840[];
extern s32 D_80125560;
extern s32 D_80125564;
extern s32 D_80125568;
extern Vec3 D_80121650;
extern u8 D_80121680[];
extern u8 D_801216B8[];
extern Vec3 D_80121694[];

void func_80122BA4(U9Boss *obj);
void func_801226B0(U9Tank *obj);
void func_80124DE0();
s32 func_80122290(void *arg0);
void func_80122FCC(U9Tank *obj);
void func_8012460C(U9Tank *obj);
void func_80123854(U9Tank *obj);

#endif /* U9_WALKER_H */
