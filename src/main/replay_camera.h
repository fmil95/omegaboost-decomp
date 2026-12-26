#ifndef MAIN_REPLAY_CAMERA_H
#define MAIN_REPLAY_CAMERA_H

#include "main.h"

typedef struct
{
    /* 0x00 */ u8 pad0[0x68];
    /* 0x68 */ s32 timer;
    /* 0x6C */ s32 song;
    /* 0x70 */ s32 unk70;
} Obj_800406D8;

typedef struct
{
    /* 0x00 */ Vec3 accel;
    /* 0x0C */ Vec3 vel;
    /* 0x18 */ Vec3 pos;
    /* 0x24 */ Vec3 unk24;
    /* 0x30 */ Vec3 unk30;
    /* 0x3C */ Vec3 angle;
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
    /* 0x78 */ s32 unk78;
} Obj_8003D53C; /* size 0x7C */

typedef struct
{
    /* 0x00 */ u8 pad0[0x68];
    /* 0x68 */ s32 timer;
    /* 0x6C */ s32 mode;
    /* 0x70 */ s32 step;
    /* 0x74 */ s32 unk74;
    /* 0x78 */ CameraCue *cue;
} CameraBrain;

/* the camera of the replays: changes from one mode to another */
typedef struct
{
    /* 0x00 */ Motion motion;
    /* 0x24 */ Motion turn;
    /* 0x48 */ Vec3 zoom; /* a spring: z is the zoom */
    /* 0x54 */ s32 zoomTarget;
    /* 0x58 */ s32 distance;
    /* 0x5C */ s32 orbit;
    /* 0x60 */ s32 unk60;
    /* 0x64 */ s32 isManual; /* the mode is changed with a button */
    /* 0x68 */ s32 timer;
    /* 0x6C */ s32 mode;
    /* 0x70 */ s32 step;
    /* 0x74 */ s32 delay;
    /* 0x78 */ CameraCue *cue;
} ReplayCamera; /* size 0x7C */

extern s32 D_80097E2C[7];

void func_800406D8(Obj_800406D8 *arg0);
void func_8003D53C(void *arg0);
void func_80040474(void *arg0);
void func_8003D42C(void *arg0);
void func_8004014C(CameraBrain *arg0);

#endif /* MAIN_REPLAY_CAMERA_H */
