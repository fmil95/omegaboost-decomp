#include "common.h"
#include "bri2.h"

void func_80121524(void) {
    func_80067244(&D_80120088, 4, D_8009C03C);
    setMainTask(func_80121584);
}

INCLUDE_ASM("asm/bri2/nonmatchings/bri2", func_80121584);

INCLUDE_ASM("asm/bri2/nonmatchings/bri2", func_801215FC);

INCLUDE_ASM("asm/bri2/nonmatchings/bri2", func_80121AA0);

void func_80121CE4(void *arg0) {
    Bri2Obj_801215FC *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(Bri2Obj_801215FC), func_801215FC, func_80121AA0, 0);
    temp_v0->unk4 = 0x1A4;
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
}

void *func_80121D50(void *arg0) {
    s32 var_a2;
    u32 temp_a0;
    u32 temp_v1_2;
    u32 temp_v1_3;
    Obj10_3 *temp_a1;
    void *temp_t2;

    temp_t2 = func_8007A198(arg0, 0x80C, func_8012269C, func_80121E54, 0);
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

INCLUDE_ASM("asm/bri2/nonmatchings/bri2", func_80121E54);

void func_8012269C(void) {
}

INCLUDE_ASM("asm/bri2/nonmatchings/bri2", func_801226A4);

void func_80122C34(void *arg0) {
    Bri2Obj_801226A4 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(Bri2Obj_801226A4), func_801226A4, func_80122CB4, 0);
    temp_v0->unkC = 0;
    temp_v0->unk10 = 0;
    temp_v0->unk14 = 0;
    temp_v0->unk18 = 0;
    temp_v0->unk1C = 0;
    temp_v0->unk20 = 0;
    temp_v0->unk24 = 0;
    temp_v0->unk28 = 0;
    temp_v0->unk2C = 0;
    temp_v0->unk20 = 0xFFE55556;
    temp_v0->unk0 = 0;
    temp_v0->unk4 = 0;
    temp_v0->unk8 = 0;
    temp_v0->unk3C = 0;
    temp_v0->unk38 = 0;
    temp_v0->unk30 = 0;
    temp_v0->unk34 = 0;
}

INCLUDE_ASM("asm/bri2/nonmatchings/bri2", func_80122CB4);

INCLUDE_ASM("asm/bri2/nonmatchings/bri2", func_80122D90);

void func_80122F08(void *arg0, s32 arg1) {
    s32 *var_v1;
    s32 var_a0;
    Bri2Obj_80122D90 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(Bri2Obj_80122D90), func_80122D90, func_80122F68, 0);
    var_a0 = 3;
    var_v1 = (u8 *) temp_v0 + 0xC;
    do {
        *var_v1 = 0;
        var_a0 -= 1;
        var_v1 -= 1;
    } while (var_a0 >= 0);
    temp_v0->unk10 = 0;
    temp_v0->unk18 = 0;
    temp_v0->unk14 = arg1;
}

void func_80122F68(void) {
}

INCLUDE_ASM("asm/bri2/nonmatchings/bri2", func_80122F70);

INCLUDE_ASM("asm/bri2/nonmatchings/bri2", func_801231A4);

INCLUDE_ASM("asm/bri2/nonmatchings/bri2", func_80124B0C);

INCLUDE_ASM("asm/bri2/nonmatchings/bri2", func_80125034);

INCLUDE_ASM("asm/bri2/nonmatchings/bri2", func_801258CC);

INCLUDE_ASM("asm/bri2/nonmatchings/bri2", func_80125B20);

void func_80125C54(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    Obj28 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(Obj28), func_801258CC, func_80125B20, 0);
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

INCLUDE_ASM("asm/bri2/nonmatchings/bri2", func_80125CD0);

INCLUDE_ASM("asm/bri2/nonmatchings/bri2", func_8012601C);

INCLUDE_ASM("asm/bri2/nonmatchings/bri2", func_801263F0);

INCLUDE_ASM("asm/bri2/nonmatchings/bri2", func_8012648C);

INCLUDE_ASM("asm/bri2/nonmatchings/bri2", func_801265DC);

