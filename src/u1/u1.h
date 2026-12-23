#ifndef U1_H
#define U1_H

#include "overlay.h"
#include "main_syms.h"

/* U1.BIN globals and functions. Types are inferred from the assembly, not confirmed. */

extern s32 D_801206C8;
extern u8 D_80120890[];
extern Obj8 *D_80121E7C;

void func_8012089C(s32 arg0);
void func_80120A70(void);
void func_80121A74(void *arg0);
void func_80121B44(void *arg0);
void func_80121B88(void);
void func_80121BB4(void *arg0);
void func_80121BD4(void *arg0);
void func_80121BF4(void *arg0, Vec3 *arg1, Obj8_2 *arg2);
void func_80121D14(Obj4C *arg0);
void func_80121E1C(Obj4C *arg0);

#endif /* U1_H */
