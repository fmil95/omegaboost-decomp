#ifndef TITLE_NAME_ENTRY_H
#define TITLE_NAME_ENTRY_H

#include "title.h"

typedef struct
{
    s16 glyph;
    s16 pad[3];
} TitleGlyph;

typedef struct
{
    u8 pad0[0x64];
    TitleGlyph glyphs[8];
} TitleObj_80133294;

typedef struct
{
    s16 x;
    s16 y;
    s32 unk4;
} TitleBody_80133360_Item;

typedef struct
{
    /* 0x00 */ u8 pad0[0x60];
    /* 0x60 */ TitleBody_80133360_Item items[8];
    /* 0xA0 */ u8 padA0[0x10];
    /* 0xB0 */ s32 selected;
    /* 0xB4 */ u8 padB4[0x14];
    /* 0xC8 */ s32 unkC8;
} TitleBody_80133360;

typedef struct
{
    /* 0x00 */ s16 unk0;
    /* 0x02 */ s16 unk2;
    /* 0x04 */ s16 unk4;
} TitleObj_8013343C; /* size 0x6? */

typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s16 unk8;
    /* 0x0A */ s16 unkA;
    /* 0x0C */ s16 unkC;
    /* 0x0E */ s16 unkE;
    /* 0x10 */ u8 pad10[0x24];
    /* 0x34 */ s16 unk34;
    /* 0x36 */ s16 unk36;
    /* 0x38 */ s16 unk38;
    /* 0x3A */ s16 unk3A;
} TitleObj_801330EC; /* size 0x3C? */

/* one letter of the name that is entered */
typedef struct
{
    /* 0x0 */ s16 letter;
    /* 0x2 */ u8 pad2[0x6];
} NameLetter; /* size 0x8 */

/* screen on which a name is entered */
typedef struct
{
    /* 0x00 */ u8 pad0[0x64];
    /* 0x64 */ NameLetter letters[8];
    /* 0xA4 */ u8 padA4[0x4];
    /* 0xA8 */ s32 length;
    /* 0xAC */ u8 padAC[0x4];
    /* 0xB0 */ s32 cursor;
} NameEntry;

extern u8 D_801216B8[];
extern u8 D_801381AC[];

void func_801330EC(TitleObj_801330EC *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void func_80133158(TitleObj_801330EC *arg0, s32 arg1, s32 arg2);
void func_801331E0(TitleObj_801330EC *arg0, s32 arg1, s32 arg2);
void func_80133294(TitleObj_80133294 *arg0, u8 *arg1, s32 arg2);
void func_8013330C(TitleObj_801330EC *arg0);
void func_80133344(TitleObj_801330EC *arg0);
void func_80133360(TitleBody_80133360 *arg0);
void func_8013343C(TitleObj_8013343C *arg0);
s32 func_80133494(u8 arg0);
u8 func_801334D0(s32 arg0);
s32 func_801334E8(s32 arg0);
s32 func_8013355C(s32 arg0);
s32 func_801327F8(NameEntry *entry);
char *func_80133178(NameEntry *entry);

#endif /* TITLE_NAME_ENTRY_H */
