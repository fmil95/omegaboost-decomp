#include "common.h"
#include "u7.h"

INCLUDE_ASM("asm/u7/nonmatchings/u7", func_80121EC4);

void func_80122098(void) {
    func_80067244(&D_801206C8, 0x12, D_8009C03C);
    setMainTask(func_80121EC4);
}

INCLUDE_ASM("asm/u7/nonmatchings/u7", func_801220F8);

void func_801221CC(void) {
    D_8012DE14 = 0;
    D_8012DE18 = 0;
    D_8012DE1C = D_8012072C;
    D_8012DE20 = D_8012072C;
    D_8012DE24 = D_8012072C;
}

s32 func_80122200(s32 arg0) {
    return D_8012DE20 & arg0;
}

s32 func_80122210(s32 arg0) {
    s32 ret = 0;
    if ((D_8012DE20 & arg0) && !(D_8012DE24 & arg0)) {
        ret = 1;
    }
    return ret;
}

INCLUDE_ASM("asm/u7/nonmatchings/u7", func_80122244);

INCLUDE_ASM("asm/u7/nonmatchings/u7", func_801224F4);

void func_80122A68(U7Obj_80122A68 *arg0) {
    func_8004B9D8(&arg0->unk24, 0x10, *arg0->unk24);
}

void func_80122A94(U7Obj_80122A94 *arg0) {
    func_8007A6BC(arg0->unk2C);
}

INCLUDE_ASM("asm/u7/nonmatchings/u7", func_80122AB8);

INCLUDE_ASM("asm/u7/nonmatchings/u7", func_80122BFC);

INCLUDE_ASM("asm/u7/nonmatchings/u7", func_80122D78);

INCLUDE_ASM("asm/u7/nonmatchings/u7", func_80122DC0);

INCLUDE_ASM("asm/u7/nonmatchings/u7", func_80123248);

INCLUDE_ASM("asm/u7/nonmatchings/u7", func_801236A4);

s32 func_80123B80(void) {
    return D_8012DE28;
}

void func_80123B90(U7Obj_80123B90 *arg0) {
    func_8007A6BC(arg0->unk8DC);
    func_8007A6BC(arg0->unk8F0);
    func_8007A6BC(arg0->unk904);
    func_8007A6BC(arg0->unk918);
    func_8007A6BC(arg0->unk92C);
}

INCLUDE_ASM("asm/u7/nonmatchings/u7", func_80123BEC);

INCLUDE_ASM("asm/u7/nonmatchings/u7", func_8012401C);

INCLUDE_ASM("asm/u7/nonmatchings/u7", func_8012505C);

INCLUDE_ASM("asm/u7/nonmatchings/u7", func_80125278);

INCLUDE_ASM("asm/u7/nonmatchings/u7", func_801254A4);

INCLUDE_ASM("asm/u7/nonmatchings/u7", func_80125838);

INCLUDE_ASM("asm/u7/nonmatchings/u7", func_80125AD4);

INCLUDE_ASM("asm/u7/nonmatchings/u7", func_80126308);

INCLUDE_ASM("asm/u7/nonmatchings/u7", func_80126958);

void func_80126FA8(U7Obj_80126FA8 *arg0) {
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s0_4;
    U7Obj_80126FA8b *temp_v0;

    if (arg0->unk138 == 0) {
        playSoundAtB(func_80123B80() + 0x34, 1, 0);
    }
    arg0->unk13C = 0;
    if (arg0->unk140 > 0) {
        arg0->unk140 = 0;
        arg0->unk134 = 0;
        arg0->unk150 = 0;
        arg0->unk144 = 0;
        arg0->unk148 = 0;
        arg0->unk14C = 0;
        temp_v0 = func_80123B80();
        temp_v0->unk3CC = 0;
        temp_v0->unk3BC = 0;
        temp_v0->unk3C0 = 0;
        temp_v0->unk3C4 = 0;
    }
    temp_s0 = func_80123B80();
    func_8005E150(temp_s0, func_80123B80() + 0x6E8, D_80121798, 6);
    temp_s0_2 = func_80123B80();
    func_8005E150(temp_s0_2, func_80123B80() + 0x730, D_80121798, 6);
    temp_s0_3 = func_80123B80();
    func_8005E150(temp_s0_3, func_80123B80() + 0x778, D_80121798, 6);
    temp_s0_4 = func_80123B80();
    func_8005E150(temp_s0_4, func_80123B80() + 0x7C0, D_80121798, 6);
    arg0->unk134 = 0;
    arg0->unkE0 = 0;
    arg0->unkE4 = 0;
    arg0->unkE8 = 0;
    arg0->unkEC = 0;
    arg0->unkF0 = 0;
    arg0->unkF4 = 0;
    arg0->unkF8 = 0;
    arg0->unkFC = 0;
    arg0->unk100 = 0;
    arg0->unk180 = 0;
    arg0->unk184 = 0;
}

