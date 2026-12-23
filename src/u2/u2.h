#ifndef U2_H
#define U2_H

#include "overlay.h"
#include "main_syms.h"

/* U2.BIN globals and functions. Types are inferred from the assembly, not confirmed. */

typedef struct {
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
    /* 0x338 */ s32 unk338;
    /* 0x33C */ u32 unk33C;
} U2Body_80122FB0;

extern s32 D_801206C8;
extern u8 D_80120890[];
extern u8 D_8012089C[];
extern u8 D_801208A4[];
extern u8 D_80121888[];

void func_80121A90(void);
void func_80121AF0(void *arg0);
void func_80121B54(Obj24 *arg0);
void func_80121B84(Obj24 *arg0);
void func_80121C0C(s32 arg0, s32 arg1, s32 arg2);
void func_801223F8(void *arg0, Vec3 *arg1, Vec3 *arg2);
void func_80122508(Obj4C *arg0);
void func_80122610(s32 arg0);
void func_80122678(void *arg0, void *arg1, s32 arg2);
void func_80122FB0(U2Body_80122FB0 *arg0);
void func_80126DE0(void *arg0);
void func_80126E00(void *arg0);
extern u8 D_801218AC[];
extern u8 D_801206E8[];
extern u8 D_801206F8[];
extern u8 D_80014DD4[];
void func_80025BC8();
void func_80039128();
void func_800729F8();
void func_800769C0();
void func_801218C4(void *arg0);
typedef struct {
    /* 0x00 */ s32 step;
    /* 0x04 */ u8 pad4[0x1C];
    /* 0x20 */ s32 mode;
} U2Escort;

typedef struct {
    /* 0x000 */ u8 pad0[0x10];
    /* 0x010 */ u8 pad10[0x10];
    /* 0x020 */ Motion motion;
    /* 0x044 */ Motion spin;
    /* 0x068 */ u8 pad68[0x54];
    /* 0x0BC */ Lock locks[5];
    /* 0x1FC */ u8 pad1FC[0x34];
    /* 0x230 */ u8 node[0x14];
    /* 0x244 */ s32 unk244;
    /* 0x248 */ u8 pad248[0x14];
    /* 0x25C */ s32 step;
    /* 0x260 */ s32 timer;
    /* 0x264 */ u8 pad264[0xC];
    /* 0x270 */ U2Escort *escort;
} U2Boss;
void func_80126894(U2Boss *obj);
extern u8 D_801217EC[];
void func_8005EFC0();
/* flicker of a damaged machine: waits a time taken from a table, then goes on to the next */
typedef struct {
    s32 index;
    s32 stopped;
    s32 wait;
} Flicker;

/* one axis: acceleration, speed and value */
typedef struct {
    s32 accel;
    s32 speed;
    s32 value;
} U2Axis;

typedef struct {
    /* 0x000 */ ModelAnim anim;
    /* 0x010 */ ModelAnim turretAnim;
    /* 0x020 */ Motion motion;
    /* 0x044 */ Motion spin;
    /* 0x068 */ U2Axis pitch;
    /* 0x074 */ Vec3 anchor;
    /* 0x080 */ Matrix matrix;
    /* 0x0A0 */ Glow glow;
    /* 0x0BC */ Lock locks[4];
    /* 0x1BC */ Lock mainLock;
    /* 0x1FC */ Vec3 points[4];
    /* 0x22C */ s32 unk22C;
    /* 0x230 */ u8 node[0x10];
    /* 0x240 */ s32 health;
    /* 0x244 */ s32 visible;
    /* 0x248 */ s32 kind;
    /* 0x24C */ s32 unk24C[9];
    /* 0x270 */ void *gauge;
    /* 0x274 */ u8 pad274[0xBC];
    /* 0x330 */ s32 unk330;
    /* 0x334 */ s32 unk334;
    /* 0x338 */ s32 unk338;
    /* 0x33C */ s32 angle;
    /* 0x340 */ Flicker flicker;
} U2Tank;
void func_80122B5C(U2Tank *obj);
extern u8 D_80121754[];
extern u8 D_8012175C[];
extern u8 D_80121764[];
extern u8 D_80121748[];
extern s32 D_80120930[];
extern u8 D_80121740[];
void func_8012356C();

#endif /* U2_H */
