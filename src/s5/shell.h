#ifndef S5_SHELL_H
#define S5_SHELL_H

#include "s5.h"

typedef struct
{
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ u8 unk4;
} S5Obj_801212A4; /* size 0x5? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ s32 unk4;
    /* 0x08 */ void *unk8;
    /* 0x0C */ u8 padC[0x4];
    /* 0x10 */ u16 unk10;
} S5Obj_8012A7D0; /* size 0x12? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x70];
    /* 0x70 */ void *unk70;
} S5Obj_8012B114; /* size 0x74? */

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
    /* 0x48 */ s32 unk48;
    /* 0x4C */ s8 unk4C;
    /* 0x4D */ s8 unk4D;
    /* 0x4E */ s8 unk4E;
    /* 0x4F */ s8 unk4F;
    /* 0x50 */ s16 unk50;
    /* 0x52 */ s16 unk52;
    /* 0x54 */ s32 unk54;
    /* 0x58 */ s32 unk58;
    /* 0x5C */ void *unk5C;
    /* 0x60 */ s32 unk60;
    /* 0x64 */ s32 unk64;
    /* 0x68 */ s32 *unk68;
    /* 0x6C */ s32 unk6C;
    /* 0x70 */ void *unk70;
    /* 0x74 */ s32 unk74;
    /* 0x78 */ u16 unk78;
    /* 0x7A */ s16 unk7A;
    /* 0x7C */ s32 unk7C;
    /* 0x80 */ s32 unk80;
} S5Obj_8012AA00; /* size 0x84 */

typedef struct
{
    /* 0x00 */ u8 pad0[0x10];
    /* 0x10 */ Vec3 speed;
    /* 0x1C */ Vec3 pos;
    /* 0x28 */ u8 pad28[0x18];
    /* 0x40 */ Vec3 angle;
    /* 0x4C */ Glow glow;
    /* 0x68 */ Trail trail;
    /* 0x7C */ s32 life;
    /* 0x80 */ s32 exploded;
} S5Shell;

extern S5Obj_801212A4 D_801212A4;

void func_8012A7D0(void *arg0, Vec3 *arg1, s32 arg2);
void func_8012AE7C(S5Obj_8012AA00 *arg0);
void func_8012B114(S5Obj_8012B114 *arg0);
void func_8012AA00(S5Shell *obj);

#endif /* S5_SHELL_H */
