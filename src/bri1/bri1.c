#include "common.h"
#include "bri1.h"

void func_80120E4C(void) {
    func_80067244(&D_80120088, 5, D_8009C03C);
    setMainTask(func_80120EAC);
}

INCLUDE_ASM("asm/bri1/nonmatchings/bri1", func_80120EAC);

INCLUDE_ASM("asm/bri1/nonmatchings/bri1", func_80120F24);

INCLUDE_ASM("asm/bri1/nonmatchings/bri1", func_8012134C);

void func_8012158C(void *arg0) {
    Bri1Obj_80120F24 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(Bri1Obj_80120F24), func_80120F24, func_8012134C, 0);
    temp_v0->unk4 = 0x30;
    temp_v0->unk8 = 0x140;
    temp_v0->unk0 = 0;
    temp_v0->unkC = 0;
    temp_v0->unk10 = 0xF0;
    temp_v0->unk14 = 0;
    temp_v0->unk18 = 0;
    temp_v0->unk1C = 0;
    temp_v0->unk20 = 0;
    temp_v0->unk24 = 0;
    temp_v0->unk28 = 0;
    temp_v0->unk2C = 0;
    temp_v0->unk30 = 0;
}

void *func_80121600(void *arg0) {
    s32 var_a2;
    u32 temp_a0;
    u32 temp_v1_2;
    u32 temp_v1_3;
    Obj10_3 *temp_a1;
    void *temp_t2;

    temp_t2 = func_8007A198(arg0, 0x80C, func_80121F4C, func_80121704, 0);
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
    Obj28 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(Obj28), func_80124A70, func_80124CCC, 0);
    temp_v0->unk0 = 0;
    temp_v0->unk4 = 0;
    temp_v0->unk8 = 0;
    temp_v0->unkC = 0;
    temp_v0->unk10 = 0;
    temp_v0->unk14 = 0;
    temp_v0->unk18 = arg1;
    temp_v0->unk1C = arg2;
    temp_v0->unk20 = 0;
    temp_v0->unk24 = arg3;
}

INCLUDE_ASM("asm/bri1/nonmatchings/bri1", func_80124E7C);

INCLUDE_ASM("asm/bri1/nonmatchings/bri1", func_801251A0);

void func_80125574(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_a1;
    void *temp_v0;

    temp_v0 = func_8007A198(arg0, 0x34, (s32) func_80124E7C, (s32) func_801251A0, 0);
    for (var_a1 = 0; var_a1 < 4; var_a1++) {
        FIELD((temp_v0 + var_a1 * 4), s32 *, 8) = arg1;
        FIELD((temp_v0 + var_a1 * 4), s32 *, 0x18) = arg2;
    }
    FIELD(temp_v0, s32 *, 0) = arg1;
    FIELD(temp_v0, s32 *, 4) = arg2;
    FIELD(temp_v0, u8 *, 0x30) = 0x80;
    FIELD(temp_v0, s8 *, 0x31) = 0;
    FIELD(temp_v0, s8 *, 0x32) = 0;
    FIELD(temp_v0, s32 *, 0x28) = 0;
    FIELD(temp_v0, s32 *, 0x2C) = arg3;
}

INCLUDE_ASM("asm/bri1/nonmatchings/bri1", func_8012560C);

INCLUDE_ASM("asm/bri1/nonmatchings/bri1", func_801259B0);

void func_80126058(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    s32 var_a0;
    s32 var_a1;
    Bri1Obj_8012560C *temp_v0;
    Vec3 *temp_v0_2;

    temp_v0 = func_8007A198(arg0, sizeof(Bri1Obj_8012560C), func_8012560C, func_801259B0, 0);
    var_a1 = 0;
    var_a0 = 0;
    temp_v0->unk0 = arg1;
    temp_v0->unk4 = arg2;
    temp_v0->unk8 = arg3;
    temp_v0->unk10 = 0;
    temp_v0->unk14 = 0;
    temp_v0->unk24 = 0;
    temp_v0->unk28 = 0;
    temp_v0->unkC = arg4;
    temp_v0->unk18 = arg5;
    temp_v0->unk1C = arg5;
    temp_v0->unk20 = arg6;
    do {
        temp_v0_2 = (void *) (var_a0 + (s32) temp_v0);
        temp_v0_2 = (u8 *) temp_v0_2 + 0x2C;
        var_a1 += 1;
        temp_v0_2->x = 0;
        temp_v0_2->y = 0;
        temp_v0_2->z = 0;
        var_a0 += 0xC;
    } while (var_a1 < 9);
}

INCLUDE_ASM("asm/bri1/nonmatchings/bri1", func_8012612C);

INCLUDE_ASM("asm/bri1/nonmatchings/bri1", func_8012627C);

void *func_801263D8(void *arg0, s32 arg1) {
    ObjC_7 *ptr;
    Bri1Obj_8012612C *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(Bri1Obj_8012612C), func_8012612C, func_8012627C, 0);
    temp_v0->unk0 = 0x32;
    temp_v0->unk4 = 0x17C;
    temp_v0->unk8 = 0;
    temp_v0->unkC = arg1;
    temp_v0->unk10 = arg1;
    ptr = D_800A7C20;
    if (ptr->unk8 == 0) {
        func_8008B910((s32) ptr->unk6, 1, 2);
    }
    return temp_v0;
}

INCLUDE_ASM("asm/bri1/nonmatchings/bri1", func_80126468);

INCLUDE_ASM("asm/bri1/nonmatchings/bri1", func_801265B0);

