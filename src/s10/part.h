#ifndef S10_PART_H
#define S10_PART_H

#include "s10.h"

typedef struct
{
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
} S10Obj_80124634; /* size 0x10 */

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
    /* 0x24 */ u8 pad24[0x10];
    /* 0x34 */ void *unk34;
    /* 0x38 */ s32 unk38;
    /* 0x3C */ s32 unk3C;
    /* 0x40 */ s32 unk40;
    /* 0x44 */ s32 unk44;
    /* 0x48 */ s32 unk48;
    /* 0x4C */ s32 unk4C;
} S10Obj_801248B4; /* size 0x50 */

/* chain of parts, each with its own motion */
typedef struct
{
    /* 0x00 */ Motion motion;
    /* 0x24 */ Motion spin;
    /* 0x48 */ u8 pad48[0x18];
    /* 0x60 */ HitBox box;
    /* 0x7C */ Lock lock;
} S10Part; /* size 0xBC */

typedef struct
{
    u16 unk0;
    u16 count;
} S10ChainModel;

typedef struct
{
    /* 0x0 */ S10ChainModel *model;
    /* 0x4 */ s32 index;
    /* 0x8 */ S10Part *parts;
    /* 0xC */ s32 unkC;
} S10Chain;

/* chain that is pulled to the player and falls apart in sparks */
typedef struct
{
    /* 0x00 */ Motion motion;
    /* 0x24 */ S10Chain chain;
    /* 0x34 */ void *effect;
    /* 0x38 */ s32 visible;
    /* 0x3C */ s32 step;
    /* 0x40 */ s32 timer;
    /* 0x44 */ s32 sparks;
    /* 0x48 */ s32 voice1;
    /* 0x4C */ s32 voice2;
} S10Puppet; /* size 0x50 */

extern u8 D_80121098[];
extern u8 D_801210B8[];
extern u8 D_801210C4[];
extern u8 D_801210E8[];
extern u8 D_80121100[];
extern u8 D_80121110[];

void func_801245F0(void *arg0);
void func_80124634(S10Obj_80124634 *arg0);
void func_801246C4(S10Obj_80124634 *arg0);
void func_80124728(void *arg0, Vec3 *arg1);
void func_801251E0(void);
void func_801251E8(S10Obj_801248B4 *arg0);
void func_801248B4(S10Puppet *obj);

#endif /* S10_PART_H */
