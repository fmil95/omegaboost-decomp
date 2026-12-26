#ifndef U4_H
#define U4_H

#include "overlay.h"
#include "main_syms.h"
#include "starfield.h"
#include "s4/burst_parts.h"

/* U4.BIN globals and functions. Types are inferred from the assembly, not confirmed. */

typedef struct
{
    /* 0x00 */ u8 pad0[0xC];
    /* 0x0C */ s32 current;
    /* 0x10 */ s32 previous;
    /* 0x14 */ s32 held;
} U4Pad;

extern const u8 D_80014DD4[];
extern U4Pad D_800A7960;
extern u8 D_8010A048[]; /* button assignment, two bytes per action */
extern u8 D_8010A120[];

void func_80025BC8();
void func_80039128();
void func_800769C0();
void func_800668F4();
void func_80079DA8();

#endif /* U4_H */
