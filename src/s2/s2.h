#ifndef S2_H
#define S2_H

#include "overlay.h"
#include "main_syms.h"
#include "screen.h"
#include "starfield.h"
#include "s1/drones.h"

/* S2.BIN globals and functions. Types are inferred from the assembly, not confirmed. */

#define RING_X (((Vec3 *) PSX_SPAD(0x1F800000))->x)

extern const u8 D_80014DD4[];
extern const u8 D_80015208[];

void func_80025BC8();
void func_80039128();
void func_800729F8();
void func_800769C0();
void func_80079BD0();
void func_80067358();
void func_80079C58();
s32 func_8007A938();
void func_8003B7D8();
void func_80065954();
void func_80064F04();
void func_8005E340();
void func_800735E0();
void func_80079E34();

#endif /* S2_H */
