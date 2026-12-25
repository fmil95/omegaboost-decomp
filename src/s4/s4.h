#ifndef S4_H
#define S4_H

#include "overlay.h"
#include "main_syms.h"
#include "stars.h"
#include "burst.h"
#include "tail.h"

/* S4.BIN globals and functions. Types are inferred from the assembly, not confirmed. */

typedef struct {
    /* 0x000 */ Vec3 center;
    /* 0x00C */ Star stars[0x100];
} S4Body_8013AD30; /* size 0x100C */

/* a bolt with a tail of five spheres that hurt the player */
typedef struct {
    /* 0x000 */ Motion motion;
    /* 0x024 */ Motion spin;
    /* 0x048 */ Vec3 length; /* spring */
    /* 0x054 */ Vec3 trail[5];
    /* 0x090 */ HitBox boxes[5];
    /* 0x11C */ s32 touched;
    /* 0x120 */ s32 mode;
    /* 0x124 */ s32 step;
    /* 0x128 */ s32 timer;
} S4Body_80123CBC;

typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ Vec3 pos;
    /* 0x24 */ s32 unk24[9];
    /* 0x48 */ Glow glow;
    /* 0x64 */ s8 unk64;
    /* 0x65 */ s8 unk65;
    /* 0x66 */ s8 unk66;
    /* 0x67 */ s8 unk67;
    /* 0x68 */ u8 pad68[8];
    /* 0x70 */ s32 unk70;
    /* 0x74 */ Vec3 *unk74;
    /* 0x78 */ s32 unk78;
    /* 0x7C */ s32 unk7C;
    /* 0x80 */ s32 unk80;
    /* 0x84 */ void *unk84;
    /* 0x88 */ s32 unk88;
    /* 0x8C */ s32 unk8C;
    /* 0x90 */ s32 unk90;
    /* 0x94 */ s32 unk94;
    /* 0x98 */ s32 unk98;
    /* 0x9C */ s32 unk9C;
    /* 0xA0 */ s32 unkA0;
    /* 0xA4 */ s32 unkA4[4];
    /* 0xB4 */ s32 unkB4[4];
    /* 0xC4 */ s32 unkC4;
    /* 0xC8 */ s32 unkC8;
    /* 0xCC */ s32 unkCC;
    /* 0xD0 */ s32 unkD0;
    /* 0xD4 */ s32 unkD4;
    /* 0xD8 */ s32 unkD8;
} S4Body_80124C20;

typedef struct {
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ u8 unk4;
} S4Obj_80122A8C; /* size 0x5? */

typedef struct {
    /* 0x00 */ u32 unk0;
    /* 0x04 */ u32 unk4;
} S4Obj_80139EC0; /* size 0x8? */

typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
} S4Obj_8013B72C; /* size 0x8 */

typedef struct {
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ s32 unk4;
    /* 0x08 */ void *unk8;
    /* 0x0C */ u8 padC[0x4];
    /* 0x10 */ u16 unk10;
} S4Obj_80139EC0_2; /* size 0x12? */

/* ring of water that widens after a splash: one of its frames, as rows of points */
typedef struct {
    /* 0x00 */ Vec3 pos;
    /* 0x0C */ u32 angle;
    /* 0x10 */ s32 frame;
    /* 0x14 */ u32 texture;
} S4Obj_801314E8; /* size 0x18 */

typedef struct {
    /* 0x00 */ u8 pad0[0x24];
    /* 0x24 */ s32 *unk24;
} S4Obj_80124BD0; /* size 0x28? */

typedef struct {
    /* 0x00 */ u8 pad0[0x2C];
    /* 0x2C */ s32 unk2C;
} S4Obj_80124BFC; /* size 0x30? */

typedef struct {
    /* 0x00 */ u8 pad0[0x34];
    /* 0x34 */ s32 unk34;
} S4Obj_8013A5E8; /* size 0x38? */

typedef struct {
    /* 0x00 */ u8 pad0[0x48];
    /* 0x48 */ s32 unk48;
    /* 0x4C */ s32 unk4C;
} S4Obj_8013AD04; /* size 0x50 */

typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ s32 unk1C;
    /* 0x20 */ s32 unk20;
    /* 0x24 */ u8 pad24[0x4];
    /* 0x28 */ s32 unk28;
    /* 0x2C */ u8 pad2C[0x4];
    /* 0x30 */ s32 unk30;
    /* 0x34 */ u16 unk34;
    /* 0x36 */ u8 pad36[0x3];
    /* 0x39 */ u8 unk39;
    /* 0x3A */ u8 unk3A;
    /* 0x3B */ u8 pad3B[0x9];
    /* 0x44 */ s32 unk44;
    /* 0x48 */ u8 pad48[0xC];
    /* 0x54 */ s32 unk54;
    /* 0x58 */ s32 unk58;
    /* 0x5C */ s32 unk5C;
} S4Obj_80124910; /* size 0x60? */

