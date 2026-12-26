#ifndef S1_BOSS_H
#define S1_BOSS_H

#include "s1.h"

typedef struct
{
    /* 0x000 */ u8 pad0[0x18];
    /* 0x018 */ Vec3 pos;
    /* 0x024 */ u8 pad24[0x24];
    /* 0x048 */ s32 unk48[8];
    /* 0x068 */ u8 pad68[0x388];
    /* 0x3F0 */ Shadow shadows[41];
    /* 0xE30 */ u8 padE30[0x14];
    /* 0xE44 */ s32 unkE44;
    /* 0xE48 */ u8 padE48[0x20];
    /* 0xE68 */ s32 unkE68;
    /* 0xE6C */ s32 unkE6C;
} S1Body_80126858;

typedef struct
{
    /* 0x00 */ u8 pad0[0xE40];
    /* 0xE40 */ s32 unkE40;
    /* 0xE44 */ u8 padE44[0x20];
    /* 0xE64 */ s32 unkE64;
} S1Obj_8012D230; /* size 0xE68? */

typedef struct
{
    /* 0x000 */ Motion motion;
    /* 0x024 */ Motion spin;
    /* 0x048 */ Matrix matrix;
    /* 0x068 */ Vec3 points[52];
    /* 0x2D8 */ Glow glows[10];
    /* 0x3F0 */ Lock locks[41];
    /* 0xE30 */ u8 node[4];
    /* 0xE34 */ s32 thrust;
    /* 0xE38 */ u8 padE38[0x8];
    /* 0xE40 */ s32 health;
    /* 0xE44 */ s32 visible;
    /* 0xE48 */ s32 leaveTime;
    /* 0xE4C */ s32 mode;
    /* 0xE50 */ s32 step;
    /* 0xE54 */ s32 timer;
    /* 0xE58 */ s32 launchTime;
    /* 0xE5C */ s32 sound;
    /* 0xE60 */ s32 soundTime;
    /* 0xE64 */ s32 partsLeft;
    /* 0xE68 */ s32 unkE68;
    /* 0xE6C */ s32 unkE6C;
} S1Boss; /* size 0xE70 */

extern u8 D_801217F0[];
extern S1Obj_8012D230 *D_8012D230;
extern u8 D_8012173C[];
extern u8 D_80121754[];
extern u8 D_80121768[];
extern u8 D_80121774[];
extern u8 D_8012178C[];
extern u8 D_801217A0[];
extern u8 D_801217AC[];
extern u8 D_801217C4[];
extern Vec3 D_801216CC;
extern u8 D_801213E4[];
extern u8 D_80121584[];
extern s32 D_801213BC[];
extern u8 D_801216D8[];
extern u8 D_801216FC[];

void func_80126858(S1Body_80126858 *arg0);
void func_80126CE4(void);
s32 func_80126D04(void);
void func_80125C5C(S1Boss *obj);
void func_801261F4(S1Boss *obj);
void func_80124F5C(void *arg0);
void func_80125324(S1Boss *obj);

#endif /* S1_BOSS_H */
