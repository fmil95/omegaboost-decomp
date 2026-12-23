#include "common.h"
#include "tu.h"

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
    Obj10 *prim;

    prim = D_8009C08C;
    PACKET(prim, s32 *, 4) = (s32) ((arg3 & 0xFFFFFF) | 0x40000000);
    PACKET(prim, s16 *, 8) = arg0;
    PACKET(prim, s16 *, 0xA) = arg1;
    prim->unkC = (s16) (arg0 + arg2);
    PACKET(prim, s16 *, 0xE) = arg1;
    ot = D_8009C058;
    addPrimFast(ot + 0x78, prim, 3);
    D_8009C08C = (u8 *) prim + 0x10;
}

void func_80121220(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 *ot;
    Obj10 *prim;

    prim = D_8009C08C;
    PACKET(prim, s32 *, 4) = (s32) ((arg3 & 0xFFFFFF) | 0x40000000);
    prim->unk8 = arg0;
    prim->unkA = arg1;
    prim->unkC = arg0;
    prim->unkE = (s16) (arg1 + arg2);
    ot = D_8009C058;
    addPrimFast(ot + 0x78, prim, 3);
    D_8009C08C = (u8 *) prim + 0x10;
}

void func_80121280(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 *ot;
    Obj10 *prim;

    prim = D_8009C08C;
    PACKET(prim, s32 *, 4) = (s32) ((arg2 & 0xFFFFFF) | 0x60000000);
    PACKET(prim, s32 *, 8) = arg0;
    PACKET(prim, s32 *, 0xC) = arg1;
    ot = D_8009C058 + ((arg3 * 4) + 0x70);
    addPrimFast(ot, prim, 3);
    D_8009C08C = (u8 *) prim + 0x10;
}

void func_801212E0(s32 arg0) {
    u8 *ot;
    Obj10 *prim;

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
    D_8009C08C = (u8 *) prim + 0x10;
}

INCLUDE_ASM("asm/tu/nonmatchings/tu", func_80121384);

INCLUDE_ASM("asm/tu/nonmatchings/tu", func_801213DC);

INCLUDE_ASM("asm/tu/nonmatchings/tu", func_80121524);

void func_801217FC(s32 arg0) {
    func_8005D88C(arg0 + 0x18, 0x3A4000FF, 0x3A100040, 0x600);
}

void func_80121830(TuObj_80121F40 *arg0) {
    void *temp_s1;
    Obj38 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(Obj38), func_80121910, func_80121A44, func_80121A6C);
    temp_s1 = (u8 *) temp_v0 + 0x14;
    func_8007129C(temp_s1, (s32) D_801202E0, 1, (s32) D_801202F0, 1);
    temp_v0->unk24 = D_80120510;
    temp_v0->unk0 = 3;
    temp_v0->unk1 = 0;
    temp_v0->unk2 = 0;
    temp_v0->unk3 = 0;
    temp_v0->unk4 = 0;
    temp_v0->unk6 = 0;
    temp_v0->unk8 = 0;
    temp_v0->unkC = 0;
    temp_v0->unk10 = temp_s1;
    temp_v0->unk28 = 1;
    temp_v0->unk2C = (s32) FIELD(temp_v0->unk24, s32 *, 4);
    temp_v0->unk30 = 0;
    temp_v0->unk34 = 0;
    D_8009C030->unk4C = 0x300;
    D_8009C030->unk48 = temp_s1;
    func_8003AB8C();
}

