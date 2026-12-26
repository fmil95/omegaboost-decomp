#ifndef BRI2_CAPTION_H
#define BRI2_CAPTION_H

#include "bri2.h"

typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ u8 unk8;
    /* 0x09 */ u8 unk9;
    /* 0x0A */ u8 unkA;
    /* 0x0B */ u8 padB[0x1];
    /* 0x0C */ s32 unkC;
} Bri2Obj_8012783C; /* size 0x10 */

typedef struct
{
    s32 words[3];
} Bri2Text;

typedef struct
{
    s32 mode;
    s32 color;
    s32 size;
} Bri2Prim;

typedef struct
{
    /* 0x0 */ s32 state;
    /* 0x4 */ s32 unk4;
    /* 0x8 */ u8 r;
    /* 0x9 */ u8 g;
    /* 0xA */ u8 b;
} Bri2Caption; /* size 0xC */

extern u8 D_80120C74[];

void func_8012783C(Bri2Obj_8012783C *arg0);
void func_80127A10(Bri2Caption *arg0);
void func_80127B34(void *arg0, s32 arg1);

#endif /* BRI2_CAPTION_H */
