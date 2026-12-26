#ifndef TITLE_RECORDS_H
#define TITLE_RECORDS_H

#include "title.h"

typedef struct
{
    s32 unk0;
    s32 unk4;
    s32 y;
    s32 index;
    s32 unk10;
    s32 unk14;
} TitleItem; /* size 0x18 */

typedef struct
{
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    TitleItem items[10];
} TitleObj_80123114; /* size 0x104 */

typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
} TitleObj_801231CC; /* size 0x18? */

/* line of the table of records */
typedef struct
{
    /* 0x00 */ s32 motion; /* where the line slides to, or 4 when it is in place */
    /* 0x04 */ s32 state;
    /* 0x08 */ s32 timer;
    /* 0x0C */ s32 index;
    /* 0x10 */ s32 x;
    /* 0x14 */ s32 y;
} TitleRecordLine; /* size 0x18 */

typedef struct
{
    /* 0x00 */ s32 state;
    /* 0x04 */ s32 timer;
    /* 0x08 */ s32 page;
    /* 0x0C */ s32 selected;
    /* 0x10 */ s32 active;
    /* 0x14 */ TitleRecordLine lines[10];
} TitleRecordMenu;

/* menu that moves the picture on the screen */
typedef struct
{
    /* 0x0 */ s32 state;
    /* 0x4 */ s32 timer;
    /* 0x8 */ s32 savedX;
    /* 0xC */ s32 savedY;
} TitleScreenPosition;

extern s32 D_80120088;
extern u8 D_8012010C[];
extern u8 D_80120110[];
extern u8 D_80120114[];
extern u8 D_8012012C[];
extern u8 D_80120134[];
extern u8 D_80120140[];
extern u8 D_80120144[];
extern u8 D_80120148[];

void func_801221F4(void);
void func_801222C4(void);
void func_80123114(TitleObj_80123114 *arg0);
void func_801231CC(TitleObj_801231CC *arg0, s32 arg1);
void func_80122B60(TitleRecordMenu *menu);
void func_80122324(TitleRecordMenu *menu);
void func_8012324C(TitleScreenPosition *menu);

#endif /* TITLE_RECORDS_H */
