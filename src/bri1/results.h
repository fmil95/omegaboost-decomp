#ifndef BRI1_RESULTS_H
#define BRI1_RESULTS_H

#include "bri1.h"

/* results of a stage: text and a bar for each part of the time */
typedef struct
{
    /* 0x00 */ s32 x;
    /* 0x04 */ s32 y;
    /* 0x08 */ s32 lineX;
    /* 0x0C */ s32 lineY;
    /* 0x10 */ s32 state;
    /* 0x14 */ s32 page;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ s32 unk1C;
    /* 0x20 */ s32 *times;
    /* 0x24 */ s32 unk24;
    /* 0x28 */ s32 unk28;
    /* 0x2C */ Vec3 bars[9];
} Bri1StageInfo; /* size 0x98 */

extern u8 D_80120528[];
extern u8 D_80120534[];
extern u8 D_80120540[];
extern u8 D_8012054C[];
extern u8 D_80120550[];
extern u8 D_8012055C[];
extern u8 D_80120568[];
extern u8 D_80120570[];
extern u8 D_80120578[];
extern u8 D_80120594[];
extern u8 D_801205A0[];
extern u8 D_801205B8[];
extern u8 D_801205C0[];
extern u8 D_801205DC[];
extern u8 D_801205F8[];
extern u8 D_8012061C[];
extern u8 D_8012063C[];
extern u8 D_80120650[];
extern u8 D_80120664[];
extern u8 D_80120678[];
extern Image D_80120694;
extern Image D_801206A0;

void func_80126058(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
void func_801259B0(Bri1StageInfo *obj);
void func_8012560C(Bri1StageInfo *obj);

#endif /* BRI1_RESULTS_H */
