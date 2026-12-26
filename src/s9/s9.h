#ifndef S9_H
#define S9_H

#include "overlay.h"
#include "main_syms.h"
#include "sprites.h"

/* S9.BIN globals and functions. Types are inferred from the assembly, not confirmed. */

typedef struct
{
    /* 0x00 */ Vec3 unk0;
    /* 0x0C */ Vec3 unkC;
    /* 0x18 */ Vec3 pos;
} TrailNode;

typedef struct
{
    /* 0x000 */ TrailNode nodes[16];
    /* 0x240 */ Vec3 *target;
    /* 0x244 */ s32 count;
    /* 0x248 */ s32 unk248;
    /* 0x24C */ s32 unk24C;
    /* 0x250 */ s32 unk250;
} NodeTrail;

typedef struct
{
    /* 0x00 */ Motion motion;
    /* 0x24 */ Motion spin;
    /* 0x48 */ u8 pad48[0x18];
    /* 0x60 */ HitBox box;
    /* 0x7C */ Lock lock;
} S9Slot; /* size 0xBC */

/* an object that moves and turns */
typedef struct
{
    /* 0x00 */ Motion motion;
    /* 0x24 */ Motion spin;
} MovingBody;

extern const u8 D_80014DD4[];
extern MovingBody *D_8009C034;
extern const u8 D_80016FD0[];

void func_80039128();
void func_800769C0();
void func_80078220();
void func_80050A54();
void func_8007350C();
void func_8003424C();
void func_8008BD34(s16, s32, s32);
void func_8004CE7C();
void func_80079E34();
void func_800530A8();

void func_80065954();
void func_80079BD0();
void func_80025BC8();
void func_800739AC();

#endif /* S9_H */
