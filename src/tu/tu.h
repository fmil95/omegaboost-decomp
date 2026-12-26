#ifndef TU_H
#define TU_H

#include "overlay.h"
#include "main_syms.h"

/* TU.BIN globals and functions. Types are inferred from the assembly, not confirmed. */

typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
} TuObj_80122264; /* size 0x18 */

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
} TuObj_80121F40; /* size 0x20 */

/* target that the player can fly around */
typedef struct
{
    /* 0x0 */ s32 pos;
    /* 0x4 */ s32 range;
    /* 0x8 */ s32 unk8;
    /* 0xC */ s32 unkC;
} TuNode;

extern u8 *D_80096B3C[];
extern u8 *D_80096B58[];
extern u8 *D_80096B74[];
extern u8 *D_80096BAC[];
extern u8 *D_80096A5C[];
extern u8 *D_80096A94[];
extern u8 *D_80096ACC[];
extern u8 *D_80096B04[];
extern PadState D_8010A048;
extern PadState D_8010A120;
extern const u8 D_80015A24[];

/* tables of the main EXE */
extern u8 D_80096A78[];

extern u8 D_80096AB0[];
extern u8 D_80096AE8[];
extern u8 D_80096B20[];

void func_8008AC04(s16, s16);
void func_80039128();
void func_800729F8();
void func_80056138();
void func_80057378();
void func_8005E70C();
void func_80078CBC();
void func_80065954();
void func_800735E0();
void func_80064F04();
void func_8005C0A4();
void func_8005ECA4();

#endif /* TU_H */