void func_80127144(s32 arg0) {
    U7Obj_80127144 *gp0;
    s32 var_s0;
    U7Obj_80127144b *temp_a1;

    var_s0 = 0;
    do {
        temp_a1 = (var_s0 << 6) + arg0;
        temp_a1 = (u8 *) temp_a1 + 0x1AC;
        gp0 = D_800A7E90;
        if ((gp0->unk8 != 0) && (D_800A7D90 != 0) && (temp_a1->unk24 > 0)) {
            func_80065B0C(temp_a1->unk10, (u8 *) temp_a1 + 0x34);
        }
        var_s0 += 1;
    } while (var_s0 < 6);
}

void func_801271E0(U7Obj_801271E0 *arg0) {
    U7Obj_801271E0b *temp_v0;

    if (arg0->unk140 > 0) {
        arg0->unk140 = 0;
        arg0->unk134 = 0;
        arg0->unk150 = 0;
        arg0->unk144 = 0;
        arg0->unk148 = 0;
        arg0->unk14C = 0;
        temp_v0 = func_80123B80();
        temp_v0->unk3CC = 0;
        temp_v0->unk3BC = 0;
        temp_v0->unk3C0 = 0;
        temp_v0->unk3C4 = 0;
    }
}

void func_80127234(U7Obj_80127234 *arg0) {
    s32 temp_v0;
    s32 temp_v1;

    arg0->unk15C = arg0->unk158;
    arg0->unk158 = 0;
    arg0->unk160 = 0;
    if ((arg0->unk158 == 0) && (arg0->unk15C != 0)) {
        arg0->unk164 = 1;
    } else {
        arg0->unk164 = 0;
    }
    arg0->unk16C = arg0->unk168;
    arg0->unk168 = 0;
    arg0->unk170 = 0;
}

INCLUDE_ASM("asm/u7/nonmatchings/u7", func_80127278);

INCLUDE_ASM("asm/u7/nonmatchings/u7", func_801273FC);

INCLUDE_ASM("asm/u7/nonmatchings/u7", func_80127578);

INCLUDE_ASM("asm/u7/nonmatchings/u7", func_801276B0);

void func_8012782C(void *arg0, s32 arg1) {
    s32 temp_a0;
    s32 temp_a2;
    void *temp_s0;

    pushTranslate((arg1 * 8) + D_80121870);
    rotateMatrix(arg0 + 0x1C);
    func_8006ACD4(FIELD(arg0, s32 *, 0), 1);
    popMatrix();
}

void func_801279D8(void *arg0) {
    s32 temp_a0;
    s32 temp_a0_2;
    void *temp_s0;

    pushTranslate(arg0 + 0x28);
    rotateMatrix(arg0 + 0x1C);
    func_8006ACD4(FIELD(arg0, s32 *, 0), 1);
    popMatrix();
}

INCLUDE_ASM("asm/u7/nonmatchings/u7", func_80127B78);

void func_80127D4C(void *arg0) {
    s32 temp_a0;
    s32 temp_a0_2;
    void *temp_s0;

    pushTranslate(arg0 + 0x28);
    rotateMatrix(arg0 + 0x1C);
    func_8006ACD4(FIELD(arg0, s32 *, 0), 1);
    popMatrix();
}

INCLUDE_ASM("asm/u7/nonmatchings/u7", func_80127EEC);

INCLUDE_ASM("asm/u7/nonmatchings/u7", func_80128260);

INCLUDE_ASM("asm/u7/nonmatchings/u7", func_80128764);

INCLUDE_ASM("asm/u7/nonmatchings/u7", func_8012887C);

INCLUDE_ASM("asm/u7/nonmatchings/u7", func_80128974);

INCLUDE_ASM("asm/u7/nonmatchings/u7", func_80128A74);

INCLUDE_ASM("asm/u7/nonmatchings/u7", func_80128B38);

INCLUDE_ASM("asm/u7/nonmatchings/u7", func_80128C8C);

