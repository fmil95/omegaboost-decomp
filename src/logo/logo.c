#include "common.h"
#include "logo.h"

void func_80120370(void) {
    setMainTask(func_801203A4);
}

void func_801203A4(void) {
    s32 v = 1;
    D_8009C5CC = v;
    func_8012175C();
}

INCLUDE_ASM("asm/logo/nonmatchings/logo", func_801203CC);

INCLUDE_ASM("asm/logo/nonmatchings/logo", func_80120668);

INCLUDE_ASM("asm/logo/nonmatchings/logo", func_80120838);

INCLUDE_ASM("asm/logo/nonmatchings/logo", func_80120900);

INCLUDE_ASM("asm/logo/nonmatchings/logo", func_80120BA4);

INCLUDE_ASM("asm/logo/nonmatchings/logo", func_80121230);

void func_80121398(void) {
    LogoObj_80120BA4 *temp_v0;

    temp_v0 = func_8007A198(func_8007A2A4(), sizeof(LogoObj_80120BA4), func_80120BA4, func_80121230, 0);
    temp_v0->unk0 = 0;
    temp_v0->unk4 = 0;
    temp_v0->unk8 = 0;
    temp_v0->unkC = 0x708;
    func_80120838(temp_v0, 0x38404040);
}

INCLUDE_ASM("asm/logo/nonmatchings/logo", func_801213FC);

INCLUDE_ASM("asm/logo/nonmatchings/logo", func_8012150C);

INCLUDE_ASM("asm/logo/nonmatchings/logo", func_8012165C);

void func_8012175C(void) {
    LogoObj_801217C8 *temp_v0;

    temp_v0 = func_8007A198(func_8007A2A4(), sizeof(LogoObj_801217C8), func_801217C8, func_8012165C, 0);
    temp_v0->unk0 = 0;
    temp_v0->unk4 = 0;
    temp_v0->unk8 = 0;
    SetDispMask(0);
    func_80074484(1);
    func_800749D8();
    SetDispMask(1);
}

void func_801217C8(LogoObj_801217C8 *arg0) {
    s32 pad[2];
    s32 temp_a0;
    s32 temp_v1;

    if ((D_8009C593 & 0xC) == 0xC) {
        temp_a0 = FIELD(D_8009C5B0, s32 *, 0);
        FIELD(D_8009C5B0, s32 *, 0) = 3;
        FIELD(D_8009C5B0, s32 *, 8) = -1;
        FIELD(D_8009C5B0, s32 *, 0xC) = 0;
        FIELD(D_8009C5B0, s32 *, 4) = temp_a0;
        TASK(arg0)->update = 0;
        D_800A7940.unk14 = 7;
        D_800A7940.unk4 = 1;
        return;
    }
    temp_v1 = arg0->unk0;
    switch (temp_v1) {
    case 0:
        func_801213FC(arg0);
        return;
    case 1:
        func_8012150C(arg0);
        return;
    }
}

INCLUDE_ASM("asm/logo/nonmatchings/logo", func_80121874);

INCLUDE_ASM("asm/logo/nonmatchings/logo", func_80121A20);

INCLUDE_ASM("asm/logo/nonmatchings/logo", func_80121C4C);

INCLUDE_ASM("asm/logo/nonmatchings/logo", func_80121D94);

INCLUDE_ASM("asm/logo/nonmatchings/logo", func_80121ED4);

INCLUDE_ASM("asm/logo/nonmatchings/logo", func_80121F48);
