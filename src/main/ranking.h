#ifndef MAIN_RANKING_H
#define MAIN_RANKING_H

#include "main.h"

typedef struct
{
    /* 0x00 */ Motion motion;
    /* 0x24 */ Motion turn;
    /* 0x48 */ Vec3 pos;
} IntroCamera;

typedef struct
{
    /* 0x00 */ u8 pad0[0x8];
    /* 0x08 */ s32 x;
    /* 0x0C */ u8 padC[0x8];
    /* 0x14 */ s32 y;
    /* 0x18 */ u8 pad18[0x8];
    /* 0x20 */ s32 rank;
    /* 0x24 */ s32 state;
    /* 0x28 */ s32 timer;
    /* 0x2C */ s32 unk2C;
    /* 0x30 */ u32 angle;
} ScoreLine; /* size 0x34 */

/* the screen with the best scores */
typedef struct
{
    /* 0x000 */ s32 x;
    /* 0x004 */ ScoreLine lines[10];
    /* 0x20C */ s32 leaving;
    /* 0x210 */ s32 state;
    /* 0x214 */ s32 timer;
    /* 0x218 */ s32 unk218;
    /* 0x21C */ u32 angle;
} ScoreScreen;

typedef struct
{
    /* 0x00 */ Vec3 x; /* a spring */
    /* 0x0C */ Vec3 y;
    /* 0x18 */ s32 targetX;
    /* 0x1C */ s32 targetY;
    /* 0x20 */ s32 unk20;
    /* 0x24 */ s32 mode;
    /* 0x28 */ s32 state;
    /* 0x2C */ s32 timer;
    /* 0x30 */ s32 angle;
} TitleLetter; /* size 0x34 */

typedef struct
{
    /* 0x000 */ s32 unk0;
    /* 0x004 */ TitleLetter letters[10];
    /* 0x20C */ Vec3 unk20C;
    /* 0x218 */ s32 unk218;
    /* 0x21C */ s32 angle;
    /* 0x220 */ IntroCamera camera;
} TitleScreen;

/* the scratchpad holds a pointer to the sine table */
typedef struct
{
    /* 0x0 */ s16 *sine;
} SineTable;

extern const HighScore D_80012A08[10];
extern char D_8009BB94[];
extern char D_8009BB98[];
extern char D_8009BB9C[];

s32 func_80036ED0(void);
void func_80035AA4(void);
void func_80035C9C(IntroCamera *arg0);
void func_80036724(ScoreScreen *arg0);
void func_800369FC(ScoreScreen *arg0);
void func_80035B28(u8 *name);
void func_80036350(TitleScreen *arg0);
TitleScreen *func_80036054(void *arg0, s32 arg1);

#endif /* MAIN_RANKING_H */
