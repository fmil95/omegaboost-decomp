#ifndef MAIN_FINAL_CAMERA_H
#define MAIN_FINAL_CAMERA_H

#include "main.h"

typedef struct
{
    /* 0x00 */ u8 pad0[0x18];
    /* 0x18 */ Vec3 pos;
    /* 0x24 */ u8 pad24[0x18];
    /* 0x3C */ Vec3 angle;
    /* 0x48 */ s32 unk48;
    /* 0x4C */ s32 timer;
} Obj_800553BC;

typedef struct
{
    /* 0x0 */ Vec3 *target;
    /* 0x4 */ Vec3 *pos;
    /* 0x8 */ SVec4 speed;
} Kick; /* size 0x10 */

/* the camera at the end of a stage */
typedef struct
{
    /* 0x00 */ CameraMotion place;
    /* 0x48 */ s32 duration;
    /* 0x4C */ s32 timer;
    /* 0x50 */ s32 unk50;
} FinalCamera; /* size 0x54 */

typedef struct
{
    /* 0x00 */ Vec3 accel;
    /* 0x0C */ Vec3 speed;
    /* 0x18 */ Vec3 pos;
} U7Kick;

typedef struct
{
    /* 0x0 */ SVec4 *angles;
    /* 0x4 */ U7Kick *kick;
    /* 0x8 */ SVec4 step;
} U7Drift; /* size 0x10 */

extern char **D_80097E48[]; /* what the stages are called, in each language */
extern const char D_8001424C[];

void func_800553BC(Obj_800553BC *arg0);
void func_80055324(Obj_800553BC *arg0);
void func_80055434(void *arg0, Vec3 *pos, Vec3 *target);
void func_80054A34(void);
void func_80054E6C(FinalCamera *arg0);
FinalCamera *func_80054B34(void *arg0, s32 time, s32 mode);
void func_800555C0(U7Drift *obj);

#endif /* MAIN_FINAL_CAMERA_H */