typedef struct {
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
    /* 0x30 */ u8 pad30[0xC];
    /* 0x3C */ s32 unk3C;
    /* 0x40 */ s32 unk40;
    /* 0x44 */ s32 unk44;
    /* 0x48 */ u8 pad48[0x14];
    /* 0x5C */ s32 unk5C;
    /* 0x60 */ s32 unk60;
    /* 0x64 */ s32 unk64;
} S4Obj_80131C2C; /* size 0x68? */

typedef struct {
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
    /* 0x2C */ s32 *unk2C;
    /* 0x30 */ s32 unk30;
    /* 0x34 */ void *unk34;
    /* 0x38 */ s32 unk38;
    /* 0x3C */ u16 unk3C;
    /* 0x3E */ s16 unk3E;
    /* 0x40 */ s8 unk40;
    /* 0x41 */ s8 unk41;
    /* 0x42 */ s8 unk42;
    /* 0x43 */ s8 unk43;
    /* 0x44 */ s16 unk44;
    /* 0x46 */ s16 unk46;
    /* 0x48 */ s32 unk48;
    /* 0x4C */ s32 unk4C;
    /* 0x50 */ void *unk50;
    /* 0x54 */ s32 unk54;
    /* 0x58 */ s32 unk58;
    /* 0x5C */ s32 unk5C;
    /* 0x60 */ s32 unk60;
    /* 0x64 */ s32 unk64;
} S4Obj_8013A0CC; /* size 0x68 */

typedef struct {
    /* 0x00 */ u8 pad0[0x74];
    /* 0x74 */ s32 *unk74;
    /* 0x78 */ u8 pad78[0x10];
    /* 0x88 */ s32 unk88;
} S4Obj_80125BD0; /* size 0x8C? */

typedef struct {
    /* 0x00 */ u8 pad0[0x54];
    /* 0x54 */ s32 unk54;
    /* 0x58 */ s32 unk58;
    /* 0x5C */ s32 unk5C;
    /* 0x60 */ u8 pad60[0x24];
    /* 0x84 */ s32 unk84;
    /* 0x88 */ s32 unk88;
    /* 0x8C */ s32 unk8C;
} S4Obj_801246CC; /* size 0x90? */

typedef struct {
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
    /* 0x48 */ s32 unk48;
    /* 0x4C */ s32 unk4C;
    /* 0x50 */ s32 unk50;
    /* 0x54 */ s8 unk54;
    /* 0x55 */ s8 unk55;
    /* 0x56 */ s8 unk56;
    /* 0x57 */ s8 unk57;
    /* 0x58 */ s16 unk58;
    /* 0x5A */ s16 unk5A;
    /* 0x5C */ s32 unk5C;
    /* 0x60 */ s32 unk60;
    /* 0x64 */ void *unk64;
    /* 0x68 */ s32 unk68;
    /* 0x6C */ s32 unk6C;
    /* 0x70 */ s32 unk70;
    /* 0x74 */ s32 unk74;
    /* 0x78 */ s32 unk78;
    /* 0x7C */ s32 unk7C;
    /* 0x80 */ s32 unk80;
    /* 0x84 */ s32 unk84;
    /* 0x88 */ s32 unk88;
    /* 0x8C */ s32 unk8C;
    /* 0x90 */ s32 unk90;
    /* 0x94 */ s32 unk94;
    /* 0x98 */ s32 unk98;
    /* 0x9C */ s32 unk9C;
} S4Obj_80123BC8; /* size 0xA0 */

typedef struct {
    /* 0x00 */ u8 pad0[0x4];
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
    /* 0x34 */ u8 pad34[0xC];
    /* 0x40 */ s32 unk40;
    /* 0x44 */ s32 unk44;
    /* 0x48 */ s32 unk48;
    /* 0x4C */ u8 pad4C[0x60];
    /* 0xAC */ s32 unkAC;
    /* 0xB0 */ s32 unkB0;
    /* 0xB4 */ s32 unkB4;
} S4Obj_80131734; /* size 0xB8? */

typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ u8 pad4[0xB8];
    /* 0xBC */ s32 unkBC;
} S4Obj_801318F8; /* size 0xC0? */

