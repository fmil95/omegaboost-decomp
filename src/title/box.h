#ifndef TITLE_BOX_H
#define TITLE_BOX_H

#include "title.h"

typedef struct
{
    /* 0x00 */ u16 unk0;
    /* 0x02 */ u16 unk2;
    /* 0x04 */ u16 unk4;
    /* 0x06 */ u16 unk6;
    /* 0x08 */ u8 pad8[0x4];
    /* 0x0C */ s8 unkC;
    /* 0x0D */ s8 unkD;
    /* 0x0E */ s8 unkE;
    /* 0x0F */ u8 padF[0x1];
    /* 0x10 */ s16 unk10;
    /* 0x12 */ s16 unk12;
    /* 0x14 */ s16 unk14;
    /* 0x16 */ s16 unk16;
    /* 0x18 */ s16 unk18;
    /* 0x1A */ s16 unk1A;
    /* 0x1C */ s16 unk1C;
    /* 0x1E */ s16 unk1E;
    /* 0x20 */ s32 unk20;
    /* 0x24 */ s32 unk24;
    /* 0x28 */ s16 unk28;
} TitleObj_8012FB6C; /* size 0x2A? */

typedef struct
{
    /* 0x00 */ u16 x;
    /* 0x02 */ u16 y;
    /* 0x04 */ s16 w;
    /* 0x06 */ s16 h;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ u8 r;
    /* 0x0D */ u8 g;
    /* 0x0E */ u8 b;
    /* 0x10 */ s16 x0, y0;
    /* 0x14 */ s16 x1, y1;
    /* 0x18 */ s16 x2, y2;
    /* 0x1C */ s16 x3, y3;
    /* 0x20 */ u8 colors[2][4];
    /* 0x28 */ s16 depth;
} TitleBox; /* size 0x2C */

extern const u16 D_801210C0[][6];
extern u8 D_801210F0[];
extern u8 D_80121100[];
extern const s32 D_80121184[];
extern s32 D_801211A4[];
extern Image D_80121148[];

void func_8012F4CC(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_8012F578(void);
void func_8012F6B0(s32 arg0);
void func_8012F7B0(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_8012F810(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_8012F870(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_8012F8D0(s32 arg0);
void func_8012FB6C(TitleObj_8012FB6C *arg0, s16 arg1);
void func_8012FBFC(TitleObj_8012FB6C *arg0);
void func_8012F974(s32 id);
void func_8012F9D8(TitleBox *box, s32 idx);

#endif /* TITLE_BOX_H */