void func_80126738(void *arg0, s32 arg1) {
    Bri2Obj_8012648C *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(Bri2Obj_8012648C), func_8012648C, func_801265DC, 0);
    temp_v0->unk0 = 0x32;
    temp_v0->unk4 = 0x17C;
    temp_v0->unk8 = 0;
    temp_v0->unkC = arg1;
    temp_v0->unk10 = arg1;
}

INCLUDE_ASM("asm/bri2/nonmatchings/bri2", func_80126790);

INCLUDE_ASM("asm/bri2/nonmatchings/bri2", func_801268D8);

void func_80126A2C(void *arg0, s32 arg1) {
    Obj18_2 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(Obj18_2), func_80126790, func_801268D8, 0);
    temp_v0->unk0 = 0xAA;
    temp_v0->unk4 = 0x17C;
    temp_v0->unk8 = 0;
    temp_v0->unkC = arg1;
    temp_v0->unk10 = arg1;
}

INCLUDE_ASM("asm/bri2/nonmatchings/bri2", func_80126A84);

void func_80126B58(void *arg0, s32 arg1) {
    ObjC_8 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(ObjC_8), func_80126BA4, func_80126A84, 0);
    temp_v0->unk0 = -0x8C;
    temp_v0->unk4 = 0;
    temp_v0->unk8 = arg1;
}

void func_80126BA4(ObjC_8 *arg0) {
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

INCLUDE_ASM("asm/bri2/nonmatchings/bri2", func_80126C14);

INCLUDE_ASM("asm/bri2/nonmatchings/bri2", func_80126CEC);

INCLUDE_ASM("asm/bri2/nonmatchings/bri2", func_80126F18);

INCLUDE_ASM("asm/bri2/nonmatchings/bri2", func_80126FAC);

void func_80127114(void *arg0, s32 arg1) {
    Obj10_4 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(Obj10_4), func_80127168, func_80126FAC, 0);
    temp_v0->unk8 = 0;
    temp_v0->unkC = arg1;
    temp_v0->unk0 = 0;
    temp_v0->unk2 = 0;
    temp_v0->unk4 = 0;
    temp_v0->unk6 = 0;
}

void func_80127168(Obj10_4 *arg0) {
    ObjC_7 *ptr;
    s32 temp_v0;

    if (arg0->unk8 == 0) {
        temp_v0 = arg0->unkC - 1;
        arg0->unkC = temp_v0;
        if (temp_v0 <= 0) {
            arg0->unk8 = (s32) (arg0->unk8 + 1);
            ptr = D_800A7C20;
            if (ptr->unk8 == 0) {
                func_8008B910((s32) ptr->unk6, 1, 0xD);
            }
        }
    }
}

INCLUDE_ASM("asm/bri2/nonmatchings/bri2", func_801271D8);

void func_80127340(void *arg0, s32 arg1) {
    Obj10_4 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(Obj10_4), func_80127394, func_801271D8, 0);
    temp_v0->unk8 = 0;
    temp_v0->unkC = arg1;
    temp_v0->unk0 = 0;
    temp_v0->unk2 = 0;
    temp_v0->unk4 = 0;
    temp_v0->unk6 = 0;
}

void func_80127394(Obj10_4 *arg0) {
    s32 temp_v0;

    if (arg0->unk8 == 0) {
        temp_v0 = arg0->unkC - 1;
        arg0->unkC = temp_v0;
        if (temp_v0 <= 0) {
            arg0->unk8 = (s32) (arg0->unk8 + 1);
        }
    }
}

INCLUDE_ASM("asm/bri2/nonmatchings/bri2", func_801273D0);

INCLUDE_ASM("asm/bri2/nonmatchings/bri2", func_801275DC);

void func_801277A4(void *arg0, Bri2Obj_801277A4 *arg1, s32 arg2) {
    Bri2Obj_801273D0 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(Bri2Obj_801273D0), func_801273D0, func_801275DC, 0);
    temp_v0->unk0 = arg1->unk0;
    temp_v0->unk2 = arg1->unk2;
    temp_v0->unk4 = arg1->unk4;
    temp_v0->unk8 = arg1->unk8;
    temp_v0->unkC = arg1->unkC;
    temp_v0->unk10 = 0;
    temp_v0->unk14 = arg2;
    temp_v0->unk18 = 0;
    temp_v0->unk1C = 0;
    temp_v0->unk20 = 0xE0;
}

