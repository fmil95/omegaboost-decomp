#include "common.h"
#include "overlay.h"
#include "main_syms.h"

/* overlay symbols */
extern s32 D_80120088;
extern u8 D_801211BC[];
extern u8 D_801211C8[];
extern u8 D_801211DC[];
extern u8 D_801211F0[];
extern u8 D_80121204[];
extern u8 D_80121368[];
extern u8 D_80121488[];
extern u8 D_80121494[];

void func_80121524(void);
void func_80121584(s32 arg0);
extern void func_801215FC();
extern void func_80121AA0();
void func_80121CE4(void *arg0);
void *func_80121D50(void *arg0);
extern void func_80121E54();
void func_8012269C(void);
extern void func_801226A4();
void func_80122C34(void *arg0);
extern void func_80122CB4();
void func_80122D90(void *arg0);
void func_80122F08(void *arg0, s32 arg1);
void func_80122F68(void);
void func_801258CC(void *arg0);
void func_80125B20(void *arg0);
void func_80125C54(void *arg0, s32 arg1, s32 arg2, s32 arg3);
extern void func_8012648C();
void func_801265DC(void *arg0);
void func_80126738(void *arg0, s32 arg1);
extern void func_80126790();
void func_801268D8(void *arg0);
void func_80126A2C(void *arg0, s32 arg1);
void func_80126A84(void *arg0);
void func_80126B58(void *arg0, s32 arg1);
void func_80126BA4(void *arg0);
void func_80126FAC(void *arg0);
void func_80127114(void *arg0, s32 arg1);
void func_80127168(void *arg0);
void func_801271D8(void *arg0);
void func_80127340(void *arg0, s32 arg1);
void func_80127394(void *arg0);
extern void func_801273D0();
void func_801275DC(void *arg0);
void func_801277A4(void *arg0, void *arg1, s32 arg2);
extern void func_8012783C();
void func_80127A10(void *arg0);
void func_80127B34(void *arg0, s32 arg1);
void func_80128264(void *arg0);
void func_80128534(void *arg0);
void func_80128670(void *arg0, s32 arg1, s32 arg2, s32 arg3);
extern void func_801286F4();
extern void func_801289C4();
void func_80128DD8(void *arg0, s32 arg1);
void func_80128E3C(s32 *arg0);
void func_80128F40(void *arg0, s32 arg1);
void func_80128F84(void *arg0);
void func_80129040(void *arg0);
extern void func_80129110();
void func_80129580(void *arg0, void *arg1, s32 arg2, s32 arg3);
void func_80129600(void *arg0, s32 arg1);
void func_80129654(void *arg0);
void func_80129690(void *arg0);
void func_80129C1C(void *arg0);
void func_80129D50(void *arg0);
void func_80129E18(void *arg0, s32 arg1);
/* end overlay symbols */

void func_80121524(void) {
    func_80067244(&D_80120088, 4, D_8009C03C);
    setMainTask(func_80121584);
}

INCLUDE_ASM("asm/bri2/nonmatchings/bri2", func_80121584);

INCLUDE_ASM("asm/bri2/nonmatchings/bri2", func_801215FC);

INCLUDE_ASM("asm/bri2/nonmatchings/bri2", func_80121AA0);

void func_80121CE4(void *arg0) {
    void *temp_v0;

    temp_v0 = func_8007A198(arg0, 0x30, (s32) func_801215FC, (s32) func_80121AA0, 0);
    FIELD(temp_v0, s32 *, 4) = 0x1A4;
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
}

