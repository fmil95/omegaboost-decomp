#ifndef S1_H
#define S1_H

#include "overlay.h"
#include "main_syms.h"
#include "drones.h"
#include "screen.h"
#include "starfield.h"

/* S1.BIN globals and functions. Types are inferred from the assembly, not confirmed. */

typedef struct
{
    /* 0x00 */ u8 pad0[0x24];
    /* 0x24 */ Vec3 *unk24;
    /* 0x28 */ u8 pad28[0x25];
    /* 0x4D */ u8 unk4D;
    /* 0x4E */ u8 pad4E[0x3A];
    /* 0x88 */ s32 unk88;
    /* 0x8C */ u8 pad8C[0x24];
    /* 0xB0 */ s32 unkB0;
    /* 0xB4 */ u8 padB4[0x4];
    /* 0xB8 */ s32 unkB8;
    /* 0xBC */ s32 unkBC;
} S1Obj_80129100; /* size 0xC0? */

typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ u8 padC[0xC];
    /* 0x18 */ s32 unk18;
    /* 0x1C */ s32 unk1C;
    /* 0x20 */ s32 unk20;
    /* 0x24 */ s32 unk24;
    /* 0x28 */ s32 unk28;
    /* 0x2C */ s32 unk2C;
    /* 0x30 */ u8 pad30[0x280];
    /* 0x2B0 */ s32 unk2B0;
} S1Obj_801228FC; /* size 0x2B4? */

extern const u8 D_80014DD4[];

void func_80025BC8();
void func_80039128();
void func_8006476C();
void func_800729F8();
void func_800769C0();
void func_80079BD0();
void func_80079DA8();
void func_80065954();
void func_8005E2D8();
void func_80049120();

#endif /* S1_H */
