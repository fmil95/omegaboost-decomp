#ifndef S1_WING_H
#define S1_WING_H

#include "s1.h"

typedef struct
{
    /* 0x000 */ u8 pad0[0x18];
    /* 0x018 */ Vec3 pos;
    /* 0x024 */ u8 pad24[0x28];
    /* 0x04C */ s32 unk4C[8];
    /* 0x06C */ u8 pad6C[0xC4];
    /* 0x130 */ Shadow shadows[25];
    /* 0x770 */ u8 pad770[0x1C];
    /* 0x78C */ Shadow unk78C;
    /* 0x7CC */ u8 pad7CC[0x180];
    /* 0x94C */ s32 unk94C;
    /* 0x950 */ u8 pad950[0x14];
    /* 0x964 */ s32 unk964;
    /* 0x968 */ u8 pad968[0xC];
    /* 0x974 */ s32 unk974;
    /* 0x978 */ u8 pad978[0x4];
    /* 0x97C */ s32 unk97C;
} S1Body_80124B0C;

typedef struct
{
    /* 0x000 */ Motion motion;
    /* 0x024 */ Vec3 *target;
    /* 0x028 */ Motion spin;
    /* 0x04C */ Matrix matrix;
    /* 0x06C */ Glow boxes[7];
    /* 0x130 */ Lock locks[25];
    /* 0x770 */ Glow glow;
    /* 0x78C */ Lock lock;
    /* 0x7CC */ Vec3 points[33];
    /* 0x958 */ s32 index;
    /* 0x95C */ s32 frame;
    /* 0x960 */ s32 frameTime;
    /* 0x964 */ void *model;
    /* 0x968 */ s32 isOpening;
    /* 0x96C */ Vec3 shake; /* spring */
    /* 0x978 */ s32 health;
    /* 0x97C */ s32 isVisible;
    /* 0x980 */ s32 isGone;
    /* 0x984 */ s32 mode;
    /* 0x988 */ s32 step;
    /* 0x98C */ s32 timer;
} S1Wing;

extern s32 D_801210C0[];
extern u8 D_801210DC[];
extern u8 D_801211E4[];
extern SVec4 D_801212AC;
extern s32 D_8012D1E8[];
extern u8 D_801212B4[];
extern u8 D_801212F4[];
extern u8 D_80121308[];

void func_80123438(void *arg0, Vec3 *target, s32 index);
void func_80124B0C();
void func_8012402C(S1Wing *obj);
void func_801237EC(S1Wing *obj);
void func_801242FC(S1Wing *obj);

#endif /* S1_WING_H */
