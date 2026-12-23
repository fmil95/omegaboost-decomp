#include "common.h"
#include "overlay.h"
#include "main_syms.h"

/* overlay symbols */
extern s32 D_801206C8;
extern u8 D_80120834[];
extern u8 D_80120840[];
extern u8 D_80120848[];
extern u8 D_80120B74[];
extern s32 D_80126A68;
extern void *D_80126A6C;

void func_80120C1C(void *arg0);
void func_80120DDC(void);
void func_801226AC(void);
s32 func_801226B8(void);
void func_801226C8(void);
void func_801227F0(void *arg0);
void func_801228F8(s32 arg0);
void func_8012309C(void *arg0);
void func_8012310C(void *arg0);
s32 func_80123150();
void func_8012690C(s32 arg0);
void func_8012697C(void *arg0);
void func_801269BC(void *arg0);
void func_801269D4(s32 arg0);
void func_80126A28(void *arg0);
void func_80126A48(void);
/* end overlay symbols */

INCLUDE_ASM("asm/u6/nonmatchings/u6", func_80120C1C);

void func_80120DDC(void) {
    func_80067244(&D_801206C8, 5, D_8009C03C);
    setMainTask(func_80120C1C);
}

INCLUDE_ASM("asm/u6/nonmatchings/u6", func_80120E3C);

INCLUDE_ASM("asm/u6/nonmatchings/u6", func_80121000);

INCLUDE_ASM("asm/u6/nonmatchings/u6", func_80121350);

INCLUDE_ASM("asm/u6/nonmatchings/u6", func_801222CC);

void func_801226AC(void) {
    D_80126A68 = 0;
}

s32 func_801226B8(void) {
    return D_80126A68;
}

void func_801226C8(void) {
    D_80126A68 -= 1;
}

INCLUDE_ASM("asm/u6/nonmatchings/u6", func_801226E0);

void func_801227F0(void *arg0) {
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
        func_800735E0(arg0, pos, D_80120834);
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

void func_801228F8(s32 arg0) {
    s32 temp_s0;
    s32 temp_s1;

    temp_s1 = arg0 + 0x18;
    temp_s0 = arg0 + 0x24;
    func_8005911C(D_80120840, temp_s1, temp_s0, 0xC000C0);
    func_8005911C(D_80120848, temp_s1, temp_s0, 0x01800180);
}

INCLUDE_ASM("asm/u6/nonmatchings/u6", func_80122960);

INCLUDE_ASM("asm/u6/nonmatchings/u6", func_80122C3C);

void func_8012309C(void *arg0) {
    func_8005D88C(arg0, 0x3A80C0FF, 0x3A000000, 0x400);
    func_8004B9D8(arg0 + 0x24, 0x40, *FIELD(arg0, s32 **, 0x24));
    func_8004B9D8(arg0 + 0x38, 0x10, *FIELD(arg0, s32 **, 0x38));
    func_8004B9D8(arg0 + 0x4C, 0x10, *FIELD(arg0, s32 **, 0x4C));
}

void func_8012310C(void *arg0) {
    func_8007A6BC(FIELD(arg0, s32 *, 0x2C));
    func_8007A6BC(FIELD(arg0, s32 *, 0x40));
    func_8007A6BC(FIELD(arg0, s32 *, 0x54));
}

INCLUDE_ASM("asm/u6/nonmatchings/u6", func_80123150);

INCLUDE_ASM("asm/u6/nonmatchings/u6", func_801236B8);

INCLUDE_ASM("asm/u6/nonmatchings/u6", func_80124510);

INCLUDE_ASM("asm/u6/nonmatchings/u6", func_80124AF4);

INCLUDE_ASM("asm/u6/nonmatchings/u6", func_80125134);

INCLUDE_ASM("asm/u6/nonmatchings/u6", func_80125908);

INCLUDE_ASM("asm/u6/nonmatchings/u6", func_80126218);

void func_8012690C(s32 arg0) {
    u8 *ptr;
    u8 *ptr2;

    ptr2 = D_80126A6C;
    FIELD(ptr2, s32 *, 0x1D4) = (s32) (FIELD(ptr2, s32 *, 0x1D4) - arg0);
    if (D_8009C054 != NULL) {
        ptr = D_8009C054;
        if (FIELD(ptr, s32 *, 8) == 1) {
            FIELD(ptr, s32 *, 0xC) = 0;
            FIELD(ptr, s32 *, 0x10) = 0;
            FIELD(ptr, s32 *, 8) = 0;
            FIELD(ptr, s32 *, 0x14) = (s32) (FIELD(ptr, s32 *, 0) << 0xC);
        }
        FIELD(ptr, s32 *, 0) = (s32) (FIELD(ptr, s32 *, 0) - arg0);
        if (FIELD(ptr, s32 *, 0x18) <= 0) {
            FIELD(ptr, s32 *, 0x18) = 7;
        }
    }
}

void func_8012697C(void *arg0) {
    void *temp_v0;

    temp_v0 = func_8007A198(arg0, 0xC, (s32) func_801269BC, (s32) func_801269D4, 0);
    FIELD(temp_v0, s32 *, 0) = 0;
    FIELD(temp_v0, s32 *, 4) = 0;
    FIELD(temp_v0, s32 *, 8) = 0;
}

void func_801269BC(void *arg0) {
    FIELD(arg0, s32 *, 4) = (s32) (FIELD(arg0, s32 *, 4) + 0x1B4E81);
}

void func_801269D4(s32 arg0) {
    func_8006F448(D_8009C03C + 0x5D44, (s32) D_80120B74, arg0, 0x8000);
    func_8006F448(D_8009C03C + 0x3EE8, 0, 0, 0);
}

void func_80126A28(void *arg0) {
    func_80063C5C(arg0, 0x96);
}

void func_80126A48(void) {
    func_80123150();
}
