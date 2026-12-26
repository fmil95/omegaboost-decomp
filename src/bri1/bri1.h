#ifndef BRI1_H
#define BRI1_H

#include "overlay.h"
#include "main_syms.h"
#include "pad.h"
#include "stars.h"
#include "screen_point.h"

/* BRI1.BIN globals and functions. Types are inferred from the assembly, not confirmed. */

typedef struct
{
    /* 0x00 */ s32 x;
    /* 0x04 */ s32 y;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ u8 r[3];
    /* 0x17 */ u8 g[3];
    /* 0x1A */ u8 b[3];
} Bri1Body_80126C64; /* size 0x20 */

typedef struct
{
    /* 0x00 */ u32 tag;
    /* 0x04 */ s32 texturePage;
    /* 0x08 */ s32 color0;
    /* 0x0C */ s16 x0;
    /* 0x0E */ s16 y0;
    /* 0x10 */ s32 color1;
    /* 0x14 */ s16 x1;
    /* 0x16 */ s16 y1;
    /* 0x18 */ s32 color2;
    /* 0x1C */ s16 x2;
    /* 0x1E */ s16 y2;
    /* 0x20 */ s32 color3;
    /* 0x24 */ s16 x3;
    /* 0x26 */ s16 y3;
} Bri1Gradient; /* size 0x28 */
typedef struct
{
    s32 y;
} Bri1ScratchY;
typedef struct
{
    s32 y;
    s32 state;
} Bri1Body_8012675C;

typedef struct
{
    /* 0x00 */ u8 pad0[0x6];
    /* 0x06 */ s16 unk6;
    /* 0x08 */ s32 unk8;
} Bri1Obj_801268EC; /* size 0xC? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x8];
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
} Bri1Obj_801268EC_2; /* size 0x14? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x8];
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
} Bri1Obj_80126CFC_2; /* size 0x18? */

typedef struct
{
    /* 0x00 */ s16 unk0;
    /* 0x02 */ s16 unk2;
    /* 0x04 */ s16 unk4;
    /* 0x06 */ s16 unk6;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
} Bri1Obj_80126CFC; /* size 0x18 */

typedef struct
{
    /* 0x00 */ s32 step;
    /* 0x04 */ s32 timer;
    /* 0x08 */ s32 x;
    /* 0x0C */ s32 width;
    /* 0x10 */ s32 y;
    /* 0x14 */ s32 height;
    /* 0x18 */ void *part18;
    /* 0x1C */ void *part1C;
    /* 0x20 */ void *part20;
    /* 0x24 */ void *part24;
    /* 0x28 */ void *part28;
    /* 0x2C */ void *part2C;
    /* 0x30 */ s32 voice;
} Bri1Obj_80120F24; /* size 0x34 */

typedef struct
{
    /* 0x00 */ u8 pad0[8];
    /* 0x08 */ s32 state;
    /* 0x0C */ s32 timer;
    /* 0x10 */ s32 frame;
    /* 0x14 */ s8 levels[3];
} Bri1Alarm; /* size 0x18 */

extern s32 D_80120088;
extern u8 D_80120748[];
extern u8 D_80120754[];
extern u8 D_80120760[];
extern u8 D_80120808[];
extern u8 D_80120814[];
extern u8 D_80120820[];
extern u8 D_80120C34[];
extern u8 D_80120C40[];
extern u8 D_80120CD8[];
extern u8 D_80120CE4[];
extern u8 D_80120E40[];
extern s32 D_80127CE4;