INCLUDE_ASM("asm/bri2/nonmatchings/bri2", func_8012783C);

INCLUDE_ASM("asm/bri2/nonmatchings/bri2", func_80127A10);

void func_80127B34(void *arg0, s32 arg1) {
    Bri2Obj_8012783C *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(Bri2Obj_8012783C), func_8012783C, func_80127A10, 0);
    temp_v0->unk8 = 0x80;
    temp_v0->unk0 = 0;
    temp_v0->unk4 = arg1;
    temp_v0->unk9 = 0;
    temp_v0->unkA = 0;
    temp_v0->unkC = 1;
}

INCLUDE_ASM("asm/bri2/nonmatchings/bri2", func_80127B90);

INCLUDE_ASM("asm/bri2/nonmatchings/bri2", func_80127D28);

INCLUDE_ASM("asm/bri2/nonmatchings/bri2", func_80127EC8);

INCLUDE_ASM("asm/bri2/nonmatchings/bri2", func_80127F3C);

INCLUDE_ASM("asm/bri2/nonmatchings/bri2", func_80128000);

INCLUDE_ASM("asm/bri2/nonmatchings/bri2", func_801280C4);

INCLUDE_ASM("asm/bri2/nonmatchings/bri2", func_80128188);

INCLUDE_ASM("asm/bri2/nonmatchings/bri2", func_80128264);

INCLUDE_ASM("asm/bri2/nonmatchings/bri2", func_80128534);

void func_80128670(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    Bri2Obj_80128264 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(Bri2Obj_80128264), func_80128264, func_80128534, 0);
    temp_v0->unk20 = arg1;
    temp_v0->unk24 = arg2;
    temp_v0->unk0 = arg1;
    temp_v0->unk10 = arg2;
    temp_v0->unk4 = arg1;
    temp_v0->unk14 = arg2;
    temp_v0->unk8 = arg1;
    temp_v0->unk18 = arg2;
    temp_v0->unkC = arg1;
    temp_v0->unk1C = arg2;
    temp_v0->unk28 = 0;
    temp_v0->unk2C = arg3;
}

INCLUDE_ASM("asm/bri2/nonmatchings/bri2", func_801286F4);

INCLUDE_ASM("asm/bri2/nonmatchings/bri2", func_801289C4);

void func_80128DD8(void *arg0, s32 arg1) {
    Bri2Obj_801286F4 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(Bri2Obj_801286F4), func_801286F4, func_801289C4, 0);
    temp_v0->unk4 = 0;
    temp_v0->unkC = arg1;
    temp_v0->unk10 = 0x1E;
    temp_v0->unk14 = 0;
    temp_v0->unk8 = 0;
    temp_v0->unk18 = 0x1E;
    temp_v0->unk0 = 0;
    temp_v0->unk20 = 0;
    temp_v0->unk24 = 0;
}

void func_80128E3C(s32 *arg0) {
    if (*arg0 == 1) {
        func_8003D3B8();
        func_8003D22C(5, 0);
        func_8003D2EC(0x2020E0);
        func_8003D194(0x46, 0x46);
        func_8003CAE0(D_801211BC);
        func_8003D22C(0, 0);
        func_8003D2EC(0x2020E0);
        func_8003D194(0x54, 0x69);
        func_8003CAE0(D_801211C8);
        func_8003D2EC(0x2020E0);
        func_8003D194(0x54, 0x73);
        func_8003CAE0(D_801211DC);
        func_8003D2EC(0x2020E0);
        func_8003D194(0x54, 0x7D);
        func_8003CAE0(D_801211F0);
        func_8003D2EC(0x2020E0);
        func_8003D194(0x54, 0x87);
        func_8003CAE0(D_80121204);
        func_8003D410();
    }
}

void func_80128F40(void *arg0, s32 arg1) {
    Bri2Obj_80128F84 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(Bri2Obj_80128F84), func_80128F84, func_80128E3C, 0);
    temp_v0->unk0 = 0;
    temp_v0->unk4 = arg1;
}

