#ifndef BRI1_TEXT_PAGE_H
#define BRI1_TEXT_PAGE_H

#include "bri1.h"

typedef struct
{
    /* 0x00 */ u8 pad0[0x8];
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
} Bri1Obj_80126CFC_2; /* size 0x18? */

typedef struct
{
    /* 0x00 */ s16 unk0;
    /* 0x02 */ s16 unk2;
    /* 0x04 */ s16 unk4;
    /* 0x06 */ s16 unk6;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
} Bri1Obj_80126CFC; /* size 0x18 */

/* label with a line to the thing it names, and the page of text beside it */
typedef struct
{
    /* 0x00 */ s16 x1;
    /* 0x02 */ s16 y1;
    /* 0x04 */ s16 x0;
    /* 0x06 */ s16 y0;
    /* 0x08 */ s32 state;
    /* 0x0C */ s32 page;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
} Bri1TextPage; /* size 0x18 */

extern u8 D_801209D4[];
extern u8 D_801209E0[];
extern u8 D_801209E4[];
extern u8 D_80120A14[];
extern u8 D_80120A48[];
extern u8 D_80120A68[];
extern u8 D_80120A8C[];
extern u8 D_80120ABC[];
extern u8 D_80120AEC[];
extern u8 D_80120B1C[];
extern u8 D_80120B50[];
extern u8 D_80120B74[];
extern u8 D_80120B9C[];

void func_80126CFC(Bri1Obj_80126CFC_2 *arg0);
void *func_801271D0(void *arg0, s32 arg1);
void func_80126E30(Bri1TextPage *obj);

#endif /* BRI1_TEXT_PAGE_H */
