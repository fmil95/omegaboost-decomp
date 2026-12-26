#ifndef TU_DRONE_H
#define TU_DRONE_H

#include "tu.h"

typedef struct
{
    /* 0x00 */ u8 pad0[0x10];
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ s32 unk1C;
    /* 0x20 */ s32 unk20;
    /* 0x24 */ s32 unk24;
    /* 0x28 */ s32 unk28;
    /* 0x2C */ s32 unk2C;
    /* 0x30 */ s32 unk30;
    /* 0x34 */ s32 unk34;
    /* 0x38 */ s32 unk38;
    /* 0x3C */ s32 unk3C;
    /* 0x40 */ s32 unk40;
    /* 0x44 */ s32 unk44;
    /* 0x48 */ s32 unk48;
    /* 0x4C */ s32 unk4C;
    /* 0x50 */ s32 unk50;
    /* 0x54 */ s32 unk54;
    /* 0x58 */ s8 unk58;
    /* 0x59 */ u8 unk59;
    /* 0x5A */ u8 unk5A;
    /* 0x5B */ s8 unk5B;
    /* 0x5C */ s16 unk5C;
    /* 0x5E */ s16 unk5E;
    /* 0x60 */ void *unk60;
    /* 0x64 */ s32 unk64;
    /* 0x68 */ s32 *unk68;
    /* 0x6C */ s32 unk6C;
    /* 0x70 */ s32 unk70;
    /* 0x74 */ u8 pad74[0x10];
} TuObj_80123954; /* size 0x84 */

/* training target of a group that turns to one side of the player */
typedef struct
{
    /* 0x00 */ ModelAnim anim;
    /* 0x10 */ Motion motion;
    /* 0x34 */ Motion spin;
    /* 0x58 */ Matrix matrix;
    /* 0x78 */ Glow glow;
    /* 0x94 */ Lock lock;
    /* 0xD4 */ s32 side;
    /* 0xD8 */ s32 health;
    /* 0xDC */ s32 unkDC;
    /* 0xE0 */ s32 unkE0;
} TuDrone; /* size 0xE4 */

extern u8 D_80120790[];
extern u8 D_801207A4[];
extern Vec3 D_8012083C;
extern u8 D_80120848[];
extern TuObj_80122264 *D_80127654;
extern Vec3 D_801207EC[];
extern u8 D_80120834[];

void func_80123514(TuObj_80122264 *arg0);
void func_80123680(TuObj_80122264 *arg0);
void func_80123810(void *arg0);
void func_80123954(TuObj_80123954 *arg0);
void func_80123A4C(TuObj_80123954 *arg0);
void func_80123D78(void *arg0, Vec3 *arg1, Vec3 *arg2, s32 arg3);
void func_80124660(TuDrone *arg0);
void func_801249B8(Obj7F4 *arg0);
void func_80124A10(void *arg0);
void func_80124A70(TuDrone *arg0);
void func_80123F20(TuDrone *obj);

#endif /* TU_DRONE_H */
