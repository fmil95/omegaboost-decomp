#ifndef S8_TURRETS_H
#define S8_TURRETS_H

#include "s8.h"

typedef struct
{
    /* 0x000 */ s32 unk0;
    /* 0x004 */ s32 unk4;
    /* 0x008 */ s32 unk8;
    /* 0x00C */ s32 unkC;
    /* 0x010 */ u8 pad10[0x18];
    /* 0x028 */ Vec3 pos;
    /* 0x034 */ u8 pad34[0x24];
    /* 0x058 */ s32 unk58[8];
    /* 0x078 */ u8 pad78[0x18];
    /* 0x090 */ s32 unk90;
    /* 0x094 */ u8 pad94[0x30];
    /* 0x0C4 */ Shadow shadows[4];
    /* 0x1C4 */ u8 pad1C4[0x24];
    /* 0x1E8 */ s32 unk1E8;
    /* 0x1EC */ u8 pad1EC[0x8];
    /* 0x1F4 */ u32 unk1F4;
    /* 0x1F8 */ u8 pad1F8[0x8];
    /* 0x200 */ u32 unk200;
    /* 0x204 */ u8 pad204[0xC];
    /* 0x210 */ s32 unk210;
} S8Body_801329A8;

typedef struct
{
    /* 0x000 */ u8 pad0[0x10];
    /* 0x010 */ Vec3 pos;
    /* 0x01C */ u8 pad1C[0xC];
    /* 0x028 */ Vec3 unk28;
    /* 0x034 */ u8 pad34[0x18];
    /* 0x04C */ u32 unk4C;
    /* 0x050 */ u32 unk50;
    /* 0x054 */ u8 pad54[0x184];
    /* 0x1D8 */ s32 state;
    /* 0x1DC */ s32 step;
    /* 0x1E0 */ s32 timer;
    /* 0x1E4 */ u8 pad1E4[0x20];
    /* 0x204 */ void *parts[3];
} S8Body_801322F4;

typedef struct
{
    /* 0x00 */ u8 pad0[0x10];
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ u8 pad1C[0x30];
    /* 0x4C */ s32 unk4C;
    /* 0x50 */ s32 unk50;
} S8Obj_8013250C; /* size 0x54? */

typedef struct
{
    /* 0x000 */ s32 models[4];
    /* 0x010 */ Motion motion;
    /* 0x034 */ Motion spin;
    /* 0x058 */ Matrix mtx;
    /* 0x078 */ Vec3 lockPos[4];
    /* 0x0A8 */ Glow glow;
    /* 0x0C4 */ Lock locks[4];
    /* 0x1C4 */ s32 node[4];
    /* 0x1D4 */ s32 health;
    /* 0x1D8 */ s32 mode;
    /* 0x1DC */ s32 step;
    /* 0x1E0 */ s32 timer;
    /* 0x1E4 */ s32 strafe;
    /* 0x1E8 */ s32 firing;
    /* 0x1EC */ S8Pitch aimPitch;
    /* 0x1F8 */ S8Pitch aimYaw;
    /* 0x204 */ S8Turret *turrets[3];
    /* 0x210 */ S8SoundHandle sound;
    /* 0x214 */ u8 pad214[8];
} S8Carrier; /* size 0x21C */

typedef struct
{
    /* 0x00 */ u8 pad0[0x28];
    /* 0x28 */ Vec3 pos;
} S8Placed;

extern s32 D_80122948[];
extern u8 D_80122930[];
extern SVec4 D_80122918[];
extern u8 D_801228F8[];

void func_801322F4(S8Body_801322F4 *arg0);
void func_8013250C(S8Obj_8013250C *arg0);
void func_801329A8(S8Body_801329A8 *arg0);
void func_80131220(void *arg0, Vec3 *offset);
void func_80132D98();
void func_8013260C(S8Carrier *obj);
void func_80131EFC(S8Carrier *obj);
void func_80131560(S8Carrier *obj);

#endif /* S8_TURRETS_H */
