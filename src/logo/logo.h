#ifndef LOGO_H
#define LOGO_H

#include "overlay.h"
#include "main_syms.h"

/* LOGO.BIN globals and functions. Types are inferred from the assembly, not confirmed. */

typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
} LogoObj_801217C8; /* size 0xC */

typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
} LogoObj_80120BA4; /* size 0x10 */

void func_80120370(void);
void func_801203A4(void);
void func_80120838(void *arg0, s32 arg1);
extern void func_80120BA4();
void func_80121230(s32 *arg0);
void func_80121398(void);
void func_801213FC(void *arg0);
void func_8012150C(void *arg0);
void func_8012165C(s32 *arg0);
void func_8012175C(void);
void func_801217C8(LogoObj_801217C8 *arg0);

#endif /* LOGO_H */
