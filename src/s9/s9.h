#ifndef S9_H
#define S9_H

#include "overlay.h"
#include "main_syms.h"

/* S9.BIN globals and functions. Types are inferred from the assembly, not confirmed. */

extern s32 D_80120088;
extern u8 D_80120838[];
extern u8 D_80120840[];
extern void *D_801375C8;
extern void *D_801375CC;

void func_80124528(void *arg0);
void func_80124708(void);
void func_801251E0(void *arg0);
void func_80125BD4(void *arg0);
void func_80125BF8(void *arg0);
void func_80126890(void *arg0);
void func_80126D98(void *arg0);
void func_8012780C(void *arg0);
void func_80127CAC(void *arg0);
void func_80127CD8(void *arg0);
void func_80128064(s32 arg0);
void func_8012848C(s32 arg0);
s32 func_8012D338();
s32 func_8013497C(void);
void func_8013499C(s32 arg0);
void func_80134A0C(void *arg0);
void func_80134A2C(void);
void func_80134A4C(void *arg0);
void func_801365D8(s32 arg0);
void func_80137508(void);

#endif /* S9_H */
