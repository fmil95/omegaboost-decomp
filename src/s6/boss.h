#ifndef S6_BOSS_H
#define S6_BOSS_H

#include "s6.h"

typedef struct
{
    u8 pad0[0xE0];
} S6Part; /* drawn by func_801353B8 */

typedef struct
{
    /* 0x000 */ u8 pad0[0x18];
    /* 0x018 */ Vec3 pos;
    /* 0x024 */ u8 pad24[0xA4];
    /* 0x0C8 */ s32 unkC8[8];
    /* 0x0E8 */ s32 unkE8;
    /* 0x0EC */ u8 padEC[0x28];
    /* 0x114 */ Shadow shadow;
    /* 0x154 */ u8 pad154[0x30];
    /* 0x184 */ s32 unk184;
    /* 0x188 */ S6Part parts[20];
    /* 0x1308 */ s32 unk1308;
} S6Body_8013A54C;

typedef struct
{
    /* 0x00 */ u8 pad0[0x68];
    /* 0x68 */ s32 unk68;
} S6Obj_80135734; /* size 0x6C? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x4C];
    /* 0x4C */ s32 unk4C;
    /* 0x50 */ u8 pad50[0x1C];
    /* 0x6C */ s32 unk6C;
    /* 0x70 */ u8 pad70[0x2C];
    /* 0x9C */ s32 *unk9C;
    /* 0xA0 */ u8 padA0[0x10];
    /* 0xB0 */ s32 unkB0;
} S6Obj_801353B8; /* size 0xB4? */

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
    /* 0x4C */ s32 unk4C;
    /* 0x50 */ s32 unk50;
    /* 0x54 */ s32 unk54;
    /* 0x58 */ s32 unk58;
    /* 0x5C */ s32 unk5C;
    /* 0x60 */ s32 unk60;
    /* 0x64 */ s32 unk64;
    /* 0x68 */ s32 unk68;
    /* 0x6C */ s32 unk6C;
    /* 0x70 */ s8 unk70;
    /* 0x71 */ s8 unk71;
    /* 0x72 */ s8 unk72;
    /* 0x73 */ s8 unk73;
    /* 0x74 */ s16 unk74;
    /* 0x76 */ s16 unk76;
    /* 0x78 */ s32 unk78;
    /* 0x7C */ s32 unk7C;
    /* 0x80 */ s32 unk80;
    /* 0x84 */ s32 unk84;
    /* 0x88 */ s32 unk88;
    /* 0x8C */ s8 unk8C;
    /* 0x8D */ s8 unk8D;
    /* 0x8E */ s8 unk8E;
    /* 0x8F */ s8 unk8F;
    /* 0x90 */ u8 pad90[0x8];
    /* 0x98 */ s32 unk98;
    /* 0x9C */ s32 unk9C;
    /* 0xA0 */ s32 unkA0;
    /* 0xA4 */ s32 unkA4;
    /* 0xA8 */ s32 unkA8;
    /* 0xAC */ s32 unkAC;
    /* 0xB0 */ s32 unkB0;
    /* 0xB4 */ s32 unkB4;
    /* 0xB8 */ s32 unkB8;
    /* 0xBC */ s32 unkBC;
    /* 0xC0 */ u8 padC0[0x4];
    /* 0xC4 */ s32 unkC4;
    /* 0xC8 */ s32 unkC8;
    /* 0xCC */ u8 padCC[0x8];
    /* 0xD4 */ s16 unkD4;
    /* 0xD6 */ u8 padD6[0x6];
    /* 0xDC */ s32 unkDC;
} S6Obj_80134C4C; /* size 0xE0? */

/* big enemy that is covered in 20 parts */
/* big enemy that is covered in 20 parts */
/* big enemy that is covered in 20 parts */
/* big enemy that is covered in 20 parts */
/* big enemy that is covered in 20 parts */
/* big enemy that is covered in 20 parts */
typedef struct
{
    /* 0x00 */ Motion motion;
    /* 0x24 */ Motion spin;
    /* 0x48 */ u32 unk48;
    /* 0x4C */ s32 isVisible;
    /* 0x50 */ u8 pad50[0x8C];
    /* 0xDC */ s32 health;
} S6CarrierPart; /* size 0xE0 */

