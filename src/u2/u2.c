#include "common.h"
#include "overlay.h"
#include "main_syms.h"

/* overlay symbols */
extern s32 D_801206C8;
extern u8 D_80120890[];
extern u8 D_8012089C[];
extern u8 D_801208A4[];
extern u8 D_80121888[];

void func_801218C4(void *arg0);
void func_80121A90(void);
void func_80121AF0(void *arg0);
void func_80121B54(void *arg0);
void func_80121B84(void *arg0);
void func_80121C0C(s32 arg0, s32 arg1, s32 arg2);
void func_80122508(void *arg0);
void func_80122610(s32 arg0);
void func_80122678(void *arg0, void *arg1, s32 arg2);
void func_80126DE0(void *arg0);
void func_80126E00(void *arg0);
/* end overlay symbols */

INCLUDE_ASM("asm/u2/nonmatchings/u2", func_801218C4);

void func_80121A90(void) {
    func_80067244(&D_801206C8, 8, D_8009C03C);
    setMainTask(func_801218C4);
}

void func_80121AF0(void *arg0) {
    void *temp_v0;

    temp_v0 = func_8007A198(arg0, 0x24, (s32) func_80121B54, (s32) func_80121B84, 0);
    FIELD(temp_v0, s32 *, 0x1C) = 0x1B80;
    FIELD(temp_v0, s32 *, 0x20) = 0x2300;
    FIELD(temp_v0, s32 *, 0) = 0;
    FIELD(temp_v0, s32 *, 4) = 0;
    FIELD(temp_v0, s32 *, 8) = 0;
    FIELD(temp_v0, s32 *, 0xC) = 0;
    FIELD(temp_v0, s32 *, 0x10) = 0;
    FIELD(temp_v0, s32 *, 0x14) = 0;
    FIELD(temp_v0, s32 *, 0x18) = 0xA000;
}

void func_80121B54(void *arg0) {
    s32 temp_a1;

    temp_a1 = FIELD(arg0, s32 *, 0x18);
    FIELD(arg0, s32 *, 8) = (s32) (FIELD(arg0, s32 *, 8) + 0x1B4E81);
    if (temp_a1 >= 0x3C01) {
        FIELD(arg0, s32 *, 0x18) = (s32) (temp_a1 - 0xF);
    }
}

void func_80121B84(void *arg0) {
    s32 temp_s2;

    temp_s2 = arg0 + 0x10;
    func_8006F448(D_8009C03C + 0x16710, temp_s2, arg0 + 4, 0x8000);
    func_8006F448(D_8009C03C + 0x148B4, 0, 0, 0);
    func_80121C0C(temp_s2, FIELD(arg0, s32 *, 0x1C), FIELD(arg0, s32 *, 0x20));
}

INCLUDE_ASM("asm/u2/nonmatchings/u2", func_80121C0C);

INCLUDE_ASM("asm/u2/nonmatchings/u2", func_801223F8);

void func_80122508(void *arg0) {
    void *pos = arg0 + 0x18;
    void *box = arg0 + 0x30;
    u8 *list;
    FIELD(arg0, s32 *, 0xC) += FIELD(arg0, s32 *, 0);
    FIELD(arg0, s32 *, 0x10) += FIELD(arg0, s32 *, 4);
    FIELD(arg0, s32 *, 0x14) += FIELD(arg0, s32 *, 8);
    FIELD(arg0, s32 *, 0x18) += FIELD(arg0, s32 *, 0xC) >> 0xC;
    FIELD(arg0, s32 *, 0x1C) += FIELD(arg0, s32 *, 0x10) >> 0xC;
    FIELD(arg0, s32 *, 0x20) += FIELD(arg0, s32 *, 0x14) >> 0xC;
    FIELD(arg0, s32 *, 0) = 0;
    FIELD(arg0, s32 *, 4) = 0;
    FIELD(arg0, s32 *, 8) = 0;
    if (FIELD(arg0, u8 *, 0x31) != 0) {
        func_800735E0(arg0, pos, D_80120890);
        FIELD(arg0, s32 *, -0x10) = 0;
        return;
    }
    if (--FIELD(arg0, s32 *, 0x2C) < 0) {
        FIELD(arg0, s32 *, -0x10) = 0;
        return;
    }
    FIELD(arg0, u8 *, 0x31) = 0;
    if (!(FIELD(arg0, u8 *, 0x32) & 2)) {
        list = D_800A7EF8;
        FIELD(arg0, void **, 0x3C) = FIELD(list, void **, 0x10);
        FIELD(list, void **, 0x10) = box;
    }
}

void func_80122610(s32 arg0) {
    s32 temp_s0;
    s32 temp_s1;

    temp_s1 = arg0 + 0x18;
    temp_s0 = arg0 + 0x24;
    func_8005911C(D_8012089C, temp_s1, temp_s0, 0x01000100);
    func_8005911C(D_801208A4, temp_s1, temp_s0, 0x02000200);
}

INCLUDE_ASM("asm/u2/nonmatchings/u2", func_80122678);

INCLUDE_ASM("asm/u2/nonmatchings/u2", func_80122B5C);

INCLUDE_ASM("asm/u2/nonmatchings/u2", func_80122FB0);

INCLUDE_ASM("asm/u2/nonmatchings/u2", func_8012356C);

INCLUDE_ASM("asm/u2/nonmatchings/u2", func_80123F7C);

INCLUDE_ASM("asm/u2/nonmatchings/u2", func_80124D28);

INCLUDE_ASM("asm/u2/nonmatchings/u2", func_80125ADC);

INCLUDE_ASM("asm/u2/nonmatchings/u2", func_80126894);

void func_80126DD8(void) {
}

void func_80126DE0(void *arg0) {
    func_80063C5C(arg0, 0x96);
}

void func_80126E00(void *arg0) {
    func_80122678(arg0, D_80121888, 0);
    func_80122678(arg0, D_80121888 + 0xC, 1);
    func_80122678(arg0, D_80121888 + 0x18, 2);
}
