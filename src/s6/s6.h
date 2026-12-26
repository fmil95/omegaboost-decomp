#ifndef S6_H
#define S6_H

#include "overlay.h"
#include "main_syms.h"
#include "s3/missile_trail.h"
#include "s1/drones.h"
#include "starfield.h"

/* S6.BIN globals and functions. Types are inferred from the assembly, not confirmed. */

typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
} S6Obj_80129DB0; /* size 0x10? */

extern const u8 D_80014DD4[];
extern const u8 D_80014E04[];

void func_80025BC8();
void func_80039128();
void func_800729F8();
void func_800769C0();
void func_8005E250();
void func_8005E2D8();
void func_800735E0();
void func_80064F04();
void func_8003B7D8();
void func_80065954();
void func_80079BD0();
void func_800530A8();
void func_80049120();
void func_8005E150();
void func_8005C0A4();
void func_80050A54();
void func_800790A4(void *out, void *v);
void func_80079E34();

#endif /* S6_H */
