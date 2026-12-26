#ifndef S5_H
#define S5_H

#include "overlay.h"
#include "main_syms.h"
#include "starfield.h"
#include "tentacle.h"

/* S5.BIN globals and functions. Types are inferred from the assembly, not confirmed. */

typedef struct
{
    /* 0x00 */ u8 pad0[0x8];
    /* 0x08 */ void *unk8;
    /* 0x0C */ s32 unkC;
} S5Obj_80129E7C; /* size 0x10? */

typedef struct
{
    s32 unk0;
    RenderState *colors;
    s32 count;
    u8 *map;
} FogTable;

typedef struct
{
    s32 accel;
    s32 speed;
    s32 value;
} S5Spring;

typedef struct
{
    /* 0x00 */ S5Spring reach;
    /* 0x0C */ Vec3 *from;
    /* 0x10 */ Vec3 *to;
    /* 0x14 */ Vec3 points[5];
    /* 0x50 */ Glow boxes[5];
    /* 0xDC */ void *owner;
    /* 0xE0 */ s32 cooldown;
    /* 0xE4 */ s32 active;
} S5Beam;

/* rocket at the back of the gate */
typedef struct
{
    /* 0x00 */ Motion motion;
    /* 0x24 */ Motion spin;
    /* 0x48 */ Vec3 *source;
    /* 0x4C */ Trail trail;
    /* 0x60 */ Glow glow;
    /* 0x7C */ s16 voice;
    /* 0x7E */ s16 voiceTime;
    /* 0x80 */ u8 pad80[0x8];
    /* 0x88 */ s32 isOn;
    /* 0x8C */ s32 isFading;
    /* 0x90 */ s32 isVisible;
    /* 0x94 */ s32 coast;
    /* 0x98 */ s32 hitTimer;
    /* 0x9C */ void *owner;
} S5Rocket; /* size 0xA0 */

typedef struct
{
    /* 0x000 */ u8 pad0[0x39C];
    /* 0x39C */ s16 *sines;
} S5Scratch;

extern const u8 D_80014DD4[];
extern const u8 D_80015208[];
extern const u8 D_80016FD0[];

void func_80025BC8();
void func_80039128();
void func_800769C0();
void func_80065094();
void func_80050A54();
void func_80079C58();
void func_8005E70C();
void func_8003ACC8();
void func_80079BD0();
void func_80064FCC();
void func_80065954();

#endif /* S5_H */
