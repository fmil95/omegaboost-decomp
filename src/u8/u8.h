#ifndef U8_H
#define U8_H

#include "overlay.h"
#include "main_syms.h"

/* U8.BIN globals and functions. Types are inferred from the assembly, not confirmed. */

typedef struct
{
    Vec3 accel;
    Vec3 speed;
    Vec3 pos;
} U8Motion3;

typedef struct
{
    /* 0x00 */ U8Motion3 move;
    /* 0x24 */ U8Motion3 spin;
    /* 0x48 */ u8 pad48[0x18];
    /* 0x60 */ HitBox hit;
    /* 0x7C */ Lock lock;
} U8Part; /* size 0xBC */

typedef struct
{
    u16 unk0;
    u16 count;
} U8PartModel;

typedef struct
{
    /* 0x0 */ U8PartModel *model;
    /* 0x4 */ s32 index;
    /* 0x8 */ U8Part *parts;
    /* 0xC */ s32 unkC;
} U8Group; /* size 0x10 */

extern const u8 D_80014DD4[];

void func_80039128();
void func_800769C0();
void func_8004CE7C(U8Group *group, s32 isAlive);
void func_800739AC();

#endif /* U8_H */