void func_80128F84(Bri2Obj_80128F84 *arg0) {
    switch (arg0->unk0) {
    case 0:
        if (--arg0->unk4 <= 0) {
            arg0->unk4 = 0x10E;
            arg0->unk0++;
        }
        break;
    case 1:
        if (--arg0->unk4 <= 0) {
            arg0->unk4 = 0x258;
            
        }
        break;
    case 2:
        if (--arg0->unk4 <= 0) {
            arg0->unk0++;
        }
        break;
    case 3:
        TASK(arg0)->update = 0;
        break;
    }
}

INCLUDE_ASM("asm/bri2/nonmatchings/bri2", func_80129040);

INCLUDE_ASM("asm/bri2/nonmatchings/bri2", func_80129110);

void func_80129580(void *arg0, Obj8_3 *arg1, s32 arg2, s32 arg3) {
    Obj14_5 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(Obj14_5), func_80129040, func_80129110, 0);
    temp_v0->unk10 = 0;
    temp_v0->unkC = arg3;
    temp_v0->unk0 = arg1->unk0;
    temp_v0->unk2 = arg1->unk2;
    temp_v0->unk4 = arg1->unk4;
    temp_v0->unk8 = arg2;
}

void func_80129600(void *arg0, s32 arg1) {
    Obj10_4 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(Obj10_4), func_80129654, func_80129690, 0);
    FIELD(temp_v0, s32 *, 0) = 0x32;
    FIELD(temp_v0, s32 *, 4) = 0x14;
    temp_v0->unk8 = 0;
    temp_v0->unkC = arg1;
}

void func_80129654(Obj10_4 *arg0) {
    s32 temp_v0;

    if (arg0->unk8 == 0) {
        temp_v0 = arg0->unkC - 1;
        arg0->unkC = temp_v0;
        if (temp_v0 <= 0) {
            arg0->unk8 = (s32) (arg0->unk8 + 1);
        }
    }
}

void func_80129690(Obj10_4 *arg0) {
    switch (arg0->unk8) {
    case 0:
        break;
    case 1: {
        Vec3 sp10 = *(Vec3 *) D_80121368;
        func_80036F18(&sp10, (*(u16 *) &arg0->unk4 << 0x10) | *(u16 *) &arg0->unk0, 1, 0x64808080);
        break;
    }
    }
}

INCLUDE_ASM("asm/bri2/nonmatchings/bri2", func_80129700);

INCLUDE_ASM("asm/bri2/nonmatchings/bri2", func_801299DC);

INCLUDE_ASM("asm/bri2/nonmatchings/bri2", func_80129B90);

INCLUDE_ASM("asm/bri2/nonmatchings/bri2", func_80129C1C);

void func_80129D50(Bri2Obj_80129C1C *arg0) {
    Vec3 sp10;
    Vec3 sp20;

    if (arg0->unk14 == 1) {
        sp10 = *(Vec3 *) D_80121488;
        func_80036F18(&sp10, ((arg0->unk10 - ((s32) arg0->unk8 >> 0xC)) << 0x10) | arg0->unkC, 1, 0x64000080);
        sp20 = *(Vec3 *) D_80121494;
        func_80036F18(&sp20, ((arg0->unk10 - ((s32) arg0->unk8 >> 0xC)) << 0x10) | 0xAA, 1, 0x64000080);
    }
}

void func_80129E18(void *arg0, s32 arg1) {
    Bri2Obj_80129C1C *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(Bri2Obj_80129C1C), func_80129C1C, func_80129D50, 0);
    FIELD(temp_v0, s32 *, 0xC) = 0x32;
    FIELD(temp_v0, s32 *, 0x10) = 0x17C;
    temp_v0->unk14 = 0;
    temp_v0->unk18 = arg1;
    temp_v0->unk0 = 0;
    temp_v0->unk4 = 0;
    temp_v0->unk8 = 0;
}

INCLUDE_ASM("asm/bri2/nonmatchings/bri2", func_80129E78);

INCLUDE_ASM("asm/bri2/nonmatchings/bri2", func_8012A1A4);

INCLUDE_ASM("asm/bri2/nonmatchings/bri2", func_8012A400);