INCLUDE_ASM("asm/u7/nonmatchings/u7", func_80128DE8);

void func_801290E4(U7Obj_801290E4 *arg0) {
    arg0->unk50 = (s32) (arg0->unk50 + 0xFE480000);
    arg0->unk10C = (s32) (arg0->unk10C + 0xFB3C0000);
    arg0->unk110 = (s32) (arg0->unk110 + 0xFCB80000);
    arg0->unk144 = (s32) (arg0->unk144 + 0xFF380000);
    arg0->unk16C = (s32) (arg0->unk16C + 0xFEAC0000);
    arg0->unk19C = (s32) (arg0->unk19C + 0xF00000);
    arg0->unk1A0 = (s32) (arg0->unk1A0 + 0xFDE40000);
    arg0->unk1CC = (s32) (arg0->unk1CC + 0xF5880000);
    arg0->unk1D0 = (s32) (arg0->unk1D0 + 0xF1500000);
    arg0->unk1FC = (s32) (arg0->unk1FC + 0xEEE40000);
    arg0->unk200 = (s32) (arg0->unk200 + 0x0BE00000);
    arg0->unk28C = (s32) (arg0->unk28C + 0xE7500000);
    arg0->unk290 = (s32) (arg0->unk290 + 0xB40000);
}

INCLUDE_ASM("asm/u7/nonmatchings/u7", func_801291B8);

INCLUDE_ASM("asm/u7/nonmatchings/u7", func_8012928C);

INCLUDE_ASM("asm/u7/nonmatchings/u7", func_80129484);

INCLUDE_ASM("asm/u7/nonmatchings/u7", func_80129644);

INCLUDE_ASM("asm/u7/nonmatchings/u7", func_80129844);

INCLUDE_ASM("asm/u7/nonmatchings/u7", func_80129A70);

INCLUDE_ASM("asm/u7/nonmatchings/u7", func_80129C3C);

INCLUDE_ASM("asm/u7/nonmatchings/u7", func_80129E08);

INCLUDE_ASM("asm/u7/nonmatchings/u7", func_80129FC0);

void func_8012A208(void) {
    U7Obj_8012A208 *temp_v0;

    temp_v0 = func_80123B80();
    temp_v0->unk7EC = 1;
    func_8012D4C8(func_80123B80(), (u8 *) temp_v0 + 0x3EC, (u8 *) temp_v0 + 0x410);
    func_8012D4C8(func_80123B80(), NULL, (u8 *) temp_v0 + 0x638);
    func_8012D4C8(func_80123B80(), NULL, (u8 *) temp_v0 + 0x650);
    func_8012D4C8(func_80123B80(), NULL, (u8 *) temp_v0 + 0x668);
    func_8012D4C8(func_80123B80(), (u8 *) temp_v0 + 0x524, (u8 *) temp_v0 + 0x548);
    func_8012D4C8(func_80123B80(), (u8 *) temp_v0 + 0x584, (u8 *) temp_v0 + 0x5A8);
    func_8012D4C8(func_80123B80(), (u8 *) temp_v0 + 0x5B4, (u8 *) temp_v0 + 0x5D8);
    func_8012D4C8(func_80123B80(), (u8 *) temp_v0 + 0x5E4, (u8 *) temp_v0 + 0x608);
    func_8012D4C8(func_80123B80(), (u8 *) temp_v0 + 0x674, (u8 *) temp_v0 + 0x698);
    func_8012D4C8(func_80123B80(), (u8 *) temp_v0 + 0x704, (u8 *) temp_v0 + 0x728);
    func_8012D4C8(func_80123B80(), (u8 *) temp_v0 + 0x794, (u8 *) temp_v0 + 0x7B8);
}

INCLUDE_ASM("asm/u7/nonmatchings/u7", func_8012A338);

void func_8012B608(void *arg0) {
    s32 *temp_s1;
    s32 *temp_s1_2;

    func_8012782C(arg0 + 0x78, 0);
    func_801279D8(arg0 + 0xA8);
    func_801279D8(arg0 + 0xD8);
    func_8012782C(arg0 + 0x48, 7);
    func_80127D4C(arg0);
    func_801279D8(arg0 + 0x108);
    func_801279D8(arg0 + 0x168);
    func_801279D8(arg0 + 0x1C8);
    func_801279D8(arg0 + 0x138);
    func_801279D8(arg0 + 0x198);
    func_801279D8(arg0 + 0x1F8);
    temp_s1 = arg0 + 0xC4;
    func_80127B78(arg0 + 0x228, temp_s1);
    func_80127B78(arg0 + 0x258, temp_s1);
    temp_s1_2 = arg0 + 0xF4;
    func_80127B78(arg0 + 0x240, temp_s1_2);
    func_80127B78(arg0 + 0x270, temp_s1_2);
    func_80127D4C(arg0 + 0x288);
    func_80127D4C(arg0 + 0x2D0);
    func_80127D4C(arg0 + 0x318);
    func_80127D4C(arg0 + 0x360);
    func_80127D4C(arg0 + 0x3A8);
}

