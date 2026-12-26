#ifndef MAIN_BURST_H
#define MAIN_BURST_H

#include "main.h"

typedef struct
{
    /* 0x000 */ u8 pad0[0x150];
    /* 0x150 */ s32 timer;
} Obj_8007445C;

/* what each of the sparks of a burst starts with */
typedef struct
{
    /* 0x0 */ s32 speed;
    /* 0x4 */ s32 unk4;
    /* 0x8 */ s32 time;
} BurstConfig;

typedef struct
{
    /* 0x00 */ s32 pos[2];
    /* 0x08 */ s32 speed[2];
    /* 0x10 */ s32 screen;
} BurstSpark; /* size 0x14 */

typedef struct
{
    /* 0x000 */ BurstSpark sparks[16];
    /* 0x140 */ Vec3 pos;
    /* 0x14C */ s32 unk14C;
    /* 0x150 */ s32 time;
    /* 0x154 */ s32 unk154;
} Burst; /* size 0x158 */

/* scratchpad while the sparks of a burst are drawn */
typedef struct
{
    /* 0x00 */ s32 tpage;
    /* 0x04 */ s32 code;
    /* 0x08 */ s32 color;
    /* 0x0C */ s32 shift;
    /* 0x10 */ s32 restart;
} SparkWork;

void func_8007445C(Obj_8007445C *arg0);
void func_800743D0(Burst *burst);
void func_80073DEC(Burst *burst);
void func_800739AC(void *arg0, Vec3 *pos, void *target, BurstConfig *config);
void func_800735E0(void *arg0, Vec3 *pos, const void *arg2);
void func_80073720(void *arg0, Vec3 *pos, void *arg2);
void func_80073868(void *arg0, Vec3 *pos, void *arg2);
void func_80073B30(void *parent, Vec3 *pos, s32 depth, BurstConfig *config);
void func_80073CB0(void *arg0, Vec3 *pos, void *arg2);

#endif /* MAIN_BURST_H */
