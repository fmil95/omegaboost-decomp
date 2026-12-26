#ifndef S4_TRAIL_SHOT_H
#define S4_TRAIL_SHOT_H

#include "s4.h"

typedef struct
{
    /* 0x00 */ u8 pad0[0x24];
    /* 0x24 */ s32 *unk24;
} S4Obj_80124BD0; /* size 0x28? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x2C];
    /* 0x2C */ void *unk2C;
} S4Obj_80124BFC; /* size 0x30? */

typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ s32 unk1C;
    /* 0x20 */ s32 unk20;
    /* 0x24 */ u8 pad24[0x4];
    /* 0x28 */ s32 unk28;
    /* 0x2C */ u8 pad2C[0x4];
    /* 0x30 */ s32 unk30;
    /* 0x34 */ u16 unk34;
    /* 0x36 */ u8 pad36[0x3];
    /* 0x39 */ u8 unk39;
    /* 0x3A */ u8 unk3A;
    /* 0x3B */ u8 pad3B[0x9];
    /* 0x44 */ void *unk44;
    /* 0x48 */ u8 pad48[0xC];
    /* 0x54 */ s32 unk54;
    /* 0x58 */ s32 unk58;
    /* 0x5C */ s32 unk5C;
} S4Obj_80124910; /* size 0x60? */

typedef struct
{
    s32 unk0;
    u8 shift;
    u8 unk5[3];
} S4TrailDef;

typedef struct
{
    /* 0x00 */ Motion motion;
    /* 0x24 */ Trail trail;
    /* 0x38 */ Glow glow;
    /* 0x54 */ s32 crashed;
    /* 0x58 */ s32 hit;
    /* 0x5C */ s32 timer;
} S4Shell; /* size 0x60 */

extern u8 D_80120950[];
extern u8 D_80120968[];
extern u8 D_80120974[];
extern S4TrailDef D_80120948;

void func_80124910(S4Obj_80124910 *arg0);
void func_80124BD0(S4Obj_80124BD0 *arg0);
void func_80124BFC(S4Obj_80124BFC *arg0);
void func_8012476C(void *arg0, Vec3 *pos, Vec3 *dir);

#endif /* S4_TRAIL_SHOT_H */
