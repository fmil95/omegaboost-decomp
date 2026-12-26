#ifndef S10_SHELL_H
#define S10_SHELL_H

#include "s10.h"

typedef struct
{
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ u8 unk4;
} S10Obj_801215D4; /* size 0x5? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ s32 unk4;
    /* 0x08 */ void *unk8;
    /* 0x0C */ u8 padC[0x4];
    /* 0x10 */ u16 unk10;
} S10Obj_80126CCC; /* size 0x12? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x6C];
    /* 0x6C */ void *unk6C;
} S10Obj_801275E8; /* size 0x70? */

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
    /* 0x24 */ s32 unk24;
    /* 0x28 */ s32 unk28;
    /* 0x2C */ s32 unk2C;
    /* 0x30 */ s32 unk30;
    /* 0x34 */ s32 unk34;
    /* 0x38 */ s32 unk38;
    /* 0x3C */ s32 unk3C;
    /* 0x40 */ s32 unk40;
    /* 0x44 */ s32 unk44;
    /* 0x48 */ s8 unk48;
    /* 0x49 */ s8 unk49;
    /* 0x4A */ s8 unk4A;
    /* 0x4B */ s8 unk4B;
    /* 0x4C */ s16 unk4C;
    /* 0x4E */ s16 unk4E;
    /* 0x50 */ s32 unk50;
    /* 0x54 */ s32 unk54;
    /* 0x58 */ void *unk58;
    /* 0x5C */ s32 unk5C;
    /* 0x60 */ s32 unk60;
    /* 0x64 */ s32 *unk64;
    /* 0x68 */ s32 unk68;
    /* 0x6C */ void *unk6C;
    /* 0x70 */ s32 unk70;
    /* 0x74 */ u16 unk74;
    /* 0x76 */ s16 unk76;
    /* 0x78 */ s32 unk78;
    /* 0x7C */ s32 unk7C;
} S10Obj_80126ED0; /* size 0x80 */

typedef struct
{
    /* 0x00 */ u8 pad0[0xC];
    /* 0x0C */ Vec3 speed;
    /* 0x18 */ Vec3 pos;
    /* 0x24 */ u8 pad28[0x18];
    /* 0x3C */ Vec3 angle;
    /* 0x48 */ Glow glow;
    /* 0x64 */ Trail trail;
    /* 0x78 */ s32 life;
    /* 0x7C */ s32 exploded;
} S10Shell;

extern S10Obj_801215D4 D_801215D4;

void func_80126CCC(void *arg0, Vec3 *arg1);
void func_8012734C(S10Obj_80126ED0 *arg0);
void func_801275E8(S10Obj_801275E8 *arg0);
void func_80126ED0(S10Shell *obj);

#endif /* S10_SHELL_H */
