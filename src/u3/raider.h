#ifndef U3_RAIDER_H
#define U3_RAIDER_H

#include "u3.h"

typedef struct
{
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ u8 unk4;
} U3Obj_80120810; /* size 0x5? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ s32 unk4;
    /* 0x08 */ void *unk8;
    /* 0x0C */ u8 padC[0x4];
    /* 0x10 */ u16 unk10;
} U3Obj_80121564; /* size 0x12? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x1D];
    /* 0x1D */ s8 unk1D;
    /* 0x1E */ u8 unk1E;
    /* 0x1F */ u8 pad1F[0x21];
    /* 0x40 */ s32 unk40;
    /* 0x44 */ s32 unk44;
    /* 0x48 */ s32 unk48;
    /* 0x4C */ s32 unk4C;
    /* 0x50 */ u8 pad50[0x18];
    /* 0x68 */ void *unk68;
} U3Obj_80122FF4; /* size 0x6C? */

typedef struct
{
    /* 0x00 */ s8 unk0;
    /* 0x01 */ s8 unk1;
    /* 0x02 */ s8 unk2;
    /* 0x03 */ s8 unk3;
    /* 0x04 */ s16 unk4;
    /* 0x06 */ s16 unk6;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ void *unk10;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ s8 unk1C;
    /* 0x1D */ s8 unk1D;
    /* 0x1E */ s8 unk1E;
    /* 0x1F */ s8 unk1F;
    /* 0x20 */ u8 pad20[0x8];
    /* 0x28 */ s32 unk28;
    /* 0x2C */ void *unk2C;
    /* 0x30 */ s32 unk30;
    /* 0x34 */ s32 unk34;
    /* 0x38 */ s32 unk38;
    /* 0x3C */ void *unk3C;
    /* 0x40 */ s32 unk40;
    /* 0x44 */ s32 unk44;
    /* 0x48 */ s32 unk48;
    /* 0x4C */ s32 unk4C;
    /* 0x50 */ u8 pad50[0x4];
    /* 0x54 */ s32 unk54;
    /* 0x58 */ s32 unk58;
    /* 0x5C */ u8 pad5C[0x4];
    /* 0x60 */ U3Obj_80120810 *unk60;
    /* 0x64 */ s32 unk64;
    /* 0x68 */ void *unk68;
    /* 0x6C */ s32 unk6C;
    /* 0x70 */ u16 unk70;
    /* 0x72 */ s16 unk72;
    /* 0x74 */ s32 unk74;
    /* 0x78 */ s32 unk78;
    /* 0x7C */ s32 unk7C;
    /* 0x80 */ s32 unk80;
    /* 0x84 */ s32 unk84;
    /* 0x88 */ s32 unk88;
    /* 0x8C */ s32 unk8C;
    /* 0x90 */ s32 unk90;
    /* 0x94 */ s32 unk94;
    /* 0x98 */ s32 unk98;
    /* 0x9C */ s32 unk9C;
    /* 0xA0 */ s32 unkA0;
    /* 0xA4 */ s32 unkA4;
    /* 0xA8 */ s32 unkA8;
    /* 0xAC */ s32 unkAC;
    /* 0xB0 */ u32 unkB0;
    /* 0xB4 */ u32 unkB4;
    /* 0xB8 */ s32 unkB8;
    /* 0xBC */ u8 padBC[0x10];
    /* 0xCC */ s32 unkCC;
    /* 0xD0 */ s32 unkD0;
    /* 0xD4 */ s32 unkD4;
    /* 0xD8 */ s32 unkD8;
    /* 0xDC */ s32 unkDC;
    /* 0xE0 */ s32 unkE0;
} U3Obj_80121844; /* size 0xE4 */

typedef struct
{
    /* 0x00 */ u8 pad0[0x74];
    /* 0x74 */ Motion motion;
    /* 0x98 */ Motion spin;
    /* 0xBC */ u8 padBC[0x18];
    /* 0xD4 */ s32 step;
    /* 0xD8 */ s32 timer;
} U3Wreck;

typedef struct
{
    /* 0x00 */ Glow glow;
    /* 0x1C */ Lock lock;
    /* 0x5C */ u8 pad5C[0x4];
    /* 0x60 */ Trail trail;
    /* 0x74 */ Motion motion;
    /* 0x98 */ Motion spin;
    /* 0xBC */ u8 padBC[0x10];
    /* 0xCC */ s32 health;
    /* 0xD0 */ s32 mode;
    /* 0xD4 */ s32 step;
    /* 0xD8 */ s32 timer;
    /* 0xDC */ s32 phase;
    /* 0xE0 */ s32 voiceDelay;
} U3Raider;

extern U3Obj_80120810 D_80120810;
extern Obj8_2 *D_8012358C;
extern u8 D_80120818[];
extern s32 D_8012082C[];

void func_80121564(Obj8_2 *arg0, Vec3 *arg1);
void func_80122A44(U3Obj_80121844 *arg0);
void func_80122EB8(Obj8_2 *arg0);
void func_80122FB0(void *arg0);
void func_80122FF4(U3Obj_80122FF4 *arg0);
void func_8012306C(void);
void func_80122474(U3Wreck *obj);
void func_80121844(U3Raider *obj);
void func_80121D60(U3Raider *obj);

#endif /* U3_RAIDER_H */
