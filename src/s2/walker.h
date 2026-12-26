#ifndef S2_WALKER_H
#define S2_WALKER_H

#include "s2.h"

typedef struct
{
    /* 0x000 */ u8 pad0[0x10];
    /* 0x010 */ s32 unk10;
    /* 0x014 */ u8 pad14[0x24];
    /* 0x038 */ Vec3 pos;
    /* 0x044 */ u8 pad44[0x18];
    /* 0x05C */ u32 unk5C;
    /* 0x060 */ u32 unk60;
    /* 0x064 */ u8 pad64[0x10];
    /* 0x074 */ Vec3 unk74;
    /* 0x080 */ s32 unk80[8];
    /* 0x0A0 */ u8 padA0[0x1C];
    /* 0x0BC */ Shadow shadows[5];
    /* 0x1FC */ u8 pad1FC[0x30];
    /* 0x22C */ s32 unk22C;
    /* 0x230 */ u8 pad230[0x104];
    /* 0x334 */ s32 thrust;
    /* 0x338 */ u32 unk338;
} S2Body_801292CC;

/* one axis: acceleration, speed and value */
typedef struct
{
    s32 accel;
    s32 speed;
    s32 value;
} S2Axis;

/* target that the player can fly around: where it is and how far to stay from it */
typedef struct
{
    /* 0x0 */ s32 pos;
    /* 0x4 */ s32 range;
    /* 0x8 */ s32 unk8;
    /* 0xC */ s32 unkC;
} S2Target;

typedef struct
{
    /* 0x000 */ ModelAnim anim;
    /* 0x010 */ ModelAnim turretAnim;
    /* 0x020 */ Motion motion;
    /* 0x044 */ Motion spin;
    /* 0x068 */ S2Axis pitch;
    /* 0x074 */ Vec3 anchor;
    /* 0x080 */ Matrix matrix;
    /* 0x0A0 */ Glow glow;
    /* 0x0BC */ Lock locks[5];
    /* 0x1FC */ Vec3 points[4];
    /* 0x22C */ s32 unk22C;
    /* 0x230 */ S2Target node;
    /* 0x240 */ s32 health;
    /* 0x244 */ s32 unk244;
    /* 0x248 */ s32 unk248;
    /* 0x24C */ s32 unk24C;
    /* 0x250 */ s32 unk250;
    /* 0x254 */ s32 mode;
    /* 0x258 */ s32 step;
    /* 0x25C */ s32 timer;
    /* 0x260 */ s32 unk260;
    /* 0x264 */ s32 hitDelay;
    /* 0x268 */ s32 cooldown;
    /* 0x26C */ s32 unk26C;
    /* 0x270 */ u8 pad270[0xBC];
    /* 0x32C */ s32 animTimer;
    /* 0x330 */ s32 turretTimer;
    /* 0x334 */ s32 thrust;
    /* 0x338 */ s32 angle;
} S2Tank;

extern u8 D_80122C0C[];
extern u8 D_80122C14[];
extern u8 D_80122C1C[];
extern u8 D_80122C00[];
extern u8 D_80122BF8[];
extern s32 D_80132CFC;
extern s32 D_80132D00;
extern s32 D_80132D04;
extern Vec3 D_80122BEC;
extern u8 D_80122C24[];
extern s32 D_80121F9C[];
extern u8 D_80122C38[];
extern u8 D_80122C44[];
extern u8 D_80122C50[];
extern u8 D_80122C5C[];
extern u8 D_80122C68[];

void func_801292CC(S2Body_801292CC *arg0);
void func_80128E6C(S2Tank *obj);
void func_8012BC3C();
s32 func_80128A2C(void *arg0);
void func_8012987C(S2Tank *obj);
void func_8012A380(S2Tank *obj);
void func_8012B1A0(S2Tank *obj);

#endif /* S2_WALKER_H */
