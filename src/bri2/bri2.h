#ifndef BRI2_H
#define BRI2_H

#include "overlay.h"
#include "main_syms.h"

/* BRI2.BIN globals and functions. Types are inferred from the assembly, not confirmed. */

extern s32 D_80120088;
extern u8 D_801211BC[];
extern u8 D_801211C8[];
extern u8 D_801211DC[];
extern u8 D_801211F0[];
extern u8 D_80121204[];
extern u8 D_80121368[];
extern u8 D_80121488[];
extern u8 D_80121494[];

void func_80121524(void);
void func_80121584(s32 arg0);
extern void func_801215FC();
extern void func_80121AA0();
void func_80121CE4(void *arg0);
void *func_80121D50(void *arg0);
extern void func_80121E54();
void func_8012269C(void);
extern void func_801226A4();
void func_80122C34(void *arg0);
extern void func_80122CB4();
void func_80122D90(void *arg0);
void func_80122F08(void *arg0, s32 arg1);
void func_80122F68(void);
void func_801258CC(void *arg0);
void func_80125B20(void *arg0);
void func_80125C54(void *arg0, s32 arg1, s32 arg2, s32 arg3);
extern void func_8012648C();
void func_801265DC(void *arg0);
void func_80126738(void *arg0, s32 arg1);
extern void func_80126790();
void func_801268D8(void *arg0);
void func_80126A2C(void *arg0, s32 arg1);
void func_80126A84(void *arg0);
void func_80126B58(void *arg0, s32 arg1);
void func_80126BA4(void *arg0);
void func_80126FAC(void *arg0);
void func_80127114(void *arg0, s32 arg1);
void func_80127168(void *arg0);
void func_801271D8(void *arg0);
void func_80127340(void *arg0, s32 arg1);
void func_80127394(void *arg0);
extern void func_801273D0();
void func_801275DC(void *arg0);
void func_801277A4(void *arg0, void *arg1, s32 arg2);
extern void func_8012783C();
void func_80127A10(void *arg0);
void func_80127B34(void *arg0, s32 arg1);
void func_80128264(void *arg0);
void func_80128534(void *arg0);
void func_80128670(void *arg0, s32 arg1, s32 arg2, s32 arg3);
extern void func_801286F4();
extern void func_801289C4();
void func_80128DD8(void *arg0, s32 arg1);
void func_80128E3C(s32 *arg0);
void func_80128F40(void *arg0, s32 arg1);
void func_80128F84(void *arg0);
void func_80129040(void *arg0);
extern void func_80129110();
void func_80129580(void *arg0, void *arg1, s32 arg2, s32 arg3);
void func_80129600(void *arg0, s32 arg1);
void func_80129654(void *arg0);
void func_80129690(void *arg0);
void func_80129C1C(void *arg0);
void func_80129D50(void *arg0);
void func_80129E18(void *arg0, s32 arg1);

#endif /* BRI2_H */
