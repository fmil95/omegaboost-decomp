#ifndef BRI2_H
#define BRI2_H

#include "overlay.h"
#include "main_syms.h"

/* BRI2.BIN globals and functions. Types are inferred from the assembly, not confirmed. */

typedef struct {
    /* 0x00 */ u16 unk0;
    /* 0x02 */ u16 unk2;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
} Bri2Obj_801277A4; /* size 0x10? */

typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ u8 pad8[0x4];
} Bri2Obj_80128F84; /* size 0xC */

typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ u8 unk8;
    /* 0x09 */ s8 unk9;
    /* 0x0A */ s8 unkA;
    /* 0x0B */ u8 padB[0x1];
    /* 0x0C */ s32 unkC;
} Bri2Obj_8012783C; /* size 0x10 */

typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ u8 pad14[0x4];
} Bri2Obj_8012648C; /* size 0x18 */

typedef struct {
    /* 0x00 */ u8 pad0[0x10];
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ s32 unk18;
} Bri2Obj_80122D90; /* size 0x1C */

typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ u16 unkC;
    /* 0x0E */ u8 padE[0x2];
    /* 0x10 */ u16 unk10;
    /* 0x12 */ u8 pad12[0x2];
    /* 0x14 */ s32 unk14;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ u8 pad1C[0x4];
} Bri2Obj_80129C1C; /* size 0x20 */

typedef struct {
    /* 0x00 */ u16 unk0;
    /* 0x02 */ u16 unk2;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ s32 unk1C;
    /* 0x20 */ s32 unk20;
} Bri2Obj_801273D0; /* size 0x24 */

typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ u8 pad1C[0x4];
    /* 0x20 */ s32 unk20;
    /* 0x24 */ s32 unk24;
} Bri2Obj_801286F4; /* size 0x28 */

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
    /* 0x2C */ u8 pad2C[0x4];
} Bri2Obj_801215FC; /* size 0x30 */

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
} Bri2Obj_80128264; /* size 0x30 */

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
    /* 0x34 */ s32 unk34;
    /* 0x38 */ s32 unk38;
    /* 0x3C */ s32 unk3C;
} Bri2Obj_801226A4; /* size 0x40 */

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
void func_80126BA4(ObjC_8 *arg0);
void func_80126FAC(void *arg0);
void func_80127114(void *arg0, s32 arg1);
void func_80127168(Obj10_4 *arg0);
void func_801271D8(void *arg0);
void func_80127340(void *arg0, s32 arg1);
void func_80127394(Obj10_4 *arg0);
extern void func_801273D0();
void func_801275DC(void *arg0);
void func_801277A4(void *arg0, Bri2Obj_801277A4 *arg1, s32 arg2);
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
void func_80128F84(Bri2Obj_80128F84 *arg0);
void func_80129040(void *arg0);
extern void func_80129110();
void func_80129580(void *arg0, Obj8_3 *arg1, s32 arg2, s32 arg3);
void func_80129600(void *arg0, s32 arg1);
void func_80129654(Obj10_4 *arg0);
void func_80129690(Obj10_4 *arg0);
void func_80129C1C(void *arg0);
void func_80129D50(Bri2Obj_80129C1C *arg0);
void func_80129E18(void *arg0, s32 arg1);

#endif /* BRI2_H */
