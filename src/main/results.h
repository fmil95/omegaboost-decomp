#ifndef MAIN_RESULTS_H
#define MAIN_RESULTS_H

#include "main.h"

/* one line of the table with the results of each stage */
typedef struct
{
    /* 0x00 */ s32 time;
    /* 0x04 */ s32 minutes;
    /* 0x08 */ s32 seconds;
    /* 0x0C */ s32 hundredths;
    /* 0x10 */ s32 percent;
    /* 0x14 */ s32 rank;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ s32 stage;
} ResultLine; /* size 0x20 */

/* the state behind the pause menu and the briefing */
typedef struct
{
    /* 0x000 */ ResultLine lines[9];
    /* 0x120 */ ResultLine total;
    /* 0x140 */ s32 titleState;
    /* 0x144 */ s32 titleTimer;
    /* 0x148 */ s32 unk148;
    /* 0x14C */ s32 titleOffset; /* slides in, and out again */
    /* 0x150 */ s32 unk150;
    /* 0x154 */ u8 unk154[0x1F0];
    /* 0x344 */ s32 state;
} Obj_8009C148;

/* a voice of the sound driver: -1 when it is free */
typedef struct
{
    /* 0x0 */ s16 voice;
    /* 0x2 */ s16 delay;
} Obj_80028658;

typedef struct
{
    /* 0x0 */ s32 unk0;
    /* 0x4 */ s32 unk4;
} Pair;

typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ Vec3 unk4;
    /* 0x10 */ Pair items[16];
    /* 0x90 */ s32 x;
    /* 0x94 */ s32 y;
    /* 0x98 */ s32 unk98;
    /* 0x9C */ s32 unk9C;
    /* 0xA0 */ s32 z;
} Obj_80026FD0; /* size 0xA4 */

typedef struct
{
    /* 0x0 */ s32 state;
    /* 0x4 */ s32 timer;
} Obj_80027D5C;

/* a horizontal line that moves up the screen */
typedef struct
{
    /* 0x0 */ s32 y;
} SweepLine;

/* the path that a camera follows, one entry a frame */
typedef struct
{
    /* 0x00 */ SVec4 pos; /* the fourth one is the roll */
    /* 0x08 */ SVec4 target;
} CameraStep; /* size 0x10 */

typedef struct
{
    /* 0x00 */ CameraStep *path;
    /* 0x04 */ s32 frame;
    /* 0x08 */ s32 count;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 inReplay;
    /* 0x14 */ s32 attached;
    /* 0x18 */ Vec3 *origin;
    /* 0x1C */ Vec3 *originAngle;
    /* 0x20 */ Vec3 offset;
    /* 0x2C */ Vec3 angle;
    /* 0x38 */ Matrix matrix;
    /* 0x58 */ Vec3 pos;
    /* 0x64 */ s32 distance;
} PathCamera; /* size 0x68 */

typedef struct
{
    /* 0x00 */ DVECTOR xy[16];
    /* 0x40 */ s32 z[16];
    /* 0x80 */ s32 hidden[16];
    /* 0xC0 */ s32 shift;
    /* 0xC4 */ s32 tpage;
    /* 0xC8 */ s32 color;
    /* 0xCC */ s32 index;
    /* 0xD0 */ s32 next;
    /* 0xD4 */ s32 width;
    /* 0xD8 */ s32 height;
} TailScratch;

typedef struct
{
    /* 0x00 */ u32 tag;
    /* 0x04 */ s32 tpage;
    /* 0x08 */ s32 color;
    /* 0x0C */ s32 from;
    /* 0x10 */ s32 to;
} TailLine; /* size 0x14 */

/* work variables of the gauges, on the scratchpad */
typedef struct
{
    /* 0x00 */ ScreenXY frame[4];
    /* 0x10 */ ScreenXY bar[4]; /* the first two: the value; the others: the value shown */
    /* 0x20 */ s32 value;
    /* 0x24 */ s32 max;
    /* 0x28 */ s32 shown;
    /* 0x2C */ s32 colors[4];
    /* 0x3C */ ScreenXY sweep[4];
} GaugeScratch;

typedef struct
{
    /* 0x00 */ u32 tag;
    /* 0x04 */ CVECTOR color0;
    /* 0x08 */ DVECTOR xy0;
    /* 0x0C */ CVECTOR color1;
    /* 0x10 */ DVECTOR xy1;
    /* 0x14 */ CVECTOR color2;
    /* 0x18 */ DVECTOR xy2;
    /* 0x1C */ CVECTOR color3;
    /* 0x20 */ DVECTOR xy3;
    /* 0x24 */ CVECTOR color4;
    /* 0x28 */ DVECTOR xy4;
    /* 0x2C */ s32 end;
} FramePrim; /* size 0x30 */

