#ifndef BRI1_H
#define BRI1_H

#include "overlay.h"
#include "main_syms.h"

/* BRI1.BIN globals and functions. Types are inferred from the assembly, not confirmed. */

typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ u8 pad14[0x4];
} Bri1Obj_8012612C; /* size 0x18 */

typedef struct {
    /* 0x00 */ s16 unk0;
    /* 0x02 */ s16 unk2;
    /* 0x04 */ s16 unk4;
    /* 0x06 */ s16 unk6;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
} Bri1Obj_80126CFC; /* size 0x18 */

typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ s32 unk1C;
    /* 0x20 */ s32 unk20;
    /* 0x24 */ s32 unk24;
    /* 0x28 */ s32 unk28;
    /* 0x2C */ s32 unk2C;
    /* 0x30 */ s32 unk30;
} Bri1Obj_80120F24; /* size 0x34 */

typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ u8 pad8[0x20];
    /* 0x28 */ s32 unk28;
    /* 0x2C */ s32 unk2C;
    /* 0x30 */ u8 unk30;
    /* 0x31 */ s8 unk31;
    /* 0x32 */ s8 unk32;
    /* 0x33 */ u8 pad33[0x1];
} Bri1Obj_80124E7C; /* size 0x34 */

typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ s32 unk1C;
    /* 0x20 */ s32 unk20;
    /* 0x24 */ s32 unk24;
    /* 0x28 */ s32 unk28;
    /* 0x2C */ u8 pad2C[0x6C];
} Bri1Obj_8012560C; /* size 0x98 */

extern s32 D_80120088;
extern u8 D_80120E40[];

void func_80120E4C(void);
void func_80120EAC(s32 arg0);
extern void func_80120F24();
extern void func_8012134C();
void func_8012158C(void *arg0);
void *func_80121600(void *arg0);
extern void func_80121704();
void func_80121F4C(void);
void func_80124A70(void *arg0);
void func_80124CCC(void *arg0);
void func_80124E00(void *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_80124E7C(void *arg0);
s32 func_801251A0(void *arg0);
void func_80125574(void *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_8012560C(void *arg0);
extern void func_801259B0();
void func_80126058(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
extern void func_8012612C();
void func_8012627C(void *arg0);
void *func_801263D8(void *arg0, s32 arg1);
extern void func_80126468();
void func_801265B0(void *arg0);
void func_80126704(void *arg0, s32 arg1);
void func_8012675C(void *arg0);
void func_80126830(void *arg0, s32 arg1);
void func_8012687C(ObjC_8 *arg0);
extern void func_80126CFC();
void func_80126E30(void *arg0);
void func_801271D0(void *arg0, s32 arg1);
void func_80127230(void *arg0);
void func_80127398(void *arg0, s32 arg1);
void func_801273EC(Obj10_4 *arg0);
void func_80127428(void *arg0);
void func_80127590(void *arg0, s32 arg1);
void func_801275E4(Obj10_4 *arg0);
void func_80127620(void *arg0);
extern void func_801276F0();
void func_80127B60(void *arg0, Obj8_3 *arg1, s32 arg2, s32 arg3);
void func_80127BE0(void *arg0, s32 arg1);
void func_80127C34(Obj10_4 *arg0);
void func_80127C70(Obj10_4 *arg0);

#endif /* BRI1_H */
