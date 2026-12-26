#ifndef MAIN_TARGET_H
#define MAIN_TARGET_H

#include "main.h"

typedef struct
{
    /* 0x00 */ u8 pad0[0x14];
    /* 0x14 */ s32 unk14;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ u8 pad1C[0x44];
    /* 0x60 */ s32 unk60;
} Obj_80065C68;

typedef struct
{
    /* 0x00 */ u8 pad0[0x24];
    /* 0x24 */ s32 unk24;
    /* 0x28 */ s32 unk28;
    /* 0x2C */ s32 unk2C;
    /* 0x30 */ s32 unk30;
} Obj_80065CA0;

/* something that can be hit, or can speak (picked at random by weight) */
typedef struct Speaker
{
    /* 0x00 */ u8 pad0[0xC];
    /* 0x0C */ struct Speaker *next;
    /* 0x10 */ Vec3 *pos;
    /* 0x14 */ s32 radius;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ s32 maxHits;
    /* 0x20 */ void *unk20;
    /* 0x24 */ s32 hits;
    /* 0x28 */ s32 unk28;
    /* 0x2C */ s32 unk2C;
    /* 0x30 */ s32 unk30;
    /* 0x34 */ s32 unk34;
    /* 0x38 */ s32 unk38;
    /* 0x3C */ s32 weight;
} Speaker;

typedef struct HitNode
{
    /* 0x00 */ u8 type;
    /* 0x01 */ u8 hit;
    /* 0x02 */ u8 flags;
    /* 0x03 */ u8 unk3;
    /* 0x04 */ u16 strength;
    /* 0x06 */ u16 damage;
    /* 0x08 */ void *by;
    /* 0x0C */ struct HitNode *next;
    /* 0x10 */ void *pos;
    /* 0x14 */ s32 radius;
    /* 0x18 */ s32 solid;
    /* 0x1C */ s32 bounces;
} HitNode;

typedef struct
{
    /* 0x00 */ HitNode *player;
    /* 0x04 */ void *lock;
    /* 0x08 */ HitNode *shots;
    /* 0x0C */ HitNode *targets;
    /* 0x10 */ HitNode *bullets;
    /* 0x14 */ HitNode *walls;
    /* 0x18 */ HitNode *model;
    /* 0x1C */ s32 unk1C;
    /* 0x20 */ s32 unk20;
    /* 0x24 */ s32 unk24;
} HitLists;

/* scratchpad: two spheres that may touch */
typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ Vec3 rel;
    /* 0x10 */ s32 range;
    /* 0x14 */ s32 shift;
} TouchWork;

typedef struct
{
    /* 0x00 */ u8 pad0[0x18];
    /* 0x18 */ s32 depth;
    /* 0x1C */ u8 pad1C[0x24];
} LockPoint; /* size 0x40 */

typedef struct
{
    u8 pad0[0x98];
    Matrix mtx98;
} PlayerX;

typedef struct
{
    /* 0x00 */ u32 tag;
    /* 0x04 */ s32 tpage;
    /* 0x08 */ s32 color;
    /* 0x0C */ s32 pos;
    /* 0x10 */ s32 uv;
} MarkerPacket; /* size 0x14 */

/* scratchpad: something that may be ahead of the player */
typedef struct
{
    /* 0x00 */ SVec4 v;
    /* 0x08 */ s32 shift;
    /* 0x0C */ s32 range;
    /* 0x10 */ Vec3 rel;
} AheadWork;

extern const char D_800167B0[];

void func_80065C68(Obj_80065C68 *arg0);
void func_80065CE0(void);
void func_800664D8(void);
void func_80066510(void);
void func_80065CA0(Obj_80065CA0 *arg0);
void func_800654B4(void);
s32 func_80065708(void *arg0, Speaker *target);
void func_800652A4(void);
s32 func_80065E9C(Speaker *a, Speaker *b);
s32 func_80065D18(Speaker *a, Speaker *b);
void func_8006607C(void);
void func_80065954(LockPoint *out, SVec4 *in, s32 count, Matrix *matrix);
void func_8006557C(void);
void func_80065B0C(Vec3 *target, ScreenXY *out);

#endif /* MAIN_TARGET_H */
