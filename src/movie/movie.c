#include "common.h"
#include "movie.h"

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
    MovieObj_801219D4 *ptr = D_80125048;
    func_8007A6BC(D_80125080);
    func_8007A6BC(ptr->unk4);
    func_8007A6BC(ptr->unk0);
    func_8007A6BC(ptr->unkC);
    func_8007A6BC(ptr->unk8);
    DecDCToutCallback(0);
    DecDCTinCallback(0);
    StUnSetRing();
    do {
    } while (DsControlB(8, 0, 0) == 0);
}

INCLUDE_ASM("asm/movie/nonmatchings/movie", func_80121A6C);

INCLUDE_ASM("asm/movie/nonmatchings/movie", func_80121B04);

void func_80121B98(s32 arg0) {
    u8 sp10;

    sp10 = 0x80;
    do {
loop_1:
        if (DsControl(2, arg0, 0) == 0) {
            goto loop_1;
        }
loop_3:
        if (DsControl(0xE, (s32) &sp10, 0) == 0) {
            goto loop_3;
        }
        VSync(3);
    } while (DsRead2(arg0, 0x1E0) == 0);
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

u32 func_801224AC(MovieObj_801224AC *arg0) {
    u16 temp_v0;

    temp_v0 = arg0->unkC;
    arg0->unkC = (u16) (temp_v0 - 1);
    return (u32) (temp_v0 << 0x10) >> 0x1F;
}

INCLUDE_ASM("asm/movie/nonmatchings/movie", func_801224C8);

void func_80122578(s32 arg0, s16 arg1) {
    s32 i;
    void *p;

    D_801255E0 = arg0;
    FIELD(D_801255D4, s16 *, 0) = -1;
    FIELD(D_801255D4, s16 *, 2) = arg1;
    FIELD(D_801255D4, u8 **, 4) = D_80125084;
    p = D_80125084;
    for (i = 0; i < 0x14; i++) {
        FIELD(p + i * 0x44, s32 *, 4) = 0;
    }
}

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

s32 func_801226D0(s32 arg0, MovieObj_801226D0 *arg1) {
    s16 temp_a2;
    s32 var_v0;
    void *temp_a0;

    temp_a2 = arg1->unk0;
    temp_a0 = D_801255E0 + (temp_a2 * 0x10);
    var_v0 = 1;
    if (temp_a2 != -1) {
        if (temp_a2 != (arg1->unk2 - 1)) {
            return FIELD(temp_a0, s32 (**)(), 8)(temp_a0, arg1, temp_a2) == 1;
        }
        var_v0 = 0;
        return var_v0;
    }
    return var_v0;
}

INCLUDE_ASM("asm/movie/nonmatchings/movie", func_8012273C);

void func_8012287C(s32 arg0, s32 arg1) {
    if (arg1 != 0) {
        FIELD(D_80134634, s32 *, 0) = 0;
        FIELD(D_80134634, s16 *, 4) = arg1;
        FIELD(D_80134634, s16 *, 6) = 0;
        FIELD(D_80134634, s32 *, 8) = arg0;
        FIELD(((u8 *) &D_801255E4), s32 *, 0) = 1;
        FIELD(((u8 *) &D_801255E4), s16 *, 6) = 0xC8;
        FIELD(((u8 *) &D_801255E4), s16 *, 4) = 0;
        FIELD(((u8 *) &D_801255E4), s16 *, 8) = 0x3C0;
        FIELD(((u8 *) &D_801255E4), s16 *, 0xA) = 0x10;
        FIELD(((u8 *) &D_801255E4), s16 *, 0xC) = 0;
        FIELD(((u8 *) &D_801255E4), s16 *, 0xE) = 0x1B8;
        FIELD(((u8 *) &D_801255E4), s16 *, 0x10) = 0x3C0;
        FIELD(((u8 *) &D_801255E4), s16 *, 0x12) = 0x10;
        FIELD(((u8 *) &D_801255E4), s32 *, 0x14) = 0;
        FIELD(((u8 *) &D_801255E4), s32 *, 0x18) = 0;
        FIELD(D_80134634, s32 *, 0xC) = (s32) (D_8009C03C + 4);
        func_8012273C();
        return;
    }
    D_80134638 = 0;
}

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

s32 func_80122A04(void) {
    MovieObj_80122A04 *ptr = D_80134634;
    s32 *e = (s32 *) (ptr->unk8 + ptr->unk6 * 8);
    s32 t = ptr->unk0;
    if (t < e[0]) {
        return 0;
    }
    if (t >= e[1]) {
        return 2;
    }
    return 1;
}

void func_80122A58(void) {
    LoadImage((s32) ((FIELD(((u8 *) &D_801255E4), s32 *, 0) * 8) + (((u8 *) &D_801255E4) + 4)), (FIELD(((u8 *) &D_801255E4), s32 *, 0x18) * 0x7814) + (((u8 *) &D_801255E4) + 0x1C));
}

INCLUDE_ASM("asm/movie/nonmatchings/movie", func_80122AB4);

void func_80122B3C(void) {
    MovieObj_80122B3C *ptr;

    func_8012273C();
    ptr = D_80134634;
    ptr->unk6++;
}

void func_80122B74(void) {
    D_801255E4 = !D_801255E4;
}

void func_80122B8C(void) {
    ClearImage((u8 *) &D_801255E4 + 4 + D_801255E4 * 8, 0, 0, 0);
}
