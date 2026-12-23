#include "common.h"
#include "overlay.h"
#include "main_syms.h"

/* overlay symbols */
extern u8 D_80125048[];
extern s32 D_80125078;
extern s32 D_80125080;
extern u8 D_80125084[];
extern u8 D_801255D4[];
extern s32 D_801255E4;
extern u8 D_80134634[];

void func_80120510(void *arg0, void (*arg1)(), s32 arg2, s32 arg3);
void func_801217F0(void *arg0, s32 arg1, s32 arg2);
void func_801219D4(void);
void func_80121A6C();
void func_80121B98(s32 arg0);
void func_80121C0C(void);
u32 func_801224AC(void *arg0);
s32 func_801224C8(void *arg0, void *arg1);
void func_801225C8(void);
s32 func_80122658(void *arg0, s16 *arg1);
s32 func_801226D0(s32 arg0, void *arg1);
void func_8012273C();
void func_80122928(s32 arg0);
s32 func_801229A0(void);
s32 func_80122A04(void);
void func_80122A58(void);
s32 func_80122AB4(void);
void func_80122B3C(void);
void func_80122B74(void);
void func_80122B8C(void);
/* end overlay symbols */

INCLUDE_ASM("asm/movie/nonmatchings/movie", func_80120190);

INCLUDE_ASM("asm/movie/nonmatchings/movie", func_80120214);

INCLUDE_ASM("asm/movie/nonmatchings/movie", func_80120298);

INCLUDE_ASM("asm/movie/nonmatchings/movie", func_80120310);

INCLUDE_ASM("asm/movie/nonmatchings/movie", func_80120390);

INCLUDE_ASM("asm/movie/nonmatchings/movie", func_80120410);

INCLUDE_ASM("asm/movie/nonmatchings/movie", func_80120490);

INCLUDE_ASM("asm/movie/nonmatchings/movie", func_80120510);

INCLUDE_ASM("asm/movie/nonmatchings/movie", func_80120A8C);

INCLUDE_ASM("asm/movie/nonmatchings/movie", func_801213D0);

INCLUDE_ASM("asm/movie/nonmatchings/movie", func_80121500);

INCLUDE_ASM("asm/movie/nonmatchings/movie", func_80121614);

void func_801217F0(void *arg0, s32 arg1, s32 arg2) {
    func_80120510(arg0, func_80121A6C, arg1, arg2);
}

INCLUDE_ASM("asm/movie/nonmatchings/movie", func_80121820);

INCLUDE_ASM("asm/movie/nonmatchings/movie", func_80121934);

void func_801219D4(void) {
    u8 *ptr = D_80125048;
    func_8007A6BC(D_80125080);
    func_8007A6BC(FIELD(ptr, s32 *, 4));
    func_8007A6BC(FIELD(ptr, s32 *, 0));
    func_8007A6BC(FIELD(ptr, s32 *, 0xC));
    func_8007A6BC(FIELD(ptr, s32 *, 8));
    func_80090760(0);
    func_8009073C(0);
    func_80082F64();
    do {
    } while (func_8007FD04(8, 0, 0) == 0);
}

INCLUDE_ASM("asm/movie/nonmatchings/movie", func_80121A6C);

INCLUDE_ASM("asm/movie/nonmatchings/movie", func_80121B04);

void func_80121B98(s32 arg0) {
    u8 sp10;

    sp10 = 0x80;
    do {
loop_1:
        if (func_8007FC9C(2, arg0, 0) == 0) {
            goto loop_1;
        }
loop_3:
        if (func_8007FC9C(0xE, (s32) &sp10, 0) == 0) {
            goto loop_3;
        }
        func_8008F084(3);
    } while (func_80080284(arg0, 0x1E0) == 0);
}

void func_80121C0C(void) {
    D_80125078 = 1;
}

INCLUDE_ASM("asm/movie/nonmatchings/movie", func_80121C1C);

INCLUDE_ASM("asm/movie/nonmatchings/movie", func_80121CEC);

INCLUDE_ASM("asm/movie/nonmatchings/movie", func_80121F74);

INCLUDE_ASM("asm/movie/nonmatchings/movie", func_80122208);

INCLUDE_ASM("asm/movie/nonmatchings/movie", func_80122354);

void func_801224A4(void) {
}

u32 func_801224AC(void *arg0) {
    u16 temp_v0;

    temp_v0 = FIELD(arg0, u16 *, 0xC);
    FIELD(arg0, u16 *, 0xC) = (u16) (temp_v0 - 1);
    return (u32) (temp_v0 << 0x10) >> 0x1F;
}

INCLUDE_ASM("asm/movie/nonmatchings/movie", func_801224C8);

INCLUDE_ASM("asm/movie/nonmatchings/movie", func_80122578);

void func_801225C0(void) {
}

void func_801225C8(void) {
    s32 (*temp_v0)(u8 *);
    u8 *var_s0;
    s32 var_s1;
    var_s0 = D_80125084;
    if (func_801226D0((s32) D_80125084, D_801255D4) != 0) {
        func_801224C8(D_80125084, D_801255D4);
    }
    var_s1 = 0;
    do {
        temp_v0 = FIELD(var_s0, s32 (**)(u8 *), 4);
        if (temp_v0 != NULL) {
            temp_v0(var_s0);
        }
        var_s1 += 1;
        var_s0 += 0x44;
    } while (var_s1 < 0x14);
    func_80122658(D_80125084, D_801255D4);
}

s32 func_80122658(void *arg0, s16 *arg1) {
    s32 i;

    if (arg1[0] != arg1[1]) {
        return 1;
    }
    for (i = 0; i < 0x14; i++) {
        if (FIELD(arg0, s32 *, 4) != 0) {
            return 1;
        }
        arg0 += 0x44;
    }
    return 0;
}

INCLUDE_ASM("asm/movie/nonmatchings/movie", func_80122698);

INCLUDE_ASM("asm/movie/nonmatchings/movie", func_801226D0);

INCLUDE_ASM("asm/movie/nonmatchings/movie", func_8012273C);

INCLUDE_ASM("asm/movie/nonmatchings/movie", func_8012287C);

void func_80122920(void) {
}

void func_80122928(s32 arg0) {
    FIELD(D_80134634, s32 *, 0) = arg0;
    func_80122B74();
    if (func_801229A0() == 0) {
        if (func_80122AB4() != 0) {
            func_80122B3C();
        }
        if (func_80122A04() == 1) {
            func_80122A58();
            return;
        }
        goto block_5;
    }
block_5:
    func_80122B8C();
}

INCLUDE_ASM("asm/movie/nonmatchings/movie", func_801229A0);

INCLUDE_ASM("asm/movie/nonmatchings/movie", func_80122A04);

void func_80122A58(void) {
    func_8008C5DC((s32) ((FIELD(((u8 *) &D_801255E4), s32 *, 0) * 8) + (((u8 *) &D_801255E4) + 4)), (FIELD(((u8 *) &D_801255E4), s32 *, 0x18) * 0x7814) + (((u8 *) &D_801255E4) + 0x1C));
}

INCLUDE_ASM("asm/movie/nonmatchings/movie", func_80122AB4);

void func_80122B3C(void) {
    u8 *ptr;

    func_8012273C();
    ptr = D_80134634;
    FIELD(ptr, s16 *, 6)++;
}

void func_80122B74(void) {
    D_801255E4 = !D_801255E4;
}

INCLUDE_ASM("asm/movie/nonmatchings/movie", func_80122B8C);