typedef struct
{
    /* 0x000 */ Motion motion;
    /* 0x024 */ Motion spin;
    /* 0x048 */ u8 pad48[0x20];
    /* 0x068 */ Vec3 points[8];
    /* 0x0C8 */ Matrix matrix;
    struct
    {
        /* 0x0 */ u8 pad0[0x8];
        /* 0x8 */ u16 count; /* pieces of 12 bytes in a frame */
    } *unkE8; /* 0x0E8 */
    /* 0x0EC */ u32 unkEC;
    /* 0x0F0 */ u32 unkF0;
    /* 0x0F4 */ u32 unkF4;
    /* 0x0F8 */ Glow glow;
    /* 0x114 */ Lock lock;
    /* 0x154 */ s32 unk154;
    /* 0x158 */ s32 unk158;
    /* 0x15C */ u8 pad15C[0x8];
    /* 0x164 */ s32 unk164;
    /* 0x168 */ s32 isActive;
    /* 0x16C */ s32 mode;
    /* 0x170 */ s32 step;
    /* 0x174 */ s32 timer;
    /* 0x178 */ s32 delay;
    /* 0x17C */ s32 alarm; /* until the next warning */
    /* 0x180 */ s32 health;
    /* 0x184 */ s32 isVisible;
    /* 0x188 */ S6CarrierPart parts[20];
    /* 0x1308 */ S6CarrierPart core;
} S6Carrier;

/* one of the twenty parts of the snake, linked to the ones around it */
typedef struct S6Segment
{
    /* 0x00 */ Motion move;
    /* 0x24 */ Motion spin;
    /* 0x48 */ s32 isLoose;
    /* 0x4C */ s32 isVisible;
    /* 0x50 */ s32 step;
    /* 0x54 */ s32 timer;
    /* 0x58 */ s32 swayY;
    /* 0x5C */ s32 swayX;
    /* 0x60 */ struct S6Segment *prev;
    /* 0x64 */ struct S6Segment *next;
    /* 0x68 */ void *owner;
    /* 0x6C */ void *model;
    /* 0x70 */ Glow glow;
    /* 0x8C */ Lock lock;
    /* 0xCC */ u8 node[0x10];
    /* 0xDC */ s32 health;
} S6Segment; /* size 0xE0 */

typedef struct
{
    /* 0x00 */ Motion move;
    /* 0x24 */ Motion spin;
    /* 0x48 */ s32 unk48;
    /* 0x4C */ s32 visible;
    /* 0x50 */ s32 unk50;
    /* 0x54 */ s32 unk54;
    /* 0x58 */ s32 unk58;
    /* 0x5C */ s32 unk5C;
    /* 0x60 */ void *prev;
    /* 0x64 */ void *next;
} S6Joint; /* size 0x68, common start of every part of the snake */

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
} S6Trail;

typedef struct
{
    /* 0x0000 */ S6Joint joint;
    /* 0x0068 */ Vec3 points[8];
    /* 0x00C8 */ Matrix matrix;
    /* 0x00E8 */ u8 model[0x10];
    /* 0x00F8 */ Glow glow;
    /* 0x0114 */ Lock lock;
    /* 0x0154 */ S6Trail trail;
    /* 0x0188 */ S6Part parts[20];
    /* 0x1308 */ S6Joint tail;
    /* 0x1370 */ void *tailModel;
} S6Snake; /* size 0x1374 */

extern u8 D_80122220[];
extern u8 D_80122234[];
extern u8 D_80122248[];
extern u8 D_80122200[];
extern u8 D_8012225C[];
extern s32 D_801221BC[];
extern u8 D_801221C4[];
extern u8 D_801221F4[];
extern u8 D_80122174[];
extern Vec3 D_80122274;
extern s32 D_801221B4[];
extern u8 D_8012220C[];

void func_80133FE8(void *arg0);
void func_80134C4C(S6Obj_80134C4C *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_801353B8(S6Obj_801353B8 *arg0);
void func_80135734(S6Obj_80135734 *arg0);
void func_8013A54C(S6Body_8013A54C *arg0);
void func_8013A8DC(s32 arg0);
void func_80136A74(S6Carrier *obj);
void func_80138520(S6Carrier *obj);
void func_80139054(S6Carrier *obj);
void func_80137424(S6Carrier *obj);
void func_80139D74(S6Carrier *obj);
void func_80135E6C(S6Carrier *obj);
void func_80134008(S6Segment *obj);
s32 func_80135A64(void *arg0);
void func_80134D8C(S6Segment *obj);

#endif /* S6_BOSS_H */
