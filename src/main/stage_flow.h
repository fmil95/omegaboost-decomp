#ifndef MAIN_STAGE_FLOW_H
#define MAIN_STAGE_FLOW_H

#include "main.h"

typedef struct
{
    /* 0x0 */ s32 unk0;
    /* 0x4 */ void *unk4;
} Obj_80058534;

typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 delay;
    /* 0x08 */ s32 speed;
    /* 0x0C */ s32 size;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ void (*func)();
    /* 0x18 */ u8 pad18[0x8];
    /* 0x20 */ s32 done;
} Obj_80057CC8;

typedef struct
{
    /* 0x0 */ s32 timer;
    /* 0x4 */ s32 unk4;
} Obj_800574C0;

typedef struct
{
    /* 0x00 */ s32 time; /* left to decide whether to go on */
    /* 0x04 */ s32 counting;
    /* 0x08 */ s32 again;
    /* 0x0C */ s32 delay;
    /* 0x10 */ s32 cursor;
    /* 0x14 */ u32 angle;
    /* 0x18 */ s32 light;
} Obj_80057418;

typedef struct
{
    /* 0x00 */ s32 timer;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ u32 angle;
    /* 0x18 */ s32 light;
} Obj_800572C8; /* size 0x1C */

/* a rectangle over the whole screen that fades */
typedef struct
{
    /* 0x00 */ s32 color;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 fade;
    /* 0x10 */ s32 paused;
    /* 0x14 */ void (*update)();
    /* 0x18 */ s32 tpage;
    /* 0x1C */ s32 depth;
    /* 0x20 */ s32 done;
} ScreenFade;

typedef struct
{
    /* 0x0 */ u32 flags;
    /* 0x4 */ s32 unk4;
    /* 0x8 */ s32 unk8;
    /* 0xC */ s32 unkC;
} FadeConfig;

/* sets the drawing mask, linked in front of or behind what it is for */
typedef struct
{
    /* 0x0 */ u32 tag;
    /* 0x4 */ s32 code;
    /* 0x8 */ s32 unk8;
} MaskPacket; /* size 0xC */

/* one frame of an animated model */
typedef struct
{
    /* 0x00 */ Vec3 turn;
    /* 0x0C */ s32 speed;
    /* 0x10 */ u16 unk10;
    /* 0x12 */ u16 flags;
} MeshFrame; /* size 0x14 */

typedef struct
{
    /* 0x00 */ MeshFrame *frames;
    /* 0x04 */ SVec4 *points;
    /* 0x08 */ Vec3 offset;
    /* 0x14 */ Vec3 angle;
} MeshConfig;

typedef struct
{
    /* 0x00 */ SVec4 *points;
    /* 0x04 */ Vec3 *worldPoints;
    /* 0x08 */ s32 count;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ MeshFrame *frames;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ s32 frame;
    /* 0x20 */ s32 unk20;
    /* 0x24 */ s32 flags;
    /* 0x28 */ Vec3 pos;
    /* 0x34 */ Vec3 angle;
    /* 0x40 */ u8 pad40[0x8];
    /* 0x48 */ s16 unk48;
    /* 0x4A */ s16 unk4A;
    /* 0x4C */ s32 unk4C;
} MeshEffect; /* size 0x50 */

typedef struct
{
    /* 0x0 */ s32 state;
    /* 0x4 */ s32 timer;
    /* 0x8 */ s32 voice;
} StageMusic;

extern const char D_80014678[];
extern const char D_80014DE4[];
extern const char D_8001461C[];
extern const char D_80014634[];
extern const char D_80014644[];
extern const TypeStyle D_80014654;
extern const s32 D_8001476C[];
extern const s32 D_800147A8[];
extern const s32 D_800146AC[];
extern const s32 D_800148FC[];
extern const char D_80014668[];
extern u8 D_80014DD4[];

s32 func_800577F8(Glyph *glyph, u8 c);
s32 func_800578BC(Glyph *glyph, u8 c);
s32 func_8005776C(Glyph *glyph, u8 c);
s32 func_80057690(Glyph *glyph, u8 c);
void func_80057410(void);
void func_800574B0(void);
void func_800574B8(void);
void func_80058534(Obj_80058534 *arg0);
void func_80057CC8(Obj_80057CC8 *arg0);
void func_80057D14(Obj_80057CC8 *arg0);
void func_80057C74(Obj_80057CC8 *arg0);
void func_8005751C(Obj_800574C0 *arg0);
void func_800574C0(Obj_800574C0 *arg0);
s32 func_80057258(void);
void func_80056340(Obj_80057418 *arg0);
void func_80056A30(Obj_80057418 *arg0);
void func_80057418(Obj_80057418 *arg0);
void func_80057378(s32 arg0);
void func_800571B8(void *arg0);
void func_800572C8(Obj7F4 *arg0);
void func_80057D64(ScreenFade *arg0);
void func_80057E38(ScreenFade *arg0);
void func_80057AF8(ScreenFade *arg0);
s32 func_80057538(u16 *uv, u8 c);
void func_80058300();
void func_80056FCC(StageMusic *arg0);
void func_80056ED8(void *arg0);
void func_800579BC(void *arg0, const void *arg1);
void *func_80057F0C(void *arg0, void *arg1, s32 arg2, s32 arg3);
void *func_80058104(void *arg0, void *arg1, s32 arg2, s32 arg3, void *arg4);

#endif /* MAIN_STAGE_FLOW_H */
