#ifndef U5_H
#define U5_H

#include "overlay.h"
#include "main_syms.h"

/* U5.BIN globals and functions. Types are inferred from the assembly, not confirmed. */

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
} U5Obj_80123F98; /* size 0x40 */

extern s32 D_80120088;
extern u8 D_80120744[];
extern u8 D_80120804[];
extern u8 D_80120864[];
extern u8 D_801208C4[];
extern u8 D_80120984[];
extern u8 D_8012099C[];
extern u8 D_801209B4[];
extern u8 D_80120AD4[];
extern u8 D_80120BC8[];
extern u8 D_80120CE8[];

void func_80120CEC(s32 arg0);
void func_80120E84(void);
extern void func_80120EE4();
void func_801216A8(void *arg0);
void func_801216E0(void);
void func_801216E8(void *arg0);
extern void func_801217EC();
void func_801220B0(void);
void func_801226F4(Obj170 *arg0);
void func_80122FC0(void *arg0, s32 arg1, s32 arg2, void *arg3);
void func_80123A80(Obj30 *arg0);
void func_80123AC0(void *arg0);
void func_80123BA8(void *arg0);
void func_80123C30(void *arg0);
void func_80123CB8(void *arg0);
void func_80123DA0(void *arg0);
void func_80123E28(void *arg0);
void func_80123E54(void *arg0);
void func_80123EC4(void *arg0);
void func_80123F98(void *arg0);
void func_80124218(void *arg0);

#endif /* U5_H */