void func_80121910(Obj38 *arg0) {
    s32 (*temp_v0_2)(void *);
    s32 temp_v0;
    s32 temp_v0_3;
    s32 temp_v1;
    s32 temp_v1_2;
    TuObj_80121910 *temp_s1;
    if (arg0->unk34 == 0) {
        temp_v0 = arg0->unk30;
        if (temp_v0 == 0) {
            temp_v1 = arg0->unk2C;
            if (((temp_v1 > 0) && (FIELD(D_8009C064, s32 *, 0x3C) >= temp_v1)) || ((temp_v1 < 0) && (TASK(arg0)->children == 0))) {
                temp_s1 = (arg0->unk28 * 8) + *(s32 *) &arg0->unk24;
                temp_v0_2 = FIELD(temp_s1, s32 (**)(void *), 0);
                if (temp_v0_2 == NULL) {
                    arg0->unk30 = 0xB4;
                } else {
                    temp_v0_2(arg0);
                    temp_v1_2 = temp_s1->unk4;
                    if (temp_v1_2 < 0) {
                        arg0->unk2C = temp_v1_2;
                    } else {
                        arg0->unk2C = (s32) (arg0->unk2C + temp_v1_2);
                    }
                    arg0->unk28 = (s32) (arg0->unk28 + 1);
                }
            }
        } else {
            temp_v0_3 = temp_v0 - 1;
            arg0->unk30 = temp_v0_3;
            if (temp_v0_3 == 0) {
                func_80122128();
                arg0->unk34 = 1;
            }
        }
        arg0->unk1 = 0;
        if (!(arg0->unk2 & 2)) {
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
    D_8009C030->unk48 = 0;
    D_8009C030->unk4C = 0;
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
    D_8009C030->unk4C = (s32) (D_8009C030->unk4C + 0x100);
}

INCLUDE_ASM("asm/tu/nonmatchings/tu", func_80121F40);

void func_801220C4(void *arg0) {
    TuObj_80121F40 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(TuObj_80121F40), func_80121F40, func_8012217C, 0);
    D_8012764C = temp_v0;
    temp_v0->unk0 = 0;
    temp_v0->unk4 = 0;
    temp_v0->unk8 = 0;
    temp_v0->unkC = 0;
    temp_v0->unk10 = 0;
    temp_v0->unk14 = 0;
    temp_v0->unk18 = 0;
    temp_v0->unk1C = 0;
    func_80121830(temp_v0);
}

void func_80122128(void) {
    D_8012764C->unk14 = 1;
}

void func_8012213C(void) {
    D_8012764C->unk1C = (s32) (D_8012764C->unk1C + 1);
}

void func_8012215C(void) {
    D_8012764C->unk18 = (s32) (D_8012764C->unk18 + 1);
}

INCLUDE_ASM("asm/tu/nonmatchings/tu", func_8012217C);

void func_80122264(TuObj_80122264 *arg0) {
    Vec3 unused;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v1;

    temp_v1 = arg0->unk8;
    switch (temp_v1) {
    case 0:
        arg0->unk8 = 1;
        arg0->unk0 = 0;
        arg0->unkC = 0x96;
    case 1:
        temp_v0 = arg0->unkC - 1;
        arg0->unkC = temp_v0;
        if (temp_v0 < 0) {
            arg0->unk10 = 0;
            arg0->unk8 = (s32) (arg0->unk8 + 1);
            func_801274A0();
            func_80122564((s32) arg0);
            return;
        }
        return;
    case 2:
        arg0->unk10 = (s32) (arg0->unk10 + 1);
        if (D_80127650->unk14 != 0) {
            arg0->unkC = 0x258;
            arg0->unk4 = 1;
            arg0->unk8 = (s32) (arg0->unk8 + 1);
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
        temp_v0_2 = arg0->unkC - 1;
        arg0->unkC = temp_v0_2;
        if (((temp_v0_2 < 0x23A) && (D_8009C593 & 0x90) && !(D_8009C5A3 & 0x90)) || (arg0->unkC < 0)) {
            func_801274C4();
        }
        break;
    }
}

INCLUDE_ASM("asm/tu/nonmatchings/tu", func_801223D4);

void func_80122564(void *arg0) {
    TuObj_80122564 *ptr;
    Vec3 *ptr2;
    void *temp_a1;
    TuObj_801226EC *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(TuObj_801226EC), func_801226EC, func_801230A4, func_8012346C);
    func_8006730C(temp_v0, (*(void **) &D_8009C03C));
    temp_v0->unk10 = 0;
    temp_v0->unk14 = 0;
    temp_v0->unk18 = 0;
    temp_v0->unk1C = 0;
    temp_v0->unk20 = 0;
    temp_v0->unk24 = 0;
    ptr = D_8009C064;
    ptr2 = D_80120700;
    temp_v0->unk28 = (s32) (ptr2->x + ptr->unk34);
    temp_a1 = &temp_v0->unk28;
    temp_v0->unk2C = (s32) (ptr2->y + ptr->unk38);
    temp_v0->unk30 = (s32) (ptr2->z + ptr->unk3C);
    temp_v0->unk34 = 0;
    temp_v0->unk38 = 0;
    temp_v0->unk3C = 0;
    temp_v0->unk40 = 0;
    temp_v0->unk44 = 0;
    temp_v0->unk48 = 0;
    temp_v0->unk4C = 0;
    temp_v0->unk50 = 0;
    temp_v0->unk54 = 0;
    temp_v0->unk58 = 1;
    temp_v0->unk59 = 0;
    temp_v0->unk5A = 0;
    temp_v0->unk5B = 0;
    temp_v0->unk5C = 0;
    temp_v0->unk5E = 0;
    temp_v0->unk60 = 0;
    temp_v0->unk64 = 0;
    temp_v0->unk68 = temp_a1;
    temp_v0->unk6C = 0x400;
    temp_v0->unk70 = 1;
    temp_v0->unk74 = 4;
    temp_v0->unk75 = 0;
    temp_v0->unk76 = 0;
    temp_v0->unk77 = 0;
    temp_v0->unk80 = 0;
    temp_v0->unk84 = temp_a1;
    temp_v0->unk88 = 0xA000;
    temp_v0->unk8C = -0x424;
    temp_v0->unk90 = 0x10;
    temp_v0->unk94 = temp_v0;
    temp_v0->unk9C = 0;
    temp_v0->unk98 = 0;
    temp_v0->unkA0 = 0;
    temp_v0->unkA4 = 0;
    temp_v0->unkAC = 1;
    temp_v0->unkB0 = 1;
    func_8003B7A8((u8 *) temp_v0 + 0xB4, (s32) temp_a1, 0x1000);
    temp_v0->unkC4 = 0x3E8;
    temp_v0->unkC8 = 0;
    temp_v0->unkCC = 0;
    func_80049080((s32) temp_v0, temp_v0->unkC4, 0);
}

INCLUDE_ASM("asm/tu/nonmatchings/tu", func_801226EC);

INCLUDE_ASM("asm/tu/nonmatchings/tu", func_801230A4);

void func_8012341C(void *arg0) {
    TuObj_80122264 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(TuObj_80122264), func_80122264, func_801223D4, 0);
    temp_v0->unk0 = 0;
    temp_v0->unk4 = 0;
    temp_v0->unk8 = 0;
    temp_v0->unkC = 0;
    temp_v0->unk10 = 0;
    temp_v0->unk14 = 0;
    D_80127650 = temp_v0;
}

