#ifndef U7_BOSS_MOTION_H
#define U7_BOSS_MOTION_H

#include "u7.h"

typedef struct
{
    /* 0x000 */ u8 pad0[0x1AC];
    /* 0x1AC */ Shadow shadows[6];
} U7Body_80127144;

typedef struct
{
    /* 0x00 */ u8 pad0[0xB8];
    /* 0xB8 */ s16 unkB8;
    /* 0xBA */ s16 unkBA;
    /* 0xBC */ u8 padBC[0x24];
    /* 0xE0 */ s32 unkE0;
    /* 0xE4 */ s32 unkE4;
    /* 0xE8 */ u8 padE8[0x10];
    /* 0xF8 */ s32 unkF8;
    /* 0xFC */ s32 unkFC;
    /* 0x100 */ u8 pad100[0x34];
    /* 0x134 */ s32 unk134;
} U7Obj_8012505C; /* size 0x138? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x134];
    /* 0x134 */ s32 unk134;
    /* 0x138 */ u8 pad138[0x8];
    /* 0x140 */ s32 unk140;
    /* 0x144 */ s32 unk144;
    /* 0x148 */ s32 unk148;
    /* 0x14C */ s32 unk14C;
    /* 0x150 */ s32 unk150;
} U7Obj_801271E0; /* size 0x154? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x158];
    /* 0x158 */ s32 unk158;
    /* 0x15C */ s32 unk15C;
    /* 0x160 */ s32 unk160;
    /* 0x164 */ s32 unk164;
    /* 0x168 */ s32 unk168;
    /* 0x16C */ s32 unk16C;
    /* 0x170 */ s32 unk170;
} U7Obj_80127234; /* size 0x174? */

typedef struct
{
    /* 0x00 */ u8 pad0[0xE0];
    /* 0xE0 */ s32 unkE0;
    /* 0xE4 */ s32 unkE4;
    /* 0xE8 */ s32 unkE8;
    /* 0xEC */ s32 unkEC;
    /* 0xF0 */ s32 unkF0;
    /* 0xF4 */ s32 unkF4;
    /* 0xF8 */ s32 unkF8;
    /* 0xFC */ s32 unkFC;
    /* 0x100 */ s32 unk100;
    /* 0x104 */ u8 pad104[0x30];
    /* 0x134 */ s32 unk134;
    /* 0x138 */ s32 unk138;
    /* 0x13C */ s32 unk13C;
    /* 0x140 */ s32 unk140;
    /* 0x144 */ s32 unk144;
    /* 0x148 */ s32 unk148;
    /* 0x14C */ s32 unk14C;
    /* 0x150 */ s32 unk150;
    /* 0x154 */ u8 pad154[0x2C];
    /* 0x180 */ s32 unk180;
    /* 0x184 */ s32 unk184;
} U7Obj_80126FA8; /* size 0x188? */

typedef struct
{
    /* 0x000 */ u8 pad0[0x1C];
    /* 0x01C */ Vec3 offset;
    /* 0x028 */ u8 pad28[0xC];
    /* 0x034 */ Vec3 pos;
    /* 0x040 */ Matrix matrix;
    /* 0x060 */ Vec3 angle;
    /* 0x06C */ u8 pad6C[0x4C];
    /* 0x0B8 */ s16 stickX;
    /* 0x0BA */ s16 stickY;
    /* 0x0BC */ Vec3 speed;
    /* 0x0C8 */ u8 padC8[0x6C];
    /* 0x134 */ s32 turn;
} U7Steering;

/* pilot at the start of a boost */
typedef struct
{
    /* 0x000 */ u8 pad0[0x8C];
    /* 0x08C */ Vec3 aim;
    /* 0x098 */ u8 pad98[0x20];
    /* 0x0B8 */ s16 stickX;
    /* 0x0BA */ s16 stickY;
    /* 0x0BC */ u8 padBC[0x7C];
    /* 0x138 */ s32 muted;
    /* 0x13C */ s32 unk13C;
    /* 0x140 */ s32 boostTime;
    /* 0x144 */ Vec3 boost;
    /* 0x150 */ s32 roll;
} U7Boost;

typedef struct
{
    /* 0x00 */ u8 pad0[0x20];
    /* 0x20 */ s32 unk20[16];
    /* 0x60 */ s32 unk60;
    /* 0x64 */ s32 unk64;
} U7Marks;

typedef struct
{
    /* 0x00 */ u8 pad0[0x70];
    /* 0x70 */ s32 unk70;
    /* 0x74 */ s32 unk74;
} U7Gun;

extern s32 D_80121798[];
extern Vec3 D_801217BC;
extern Vec3 D_801217C8;
extern Vec3 D_801217D4;
extern Vec3 D_801217E0;
extern SVECTOR D_801217AC;
extern SVECTOR D_801217B4;
extern u8 D_801217A0[];

void func_8012505C(U7Obj_8012505C *arg0);
void func_80126FA8(U7Obj_80126FA8 *arg0);
void func_80127144(U7Body_80127144 *arg0);
void func_801271E0(U7Obj_801271E0 *arg0);
void func_80127234(U7Obj_80127234 *arg0);
void func_80126958(U7Pilot *obj);
void func_80126308(U7Pilot *obj);
void func_80125278(U7Steering *obj);
void func_801254A4(U7Pilot *obj);
void func_80125838(U7Boost *obj);
void func_80125AD4(U7Pilot *obj);
void func_8012401C(U7Pilot *obj);

#endif /* U7_BOSS_MOTION_H */