typedef struct {
    /* 0x00 */ u8 pad0[0x10];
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
    /* 0x48 */ s32 unk48;
    /* 0x4C */ s32 unk4C;
    /* 0x50 */ s32 unk50;
    /* 0x54 */ s32 unk54;
    /* 0x58 */ s32 unk58;
    /* 0x5C */ s32 unk5C;
    /* 0x60 */ s32 unk60;
    /* 0x64 */ s32 unk64;
    /* 0x68 */ s32 unk68;
    /* 0x6C */ s32 unk6C;
    /* 0x70 */ s32 unk70;
    /* 0x74 */ s32 unk74;
    /* 0x78 */ u8 pad78[0x10];
    /* 0x88 */ s8 unk88;
    /* 0x89 */ s8 unk89;
    /* 0x8A */ s8 unk8A;
    /* 0x8B */ s8 unk8B;
    /* 0x8C */ s16 unk8C;
    /* 0x8E */ s16 unk8E;
    /* 0x90 */ s32 unk90;
    /* 0x94 */ s32 unk94;
    /* 0x98 */ void *unk98;
    /* 0x9C */ s32 unk9C;
    /* 0xA0 */ s32 unkA0;
    /* 0xA4 */ s8 unkA4;
    /* 0xA5 */ s8 unkA5;
    /* 0xA6 */ s8 unkA6;
    /* 0xA7 */ s8 unkA7;
    /* 0xA8 */ u8 padA8[0x8];
    /* 0xB0 */ s32 unkB0;
    /* 0xB4 */ s32 *unkB4;
    /* 0xB8 */ s32 unkB8;
    /* 0xBC */ s32 unkBC;
    /* 0xC0 */ s32 unkC0;
    /* 0xC4 */ void *unkC4;
    /* 0xC8 */ s32 unkC8;
    /* 0xCC */ s32 unkCC;
    /* 0xD0 */ s32 unkD0;
    /* 0xD4 */ s32 unkD4;
    /* 0xD8 */ u8 padD8[0x4];
    /* 0xDC */ s32 unkDC;
    /* 0xE0 */ s32 unkE0;
    /* 0xE4 */ s32 unkE4;
    /* 0xE8 */ s32 unkE8;
    /* 0xEC */ s32 unkEC;
    /* 0xF0 */ s32 unkF0;
    /* 0xF4 */ s32 unkF4;
    /* 0xF8 */ s32 unkF8;
    /* 0xFC */ s32 unkFC;
    /* 0x100 */ s32 unk100;
    /* 0x104 */ s32 unk104;
} S4Obj_8012D524; /* size 0x108 */

typedef struct {
    /* 0x00 */ void *unk0;
    /* 0x04 */ u8 pad4[0x684];
    /* 0x688 */ s32 unk688;
    /* 0x68C */ s32 unk68C;
} S4Obj_801278A0; /* size 0x690? */

typedef struct {
    /* 0x00 */ u8 pad0[0x670];
    /* 0x670 */ s32 unk670;
    /* 0x674 */ u8 pad674[0x14];
    /* 0x688 */ s32 unk688;
    /* 0x68C */ s32 unk68C;
    /* 0x690 */ s32 unk690;
} S4Obj_80128624; /* size 0x694? */

/* entry of the list that func_8003B7A8 adds to and func_8003B7D8 removes from */
typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 radius;
    /* 0x08 */ s16 unk8;
    /* 0x0A */ s16 unkA;
    /* 0x0C */ s32 unkC;
} S4Node; /* size 0x10 */

/* position and angle of a part, with the matrix made from them */
typedef struct {
    /* 0x00 */ Motion motion;
    /* 0x24 */ Motion spin;
    /* 0x48 */ Matrix matrix;
} S4Frame; /* size 0x68 */

/* arm of the boss, fires from the muzzle */
typedef struct {
    /* 0x00 */ void *model;
    /* 0x04 */ Motion motion;
    /* 0x28 */ Motion spin;
    /* 0x4C */ Vec3 muzzle;
    /* 0x58 */ Lock lock;
    /* 0x98 */ Matrix matrix;
    /* 0xB8 */ s32 health;
    /* 0xBC */ s32 firing;
} S4Arm; /* size 0xC0 */

typedef struct {
    /* 0x00 */ ModelAnim anim;
    /* 0x10 */ S4Frame frame;
    /* 0x78 */ s32 active;
    /* 0x7C */ Vec3 points[1];
    /* 0x88 */ Vec3 lockPoints[1];
    /* 0x94 */ Vec3 muzzle;
    /* 0xA0 */ Glow glows[1];
    /* 0xBC */ Lock locks[1];
    /* 0xFC */ S4Node node;
    /* 0x10C */ Vec3 nodePos;
    /* 0x118 */ s32 aiming;
    /* 0x11C */ Vec3 tilt; /* a spring: force, speed and angle */
    /* 0x128 */ Vec3 turn; /* a spring: force, speed and angle */
    /* 0x134 */ s32 mode;
    /* 0x138 */ s32 step;
    /* 0x13C */ s32 timer;
    /* 0x140 */ s32 animTime;
    /* 0x144 */ Vec3 charge; /* a spring */
} S4Head; /* size 0x150 */