void func_8012346C(TuObj_8012346C *arg0) {
    s32 tmp;

    arg0->unk75 = 0;
    tmp = arg0->unk98;
    D_800A7EFC->unk14 = (s32) (D_800A7EFC->unk14 - (tmp - arg0->unkA4));
    arg0->unk76 = (u8) (arg0->unk76 | 2);
    arg0->unk9C = 0;
    arg0->unk98 = 0;
    arg0->unkA0 = 0;
    arg0->unkA4 = 0;
    if (isLinked(((u8 *) arg0 + 0xB4))) {
        func_8003B7D8((u8 *) arg0 + 0xB4);
    }
}

void func_80123514(TuObj_80123514 *arg0) {
    Vec3 unused;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v1;

    temp_v1 = arg0->unk8;
    switch (temp_v1) {
    case 0:
        arg0->unk8 = 1;
        arg0->unk0 = 0;
        arg0->unkC = 0x96;
    case 1:
        temp_v0 = arg0->unkC - 1;
        arg0->unkC = temp_v0;
        if (temp_v0 < 0) {
            arg0->unk10 = 0;
            arg0->unk8 = (s32) (arg0->unk8 + 1);
            func_80123810();
            func_801274A0();
            return;
        }
        return;
    case 2:
        arg0->unk10 = (s32) (arg0->unk10 + 1);
        if (D_80127654->unk14 <= 0) {
            arg0->unkC = 0x258;
            arg0->unk4 = 1;
            arg0->unk8 = (s32) (arg0->unk8 + 1);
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
        temp_v0_2 = arg0->unkC - 1;
        arg0->unkC = temp_v0_2;
        if (((temp_v0_2 < 0x23A) && (D_8009C593 & 0x90) && !(D_8009C5A3 & 0x90)) || (arg0->unkC < 0)) {
            func_801274C4();
        }
        break;
    }
}

INCLUDE_ASM("asm/tu/nonmatchings/tu", func_80123680);

void func_80123810(void *arg0) {
    s32 tmp;
    u8 *var_s1;
    s32 var_s2;
    TuObj_80123954 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(TuObj_80123954), func_80123954, func_80123A4C, func_80124A10);
    temp_v0->unk10 = 0;
    temp_v0->unk14 = 0;
    temp_v0->unk18 = 0;
    temp_v0->unk1C = 0;
    temp_v0->unk20 = 0;
    temp_v0->unk24 = 0;
    tmp = FIELD(D_8009C064, s32 *, 0x34);
    temp_v0->unk28 = (s32) (FIELD(D_8012083C, s32 *, 0) + tmp);
    temp_v0->unk2C = (s32) (FIELD(D_8012083C, s32 *, 4) + FIELD(D_8009C064, s32 *, 0x38));
    temp_v0->unk30 = (s32) (FIELD(D_8012083C, s32 *, 8) + FIELD(D_8009C064, s32 *, 0x3C));
    temp_v0->unk34 = 0;
    temp_v0->unk38 = 0;
    temp_v0->unk3C = 0;
    temp_v0->unk40 = 0;
    temp_v0->unk44 = 0;
    temp_v0->unk48 = 0;
    temp_v0->unk4C = 0;
    temp_v0->unk50 = 0;
    temp_v0->unk54 = 0;
    temp_v0->unk58 = 1;
    temp_v0->unk59 = 0;
    temp_v0->unk5A = 0;
    temp_v0->unk5B = 0;
    temp_v0->unk5C = 0;
    temp_v0->unk5E = 0;
    temp_v0->unk60 = 0;
    temp_v0->unk64 = 0;
    temp_v0->unk68 = (&temp_v0->unk28);
    temp_v0->unk6C = 0x2800;
    temp_v0->unk70 = 0;
    func_8003B7A8((u8 *) temp_v0 + 0x74, (&temp_v0->unk28), 0x6000);
    var_s1 = D_801207A4;
    for (var_s2 = 0; var_s2 < 6; var_s2++) {
        func_80123D78((s32) temp_v0, var_s1, &temp_v0->unk28, var_s2);
        var_s1 += 0xC;
    }
}

