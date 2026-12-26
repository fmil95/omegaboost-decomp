#ifndef S6_RUNNER_H
#define S6_RUNNER_H

#include "s6.h"

typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
} S6Obj_80122C94; /* size 0x18? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x2C];
    /* 0x2C */ s32 unk2C;
} S6Obj_80122ED4; /* size 0x30? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x30];
    /* 0x30 */ s32 unk30;
} S6Obj_80122ED4_2; /* size 0x34? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x40];
    /* 0x40 */ s32 unk40;
} S6Obj_80124B1C; /* size 0x44? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x24];
    /* 0x24 */ s32 unk24;
    /* 0x28 */ s32 unk28;
    /* 0x2C */ s32 unk2C;
    /* 0x30 */ u8 pad30[0x14];
    /* 0x44 */ s32 unk44;
} S6Obj_80122ED4_3; /* size 0x48? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x7D];
    /* 0x7D */ s8 unk7D;
    /* 0x7E */ u8 unk7E;
    /* 0x7F */ u8 pad7F[0x21];
    /* 0xA0 */ s32 unkA0;
    /* 0xA4 */ s32 unkA4;
    /* 0xA8 */ s32 unkA8;
    /* 0xAC */ s32 unkAC;
    /* 0xB0 */ u8 padB0[0x34];
    /* 0xE4 */ void *unkE4;
} S6Obj_80124B1C_2; /* size 0xE8? */

typedef struct
{
    /* 0x00 */ void *unk0;
    /* 0x04 */ u8 pad4[0x14];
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
    /* 0x54 */ u32 unk54;
    /* 0x58 */ u32 unk58;
    /* 0x5C */ s32 unk5C;
    /* 0x60 */ u8 pad60[0x1];
    /* 0x61 */ u8 unk61;
    /* 0x62 */ u8 unk62;
    /* 0x63 */ u8 pad63[0x3];
    /* 0x66 */ s16 unk66;
    /* 0x68 */ u8 pad68[0x4];
    /* 0x6C */ s32 unk6C;
    /* 0x70 */ u8 pad70[0xD];
    /* 0x7D */ u8 unk7D;
    /* 0x7E */ u8 unk7E;
    /* 0x7F */ u8 pad7F[0x3];
    /* 0x82 */ s16 unk82;
    /* 0x84 */ u8 pad84[0x4];
    /* 0x88 */ s32 unk88;
    /* 0x8C */ s32 *unk8C;
    /* 0x90 */ u8 pad90[0x10];
    /* 0xA0 */ s32 unkA0;
    /* 0xA4 */ s32 unkA4;
    /* 0xA8 */ s32 unkA8;
    /* 0xAC */ s32 unkAC;
    /* 0xB0 */ u8 padB0[0xC];
    /* 0xBC */ s32 unkBC;
    /* 0xC0 */ s32 unkC0;
    /* 0xC4 */ s32 unkC4;
    /* 0xC8 */ s32 unkC8;
    /* 0xCC */ s32 unkCC;
    /* 0xD0 */ s32 unkD0;
    /* 0xD4 */ s32 unkD4;
    /* 0xD8 */ s32 unkD8;
    /* 0xDC */ s32 unkDC;
    /* 0xE0 */ u32 unkE0;
    /* 0xE4 */ void *unkE4;
} S6Obj_80122ED4_4; /* size 0xE8 */

typedef struct
{
    /* 0x00 */ u8 pad0[0x30];
    /* 0x30 */ Vec3 center;
    /* 0x3C */ u8 pad3C[0x24];
    /* 0x60 */ Glow glow;
    /* 0x7C */ Lock lock;
} S6Target;

/* where a fighter of a squadron starts and where it turns to when it leaves */
typedef struct
{
    /* 0x00 */ Vec3 pos;
    /* 0x0C */ Vec3 angle;
    /* 0x18 */ Vec3 unk18;
    /* 0x24 */ s32 unk24;
    /* 0x28 */ Vec3 exitAngle;
} S6Route; /* size 0x34? */

typedef struct
{
    /* 0x00 */ Motion motion;
    /* 0x24 */ Vec3 sum;
    /* 0x30 */ u8 pad30[0xA];
    /* 0x3A */ s16 isLeaving;
    /* 0x3C */ u8 pad3C[0x4];
    /* 0x40 */ s32 unk40;
    /* 0x44 */ s32 count;
} S6Squad; /* size 0x48 */

typedef struct
{
    /* 0x00 */ S6Route *route;
    /* 0x04 */ ModelAnim anim;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ Motion motion;
    /* 0x3C */ Motion spin;
    /* 0x60 */ Glow glow;
    /* 0x7C */ Lock lock;
    /* 0xBC */ s32 health;
    /* 0xC0 */ s32 mode;
    /* 0xC4 */ s32 step;
    /* 0xC8 */ s32 timer;
    /* 0xCC */ s32 shots; /* shots left while it is above 0, pause between bursts below 0 */
    /* 0xD0 */ Vec3 tail;
    /* 0xDC */ s32 isFast;
    /* 0xE0 */ u32 roll;
    /* 0xE4 */ S6Squad *squad;
} S6Fighter; /* size 0xE8 */

extern u8 D_801208D4[];

void func_80122C94(void *arg0, void *arg1, S6Obj_80122C94 *arg2, s32 arg3);
void func_80122ED4(S6Obj_80122ED4_4 *arg0);
void func_8012469C(S6Obj_80122ED4_4 *arg0);
void func_80124AFC(s32 arg0);
void func_80124B1C(S6Obj_80124B1C_2 *arg0);
void func_80123F74(S6Fighter *obj);
void func_80123898(S6Fighter *obj);
void func_8012331C(S6Fighter *obj);

#endif /* S6_RUNNER_H */
