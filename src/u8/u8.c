#include "common.h"
#include "overlay.h"
#include "main_syms.h"

/* overlay symbols */
extern s32 D_80120088;

void func_80128D84(void *arg0);
void func_80128F40(void);
void func_80128FA0(void *arg0);
void func_8012A9A4(s32 arg0);
void func_8012A9DC(void *arg0);
/* end overlay symbols */

INCLUDE_ASM("asm/u8/nonmatchings/u8", func_80128D84);

void func_80128F40(void) {
    func_80067244(&D_80120088, 0x14, D_8009C03C);
    setMainTask(func_80128D84);
}

INCLUDE_ASM("asm/u8/nonmatchings/u8", func_80128FA0);

INCLUDE_ASM("asm/u8/nonmatchings/u8", func_80129234);

INCLUDE_ASM("asm/u8/nonmatchings/u8", func_80129ABC);

INCLUDE_ASM("asm/u8/nonmatchings/u8", func_80129CB8);

INCLUDE_ASM("asm/u8/nonmatchings/u8", func_8012A318);

INCLUDE_ASM("asm/u8/nonmatchings/u8", func_8012A944);

void func_8012A9A4(s32 arg0) {
    func_8003B7D8(arg0 + 0x3C);
    func_8004CE44(arg0 + 0xC);
    func_8004CE44(arg0 + 0x1C);
}

void func_8012A9DC(void *arg0) {
    func_80063C5C(arg0, 0x278D00);
    func_80128FA0(arg0);
}

INCLUDE_ASM("asm/u8/nonmatchings/u8", func_8012AA10);

INCLUDE_ASM("asm/u8/nonmatchings/u8", func_8012AAD4);

INCLUDE_ASM("asm/u8/nonmatchings/u8", func_8012ABE4);

void func_8012AF88(void) {
}
