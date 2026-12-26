#ifndef S5_TURRET_H
#define S5_TURRET_H

#include "s5.h"

typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ u8 *unk18;
    /* 0x1C */ u8 pad1C[0x4];
    /* 0x20 */ s32 unk20;
    /* 0x24 */ s32 unk24;
    /* 0x28 */ s8 unk28;
    /* 0x29 */ s8 unk29;
    /* 0x2A */ s8 unk2A;
    /* 0x2B */ s8 unk2B;
    /* 0x2C */ s16 unk2C;
    /* 0x2E */ s16 unk2E;
    /* 0x30 */ s32 unk30;
    /* 0x34 */ s32 unk34;
    /* 0x38 */ void *unk38;
    /* 0x3C */ s32 unk3C;
    /* 0x40 */ s32 unk40;
    /* 0x44 */ s8 unk44;
    /* 0x45 */ s8 unk45;
    /* 0x46 */ s8 unk46;
    /* 0x47 */ s8 unk47;
    /* 0x48 */ u8 pad48[0x8];
    /* 0x50 */ s32 unk50;
    /* 0x54 */ s32 *unk54;
    /* 0x58 */ s32 unk58;
    /* 0x5C */ s32 unk5C;
    /* 0x60 */ s32 unk60;
    /* 0x64 */ void *unk64;
    /* 0x68 */ s32 unk68;
    /* 0x6C */ s32 unk6C;
    /* 0x70 */ s32 unk70;
    /* 0x74 */ s32 unk74;
    /* 0x78 */ u8 pad78[0x4];
    /* 0x7C */ s32 unk7C;
    /* 0x80 */ s32 unk80;
    /* 0x84 */ s32 unk84;
    /* 0x88 */ s32 unk88;
    /* 0x8C */ s32 unk8C;
} S5Obj_801295DC; /* size 0x90 */

typedef struct
{
    /* 0x00 */ Vec3 pos;
    /* 0x0C */ Vec3 angle;
    /* 0x18 */ ModelAnim anim;
    /* 0x28 */ Glow glow;
    /* 0x44 */ Lock lock;
    /* 0x84 */ s32 range;
    /* 0x88 */ s32 timer;
    /* 0x8C */ s32 health;
} S5Turret; /* size 0x90 */

extern s32 D_80121064[];
extern s32 D_8012106C[];
extern u8 D_80121058[];

void func_80128B48(void *arg0, Vec3 *arg1, s32 arg2);
void func_80128D44(Tentacle *obj);
void func_801292FC(Tentacle *arg0);
void func_801293F8(void *arg0, Vec3 *arg1, s32 arg2, s32 arg3);
void func_80129AC0(S5Obj_801295DC *arg0);
void func_801295DC(S5Turret *obj);

#endif /* S5_TURRET_H */
