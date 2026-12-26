#ifndef MAIN_SYMS_H
#define MAIN_SYMS_H

#include "objects.h"
#include "sprites.h"

/*
 * Main EXE functions and globals used by the decompiled overlay code.
 * Argument and return types are inferred from the assembly, not confirmed.
 */

#include "pad.h"
#include "inlines.h"

extern const u8 D_80012F44[];
extern const s32 D_80012FB4[];
extern const u8 D_80014DF4[];
extern const u8 D_8001567C[];
extern const u8 D_80015A24[];
extern const u8 D_80016FD0[];
extern const u8 D_80017058[];
extern u8 *D_80096A40[];
extern u8 *D_80096BC8[];
extern char *D_80096BE4[];
extern s32 D_80096C00[];
extern char *D_8009731C[];
extern char *D_80097338[];
extern char *D_80097354[];
extern char *D_80097370[];
extern char *D_8009738C[];
extern char *D_800973A8[];
extern char *D_800973C4[];
extern char *D_800973E0[];
extern char *D_800973FC[];
extern char *D_80097418[];
extern char *D_80097434[];
extern char *D_80097450[];
extern s32 D_800978CC[];
extern char *D_80097D80[];
extern char *D_80097D9C[];
extern s32 D_8009C014;
extern s32 D_8009C01C;
extern u32 D_8009C024;
extern s32 D_8009C03C;
extern s16 D_8009C040;
extern s16 D_8009C042;
extern Score D_8009C048;
extern Obj24_2 *D_8009C054;
extern s32 D_8009C060;
extern Obj7F4 *D_8009C064;
extern s32 D_8009C06C;
extern void (*D_8009C078)(void *, void *);
extern void *D_8009C07C;
extern s32 (*D_8009C088)(void *);
extern u8 D_8009C593;
extern u8 D_8009C5A3;
extern Obj20_2 D_8009C5B0;
extern s32 D_8009C5CC;
typedef struct
{
    s32 unk0;
    s32 unk4;
    s32 unk8; /* set when the replay may not go on; the overlays know it as D_800A7A18 */
} ReplayFlags;
extern ReplayFlags D_800A7A10;
extern s32 D_800A7A18;
extern StageSelection D_800A7C30;
extern s32 D_800A7C34;
extern Obj18 D_800A7D18;
extern u8 D_800A7D24[];
extern Obj4_2 D_800A7DA0;
extern s32 D_800A7DAC;
extern s32 D_800A7DB4;
extern Obj14 D_800A7DC0;
extern Obj5C D_800A7E20;
extern Obj4_3 D_800A7E70;
extern s32 D_800A7E80;
extern s32 D_800A7E9C;
extern s32 D_800A7ED8;
typedef struct
{
    /* 0x00000 */ DISPENV disp;
    /* 0x00014 */ DRAWENV draw;
    /* 0x00070 */ u_long frontOt[8];
    /* 0x00090 */ u_long ot[0x400];
    /* 0x01090 */ u8 primitives[0x30000];
} FrameBuffer; /* size 0x31090 */
extern FrameBuffer D_800A7F28[2];

typedef struct
{
    s32 index;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    Obj18_2 *unk1C;
} Level;
extern Level D_800A7EE0; /* the difficulty */
extern Obj20 D_800A7EF8;
extern Obj38 *D_800A7F10;
extern Obj_8010A100 D_8010A100;

