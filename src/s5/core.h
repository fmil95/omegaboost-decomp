#ifndef S5_CORE_H
#define S5_CORE_H

#include "s5.h"

typedef struct
{
    /* 0x00 */ s8 unk0;
    /* 0x01 */ s8 active;
    /* 0x02 */ u8 flags;
    /* 0x03 */ u8 pad3[0x21];
    /* 0x24 */ s32 unk24;
    /* 0x28 */ s32 unk28;
    /* 0x2C */ s32 unk2C;
    /* 0x30 */ s32 unk30;
    /* 0x34 */ u8 pad34[0xC];
} S5Box; /* size 0x40 */

typedef struct
{
    /* 0x000 */ u8 pad0[0x20];
    /* 0x020 */ s32 unk20;
    /* 0x024 */ u8 pad24[0x180];
    /* 0x1A4 */ S5Box boxes[6];
    /* 0x324 */ u8 pad324[0x150];
    /* 0x474 */ s16 voiceA;
    /* 0x476 */ u8 pad476[0xE];
    /* 0x484 */ s32 unk484;
    /* 0x488 */ u8 pad488[0x8C];
    /* 0x514 */ s16 voiceB;
    /* 0x516 */ u8 pad516[0xE];
    /* 0x524 */ s32 unk524;
    /* 0x528 */ u8 pad528[0xFC];
    /* 0x624 */ s32 unk624;
    /* 0x628 */ u8 pad628[0x14];
    /* 0x63C */ s32 unk63C;
} S5Body_80126D24;

typedef struct
{
    /* 0x00 */ u8 pad0[0x4C];
    /* 0x4C */ s32 *unk4C;
    /* 0x50 */ u8 pad50[0x40];
    /* 0x90 */ s32 unk90;
} S5Obj_80124708; /* size 0x94? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x8];
    /* 0x08 */ s32 unk8;
    /* 0x0C */ u8 padC[0x14];
    /* 0x20 */ s32 unk20;
    /* 0x24 */ u8 pad24[0x8];
    /* 0x2C */ s32 unk2C;
    /* 0x30 */ u8 pad30[0x5EC];
    /* 0x61C */ s32 unk61C;
    /* 0x620 */ u8 pad620[0x4];
    /* 0x624 */ s32 unk624;
    /* 0x628 */ s32 unk628;
} S5Obj_801266F8; /* size 0x62C? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x20];
    /* 0x20 */ s32 unk20;
    /* 0x24 */ u8 pad24[0x5FC];
    /* 0x620 */ s32 unk620;
    /* 0x624 */ s32 unk624;
    /* 0x628 */ u8 pad628[0x14];
    /* 0x63C */ s32 unk63C;
} S5Obj_801261E8; /* size 0x640? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x54];
    /* 0x54 */ void *unk54;
    /* 0x58 */ u8 pad58[0x24];
    /* 0x7C */ s32 voice;
    /* 0x80 */ u8 pad80[0x20];
} S5Emitter; /* size 0xA0 */

typedef struct
{
    /* 0x000 */ u8 pad0[0x3F8];
    /* 0x3F8 */ S5Emitter emitters[2];
} S5EmitterOwner;

/* a gun that points in its own direction */
typedef struct
{
    /* 0x00 */ ModelAnim anim;
    /* 0x10 */ Vec3 *pos;
    /* 0x14 */ Vec3 *angle;
    /* 0x18 */ u8 pad18[0x1C];
    /* 0x34 */ Lock lock;
    /* 0x74 */ s32 isActive;
    /* 0x78 */ u8 pad78[0x8];
    /* 0x80 */ s32 unk80;
    /* 0x84 */ u8 pad84[0x4];
} S5Gun; /* size 0x88 */

typedef struct
{
    /* 0x000 */ Motion motion;
    /* 0x024 */ Motion spin;
    /* 0x048 */ Vec3 points[12]; /* two rings of six */
    /* 0x0D8 */ Vec3 engine;
    /* 0x0E4 */ u8 padE4[0xC0];
    /* 0x1A4 */ Lock locks[6];
    /* 0x324 */ Matrix matrix;
    /* 0x344 */ u8 shellAnim[0x10];
    /* 0x354 */ u8 anim[0x10];
    /* 0x364 */ s32 unk364;
    /* 0x368 */ u8 pad368[0x4];
    /* 0x36C */ s32 flameSize;
    /* 0x370 */ S5Gun gun;
    /* 0x3F8 */ S5Rocket rockets[2];
    /* 0x538 */ u8 beam[0xE8];
    /* 0x620 */ s32 mode;
    /* 0x624 */ s32 step;
    /* 0x628 */ s32 timer;
    /* 0x62C */ u8 pad62C[0x10];
    /* 0x63C */ s32 unk63C;
    /* 0x640 */ s32 hasShell;
} S5Gate;

