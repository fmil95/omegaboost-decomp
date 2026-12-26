#ifndef TITLE_SAVE_H
#define TITLE_SAVE_H

#include "title.h"

/* saved game, as shown in the menus */
typedef struct
{
    /* 0x00 */ s32 level;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ u8 pad8[0x20];
    /* 0x28 */ u8 name[8];
    /* 0x30 */ u32 rank;
    /* 0x34 */ u8 pad34[0x8];
    /* 0x3C */ s32 time; /* in frames, less than 0: none */
} TitleSave;

extern u8 D_801202A8[];
extern u8 D_801202AC[];
extern u8 D_801202B4[];
extern u8 D_801202BC[];
extern u8 D_801202C4[];
extern u8 D_801202C8[];
extern u8 D_801202D0[];

void func_801254CC(TitleSave *obj, s32 x, s32 y, s32 color);

#endif /* TITLE_SAVE_H */