void func_80123954(TuObj_80123954 *arg0) {
    void *box;
    Obj14 *list;
    s32 temp_v0;

    if (arg0->unk59 == 2) {
        func_800735E0((s32) arg0, arg0->unk60, D_80120848);
        playSoundAtB(&arg0->unk28, 1, (s32) (D_8009C018 + 4));
        temp_v0 = (s32) D_8009C018 + 1;
        D_8009C018 = temp_v0;
        if (temp_v0 >= 3) {
            D_8009C018 = 0;
        }
    }
    box = &arg0->unk58;
    arg0->unk59 = 0U;
    if (!(arg0->unk5A & 2)) {
        list = D_800A7EF8;
        arg0->unk64 = list->unkC;
        list->unkC = (s32) box;
    }
}

INCLUDE_ASM("asm/tu/nonmatchings/tu", func_80123A4C);

void func_80123D78(void *arg0, Vec3 *arg1, Vec3 *arg2, s32 arg3) {
    void *temp_a0;
    TuObj_80123F20 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(TuObj_80123F20), func_80123F20, func_80124660, func_80124A70);
    func_8006730C(temp_v0, (*(void **) &D_8009C03C));
    temp_v0->unk10 = 0;
    temp_v0->unk14 = 0;
    temp_v0->unk18 = 0;
    temp_v0->unk1C = 0;
    temp_v0->unk20 = 0;
    temp_v0->unk24 = 0;
    temp_v0->unk28 = (s32) (arg1->x + arg2->x);
    temp_v0->unk2C = (s32) (arg1->y + arg2->y);
    temp_v0->unk30 = (s32) (arg1->z + arg2->z);
    temp_v0->unk34 = 0;
    temp_v0->unk38 = 0;
    temp_v0->unk3C = 0;
    temp_v0->unk40 = 0;
    temp_v0->unk44 = 0;
    temp_v0->unk48 = 0;
    temp_v0->unk4C = 0;
    temp_v0->unk50 = 0;
    temp_v0->unk54 = 0;
    func_80078014((u8 *) temp_v0 + 0x58, &temp_v0->unk4C);
    temp_a0 = &temp_v0->unk28;
    temp_v0->unk78 = 1;
    temp_v0->unk79 = 0;
    temp_v0->unk7A = 0;
    temp_v0->unk7B = 0;
    temp_v0->unk7C = 0;
    temp_v0->unk7E = 0;
    temp_v0->unk80 = 0;
    temp_v0->unk84 = 0;
    temp_v0->unk88 = temp_a0;
    temp_v0->unk8C = 0x400;
    temp_v0->unk90 = 1;
    temp_v0->unk94 = 4;
    temp_v0->unk95 = 0;
    temp_v0->unk96 = 0;
    temp_v0->unk97 = 0;
    temp_v0->unkA0 = 0;
    temp_v0->unkA4 = temp_a0;
    temp_v0->unkA8 = 0xA000;
    temp_v0->unkAC = -0x424;
    temp_v0->unkB0 = 1;
    temp_v0->unkB4 = temp_v0;
    temp_v0->unkBC = 0;
    temp_v0->unkB8 = 0;
    temp_v0->unkC0 = 0;
    temp_v0->unkC4 = 0;
    temp_v0->unkCC = 1;
    temp_v0->unkD0 = 1;
    temp_v0->unk6C = temp_v0->unk28;
    temp_v0->unk70 = temp_v0->unk2C;
    temp_v0->unk74 = temp_v0->unk30;
    temp_v0->unkD4 = arg3;
    temp_v0->unkD8 = 0x19;
    temp_v0->unkDC = 0;
    temp_v0->unkE0 = 0;
}