u8 *func_80025AD8(s32 arg0, s32 arg1);
void func_80028658();
void func_80034104();
void func_80036F18(const void *arg0, s32 pos, s32 depth, s32 color);
void func_80037080(s32 pos, s32 size, u32 color, s32 depth);
void func_80037114(void *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_80037178(s32 i, s32 x, s32 y, s32 depth);
void func_8003AB8C(void);
void func_8003ACC8(void);
void func_8003AE00(void);
void func_8003B7A8(void *arg0, Vec3 *pos, s32 radius);
void func_8003B7D8(void *arg0);
s32 func_8003B8D8(Vec3 *arg0);
s32 func_8003CAE0(const char *format, ...);
void func_8003CED8();
void func_8003D158(void);
void func_8003D194(s32 arg0, s32 arg1);
void func_8003D22C();
void func_8003D2EC(s32 arg0);
void func_8003D3B8(void);
void func_8003D410(void);
void *func_80049080(s32 arg0, s32 arg1, s32 arg2);
void func_800493BC(Vec3 *from, Vec3 *to, s32 radius, s32 color);
void func_8004A828(FlatSprite *sprite, Vec3 *pos);
void func_8004B9D8(void *arg0, s32 size, s32 arg2);
void func_8004CBAC(void *arg0, void *arg1, void *arg2);
void func_8004CD58();
void func_8004CE44(void *arg0);
void func_8004CF44();
void *func_8004EA58(void *arg0, void *arg1, void *arg2);
void func_8004EEC0(s32 arg0, s32 clut, s32 tpage);
void func_80050244();
void func_800512B4();
void func_800539C8();
void func_800547C4();
u8 func_800561D8(s32 arg0);
void func_80056ED8(void *arg0);
void func_800579BC(void *arg0, const void *arg1);
void *func_80057F0C(void *arg0, void *arg1, s32 arg2, s32 arg3);
void *func_80058104(void *arg0, void *arg1, s32 arg2, s32 arg3, void *arg4);
void func_80058558(s32 *colors, Vec3 *pos, SVec4 *offset, u32 radii);
void func_8005911C(s32 *colors, Vec3 *pos, void *offset, s32 radii);
void func_80059ADC(s32 *colors, Vec3 *pos, void *offset, s32 radii);
void func_8005C0A4();
void func_8005A5A4(Vec3 *pos, SVec4 *offset, s32 radius, s32 color);
void func_8005D88C(Vec3 *pos, u32 color, u32 rimColor, s32 radius);
void func_8005E150(void *arg0, Vec3 *pos, s32 *arg2, s32 time);
void func_8005E340();
void func_8005E3F4();
void func_8005E70C();
void func_8005ECA4();
void *func_8006000C(void *arg0);
void func_80063C5C(void *arg0, s32 arg1);
void func_80063C98(void *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_80063D70(void *arg0);
void func_80064F04(void *arg0, Vec3 *pos, const void *arg2, s32 arg3);
void func_80066718(void *arg0);
void func_80066AD0(void *arg0);
void func_80067244(s32 *arg0, s32 count, s32 base);
void func_8006730C();
void func_80067358(void *arg0, s32 arg1, s32 arg2);
void func_80068FEC();
void func_8006ACD4();
void func_8006F448(s32 arg0, s32 arg1, s32 arg2, s32 radius);
void func_8007129C(void *arg0, s32 items, s32 count, s32 arg3, s32 arg4);
s32 func_800713B4(void *arg0, Vec3 *pos);
s32 func_80071444(void *arg0, Vec3 *pos, s32 margin);
void func_80071624(void *arg0, void *arg1);
void func_80072520();
void func_80072A3C(s32 *arg0);
void func_800733D0();
void func_80070EA8();
void func_800735E0(void *arg0, Vec3 *pos, const void *arg2);
void func_80073720(void *arg0, Vec3 *pos, void *arg2);
void func_80073868(void *arg0, Vec3 *pos, void *arg2);
void func_80073B30();
void func_80073CB0(void *arg0, Vec3 *pos, void *arg2);
void func_80074484(s32 arg0);
void func_800749D8(void);
void func_80074B08(void);
void func_80074B90(s32 arg0);
void func_80074BE0(s32 arg0);
void func_80076CD4(void);
void func_80078580();
void func_8007897C(Vec3 *out, s32 length, u32 rx, u32 ry);
void func_80078A9C(Vec3 *out, Vec3 *from, Vec3 *to);
void func_80078CBC(Vec3 *out, Vec3 *dir);
void func_800795A8();
s32 func_800799AC(Vec3 *pos, void *out);
s32 func_80079AF4(s32 color, u32 far, s32 amount);
void func_80079F48(void *arg0, void *arg1, void *arg2);
void func_80079F98(void *arg0, void *in, void *angle);
void *func_8007A104(void *arg0, s32 size, void (*update)(), void (*draw)(), void (*onDestroy)());
void *func_8007A198(void *arg0, s32 size, void (*update)(), void (*draw)(), void (*onDestroy)());
void *func_8007A2A4(void);
void func_8007A518(void *arg0, s32 arg1);
void *func_8007A53C(s32 size);
void func_8007A6BC(void *arg0);
s32 func_8007A858(s32 x, s32 y);
void func_8007C4D8();
void func_8007C58C();
s32 func_8007C660(void *arg0);
void func_8008A81C(s16 type);
void func_8008A8E0(s32 left, s32 right);
void func_8008A970(s16 delay);
void func_8008AA18(s16 feedback);
void func_8008B29C(s16 id);
void func_8008B33C(s16 id, s16 mode);
void func_8008BA70(s16 arg0);

#endif /* MAIN_SYMS_H */
