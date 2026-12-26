#ifndef S9_SNAKE_H
#define S9_SNAKE_H

#include "s9.h"

typedef struct
{
    u8 pad0[0x64];
    s16 unk64;
    u8 pad66[0x56];
} S9Part; /* size 0xBC */

typedef struct
{
    u16 unk0;
    u16 partCount;
} S9ModelDef;

typedef struct
{
    S9ModelDef *def;
    s32 unk4;
    S9Part *parts;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
} S9Obj_80125204; /* size 0x20 */

typedef struct
{
    /* 0x00 */ u8 pad0[8];
    /* 0x08 */ u16 count;
    /* 0x0A */ u8 padA[6];
    /* 0x10 */ u8 data[1];
} S9ShapeHeader;

typedef struct
{
    /* 0x0 */ S9ShapeHeader *header;
    /* 0x4 */ s32 unk4;
    /* 0x8 */ Vec3 *points;
} S9Shape;

typedef struct
{
    /* 0x00 */ s32 x;
    /* 0x04 */ s32 y;
    /* 0x08 */ SVec4 speed;
    /* 0x10 */ s32 z;
    /* 0x14 */ s32 spinX;
    /* 0x18 */ s32 spinY;
    /* 0x1C */ s32 unk1C;
    /* 0x20 */ s32 unk20;
} S9Piece;

typedef struct
{
    /* 0x00 */ s32 count;
    /* 0x04 */ Vec3 pos;
    /* 0x10 */ Vec3 unk10;
    /* 0x1C */ u8 *data;
    /* 0x20 */ S9Piece *pieces;
    /* 0x24 */ s32 unk24;
    /* 0x28 */ s32 unk28;
} S9Body_80124768;

typedef struct
{
    /* 0x00 */ u8 pad0[0x20];
    /* 0x20 */ s32 unk20;
} S9Obj_801251E0; /* size 0x24? */

typedef struct S9Model
{
    /* 0x00 */ u8 pad0[0x38];
    /* 0x38 */ struct S9Model *next;
} S9Model;

typedef struct
{
    /* 0x00 */ SVec4 offset;
    /* 0x08 */ u8 pad8[0x8];
    /* 0x10 */ s32 spin;
    /* 0x14 */ u8 pad14[0x8];
    /* 0x1C */ s32 visible;
    /* 0x20 */ s32 unk20;
} S9Joint; /* size 0x24 */

typedef struct
{
    /* 0x00 */ s32 count;
    /* 0x04 */ Vec3 pos;
    /* 0x10 */ Vec3 angle;
    /* 0x1C */ S9Model *model;
    /* 0x20 */ S9Joint *joints;
} S9Limbs;

typedef struct
{
    /* 0x00 */ SVec4 pos;
    /* 0x08 */ SVec4 speed;
    /* 0x10 */ u32 angle; /* ten bits per axis */
    /* 0x14 */ s32 spinX;
    /* 0x18 */ s32 spinY;
    /* 0x1C */ s32 visible;
    /* 0x20 */ s32 delay;
} S9Shard;

typedef struct
{
    /* 0x00 */ s32 count;
    /* 0x04 */ Vec3 pos;
    /* 0x10 */ Vec3 angle;
    /* 0x1C */ u8 *data;
    /* 0x20 */ S9Shard *pieces;
    /* 0x24 */ s32 timer;
} S9Shatter;

#define SHARD_MATRIX ((Matrix *) PSX_SPAD(0x1F800000))
#define SHARD_POINT ((Vec3 *) PSX_SPAD(0x1F800000))
#define SHARD_X (((Vec3 *) PSX_SPAD(0x1F800014))->x)
#define SHARD_Y (((Vec3 *) PSX_SPAD(0x1F800018))->x)
#define SHARD_Z (((Vec3 *) PSX_SPAD(0x1F80001C))->x)

typedef struct
{
    /* 0x00 */ S9ModelDef *def;
    /* 0x04 */ s32 head; /* part which steers the others */
    /* 0x08 */ S9Slot *parts;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 step;
    /* 0x14 */ s32 timer;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ s32 health;
} S9Snake; /* size 0x20 */

extern u8 D_80120378[];
extern u8 D_80120398[];

void func_80124768(void *arg0, S9Shape *shape, Vec3 *pos, Vec3 *arg3, s32 arg4);
void func_801251E0(S9Obj_801251E0 *arg0);
void func_80125B18(void *arg0, void *arg1);
void func_80125BD4(void *arg0);
void func_80125BF8(void *arg0);
void func_80124D10(S9Limbs *obj);
void func_80125C18(FlatSprite *sprite, Vec3 *pos);
void func_801249F8(S9Shatter *obj);
void func_80125204(S9Snake *obj);

#endif /* S9_SNAKE_H */
