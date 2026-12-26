#ifndef TITLE_GLOBALS_H
#define TITLE_GLOBALS_H

#include "title.h"

typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
} TitleObj_80139330; /* size 0x8? */

typedef struct
{
    s32 unk0;
    u8 pad4[0x50];
    s32 unk54;
    s32 hasNoCard : 1;
    s32 isWatched : 1; /* looks for a card all the time */
} CardMenu;

extern CardRequest D_80138E98;
extern CardMenu D_801392D0;
extern TitleObj_80139330 D_80139330;
extern s32 D_80139348;
extern u8 D_80139350[];
extern u8 D_80139550[];
extern u8 D_801396E8[];
extern u8 D_801398E8[];
extern s32 D_8013F268;
extern TextMenu D_8013F270;
extern TextMenu D_8013F490;
extern TextMenu D_8013F6B0;
extern TextMenu D_8013F8D0;
extern u8 D_8013FAF0[];
extern s32 D_8013FBB8;
extern u8 D_8013FBC0[];
extern TitleObj_801322E8 D_8013FD64;
extern u8 D_8013FDA0[];
extern u8 D_8013FFA0[];
extern s32 D_80140134;
extern char D_8013F258[];

#endif /* TITLE_GLOBALS_H */
