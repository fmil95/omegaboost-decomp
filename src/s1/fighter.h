#ifndef S1_FIGHTER_H
#define S1_FIGHTER_H

#include "s1.h"

typedef struct
{
    /* 0x00 */ u8 pad0[0x2C];
    /* 0x2C */ s32 unk2C;
} S1Obj_80126EB0; /* size 0x30? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x30];
    /* 0x30 */ s32 unk30;
} S1Obj_80126EB0_2; /* size 0x34? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x79];
    /* 0x79 */ s8 unk79;
    /* 0x7A */ u8 unk7A;
    /* 0x7B */ u8 pad7B[0x21];
    /* 0x9C */ s32 unk9C;
    /* 0xA0 */ s32 unkA0;
    /* 0xA4 */ s32 unkA4;
    /* 0xA8 */ s32 unkA8;
} S1Obj_80127F68; /* size 0xAC? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x14];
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
    /* 0x50 */ u32 unk50;
    /* 0x54 */ u32 unk54;
    /* 0x58 */ s32 unk58;
    /* 0x5C */ s8 unk5C;
    /* 0x5D */ u8 unk5D;
    /* 0x5E */ u8 unk5E;
    /* 0x5F */ s8 unk5F;
    /* 0x60 */ s16 unk60;
    /* 0x62 */ s16 unk62;
    /* 0x64 */ s32 unk64;
    /* 0x68 */ s32 unk68;
    /* 0x6C */ void *unk6C;
    /* 0x70 */ s32 unk70;
    /* 0x74 */ s32 unk74;
    /* 0x78 */ s8 unk78;
    /* 0x79 */ u8 unk79;
    /* 0x7A */ u8 unk7A;
    /* 0x7B */ s8 unk7B;
    /* 0x7C */ u8 pad7C[0x2];
    /* 0x7E */ s16 unk7E;
    /* 0x80 */ u8 pad80[0x4];
    /* 0x84 */ s32 unk84;
    /* 0x88 */ void *unk88;
    /* 0x8C */ s32 unk8C;
    /* 0x90 */ s32 unk90;
    /* 0x94 */ s32 unk94;
    /* 0x98 */ void *unk98;
    /* 0x9C */ s32 unk9C;
    /* 0xA0 */ s32 unkA0;
    /* 0xA4 */ s32 unkA4;
    /* 0xA8 */ s32 unkA8;
    /* 0xAC */ u8 padAC[0x4];
    /* 0xB0 */ s32 unkB0;
    /* 0xB4 */ s32 unkB4;
    /* 0xB8 */ u8 padB8[0x10];
    /* 0xC8 */ s32 unkC8;
    /* 0xCC */ s32 unkCC;
    /* 0xD0 */ s32 unkD0;
    /* 0xD4 */ s32 unkD4;
    /* 0xD8 */ s32 unkD8;
    /* 0xDC */ s32 unkDC;
    /* 0xE0 */ s32 unkE0;
    /* 0xE4 */ s32 unkE4;
    /* 0xE8 */ s32 unkE8;
    /* 0xEC */ u32 unkEC;
} S1Obj_80126EB0_3; /* size 0xF0 */

/* mine thrown by the stage 1 boss: it swerves, stops, then keeps turning while it moves */
typedef struct
{
    /* 0x00 */ u8 pad0[0x14];
    /* 0x14 */ Motion motion;
    /* 0x38 */ Motion spin;
    /* 0x5C */ Glow glow;
    /* 0x78 */ Lock lock;
    /* 0xB8 */ u8 node[0x10];
    /* 0xC8 */ s32 health;
    /* 0xCC */ s32 isStopped;
    /* 0xD0 */ s32 state;
    /* 0xD4 */ s32 timer;
    /* 0xD8 */ s32 unkD8;
    /* 0xDC */ Vec3 tail;
    /* 0xE8 */ s32 isFast;
    /* 0xEC */ u32 roll;
} S1Mine; /* size 0xF0 */

void func_80126D1C(void *arg0, Vec3 *arg1);
void func_80126EB0(S1Obj_80126EB0_3 *arg0);
void func_80127B08(S1Obj_80126EB0_3 *arg0);
void func_80127F68(S1Obj_80127F68 *arg0);
void func_80127254(S1Mine *obj);

#endif /* S1_FIGHTER_H */
