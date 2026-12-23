#include "common.h"
#include "overlay.h"
#include "main_syms.h"

/* overlay symbols */
extern s32 D_801206C8;
extern u8 D_80120890[];
extern void *D_80121E7C;

void func_8012089C(s32 arg0);
void func_80120A70(void);
void func_80121A74(void *arg0);
void func_80121B44(void *arg0);
void func_80121B88(void);
void func_80121BB4(void *arg0);
void func_80121BD4(void *arg0);
void func_80121BF4(void *arg0, void *arg1, void *arg2);
void func_80121D14(void *arg0);
void func_80121E1C(void *arg0);
/* end overlay symbols */

INCLUDE_ASM("asm/u1/nonmatchings/u1", func_8012089C);

void func_80120A70(void) {
    func_80067244(&D_801206C8, 2, D_8009C03C);
    setMainTask(func_8012089C);
}

INCLUDE_ASM("asm/u1/nonmatchings/u1", func_80120AD0);

INCLUDE_ASM("asm/u1/nonmatchings/u1", func_80120CA4);

INCLUDE_ASM("asm/u1/nonmatchings/u1", func_8012168C);

INCLUDE_ASM("asm/u1/nonmatchings/u1", func_80121A74);

void func_80121B44(void *arg0) {
    void *temp_v0;

    temp_v0 = func_8007A198(arg0, 8, (s32) func_80121A74, 0, 0);
    D_80121E7C = temp_v0;
    FIELD(temp_v0, s32 *, 0) = 0xC8;
    FIELD(temp_v0, s32 *, 4) = 0;
}

void func_80121B88(void) {
    if (D_80121E7C != NULL) {
        FIELD(D_80121E7C, s32 *, 4) = (s32) (FIELD(D_80121E7C, s32 *, 4) - 1);
    }
}

void func_80121BB4(void *arg0) {
    func_80063C5C(arg0, 0x96);
}

void func_80121BD4(void *arg0) {
    func_80121B44(arg0);
}

void func_80121BF4(void *arg0, void *arg1, void *arg2) {
    Vec4 sp18;
    void *temp_v0;

    temp_v0 = func_8007A104(arg0, 0x4C, (s32) func_80121D14, (s32) func_80121E1C, 0);
    FIELD(temp_v0, s8 *, 0x30) = 1;
    FIELD(temp_v0, s16 *, 0x34) = 0xA;
    FIELD(temp_v0, void **, 0x40) = (void *) (temp_v0 + 0x18);
    FIELD(temp_v0, s32 *, 0x44) = 0x200;
    FIELD(temp_v0, s8 *, 0x31) = 0;
    FIELD(temp_v0, s8 *, 0x32) = 0;
    FIELD(temp_v0, s8 *, 0x33) = 0;
    FIELD(temp_v0, s16 *, 0x36) = 0;
    FIELD(temp_v0, s32 *, 0x38) = 0;
    FIELD(temp_v0, s32 *, 0x3C) = 0;
    FIELD(temp_v0, s32 *, 0x48) = 1;
    FIELD(temp_v0, s32 *, 0) = 0;
    FIELD(temp_v0, s32 *, 4) = 0;
    FIELD(temp_v0, s32 *, 8) = 0;
    FIELD(temp_v0, s32 *, 0xC) = 0;
    FIELD(temp_v0, s32 *, 0x10) = 0;
    FIELD(temp_v0, s32 *, 0x14) = 0;
    FIELD(temp_v0, s32 *, 0x18) = (s32) FIELD(arg1, s32 *, 0);
    FIELD(temp_v0, s32 *, 0x1C) = (s32) FIELD(arg1, s32 *, 4);
    FIELD(temp_v0, s32 *, 0x20) = (s32) FIELD(arg1, s32 *, 8);
    func_8007A030(temp_v0 + 0x24, -0x400, FIELD(arg2, u32 *, 0), FIELD(arg2, u32 *, 4));
    func_8007897C(&sp18, 0x355555, FIELD(arg2, u32 *, 0), FIELD(arg2, u32 *, 4));
    FIELD(temp_v0, s32 *, 0xC) = sp18.x;
    FIELD(temp_v0, s32 *, 0x10) = sp18.y;
    FIELD(temp_v0, s32 *, 0x14) = sp18.z;
    FIELD(temp_v0, s32 *, 0x2C) = 0x3C;
}

void func_80121D14(void *arg0) {
    void *pos = arg0 + 0x18;
    void *box = arg0 + 0x30;
    u8 *list;
    FIELD(arg0, s32 *, 0xC) += FIELD(arg0, s32 *, 0);
    FIELD(arg0, s32 *, 0x10) += FIELD(arg0, s32 *, 4);
    FIELD(arg0, s32 *, 0x14) += FIELD(arg0, s32 *, 8);
    FIELD(arg0, s32 *, 0x18) += FIELD(arg0, s32 *, 0xC) >> 0xC;
    FIELD(arg0, s32 *, 0x1C) += FIELD(arg0, s32 *, 0x10) >> 0xC;
    FIELD(arg0, s32 *, 0x20) += FIELD(arg0, s32 *, 0x14) >> 0xC;
    FIELD(arg0, s32 *, 0) = 0;
    FIELD(arg0, s32 *, 4) = 0;
    FIELD(arg0, s32 *, 8) = 0;
    if (FIELD(arg0, u8 *, 0x31) != 0) {
        func_800735E0(arg0, pos, D_80120890);
        FIELD(arg0, s32 *, -0x10) = 0;
        return;
    }
    if (--FIELD(arg0, s32 *, 0x2C) < 0) {
        FIELD(arg0, s32 *, -0x10) = 0;
        return;
    }
    FIELD(arg0, u8 *, 0x31) = 0;
    if (!(FIELD(arg0, u8 *, 0x32) & 2)) {
        list = D_800A7EF8;
        FIELD(arg0, void **, 0x3C) = FIELD(list, void **, 0x10);
        FIELD(list, void **, 0x10) = box;
    }
}

void func_80121E1C(void *arg0) {
    Vec3 sp10;

    sp10.x = FIELD(arg0, s32 *, 0x18) + FIELD(arg0, s16 *, 0x24);
    sp10.y = FIELD(arg0, s32 *, 0x1C) + FIELD(arg0, s16 *, 0x26);
    sp10.z = FIELD(arg0, s32 *, 0x20) + FIELD(arg0, s16 *, 0x28);
    func_800493BC(arg0 + 0x18, &sp10, 0x100, 0x2E40C0C0);
}
