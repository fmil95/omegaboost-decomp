#ifndef V5_H
#define V5_H

#include "overlay.h"
#include "main_syms.h"

/* V5.BIN globals and functions. Types are inferred from the assembly, not confirmed. */

typedef struct {
    /* 0x00 */ s8 unk0;
    /* 0x01 */ s8 unk1;
    /* 0x02 */ s8 unk2;
    /* 0x03 */ s8 unk3;
    /* 0x04 */ s16 unk4;
    /* 0x06 */ s16 unk6;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ void *unk10;
    /* 0x14 */ u8 pad14[0x10];
    /* 0x24 */ u8 *unk24;
    /* 0x28 */ s32 unk28;
    /* 0x2C */ s32 unk2C;
    /* 0x30 */ s32 unk30;
    /* 0x34 */ s32 unk34;
    /* 0x38 */ s32 unk38;
    /* 0x3C */ s32 unk3C;
} V5Obj_80124128; /* size 0x40 */

extern s32 D_80120808;
extern u8 D_80120C94[];
extern u8 D_80120DD8[];
extern u8 D_80120EF8[];

void func_80120F9C(s32 arg0);
void func_80121148(void);
void func_801211A8(void *arg0, s32 arg1, u32 arg2);
void func_801213A4(void *arg0);
void func_801213D4(void *arg0);
extern void func_801214D8();
void func_80121D9C(void);
void func_801223E0(Obj170 *arg0);
void func_8012244C(void *arg0, s32 arg1, s32 arg2, u32 arg3);
void func_80122B44(Obj30 *arg0);
void func_80122B84(void *arg0);
void func_80122C8C(void *arg0);
void func_80122D98(void *arg0);
void func_80122EA0(void *arg0);
void func_80122FA8(void *arg0);
void func_801230B4(void *arg0);
void func_801231C0(void *arg0);
void func_801232C8(void *arg0);
void func_801233D0(void *arg0);
void func_801234D8(void *arg0);
void func_801235DC(void *arg0);
void func_801236E0(void *arg0);
void func_801237E8(void *arg0);
void func_801238F0(void *arg0);
void func_801239F8(void *arg0);
void func_80123B04(void *arg0);
void func_80123C04(void *arg0);
void func_80123D0C(void *arg0);
void func_80123E14(void *arg0);
void func_80123F1C(void *arg0);
void func_80124020(void *arg0);
void func_80124048(void *arg0);
void func_80124128(void *arg0);
void func_801243A8(void *arg0);

#endif /* V5_H */
