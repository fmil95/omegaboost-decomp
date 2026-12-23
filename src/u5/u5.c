#include "common.h"
#include "u5.h"

INCLUDE_ASM("asm/u5/nonmatchings/u5", func_80120CEC);

void func_80120E84(void) {
    func_80067244(&D_80120088, 0x15, D_8009C03C);
    setMainTask(func_80120CEC);
}

INCLUDE_ASM("asm/u5/nonmatchings/u5", func_80120EE4);

void func_801216A8(void *arg0) {
    FIELD(func_8007A198(arg0, 4, func_801216E0, func_80120EE4, 0), s32 *, 0) = 0;
}

void func_801216E0(void) {
}

void func_801216E8(void *arg0) {
    s32 var_a2;
    u32 temp_a0;
    u32 temp_v1_2;
    u32 temp_v1_3;
    Obj10_2 *temp_a1;
    void *temp_t2;

    temp_t2 = func_8007A198(arg0, 0x40C, func_801220B0, func_801217EC, 0);
    var_a2 = 0;
    do {
        temp_a0 = nextRandom();
        temp_a1 = (void *) ((var_a2 * 0x10) + (s32) temp_t2);
        temp_a1 = &temp_a1->unkC;
        var_a2 += 1;
        temp_a1->unk8 = 0;
        temp_a1->unkC = 1;
        temp_v1_2 = nextRandom();
        temp_a1->unk0 = (s16) ((u32) ((temp_a0 >> 0x10) * 3) >> 4);
        temp_a1->unk2 = (s16) ((u32) ((temp_v1_2 >> 0x10) * 3) >> 4);
        temp_v1_3 = nextRandom();
        temp_a1->unk4 = (s16) ((u32) ((temp_v1_3 >> 0x10) * 3) >> 4);
    } while (var_a2 < 0x40);
}

INCLUDE_ASM("asm/u5/nonmatchings/u5", func_801217EC);

void func_801220B0(void) {
}

INCLUDE_ASM("asm/u5/nonmatchings/u5", func_801220B8);

INCLUDE_ASM("asm/u5/nonmatchings/u5", func_8012248C);

void func_801226F4(Obj170 *arg0) {
    if ((FIELD(D_8009C064, s32 *, 0x3C) + 0x10000) >= arg0->unk8) {
        func_8004B9D8(&arg0->unk158, 0x18, *arg0->unk158);
        func_8004B9D8(&arg0->unk16C, 0x14, *arg0->unk16C);
    }
}

INCLUDE_ASM("asm/u5/nonmatchings/u5", func_80122760);

INCLUDE_ASM("asm/u5/nonmatchings/u5", func_8012294C);

INCLUDE_ASM("asm/u5/nonmatchings/u5", func_80122EC8);

INCLUDE_ASM("asm/u5/nonmatchings/u5", func_80122FC0);

INCLUDE_ASM("asm/u5/nonmatchings/u5", func_801232AC);

INCLUDE_ASM("asm/u5/nonmatchings/u5", func_80123828);

void func_80123A80(Obj30 *arg0) {
    func_8007A6BC(arg0->unk2C);
    func_8007A6BC(arg0->unk28);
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

void func_80123EC4(void *arg0) {
    void *temp_s1;
    U5Obj_80123F98 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(U5Obj_80123F98), func_80123F98, func_80124218, 0);
    temp_s1 = (u8 *) temp_v0 + 0x14;
    func_8007129C(temp_s1, (s32) D_80120BC8, 0x12, (s32) D_80120CE8, 1);
    temp_v0->unk0 = 3;
    temp_v0->unk1 = 0;
    temp_v0->unk2 = 0;
    temp_v0->unk3 = 0;
    temp_v0->unk4 = 0;
    temp_v0->unk6 = 0;
    temp_v0->unk8 = 0;
    temp_v0->unkC = 0;
    temp_v0->unk10 = temp_s1;
    temp_v0->unk24 = D_80120AD4;
    temp_v0->unk28 = 1;
    temp_v0->unk2C = (s32) FIELD(temp_v0->unk24, s32 *, 4);
    temp_v0->unk30 = 0;
    temp_v0->unk34 = 0;
    temp_v0->unk38 = 0;
    temp_v0->unk3C = 0;
    D_8009C030->unk4C = 0;
    D_8009C030->unk48 = temp_s1;
}

INCLUDE_ASM("asm/u5/nonmatchings/u5", func_80123F98);

INCLUDE_ASM("asm/u5/nonmatchings/u5", func_80124218);