typedef struct {
    /* 0x000 */ S4Frame frame;
    /* 0x068 */ s32 active;
    /* 0x06C */ Vec3 points[4];
    /* 0x09C */ Vec3 lockPoints[4];
    /* 0x0CC */ Glow glows[4];
    /* 0x13C */ Lock locks[4];
    /* 0x23C */ s32 firing;
    /* 0x240 */ s32 unk240;
} S4Tail; /* size 0x244 */

typedef struct {
    /* 0x00 */ Vec3 pos;
    /* 0x0C */ Motion spin;
    /* 0x30 */ Matrix matrix;
    /* 0x50 */ s32 health;
    /* 0x54 */ s32 alive;
    /* 0x58 */ s32 mode;
    /* 0x5C */ s32 step;
    /* 0x60 */ s32 timer;
    /* 0x64 */ s32 shootTime;
    /* 0x68 */ s32 isLit;
    /* 0x6C */ s32 isAwake;
    /* 0x70 */ s32 canLaunch;
} S4BossCore; /* size 0x74 */

typedef struct {
    /* 0x0 */ s16 id;
    /* 0x2 */ s16 time;
    /* 0x4 */ s32 unk4;
    /* 0x8 */ s32 unk8;
} S4Voice; /* size 0xC */

/* the boss of the stage */
typedef struct {
    /* 0x0000 */ s32 unk0;
    /* 0x0004 */ Motion motion;
    /* 0x0028 */ Motion spin;
    /* 0x004C */ Vec3 sway; /* a spring: force, speed and angle */
    /* 0x0058 */ Matrix matrix;
    /* 0x0078 */ S4Node node;
    /* 0x0088 */ Glow glows[2];
    /* 0x00C0 */ Lock locks[31]; /* the last one is on the core */
    /* 0x0880 */ Vec3 points[2];
    /* 0x0898 */ Vec3 lockPoints[31];
    /* 0x0A0C */ S4Node node2;
    /* 0x0A1C */ Vec3 nodePos2;
    /* 0x0A28 */ S4Node node3;
    /* 0x0A38 */ Vec3 nodePos3;
    /* 0x0A44 */ S4Arm arms[2];
    /* 0x0BC4 */ S4Head head;
    /* 0x0D14 */ S4Frame neck;
    /* 0x0D7C */ S4Tail tail;
    /* 0x0FC0 */ S4BossCore core;
    /* 0x1034 */ S4Voice voice;
    /* 0x1040 */ s32 unk1040;
    /* 0x1044 */ Vec3 home;
    /* 0x1050 */ s32 health;
    /* 0x1054 */ s32 alive;
    /* 0x1058 */ s32 unk1058;
    /* 0x105C */ s32 mode;
    /* 0x1060 */ s32 nextMode;
    /* 0x1064 */ s32 step;
    /* 0x1068 */ s32 timer;
    /* 0x106C */ s32 unk106C;
    /* 0x1070 */ s32 unk1070;
    /* 0x1074 */ s32 chargeVoice;
} S4Boss; /* size 0x1078 */

typedef struct {
    Vec3 accel;
    Vec3 speed;
    Vec3 pos;
} S4Spin3;

typedef struct {
    s32 a;
    s32 speed;
    s32 rest[7];
} S4Node9;

typedef struct {
    s32 head;
    S4Node9 nodes[16];
} S4Chain;

typedef struct {
    SVec4 points[9];
    s32 unk48;
    s32 unk4C;
} Arc;

extern s32 D_801206C8;
extern u8 D_801207D8[];
extern u8 D_8012088C[];
extern u8 D_80120894[];
extern u8 D_80120950[];
extern u8 D_80120968[];
extern u8 D_80120974[];
extern u8 D_80121B80[];
extern S4Obj_80122A8C D_80122A8C;
extern u8 D_80122B48[];
extern u8 D_80122CEC[];
extern u8 D_80122D7C[];
extern u8 D_80122DB8[];
extern u8 D_80122E30[];
extern u8 D_80122E54[];
extern u8 D_80122E60[];
extern u8 D_80122E9C[];
extern u8 D_80122EA8[];
extern S4Obj_8013B72C *D_8013BE34;

