#ifndef S6_PODS_H
#define S6_PODS_H

#include "s6.h"

typedef struct
{
    /* 0x00 */ s32 models[3];
    /* 0x0C */ Glow glow;
    /* 0x28 */ Lock lock;
    /* 0x68 */ Vec3 pos;
    /* 0x74 */ Motion spin;
    /* 0x98 */ Matrix matrix;
    /* 0xB8 */ s32 health;
    /* 0xBC */ s32 firing;
    /* 0xC0 */ s32 state;
    /* 0xC4 */ s32 timer;
    /* 0xC8 */ s32 index;
    /* 0xCC */ s32 shielded;
    /* 0xD0 */ s32 alive;
} S6Pod; /* size 0xD4 */

/* entry of the list that func_8003B7A8 adds to and func_8003B7D8 removes from */
typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s16 unk8;
    /* 0x0A */ s16 unkA;
    /* 0x0C */ s32 unkC;
} S6Node; /* size 0x10 */

/* the part of the wreck that is hit last */
typedef struct
{
    /* 0x00 */ s32 models[2];
    /* 0x08 */ s32 health;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 alive;
} S6WreckCore; /* size 0x18 */

typedef struct
{
    /* 0x0 */ s16 id;
    /* 0x2 */ s16 unk2;
    /* 0x4 */ s32 unk4;
    /* 0x8 */ s32 unk8;
} S6WreckSound; /* size 0xC */

typedef struct
{
    /* 0x000 */ s32 models[21];
    /* 0x054 */ Vec3 points[29];
    /* 0x1B0 */ Vec3 muzzle;
    /* 0x1BC */ Vec3 unk1BC;
    /* 0x1C8 */ Vec3 cores[2];
    /* 0x1E0 */ Glow glows[5];
    /* 0x26C */ Glow coreGlows[2];
    /* 0x2A4 */ Lock locks[18];
    /* 0x724 */ S6Node node;
    /* 0x734 */ Motion motion;
    /* 0x758 */ Motion spin;
    /* 0x77C */ Matrix matrix;
    /* 0x79C */ Vec3 nozzle;
    /* 0x7A8 */ s32 health;
    /* 0x7AC */ s32 parts[10]; /* health of each part of the hull */
    /* 0x7D4 */ s32 mode;
    /* 0x7D8 */ s32 state;
    /* 0x7DC */ s32 timer;
    /* 0x7E0 */ s32 index;
    /* 0x7E4 */ s32 unk7E4;
    /* 0x7E8 */ s32 voice;
    /* 0x7EC */ Vec3 flare1; /* a spring: force, speed and size */
    /* 0x7F8 */ Vec3 flare2;
    /* 0x804 */ s32 unk804;
    /* 0x808 */ s32 unk808;
    /* 0x80C */ s32 unk80C;
    /* 0x810 */ s32 unk810;
    /* 0x814 */ S6Pod pods[6];
    /* 0xD0C */ S6WreckCore core;
    /* 0xD24 */ S6WreckSound sound;
    /* 0xD30 */ s32 unkD30;
    /* 0xD34 */ s32 unkD34;
    /* 0xD38 */ Spring charge;
    /* 0xD48 */ s32 charged;
    /* 0xD4C */ s32 unkD4C;
    /* 0xD50 */ s32 unkD50;
    /* 0xD54 */ s32 charging;
    /* 0xD58 */ s32 unkD58;
} S6Wreck; /* size 0xD5C */

/* scratchpad: the sine table */
typedef struct
{
    u8 pad0[0x39C];
    s16 *sines;
} SineScratch;

extern u8 D_80121340[];
extern u8 D_801213C0[];
extern u8 D_801212F0[];
extern u8 D_80121390[];
extern SVec4 D_80121410[];
extern s32 D_80121100[];
extern u8 D_80121114[];
extern u8 D_8012121C[];
extern u8 D_801212AC[];
extern SVec4 D_801212C0[];
extern MoveRect D_80121448;
extern MoveRect D_80121508;
extern u8 D_801213D4[];
extern u8 D_801213E8[];
extern u8 D_801213FC[];
extern u8 D_801214FC[];
extern SVec4 D_801214AC;
extern SVec4 D_801214B4;
extern MoveRect D_801214BC[];
extern MoveRect D_801214DC[];
extern s32 D_80121440[];

void func_8012C678(S6Pod *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
void func_8012D53C(S6Pod *arg0);
void func_801337E0(S6Wreck *arg0);
void func_8013386C(void *arg0);
void func_801338E4(S6Wreck *arg0);
s32 func_80133920(s32 arg0);
s32 func_80133928(s32 arg0);
s32 func_80133930(S6Wreck *arg0);
void func_80133944(S6Wreck *arg0);
s32 func_80133950(S6Wreck *arg0);
void func_8013395C(void *arg0);
void func_80132D4C(S6Wreck *obj);
void func_8013271C(S6Wreck *obj);
void func_8012C7B4(S6Pod *obj, s32 canFire);
void func_8012CE90(S6Pod *obj, s32 canFire);
void func_80133078(S6Wreck *obj);
s32 func_8012D940(void *arg0, Vec3 *pos, Vec3 *angle);
void func_80131FA4(S6Wreck *obj);
void func_801313D4(S6Wreck *obj);
void func_8012E178(S6Wreck *obj);

#endif /* S6_PODS_H */