typedef struct
{
    /* 0x00 */ u32 tag;
    /* 0x04 */ s32 tpage;
    /* 0x08 */ CVECTOR color0;
    /* 0x0C */ DVECTOR xy0;
    /* 0x10 */ CVECTOR color1;
    /* 0x14 */ DVECTOR xy1;
    /* 0x18 */ CVECTOR color2;
    /* 0x1C */ DVECTOR xy2;
    /* 0x20 */ CVECTOR color3;
    /* 0x24 */ DVECTOR xy3;
} SweepPrim; /* size 0x28 */

typedef struct
{
    /* 0x00 */ u32 tag;
    /* 0x04 */ CVECTOR color;
    /* 0x08 */ DVECTOR xy0;
    /* 0x0C */ DVECTOR xy1;
    /* 0x10 */ DVECTOR xy2;
    /* 0x14 */ DVECTOR xy3;
} BarPrim; /* size 0x18 */

typedef struct
{
    /* 0x00 */ u32 tag;
    /* 0x04 */ s32 tpage;
    /* 0x08 */ CVECTOR color;
    /* 0x0C */ DVECTOR xy0;
    /* 0x10 */ DVECTOR xy1;
    /* 0x14 */ DVECTOR xy2;
    /* 0x18 */ DVECTOR xy3;
} LostPrim; /* size 0x1C */

typedef struct
{
    /* 0x000 */ ResultLine lines[9];
    /* 0x120 */ ResultLine total;
    /* 0x140 */ s32 state;
    /* 0x144 */ s32 timer;
    /* 0x148 */ s32 unk148;
    /* 0x14C */ s32 offset;
    /* 0x150 */ s32 left;
} ResultScreen;

typedef struct
{
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 mode;
    /* 0x08 */ s32 color0;
    /* 0x0C */ s32 xy0;
    /* 0x10 */ s32 color1;
    /* 0x14 */ s32 xy1;
    /* 0x18 */ s32 color2;
    /* 0x1C */ s32 xy2;
    /* 0x20 */ s32 color3;
    /* 0x24 */ s32 xy3;
} FadeBand; /* size 0x28 */

typedef struct
{
    /* 0x0 */ CameraStep *path;
    /* 0x4 */ s16 count;
    /* 0x6 */ s16 unk6;
    /* 0x8 */ s16 inReplay;
    /* 0xA */ s16 attached;
} CameraPath;

typedef struct
{
    /* 0x00 */ s32 kind;
    /* 0x04 */ s32 glow;
} BossGauge;

/* the scratchpad while the gauge of a boss is drawn */
typedef struct
{
    /* 0x00 */ TextPos corner;
    /* 0x04 */ s32 unk4[2];
    /* 0x0C */ TextPos corners[3];
} GaugeBarWork;

typedef struct
{
    /* 0x00 */ u32 tag;
    /* 0x04 */ s32 mode;
    /* 0x08 */ s32 color;
    /* 0x0C */ s32 corners[4];
} GaugeBar; /* size 0x1C */

extern u8 D_8009BAF8[6];
extern char D_8009BB0C[];
extern s32 *D_80097DB8[];
extern char *D_80097DFC[];
extern const Pair97E20 D_80011E48;
extern const u8 D_80011FE8[];
extern char D_80011E64[];

void func_80027C44(s32 *arg0);
s32 func_800259CC(void);
void func_80025A40(s32 arg0);
void func_80027F0C(SweepLine *line);
void func_80027C64(s32 *arg0);
void func_80027F34(void *arg0, s32 time);
void func_80027F74(void);
s32 func_80025B9C(u32 arg0);
void func_8002628C(void);
void func_800279F8(void *arg0);
void func_80027BF4(s32 arg0);
char *func_80025A84(void);
void func_8002538C(Obj_8009C148 *arg0);
void func_80026328(void);
s32 func_800251C4(Obj_8009C148 *arg0);
void func_800262C4(void);
s32 func_800259DC(void);
void func_8002621C(Obj_8004EE5C *arg0);
s32 func_80025A4C(void);
void func_80028030(void);
void func_80028234(void *arg0, s16 *arg1);
void func_80027F94(void);
void func_80027D5C(Obj_80027D5C *arg0);
void func_80027E68(void *arg0);
void func_80026380(Obj_80026FD0 *obj);
void func_800265EC(Obj_80026FD0 *arg0);
void func_80026FD0(void *arg0, Vec3 *pos, s32 arg2, Vec3 *arg3);
void func_80026EC8(void *arg0, Vec3 *pos, s32 arg2);
s32 func_800280B4(s16 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
s32 func_80028180(s16 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_80025900(void);
void func_80026184(PathCamera *arg0);
void func_8002709C(Controls *arg0);
void func_80024CFC(ResultScreen *arg0);
void func_80025F90(PathCamera *arg0);
void func_80025BC8(void *arg0, Vec3 *origin, Vec3 *angle, CameraPath *path);
u8 *func_80025AD8(s32 arg0, s32 arg1);
void func_80028400(void *arg0, s16 *out);
void func_80028658(Obj_80028658 *arg0);

s32 func_8008AAC8();
void func_8008BD34();

#endif /* MAIN_RESULTS_H */
