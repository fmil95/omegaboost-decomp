#include "common.h"
#include "overlay.h"
#include "main_syms.h"

/* overlay symbols */
extern s32 D_80120088;
extern u8 D_80120838[];
extern u8 D_80120840[];
extern void *D_801375C8;
extern void *D_801375CC;

void func_80124528(void *arg0);
void func_80124708(void);
void func_801251E0(void *arg0);
void func_80125BD4(void *arg0);
void func_80125BF8(void *arg0);
void func_80126890(void *arg0);
void func_80126D98(void *arg0);
void func_8012780C(void *arg0);
void func_80127CAC(void *arg0);
void func_80127CD8(void *arg0);
void func_80128064(s32 arg0);
void func_8012848C(s32 arg0);
s32 func_8012D338();
s32 func_8013497C(void);
void func_8013499C(s32 arg0);
void func_80134A0C(void *arg0);
void func_80134A2C(void);
void func_80134A4C(void *arg0);
void func_801365D8(s32 arg0);
void func_80137508(void);
/* end overlay symbols */

INCLUDE_ASM("asm/s9/nonmatchings/s9", func_80124528);

void func_80124708(void) {
    func_80067244(&D_80120088, 0x15, D_8009C03C);
    setMainTask(func_80124528);
}

INCLUDE_ASM("asm/s9/nonmatchings/s9", func_80124768);

INCLUDE_ASM("asm/s9/nonmatchings/s9", func_801249F8);

INCLUDE_ASM("asm/s9/nonmatchings/s9", func_80124D10);

void func_801251E0(void *arg0) {
    func_8007A6BC(FIELD(arg0, s32 *, 0x20));
}

INCLUDE_ASM("asm/s9/nonmatchings/s9", func_80125204);

INCLUDE_ASM("asm/s9/nonmatchings/s9", func_80125B18);

void func_80125BD4(void *arg0) {
    func_8004CF44(arg0, 0x208090);
}

void func_80125BF8(void *arg0) {
    func_8004CE44(arg0);
}

INCLUDE_ASM("asm/s9/nonmatchings/s9", func_80125C18);

INCLUDE_ASM("asm/s9/nonmatchings/s9", func_80126168);

INCLUDE_ASM("asm/s9/nonmatchings/s9", func_80126358);

void func_80126890(void *arg0) {
    func_8004B9D8(arg0 + 0x48, 0x20, *FIELD(arg0, s32 **, 0x48));
}

INCLUDE_ASM("asm/s9/nonmatchings/s9", func_801268BC);

INCLUDE_ASM("asm/s9/nonmatchings/s9", func_80126D98);

INCLUDE_ASM("asm/s9/nonmatchings/s9", func_80126E30);

INCLUDE_ASM("asm/s9/nonmatchings/s9", func_80126E68);

INCLUDE_ASM("asm/s9/nonmatchings/s9", func_801270A4);

void func_8012780C(void *arg0) {
    void *temp_s0;

    func_8004B9D8(arg0 + 0x48, 0x20, *FIELD(arg0, s32 **, 0x48));
    temp_s0 = arg0 + 0x18;
    if (FIELD(arg0, s32 *, 0x78) == 0) {
        func_8005D88C(temp_s0, 0x3A2080FF, 0x3A000000, 0x300);
        func_8005D88C(temp_s0, 0x3A2080FF, 0x3A000000, 0x200);
    }
}

INCLUDE_ASM("asm/s9/nonmatchings/s9", func_80127880);

INCLUDE_ASM("asm/s9/nonmatchings/s9", func_80127A28);

void func_80127CAC(void *arg0) {
    func_8004B9D8(arg0 + 0x24, 0x40, *FIELD(arg0, s32 **, 0x24));
}

void func_80127CD8(void *arg0) {
    func_8007A6BC(FIELD(arg0, s32 *, 0x2C));
}

INCLUDE_ASM("asm/s9/nonmatchings/s9", func_80127CFC);

INCLUDE_ASM("asm/s9/nonmatchings/s9", func_80127E54);

void func_80128064(s32 arg0) {
    s32 temp_s0;
    s32 temp_s1;

    temp_s1 = arg0 + 0x18;
    temp_s0 = arg0 + 0x24;
    func_8005911C(D_80120838, temp_s1, temp_s0, 0x01000100);
    func_8005911C(D_80120840, temp_s1, temp_s0, 0x02000200);
}

INCLUDE_ASM("asm/s9/nonmatchings/s9", func_801280CC);

INCLUDE_ASM("asm/s9/nonmatchings/s9", func_8012821C);