/* hit box in the list of targets */
typedef struct
{
    /* 0x00 */ u8 type;
    /* 0x01 */ u8 unk1;
    /* 0x02 */ u8 unk2;
    /* 0x03 */ u8 unk3;
    /* 0x04 */ u8 pad4[0x2];
    /* 0x06 */ s16 damage;
    /* 0x08 */ void *pos;
    /* 0x0C */ s32 next;
    /* 0x10 */ u8 pad10[0xC];
} S5HitBox; /* size 0x1C */

typedef struct
{
    /* 0x00 */ u8 type;
    /* 0x01 */ u8 unk1;
    /* 0x02 */ u8 unk2;
    /* 0x03 */ u8 unk3;
    /* 0x04 */ u8 pad4[0x2];
    /* 0x06 */ s16 damage;
    /* 0x08 */ u8 pad8[0x4];
    /* 0x0C */ s32 next;
    /* 0x10 */ u8 pad10[0x14];
    /* 0x24 */ s32 unk24;
    /* 0x28 */ s32 unk28;
    /* 0x2C */ s32 unk2C;
    /* 0x30 */ s32 unk30;
    /* 0x34 */ u8 pad34[0xC];
} S5LockBox; /* size 0x40 */

typedef struct
{
    /* 0x00 */ u8 pad0[0x10];
    /* 0x10 */ void *pos;
    /* 0x14 */ void *angle;
    /* 0x18 */ S5HitBox box;
    /* 0x34 */ S5LockBox lock;
    /* 0x74 */ s32 alive;
    /* 0x78 */ void *owner;
    /* 0x7C */ s32 health;
    /* 0x80 */ s32 active;
} S5Part;

typedef struct
{
    /* 0x00 */ ModelAnim anim;
    /* 0x10 */ Vec3 *pos;
    /* 0x14 */ Vec3 *angle;
    /* 0x18 */ Glow glow;
    /* 0x34 */ Lock lock;
    /* 0x74 */ s32 active;
    /* 0x78 */ void *owner;
    /* 0x7C */ s32 health;
    /* 0x80 */ s32 unk80;
    /* 0x84 */ s32 unk84;
} S5Eye;

typedef struct
{
    /* 0x000 */ Motion motion;
    /* 0x024 */ Motion spin;
    /* 0x048 */ Vec3 points[12];
    /* 0x0D8 */ Vec3 center;
    /* 0x0E4 */ Vec3 beamFrom;
    /* 0x0F0 */ Vec3 beamTo;
    /* 0x0FC */ Glow boxes[6];
    /* 0x1A4 */ Lock locks[6];
    /* 0x324 */ Matrix matrix;
    /* 0x344 */ ModelAnim bodyAnim;
    /* 0x354 */ ModelAnim ringAnim;
    /* 0x364 */ Vec3 swing; /* spring: accel, speed, position */
    /* 0x370 */ S5Eye eye;
    /* 0x3F8 */ S5Rocket arms[2];
    /* 0x538 */ S5Beam beam;
    /* 0x620 */ s32 mode;
    /* 0x624 */ s32 step;
    /* 0x628 */ s32 unk628;
    /* 0x62C */ s32 unk62C;
    /* 0x630 */ s32 touchTime; /* until it can hurt the player again by touch */
    /* 0x634 */ s32 unk634;
    /* 0x638 */ s32 health;
    /* 0x63C */ s32 followsView;
    /* 0x640 */ s32 unk640;
    /* 0x644 */ s32 lightFrame;
} S5Core;

typedef struct
{
    s32 pos;
    s32 size;
} S5PageArea; /* a part of VRAM, packed as the GPU takes it */

extern u8 D_80120EFC[];
extern s32 D_80120F08[];
extern s32 D_80120F10[];
extern u8 D_80120D8C[];
extern S5PageArea D_80120E34[];
extern const SVec4 D_80120E1C[];
extern u8 D_80120DA4[];

void func_80124708(S5Obj_80124708 *arg0);
void func_801261E8(S5Obj_801261E8 *arg0);
void func_801266F8(S5Obj_801266F8 *arg0);
void func_80126D24(S5Body_80126D24 *arg0);
void func_801262B0(S5Gate *obj);
void func_801269BC(S5Gate *obj);
void func_801249A4(S5Part *obj);
void func_80124D58(void *arg0);
void func_80126E98();
void func_80127588();
void func_80125140(S5Core *obj);

#endif /* S5_CORE_H */