INCLUDE_ASM("asm/u7/nonmatchings/u7", func_8012B6F0);

void func_8012C220(void) {
    s32 temp_s0;
    U7Obj_8012C220 *temp_v0;

    temp_s0 = func_80123B80();
    temp_v0 = func_80123B80();
    temp_v0->unk104 = (s32) (temp_v0->unk104 + 0xF81948B1);
    FIELD(temp_s0, s32 *, 0x464) = (s32) (FIELD(temp_s0, s32 *, 0x464) + 0x05A00000);
    FIELD(temp_s0, s32 *, 0x494) = (s32) (FIELD(temp_s0, s32 *, 0x494) + 0x07E6B74F);
    FIELD(temp_s0, s32 *, 0x4C4) = (s32) (FIELD(temp_s0, s32 *, 0x4C4) + 0x07E6B74F);
}

INCLUDE_ASM("asm/u7/nonmatchings/u7", func_8012C28C);

void func_8012C580(U7Obj_8012C580 *arg0) {
    arg0->unk70 = 0;
    arg0->unk74 = 0;
    arg0->unk78 = 0;
    arg0->unk7C = 0;
    arg0->unk80 = 0;
    arg0->unk84 = 0;
    arg0->unk88 = 0;
    arg0->unk8C = 0;
    arg0->unk90 = 0;
    arg0->unk94 = 0;
    arg0->unk98 = 0;
}

void func_8012C5B0(U7Obj_8012C5B0 *arg0) {
    u8 *ptr = (u8 *) &D_800A7EE0;
    s32 temp_s0;
    if ((arg0->unk84 != 0) && (arg0->unk80 == 0)) {
        temp_s0 = FIELD((FIELD(ptr, s32 *, 0) * 4) + D_80012FB4, s32 *, 0);
        func_8005D88C(func_80123B80() + 0x6A0, temp_s0, 0x3A000000, 0x200);
    }
}

INCLUDE_ASM("asm/u7/nonmatchings/u7", func_8012C620);

INCLUDE_ASM("asm/u7/nonmatchings/u7", func_8012C8BC);

void func_8012CFA4(U7Obj_8012CFA4b *arg0) {
    U7Obj_8012CFA4 *ptr = D_800A7DC0;
    s32 var_s0;
    s32 var_s1;
    U7Obj_8012CFA4bb *temp_v0;
    U7Obj_8012CFA4bbbb *temp_v0_2;
    U7Obj_8012CFA4bbb *temp_v0_3;
    var_s1 = 0;
    ptr->unk8 = 0;
    ptr->unkC = 0;
    var_s0 = 0;
    arg0->unkCC = 0;
    arg0->unkD0 = 0;
    func_8007A6BC(arg0->unk1C);
    do {
        func_8007A6BC(FIELD((void *) (var_s0 + (s32) arg0), s32 *, 0x34));
        var_s0 += 0x14;
        var_s1++;
    } while (var_s1 < 5);
    arg0->unkCC = 0;
    if (FIELD(func_80123B80(), s32 *, 0x8CC) == 0) {
        temp_v0 = func_80123B80();
        temp_v0->unk108 = (s32) (temp_v0->unk108 + 0x2781948B);
        FIELD(func_80123B80(), s32 *, 0x13C) = 0x2D;
    }
    temp_v0_2 = func_80123B80();
    temp_v0_2->unk3CC = 0;
    temp_v0_2->unk3BC = 0;
    temp_v0_2->unk3C0 = 0;
    temp_v0_2->unk3C4 = 0;
    temp_v0_3 = func_80123B80();
    temp_v0_3->unk128 = 0;
    temp_v0_3->unk138 = 0;
}

