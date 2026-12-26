#ifndef S6_WAVES_H
#define S6_WAVES_H

#include "s6.h"

typedef struct
{
    s32 unk0[13];
} S6Row; /* size 0x34 */

extern S6Row D_801215D4[];
extern S6Row D_801216A4[];
extern S6Row D_80121740[];
extern S6Row D_801217DC[];
extern u8 D_801218FC[];
extern u8 D_801219B0[];
extern u8 D_80121A88[];
extern u8 D_80121B60[];
extern u8 D_80121C38[];
extern u8 D_80121D10[];
extern u8 D_80121DA0[];
extern u8 D_80121E30[];
extern u8 D_80121EC0[];
extern u8 D_80121F50[];
extern Vec3 D_80121F78[];
extern Vec3 D_80121F84[];
extern u8 D_80121F90[];
extern Vec3 D_80122044[];
extern u8 D_80122050[];

void func_8013397C(s32 arg0);
void func_801339F4(s32 arg0);
void func_80133A6C(s32 arg0);
void func_80133AE4(s32 arg0);
void func_80133B5C(void *arg0);
void func_80133BB8(void *arg0);
void func_80133C14(void *arg0);
void func_80133C70(void *arg0);
void func_80133CCC(void *arg0);
void func_80133D28(void *arg0);
void func_80133D84(void *arg0);
void func_80133DE0(void *arg0);
void func_80133E3C(void *arg0);
void func_80133E98(void *arg0);
void func_80133F00(void *arg0);
void func_80133FC8(void *arg0);

#endif /* S6_WAVES_H */
