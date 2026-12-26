#ifndef TITLE_SLOTS_H
#define TITLE_SLOTS_H

#include "title.h"

typedef struct
{
    s32 a;
    s32 b;
    s32 c;
} TitleName;

typedef struct
{
    /* 0x00 */ u8 pad0[0x40];
    /* 0x40 */ TitleName name;
    /* 0x4C */ s16 x;
    /* 0x4E */ s16 y;
    /* 0x50 */ s16 width;
    /* 0x52 */ s16 unk52;
} TitleSlot;

typedef struct
{
    /* 0x000 */ TitleSlot slots[5];
    /* 0x1A4 */ u8 pad1A4[8];
    /* 0x1AC */ s32 count;
    /* 0x1B0 */ s32 unk1B0;
    /* 0x1B4 */ s32 selected;
    /* 0x1B8 */ u8 pad1B8[0x14];
    /* 0x1CC */ s32 hidden;
    /* 0x1D0 */ s32 colors[2];
} TitleSlotMenu;

typedef struct
{
    /* 0x00 */ u8 pad0[0x1AC];
    /* 0x1AC */ s32 unk1AC;
    /* 0x1B0 */ u8 pad1B0[0x4];
    /* 0x1B4 */ s32 unk1B4;
    /* 0x1B8 */ u8 pad1B8[0x14];
    /* 0x1CC */ s32 unk1CC;
    /* 0x1D0 */ s32 unk1D0;
    /* 0x1D4 */ s32 unk1D4;
} TitleObj_80137DF8; /* size 0x1D8? */

typedef struct
{
    TitleName names[5];
} TitleNameList;

extern u8 D_801221B8[];

void func_80137CDC(TitleSlotMenu *menu);
void func_80137DF8(TitleSlotMenu *menu);
void func_80137F78(TitleSlotMenu *menu);
s32 func_801380A0(TitleObj_80137DF8 *arg0);

#endif /* TITLE_SLOTS_H */