void func_80120E4C(void);
void func_80120EAC(void *arg0);
void func_8012158C(void *arg0);
void *func_80121600(void *arg0);
void func_80121F4C(void);
void func_80124CCC(Crosshair *arg0);
void func_80124E00(void *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_80125574(void *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_80126058(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
void func_8012612C(Obj18_3 *arg0);
void func_8012627C(Obj18_3 *arg0);
void *func_801263D8(void *arg0, s32 arg1);
void func_80126468(Obj18_4 *arg0);
void func_801265B0(Obj18_4 *arg0);
void *func_80126704(void *arg0, s32 arg1);
void func_8012675C(Bri1Body_8012675C *arg0);
void *func_80126830(void *arg0, s32 arg1);
void func_8012687C(ObjC_10 *arg0);
void func_801268EC(Bri1Alarm *arg0);
void *func_80126C64(void *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_80126CFC(Bri1Obj_80126CFC_2 *arg0);
void *func_801271D0(void *arg0, s32 arg1);
void func_80127230(Callout *arg0);
void *func_80127398(Obj28_4 *arg0, s32 arg1);
void func_801273EC(Obj10_4 *arg0);
void func_80127428(Callout *arg0);
void *func_80127590(Obj28_4 *arg0, s32 arg1);
void func_801275E4(Obj10_4 *arg0);
void func_80127620(ResultPanel *arg0);
void *func_80127B60(void *arg0, Obj8_6 *arg1, s32 arg2, s32 arg3);
void *func_80127BE0(void *arg0, s32 arg1);
void func_80127C34(Obj10_4 *arg0);
void func_80127C70(Obj10_4 *arg0);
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
extern Vec3 D_80120314;
extern Vec3 D_80120320;
Bri1Obj_80122A44 *func_801227EC(void *arg0, s32 arg1);
/* corners and colours of a row of triangles, kept in the scratchpad */
typedef struct
{
    s32 x[3];
    s32 y[3];
    u8 r[3];
    u8 g[3];
    u8 b[3];
} TriangleScratch;
void func_80126A38(Bri1Body_80126C64 *obj);
/* line through five points; the PsyQ header stops at four */
typedef struct
{
    u32 tag;
    u8 r0, g0, b0, code;
    s16 x0, y0;
    s16 x1, y1;
    s16 x2, y2;
    s16 x3, y3;
    s16 x4, y4;
    u32 pad;
} LINE_F5;
void func_801276F0(ResultPanel *obj);
extern Image D_80120D74;
extern u8 D_80120D80[];
extern u8 D_80120D90[];
extern u8 D_80120D94[];
extern u8 D_80120D98[];
extern u8 D_80120DA4[];
extern u8 D_80120DB0[];
typedef struct
{
    /* 0x0 */ Vec3 center;
    /* 0xC */ Star stars[0x80];
} StarField;
void func_80121704(StarField *field);
extern u32 D_80127CE0;
void func_80124E7C(OpeningFrame *obj);
void func_80124A70(Crosshair *obj);
/* label with a line to the thing it names, and the page of text beside it */
typedef struct
{
    /* 0x00 */ s16 x1;
    /* 0x02 */ s16 y1;
    /* 0x04 */ s16 x0;
    /* 0x06 */ s16 y0;
    /* 0x08 */ s32 state;
    /* 0x0C */ s32 page;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
} Bri1TextPage; /* size 0x18 */
extern u8 D_801209D4[];
extern u8 D_801209E0[];
extern u8 D_801209E4[];
extern u8 D_80120A14[];
extern u8 D_80120A48[];
extern u8 D_80120A68[];
extern u8 D_80120A8C[];
extern u8 D_80120ABC[];
extern u8 D_80120AEC[];
extern u8 D_80120B1C[];
extern u8 D_80120B50[];
extern u8 D_80120B74[];
extern u8 D_80120B9C[];
void func_80126E30(Bri1TextPage *obj);
/* results of a stage: text and a bar for each part of the time */
typedef struct
{
    /* 0x00 */ s32 x;
    /* 0x04 */ s32 y;
    /* 0x08 */ s32 lineX;
    /* 0x0C */ s32 lineY;
    /* 0x10 */ s32 state;
    /* 0x14 */ s32 page;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ s32 unk1C;
    /* 0x20 */ s32 *times;
    /* 0x24 */ s32 unk24;
    /* 0x28 */ s32 unk28;
    /* 0x2C */ Vec3 bars[9];
} Bri1StageInfo; /* size 0x98 */
extern u8 D_80120528[];
extern u8 D_80120534[];
extern u8 D_80120540[];
extern u8 D_8012054C[];
extern u8 D_80120550[];
extern u8 D_8012055C[];
extern u8 D_80120568[];
extern u8 D_80120570[];
extern u8 D_80120578[];
extern u8 D_80120594[];
extern u8 D_801205A0[];
extern u8 D_801205B8[];
extern u8 D_801205C0[];
extern u8 D_801205DC[];
extern u8 D_801205F8[];
extern u8 D_8012061C[];
extern u8 D_8012063C[];
extern u8 D_80120650[];
extern u8 D_80120664[];
extern u8 D_80120678[];
extern Image D_80120694;
extern Image D_801206A0;
void func_801259B0(Bri1StageInfo *obj);
void func_8012560C(Bri1StageInfo *obj);
s32 func_8008BBF4();
void func_80120F24(Bri1Obj_80120F24 *obj);
void func_8003721C();
void func_800674D0();
void func_80123BFC(Bri1Obj_80122A44 *obj);
extern Image D_80120158;
void func_8012134C(Bri1Obj_80120F24 *obj);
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
#define DISC_SCRATCH ((DiscScratch *) 0x1F800000)
#define DISC_MATRIX ((Matrix *) 0x1F800320)
#define DISC_REL_X (((Vec3 *) 0x1F800360)->x)
#define DISC_REL_Y (((Vec3 *) 0x1F800364)->x)
#define DISC_REL_Z (((Vec3 *) 0x1F800368)->x)
void func_80121F54(Vec3 *pos, u32 color, u32 rimColor, s32 radius);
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
void func_801251A0(OpeningFrame *arg0);
void func_80122A44(Bri1Obj_80122A44 *obj);
extern Obj8_6 D_8012032C;
extern Vec3 D_80120334;
extern Vec3 D_80120340;

#endif /* BRI1_H */
