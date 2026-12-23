#ifndef U5_H
#define U5_H

#include "overlay.h"
#include "main_syms.h"

/* U5.BIN globals and functions. Types are inferred from the assembly, not confirmed. */

extern s32 D_80120088;
extern u8 D_80120744[];
extern u8 D_80120804[];
extern u8 D_80120864[];
extern u8 D_801208C4[];
extern u8 D_80120984[];
extern u8 D_8012099C[];
extern u8 D_801209B4[];

void func_80120CEC(s32 arg0);
void func_80120E84(void);
extern void func_80120EE4();
void func_801216A8(void *arg0);
void func_801216E0(void);
void func_801216E8(void *arg0);
extern void func_801217EC();
void func_801220B0(void);
void func_801226F4(void *arg0);
void func_80122FC0(void *arg0, s32 arg1, s32 arg2, void *arg3);
void func_80123A80(void *arg0);
void func_80123AC0(void *arg0);
void func_80123BA8(void *arg0);
void func_80123C30(void *arg0);
void func_80123CB8(void *arg0);
void func_80123DA0(void *arg0);
void func_80123E28(void *arg0);
void func_80123E54(void *arg0);

#endif /* U5_H */
