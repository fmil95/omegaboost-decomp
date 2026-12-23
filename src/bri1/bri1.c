#include "common.h"
#include "overlay.h"
#include "main_syms.h"

/* overlay symbols */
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
extern void func_8012612C();
void func_8012627C(void *arg0);
void *func_801263D8(void *arg0, s32 arg1);
extern void func_80126468();
void func_801265B0(void *arg0);
void func_80126704(void *arg0, s32 arg1);
void func_8012675C(void *arg0);
void func_80126830(void *arg0, s32 arg1);
void func_8012687C(void *arg0);
extern void func_80126CFC();
void func_80126E30(void *arg0);
void func_801271D0(void *arg0, s32 arg1);
void func_80127230(void *arg0);
void func_80127398(void *arg0, s32 arg1);
void func_801273EC(void *arg0);
void func_80127428(void *arg0);
void func_80127590(void *arg0, s32 arg1);
void func_801275E4(void *arg0);
void func_80127620(void *arg0);
extern void func_801276F0();
void func_80127B60(void *arg0, void *arg1, s32 arg2, s32 arg3);
void func_80127BE0(void *arg0, s32 arg1);
void func_80127C34(void *arg0);
void func_80127C70(void *arg0);
/* end overlay symbols */

void func_80120E4C(void) {
    func_80067244(&D_80120088, 5, D_8009C03C);
    setMainTask(func_80120EAC);
}

INCLUDE_ASM("asm/bri1/nonmatchings/bri1", func_80120EAC);

INCLUDE_ASM("asm/bri1/nonmatchings/bri1", func_80120F24);

INCLUDE_ASM("asm/bri1/nonmatchings/bri1", func_8012134C);

void func_8012158C(void *arg0) {
    void *temp_v0;

    temp_v0 = func_8007A198(arg0, 0x34, (s32) func_80120F24, (s32) func_8012134C, 0);
    FIELD(temp_v0, s32 *, 4) = 0x30;
    FIELD(temp_v0, s32 *, 8) = 0x140;
    FIELD(temp_v0, s32 *, 0) = 0;
    FIELD(temp_v0, s32 *, 0xC) = 0;
    FIELD(temp_v0, s32 *, 0x10) = 0xF0;
    FIELD(temp_v0, s32 *, 0x14) = 0;
    FIELD(temp_v0, s32 *, 0x18) = 0;
    FIELD(temp_v0, s32 *, 0x1C) = 0;
    FIELD(temp_v0, s32 *, 0x20) = 0;
    FIELD(temp_v0, s32 *, 0x24) = 0;
    FIELD(temp_v0, s32 *, 0x28) = 0;
    FIELD(temp_v0, s32 *, 0x2C) = 0;
    FIELD(temp_v0, s32 *, 0x30) = 0;
}

void *func_80121600(void *arg0) {
    s32 var_a2;
    u32 temp_a0;
    u32 temp_v1_2;
    u32 temp_v1_3;
    void *temp_a1;
    void *temp_t2;

    temp_t2 = func_8007A198(arg0, 0x80C, (s32) func_80121F4C, (s32) func_80121704, 0);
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
    } while (var_a2 < 0x80);
    return temp_t2;
}

INCLUDE_ASM("asm/bri1/nonmatchings/bri1", func_80121704);

void func_80121F4C(void) {
}

INCLUDE_ASM("asm/bri1/nonmatchings/bri1", func_80121F54);

INCLUDE_ASM("asm/bri1/nonmatchings/bri1", func_801227EC);

INCLUDE_ASM("asm/bri1/nonmatchings/bri1", func_80122A44);

INCLUDE_ASM("asm/bri1/nonmatchings/bri1", func_80123BFC);

INCLUDE_ASM("asm/bri1/nonmatchings/bri1", func_80124A70);

INCLUDE_ASM("asm/bri1/nonmatchings/bri1", func_80124CCC);

void func_80124E00(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *temp_v0;

    temp_v0 = func_8007A198(arg0, 0x28, (s32) func_80124A70, (s32) func_80124CCC, 0);
    FIELD(temp_v0, s32 *, 0) = 0;
    FIELD(temp_v0, s32 *, 4) = 0;
    FIELD(temp_v0, s32 *, 8) = 0;
    FIELD(temp_v0, s32 *, 0xC) = 0;
    FIELD(temp_v0, s32 *, 0x10) = 0;
    FIELD(temp_v0, s32 *, 0x14) = 0;
    FIELD(temp_v0, s32 *, 0x18) = arg1;
    FIELD(temp_v0, s32 *, 0x1C) = arg2;
    FIELD(temp_v0, s32 *, 0x20) = 0;
    FIELD(temp_v0, s32 *, 0x24) = arg3;
}

