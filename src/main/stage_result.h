#ifndef MAIN_STAGE_RESULT_H
#define MAIN_STAGE_RESULT_H

#include "main.h"

typedef struct
{
    /* 0x0 */ s32 unk0;
    /* 0x4 */ s32 unk4;
    /* 0x8 */ s32 unk8;
    /* 0xC */ s32 timer;
} Obj_80047714;

/* the camera of the scene where the player goes down */
typedef struct
{
    /* 0x00 */ Vec3 pos;
    /* 0x0C */ Vec3 accel;
    /* 0x18 */ Vec3 speed;
    /* 0x24 */ Vec3 angle;
    /* 0x30 */ s32 unk30;
    /* 0x34 */ s32 unk34;
    /* 0x38 */ s32 unk38;
    /* 0x3C */ s32 unk3C;
    /* 0x40 */ s32 timer;
    /* 0x44 */ s32 unk44;
} EndCamera; /* size 0x48 */

typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 accuracy;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ s32 time;
    /* 0x1C */ s32 state;
    /* 0x20 */ s32 timer;
    /* 0x24 */ s32 showScore;
    /* 0x28 */ s32 showAccuracy;
    /* 0x2C */ s32 showTime;
    /* 0x30 */ s32 showTotal;
    /* 0x34 */ s32 total;
    /* 0x38 */ s32 scoreRate;
    /* 0x3C */ s32 accuracyRate;
    /* 0x40 */ s32 timeRate;
} ResultText;

typedef struct
{
    /* 0x0 */ s32 cursor;
    /* 0x4 */ u32 angle;
    /* 0x8 */ s32 light;
    /* 0xC */ s32 timer;
} FailMenu;

typedef struct
{
    /* 0x0 */ s32 time;
    /* 0x4 */ s32 minutes;
    /* 0x8 */ s32 seconds;
    /* 0xC */ s32 hundredths;
} PlayTime; /* size 0x10 */

typedef struct
{
    /* 0x00 */ PlayTime play;
    /* 0x10 */ s32 hitRate;
    /* 0x14 */ s32 percent;
    /* 0x18 */ s32 rank;
    /* 0x1C */ s32 unk1C;
    /* 0x20 */ s32 unk20;
    /* 0x24 */ s32 unk24;
    /* 0x28 */ s32 unk28;
    /* 0x2C */ s32 unk2C;
    /* 0x30 */ s32 unk30;
    /* 0x34 */ s32 bonus;
    /* 0x38 */ s32 timeRate;
    /* 0x3C */ s32 hitScore;
    /* 0x40 */ s32 accuracy;
} StageScore; /* size 0x44 */

typedef struct
{
    /* 0x0 */ s32 best;
    /* 0x4 */ s32 worst;
} RateRange;

typedef struct
{
    /* 0x00 */ u8 pad0[0x44];
    /* 0x44 */ s32 time;
} StageClock;

extern const char D_800138B4[];
extern const char D_800138A4[];
extern const TypeStyle D_80013848;
extern const TypeStyle D_8001385C;
extern const TypeStyle D_80013870;
extern const Obj_80073478_2 D_80013884;
extern const TypeStyle D_80013890;
extern const RateRange D_80013770[];
extern const RateRange D_800136C8[];
extern const s32 D_80013818[][2];

void func_80047784(Obj_80047714 *arg0);
void func_80047714(void *arg0);
void func_80045D80(Obj7F4 *arg0);
void func_80045ECC(EndCamera *arg0);
void func_800460DC();
void func_80046EB8(ResultText *arg0);
void func_80047214(FailMenu *arg0);
void func_80046754(ResultText *arg0);
void func_800462C8(StageClock *arg0);

#endif /* MAIN_STAGE_RESULT_H */
