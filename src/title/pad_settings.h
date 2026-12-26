#ifndef TITLE_PAD_SETTINGS_H
#define TITLE_PAD_SETTINGS_H

#include "title.h"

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
    /* 0x2C */ TitleBody_80129D04_Item items[14];
    /* 0x9C */ s32 unk9C[19];
} TitleBody_80129D04;

typedef struct
{
    s16 *sine;
} TitleSineTable;

typedef struct
{
    s32 value;
    s32 id;
} TitleBody_8012745C_Item;

typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ TitleBody_8012745C_Item unk10[4];
    /* 0x30 */ TitleBody_8012745C_Item unk30[9];
    /* 0x78 */ s32 unk78;
    /* 0x7C */ s32 unk7C;
} TitleBody_8012745C;

/* one of a few values */
typedef struct
{
    /* 0x0 */ s32 value;
    /* 0x4 */ s32 count;
} TitleChoice;

typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ TitleChoice choices[4];
    /* 0x30 */ u8 pad30[0x48];
    /* 0x78 */ s32 unk78;
    /* 0x7C */ u32 unk7C;
} TitleObj_801275D0; /* size 0x80? */

typedef struct
{
    s16 x;
    s16 y;
} TitleSpot;

extern s32 D_80120B58[];
extern s32 D_80120B78[];
extern s32 D_801380E0[];
extern u8 **D_801380C4[];
extern u8 D_801209A4[];
extern OptionImage D_801209B4[];
extern OptionImage D_80120A50;
extern OptionImage D_80120A5C;
extern OptionImage D_80120A68;
extern TitleSpot D_80120A74[];
extern TitleSpot D_80120AA0[];
extern TitleSpot D_80120ACC[];
extern OptionImage D_80120AF8;
extern OptionImage D_80120B04;
extern OptionImage D_80120B10;
extern OptionImage D_80120B1C;
extern OptionImage D_80120B28;
extern OptionImage D_80120B34;
extern OptionImage D_80120B40;
extern OptionImage D_80120B4C;
extern u8 D_80120BC4[];
extern u8 D_80120BC8[];

void func_80127368(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_801273B8(s32 arg0);
void func_8012745C(TitleBody_8012745C *arg0);
void func_801275D0(TitleObj_801275D0 *arg0);
void func_80129D04(TitleBody_80129D04 *arg0);
void func_80127704(TitleObj_801275D0 *page);
void func_80128064(TitleBody_8012745C *page);
void func_80129DEC(TitleStageSelect *menu);
void func_80128D90(TitleBody_8012745C *page);

#endif /* TITLE_PAD_SETTINGS_H */
