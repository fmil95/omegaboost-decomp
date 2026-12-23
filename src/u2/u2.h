#ifndef U2_H
#define U2_H

#include "overlay.h"
#include "main_syms.h"

/* U2.BIN globals and functions. Types are inferred from the assembly, not confirmed. */

extern s32 D_801206C8;
extern u8 D_80120890[];
extern u8 D_8012089C[];
extern u8 D_801208A4[];
extern u8 D_80121888[];

void func_801218C4(void *arg0);
void func_80121A90(void);
void func_80121AF0(void *arg0);
void func_80121B54(Obj24 *arg0);
void func_80121B84(Obj24 *arg0);
void func_80121C0C(s32 arg0, s32 arg1, s32 arg2);
void func_801223F8(void *arg0, Vec3 *arg1, Vec3 *arg2);
void func_80122508(Obj4C *arg0);
void func_80122610(s32 arg0);
void func_80122678(void *arg0, void *arg1, s32 arg2);
void func_80126DE0(void *arg0);
void func_80126E00(void *arg0);

#endif /* U2_H */
