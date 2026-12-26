#ifndef BRI1_OPENING_H
#define BRI1_OPENING_H

#include "bri1.h"

typedef struct
{
    /* 0x000 */ s32 models[5];
    /* 0x014 */ s32 unk14;
    /* 0x018 */ Vec3 step; /* of the last move */
    /* 0x024 */ Motion body;
    /* 0x048 */ Motion target;
    /* 0x06C */ Motion joints[9];
    /* 0x1B0 */ void *box;
    /* 0x1B4 */ void *title;
    /* 0x1B8 */ void *caption;
    /* 0x1BC */ void *logo;
    /* 0x1C0 */ void *panel;
    /* 0x1C4 */ void *fade;
    /* 0x1C8 */ s32 turn;
    /* 0x1CC */ s32 unk1CC;
    /* 0x1D0 */ s32 yaw;
    /* 0x1D4 */ s32 timer;
    /* 0x1D8 */ s32 state;
} Bri1Obj_80122A44; /* size 0x1DC */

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

typedef union
{
    s32 word;
    s16 half;
    u8 byte;
} Bri1Scratch;

typedef struct
{
    u32 tag;
    u32 color;
    s16 x0, y0;
    s16 x1, y1;
    s16 x2, y2;
} TriF3; /* size 0x14 */

extern Vec3 D_80120314;
extern Vec3 D_80120320;
extern u32 D_80127CE0;
extern Obj8_6 D_8012032C;
extern Vec3 D_80120334;
extern Vec3 D_80120340;

void func_80124CCC(Crosshair *arg0);
void func_80124E00(void *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_80125574(void *arg0, s32 arg1, s32 arg2, s32 arg3);
Bri1Obj_80122A44 *func_801227EC(void *arg0, s32 arg1);
void func_80124E7C(OpeningFrame *obj);
void func_80124A70(Crosshair *obj);
void func_80123BFC(Bri1Obj_80122A44 *obj);
void func_80121F54(Vec3 *pos, u32 color, u32 rimColor, s32 radius);
void func_801251A0(OpeningFrame *arg0);
void func_80122A44(Bri1Obj_80122A44 *obj);

#endif /* BRI1_OPENING_H */
