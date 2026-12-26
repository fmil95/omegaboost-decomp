#ifndef S10_H
#define S10_H

#include "overlay.h"
#include "main_syms.h"
#include "shot.h"
#include "sprites.h"
#include "starfield.h"
#include "s4/tail.h"

/* S10.BIN globals and functions. Types are inferred from the assembly, not confirmed. */

typedef struct
{
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ u8 unk4;
} S10Obj_80136C98; /* size 0x5? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ s32 unk4;
    /* 0x08 */ void *unk8;
    /* 0x0C */ u8 padC[0x4];
    /* 0x10 */ u16 unk10;
} S10Obj_80125FD8; /* size 0x12? */

typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ void *unk8;
    /* 0x0C */ s32 unkC;
} S10Obj_801342A4; /* size 0x10 */

typedef struct
{
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ s32 unk4;
    /* 0x08 */ void *unk8;
    /* 0x0C */ u8 padC[0x4];
    /* 0x10 */ u16 unk10;
} S10Obj_80136C98_2; /* size 0x12? */

typedef struct
{
    /* 0x00 */ Vec3 accel;
    /* 0x0C */ Vec3 vel;
    /* 0x18 */ Vec3 pos;
    /* 0x24 */ u8 pad24[0x8];
    /* 0x2C */ s8 unk2C;
    /* 0x2D */ u8 unk2D;
    /* 0x2E */ u8 unk2E;
    /* 0x2F */ s8 unk2F;
    /* 0x30 */ s16 unk30;
    /* 0x32 */ s16 unk32;
    /* 0x34 */ s32 unk34;
    /* 0x38 */ void *unk38;
    /* 0x3C */ void *unk3C;
    /* 0x40 */ s32 unk40;
    /* 0x44 */ s32 unk44;
    /* 0x48 */ s32 unk48;
    /* 0x4C */ s32 unk4C;
} S10Obj_8012774C; /* size 0x50 */

typedef struct
{
    s16 *sine;
} S10SinTab;

typedef struct
{
    /* 0x0 */ s32 unk0;
    /* 0x4 */ u8 shift;
    /* 0x5 */ u8 unk5[3];
} S10TrailDef;

typedef struct
{
    u8 pad0[8];
    u16 vertexCount;
} S10ModelDef;

typedef struct
{
    /* 0x00 */ S10ModelDef *def;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ u32 frame; /* vertices of the current frame */
    /* 0x0C */ u32 end;
} S10Anim;

typedef struct
{
    s32 accel;
    s32 speed;
    s32 value;
} S10Spring;

extern const u8 D_80014DD4[];

void func_80039128();
void func_800769C0();
void func_80079C58();
void func_80066E88();
void func_80050A54();
void func_800530A8();
void func_8005E150();
void func_8005C0A4();

/* a piece of the ring around the core */
void func_8006D0BC(void *model, s32 arg1);

void func_80025BC8();
void func_80065954();
void func_80079BD0();

static __inline__ s32 isOver(s32 value, s32 max)
{
    return value > max;
}

/* moves a colour channel by its speed and keeps it from 0 to 0xFFF */
#define stepChannel(c) \
    { \
        s32 speed = (c).speed + (c).accel; \
\
        (c).accel = 0; \
        (c).value += speed >> 12; \
        (c).speed = speed; \
        if ((c).value < 0) \
        { \
            (c).value = 0; \
            (c).speed = 0; \
            (c).accel = 0; \
        } \
        if (isOver((c).value, 0xFFF)) \
        { \
            (c).value = 0xFFF; \
            (c).speed = 0; \
            (c).accel = 0; \
        } \
    }

extern s32 D_800A7C34;

void func_80050244();
void func_8003B880();
void func_80049120();
void func_80079DA8();
void func_8004CE7C();
s32 func_8008BBF4();

#endif /* S10_H */
