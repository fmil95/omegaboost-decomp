#ifndef MAIN_SHIP_BREAKUP_H
#define MAIN_SHIP_BREAKUP_H

#include "main.h"

typedef struct
{
    /* 0x00 */ Vec3 pos;
    /* 0x0C */ Vec3 unkC;
    /* 0x18 */ Vec3 unk18;
    /* 0x24 */ Vec3 unk24;
    /* 0x30 */ s32 rx;
    /* 0x34 */ s32 ry;
    /* 0x38 */ s32 rz;
} Obj_80055AD8; /* size 0x3C */

/* the camera that follows the player, on a spring */
typedef struct
{
    /* 0x00 */ Vec3 pos;
    /* 0x0C */ s32 zoomAccel;
    /* 0x10 */ s32 zoomSpeed;
    /* 0x14 */ s32 distance;
    /* 0x18 */ Vec3 accel;
    /* 0x24 */ Vec3 speed;
    /* 0x30 */ Vec3 angle;
} FollowCamera;

typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ s32 unk18;
} LevelStats; /* size 0x1C */

extern const u8 D_8001458C[];
extern s32 D_8009BD48[];
extern const char D_800143A4[];
extern const LevelStats D_80014404[];
extern s32 D_8009BD40[2];
extern const s32 D_800143B4[];
extern const s32 D_800143CC[];
extern const s32 D_800143E4[];
extern const s32 D_800143F8[];

void func_80055F98(Obj_800A7EB8 *arg0);
void func_80056250(s32 arg0);
void func_80056184(void);
void func_80055F68(void);
s32 func_800561F0(s32 arg0);
void func_80055698(s32 *arg0);
void *func_80055AD8(void *arg0);
void func_80055BBC();
void func_800562F4(void);
void func_80056138(s32 arg0);
void func_80056088(void);
s32 func_80055774(s32 *timer);
void func_8005627C(void);
void func_80055D74(FollowCamera *arg0);
u8 func_800561D8(s32 arg0);

#endif /* MAIN_SHIP_BREAKUP_H */