void func_80126704(void *arg0, s32 arg1) {
    Obj18_2 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(Obj18_2), func_80126468, func_801265B0, 0);
    temp_v0->unk0 = 0xAA;
    temp_v0->unk4 = 0x17C;
    temp_v0->unk8 = 0;
    temp_v0->unkC = arg1;
    temp_v0->unk10 = arg1;
}

INCLUDE_ASM("asm/bri1/nonmatchings/bri1", func_8012675C);

void func_80126830(void *arg0, s32 arg1) {
    ObjC_8 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(ObjC_8), func_8012687C, func_8012675C, 0);
    temp_v0->unk0 = -0x8C;
    temp_v0->unk4 = 0;
    temp_v0->unk8 = arg1;
}

void func_8012687C(ObjC_8 *arg0) {
    s32 temp_v0;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_a1;

    temp_v1 = arg0->unk4;
    switch (temp_v1) {
    case 0:
        temp_v0 = arg0->unk8 - 1;
        arg0->unk8 = temp_v0;
        if (temp_v0 <= 0) {
            arg0->unk4 = (s32) (arg0->unk4 + 1);
            return;
        }
        return;
    case 1:
        temp_v1_2 = arg0->unk0 + 4;
        var_a1 = -0x8C;
        if (temp_v1_2 < 0x1E0) {
            var_a1 = temp_v1_2;
        }
        arg0->unk0 = var_a1;
        return;
    }
}

INCLUDE_ASM("asm/bri1/nonmatchings/bri1", func_801268EC);

INCLUDE_ASM("asm/bri1/nonmatchings/bri1", func_80126A38);

INCLUDE_ASM("asm/bri1/nonmatchings/bri1", func_80126C64);

INCLUDE_ASM("asm/bri1/nonmatchings/bri1", func_80126CFC);

INCLUDE_ASM("asm/bri1/nonmatchings/bri1", func_80126E30);

void func_801271D0(void *arg0, s32 arg1) {
    Bri1Obj_80126CFC *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(Bri1Obj_80126CFC), func_80126CFC, func_80126E30, 0);
    temp_v0->unk8 = 0;
    temp_v0->unkC = 0;
    temp_v0->unk10 = arg1;
    temp_v0->unk14 = 0x2A;
    temp_v0->unk0 = 0;
    temp_v0->unk2 = 0;
    temp_v0->unk4 = 0;
    temp_v0->unk6 = 0;
}

INCLUDE_ASM("asm/bri1/nonmatchings/bri1", func_80127230);

void func_80127398(void *arg0, s32 arg1) {
    Obj10_4 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(Obj10_4), func_801273EC, func_80127230, 0);
    temp_v0->unk8 = 0;
    temp_v0->unkC = arg1;
    temp_v0->unk0 = 0;
    temp_v0->unk2 = 0;
    temp_v0->unk4 = 0;
    temp_v0->unk6 = 0;
}

void func_801273EC(Obj10_4 *arg0) {
    s32 temp_v0;

    if (arg0->unk8 == 0) {
        temp_v0 = arg0->unkC - 1;
        arg0->unkC = temp_v0;
        if (temp_v0 <= 0) {
            arg0->unk8 = (s32) (arg0->unk8 + 1);
        }
    }
}

INCLUDE_ASM("asm/bri1/nonmatchings/bri1", func_80127428);

void func_80127590(void *arg0, s32 arg1) {
    Obj10_4 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(Obj10_4), func_801275E4, func_80127428, 0);
    temp_v0->unk8 = 0;
    temp_v0->unkC = arg1;
    temp_v0->unk0 = 0;
    temp_v0->unk2 = 0;
    temp_v0->unk4 = 0;
    temp_v0->unk6 = 0;
}

void func_801275E4(Obj10_4 *arg0) {
    s32 temp_v0;

    if (arg0->unk8 == 0) {
        temp_v0 = arg0->unkC - 1;
        arg0->unkC = temp_v0;
        if (temp_v0 <= 0) {
            arg0->unk8 = (s32) (arg0->unk8 + 1);
        }
    }
}

INCLUDE_ASM("asm/bri1/nonmatchings/bri1", func_80127620);

INCLUDE_ASM("asm/bri1/nonmatchings/bri1", func_801276F0);

void func_80127B60(void *arg0, Obj8_3 *arg1, s32 arg2, s32 arg3) {
    Obj14_5 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(Obj14_5), func_80127620, func_801276F0, 0);
    temp_v0->unk10 = 0;
    temp_v0->unkC = arg3;
    temp_v0->unk0 = arg1->unk0;
    temp_v0->unk2 = arg1->unk2;
    temp_v0->unk4 = arg1->unk4;
    temp_v0->unk8 = arg2;
}

void func_80127BE0(void *arg0, s32 arg1) {
    Obj10_4 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(Obj10_4), func_80127C34, func_80127C70, 0);
    FIELD(temp_v0, s32 *, 0) = 0x32;
    FIELD(temp_v0, s32 *, 4) = 0x14;
    temp_v0->unk8 = 0;
    temp_v0->unkC = arg1;
}

void func_80127C34(Obj10_4 *arg0) {
    s32 temp_v0;

    if (arg0->unk8 == 0) {
        temp_v0 = arg0->unkC - 1;
        arg0->unkC = temp_v0;
        if (temp_v0 <= 0) {
            arg0->unk8 = (s32) (arg0->unk8 + 1);
        }
    }
}

void func_80127C70(Obj10_4 *arg0) {
    switch (arg0->unk8) {
    case 0:
        break;
    case 1: {
        Vec3 sp10 = *(Vec3 *) D_80120E40;
        func_80036F18(&sp10, (*(u16 *) &arg0->unk4 << 0x10) | *(u16 *) &arg0->unk0, 1, 0x64808080);
        break;
    }
    }
}