void *func_80121D50(void *arg0) {
    s32 var_a2;
    u32 temp_a0;
    u32 temp_v1_2;
    u32 temp_v1_3;
    void *temp_a1;
    void *temp_t2;

    temp_t2 = func_8007A198(arg0, 0x80C, (s32) func_8012269C, (s32) func_80121E54, 0);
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

INCLUDE_ASM("asm/bri2/nonmatchings/bri2", func_80121E54);

void func_8012269C(void) {
}

INCLUDE_ASM("asm/bri2/nonmatchings/bri2", func_801226A4);

void func_80122C34(void *arg0) {
    void *temp_v0;

    temp_v0 = func_8007A198(arg0, 0x40, (s32) func_801226A4, (s32) func_80122CB4, 0);
    FIELD(temp_v0, s32 *, 0xC) = 0;
    FIELD(temp_v0, s32 *, 0x10) = 0;
    FIELD(temp_v0, s32 *, 0x14) = 0;
    FIELD(temp_v0, s32 *, 0x18) = 0;
    FIELD(temp_v0, s32 *, 0x1C) = 0;
    FIELD(temp_v0, s32 *, 0x20) = 0;
    FIELD(temp_v0, s32 *, 0x24) = 0;
    FIELD(temp_v0, s32 *, 0x28) = 0;
    FIELD(temp_v0, s32 *, 0x2C) = 0;
    FIELD(temp_v0, s32 *, 0x20) = 0xFFE55556;
    FIELD(temp_v0, s32 *, 0) = 0;
    FIELD(temp_v0, s32 *, 4) = 0;
    FIELD(temp_v0, s32 *, 8) = 0;
    FIELD(temp_v0, s32 *, 0x3C) = 0;
    FIELD(temp_v0, s32 *, 0x38) = 0;
    FIELD(temp_v0, s32 *, 0x30) = 0;
    FIELD(temp_v0, s32 *, 0x34) = 0;
}

INCLUDE_ASM("asm/bri2/nonmatchings/bri2", func_80122CB4);

INCLUDE_ASM("asm/bri2/nonmatchings/bri2", func_80122D90);

void func_80122F08(void *arg0, s32 arg1) {
    s32 *var_v1;
    s32 var_a0;
    void *temp_v0;

    temp_v0 = func_8007A198(arg0, 0x1C, (s32) func_80122D90, (s32) func_80122F68, 0);
    var_a0 = 3;
    var_v1 = temp_v0 + 0xC;
    do {
        *var_v1 = 0;
        var_a0 -= 1;
        var_v1 -= 1;
    } while (var_a0 >= 0);
    FIELD(temp_v0, s32 *, 0x10) = 0;
    FIELD(temp_v0, s32 *, 0x18) = 0;
    FIELD(temp_v0, s32 *, 0x14) = arg1;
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
    void *temp_v0;

    temp_v0 = func_8007A198(arg0, 0x28, (s32) func_801258CC, (s32) func_80125B20, 0);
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

INCLUDE_ASM("asm/bri2/nonmatchings/bri2", func_80125CD0);

INCLUDE_ASM("asm/bri2/nonmatchings/bri2", func_8012601C);

INCLUDE_ASM("asm/bri2/nonmatchings/bri2", func_801263F0);

INCLUDE_ASM("asm/bri2/nonmatchings/bri2", func_8012648C);

INCLUDE_ASM("asm/bri2/nonmatchings/bri2", func_801265DC);

void func_80126738(void *arg0, s32 arg1) {
    void *temp_v0;

    temp_v0 = func_8007A198(arg0, 0x18, (s32) func_8012648C, (s32) func_801265DC, 0);
    FIELD(temp_v0, s32 *, 0) = 0x32;
    FIELD(temp_v0, s32 *, 4) = 0x17C;
    FIELD(temp_v0, s32 *, 8) = 0;
    FIELD(temp_v0, s32 *, 0xC) = arg1;
    FIELD(temp_v0, s32 *, 0x10) = arg1;
}

INCLUDE_ASM("asm/bri2/nonmatchings/bri2", func_80126790);

INCLUDE_ASM("asm/bri2/nonmatchings/bri2", func_801268D8);

void func_80126A2C(void *arg0, s32 arg1) {
    void *temp_v0;

    temp_v0 = func_8007A198(arg0, 0x18, (s32) func_80126790, (s32) func_801268D8, 0);
    FIELD(temp_v0, s32 *, 0) = 0xAA;
    FIELD(temp_v0, s32 *, 4) = 0x17C;
    FIELD(temp_v0, s32 *, 8) = 0;
    FIELD(temp_v0, s32 *, 0xC) = arg1;
    FIELD(temp_v0, s32 *, 0x10) = arg1;
}

INCLUDE_ASM("asm/bri2/nonmatchings/bri2", func_80126A84);

void func_80126B58(void *arg0, s32 arg1) {
    void *temp_v0;

    temp_v0 = func_8007A198(arg0, 0xC, (s32) func_80126BA4, (s32) func_80126A84, 0);
    FIELD(temp_v0, s32 *, 0) = -0x8C;
    FIELD(temp_v0, s32 *, 4) = 0;
    FIELD(temp_v0, s32 *, 8) = arg1;
}

void func_80126BA4(void *arg0) {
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

INCLUDE_ASM("asm/bri2/nonmatchings/bri2", func_80126C14);

INCLUDE_ASM("asm/bri2/nonmatchings/bri2", func_80126CEC);

INCLUDE_ASM("asm/bri2/nonmatchings/bri2", func_80126F18);

INCLUDE_ASM("asm/bri2/nonmatchings/bri2", func_80126FAC);

void func_80127114(void *arg0, s32 arg1) {
    void *temp_v0;

    temp_v0 = func_8007A198(arg0, 0x10, (s32) func_80127168, (s32) func_80126FAC, 0);
    FIELD(temp_v0, s32 *, 8) = 0;
    FIELD(temp_v0, s32 *, 0xC) = arg1;
    FIELD(temp_v0, s16 *, 0) = 0;
    FIELD(temp_v0, s16 *, 2) = 0;
    FIELD(temp_v0, s16 *, 4) = 0;
    FIELD(temp_v0, s16 *, 6) = 0;
}

void func_80127168(void *arg0) {
    u8 *ptr;
    s32 temp_v0;

    if (FIELD(arg0, s32 *, 8) == 0) {
        temp_v0 = FIELD(arg0, s32 *, 0xC) - 1;
        FIELD(arg0, s32 *, 0xC) = temp_v0;
        if (temp_v0 <= 0) {
            FIELD(arg0, s32 *, 8) = (s32) (FIELD(arg0, s32 *, 8) + 1);
            ptr = D_800A7C20;
            if (FIELD(ptr, s32 *, 8) == 0) {
                func_8008B910((s32) FIELD(ptr, s16 *, 6), 1, 0xD);
            }
        }
    }
}

INCLUDE_ASM("asm/bri2/nonmatchings/bri2", func_801271D8);

void func_80127340(void *arg0, s32 arg1) {
    void *temp_v0;

    temp_v0 = func_8007A198(arg0, 0x10, (s32) func_80127394, (s32) func_801271D8, 0);
    FIELD(temp_v0, s32 *, 8) = 0;
    FIELD(temp_v0, s32 *, 0xC) = arg1;
    FIELD(temp_v0, s16 *, 0) = 0;
    FIELD(temp_v0, s16 *, 2) = 0;
    FIELD(temp_v0, s16 *, 4) = 0;
    FIELD(temp_v0, s16 *, 6) = 0;
}

void func_80127394(void *arg0) {
    s32 temp_v0;

    if (FIELD(arg0, s32 *, 8) == 0) {
        temp_v0 = FIELD(arg0, s32 *, 0xC) - 1;
        FIELD(arg0, s32 *, 0xC) = temp_v0;
        if (temp_v0 <= 0) {
            FIELD(arg0, s32 *, 8) = (s32) (FIELD(arg0, s32 *, 8) + 1);
        }
    }
}

INCLUDE_ASM("asm/bri2/nonmatchings/bri2", func_801273D0);

INCLUDE_ASM("asm/bri2/nonmatchings/bri2", func_801275DC);

void func_801277A4(void *arg0, void *arg1, s32 arg2) {
    void *temp_v0;

    temp_v0 = func_8007A198(arg0, 0x24, (s32) func_801273D0, (s32) func_801275DC, 0);
    FIELD(temp_v0, u16 *, 0) = (u16) FIELD(arg1, u16 *, 0);
    FIELD(temp_v0, u16 *, 2) = (u16) FIELD(arg1, u16 *, 2);
    FIELD(temp_v0, s32 *, 4) = (s32) FIELD(arg1, s32 *, 4);
    FIELD(temp_v0, s32 *, 8) = (s32) FIELD(arg1, s32 *, 8);
    FIELD(temp_v0, s32 *, 0xC) = (s32) FIELD(arg1, s32 *, 0xC);
    FIELD(temp_v0, s32 *, 0x10) = 0;
    FIELD(temp_v0, s32 *, 0x14) = arg2;
    FIELD(temp_v0, s32 *, 0x18) = 0;
    FIELD(temp_v0, s32 *, 0x1C) = 0;
    FIELD(temp_v0, s32 *, 0x20) = 0xE0;
}

INCLUDE_ASM("asm/bri2/nonmatchings/bri2", func_8012783C);

INCLUDE_ASM("asm/bri2/nonmatchings/bri2", func_80127A10);

void func_80127B34(void *arg0, s32 arg1) {
    void *temp_v0;

    temp_v0 = func_8007A198(arg0, 0x10, (s32) func_8012783C, (s32) func_80127A10, 0);
    FIELD(temp_v0, u8 *, 8) = 0x80;
    FIELD(temp_v0, s32 *, 0) = 0;
    FIELD(temp_v0, s32 *, 4) = arg1;
    FIELD(temp_v0, s8 *, 9) = 0;
    FIELD(temp_v0, s8 *, 0xA) = 0;
    FIELD(temp_v0, s32 *, 0xC) = 1;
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
    void *temp_v0;

    temp_v0 = func_8007A198(arg0, 0x30, (s32) func_80128264, (s32) func_80128534, 0);
    FIELD(temp_v0, s32 *, 0x20) = arg1;
    FIELD(temp_v0, s32 *, 0x24) = arg2;
    FIELD(temp_v0, s32 *, 0) = arg1;
    FIELD(temp_v0, s32 *, 0x10) = arg2;
    FIELD(temp_v0, s32 *, 4) = arg1;
    FIELD(temp_v0, s32 *, 0x14) = arg2;
    FIELD(temp_v0, s32 *, 8) = arg1;
    FIELD(temp_v0, s32 *, 0x18) = arg2;
    FIELD(temp_v0, s32 *, 0xC) = arg1;
    FIELD(temp_v0, s32 *, 0x1C) = arg2;
    FIELD(temp_v0, s32 *, 0x28) = 0;
    FIELD(temp_v0, s32 *, 0x2C) = arg3;
}

INCLUDE_ASM("asm/bri2/nonmatchings/bri2", func_801286F4);

INCLUDE_ASM("asm/bri2/nonmatchings/bri2", func_801289C4);

void func_80128DD8(void *arg0, s32 arg1) {
    void *temp_v0;

    temp_v0 = func_8007A198(arg0, 0x28, (s32) func_801286F4, (s32) func_801289C4, 0);
    FIELD(temp_v0, s32 *, 4) = 0;
    FIELD(temp_v0, s32 *, 0xC) = arg1;
    FIELD(temp_v0, s32 *, 0x10) = 0x1E;
    FIELD(temp_v0, s32 *, 0x14) = 0;
    FIELD(temp_v0, s32 *, 8) = 0;
    FIELD(temp_v0, s32 *, 0x18) = 0x1E;
    FIELD(temp_v0, s32 *, 0) = 0;
    FIELD(temp_v0, s32 *, 0x20) = 0;
    FIELD(temp_v0, s32 *, 0x24) = 0;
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
    void *temp_v0;

    temp_v0 = func_8007A198(arg0, 0xC, (s32) func_80128F84, (s32) func_80128E3C, 0);
    FIELD(temp_v0, s32 *, 0) = 0;
    FIELD(temp_v0, s32 *, 4) = arg1;
}

INCLUDE_ASM("asm/bri2/nonmatchings/bri2", func_80128F84);

INCLUDE_ASM("asm/bri2/nonmatchings/bri2", func_80129040);

INCLUDE_ASM("asm/bri2/nonmatchings/bri2", func_80129110);

void func_80129580(void *arg0, void *arg1, s32 arg2, s32 arg3) {
    void *temp_v0;

    temp_v0 = func_8007A198(arg0, 0x14, (s32) func_80129040, (s32) func_80129110, 0);
    FIELD(temp_v0, s32 *, 0x10) = 0;
    FIELD(temp_v0, s32 *, 0xC) = arg3;
    FIELD(temp_v0, u16 *, 0) = (u16) FIELD(arg1, u16 *, 0);
    FIELD(temp_v0, u16 *, 2) = (u16) FIELD(arg1, u16 *, 2);
    FIELD(temp_v0, s32 *, 4) = (s32) FIELD(arg1, s32 *, 4);
    FIELD(temp_v0, s32 *, 8) = arg2;
}

void func_80129600(void *arg0, s32 arg1) {
    void *temp_v0;

    temp_v0 = func_8007A198(arg0, 0x10, (s32) func_80129654, (s32) func_80129690, 0);
    FIELD(temp_v0, s32 *, 0) = 0x32;
    FIELD(temp_v0, s32 *, 4) = 0x14;
    FIELD(temp_v0, s32 *, 8) = 0;
    FIELD(temp_v0, s32 *, 0xC) = arg1;
}

void func_80129654(void *arg0) {
    s32 temp_v0;

    if (FIELD(arg0, s32 *, 8) == 0) {
        temp_v0 = FIELD(arg0, s32 *, 0xC) - 1;
        FIELD(arg0, s32 *, 0xC) = temp_v0;
        if (temp_v0 <= 0) {
            FIELD(arg0, s32 *, 8) = (s32) (FIELD(arg0, s32 *, 8) + 1);
        }
    }
}

void func_80129690(void *arg0) {
    switch (FIELD(arg0, s32 *, 8)) {
    case 0:
        break;
    case 1: {
        Vec3 sp10 = *(Vec3 *) D_80121368;
        func_80036F18(&sp10, (FIELD(arg0, u16 *, 4) << 0x10) | FIELD(arg0, u16 *, 0), 1, 0x64808080);
        break;
    }
    }
}

INCLUDE_ASM("asm/bri2/nonmatchings/bri2", func_80129700);

INCLUDE_ASM("asm/bri2/nonmatchings/bri2", func_801299DC);

INCLUDE_ASM("asm/bri2/nonmatchings/bri2", func_80129B90);

INCLUDE_ASM("asm/bri2/nonmatchings/bri2", func_80129C1C);

void func_80129D50(void *arg0) {
    Vec3 sp10;
    Vec3 sp20;

    if (FIELD(arg0, s32 *, 0x14) == 1) {
        sp10 = *(Vec3 *) D_80121488;
        func_80036F18(&sp10, ((FIELD(arg0, u16 *, 0x10) - ((s32) FIELD(arg0, s32 *, 8) >> 0xC)) << 0x10) | FIELD(arg0, u16 *, 0xC), 1, 0x64000080);
        sp20 = *(Vec3 *) D_80121494;
        func_80036F18(&sp20, ((FIELD(arg0, u16 *, 0x10) - ((s32) FIELD(arg0, s32 *, 8) >> 0xC)) << 0x10) | 0xAA, 1, 0x64000080);
    }
}

void func_80129E18(void *arg0, s32 arg1) {
    void *temp_v0;

    temp_v0 = func_8007A198(arg0, 0x20, (s32) func_80129C1C, (s32) func_80129D50, 0);
    FIELD(temp_v0, s32 *, 0xC) = 0x32;
    FIELD(temp_v0, s32 *, 0x10) = 0x17C;
    FIELD(temp_v0, s32 *, 0x14) = 0;
    FIELD(temp_v0, s32 *, 0x18) = arg1;
    FIELD(temp_v0, s32 *, 0) = 0;
    FIELD(temp_v0, s32 *, 4) = 0;
    FIELD(temp_v0, s32 *, 8) = 0;
}

INCLUDE_ASM("asm/bri2/nonmatchings/bri2", func_80129E78);

INCLUDE_ASM("asm/bri2/nonmatchings/bri2", func_8012A1A4);

INCLUDE_ASM("asm/bri2/nonmatchings/bri2", func_8012A400);
