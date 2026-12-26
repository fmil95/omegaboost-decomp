#ifndef BRI2_H
#define BRI2_H

#include "overlay.h"
#include "main_syms.h"
#include "pad.h"
#include "stars.h"
#include "bri1/screen_point.h"

/* BRI2.BIN globals and functions. Types are inferred from the assembly, not confirmed. */

typedef struct
{
    /* 0x000 */ s16 unk0;
    /* 0x002 */ s16 unk2;
    /* 0x004 */ s32 unk4;
    /* 0x008 */ u8 pad8[0x4];
    /* 0x00C */ s32 unkC;
    /* 0x010 */ s32 unk10;
    /* 0x014 */ u8 pad14[0x4];
    /* 0x018 */ s32 unk18;
    /* 0x01C */ u8 pad1C[0x4];
    /* 0x020 */ s32 unk20;
} BRI2Body_801275DC;

typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10[5];
} Bri2Body_80127EC8; /* size 0x24 */

typedef struct
{
    /* 0x00 */ s32 x;
    /* 0x04 */ s32 y;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ u8 r[3];
    /* 0x13 */ u8 g[3];
    /* 0x16 */ u8 b[3];
} Bri2Body_80126F18; /* size 0x1C */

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
} Bri2Gradient; /* size 0x28 */
typedef struct
{
    s32 y;
} Bri2ScratchY;
typedef struct
{
    s32 y;
    s32 state;
} Bri2Body_80126A84;

typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 state;
    /* 0x0C */ s32 timer;
    /* 0x10 */ s8 colour[3];
} Bri2Body_80126C14;
typedef struct
{
    s16 *sine;
} Bri2SineTable;

typedef struct
{
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ s32 unk4;
} Bri2Obj_80120E48; /* size 0x8? */

typedef struct
{
    /* 0x00 */ u16 unk0;
    /* 0x02 */ u16 unk2;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
} Bri2Obj_801277A4; /* size 0x10? */

typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ u8 pad8[0x4];
} Bri2Obj_80128F84; /* size 0xC */

typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ u8 unk8;
    /* 0x09 */ u8 unk9;
    /* 0x0A */ u8 unkA;
    /* 0x0B */ u8 padB[0x1];
    /* 0x0C */ s32 unkC;
} Bri2Obj_8012783C; /* size 0x10 */

typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ void *unk4;
    /* 0x08 */ void *unk8;
    /* 0x0C */ void *unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ s32 unk18;
} Bri2Obj_80122D90; /* size 0x1C */

typedef struct
{
    /* 0x00 */ u8 pad0[0x8];
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ s32 unk1C;
} Bri2Obj_80127B90; /* size 0x20? */

typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ u8 padC[0x4];
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ s32 unk1C;
} Bri2Obj_80127D28; /* size 0x20? */

typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ u8 pad1C[0x4];
} Bri2Obj_80129C1C; /* size 0x20 */

typedef struct
{
    /* 0x00 */ u16 unk0;
    /* 0x02 */ u16 unk2;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ s32 unk1C;
    /* 0x20 */ s32 unk20;
} Bri2Obj_801273D0; /* size 0x24 */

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
    /* 0x2C */ u8 pad2C[0x4];
} Bri2Obj_801215FC; /* size 0x30 */

/* a frame that opens from a point to the whole screen */
typedef struct
{
    /* 0x00 */ s32 x[4];
    /* 0x10 */ s32 y[4];
    /* 0x20 */ s32 targetX;
    /* 0x24 */ s32 targetY;
    /* 0x28 */ s32 state;
    /* 0x2C */ s32 timer;
} Bri2Zoom; /* size 0x30 */

typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ s32 unk1C;
    /* 0x20 */ s32 unk20;
    /* 0x24 */ s32 unk24;
    /* 0x28 */ s32 unk28;
    /* 0x2C */ s32 unk2C;
    /* 0x30 */ s32 unk30;
    /* 0x34 */ s32 unk34;
    /* 0x38 */ s32 unk38;
    /* 0x3C */ s32 unk3C;
} Bri2Obj_801226A4; /* size 0x40 */

typedef struct
{
    /* 0x00 */ u8 pad0[0x8];
    /* 0x08 */ s32 unk8;
    /* 0x0C */ u8 padC[0x8];
    /* 0x14 */ s32 unk14;
    /* 0x18 */ u8 pad18[0x8];
    /* 0x20 */ s32 unk20;
    /* 0x24 */ u8 pad24[0x8];
    /* 0x2C */ s32 unk2C;
    /* 0x30 */ u8 pad30[0x8];
    /* 0x38 */ s32 unk38;
    /* 0x3C */ u8 pad3C[0x8];
    /* 0x44 */ s32 unk44;
    /* 0x48 */ u8 pad48[0x8];
    /* 0x50 */ s32 unk50;
    /* 0x54 */ u8 pad54[0x8];
    /* 0x5C */ s32 unk5C;
    /* 0x60 */ s32 unk60;
    /* 0x64 */ s32 unk64;
    /* 0x68 */ s32 unk68;
} Bri2Obj_801299DC; /* size 0x6C? */

