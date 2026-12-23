#include "common.h"
#include "overlay.h"
#include "main_syms.h"

/* overlay symbols */
extern s32 D_801206C8;
extern s32 D_8012072C;
extern u8 D_80121870[];
extern u8 D_80121D30[];
extern u8 D_80121EA4[];
extern s32 D_8012DE14;
extern s32 D_8012DE18;
extern s32 D_8012DE1C;
extern s32 D_8012DE20;
extern s32 D_8012DE24;
extern s32 D_8012DE28;
extern void *D_8012DE2C;

void func_80121EC4(s32 arg0);
void func_80122098(void);
void func_801221CC(void);
s32 func_80122200(s32 arg0);
s32 func_80122210(s32 arg0);
void func_80122A68(void *arg0);
void func_80122A94(void *arg0);
s32 func_80122DC0();
s32 func_80123B80(void);
void func_80123B90(void *arg0);
void func_801271E0(void *arg0);
void func_8012782C(void *arg0, s32 arg1);
void func_801279D8(void *arg0);
void func_80127B78(void *arg0, void *arg1);
void func_80127D4C(void *arg0);
void func_801290E4(void *arg0);
void func_8012A208(void);
void func_8012B608(void *arg0);
void func_8012C220(void);
void func_8012C580(void *arg0);
void func_8012C5B0(void *arg0);
void func_8012D4C8(void *arg0, void *arg1, void *arg2);
void func_8012D714(void *arg0);
void func_8012DC00(void);
void func_8012DD54(void *arg0, void *arg1);
void func_8012DD90(void *arg0);
void func_8012DDB4(void *arg0);
void func_8012DDD4(void *arg0);
void func_8012DDF4(void);
/* end overlay symbols */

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

void func_80122A68(void *arg0) {
    func_8004B9D8(arg0 + 0x24, 0x10, *FIELD(arg0, s32 **, 0x24));
}

