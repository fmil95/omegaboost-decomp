#include "common.h"
#include "overlay.h"
#include "main_syms.h"

/* overlay symbols */
extern s32 D_80120088;
extern u8 D_8012011C[];
extern u8 D_80120378[];
extern u8 D_80120390[];
extern u8 D_801203A8[];
extern u8 D_801203C0[];
extern u8 D_801203D8[];
extern u8 D_801203F0[];
extern u8 D_80120408[];
extern u8 D_80120420[];
extern u8 D_80120438[];
extern u8 D_80120480[];
extern u8 D_801204C8[];
extern u8 D_801204E0[];
extern u8 D_801204F8[];
extern u8 D_80120A94[];
extern void *D_8012764C;
extern void *D_80127650;
extern void *D_80127654;
extern void *D_80127658;
extern s32 D_8012765C;
extern void *D_80127660;

void func_80120C10(s32 arg0);
void func_80120D84(void);
void func_8012101C(void);
void func_80121154(s32 arg0);
void func_801211C0(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_80121220(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_80121280(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_801212E0(s32 arg0);
void func_801213DC(void *arg0, void *arg1);
void func_801217FC(s32 arg0);
void func_80121830(void *arg0);
void func_80121910(void *arg0);
void func_80121A44(s32 arg0);
void func_80121A6C(void);
void func_80121AA8(void *arg0);
void func_80121B00(void *arg0);
void func_80121B58(void *arg0);
void func_80121BB0(void *arg0);
void func_80121C08(void *arg0);
void func_80121C60(void *arg0);
void func_80121CB8(void *arg0);
void func_80121D10(void *arg0);
void func_80121D68(void *arg0);
void func_80121DC0(void *arg0);
void func_80121E18(void *arg0);
void func_80121E70(void *arg0);
void func_80121EC8(void *arg0);
void func_80121F20(void);
void func_80121F40(void *arg0);
void func_801220C4(void *arg0);
void func_80122128(void);
void func_8012213C(void);
void func_8012215C(void);
void func_8012217C(void *arg0);
void func_80122264(void *arg0);
void func_801223D4(void *arg0);
void func_80122564(s32 arg0);
void func_8012341C(void *arg0);
void func_80123514(void *arg0);
void func_80123680(void *arg0);
void func_80123810(void);
void func_801249B8(void *arg0);
void func_80124A70(void *arg0);
void func_80124AB4(void *arg0);
void func_80124C7C(void *arg0);
void func_80125AB8(void *arg0);
void func_80125C3C(void *arg0);
void func_80126B0C(void *arg0);
s32 func_80127490(void);
void func_801274A0(void);
void func_801274B0(void);
void func_801274C4(void);
void func_801274E4(void);
void func_80127520(s32 arg0);
void func_80127578(s32 *arg0);
void func_801275C8(void *arg0);
void func_801275FC(void);
void func_80127604(void);
/* end overlay symbols */

INCLUDE_ASM("asm/tu/nonmatchings/tu", func_80120C10);

void func_80120D84(void) {
    func_80067244(&D_80120088, 4, D_8009C03C);
    setMainTask(func_80120C10);
}

INCLUDE_ASM("asm/tu/nonmatchings/tu", func_80120DE4);

INCLUDE_ASM("asm/tu/nonmatchings/tu", func_80120F70);

INCLUDE_ASM("asm/tu/nonmatchings/tu", func_8012101C);

void func_80121154(s32 arg0) {
    s32 var_a0;
    s32 var_a1;

    if (arg0 == 1) {
        var_a0 = 0xC90015;
        var_a1 = 0x60076;
    } else {
        var_a0 = 0xC9003D;
        var_a1 = 0x6004E;
    }
    func_80121280(var_a0, var_a1, 0x48C9, 2);
    func_80121280(0xC9008E, 0x6009E, 0x48C9, 2);
}

void func_801211C0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 *ot;
    u8 *prim;

    prim = D_8009C08C;
    PACKET(prim, s32 *, 4) = (s32) ((arg3 & 0xFFFFFF) | 0x40000000);
    PACKET(prim, s16 *, 8) = arg0;
    PACKET(prim, s16 *, 0xA) = arg1;
    FIELD(prim, s16 *, 0xC) = (s16) (arg0 + arg2);
    PACKET(prim, s16 *, 0xE) = arg1;
    ot = D_8009C058;
    addPrimFast(ot + 0x78, prim, 3);
    D_8009C08C = prim + 0x10;
}

void func_80121220(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 *ot;
    u8 *prim;

    prim = D_8009C08C;
    PACKET(prim, s32 *, 4) = (s32) ((arg3 & 0xFFFFFF) | 0x40000000);
    FIELD(prim, s16 *, 8) = arg0;
    FIELD(prim, s16 *, 0xA) = arg1;
    FIELD(prim, s16 *, 0xC) = arg0;
    FIELD(prim, s16 *, 0xE) = (s16) (arg1 + arg2);
    ot = D_8009C058;
    addPrimFast(ot + 0x78, prim, 3);
    D_8009C08C = prim + 0x10;
}

void func_80121280(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 *ot;
    u8 *prim;

    prim = D_8009C08C;
    PACKET(prim, s32 *, 4) = (s32) ((arg2 & 0xFFFFFF) | 0x60000000);
    PACKET(prim, s32 *, 8) = arg0;
    PACKET(prim, s32 *, 0xC) = arg1;
    ot = D_8009C058 + ((arg3 * 4) + 0x70);
    addPrimFast(ot, prim, 3);
    D_8009C08C = prim + 0x10;
}

void func_801212E0(s32 arg0) {
    u8 *ot;
    u8 *prim;

    func_80036F18((arg0 * 0xC) + D_8012011C, 0x15001A, 1, 0x737373);
    func_8012101C();
    prim = D_8009C08C;
    PACKET(prim, s32 *, 4) = 0x400048C9;
    PACKET(prim, s16 *, 8) = 0x14;
    PACKET(prim, s16 *, 0xC) = 0x12C;
    PACKET(prim, s16 *, 0xA) = 0x29;
    PACKET(prim, s16 *, 0xE) = 0x29;
    ot = D_8009C058;
    addPrimFast(ot + 0x78, prim, 3);
    D_8009C08C = prim + 0x10;
}

INCLUDE_ASM("asm/tu/nonmatchings/tu", func_80121384);

INCLUDE_ASM("asm/tu/nonmatchings/tu", func_801213DC);

INCLUDE_ASM("asm/tu/nonmatchings/tu", func_80121524);

void func_801217FC(s32 arg0) {
    func_8005D88C(arg0 + 0x18, 0x3A4000FF, 0x3A100040, 0x600);
}

INCLUDE_ASM("asm/tu/nonmatchings/tu", func_80121830);

void func_80121910(void *arg0) {
    s32 (*temp_v0_2)(void *);
    s32 temp_v0;
    s32 temp_v0_3;
    s32 temp_v1;
    s32 temp_v1_2;
    void *temp_s1;
    if (FIELD(arg0, s32 *, 0x34) == 0) {
        temp_v0 = FIELD(arg0, s32 *, 0x30);
        if (temp_v0 == 0) {
            temp_v1 = FIELD(arg0, s32 *, 0x2C);
            if (((temp_v1 > 0) && (FIELD(D_8009C064, s32 *, 0x3C) >= temp_v1)) || ((temp_v1 < 0) && (FIELD(arg0, s32 *, -0x14) == 0))) {
                temp_s1 = (FIELD(arg0, s32 *, 0x28) * 8) + FIELD(arg0, s32 *, 0x24);
                temp_v0_2 = FIELD(temp_s1, s32 (**)(void *), 0);
                if (temp_v0_2 == NULL) {
                    FIELD(arg0, s32 *, 0x30) = 0xB4;
                } else {
                    temp_v0_2(arg0);
                    temp_v1_2 = FIELD(temp_s1, s32 *, 4);
                    if (temp_v1_2 < 0) {
                        FIELD(arg0, s32 *, 0x2C) = temp_v1_2;
                    } else {
                        FIELD(arg0, s32 *, 0x2C) = (s32) (FIELD(arg0, s32 *, 0x2C) + temp_v1_2);
                    }
                    FIELD(arg0, s32 *, 0x28) = (s32) (FIELD(arg0, s32 *, 0x28) + 1);
                }
            }
        } else {
            temp_v0_3 = temp_v0 - 1;
            FIELD(arg0, s32 *, 0x30) = temp_v0_3;
            if (temp_v0_3 == 0) {
                func_80122128();
                FIELD(arg0, s32 *, 0x34) = 1;
            }
        }
        FIELD(arg0, s8 *, 1) = 0;
        if (!(FIELD(arg0, u8 *, 2) & 2)) {
            D_800A7F10 = arg0;
        }
    }
}

void func_80121A44(s32 arg0) {
    func_80070EA8(arg0 + 0x14);
    func_80074B90(0x60000000);
}

void func_80121A6C(void) {
    func_8003AE00();
    FIELD(D_8009C030, s32 *, 0x48) = 0;
    FIELD(D_8009C030, s32 *, 0x4C) = 0;
}

void func_80121AA0(void) {
}

void func_80121AA8(void *arg0) {
    u8 *var_s0;
    u32 var_s1;

    var_s1 = 0;
    var_s0 = D_80120378;
    do {
        func_801213DC(arg0, var_s0);
        var_s1 += 1;
        var_s0 += 0xC;
    } while (var_s1 < 2U);
}

void func_80121B00(void *arg0) {
    u8 *var_s0;
    u32 var_s1;

    var_s1 = 0;
    var_s0 = D_80120390;
    do {
        func_801213DC(arg0, var_s0);
        var_s1 += 1;
        var_s0 += 0xC;
    } while (var_s1 < 2U);
}

void func_80121B58(void *arg0) {
    u8 *var_s0;
    u32 var_s1;

    var_s1 = 0;
    var_s0 = D_801203A8;
    do {
        func_801213DC(arg0, var_s0);
        var_s1 += 1;
        var_s0 += 0xC;
    } while (var_s1 < 2U);
}

void func_80121BB0(void *arg0) {
    u8 *var_s0;
    u32 var_s1;

    var_s1 = 0;
    var_s0 = D_801203C0;
    do {
        func_801213DC(arg0, var_s0);
        var_s1 += 1;
        var_s0 += 0xC;
    } while (var_s1 < 2U);
}

void func_80121C08(void *arg0) {
    u8 *var_s0;
    u32 var_s1;

    var_s1 = 0;
    var_s0 = D_801203D8;
    do {
        func_801213DC(arg0, var_s0);
        var_s1 += 1;
        var_s0 += 0xC;
    } while (var_s1 < 2U);
}

void func_80121C60(void *arg0) {
    u8 *var_s0;
    u32 var_s1;

    var_s1 = 0;
    var_s0 = D_801203F0;
    do {
        func_801213DC(arg0, var_s0);
        var_s1 += 1;
        var_s0 += 0xC;
    } while (var_s1 < 2U);
}

void func_80121CB8(void *arg0) {
    u8 *var_s0;
    u32 var_s1;

    var_s1 = 0;
    var_s0 = D_80120408;
    do {
        func_801213DC(arg0, var_s0);
        var_s1 += 1;
        var_s0 += 0xC;
    } while (var_s1 < 2U);
}

void func_80121D10(void *arg0) {
    u8 *var_s0;
    u32 var_s1;

    var_s1 = 0;
    var_s0 = D_80120420;
    do {
        func_801213DC(arg0, var_s0);
        var_s1 += 1;
        var_s0 += 0xC;
    } while (var_s1 < 2U);
}

void func_80121D68(void *arg0) {
    u8 *var_s0;
    u32 var_s1;

    var_s1 = 0;
    var_s0 = D_80120438;
    do {
        func_801213DC(arg0, var_s0);
        var_s1 += 1;
        var_s0 += 0xC;
    } while (var_s1 < 6U);
}

void func_80121DC0(void *arg0) {
    u8 *var_s0;
    u32 var_s1;

    var_s1 = 0;
    var_s0 = D_80120480;
    do {
        func_801213DC(arg0, var_s0);
        var_s1 += 1;
        var_s0 += 0xC;
    } while (var_s1 < 6U);
}

void func_80121E18(void *arg0) {
    u8 *var_s0;
    u32 var_s1;

    var_s1 = 0;
    var_s0 = D_801204C8;
    do {
        func_801213DC(arg0, var_s0);
        var_s1 += 1;
        var_s0 += 0xC;
    } while (var_s1 < 2U);
}

void func_80121E70(void *arg0) {
    u8 *var_s0;
    u32 var_s1;

    var_s1 = 0;
    var_s0 = D_801204E0;
    do {
        func_801213DC(arg0, var_s0);
        var_s1 += 1;
        var_s0 += 0xC;
    } while (var_s1 < 2U);
}

void func_80121EC8(void *arg0) {
    u8 *var_s0;
    u32 var_s1;

    var_s1 = 0;
    var_s0 = D_801204F8;
    do {
        func_801213DC(arg0, var_s0);
        var_s1 += 1;
        var_s0 += 0xC;
    } while (var_s1 < 2U);
}

void func_80121F20(void) {
    FIELD(D_8009C030, s32 *, 0x4C) = (s32) (FIELD(D_8009C030, s32 *, 0x4C) + 0x100);
}

INCLUDE_ASM("asm/tu/nonmatchings/tu", func_80121F40);

void func_801220C4(void *arg0) {
    void *temp_v0;

    temp_v0 = func_8007A198(arg0, 0x20, (s32) func_80121F40, (s32) func_8012217C, 0);
    D_8012764C = temp_v0;
    FIELD(temp_v0, s32 *, 0) = 0;
    FIELD(temp_v0, s32 *, 4) = 0;
    FIELD(temp_v0, s32 *, 8) = 0;
    FIELD(temp_v0, s32 *, 0xC) = 0;
    FIELD(temp_v0, s32 *, 0x10) = 0;
    FIELD(temp_v0, s32 *, 0x14) = 0;
    FIELD(temp_v0, s32 *, 0x18) = 0;
    FIELD(temp_v0, s32 *, 0x1C) = 0;
    func_80121830(temp_v0);
}

void func_80122128(void) {
    FIELD(D_8012764C, s32 *, 0x14) = 1;
}

void func_8012213C(void) {
    FIELD(D_8012764C, s32 *, 0x1C) = (s32) (FIELD(D_8012764C, s32 *, 0x1C) + 1);
}

void func_8012215C(void) {
    FIELD(D_8012764C, s32 *, 0x18) = (s32) (FIELD(D_8012764C, s32 *, 0x18) + 1);
}

INCLUDE_ASM("asm/tu/nonmatchings/tu", func_8012217C);

void func_80122264(void *arg0) {
    Vec3 unused;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v1;

    temp_v1 = FIELD(arg0, s32 *, 8);
    switch (temp_v1) {
    case 0:
        FIELD(arg0, s32 *, 8) = 1;
        FIELD(arg0, s32 *, 0) = 0;
        FIELD(arg0, s32 *, 0xC) = 0x96;
    case 1:
        temp_v0 = FIELD(arg0, s32 *, 0xC) - 1;
        FIELD(arg0, s32 *, 0xC) = temp_v0;
        if (temp_v0 < 0) {
            FIELD(arg0, s32 *, 0x10) = 0;
            FIELD(arg0, s32 *, 8) = (s32) (FIELD(arg0, s32 *, 8) + 1);
            func_801274A0();
            func_80122564((s32) arg0);
            return;
        }
        return;
    case 2:
        FIELD(arg0, s32 *, 0x10) = (s32) (FIELD(arg0, s32 *, 0x10) + 1);
        if (FIELD(D_80127650, s32 *, 0x14) != 0) {
            FIELD(arg0, s32 *, 0xC) = 0x258;
            FIELD(arg0, s32 *, 4) = 1;
            FIELD(arg0, s32 *, 8) = (s32) (FIELD(arg0, s32 *, 8) + 1);
            func_801274B0();
            if (func_80127490() != 0) {
                FIELD(D_8009C064, s32 *, 0x230) = 1;
                FIELD(D_8009C064, s32 *, 0x220) = 0;
                FIELD(D_8009C064, s32 *, 0x224) = 0;
                FIELD(D_8009C064, s32 *, 0x228) = 0;
                return;
            }
        }
        break;
    case 3:
        temp_v0_2 = FIELD(arg0, s32 *, 0xC) - 1;
        FIELD(arg0, s32 *, 0xC) = temp_v0_2;
        if (((temp_v0_2 < 0x23A) && (D_8009C593 & 0x90) && !(D_8009C5A3 & 0x90)) || (FIELD(arg0, s32 *, 0xC) < 0)) {
            func_801274C4();
        }
        break;
    }
}

INCLUDE_ASM("asm/tu/nonmatchings/tu", func_801223D4);

INCLUDE_ASM("asm/tu/nonmatchings/tu", func_80122564);

INCLUDE_ASM("asm/tu/nonmatchings/tu", func_801226EC);

INCLUDE_ASM("asm/tu/nonmatchings/tu", func_801230A4);

void func_8012341C(void *arg0) {
    void *temp_v0;

    temp_v0 = func_8007A198(arg0, 0x18, (s32) func_80122264, (s32) func_801223D4, 0);
    FIELD(temp_v0, s32 *, 0) = 0;
    FIELD(temp_v0, s32 *, 4) = 0;
    FIELD(temp_v0, s32 *, 8) = 0;
    FIELD(temp_v0, s32 *, 0xC) = 0;
    FIELD(temp_v0, s32 *, 0x10) = 0;
    FIELD(temp_v0, s32 *, 0x14) = 0;
    D_80127650 = temp_v0;
}

INCLUDE_ASM("asm/tu/nonmatchings/tu", func_8012346C);

void func_80123514(void *arg0) {
    Vec3 unused;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v1;

    temp_v1 = FIELD(arg0, s32 *, 8);
    switch (temp_v1) {
    case 0:
        FIELD(arg0, s32 *, 8) = 1;
        FIELD(arg0, s32 *, 0) = 0;
        FIELD(arg0, s32 *, 0xC) = 0x96;
    case 1:
        temp_v0 = FIELD(arg0, s32 *, 0xC) - 1;
        FIELD(arg0, s32 *, 0xC) = temp_v0;
        if (temp_v0 < 0) {
            FIELD(arg0, s32 *, 0x10) = 0;
            FIELD(arg0, s32 *, 8) = (s32) (FIELD(arg0, s32 *, 8) + 1);
            func_80123810();
            func_801274A0();
            return;
        }
        return;
    case 2:
        FIELD(arg0, s32 *, 0x10) = (s32) (FIELD(arg0, s32 *, 0x10) + 1);
        if (FIELD(D_80127654, s32 *, 0x14) <= 0) {
            FIELD(arg0, s32 *, 0xC) = 0x258;
            FIELD(arg0, s32 *, 4) = 1;
            FIELD(arg0, s32 *, 8) = (s32) (FIELD(arg0, s32 *, 8) + 1);
            func_801274B0();
            func_801274B0();
            if (func_80127490() != 0) {
                FIELD(D_8009C064, s32 *, 0x230) = 1;
                FIELD(D_8009C064, s32 *, 0x220) = 0;
                FIELD(D_8009C064, s32 *, 0x224) = 0;
                FIELD(D_8009C064, s32 *, 0x228) = 0;
                return;
            }
        }
        break;
    case 3:
        temp_v0_2 = FIELD(arg0, s32 *, 0xC) - 1;
        FIELD(arg0, s32 *, 0xC) = temp_v0_2;
        if (((temp_v0_2 < 0x23A) && (D_8009C593 & 0x90) && !(D_8009C5A3 & 0x90)) || (FIELD(arg0, s32 *, 0xC) < 0)) {
            func_801274C4();
        }
        break;
    }
}

INCLUDE_ASM("asm/tu/nonmatchings/tu", func_80123680);

INCLUDE_ASM("asm/tu/nonmatchings/tu", func_80123810);

INCLUDE_ASM("asm/tu/nonmatchings/tu", func_80123954);

INCLUDE_ASM("asm/tu/nonmatchings/tu", func_80123A4C);

INCLUDE_ASM("asm/tu/nonmatchings/tu", func_80123D78);

INCLUDE_ASM("asm/tu/nonmatchings/tu", func_80123F20);

INCLUDE_ASM("asm/tu/nonmatchings/tu", func_80124660);

void func_801249B8(void *arg0) {
    void *temp_v0;

    temp_v0 = func_8007A198(arg0, 0x18, (s32) func_80123514, (s32) func_80123680, 0);
    D_80127654 = temp_v0;
    FIELD(temp_v0, s32 *, 0) = 0;
    FIELD(temp_v0, s32 *, 4) = 0;
    FIELD(temp_v0, s32 *, 8) = 0;
    FIELD(temp_v0, s32 *, 0xC) = 0;
    FIELD(temp_v0, s32 *, 0x10) = 0;
    FIELD(temp_v0, s32 *, 0x14) = 6;
}

INCLUDE_ASM("asm/tu/nonmatchings/tu", func_80124A10);

void func_80124A70(void *arg0) {
    s32 tmp;

    FIELD(arg0, s8 *, 0x95) = 0;
    tmp = FIELD(arg0, s32 *, 0xB8);
    FIELD(D_800A7EFC, s32 *, 0x14) = (s32) (FIELD(D_800A7EFC, s32 *, 0x14) - (tmp - FIELD(arg0, s32 *, 0xC4)));
    FIELD(arg0, s32 *, 0xBC) = 0;
    FIELD(arg0, s32 *, 0xB8) = 0;
    FIELD(arg0, s32 *, 0xC0) = 0;
    FIELD(arg0, s32 *, 0xC4) = 0;
    FIELD(arg0, u8 *, 0x96) = (u8) (FIELD(arg0, u8 *, 0x96) | 2);
}

INCLUDE_ASM("asm/tu/nonmatchings/tu", func_80124AB4);

INCLUDE_ASM("asm/tu/nonmatchings/tu", func_80124C7C);

INCLUDE_ASM("asm/tu/nonmatchings/tu", func_80124E0C);

INCLUDE_ASM("asm/tu/nonmatchings/tu", func_80124F88);

INCLUDE_ASM("asm/tu/nonmatchings/tu", func_80125740);

void func_80125AB8(void *arg0) {
    void *temp_v0;

    temp_v0 = func_8007A198(arg0, 0x18, (s32) func_80124AB4, (s32) func_80124C7C, 0);
    D_80127658 = temp_v0;
    FIELD(temp_v0, s32 *, 0) = 0;
    FIELD(temp_v0, s32 *, 4) = 0;
    FIELD(temp_v0, s32 *, 8) = 0;
    FIELD(temp_v0, s32 *, 0xC) = 0;
    FIELD(temp_v0, s32 *, 0x10) = 0;
    FIELD(temp_v0, s32 *, 0x14) = 1;
}

INCLUDE_ASM("asm/tu/nonmatchings/tu", func_80125B10);

INCLUDE_ASM("asm/tu/nonmatchings/tu", func_80125BB8);

void func_80125C3C(void *arg0) {
    void *temp_v0;

    temp_v0 = func_8007A198(arg0, 0x78, (s32) func_80127578, (s32) func_80126B0C, 0);
    D_80127660 = temp_v0;
    FIELD(temp_v0, s32 *, 0x14) = 1;
    FIELD(temp_v0, s32 *, 0x64) = 1;
    FIELD(temp_v0, s32 *, 0) = 0;
    FIELD(temp_v0, s32 *, 4) = 0;
    FIELD(temp_v0, s32 *, 8) = 0;
    FIELD(temp_v0, s32 *, 0xC) = 0;
    FIELD(temp_v0, s32 *, 0x10) = 0;
    FIELD(temp_v0, s32 *, 0x18) = 0;
    FIELD(temp_v0, s32 *, 0x68) = 0;
    FIELD(temp_v0, s32 *, 0x6C) = 0;
    FIELD(temp_v0, s32 *, 0x74) = 0;
    FIELD(temp_v0, s32 *, 0x70) = 0;
    D_8012765C = 0;
    FIELD(temp_v0, s32 *, 0x1C) = 0;
    FIELD(temp_v0, s32 *, 0x20) = 0;
    FIELD(temp_v0, s32 *, 0x24) = 0;
    FIELD(temp_v0, s32 *, 0x28) = 0;
    FIELD(temp_v0, s32 *, 0x2C) = 0;
    FIELD(temp_v0, s32 *, 0x30) = 0;
    FIELD(temp_v0, s32 *, 0x34) = 0;
    FIELD(temp_v0, s32 *, 0x38) = 0;
    FIELD(temp_v0, s32 *, 0x3C) = 0;
    FIELD(temp_v0, s32 *, 0x40) = 0;
    FIELD(temp_v0, s32 *, 0x44) = 0;
    FIELD(temp_v0, s32 *, 0x48) = 0;
    FIELD(temp_v0, s32 *, 0x4C) = 0;
    FIELD(temp_v0, s32 *, 0x50) = 0;
    FIELD(temp_v0, s32 *, 0x54) = 0;
    FIELD(temp_v0, s32 *, 0x58) = 0;
    FIELD(temp_v0, s32 *, 0x5C) = 0;
    FIELD(temp_v0, s32 *, 0x60) = 0;
    func_800579BC(func_8007A2A4(), D_80120A94);
}

INCLUDE_ASM("asm/tu/nonmatchings/tu", func_80125D10);

INCLUDE_ASM("asm/tu/nonmatchings/tu", func_801267B0);

INCLUDE_ASM("asm/tu/nonmatchings/tu", func_80126B0C);

INCLUDE_ASM("asm/tu/nonmatchings/tu", func_80126DB4);

INCLUDE_ASM("asm/tu/nonmatchings/tu", func_801270E4);

INCLUDE_ASM("asm/tu/nonmatchings/tu", func_80127388);

s32 func_80127490(void) {
    return D_8012765C;
}

void func_801274A0(void) {
    FIELD(D_80127660, s32 *, 0x14) = 0;
}

void func_801274B0(void) {
    FIELD(D_80127660, s32 *, 0x14) = 1;
}

void func_801274C4(void) {
    FIELD(D_80127660, s32 *, 0xC) = 0;
    FIELD(D_80127660, s32 *, 0x68) = (s32) (FIELD(D_80127660, s32 *, 0x68) + 1);
}

void func_801274E4(void) {
    func_8008B33C(FIELD(D_800A7C20, s16 *, 0), 0);
    FIELD(D_8009C064, s32 *, -0x10) = 0;
    D_8012765C = 0;
}

void func_80127520(s32 arg0) {
    u8 *ot;
    u8 *prim;

    prim = D_8009C08C;
    PACKET(prim, s32 *, 4) = 0x60000000;
    PACKET(prim, s32 *, 8) = 0;
    PACKET(prim, s32 *, 0xC) = 0xE00140;
    ot = D_8009C058 + ((arg0 * 4) + 0x70);
    addPrimFast(ot, prim, 3);
    D_8009C08C = prim + 0x10;
}

INCLUDE_ASM("asm/tu/nonmatchings/tu", func_80127578);

void func_801275C8(void *arg0) {
    func_8007A198(arg0, 0, (s32) func_801275FC, (s32) func_80127604, 0);
}

void func_801275FC(void) {
}

void func_80127604(void) {
    func_8006F448(D_8009C03C + 0x2BDC, 0, 0, 0);
}
