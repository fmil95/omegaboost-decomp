#ifndef BRI2_SHAKY_LINE_H
#define BRI2_SHAKY_LINE_H

#include "bri2.h"

typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ u8 pad1C[0x4];
} Bri2Obj_80129C1C; /* size 0x20 */

/* line that shakes up and down */
typedef struct
{
    /* 0x00 */ ScreenAxis y;
    /* 0x0C */ s32 left;
    /* 0x10 */ s32 top;
    /* 0x14 */ s32 state;
    /* 0x18 */ s32 timer;
    /* 0x1C */ s32 unk1C;
} ShakyLine; /* size 0x20 */

extern u8 D_80121488[];
extern u8 D_80121494[];

void func_80129D50(Bri2Obj_80129C1C *arg0);
void *func_80129E18(void *arg0, s32 arg1);
void *func_8012A400(void *arg0, s32 arg1);
void func_80129E78(ShakyBox *obj);
void func_80129C1C(ShakyLine *obj);
void func_8012A1A4(ShakyBox *obj);

#endif /* BRI2_SHAKY_LINE_H */
