#ifndef TITLE_REPLAY_LIST_H
#define TITLE_REPLAY_LIST_H

#include "title.h"

typedef struct
{
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10[0x13];
} TitleObj_801265B0; /* size 0x5C */

/* one line of the list of replays */
typedef struct
{
    /* 0x00 */ s32 stage;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ u8 pad8[0x28];
    /* 0x30 */ s32 rank;
    /* 0x34 */ u8 pad34[0x8];
    /* 0x3C */ s32 time;
} TitleReplay; /* size 0x40 */

/* list that scrolls between two lines of the screen */
typedef struct
{
    /* 0x00 */ s32 state;
    /* 0x04 */ s32 timer;
    /* 0x08 */ s32 scroll;
    /* 0x0C */ s32 scrollEnd;
    /* 0x10 */ s32 items[0x13];
} TitleReplayList;

extern TitleReplay D_80120360[0x13];
extern u8 D_80120820[];
extern u8 D_80120824[];
extern u8 D_8012082C[];
extern u8 D_80120834[];
extern u8 D_801387B0[];

void func_801265B0(TitleObj_801265B0 *arg0);
void func_80126608(s32 *arg0, s32 arg1);
void func_80125F28(TitleReplayList *list);
void func_80125830(TitleReplayList *list);
void func_80126610(TitleStageMenu *menu);

#endif /* TITLE_REPLAY_LIST_H */