INCLUDE_ASM("asm/bri1/nonmatchings/bri1", func_80124E7C);

INCLUDE_ASM("asm/bri1/nonmatchings/bri1", func_801251A0);

INCLUDE_ASM("asm/bri1/nonmatchings/bri1", func_80125574);

INCLUDE_ASM("asm/bri1/nonmatchings/bri1", func_8012560C);

INCLUDE_ASM("asm/bri1/nonmatchings/bri1", func_801259B0);

INCLUDE_ASM("asm/bri1/nonmatchings/bri1", func_80126058);

INCLUDE_ASM("asm/bri1/nonmatchings/bri1", func_8012612C);

INCLUDE_ASM("asm/bri1/nonmatchings/bri1", func_8012627C);

void *func_801263D8(void *arg0, s32 arg1) {
    u8 *ptr;
    void *temp_v0;

    temp_v0 = func_8007A198(arg0, 0x18, (s32) func_8012612C, (s32) func_8012627C, 0);
    FIELD(temp_v0, s32 *, 0) = 0x32;
    FIELD(temp_v0, s32 *, 4) = 0x17C;
    FIELD(temp_v0, s32 *, 8) = 0;
    FIELD(temp_v0, s32 *, 0xC) = arg1;
    FIELD(temp_v0, s32 *, 0x10) = arg1;
    ptr = D_800A7C20;
    if (FIELD(ptr, s32 *, 8) == 0) {
        func_8008B910((s32) FIELD(ptr, s16 *, 6), 1, 2);
    }
    return temp_v0;
}

INCLUDE_ASM("asm/bri1/nonmatchings/bri1", func_80126468);

INCLUDE_ASM("asm/bri1/nonmatchings/bri1", func_801265B0);

void func_80126704(void *arg0, s32 arg1) {
    void *temp_v0;

    temp_v0 = func_8007A198(arg0, 0x18, (s32) func_80126468, (s32) func_801265B0, 0);
    FIELD(temp_v0, s32 *, 0) = 0xAA;
    FIELD(temp_v0, s32 *, 4) = 0x17C;
    FIELD(temp_v0, s32 *, 8) = 0;
    FIELD(temp_v0, s32 *, 0xC) = arg1;
    FIELD(temp_v0, s32 *, 0x10) = arg1;
}

INCLUDE_ASM("asm/bri1/nonmatchings/bri1", func_8012675C);

void func_80126830(void *arg0, s32 arg1) {
    void *temp_v0;

    temp_v0 = func_8007A198(arg0, 0xC, (s32) func_8012687C, (s32) func_8012675C, 0);
    FIELD(temp_v0, s32 *, 0) = -0x8C;
    FIELD(temp_v0, s32 *, 4) = 0;
    FIELD(temp_v0, s32 *, 8) = arg1;
}

void func_8012687C(void *arg0) {
    s32 temp_v0;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_a1;

    temp_v1 = FIELD(arg0, s32 *, 4);
    switch (temp_v1) {
    case 0:
        temp_v0 = FIELD(arg0, s32 *, 8) - 1;
        FIELD(arg0, s32 *, 8) = temp_v0;
        if (temp_v0 <= 0) {
            FIELD(arg0, s32 *, 4) = (s32) (FIELD(arg0, s32 *, 4) + 1);
            return;
        }
        return;
    case 1:
        temp_v1_2 = FIELD(arg0, s32 *, 0) + 4;
        var_a1 = -0x8C;
        if (temp_v1_2 < 0x1E0) {
            var_a1 = temp_v1_2;
        }
        FIELD(arg0, s32 *, 0) = var_a1;
        return;
    }
}

INCLUDE_ASM("asm/bri1/nonmatchings/bri1", func_801268EC);

INCLUDE_ASM("asm/bri1/nonmatchings/bri1", func_80126A38);

INCLUDE_ASM("asm/bri1/nonmatchings/bri1", func_80126C64);

INCLUDE_ASM("asm/bri1/nonmatchings/bri1", func_80126CFC);

INCLUDE_ASM("asm/bri1/nonmatchings/bri1", func_80126E30);

void func_801271D0(void *arg0, s32 arg1) {
    void *temp_v0;

    temp_v0 = func_8007A198(arg0, 0x18, (s32) func_80126CFC, (s32) func_80126E30, 0);
    FIELD(temp_v0, s32 *, 8) = 0;
    FIELD(temp_v0, s32 *, 0xC) = 0;
    FIELD(temp_v0, s32 *, 0x10) = arg1;
    FIELD(temp_v0, s32 *, 0x14) = 0x2A;
    FIELD(temp_v0, s16 *, 0) = 0;
    FIELD(temp_v0, s16 *, 2) = 0;
    FIELD(temp_v0, s16 *, 4) = 0;
    FIELD(temp_v0, s16 *, 6) = 0;
}