typedef struct
{
    s32 words[3];
} Bri2Text;
typedef struct
{
    s32 mode;
    s32 color;
    s32 size;
} Bri2Prim;
typedef struct
{
    /* 0x0 */ s32 state;
    /* 0x4 */ s32 unk4;
    /* 0x8 */ u8 r;
    /* 0x9 */ u8 g;
    /* 0xA */ u8 b;
} Bri2Caption; /* size 0xC */

typedef struct
{
    s32 unk0;
    s32 color;
    s32 unk8;
} Clip;
typedef struct
{
    u32 tag;
    u8 r, g, b, code;
    s16 x0, y0;
    u8 u0, v0;
    u16 clut;
    s16 x1, y1;
    u8 u1, v1;
    u16 tpage;
    s16 x2, y2;
    u8 u2, v2;
    u16 pad1;
    s16 x3, y3;
    u8 u3, v3;
    u16 pad2;
} PolyFT4; /* size 0x28 */

extern s32 D_80120088;
extern u8 D_8012034C[];
extern u8 D_8012035C[];
extern u8 D_8012036C[];
extern u8 D_8012037C[];
extern u8 D_80120800[];
extern u8 D_8012080C[];
extern u8 D_80120818[];
extern u8 D_801208C0[];
extern u8 D_801208CC[];
extern u8 D_801208D8[];
extern u8 D_80120A74[];
extern u8 D_80120A80[];
extern u8 D_80120B10[];
extern u8 D_80120B1C[];
extern u8 D_80120BC0[];
extern u8 D_80120BCC[];
extern u8 D_80120BD0[];
extern u8 D_80120C74[];
extern u8 D_80120D34[];
extern u8 D_80120D3C[];
extern u8 D_80120D40[];
extern u8 D_80120D44[];
extern u8 D_80120D7C[];
extern u8 D_80120D88[];
extern u8 D_80120D94[];
extern u8 D_80120DA0[];
extern u8 D_80120E3C[];
extern Bri2Obj_80120E48 D_80120E48;
extern u8 D_801211BC[];
extern u8 D_801211C8[];
extern u8 D_801211DC[];
extern u8 D_801211F0[];
extern u8 D_80121204[];
extern u8 D_80121368[];
extern Clip D_801213F8;
extern u8 D_80121488[];
extern u8 D_80121494[];
extern s32 D_8012A494;

