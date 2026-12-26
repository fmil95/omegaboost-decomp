#ifndef BRI2_OPENING_H
#define BRI2_OPENING_H

#include "bri2.h"

typedef struct
{
    /* 0x000 */ s32 models[4];
    /* 0x010 */ void *title;
    /* 0x014 */ void *subtitle;
    /* 0x018 */ void *zoom;
    /* 0x01C */ void *label;
    /* 0x020 */ void *fade;
    /* 0x024 */ void *crosshair;
    /* 0x028 */ void *unk28;
    /* 0x02C */ void *warning;
    /* 0x030 */ void *panel;
    /* 0x034 */ Motion body;
    /* 0x058 */ Motion target;
    /* 0x07C */ Motion joints[2];
    /* 0x0C4 */ struct
    {
        Motion motion;
        Motion angle;
    } parts[20];
    /* 0x664 */ s32 turn;
    /* 0x668 */ Motion camera;
    /* 0x68C */ s32 unk68C;
    /* 0x690 */ s32 unk690;
    /* 0x694 */ s32 timer;
    /* 0x698 */ s32 state;
} Bri2Obj_801231A4; /* size 0x69C */

typedef struct
{
    /* 0x00 */ u8 pad0[0x18];
    /* 0x18 */ Vec3 pos;
    /* 0x24 */ u8 pad24[0x18];
    /* 0x3C */ Vec3 angle;
} Bri2Part; /* size 0x48 */

typedef struct
{
    /* 0x000 */ void *models[4];
    /* 0x010 */ u8 pad10[0x84];
    /* 0x094 */ Vec3 pos;
    /* 0x0A0 */ u8 padA0[0x18];
    /* 0x0B8 */ Vec3 angle;
    /* 0x0C4 */ Bri2Part parts[20];
    /* 0x664 */ u8 pad664[0x34];
    /* 0x698 */ s32 step;
} Bri2Wreck;

typedef union
{
    s32 word;
    s16 half;
    u8 byte;
} Bri2Scratch;

typedef struct
{
    u32 tag;
    u32 color;
    s16 x0, y0;
    s16 x1, y1;
    s16 x2, y2;
} TriF3; /* size 0x14 */

/* the scratchpad while a disc of light is drawn */
typedef struct
{
    /* 0x00 */ DVECTOR points[4]; /* two on the rim, the centre and one more on the rim */
    /* 0x10 */ s32 depth;
    /* 0x14 */ u32 angle;
    /* 0x18 */ s32 sine;
    /* 0x1C */ s32 cosine;
    /* 0x20 */ u32 color;
    /* 0x24 */ u32 rimColor;
    /* 0x28 */ s32 radius;
} DiscScratch;

#define DISC_SCRATCH ((DiscScratch *) PSX_SPAD(0x1F800000))
#define DISC_MATRIX ((Matrix *) PSX_SPAD(0x1F800320))
#define DISC_REL_X (((Vec3 *) PSX_SPAD(0x1F800360))->x)
#define DISC_REL_Y (((Vec3 *) PSX_SPAD(0x1F800364))->x)
#define DISC_REL_Z (((Vec3 *) PSX_SPAD(0x1F800368))->x)

extern Vec3 D_80120410;
extern Vec3 D_8012041C;
extern Vec3 D_80120428[20];
extern Vec3 D_80120518;
extern Vec3 D_80120524;
extern u32 D_8012A490;
extern Obj8_6 D_80120530;
extern Vec3 D_80120538;
extern Vec3 D_80120544;
extern Vec3 D_80120550;
extern Vec3 D_8012055C;
extern Vec3 D_80120568;
extern Vec3 D_80120574;
extern Vec3 D_80120580;
extern Vec3 D_8012058C;
extern Vec3 D_80120598;

void func_80125B20(Crosshair *arg0);
void *func_80125C54(void *arg0, s32 arg1, s32 arg2, s32 arg3);
void *func_801263F0(void *arg0, s32 arg1, s32 arg2, s32 arg3);
Bri2Obj_801231A4 *func_80122F70(void *arg0, s32 unused);
void func_80124B0C(Bri2Wreck *obj);
void func_801258CC(Crosshair *obj);
void func_80125CD0(OpeningFrame *obj);
void func_8012601C(OpeningFrame *arg0);
void func_80125034(Vec3 *pos, u32 color, u32 rimColor, s32 radius);
void func_801231A4(Bri2Obj_801231A4 *obj);

#endif /* BRI2_OPENING_H */