void func_80123118(void);
void func_80123178(void *arg0, Vec3 *arg1, s32 arg2);
void func_80123BC8(S4Obj_80123BC8 *arg0);
void func_80123C18(S4Obj_80123BC8 *arg0);
void func_80123CBC(S4Boss *arg0, Vec3 *arg1, Vec3 *arg2);
void func_801246CC(S4Obj_801246CC *arg0);
void func_80124910(S4Obj_80124910 *arg0);
void func_80124BD0(S4Obj_80124BD0 *arg0);
void func_80124BFC(S4Obj_80124BFC *arg0);
void func_80124C20(void *arg0, Vec3 *arg1);
void func_80125BD0(S4Obj_80125BD0 *arg0);
void func_801275AC(s32 arg0);
void func_801278A0(S4Obj_801278A0 *arg0);
void func_80128624(S4Obj_80128624 *arg0);
void func_80128C0C(void *arg0, Vec3 *arg1);
void func_8012D2D8(s32 arg0);
void func_8012D324(void *arg0, Vec3 *arg1, Vec3 *arg2);
void func_8012FEA0(S4Obj_8012D524 *arg0);
void func_8013097C(void *arg0, Vec3 *arg1);
void func_80130A10(Obj14_4 *arg0);
void func_80131444(void *arg0, Vec3 *arg1, s32 arg2);
void func_801314E8(S4Obj_801314E8 *arg0);
void func_80131510(void *arg0, Vec3 *arg1);
void func_80131660(Obj28_3 *arg0);
void func_8013170C(s32 arg0);
void func_80131734(S4Obj_80131734 *arg0, Vec3 *arg1, s32 arg2, s32 arg3);
void func_801318F8(S4Obj_801318F8 *arg0);
void func_80131C2C(S4Obj_80131C2C *arg0, Vec3 *arg1, s32 arg2);
void func_80131DD8(void *arg0);
void func_80139E88(s32 arg0);
void func_80139EC0(void *arg0, Vec3 *arg1, S4Obj_80139EC0 *arg2);
void func_8013A594(S4Obj_8013A0CC *arg0);
void func_8013A5E8(S4Obj_8013A5E8 *arg0);
void func_8013A60C(void *arg0, Vec3 *arg1, Vec3 *arg2);
void func_8013A738(Obj4C *arg0);
void func_8013A8C0(Obj4C *arg0);
void *func_8013A920(S4Obj_8013B72C *arg0, SVec4 *from, SVec4 *to);
void func_8013AD04(S4Obj_8013AD04 *arg0);
void func_8013AD30(void *arg0);
void func_8013B724(void);
void func_8013B72C(S4Obj_8013B72C *arg0);
void func_8013BAF4(void *arg0);
void func_8013BB44(void);
void func_8013BB58(void);
void func_8013BB98(void *arg0, ObjC_11 *arg1);
void func_8013BBD4(void *arg0);
void func_8013BC2C(void *arg0);
void func_8013BC84(void *arg0);
void func_8013BCF0(void *arg0);
void func_8013BD7C(void *arg0);
void func_8013BD9C(void *arg0);
void func_8013BDC0(void *arg0);
void func_8013BDE0(void *arg0);
void func_8013BE00(s32 arg0);
extern u8 D_80122EB4[];
extern u8 D_80120708[];
extern u8 D_80120718[];
extern u8 D_80014DD4[];
void func_80039128();
void func_800769C0();
void func_80122F34(void *arg0);
typedef struct {
    s32 unk0;
    u8 shift;
    u8 unk5[3];
} S4TrailDef;
typedef struct {
    /* 0x00 */ Motion motion;
    /* 0x24 */ Trail trail;
    /* 0x38 */ Glow glow;
    /* 0x54 */ s32 crashed;
    /* 0x58 */ s32 hit;
    /* 0x5C */ s32 timer;
} S4Shell; /* size 0x60 */
extern S4TrailDef D_80120948;
void func_8012476C(void *arg0, Vec3 *pos, Vec3 *dir);
typedef struct {
    /* 0x0 */ u8 pad0[0x8];
    /* 0x8 */ u16 vertexCount;
} S4AnimDef;
typedef struct {
    /* 0x0 */ S4AnimDef *def;
    /* 0x4 */ u32 start;
    /* 0x8 */ u32 frame;
    /* 0xC */ u32 end;
} S4Anim;
typedef struct {
    /* 0x00 */ S4Anim anim;
    /* 0x10 */ Motion motion;
    /* 0x34 */ Motion spin;
    /* 0x58 */ Matrix matrix;
    /* 0x78 */ u8 node[0x10];
    /* 0x88 */ Glow glow;
    /* 0xA4 */ Lock lock;
    /* 0xE4 */ Vec3 core;
    /* 0xF0 */ s32 health;
    /* 0xF4 */ s32 mode;
    /* 0xF8 */ s32 step;
    /* 0xFC */ s32 timer;
    /* 0x100 */ s32 life;
} S4Diver;
typedef struct {
    /* 0x00 */ Motion motion;
    /* 0x24 */ Motion spin;
    /* 0x48 */ ModelAnim anim;
    /* 0x58 */ u8 pad58[0x70];
    /* 0xC8 */ s32 step;
} S4Swooper;
void func_8012E1B0(S4Diver *obj);
/* part that the player's lock-on can target */
typedef struct {
    /* 0x00 */ u8 pad0[0x2C];
    /* 0x2C */ s32 delay;
    /* 0x30 */ s32 hits;
} S4LockOn;
extern u8 D_80120DD8[];
void func_8012D524(S4Obj_8012D524 *arg0);
typedef struct {
    /* 0x00 */ Motion motion;
    /* 0x24 */ s32 pitch;
    /* 0x28 */ s32 yaw;
    /* 0x2C */ Trail trail;
    /* 0x40 */ Glow glow;
    /* 0x5C */ s32 life;
    /* 0x60 */ s32 timer;
    /* 0x64 */ s32 done;
} S4Homing; /* size 0x68 */
extern u8 D_80122A94[];
extern u8 D_80122AAC[];
extern u8 D_80122AB8[];
void func_8013A0CC(S4Homing *obj);
typedef struct {
    /* 0x00 */ Motion motion;
    /* 0x24 */ Motion spin;
    /* 0x48 */ Vec3 top;
    /* 0x54 */ HitBox box;
    /* 0x70 */ Vec3 height; /* springs: accel, speed, position */
    /* 0x7C */ Vec3 width;
    /* 0x88 */ s32 unk88;
    /* 0x8C */ s32 unk8C;
    /* 0x90 */ s32 mode;
    /* 0x94 */ s32 step;
    /* 0x98 */ s32 timer;
    /* 0x9C */ s32 soundTimer;
} S4Walker;
void func_801232A0(S4Walker *obj);
void func_8012BE84(S4Swooper *obj);
typedef struct {
    /* 0x00 */ Vec3 pos;
    /* 0x0C */ u8 padC[0x18];
} S4Puff; /* size 0x24 */