INCLUDE_ASM("asm/bri1/nonmatchings/bri1", func_80127230);

void func_80127398(void *arg0, s32 arg1) {
    void *temp_v0;

    temp_v0 = func_8007A198(arg0, 0x10, (s32) func_801273EC, (s32) func_80127230, 0);
    FIELD(temp_v0, s32 *, 8) = 0;
    FIELD(temp_v0, s32 *, 0xC) = arg1;
    FIELD(temp_v0, s16 *, 0) = 0;
    FIELD(temp_v0, s16 *, 2) = 0;
    FIELD(temp_v0, s16 *, 4) = 0;
    FIELD(temp_v0, s16 *, 6) = 0;
}

void func_801273EC(void *arg0) {
    s32 temp_v0;

    if (FIELD(arg0, s32 *, 8) == 0) {
        temp_v0 = FIELD(arg0, s32 *, 0xC) - 1;
        FIELD(arg0, s32 *, 0xC) = temp_v0;
        if (temp_v0 <= 0) {
            FIELD(arg0, s32 *, 8) = (s32) (FIELD(arg0, s32 *, 8) + 1);
        }
    }
}

INCLUDE_ASM("asm/bri1/nonmatchings/bri1", func_80127428);

void func_80127590(void *arg0, s32 arg1) {
    void *temp_v0;

    temp_v0 = func_8007A198(arg0, 0x10, (s32) func_801275E4, (s32) func_80127428, 0);
    FIELD(temp_v0, s32 *, 8) = 0;
    FIELD(temp_v0, s32 *, 0xC) = arg1;
    FIELD(temp_v0, s16 *, 0) = 0;
    FIELD(temp_v0, s16 *, 2) = 0;
    FIELD(temp_v0, s16 *, 4) = 0;
    FIELD(temp_v0, s16 *, 6) = 0;
}

void func_801275E4(void *arg0) {
    s32 temp_v0;

    if (FIELD(arg0, s32 *, 8) == 0) {
        temp_v0 = FIELD(arg0, s32 *, 0xC) - 1;
        FIELD(arg0, s32 *, 0xC) = temp_v0;
        if (temp_v0 <= 0) {
            FIELD(arg0, s32 *, 8) = (s32) (FIELD(arg0, s32 *, 8) + 1);
        }
    }
}

INCLUDE_ASM("asm/bri1/nonmatchings/bri1", func_80127620);

INCLUDE_ASM("asm/bri1/nonmatchings/bri1", func_801276F0);

void func_80127B60(void *arg0, void *arg1, s32 arg2, s32 arg3) {
    void *temp_v0;

    temp_v0 = func_8007A198(arg0, 0x14, (s32) func_80127620, (s32) func_801276F0, 0);
    FIELD(temp_v0, s32 *, 0x10) = 0;
    FIELD(temp_v0, s32 *, 0xC) = arg3;
    FIELD(temp_v0, u16 *, 0) = (u16) FIELD(arg1, u16 *, 0);
    FIELD(temp_v0, u16 *, 2) = (u16) FIELD(arg1, u16 *, 2);
    FIELD(temp_v0, s32 *, 4) = (s32) FIELD(arg1, s32 *, 4);
    FIELD(temp_v0, s32 *, 8) = arg2;
}

void func_80127BE0(void *arg0, s32 arg1) {
    void *temp_v0;

    temp_v0 = func_8007A198(arg0, 0x10, (s32) func_80127C34, (s32) func_80127C70, 0);
    FIELD(temp_v0, s32 *, 0) = 0x32;
    FIELD(temp_v0, s32 *, 4) = 0x14;
    FIELD(temp_v0, s32 *, 8) = 0;
    FIELD(temp_v0, s32 *, 0xC) = arg1;
}

void func_80127C34(void *arg0) {
    s32 temp_v0;

    if (FIELD(arg0, s32 *, 8) == 0) {
        temp_v0 = FIELD(arg0, s32 *, 0xC) - 1;
        FIELD(arg0, s32 *, 0xC) = temp_v0;
        if (temp_v0 <= 0) {
            FIELD(arg0, s32 *, 8) = (s32) (FIELD(arg0, s32 *, 8) + 1);
        }
    }
}

void func_80127C70(void *arg0) {
    switch (FIELD(arg0, s32 *, 8)) {
    case 0:
        break;
    case 1: {
        Vec3 sp10 = *(Vec3 *) D_80120E40;
        func_80036F18(&sp10, (FIELD(arg0, u16 *, 4) << 0x10) | FIELD(arg0, u16 *, 0), 1, 0x64808080);
        break;
    }
    }
}
