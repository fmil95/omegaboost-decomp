#ifndef MAIN_DEBUG_CAMERA_H
#define MAIN_DEBUG_CAMERA_H

#include "main.h"

typedef struct
{
    /* 0x00 */ u8 pad0[0x48];
    /* 0x48 */ s32 *unk48;
    /* 0x4C */ s32 unk4C;
    /* 0x50 */ void *unk50;
} Obj_8007B790;

typedef struct
{
    /* 0x00 */ u8 pad0[0x3C];
    /* 0x3C */ Vec3 unk3C;
} Obj_8007B724;

typedef struct
{
    /* 0x0 */ s16 x;
    /* 0x2 */ s16 y;
    /* 0x4 */ s16 direction;
    /* 0x6 */ s16 timer;
} Obj_8007B7B4; /* size 0x8 */

typedef struct
{
    /* 0x0 */ s16 x;
    /* 0x2 */ s16 y;
    /* 0x4 */ s32 unk4;
} GridCell; /* size 0x8 */

typedef struct
{
    /* 0x0 */ s16 x;
    /* 0x2 */ s16 y;
    /* 0x4 */ s16 kind;
    /* 0x6 */ s16 speed;
} MapStar; /* size 0x8 */

typedef struct
{
    /* 0x00 */ Motion motion;
    /* 0x24 */ Motion turn;
    /* 0x48 */ s32 state;
    /* 0x4C */ s32 timer;
} DebugShip;

typedef struct
{
    /* 0x00 */ Motion motion;
    /* 0x24 */ Motion turn;
    /* 0x48 */ Trail trail;
} Chaser;

typedef struct
{
    /* 0x00 */ s32 *style;
    /* 0x04 */ s32 count;
    /* 0x08 */ Vec3 *points;
    /* 0x0C */ s32 index;
    /* 0x10 */ u16 shift;
    /* 0x12 */ s16 age;
} ButterflyTrail;

typedef struct
{
    /* 0x00 */ Motion motion;
    /* 0x24 */ Motion turn;
    /* 0x48 */ ButterflyTrail trail;
} TestTarget; /* size 0x5C */

/* a line around a rectangle, with a drawing mode command in front */
typedef struct
{
    u_long tag;
    u_long tpage;
    u_char r0, g0, b0, code;
    short x0, y0;
    short x1, y1;
    short x2, y2;
    short x3, y3;
    short x4, y4;
    u_long pad;
} ModeLineLoop; /* size 0x24 */

extern s32 D_8009BFD4[];

void func_8007B764(Obj_8007B790 *arg0);
void func_8007B790(Obj_8007B790 *arg0);
void func_8007B724(Obj_8007B724 *arg0);
void func_8007BCD0(Obj_8007B7B4 *arg0);
void func_8007B868(Obj_8007B7B4 *arg0);
void func_8007BD14(Obj_8007B7B4 *arg0);
void func_8007B7B4(Obj_8007B7B4 *arg0);
void func_8007BC70(void *arg0);
void func_8007AF5C(DebugCamera *arg0);
void func_8007AAC8(void *arg0);
void func_8007ABA4(DebugShip *arg0);
void func_8007B184(Chaser *arg0);
void func_8007BBC8(GridCell *cell);

#endif /* MAIN_DEBUG_CAMERA_H */
