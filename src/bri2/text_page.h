#ifndef BRI2_TEXT_PAGE_H
#define BRI2_TEXT_PAGE_H

#include "bri2.h"

/* pages of text of a briefing */
typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 step;
    /* 0x08 */ s32 page;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 dots;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ u8 pad1C[0x4];
    /* 0x20 */ void *unk20;
    /* 0x24 */ void *unk24;
} Bri2TextPage; /* size 0x28 */

extern u8 D_80120F0C[];
extern u8 D_80120F30[];
extern u8 D_80120F5C[];
extern u8 D_80120F88[];
extern u8 D_80120FB4[];
extern u8 D_80120FD8[];
extern u8 D_80120FFC[];
extern u8 D_80121010[];
extern u8 D_80121038[];
extern u8 D_8012105C[];
extern u8 D_8012108C[];
extern u8 D_801210BC[];
extern u8 D_801210E0[];
extern u8 D_80121108[];
extern u8 D_80121114[];
extern u8 D_80121118[];

void func_801286F4(Obj28_4 *arg0);
void *func_80128DD8(void *arg0, s32 arg1);
void func_801289C4(Bri2TextPage *obj);

#endif /* BRI2_TEXT_PAGE_H */
