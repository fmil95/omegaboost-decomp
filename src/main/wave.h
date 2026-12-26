#ifndef MAIN_WAVE_H
#define MAIN_WAVE_H

#include "main.h"

typedef struct
{
    /* 0x00 */ u8 pad0[0x2C];
    /* 0x2C */ s32 unk2C;
    /* 0x30 */ s32 unk30;
    /* 0x34 */ u8 pad34[0x8];
    /* 0x3C */ s32 timer;
} Obj_80053A88;

typedef struct
{
    /* 0x00 */ u8 pad0[0xC];
    /* 0x0C */ s32 size;
    /* 0x10 */ s32 speed;
    /* 0x14 */ s32 grow;
    /* 0x18 */ s32 timer;
} Obj_80054928;

/* sparks that are thrown out several times per frame */
typedef struct
{
    /* 0x00 */ Vec3 pos;
    /* 0x0C */ s32 size;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ s32 timer;
    /* 0x1C */ s32 color;
    /* 0x20 */ s32 count;
} Obj_800547C4; /* size 0x24 */

typedef struct
{
    /* 0x00 */ Vec3 pos;
    /* 0x0C */ Matrix matrix;
    /* 0x2C */ s32 unk2C;
    /* 0x30 */ s32 unk30;
    /* 0x34 */ s32 unk34;
    /* 0x38 */ s32 unk38;
    /* 0x3C */ s32 unk3C;
} Obj_800539C8; /* size 0x40 */

/* a drawing mode and a rectangle that uses it */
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
} ModeQuad; /* size 0x28 */

typedef struct
{
    /* 0x00 */ u32 tag;
    /* 0x04 */ s32 color0;
    /* 0x08 */ DVECTOR xy0;
    /* 0x0C */ s32 color1;
    /* 0x10 */ DVECTOR xy1;
    /* 0x14 */ s32 color2;
    /* 0x18 */ DVECTOR xy2;
    /* 0x1C */ s32 color3;
    /* 0x20 */ DVECTOR xy3;
} GlowQuad; /* size 0x24 */

/* the scratchpad while a glowing ball is drawn */
typedef struct
{
    /* 0x00 */ Vec3 pos;
    /* 0x0C */ MATRIX matrix;
    /* 0x2C */ SVECTOR corners[4];
    /* 0x4C */ DVECTOR xy[4];
    /* 0x5C */ s32 color;
    /* 0x60 */ s32 edgeColor;
    /* 0x64 */ s32 size;
    /* 0x68 */ s32 shift;
    /* 0x6C */ s32 depth;
} BallScratch;

void func_80053A88(Obj_80053A88 *arg0);
void func_80054878(Obj_80054878 *arg0);
void func_80054928(Obj_80054928 *arg0);
void func_800548A0();
void func_80054754(void *arg0, void *arg1, s32 *pos, s32 time);
void func_800546C4(void *arg0, Vec3 *pos, s32 *arg2, s32 time);
void func_80053ABC(void *arg0, s32 color, s32 edgeColor, s32 size);
void func_80054988(Obj_800547C4 *obj);
void func_800531D4(Obj_800539C8 *arg0);
void func_800539C8(void *arg0, Vec3 *pos, Obj_80073478_2 *arg2, Vec3 *angle);
void func_800547C4(void *arg0, Vec3 *pos, Obj_800547C4_2 *arg2);

#endif /* MAIN_WAVE_H */
