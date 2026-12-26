#ifndef U2_H
#define U2_H

#include "overlay.h"
#include "main_syms.h"
#include "screen.h"
#include "starfield.h"

/* U2.BIN globals and functions. Types are inferred from the assembly, not confirmed. */

#define RING_X (((Vec3 *) PSX_SPAD(0x1F800000))->x)

extern const u8 D_80014DD4[];
extern const u8 D_80015208[];

void func_80025BC8();
void func_80039128();
void func_800729F8();
void func_800769C0();
void func_8005EFC0();
void func_800735E0();
void func_80064F04();
void func_8005C0A4();
void func_80067358();
void func_80079C58();
s32 func_8007A938();

#endif /* U2_H */
