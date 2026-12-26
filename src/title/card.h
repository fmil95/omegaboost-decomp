#ifndef TITLE_CARD_H
#define TITLE_CARD_H

#include "title.h"

typedef struct
{
    s32 unk0[0x10D];
} TitleSnapshot; /* size 0x434 */

extern u8 D_80121260[];
extern u8 D_80121298[];
extern s32 D_80138168;
extern s32 D_8013816C;
extern u8 D_80138808[];
extern u8 D_80138C40[];
extern s32 D_80138170;
extern char D_801212CC[];
extern char D_801212F8[];
extern char D_801212FC[];
extern char D_80121314[];
extern char D_80121330[];

void func_801301D4(void);
void func_801301F4(u8 *arg0, u8 *arg1, s32 arg2);
s32 func_80130258(void);
void func_801302C4(void);
void func_8013037C(void);
void func_8012FC28(void);

#endif /* TITLE_CARD_H */
