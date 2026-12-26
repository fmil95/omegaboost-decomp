#ifndef TITLE_CURSOR_H
#define TITLE_CURSOR_H

#include "title.h"

typedef struct
{
    /* 0x00 */ u8 pad0[0x60];
    /* 0x60 */ s16 x;
    /* 0x62 */ s16 y;
    /* 0x64 */ s32 unk64;
} TitleBody_80132650_Item; /* size 0x68 */

typedef struct
{
    /* 0x000 */ u8 pad0[0xC];
    /* 0x00C */ u16 unkC;
    /* 0x00E */ u16 unkE;
    /* 0x010 */ s16 unk10;
    /* 0x012 */ u8 pad12[0xE];
    /* 0x020 */ s32 count;
    /* 0x024 */ s32 unk24;
    /* 0x028 */ s32 unk28;
    /* 0x02C */ u8 pad2C[0x10];
    /* 0x03C */ TitleBody_80132650_Item items[5];
    /* 0x244 */ s32 unk244;
    /* 0x248 */ s32 unk248[8];
} TitleBody_80132650;

typedef struct
{
    /* 0x00 */ u8 pad0[0x10];
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
} TitleObj_8013232C; /* size 0x18? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x248];
    /* 0x248 */ s32 unk248;
    /* 0x24C */ s32 unk24C;
} TitleObj_80132740; /* size 0x250? */

typedef struct
{
    s32 unk0;
    s16 unk4;
    s16 clut;
    s32 unk8;
    u16 x;
    u16 y;
    s16 width;
} MenuSprite;

typedef struct
{
    s16 cluts[2];
    MenuSprite normal;
    MenuSprite selected;
    s32 unk2C;
} MenuEntry;

typedef struct
{
    MenuSprite title;
    s32 cursor[2];
    s32 cols;
    s32 rows;
    s32 unk10[6];
    MenuEntry entries[8];
} SpriteMenu;

extern char D_801215D4[];

s32 func_801321EC(MenuCursor *cursor, s32 button);
void func_801322E8(TitleObj_801322E8 *arg0, s32 arg1, s32 arg2);
s32 func_8013232C(TitleObj_8013232C *arg0, s32 arg1, s32 arg2);
s32 func_80132358(MenuCursor *cursor, s32 arg1, s32 arg2);

void func_801323A4(TitleObj_801322E8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6,
                   s32 arg7, s32 arg8, s32 arg9, s32 argA);

s32 func_801323EC(MenuCursor *cursor, s32 button);
void func_8013244C(SpriteMenu *menu);
void func_801325FC(s32 arg0);
void func_8013261C(s16 *arg0, s32 arg1, s32 arg2);
void func_80132650(TitleBody_80132650 *arg0);
void func_80132720(s32 arg0);
void func_80132740(TitleObj_80132740 *arg0);
s32 func_80131B94(MenuCursor *cursor);

#endif /* TITLE_CURSOR_H */
