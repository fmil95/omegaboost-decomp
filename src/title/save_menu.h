#ifndef TITLE_SAVE_MENU_H
#define TITLE_SAVE_MENU_H

#include "title.h"

typedef struct
{
    s32 kind;
    u8 pad4[0x50];
} TitlePage; /* size 0x54 */

typedef struct
{
    u8 pad0[0x1B4];
    s32 page;
} TitlePager;

typedef struct
{
    /* 0x000 */ u8 pad0[0x28];
    /* 0x028 */ u8 names[4][0x54];
    /* 0x178 */ u8 pad178[0x3C];
    /* 0x1B4 */ s32 current;
} TitleNames;

typedef struct
{
    s32 unk0[0x44];
} TitleSaveHead;

typedef struct
{
    /* 0x00 */ u8 pad0[0x8];
    /* 0x08 */ s16 unk8;
} TitleObj_80137C24; /* size 0xA? */

typedef struct
{
    s32 words[16];
} TitleIcon;

typedef struct
{
    MenuLine lines[2];
} MenuDef;

typedef struct
{
    MenuLine lines[4];
} MenuDef4;

/* grid of small pictures, lit up one after the other */
typedef struct
{
    /* 0x00 */ s32 x;
    /* 0x04 */ s32 y;
    /* 0x08 */ s32 width;
    /* 0x0C */ s32 height;
    /* 0x10 */ s32 columns;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ void *image;
    /* 0x1C */ s32 *colors;
} TitleGrid; /* size 0x20 */

typedef struct
{
    /* 0x00 */ TitleGrid grids[3];
    /* 0x60 */ s32 lit;
} TitleGridSet; /* size 0x64 */

extern MenuDef4 D_80121C30;
extern MenuDef D_80121DB0;
extern MenuDef D_80121E70;
extern u8 D_80121F30[];
extern u8 D_80121F58[];
extern u8 D_80121F64[];
extern u8 D_80121F70[];
extern u8 D_80121F7C[];
extern u8 D_80121F88[];
extern u8 D_80121F94[];
extern u8 D_80121FA0[];
extern MenuDef D_80121FA8;
extern u8 D_80122078[];
extern u8 D_80122084[];
extern u8 D_80122090[];
extern u8 D_8012209C[];
extern u8 D_801220A8[];
extern u8 D_801220B4[];
extern u8 D_801220C0[];
extern u8 D_801220CC[];
extern u8 D_801220D8[];
extern u8 D_801220E4[];
extern u8 D_801220F0[];
extern u8 D_801220FC[];
extern u8 D_80122108[];
extern u8 D_80122114[];
extern u8 D_80122120[];
extern u8 D_8012212C[];
extern u8 D_80122138[];
extern u8 D_80122144[];
extern u8 D_80122150[];
extern u8 D_8012215C[];
extern u8 D_80122168[];
extern s32 D_801386B8;
extern s32 D_801386BC;
extern s32 D_801386C0;
extern TitleGridSet D_801386E0[2];
extern s32 D_801387A8;
extern Image D_80122068;
extern u8 D_80122074[];

void func_80135760(void);
void func_80135A08(void);
void func_80135C54(void);
void func_80135EA0(u32 arg0);
s32 func_80135F48(void);
s32 func_801360D8(void);
void func_80136334(void);
void func_8013647C(void);
void func_80136690(void);
void func_80136B5C(void);
void func_80136CC0(void);
s32 func_80136DBC(void);
s32 func_80136DFC(void);
void func_80136E2C(void);
s32 func_80136E74(void);
void func_80136EA4(void);
s32 func_80136EE0(void);
void func_80136F10(void);
void func_80136F80(void);
s32 func_80136FC8(void);
void func_80137038(void);
void func_80137060(void);
s32 func_801370E4(void);
s32 func_8013710C(void);
s32 func_8013713C(void);
s32 func_80137238(void);
void func_80137278(void);
void func_801372A0(void);
s32 func_801372B4(void);
void func_801372E0(void);
void func_801373BC(void);
s32 func_80137454(void);
void func_80137480(void);
s32 func_801374AC(s32 arg0);
s32 func_801374C8(void);
void func_801374F8(void);
s32 func_80137524(void);
void func_80137554(void);
void func_80137564(void);
s32 func_80137570(void);
void func_801375A0(void);
s32 func_801375C4(void);
void func_801375F4(void);
void func_80137634(void);
void func_80137704(void);
void func_80137744(void);
void func_80137784(void);
void func_801377C4(void);
void func_80137804(void);
void func_80137844(void);
void func_80137884(void);
void func_801378C4(void);
void func_801379A0(void);
void func_80137A18(void);
void func_80137A7C(s32 arg0);
void func_80137B08(void);
void func_80137B98(void);
void func_80137C24(TitleObj_80137C24 *arg0);
void func_80137C70(TitleObj_80137C24 *arg0);
void func_801368A0(void);
void func_801372AC(void);

#endif /* TITLE_SAVE_MENU_H */