void func_8012D080(U7Obj_8012D080 *arg0) {
    s32 **temp_a0;
    s32 var_s0;
    s32 var_s1;
    void *var_a0;

    if (arg0->unk0 > 0) {
        func_8004B9D8(&arg0->unk14, arg0->unk28, *arg0->unk14);
    } else {
        func_8005D88C(func_80123B80() + 0x34, 0x3AFF8020, 0x3A000000, arg0->unk28);
    }
    var_s1 = 0;
    if (arg0->unkD0 != 0) {
        var_s0 = 0;
        do {
            s32 p = var_s0 + (s32) arg0;
            p += 0x2C;
            func_8004B9D8(p, 0xC, **(s32 **) p);
            var_s0 += 0x14;
            var_s1++;
        } while (var_s1 < 5);
    }
}

INCLUDE_ASM("asm/u7/nonmatchings/u7", func_8012D13C);

void func_8012D490(s32 *arg0) {
    s32 tmp;
    U7Obj_8012D490 *ptr;

    *arg0 = 0x96;
    tmp = (func_80123B80() + 0x34);
    FIELD((ptr = D_800A7DC0), s32 *, 8) = (s32) tmp;
    ptr->unkC = 0;
}

INCLUDE_ASM("asm/u7/nonmatchings/u7", func_8012D4C8);

INCLUDE_ASM("asm/u7/nonmatchings/u7", func_8012D63C);

void func_8012D714(void *arg0) {
    s32 var_t3;
    u32 temp_a0;
    u32 temp_a0_2;
    u32 temp_a1;
    u32 temp_a2;
    u32 temp_v0_2;
    void *temp_v0;

    temp_v0 = func_8007A104(arg0, 0x288, (s32) func_8012D868, (s32) func_8012DAF0, 0);
    D_8012DE2C = temp_v0;
    for (var_t3 = 0; var_t3 < 0x10; var_t3++) {
        temp_a1 = nextRandom();
        temp_a2 = nextRandom();
        FIELD((temp_v0 + var_t3 * 0x28), s32 *, 0xC) = 0;
        FIELD((temp_v0 + var_t3 * 0x28), s32 *, 0x10) = 0;
        FIELD((temp_v0 + var_t3 * 0x28), s32 *, 0x14) = 0;
        FIELD((temp_v0 + var_t3 * 0x28), s32 *, 0x18) = 0;
        FIELD((temp_v0 + var_t3 * 0x28), s32 *, 0x1C) = 0;
        temp_a0 = nextRandom();
        FIELD((temp_v0 + var_t3 * 0x28), u32 *, 0) = (u32) (temp_a1 >> 0x12);
        temp_v0_2 = nextRandom();
        FIELD((temp_v0 + var_t3 * 0x28), u32 *, 4) = (u32) (temp_a2 >> 0x12);
        FIELD((temp_v0 + var_t3 * 0x28), s32 *, 8) = (s32) ((temp_a0 >> 0x15) + 0x1400);
        FIELD((temp_v0 + var_t3 * 0x28), s32 *, 0x20) = (s32) ((temp_v0_2 >> 0x10) << 0x10);
        temp_a0_2 = nextRandom();
        FIELD((temp_v0 + var_t3 * 0x28), s32 *, 0x24) = (s32) ((s32) ((temp_a0_2 >> 0x10) * 0x2D) >> 0xF);
    }
    FIELD(temp_v0, s32 *, 0x280) = 0;
    FIELD(temp_v0, s32 *, 0x284) = 0;
}

INCLUDE_ASM("asm/u7/nonmatchings/u7", func_8012D868);

INCLUDE_ASM("asm/u7/nonmatchings/u7", func_8012DAF0);

void func_8012DC00(void) {
    if (D_8012DE2C != NULL) {
        TASK(D_8012DE2C)->update = 0;
    }
}

INCLUDE_ASM("asm/u7/nonmatchings/u7", func_8012DC20);

INCLUDE_ASM("asm/u7/nonmatchings/u7", func_8012DD08);

void func_8012DD4C(void) {
}

void func_8012DD54(void *arg0, ObjC_9 *arg1) {
    Vec3 sp10;

    sp10.x = arg1->unk0;
    sp10.y = 0;
    sp10.z = arg1->unk8;
    func_80073720(arg0, &sp10, D_80121D30);
}

void func_8012DD90(void *arg0) {
    func_80071624(arg0, D_80121EA4);
}

void func_8012DDB4(void *arg0) {
    func_80063C5C(arg0, 0x96);
}

void func_8012DDD4(void *arg0) {
    func_8012D714(arg0);
}

void func_8012DDF4(void) {
    func_80122DC0();
}