void func_80121524(void);
void func_80121584(void *arg0);
void func_80121CE4(void *arg0);
void *func_80121D50(void *arg0);
void func_8012269C(void);
void *func_80122C34(void *arg0, s32 unused);
void func_80122CB4(Bri2Obj_801226A4 *arg0);
void func_80122D90(Bri2Obj_80122D90 *arg0);
void *func_80122F08(void *arg0, s32 arg1);
void func_80122F68(void);
void func_80125B20(Crosshair *arg0);
void *func_80125C54(void *arg0, s32 arg1, s32 arg2, s32 arg3);
void *func_801263F0(void *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_8012648C(Obj18_3 *arg0);
void func_801265DC(Obj18_3 *arg0);
void *func_80126738(void *arg0, s32 arg1);
void func_80126790(Obj18_4 *arg0);
void func_801268D8(Obj18_4 *arg0);
void *func_80126A2C(void *arg0, s32 arg1);
void func_80126A84(Bri2Body_80126A84 *arg0);
void *func_80126B58(void *arg0, s32 arg1);
void func_80126BA4(ObjC_10 *arg0);
void func_80126C14(Bri2Body_80126C14 *arg0);
void *func_80126F18(void *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_80126FAC(Callout *arg0);
void *func_80127114(Obj28_4 *arg0, s32 arg1);
void func_80127168(Obj10_4 *arg0);
void func_801271D8(Callout *arg0);
void *func_80127340(Obj28_4 *arg0, s32 arg1);
void func_80127394(Obj10_4 *arg0);
void func_801273D0(Bri2Obj_801273D0 *arg0);
void func_801275DC(BRI2Body_801275DC *arg0);
void *func_801277A4(Bri2Obj_80122D90 *arg0, Bri2Obj_801277A4 *arg1, s32 arg2);
void func_8012783C(Bri2Obj_8012783C *arg0);
void func_80127A10(Bri2Caption *arg0);
void func_80127B34(void *arg0, s32 arg1);
void func_80127B90(Bri2Obj_80127B90 *arg0);
void func_80127D28(Bri2Obj_80127D28 *arg0);
void *func_80127EC8(Bri2Obj_80122D90 *arg0, s32 arg1);
void func_80127F3C(s32 arg0, s32 arg1, s32 arg2);
void func_80128000(s32 arg0, s32 arg1, s32 arg2);
void func_801280C4(s32 arg0, s32 arg1, s32 arg2);
void func_80128188(s32 arg0, s32 arg1, s32 arg2);
void func_80128534(Bri2Zoom *arg0);
void *func_80128670(void *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_801286F4(Obj28_4 *arg0);
void *func_80128DD8(void *arg0, s32 arg1);
void func_80128E3C(s32 *arg0);
void *func_80128F40(void *arg0, s32 arg1);
void func_80128F84(Bri2Obj_80128F84 *arg0);
void func_80129040(ResultPanel *arg0);
void *func_80129580(void *arg0, Obj8_6 *arg1, s32 arg2, s32 arg3);
void *func_80129600(void *arg0, s32 arg1);
void func_80129654(Obj10_4 *arg0);
void func_80129690(Obj10_4 *arg0);
void func_801299DC(ShakyBox *arg0);
void *func_80129B90(void *arg0, s32 arg1);
void func_80129D50(Bri2Obj_80129C1C *arg0);
void *func_80129E18(void *arg0, s32 arg1);
void *func_8012A400(void *arg0, s32 arg1);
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
extern Vec3 D_80120410;
extern Vec3 D_8012041C;
extern Vec3 D_80120428[20];
extern Vec3 D_80120518;
extern Vec3 D_80120524;
Bri2Obj_801231A4 *func_80122F70(void *arg0, s32 unused);

/* corners of a screen area as four x, y pairs of 32-bit values */
typedef struct
{
    /* 0x00 */ u16 left, pad2;
    /* 0x04 */ u16 right, pad6;
    /* 0x08 */ u8 pad8[0x8];
    /* 0x10 */ u16 top, pad12;
    /* 0x14 */ u8 pad14[0x4];
    /* 0x18 */ u16 bottom, pad1A;
} ScreenBox;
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
void func_80124B0C(Bri2Wreck *obj);
void func_8003721C();
void func_800674D0();
/* corners and colours of a row of triangles, kept in the scratchpad */
typedef struct
{
    s32 x[3];
    s32 y[3];
    u8 r[3];
    u8 g[3];
    u8 b[3];
} TriangleScratch;
void func_80126CEC(Bri2Body_80126F18 *obj);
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
void func_80129110(ResultPanel *obj);
extern Image D_8012129C;
extern u8 D_801212A8[];
extern u8 D_801212B8[];
extern u8 D_801212BC[];
extern u8 D_801212C0[];
extern u8 D_801212CC[];
extern u8 D_801212D8[];
typedef struct
{
    /* 0x0 */ Vec3 center;
    /* 0xC */ Star stars[0x80];
} StarField;
void func_80121E54(StarField *field);
void func_801258CC(Crosshair *obj);
extern u32 D_8012A490;
void func_80125CD0(OpeningFrame *obj);
void func_80129700(ShakyBox *obj);
void func_80129E78(ShakyBox *obj);
/* pages of text of a briefing */
typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 step;
    /* 0x08 */ s32 page;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 dots;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ u8 pad1C[0x4];
    /* 0x20 */ void *unk20;
    /* 0x24 */ void *unk24;
} Bri2TextPage; /* size 0x28 */
extern u8 D_80120F0C[];
extern u8 D_80120F30[];
extern u8 D_80120F5C[];
extern u8 D_80120F88[];
extern u8 D_80120FB4[];
extern u8 D_80120FD8[];
extern u8 D_80120FFC[];
extern u8 D_80121010[];
extern u8 D_80121038[];
extern u8 D_8012105C[];
extern u8 D_8012108C[];
extern u8 D_801210BC[];
extern u8 D_801210E0[];
extern u8 D_80121108[];
extern u8 D_80121114[];
extern u8 D_80121118[];
void func_801289C4(Bri2TextPage *obj);
void func_80128264(Bri2Zoom *obj);
s32 func_8008BBF4();
void func_801215FC(Bri2Obj_801215FC *obj);
typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ void *title;
    /* 0x08 */ void *box;
    /* 0x0C */ Motion motion;
    /* 0x30 */ s32 voice;
    /* 0x34 */ s32 unk34;
    /* 0x38 */ s32 timer;
    /* 0x3C */ s32 state;
} Bri2Camera; /* size 0x40 */
void func_801226A4(Bri2Camera *obj);
extern Image D_80120160;
void func_80121AA0(Bri2Obj_801215FC *obj);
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
void func_8012601C(OpeningFrame *arg0);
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
void func_80125034(Vec3 *pos, u32 color, u32 rimColor, s32 radius);
/* line that shakes up and down */
typedef struct
{
    /* 0x00 */ ScreenAxis y;
    /* 0x0C */ s32 left;
    /* 0x10 */ s32 top;
    /* 0x14 */ s32 state;
    /* 0x18 */ s32 timer;
    /* 0x1C */ s32 unk1C;
} ShakyLine; /* size 0x20 */
void func_80129C1C(ShakyLine *obj);
void func_8012A1A4(ShakyBox *obj);
void func_801231A4(Bri2Obj_801231A4 *obj);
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

#endif /* BRI2_H */
