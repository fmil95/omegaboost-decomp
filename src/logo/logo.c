#include "common.h"
#include "overlay.h"
#include "main_syms.h"

/* overlay symbols */
void func_80120370(void);
void func_801203A4(void);
void func_80120838(void *arg0, s32 arg1);
extern void func_80120BA4();
void func_80121230(s32 *arg0);
void func_80121398(void);
void func_8012165C(s32 *arg0);
void func_8012175C(void);
void func_801217C8(void *arg0);
/* end overlay symbols */

void func_80120370(void) {
    setMainTask(func_801203A4);
}

INCLUDE_ASM("asm/logo/nonmatchings/logo", func_801203A4);

INCLUDE_ASM("asm/logo/nonmatchings/logo", func_801203CC);

INCLUDE_ASM("asm/logo/nonmatchings/logo", func_80120668);

INCLUDE_ASM("asm/logo/nonmatchings/logo", func_80120838);

INCLUDE_ASM("asm/logo/nonmatchings/logo", func_80120900);

INCLUDE_ASM("asm/logo/nonmatchings/logo", func_80120BA4);

INCLUDE_ASM("asm/logo/nonmatchings/logo", func_80121230);

void func_80121398(void) {
    void *temp_v0;

    temp_v0 = func_8007A198(func_8007A2A4(), 0x10, (s32) func_80120BA4, (s32) func_80121230, 0);
    FIELD(temp_v0, s32 *, 0) = 0;
    FIELD(temp_v0, s32 *, 4) = 0;
    FIELD(temp_v0, s32 *, 8) = 0;
    FIELD(temp_v0, s32 *, 0xC) = 0x708;
    func_80120838(temp_v0, 0x38404040);
}

INCLUDE_ASM("asm/logo/nonmatchings/logo", func_801213FC);

INCLUDE_ASM("asm/logo/nonmatchings/logo", func_8012150C);

INCLUDE_ASM("asm/logo/nonmatchings/logo", func_8012165C);

void func_8012175C(void) {
    void *temp_v0;

    temp_v0 = func_8007A198(func_8007A2A4(), 0xC, (s32) func_801217C8, (s32) func_8012165C, 0);
    FIELD(temp_v0, s32 *, 0) = 0;
    FIELD(temp_v0, s32 *, 4) = 0;
    FIELD(temp_v0, s32 *, 8) = 0;
    func_8008C298(0);
    func_80074484(1);
    func_800749D8();
    func_8008C298(1);
}

INCLUDE_ASM("asm/logo/nonmatchings/logo", func_801217C8);

INCLUDE_ASM("asm/logo/nonmatchings/logo", func_80121874);

INCLUDE_ASM("asm/logo/nonmatchings/logo", func_80121A20);

INCLUDE_ASM("asm/logo/nonmatchings/logo", func_80121C4C);

INCLUDE_ASM("asm/logo/nonmatchings/logo", func_80121D94);

INCLUDE_ASM("asm/logo/nonmatchings/logo", func_80121ED4);

INCLUDE_ASM("asm/logo/nonmatchings/logo", func_80121F48);
