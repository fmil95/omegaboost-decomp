#ifndef MAIN_HOMING_H
#define MAIN_HOMING_H

#include "main.h"

typedef struct
{
    /* 0x00 */ u8 pad0[0x24];
    /* 0x24 */ s32 *unk24;
} Obj_80038BAC;

typedef struct
{
    /* 0x00 */ u8 pad0[0x2C];
    /* 0x2C */ void *unk2C;
} Obj_80038BD8;

typedef struct
{
    /* 0x0 */ s32 unk0;
    /* 0x4 */ u8 shift;
    /* 0x5 */ u8 pad5[0x3];
} TrailLook; /* size 0x8 */

typedef struct
{
    /* 0x00 */ Motion motion;
    /* 0x24 */ Trail trail;
    /* 0x38 */ Lock *target;
    /* 0x3C */ s32 score;
    /* 0x40 */ s32 launcher;
    /* 0x44 */ s32 unk44;
    /* 0x48 */ s32 beatShift;
    /* 0x4C */ s32 time;
    /* 0x50 */ s32 unk50;
    /* 0x54 */ s32 unk54;
} LockShot; /* size 0x58 */

typedef struct
{
    /* 0x00 */ u8 pad0[0x30];
    /* 0x30 */ Vec3 pos;
    /* 0x3C */ Vec3 speed;
} Launcher; /* size 0x48 */

typedef struct
{
    /* 0x000 */ u8 pad0[0x22C];
    /* 0x22C */ s32 nextLauncher;
    /* 0x230 */ u8 pad230[0x2EC];
    /* 0x51C */ Launcher launchers[4];
} ShipLaunchers;

void func_80038BAC(Obj_80038BAC *arg0);
void func_80038BD8(Obj_80038BD8 *arg0);
void func_80038230(void *arg0, Lock *target, s32 arg2);
void func_800384B8(LockShot *shot);

#endif /* MAIN_HOMING_H */