INCLUDE_ASM("asm/tu/nonmatchings/tu", func_80123F20);

INCLUDE_ASM("asm/tu/nonmatchings/tu", func_80124660);

void func_801249B8(void *arg0) {
    TuObj_80123514 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(TuObj_80123514), func_80123514, func_80123680, 0);
    D_80127654 = temp_v0;
    temp_v0->unk0 = 0;
    temp_v0->unk4 = 0;
    temp_v0->unk8 = 0;
    temp_v0->unkC = 0;
    temp_v0->unk10 = 0;
    temp_v0->unk14 = 6;
}

void func_80124A10(void *arg0) {
    if (isLinked(arg0 + 0x74)) {
        func_8003B7D8(arg0 + 0x74);
    }
}

void func_80124A70(TuObj_80124A70 *arg0) {
    s32 tmp;

    arg0->unk95 = 0;
    tmp = arg0->unkB8;
    D_800A7EFC->unk14 = (s32) (D_800A7EFC->unk14 - (tmp - arg0->unkC4));
    arg0->unkBC = 0;
    arg0->unkB8 = 0;
    arg0->unkC0 = 0;
    arg0->unkC4 = 0;
    arg0->unk96 = (u8) (arg0->unk96 | 2);
}

INCLUDE_ASM("asm/tu/nonmatchings/tu", func_80124AB4);