typedef struct {
    /* 0x000 */ s32 unk0;
    /* 0x004 */ S4Puff puffs[16];
} S4Burst;

typedef struct {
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
void func_80128828(S4Turret *obj);
extern u8 D_80120C20[];
typedef struct {
    /* 0x00 */ u8 pad0[0x18];
    /* 0x18 */ Vec3 pos;
    /* 0x24 */ Motion spin;
    /* 0x48 */ Glow glow;
    /* 0x64 */ Lock lock;
    /* 0xA4 */ u8 body[0x10];
    /* 0xB4 */ u8 node[0x10];
    /* 0xC4 */ PackedVec offset;
    /* 0xCC */ s32 mode;
    /* 0xD0 */ s32 step;
    /* 0xD4 */ s32 timer;
    /* 0xD8 */ s32 life;
} S4Drone;
void func_80124DC0(S4Drone *obj);
typedef struct {
    /* 0x00 */ u8 *frames;
    /* 0x04 */ s32 count;
    /* 0x08 */ Motion *first;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s16 time;
    /* 0x12 */ s16 unk12;
    /* 0x14 */ s32 color;
    /* 0x18 */ s32 unk18;
} S4Strip;

typedef struct {
    /* 0x000 */ Vec3 *target;
    /* 0x004 */ Motion drops[16];
    /* 0x244 */ Glow glows[16];
    /* 0x404 */ S4Strip strip;
} S4Trail;
void func_801270A0(S4Trail *trail, Vec3 *pos);
extern u8 D_80120B28[];
typedef struct {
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
    /* 0x684 */ s32 owner;
    /* 0x688 */ s32 unk688;
    /* 0x68C */ s32 unk68C;
    /* 0x690 */ s32 unk690;
    /* 0x694 */ s32 unk694;
    /* 0x698 */ s32 unk698;
    /* 0x69C */ s32 health;
    /* 0x6A0 */ s32 unk6A0;
    /* 0x6A4 */ s32 unk6A4;
} S4Core;
void func_801275E4(S4Core *obj, Vec3 *pos, Vec3 *angle, s32 owner);
extern u8 D_80120BB0[];
extern u8 D_80120BE8[];
void func_80065954();
void func_80079BD0();
typedef struct {
    /* 0x00 */ Vec3 pos;
    /* 0x0C */ Motion spin;
    /* 0x30 */ Vec3 tip;
    /* 0x3C */ Glow glow;
    /* 0x58 */ Lock lock;
    /* 0x98 */ Vec3 *parentPos;
    /* 0x9C */ Vec3 *parentRot;
    /* 0xA0 */ void *model;
    /* 0xA4 */ s32 length;
} S4Link;

typedef struct {
    /* 0x000 */ Motion motion;
    /* 0x024 */ Motion spin;
    /* 0x048 */ ModelAnim anim;
    /* 0x058 */ Glow glow;
    /* 0x074 */ Lock lock;
    /* 0x0B4 */ u8 node[0x10];
    /* 0x0C4 */ s32 unkC4;
    /* 0x0C8 */ s32 step;
    /* 0x0CC */ s32 timer;
    /* 0x0D0 */ s32 unkD0;
    /* 0x0D4 */ s32 unkD4;
    /* 0x0D8 */ s32 health;
    /* 0x0DC */ s32 unkDC;
    /* 0x0E0 */ s32 unkE0;
    /* 0x0E4 */ Vec3 target;
    /* 0x0F0 */ S4Link links[10];
    /* 0x780 */ S4Voice voice;
} S4Worm;
void func_8012A344(void *arg0);
extern S4Worm *D_8013BE2C;
void func_801257BC(S4Drone *obj);
extern u8 D_80120A04[];
extern StarColors D_80122C60;

void func_8013AE40(S4Body_8013AD30 *field);
/* a line through nine points */
typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 mode;
    /* 0x08 */ s32 color;
    /* 0x0C */ s32 points[9];
    /* 0x30 */ u32 end;
} ArcLine; /* size 0x34 */
/* its points on the screen, while they are being transformed (in the scratchpad) */
#define ARC_SCREEN ((s32 *) 0x1F800000)
extern CVECTOR D_80122BD8;
void func_8013AAAC(Arc *arc);
extern u8 D_801207A8[];
extern u8 D_801207C0[];
extern u8 D_801207CC[];
extern Motion *D_8009C034;
void func_801237C8(S4Walker *obj);
extern u8 D_80120874[];
extern u8 D_80120880[];
void func_80123E14(S4Body_80123CBC *obj);
void func_80079C58();
typedef struct {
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
void func_801280AC(S4Grabber *obj);
extern u8 D_80120C18[];
void func_80127AE0(S4Grabber *obj);
void func_800530A8();
void func_80026EC8();
extern u8 D_801225D0[];
extern u8 D_801225E8[];
extern u8 D_80122600[];
extern u8 D_80122618[];
extern u8 D_8012262C[];
extern u8 D_801229BC[];
void func_8012CB90(S4Worm *obj);

typedef struct {
    /* 0x00 */ Motion motion;
    /* 0x24 */ Motion spin;
    /* 0x48 */ ModelAnim anim;
    /* 0x58 */ Vec3 corePos;
    /* 0x64 */ Matrix matrix;
    /* 0x84 */ S4Core core;
} S4Pod; /* size 0x72C */
extern MoveRect D_80120C50[];
void func_80129B9C(S4Pod *obj);
extern CVECTOR D_801214DC;
extern SVECTOR D_80120E94[];
extern SVECTOR D_80120EDC[][8];
extern BurstUv D_801214E0[];
void func_80130204(void *arg0);
void func_8012C40C(S4Worm *obj);
void func_8012DA5C(S4Diver *obj);
void func_8012EF18(S4Diver *obj);
void func_8012F818(S4Diver *obj);
typedef struct {
    /* 0x00 */ Motion motion;
    /* 0x24 */ Motion spin;
    /* 0x48 */ Glow glow;
    /* 0x64 */ Lock lock;
    /* 0xA4 */ u8 padA4[0x10];
    /* 0xB4 */ u8 node[0x18];
    /* 0xCC */ s32 mode;
    /* 0xD0 */ s32 step;
} S4Bomb;
void func_80125278(S4Bomb *obj);
void func_8012E654(S4Diver *obj);
typedef struct {
    /* 0x000 */ Vec3 *anchor;
    /* 0x004 */ Motion nodes[16];
    /* 0x244 */ Glow glows[16];
    /* 0x404 */ u8 pad404[0x18];
    /* 0x41C */ s32 active;
} S4Whip;
void func_8012718C(S4Whip *obj);
typedef struct {
    /* 0x00 */ u8 pad0[0x24];
    /* 0x24 */ DVECTOR corners[4];
    /* 0x34 */ s32 shift;
    /* 0x38 */ s32 frame;
    /* 0x3C */ s32 back; /* z of the farther row */
    /* 0x40 */ s32 width;
    /* 0x44 */ s32 height;
    /* 0x48 */ s32 depthShift;
    /* 0x4C */ s32 depth;
    /* 0x50 */ s32 colors[5];
    /* 0x64 */ s32 uv0;
    /* 0x68 */ s32 uv1;
    /* 0x6C */ s32 uv2;
    /* 0x70 */ s32 uv3;
} SplashScratch;
#define SPLASH_SCRATCH ((SplashScratch *) 0x1F800000)
typedef struct {
    s32 uv0;
    s32 uv1;
    s32 uv2;
    s32 uv3;
} SplashUv;
/* textured quad of four colours */
typedef struct {
    u32 tag;
    s32 color0;
    s32 xy0;
    s32 uv0;
    s32 color1;
    s32 xy1;
    s32 uv1;
    s32 color2;
    s32 xy2;
    s32 uv2;
    s32 color3;
    s32 xy3;
    s32 uv3;
} SplashQuad;
extern s32 D_80121594[][5]; /* x, y */
extern s32 D_80121828[][5];
extern SplashUv D_80121ABC[];
void func_80130A38(S4Obj_801314E8 *obj);
#define gte_lwVZ2(r0) __asm__ volatile("lwc2 $5, 0(%0)" : : "r"(r0))
#define gte_lwVZ0(r0) __asm__ volatile("lwc2 $1, 0(%0)" : : "r"(r0))
#define SPLASH_UV(uv, index) (&D_80121ABC[0].uv)[((index) & 3) * 4]
void func_80025BC8(void *arg0, Vec3 *arg1, Vec3 *arg2, void *arg3);
extern S4Boss *D_8013BE30;
extern Vec3 D_80122958;
extern u8 D_80122964[];
extern s32 D_80122644[];
extern s32 D_80122668[];
extern s32 D_801226F8[];
extern SVec4 D_801225A0;
extern SVec4 D_801225A8;
s32 func_801320EC(void *arg0);
void func_80138DD8(S4Boss *obj);
extern SVec4 D_80122900;
extern SVec4 D_80122908;
extern u8 D_80122910[];
void func_8005AFD8(Vec3 *arg0, SVec4 *arg1, s32 arg2, s32 arg3);
void func_800668F4();
void func_80136ED8(S4Boss *obj);
extern SVec4 D_801225C0;
extern SVec4 D_801225C8;
void func_80132E30(S4Boss *obj);
void func_801350DC(S4Boss *obj);
void func_8013543C(S4Boss *obj);
void func_80135E04(S4Boss *obj);
void func_80136134(S4Boss *obj);
void func_801362B0(S4Boss *obj);
extern u8 D_80122648[];
extern u8 D_80122660[];
extern u8 D_80122678[];
extern u8 D_801226B8[];
extern u8 D_801226D8[];
extern u8 D_801226E0[];
extern u8 D_801226E8[];
extern u8 D_801226F0[];
extern u8 D_80122700[];
extern u8 D_80122808[];
extern Vec3 D_80122938;
extern Vec3 D_80122944;
void func_80079E34();
void func_80128DA0(S4Pod *obj);
void func_8012A714(S4Worm *obj);
/* the scratchpad keeps the address of the sine table */
typedef struct {
    s16 *sine;
} S4SineTable;

extern Vec3 D_80120D2C[];
void func_8008BA70();
typedef struct {
    /* 0x00 */ DVECTOR pos;
    /* 0x04 */ DVECTOR left;
    /* 0x08 */ DVECTOR right;
    /* 0x0C */ s16 size;
    /* 0x0E */ s16 isCorner;
    /* 0x10 */ s32 depth;
} RibbonNode; /* size 0x14 */

typedef struct {
    /* 0x000 */ DVECTOR corners[2];
    /* 0x008 */ DVECTOR last;
    /* 0x00C */ u32 angle;
    /* 0x010 */ RibbonNode nodes[20];
    /* 0x1A0 */ s32 sine;
    /* 0x1A4 */ s32 cosine;
    /* 0x1A8 */ s32 x;
    /* 0x1AC */ s32 y;
    /* 0x1B0 */ s16 width;
    /* 0x1B2 */ s16 height;
    /* 0x1B4 */ s16 isInverted;
    /* 0x1B6 */ s16 isOpen;
    /* 0x1B8 */ s32 size;
    /* 0x1BC */ POLY_G4 *prim;
    /* 0x1C0 */ s32 side;
    /* 0x1C4 */ s32 color;
    /* 0x1C8 */ s32 edgeColor;
    /* 0x1CC */ CVECTOR halfColor;
    /* 0x1D0 */ u32 mode;
    /* 0x1D4 */ s32 count;
    /* 0x1D8 */ Motion *first;
    /* 0x1DC */ s32 offset;
    /* 0x1E0 */ u16 shift;
    /* 0x1E2 */ s16 start;
} RibbonScratch;

#define RIBBON ((RibbonScratch *) 0x1F800000)

void func_80125F3C(S4Strip *strip, s32 size);
extern s32 D_80120AA0;
void func_80125F3C(S4Strip *strip, s32 size);

#endif /* S4_H */
