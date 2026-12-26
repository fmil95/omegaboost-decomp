#ifndef TITLE_MAIN_MENU_H
#define TITLE_MAIN_MENU_H

#include "title.h"

typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ u8 pad4[0x28];
    /* 0x2C */ u32 unk2C;
    /* 0x30 */ s32 unk30;
} TitleObj_8012E61C; /* size 0x34? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x2C];
    /* 0x2C */ s32 unk2C;
    /* 0x30 */ s32 unk30;
} TitleObj_80138800; /* size 0x34? */

typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ u8 pad8[0x34];
    /* 0x3C */ s32 unk3C;
    /* 0x40 */ u8 pad40[0x14];
    /* 0x54 */ s32 unk54;
    /* 0x58 */ u8 pad58[0xD4];
    /* 0x12C */ s32 unk12C;
    /* 0x130 */ u8 pad130[0x60];
    /* 0x190 */ s32 unk190;
    /* 0x194 */ u8 pad194[0x188];
    /* 0x31C */ s32 unk31C;
    /* 0x320 */ s32 unk320;
    /* 0x324 */ s32 unk324;
    /* 0x328 */ s32 unk328;
} TitleObj_8012EFE0; /* size 0x32C? */

/* question that fades in over the screen */
typedef struct
{
    /* 0x00 */ u8 pad0[0x18];
    /* 0x18 */ s32 unk18;
    /* 0x1C */ s32 answer;
    /* 0x20 */ s32 accel;
    /* 0x24 */ s32 speed;
    /* 0x28 */ s32 fade;
    /* 0x2C */ u8 pad2C[0x8];
    /* 0x34 */ s32 light;
} TitleQuestion;

/* main menu of the title screen */
typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 state;
    /* 0x08 */ s32 timer;
    /* 0x0C */ s32 selected;
    /* 0x10 */ s32 codeStep; /* buttons of the secret code pressed so far */
    /* 0x14 */ s32 isLeft;
} TitleMainMenu;

/* memory card check when the title screen starts */
typedef struct
{
    /* 0x00 */ s32 isDone;
    /* 0x04 */ s32 state;
    /* 0x08 */ s32 timer;
    /* 0x0C */ u8 padC[0x8];
    /* 0x14 */ s32 unk14;
    /* 0x18 */ s32 isResultShown;
    /* 0x1C */ s32 result;
    /* 0x20 */ s32 unk20;
    /* 0x24 */ s32 unk24;
    /* 0x28 */ s32 unk28;
    /* 0x2C */ u8 pad2C[0x8];
    /* 0x34 */ s32 fade; /* 0x1000 = fully visible */
} TitleCardCheck;

typedef struct
{
    /* 0x00 */ u8 pad0[0xC];
    /* 0x0C */ s32 row; /* the selected one */
} OptionsMenu;

typedef struct
{
    /* 0x0000 */ s32 mode;
    /* 0x0004 */ s32 unk4;
    /* 0x0008 */ s32 unk8;
    /* 0x000C */ s32 screen;
    /* 0x0010 */ s32 unk10;
    /* 0x0014 */ s32 unk14;
    /* 0x0018 */ s32 unk18;
    /* 0x001C */ s32 music;
    /* 0x0020 */ s32 unk20;
    /* 0x0024 */ s32 unk24;
    /* 0x0028 */ s32 unk28;
    /* 0x002C */ s32 unk2C;
    /* 0x0030 */ s32 color;
    /* 0x0034 */ s32 scale;
    /* 0x0038 */ s32 unk38;
    /* 0x003C */ s32 unk3C;
    /* 0x0040 */ s32 unk40;
    /* 0x0044 */ u8 panel[0xE8];
    /* 0x012C */ u8 list[0x5C];
    /* 0x0188 */ s32 unk188;
    /* 0x018C */ s32 unk18C;
    /* 0x0190 */ s32 unk190;
    /* 0x0194 */ s32 unk194;
    /* 0x0198 */ u8 options[0x80];
    /* 0x0218 */ u8 records[0x104];
    /* 0x031C */ s32 unk31C;
    /* 0x0320 */ s32 unk320;
    /* 0x0324 */ s32 screenX;
    /* 0x0328 */ s32 screenY;
    /* 0x032C */ u8 stars[0x3058];
} TitleMenu;

extern u8 D_80120FE0[];
extern u8 D_80120FF0[];
extern TitleObj_80138800 *D_80138800;
extern s32 D_80138134[];
extern OptionImage D_80120F40[]; /* 1 and 2: the frame of a row, from 3 on: the names of the rows */
extern u8 D_80120EC0[];

void func_8012E61C(TitleObj_8012E61C *arg0);
void func_8012EE4C(TitleObj_8012E61C *arg0);
void func_8012EF88(void);
void func_8012EFB4(void);
void func_8012EFE0(s32 arg0);
s32 func_8012F09C(void);
s32 func_8012F0B4(void);
s32 func_8012F0CC(void);
void func_8012F0DC(s32 arg0, s32 arg1, s16 arg2, s32 arg3);
void func_8012F190(s32 arg0, s32 arg1, s16 arg2, s32 arg3);
void func_8012E718(TitleQuestion *obj);
void func_8012D9E8(TitleMainMenu *menu);
void func_8012D640(TitleCardCheck *check);
void func_8012E9BC(OptionsMenu *obj);
void func_8012D2F0(s32 mode, s32 arg1, void *arg2);

#endif /* TITLE_MAIN_MENU_H */
