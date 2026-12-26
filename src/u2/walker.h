#ifndef U2_WALKER_H
#define U2_WALKER_H

#include "u2.h"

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
    /* 0x230 */ u8 pad230[0x14];
    /* 0x244 */ s32 unk244;
    /* 0x248 */ u8 pad248[0xF0];
    /* 0x338 */ s32 thrust;
    /* 0x33C */ u32 unk33C;
} U2Body_80122FB0;

/* flicker of a damaged machine: waits a time taken from a table, then goes on to the next */
typedef struct
{
    s32 index;
    s32 stopped;
    s32 wait;
} Flicker;

/* one axis: acceleration, speed and value */
typedef struct
{
    s32 accel;
    s32 speed;
    s32 value;
} U2Axis;

typedef struct
{
    /* 0x000 */ ModelAnim anim;
    /* 0x010 */ ModelAnim turretAnim;
    /* 0x020 */ Motion motion;
    /* 0x044 */ Motion spin;
    /* 0x068 */ U2Axis pitch;
    /* 0x074 */ Vec3 anchor;
    /* 0x080 */ Matrix matrix;
    /* 0x0A0 */ Glow glow;
    /* 0x0BC */ Lock locks[5];
    /* 0x1FC */ Vec3 points[4];
    /* 0x22C */ s32 unk22C;
    /* 0x230 */ u8 node[0x10];
    /* 0x240 */ s32 health;
    /* 0x244 */ s32 visible;
    /* 0x248 */ s32 kind;
    /* 0x24C */ s32 unk24C;
    /* 0x250 */ s32 unk250;
    /* 0x254 */ s32 unk254;
    /* 0x258 */ s32 mode;
    /* 0x25C */ s32 step;
    /* 0x260 */ s32 timer;
    /* 0x264 */ s32 unk264;
    /* 0x268 */ s32 unk268;
    /* 0x26C */ s32 cooldown;
    /* 0x270 */ Obj24_2 *gauge;
    /* 0x274 */ u8 pad274[0xBC];
    /* 0x330 */ s32 animTimer;
    /* 0x334 */ s32 turretTimer;
    /* 0x338 */ s32 thrust;
    /* 0x33C */ s32 angle;
    /* 0x340 */ Flicker flicker;
} U2Tank;

extern u8 D_801217EC[];
extern u8 D_80121754[];
extern u8 D_8012175C[];
extern u8 D_80121764[];
extern u8 D_80121748[];
extern u8 D_80121740[];
extern u8 D_8012176C[];
extern s32 D_80120930[];
extern u8 D_80121780[];
extern u8 D_8012178C[];
extern u8 D_80121798[];
extern u8 D_801217A4[];
extern u8 D_801217B0[];
extern u8 D_801217BC[];
extern u8 D_801217C8[];
extern u8 D_801217D4[];
extern u8 D_801217E0[];
extern s32 D_80126E5C[];

void func_80122FB0(U2Body_80122FB0 *arg0);
void func_80126DE0(void *arg0);
void func_80126894(U2Tank *obj);
void func_80122B5C(U2Tank *obj);
void func_8012356C(U2Tank *obj);
void func_80123F7C(U2Tank *obj);
void func_80124D28(U2Tank *obj);
void func_80125ADC(U2Tank *obj);
void func_80122678(void *arg0, Vec3 *pos, s32 kind);
void func_80126DD8();

#endif /* U2_WALKER_H */