void func_80122A94(void *arg0) {
    func_8007A6BC(FIELD(arg0, s32 *, 0x2C));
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

void func_80123B90(void *arg0) {
    func_8007A6BC(FIELD(arg0, s32 *, 0x8DC));
    func_8007A6BC(FIELD(arg0, s32 *, 0x8F0));
    func_8007A6BC(FIELD(arg0, s32 *, 0x904));
    func_8007A6BC(FIELD(arg0, s32 *, 0x918));
    func_8007A6BC(FIELD(arg0, s32 *, 0x92C));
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

INCLUDE_ASM("asm/u7/nonmatchings/u7", func_80126FA8);

INCLUDE_ASM("asm/u7/nonmatchings/u7", func_80127144);

void func_801271E0(void *arg0) {
    void *temp_v0;

    if (FIELD(arg0, s32 *, 0x140) > 0) {
        FIELD(arg0, s32 *, 0x140) = 0;
        FIELD(arg0, s32 *, 0x134) = 0;
        FIELD(arg0, s32 *, 0x150) = 0;
        FIELD(arg0, s32 *, 0x144) = 0;
        FIELD(arg0, s32 *, 0x148) = 0;
        FIELD(arg0, s32 *, 0x14C) = 0;
        temp_v0 = func_80123B80();
        FIELD(temp_v0, s32 *, 0x3CC) = 0;
        FIELD(temp_v0, s32 *, 0x3BC) = 0;
        FIELD(temp_v0, s32 *, 0x3C0) = 0;
        FIELD(temp_v0, s32 *, 0x3C4) = 0;
    }
}

INCLUDE_ASM("asm/u7/nonmatchings/u7", func_80127234);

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

void func_801290E4(void *arg0) {
    FIELD(arg0, s32 *, 0x50) = (s32) (FIELD(arg0, s32 *, 0x50) + 0xFE480000);
    FIELD(arg0, s32 *, 0x10C) = (s32) (FIELD(arg0, s32 *, 0x10C) + 0xFB3C0000);
    FIELD(arg0, s32 *, 0x110) = (s32) (FIELD(arg0, s32 *, 0x110) + 0xFCB80000);
    FIELD(arg0, s32 *, 0x144) = (s32) (FIELD(arg0, s32 *, 0x144) + 0xFF380000);
    FIELD(arg0, s32 *, 0x16C) = (s32) (FIELD(arg0, s32 *, 0x16C) + 0xFEAC0000);
    FIELD(arg0, s32 *, 0x19C) = (s32) (FIELD(arg0, s32 *, 0x19C) + 0xF00000);
    FIELD(arg0, s32 *, 0x1A0) = (s32) (FIELD(arg0, s32 *, 0x1A0) + 0xFDE40000);
    FIELD(arg0, s32 *, 0x1CC) = (s32) (FIELD(arg0, s32 *, 0x1CC) + 0xF5880000);
    FIELD(arg0, s32 *, 0x1D0) = (s32) (FIELD(arg0, s32 *, 0x1D0) + 0xF1500000);
    FIELD(arg0, s32 *, 0x1FC) = (s32) (FIELD(arg0, s32 *, 0x1FC) + 0xEEE40000);
    FIELD(arg0, s32 *, 0x200) = (s32) (FIELD(arg0, s32 *, 0x200) + 0x0BE00000);
    FIELD(arg0, s32 *, 0x28C) = (s32) (FIELD(arg0, s32 *, 0x28C) + 0xE7500000);
    FIELD(arg0, s32 *, 0x290) = (s32) (FIELD(arg0, s32 *, 0x290) + 0xB40000);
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
    void *temp_v0;

    temp_v0 = func_80123B80();
    FIELD(temp_v0, s32 *, 0x7EC) = 1;
    func_8012D4C8(func_80123B80(), temp_v0 + 0x3EC, temp_v0 + 0x410);
    func_8012D4C8(func_80123B80(), NULL, temp_v0 + 0x638);
    func_8012D4C8(func_80123B80(), NULL, temp_v0 + 0x650);
    func_8012D4C8(func_80123B80(), NULL, temp_v0 + 0x668);
    func_8012D4C8(func_80123B80(), temp_v0 + 0x524, temp_v0 + 0x548);
    func_8012D4C8(func_80123B80(), temp_v0 + 0x584, temp_v0 + 0x5A8);
    func_8012D4C8(func_80123B80(), temp_v0 + 0x5B4, temp_v0 + 0x5D8);
    func_8012D4C8(func_80123B80(), temp_v0 + 0x5E4, temp_v0 + 0x608);
    func_8012D4C8(func_80123B80(), temp_v0 + 0x674, temp_v0 + 0x698);
    func_8012D4C8(func_80123B80(), temp_v0 + 0x704, temp_v0 + 0x728);
    func_8012D4C8(func_80123B80(), temp_v0 + 0x794, temp_v0 + 0x7B8);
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
    void *temp_v0;

    temp_s0 = func_80123B80();
    temp_v0 = func_80123B80();
    FIELD(temp_v0, s32 *, 0x104) = (s32) (FIELD(temp_v0, s32 *, 0x104) + 0xF81948B1);
    FIELD(temp_s0, s32 *, 0x464) = (s32) (FIELD(temp_s0, s32 *, 0x464) + 0x05A00000);
    FIELD(temp_s0, s32 *, 0x494) = (s32) (FIELD(temp_s0, s32 *, 0x494) + 0x07E6B74F);
    FIELD(temp_s0, s32 *, 0x4C4) = (s32) (FIELD(temp_s0, s32 *, 0x4C4) + 0x07E6B74F);
}

INCLUDE_ASM("asm/u7/nonmatchings/u7", func_8012C28C);

void func_8012C580(void *arg0) {
    FIELD(arg0, s32 *, 0x70) = 0;
    FIELD(arg0, s32 *, 0x74) = 0;
    FIELD(arg0, s32 *, 0x78) = 0;
    FIELD(arg0, s32 *, 0x7C) = 0;
    FIELD(arg0, s32 *, 0x80) = 0;
    FIELD(arg0, s32 *, 0x84) = 0;
    FIELD(arg0, s32 *, 0x88) = 0;
    FIELD(arg0, s32 *, 0x8C) = 0;
    FIELD(arg0, s32 *, 0x90) = 0;
    FIELD(arg0, s32 *, 0x94) = 0;
    FIELD(arg0, s32 *, 0x98) = 0;
}

void func_8012C5B0(void *arg0) {
    u8 *ptr = (u8 *) &D_800A7EE0;
    s32 temp_s0;
    if ((FIELD(arg0, s32 *, 0x84) != 0) && (FIELD(arg0, s32 *, 0x80) == 0)) {
        temp_s0 = FIELD((FIELD(ptr, s32 *, 0) * 4) + D_80012FB4, s32 *, 0);
        func_8005D88C(func_80123B80() + 0x6A0, temp_s0, 0x3A000000, 0x200);
    }
}

INCLUDE_ASM("asm/u7/nonmatchings/u7", func_8012C620);

INCLUDE_ASM("asm/u7/nonmatchings/u7", func_8012C8BC);

INCLUDE_ASM("asm/u7/nonmatchings/u7", func_8012CFA4);

INCLUDE_ASM("asm/u7/nonmatchings/u7", func_8012D080);

INCLUDE_ASM("asm/u7/nonmatchings/u7", func_8012D13C);

INCLUDE_ASM("asm/u7/nonmatchings/u7", func_8012D490);

INCLUDE_ASM("asm/u7/nonmatchings/u7", func_8012D4C8);

INCLUDE_ASM("asm/u7/nonmatchings/u7", func_8012D63C);

INCLUDE_ASM("asm/u7/nonmatchings/u7", func_8012D714);

INCLUDE_ASM("asm/u7/nonmatchings/u7", func_8012D868);

INCLUDE_ASM("asm/u7/nonmatchings/u7", func_8012DAF0);

void func_8012DC00(void) {
    if (D_8012DE2C != NULL) {
        FIELD(D_8012DE2C, s32 *, -0x10) = 0;
    }
}

INCLUDE_ASM("asm/u7/nonmatchings/u7", func_8012DC20);

INCLUDE_ASM("asm/u7/nonmatchings/u7", func_8012DD08);

void func_8012DD4C(void) {
}

void func_8012DD54(void *arg0, void *arg1) {
    Vec3 sp10;

    sp10.x = FIELD(arg1, s32 *, 0);
    sp10.y = 0;
    sp10.z = FIELD(arg1, s32 *, 8);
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
