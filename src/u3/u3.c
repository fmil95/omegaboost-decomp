#include "common.h"
#include "overlay.h"
#include "main_syms.h"

/* overlay symbols */
extern s32 D_801206C8;
extern u8 D_801208B8[];
extern u8 D_80120948[];
extern void *D_8012358C;

void func_801209F8(void *arg0);
void func_80120BB8(void);
void func_80120C18(void *arg0);
extern void func_80120D1C();
void func_8012155C(void);
void func_80122EB8(void *arg0);
void func_80122FB0(void *arg0);
void func_80122FF4(void *arg0);
void func_8012306C(void);
void func_801231E4(void *arg0);
void func_801232EC(void *arg0);
void func_8012334C(void *arg0);
void func_801233AC(void *arg0);
void func_80123450(void *arg0);
void func_8012354C(void *arg0);
void func_8012356C(void *arg0);
/* end overlay symbols */

INCLUDE_ASM("asm/u3/nonmatchings/u3", func_801209F8);

void func_80120BB8(void) {
    func_80067244(&D_801206C8, 2, D_8009C03C);
    setMainTask(func_801209F8);
}

void func_80120C18(void *arg0) {
    s32 var_a2;
    u32 temp_a0;
    u32 temp_v1_2;
    u32 temp_v1_3;
    void *temp_a1;
    void *temp_t2;

    temp_t2 = func_8007A198(arg0, 0x20C, (s32) func_8012155C, (s32) func_80120D1C, 0);
    var_a2 = 0;
    do {
        temp_a0 = nextRandom();
        temp_a1 = (void *) ((var_a2 * 0x10) + (s32) temp_t2);
        temp_a1 = temp_a1 + 0xC;
        var_a2 += 1;
        FIELD(temp_a1, s32 *, 8) = 0;
        FIELD(temp_a1, s32 *, 0xC) = 1;
        temp_v1_2 = nextRandom();
        FIELD(temp_a1, s16 *, 0) = (s16) ((u32) ((temp_a0 >> 0x10) * 3) >> 5);
        FIELD(temp_a1, s16 *, 2) = (s16) ((u32) ((temp_v1_2 >> 0x10) * 3) >> 5);
        temp_v1_3 = nextRandom();
        FIELD(temp_a1, s16 *, 4) = (s16) ((u32) ((temp_v1_3 >> 0x10) * 3) >> 5);
    } while (var_a2 < 0x20);
}

INCLUDE_ASM("asm/u3/nonmatchings/u3", func_80120D1C);

void func_8012155C(void) {
}

INCLUDE_ASM("asm/u3/nonmatchings/u3", func_80121564);

INCLUDE_ASM("asm/u3/nonmatchings/u3", func_80121844);

INCLUDE_ASM("asm/u3/nonmatchings/u3", func_80121D60);

INCLUDE_ASM("asm/u3/nonmatchings/u3", func_80122474);

INCLUDE_ASM("asm/u3/nonmatchings/u3", func_80122A44);

INCLUDE_ASM("asm/u3/nonmatchings/u3", func_80122EB8);

void func_80122FB0(void *arg0) {
    void *temp_v0;

    temp_v0 = func_8007A198(arg0, 8, (s32) func_80122EB8, 0, 0);
    D_8012358C = temp_v0;
    FIELD(temp_v0, s32 *, 0) = 0xC8;
    FIELD(temp_v0, s32 *, 4) = 0;
}

void func_80122FF4(void *arg0) {
    s32 tmp;

    func_8003B7D8(arg0 + 0xBC);
    FIELD(arg0, s8 *, 0x1D) = 0;
    tmp = FIELD(arg0, s32 *, 0x40);
    FIELD(D_800A7EFC, s32 *, 0x14) = (s32) (FIELD(D_800A7EFC, s32 *, 0x14) - (tmp - FIELD(arg0, s32 *, 0x4C)));
    FIELD(arg0, s32 *, 0x44) = 0;
    FIELD(arg0, s32 *, 0x40) = 0;
    FIELD(arg0, s32 *, 0x48) = 0;
    FIELD(arg0, s32 *, 0x4C) = 0;
    FIELD(arg0, u8 *, 0x1E) = (u8) (FIELD(arg0, u8 *, 0x1E) | 2);
    func_8007A6BC(FIELD(arg0, s32 *, 0x68));
    func_8012306C();
}

void func_8012306C(void) {
    if (D_8012358C != NULL) {
        FIELD(D_8012358C, s32 *, 4) = (s32) (FIELD(D_8012358C, s32 *, 4) - 1);
    }
}

INCLUDE_ASM("asm/u3/nonmatchings/u3", func_80123098);

void func_801231E4(void *arg0) {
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
        func_800735E0(arg0, pos, D_801208B8);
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

void func_801232EC(void *arg0) {
    Vec3 sp10;

    sp10.x = FIELD(arg0, s32 *, 0x18) + FIELD(arg0, s16 *, 0x24);
    sp10.y = FIELD(arg0, s32 *, 0x1C) + FIELD(arg0, s16 *, 0x26);
    sp10.z = FIELD(arg0, s32 *, 0x20) + FIELD(arg0, s16 *, 0x28);
    func_800493BC(arg0 + 0x18, &sp10, 0x80, 0x2E40C0C0);
}

void func_8012334C(void *arg0) {
    void *temp_v0;

    temp_v0 = func_8007A198(arg0, 0x1C, (s32) func_801233AC, (s32) func_80123450, 0);
    FIELD(temp_v0, s32 *, 4) = 0x4000;
    FIELD(temp_v0, s32 *, 8) = 0x4000;
    FIELD(temp_v0, s32 *, 0xC) = 0x10000;
    FIELD(temp_v0, s32 *, 0x10) = 0x2000;
    FIELD(temp_v0, s32 *, 0x14) = 0x2000;
    FIELD(temp_v0, s32 *, 0) = 0;
    FIELD(temp_v0, s32 *, 0x18) = 0x8000;
}

void func_801233AC(void *arg0) {
    void *ptr1;
    s32 temp_v1_2;
    u32 temp_v1;

    temp_v1 = nextRandom();
    ptr1 = ((temp_v1 >> 0x1E) * 0x48) + (*(s32 *) &D_8009C064);
    ptr1 = ptr1 + 0x54C;
    func_80073CB0(arg0, ptr1, D_80120948);
    temp_v1_2 = FIELD(arg0, s32 *, 8);
    if (temp_v1_2 >= 0x3201) {
        FIELD(arg0, s32 *, 8) = (s32) (temp_v1_2 - 2);
        FIELD(arg0, s32 *, 0x14) = (s32) (FIELD(arg0, s32 *, 0x14) - 1);
    }
}

INCLUDE_ASM("asm/u3/nonmatchings/u3", func_80123450);

void func_8012354C(void *arg0) {
    func_80063C5C(arg0, 0x96);
}

void func_8012356C(void *arg0) {
    func_80122FB0(arg0);
}
