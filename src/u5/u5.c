#include "common.h"
#include "overlay.h"
#include "main_syms.h"

/* overlay symbols */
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
/* end overlay symbols */

INCLUDE_ASM("asm/u5/nonmatchings/u5", func_80120CEC);

void func_80120E84(void) {
    func_80067244(&D_80120088, 0x15, D_8009C03C);
    setMainTask(func_80120CEC);
}

INCLUDE_ASM("asm/u5/nonmatchings/u5", func_80120EE4);

void func_801216A8(void *arg0) {
    FIELD(func_8007A198(arg0, 4, (s32) func_801216E0, (s32) func_80120EE4, 0), s32 *, 0) = 0;
}

void func_801216E0(void) {
}

void func_801216E8(void *arg0) {
    s32 var_a2;
    u32 temp_a0;
    u32 temp_v1_2;
    u32 temp_v1_3;
    void *temp_a1;
    void *temp_t2;

    temp_t2 = func_8007A198(arg0, 0x40C, (s32) func_801220B0, (s32) func_801217EC, 0);
    var_a2 = 0;
    do {
        temp_a0 = nextRandom();
        temp_a1 = (void *) ((var_a2 * 0x10) + (s32) temp_t2);
        temp_a1 = temp_a1 + 0xC;
        var_a2 += 1;
        FIELD(temp_a1, s32 *, 8) = 0;
        FIELD(temp_a1, s32 *, 0xC) = 1;
        temp_v1_2 = nextRandom();
        FIELD(temp_a1, s16 *, 0) = (s16) ((u32) ((temp_a0 >> 0x10) * 3) >> 4);
        FIELD(temp_a1, s16 *, 2) = (s16) ((u32) ((temp_v1_2 >> 0x10) * 3) >> 4);
        temp_v1_3 = nextRandom();
        FIELD(temp_a1, s16 *, 4) = (s16) ((u32) ((temp_v1_3 >> 0x10) * 3) >> 4);
    } while (var_a2 < 0x40);
}

INCLUDE_ASM("asm/u5/nonmatchings/u5", func_801217EC);

void func_801220B0(void) {
}

INCLUDE_ASM("asm/u5/nonmatchings/u5", func_801220B8);

INCLUDE_ASM("asm/u5/nonmatchings/u5", func_8012248C);

void func_801226F4(void *arg0) {
    if ((FIELD(D_8009C064, s32 *, 0x3C) + 0x10000) >= FIELD(arg0, s32 *, 8)) {
        func_8004B9D8(arg0 + 0x158, 0x18, *FIELD(arg0, s32 **, 0x158));
        func_8004B9D8(arg0 + 0x16C, 0x14, *FIELD(arg0, s32 **, 0x16C));
    }
}

INCLUDE_ASM("asm/u5/nonmatchings/u5", func_80122760);

INCLUDE_ASM("asm/u5/nonmatchings/u5", func_8012294C);

INCLUDE_ASM("asm/u5/nonmatchings/u5", func_80122EC8);

INCLUDE_ASM("asm/u5/nonmatchings/u5", func_80122FC0);

INCLUDE_ASM("asm/u5/nonmatchings/u5", func_801232AC);

INCLUDE_ASM("asm/u5/nonmatchings/u5", func_80123828);

void func_80123A80(void *arg0) {
    func_8007A6BC(FIELD(arg0, s32 *, 0x2C));
    func_8007A6BC(FIELD(arg0, s32 *, 0x28));
}

void func_80123AB8(void) {
}

void func_80123AC0(void *arg0) {
    func_80122FC0(arg0, 0, 0x10000, D_80120744);
    func_80122FC0(arg0, 0, 0x11000, D_80120744 + 0x18);
    func_80122FC0(arg0, 0, 0x12000, D_80120744 + 0x30);
    func_80122FC0(arg0, 0, 0x13000, D_80120744 + 0x48);
    func_80122FC0(arg0, 1, 0x14000, D_80120744 + 0x60);
    func_80122FC0(arg0, 1, 0x15000, D_80120744 + 0x78);
    func_80122FC0(arg0, 1, 0x16000, D_80120744 + 0x90);
    func_80122FC0(arg0, 1, 0x17000, D_80120744 + 0xA8);
}

void func_80123BA8(void *arg0) {
    func_80122FC0(arg0, 2, 0x10000, D_80120804);
    func_80122FC0(arg0, 2, 0x12000, D_80120804 + 0x18);
    func_80122FC0(arg0, 2, 0x14000, D_80120804 + 0x30);
    func_80122FC0(arg0, 2, 0x16000, D_80120804 + 0x48);
}

void func_80123C30(void *arg0) {
    func_80122FC0(arg0, 2, 0x10000, D_80120864);
    func_80122FC0(arg0, 2, 0x12000, D_80120864 + 0x18);
    func_80122FC0(arg0, 2, 0x14000, D_80120864 + 0x30);
    func_80122FC0(arg0, 2, 0x16000, D_80120864 + 0x48);
}

void func_80123CB8(void *arg0) {
    func_80122FC0(arg0, 0, 0x10000, D_801208C4);
    func_80122FC0(arg0, 0, 0x11000, D_801208C4 + 0x18);
    func_80122FC0(arg0, 0, 0x12000, D_801208C4 + 0x30);
    func_80122FC0(arg0, 0, 0x13000, D_801208C4 + 0x48);
    func_80122FC0(arg0, 1, 0x14000, D_801208C4 + 0x60);
    func_80122FC0(arg0, 1, 0x15000, D_801208C4 + 0x78);
    func_80122FC0(arg0, 1, 0x16000, D_801208C4 + 0x90);
    func_80122FC0(arg0, 1, 0x17000, D_801208C4 + 0xA8);
}

void func_80123DA0(void *arg0) {
    func_80122FC0(arg0, 1, 0x10000, D_80120984);
    func_80122FC0(arg0, 1, 0x12000, D_80120984);
    func_80122FC0(arg0, 1, 0x14000, D_80120984);
    func_80122FC0(arg0, 1, 0x16000, D_80120984);
}

void func_80123E28(void *arg0) {
    func_80122FC0(arg0, 2, 0x10000, D_8012099C);
}

void func_80123E54(void *arg0) {
    func_80122FC0(arg0, 1, 0x10000, D_801209B4);
    func_80122FC0(arg0, 1, 0x12000, D_801209B4 + 0x18);
    func_80122FC0(arg0, 1, 0x16000, D_801209B4 + 0x30);
}

INCLUDE_ASM("asm/u5/nonmatchings/u5", func_80123EC4);

INCLUDE_ASM("asm/u5/nonmatchings/u5", func_80123F98);

INCLUDE_ASM("asm/u5/nonmatchings/u5", func_80124218);
