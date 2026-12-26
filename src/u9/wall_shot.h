#ifndef U9_WALL_SHOT_H
#define U9_WALL_SHOT_H

#include "u9.h"

typedef struct
{
    /* 0x00 */ u8 pad0[0x48];
    /* 0x48 */ void *unk48;
    /* 0x4C */ s32 unk4C;
} U9Obj_80124EFC; /* size 0x50? */

typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ Vec3 vel;
    /* 0x18 */ Vec3 pos;
    /* 0x24 */ s16 unk24;
    /* 0x26 */ s16 unk26;
    /* 0x28 */ s16 unk28;
    /* 0x2A */ u8 pad2A[0x2];
    /* 0x2C */ s8 unk2C;
    /* 0x2D */ u8 unk2D;
    /* 0x2E */ u8 unk2E;
    /* 0x2F */ s8 unk2F;
    /* 0x30 */ s16 unk30;
    /* 0x32 */ s16 unk32;
    /* 0x34 */ s32 unk34;
    /* 0x38 */ void *unk38;
    /* 0x3C */ void *unk3C;
    /* 0x40 */ s32 unk40;
    /* 0x44 */ s32 unk44;
    /* 0x48 */ s32 unk48;
    /* 0x4C */ s32 unk4C;
} U9Obj_80124EFC_2; /* size 0x50 */

extern u8 D_80121754[];
extern u8 D_80121760[];
extern s32 D_80121768[];

void func_80124DE8(void *arg0, Vec3 *arg1, Vec3 *arg2);
void func_80124EFC(U9Obj_80124EFC_2 *arg0);
void func_801250F0(s32 arg0);
void func_80125160(void *arg0);
void func_80125158(void);

#endif /* U9_WALL_SHOT_H */