INCLUDE_ASM("asm/tu/nonmatchings/tu", func_80124C7C);

void func_80124E0C(void *arg0, Vec3 *arg1) {
    void *temp_a1;
    TuObj_80124F88 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(TuObj_80124F88), func_80124F88, func_80125740, func_80125B10);
    func_8006730C(temp_v0, (*(void **) &D_8009C03C));
    temp_v0->unk10 = 0;
    temp_v0->unk14 = 0;
    temp_v0->unk18 = 0;
    temp_v0->unk1C = 0;
    temp_v0->unk20 = 0;
    temp_v0->unk24 = 0;
    temp_v0->unk28 = (s32) (arg1->x + FIELD(D_8009C064, s32 *, 0x34));
    temp_a1 = &temp_v0->unk28;
    temp_v0->unk2C = (s32) (arg1->y + FIELD(D_8009C064, s32 *, 0x38));
    temp_v0->unk30 = (s32) (arg1->z + FIELD(D_8009C064, s32 *, 0x3C));
    temp_v0->unk34 = 0;
    temp_v0->unk38 = 0;
    temp_v0->unk3C = 0;
    temp_v0->unk40 = 0;
    temp_v0->unk44 = 0;
    temp_v0->unk48 = 0;
    temp_v0->unk4C = 0;
    temp_v0->unk50 = 0;
    temp_v0->unk54 = 0;
    temp_v0->unk58 = arg1;
    temp_v0->unk5C = 1;
    temp_v0->unk5D = 0;
    temp_v0->unk5E = 0;
    temp_v0->unk5F = 0;
    temp_v0->unk60 = 0;
    temp_v0->unk62 = 0;
    temp_v0->unk64 = 0;
    temp_v0->unk68 = 0;
    temp_v0->unk6C = temp_a1;
    temp_v0->unk70 = 0x400;
    temp_v0->unk74 = 1;
    temp_v0->unk78 = 4;
    temp_v0->unk79 = 0;
    temp_v0->unk7A = 0;
    temp_v0->unk7B = 0;
    temp_v0->unk84 = 0;
    temp_v0->unk88 = temp_a1;
    temp_v0->unk8C = 0xA000;
    temp_v0->unk90 = -0x424;
    temp_v0->unk94 = 1;
    temp_v0->unk98 = temp_v0;
    temp_v0->unkA0 = 0;
    temp_v0->unk9C = 0;
    temp_v0->unkA4 = 0;
    temp_v0->unkA8 = 0;
    temp_v0->unkB0 = 1;
    temp_v0->unkB4 = 1;
    func_8003B7A8((u8 *) temp_v0 + 0xB8, (s32) temp_a1, 0x1000);
    temp_v0->unkC8 = 0x19;
    temp_v0->unkCC = 0;
    temp_v0->unkD0 = 0;
}

INCLUDE_ASM("asm/tu/nonmatchings/tu", func_80124F88);

INCLUDE_ASM("asm/tu/nonmatchings/tu", func_80125740);