void func_8012848C(s32 arg0) {
    func_800493BC(arg0 + 0x18, arg0 + 0x24, 0x180, 0x2E4040C0);
}

INCLUDE_ASM("asm/s9/nonmatchings/s9", func_801284C0);

INCLUDE_ASM("asm/s9/nonmatchings/s9", func_80128610);

INCLUDE_ASM("asm/s9/nonmatchings/s9", func_80129204);

INCLUDE_ASM("asm/s9/nonmatchings/s9", func_80129678);

INCLUDE_ASM("asm/s9/nonmatchings/s9", func_80129948);

INCLUDE_ASM("asm/s9/nonmatchings/s9", func_8012A0E4);

INCLUDE_ASM("asm/s9/nonmatchings/s9", func_8012A5F0);

INCLUDE_ASM("asm/s9/nonmatchings/s9", func_8012A800);

INCLUDE_ASM("asm/s9/nonmatchings/s9", func_8012AFE8);

INCLUDE_ASM("asm/s9/nonmatchings/s9", func_8012B4EC);

INCLUDE_ASM("asm/s9/nonmatchings/s9", func_8012B6F0);

INCLUDE_ASM("asm/s9/nonmatchings/s9", func_8012BE88);

INCLUDE_ASM("asm/s9/nonmatchings/s9", func_8012C394);

INCLUDE_ASM("asm/s9/nonmatchings/s9", func_8012C5E0);

INCLUDE_ASM("asm/s9/nonmatchings/s9", func_8012CB94);

INCLUDE_ASM("asm/s9/nonmatchings/s9", func_8012D0B0);

INCLUDE_ASM("asm/s9/nonmatchings/s9", func_8012D338);

INCLUDE_ASM("asm/s9/nonmatchings/s9", func_8012DEA0);

INCLUDE_ASM("asm/s9/nonmatchings/s9", func_80130654);

INCLUDE_ASM("asm/s9/nonmatchings/s9", func_801309FC);

INCLUDE_ASM("asm/s9/nonmatchings/s9", func_801312E8);

INCLUDE_ASM("asm/s9/nonmatchings/s9", func_80131BDC);

INCLUDE_ASM("asm/s9/nonmatchings/s9", func_80132214);

INCLUDE_ASM("asm/s9/nonmatchings/s9", func_80132B78);

INCLUDE_ASM("asm/s9/nonmatchings/s9", func_80133510);

s32 func_8013497C(void) {
    return FIELD(D_801375C8, s32 *, 0x350) == 5;
}

void func_8013499C(s32 arg0) {
    u8 *ptr;
    u8 *ptr2;

    ptr2 = D_801375C8;
    FIELD(ptr2, s32 *, 0x340) = (s32) (FIELD(ptr2, s32 *, 0x340) - arg0);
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

void func_80134A0C(void *arg0) {
    func_80063C5C(arg0, 0x78);
}

void func_80134A2C(void) {
    func_8012D338();
}

void func_80134A4C(void *arg0) {
    func_80126D98(arg0);
}

INCLUDE_ASM("asm/s9/nonmatchings/s9", func_80134A6C);

INCLUDE_ASM("asm/s9/nonmatchings/s9", func_80134C40);

INCLUDE_ASM("asm/s9/nonmatchings/s9", func_801354A4);

INCLUDE_ASM("asm/s9/nonmatchings/s9", func_8013597C);

INCLUDE_ASM("asm/s9/nonmatchings/s9", func_801361B4);

void func_801365D8(s32 arg0) {
    func_8003B7D8(arg0 + 0x1C);
    func_8004CE44(arg0 + 0xC);
}

INCLUDE_ASM("asm/s9/nonmatchings/s9", func_80136608);

INCLUDE_ASM("asm/s9/nonmatchings/s9", func_801366CC);

INCLUDE_ASM("asm/s9/nonmatchings/s9", func_80136814);

INCLUDE_ASM("asm/s9/nonmatchings/s9", func_80136B34);

INCLUDE_ASM("asm/s9/nonmatchings/s9", func_801374A4);

void func_80137508(void) {
    u16 temp_a0;
    void *temp_s0;

    temp_s0 = D_801375CC;
    temp_a0 = FIELD(temp_s0, u16 *, 0x68);
    if (temp_a0 < 0x18U) {
        func_8008BA70((s16) temp_a0);
    }
    FIELD(temp_s0, s32 *, 0x58) = 1;
    FIELD(temp_s0, s32 *, 0x5C) = 0;
}

INCLUDE_ASM("asm/s9/nonmatchings/s9", func_80137558);