void func_80125AB8(void *arg0) {
    TuObj_80124AB4 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(TuObj_80124AB4), func_80124AB4, func_80124C7C, 0);
    D_80127658 = temp_v0;
    temp_v0->unk0 = 0;
    temp_v0->unk4 = 0;
    temp_v0->unk8 = 0;
    temp_v0->unkC = 0;
    temp_v0->unk10 = 0;
    temp_v0->unk14 = 1;
}

void func_80125B10(TuObj_80125B10 *arg0) {
    s32 tmp;

    arg0->unk79 = 0;
    tmp = arg0->unk9C;
    D_800A7EFC->unk14 = (s32) (D_800A7EFC->unk14 - (tmp - arg0->unkA8));
    arg0->unk7A = (u8) (arg0->unk7A | 2);
    arg0->unkA0 = 0;
    arg0->unk9C = 0;
    arg0->unkA4 = 0;
    arg0->unkA8 = 0;
    if (isLinked(((u8 *) arg0 + 0xB8))) {
        func_8003B7D8((u8 *) arg0 + 0xB8);
    }
}

INCLUDE_ASM("asm/tu/nonmatchings/tu", func_80125BB8);

void func_80125C3C(void *arg0) {
    TuObj_80127578 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(TuObj_80127578), func_80127578, func_80126B0C, 0);
    D_80127660 = temp_v0;
    temp_v0->unk14 = 1;
    temp_v0->unk64 = 1;
    temp_v0->unk0 = 0;
    temp_v0->unk4 = 0;
    temp_v0->unk8 = 0;
    temp_v0->unkC = 0;
    temp_v0->unk10 = 0;
    temp_v0->unk18 = 0;
    temp_v0->unk68 = 0;
    temp_v0->unk6C = 0;
    temp_v0->unk74 = 0;
    temp_v0->unk70 = 0;
    D_8012765C = 0;
    temp_v0->unk1C = 0;
    temp_v0->unk20 = 0;
    temp_v0->unk24 = 0;
    temp_v0->unk28 = 0;
    temp_v0->unk2C = 0;
    temp_v0->unk30 = 0;
    temp_v0->unk34 = 0;
    temp_v0->unk38 = 0;
    temp_v0->unk3C = 0;
    temp_v0->unk40 = 0;
    temp_v0->unk44 = 0;
    temp_v0->unk48 = 0;
    temp_v0->unk4C = 0;
    temp_v0->unk50 = 0;
    temp_v0->unk54 = 0;
    temp_v0->unk58 = 0;
    temp_v0->unk5C = 0;
    temp_v0->unk60 = 0;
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
    D_80127660->unk14 = 0;
}

void func_801274B0(void) {
    D_80127660->unk14 = 1;
}

void func_801274C4(void) {
    D_80127660->unkC = 0;
    D_80127660->unk68 = (s32) (D_80127660->unk68 + 1);
}

void func_801274E4(void) {
    func_8008B33C(FIELD(D_800A7C20, s16 *, 0), 0);
    TASK(D_8009C064)->update = 0;
    D_8012765C = 0;
}

void func_80127520(s32 arg0) {
    u8 *ot;
    Obj10 *prim;

    prim = D_8009C08C;
    PACKET(prim, s32 *, 4) = 0x60000000;
    PACKET(prim, s32 *, 8) = 0;
    PACKET(prim, s32 *, 0xC) = 0xE00140;
    ot = D_8009C058 + ((arg0 * 4) + 0x70);
    addPrimFast(ot, prim, 3);
    D_8009C08C = (u8 *) prim + 0x10;
}

void func_80127578(s32 *arg0) {
    switch (*arg0) {
    case 0:
        func_80125D10();
        break;
    case 1:
    case 2:
    case 3:
    case 4:
        func_801267B0();
        break;
    }
}

void func_801275C8(void *arg0) {
    func_8007A198(arg0, 0, func_801275FC, func_80127604, 0);
}

void func_801275FC(void) {
}

void func_80127604(void) {
    func_8006F448(D_8009C03C + 0x2BDC, 0, 0, 0);
}
