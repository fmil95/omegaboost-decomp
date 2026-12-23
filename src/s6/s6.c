#include "common.h"
#include "overlay.h"
#include "main_syms.h"

/* overlay symbols */
extern s32 D_801206C8;
extern u8 D_80120834[];
extern u8 D_80120840[];
extern u8 D_80120848[];
extern u8 D_80120970[];
extern u8 D_80120CF8[];
extern u8 D_80120D88[];
extern u8 D_80120D90[];
extern u8 D_8012106C[];
extern u8 D_80121074[];
extern u8 D_801218FC[];
extern u8 D_801219B0[];
extern u8 D_80121A88[];
extern u8 D_80121B60[];
extern u8 D_80121C38[];
extern u8 D_80121D10[];
extern u8 D_80121DA0[];
extern u8 D_80121E30[];
extern u8 D_80121EC0[];
extern u8 D_80121F50[];

void func_80122378(void *arg0);
void func_80122538(void);
void func_801226A8(void *arg0);
void func_801227B0(s32 arg0);
void func_80124AFC(s32 arg0);
void func_80124B1C(void *arg0);
void func_80124B80(void *arg0);
void func_80124BC0(void *arg0);
void func_80124BD8(s32 arg0);
void func_8012531C(void *arg0, s32 arg1);
void func_80125338(void *arg0);
void func_801253D4(void *arg0);
void func_801264FC(void *arg0);
void func_801271AC(void *arg0);
void func_80129AA8(void *arg0);
void func_80129ACC(void *arg0, void *arg1, void *arg2);
void func_80129BE8(void *arg0);
void func_80129D50(void *arg0);
void func_8012A0BC(void *arg0);
void func_8012A134(void *arg0, s32 arg1);
void func_8012B078(void *arg0);
void func_8012B570(void *arg0);
void func_8012B5E8(void *arg0);
void func_8012C36C(void *arg0);
void func_8012C614(s32 arg0);
void func_801338E4(void *arg0);
s32 func_80133920(s32 arg0);
s32 func_80133928(s32 arg0);
s32 func_80133930(void *arg0);
void func_80133944(void *arg0);
s32 func_80133950(void *arg0);
void func_8013395C(void *arg0);
void func_80133B5C(void *arg0);
void func_80133BB8(void *arg0);
void func_80133C14(void *arg0);
void func_80133C70(void *arg0);
void func_80133CCC(void *arg0);
void func_80133D28(void *arg0);
void func_80133D84(void *arg0);
void func_80133DE0(void *arg0);
void func_80133E3C(void *arg0);
void func_80133E98(void *arg0);
void func_80133FC8(void *arg0);
void func_80133FE8(void);
s32 func_80135A64();
void func_8013A8DC(s32 arg0);
void func_8013ACAC(void *arg0);
void func_8013ACD8(void *arg0);
/* end overlay symbols */

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_80122378);

void func_80122538(void) {
    func_80067244(&D_801206C8, 0x33, D_8009C03C);
    setMainTask(func_80122378);
}

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_80122598);

void func_801226A8(void *arg0) {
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
        func_800735E0(arg0, pos, D_80120834);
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

void func_801227B0(s32 arg0) {
    s32 temp_s0;
    s32 temp_s1;

    temp_s1 = arg0 + 0x18;
    temp_s0 = arg0 + 0x24;
    func_8005911C(D_80120840, temp_s1, temp_s0, 0x01000100);
    func_8005911C(D_80120848, temp_s1, temp_s0, 0x02000200);
}

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_80122818);

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_80122918);

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_80122C94);

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_80122ED4);

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_8012331C);

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_80123898);

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_80123F74);

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_8012469C);

void func_80124AFC(s32 arg0) {
    func_8003B7D8(arg0 + 0x30);
}

void func_80124B1C(void *arg0) {
    s32 tmp;
    s32 temp_v0;
    void *temp_v1;

    FIELD(arg0, s8 *, 0x7D) = 0;
    tmp = FIELD(arg0, s32 *, 0xA0);
    FIELD(D_800A7EFC, s32 *, 0x14) = (s32) (FIELD(D_800A7EFC, s32 *, 0x14) - (tmp - FIELD(arg0, s32 *, 0xAC)));
    temp_v1 = FIELD(arg0, void **, 0xE4);
    FIELD(arg0, s32 *, 0xA4) = 0;
    FIELD(arg0, s32 *, 0xA0) = 0;
    FIELD(arg0, s32 *, 0xA8) = 0;
    FIELD(arg0, s32 *, 0xAC) = 0;
    FIELD(arg0, u8 *, 0x7E) = (u8) (FIELD(arg0, u8 *, 0x7E) | 2);
    temp_v0 = FIELD(temp_v1, s32 *, 0x40) - 1;
    FIELD(temp_v1, s32 *, 0x40) = temp_v0;
    if (temp_v0 <= 0) {
        FIELD(temp_v1, s32 *, -0x10) = 0;
    }
}

void func_80124B80(void *arg0) {
    void *temp_v0;

    temp_v0 = func_8007A198(arg0, 0xC, (s32) func_80124BC0, (s32) func_80124BD8, 0);
    FIELD(temp_v0, s32 *, 0) = 0;
    FIELD(temp_v0, s32 *, 4) = 0;
    FIELD(temp_v0, s32 *, 8) = 0;
}

void func_80124BC0(void *arg0) {
    FIELD(arg0, s32 *, 4) = (s32) (FIELD(arg0, s32 *, 4) + 0x1B4E81);
}

void func_80124BD8(s32 arg0) {
    func_8006F448(D_8009C03C + 0x8EAC, (s32) D_80120970, arg0, 0x8000);
    func_8006F448(D_8009C03C + 0x7050, 0, 0, 0);
}

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_80124C30);

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_80124DE4);

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_801251F4);

void func_8012531C(void *arg0, s32 arg1) {
    FIELD(arg0, s32 *, 0) = arg1;
    FIELD(arg0, s32 *, 0x10) = 1;
    FIELD(arg0, s32 *, 4) = 0;
    FIELD(arg0, s32 *, 8) = 0;
    FIELD(arg0, s32 *, 0xC) = 0;
}

void func_80125338(void *arg0) {
    FIELD(arg0, s32 *, 0) = 0;
    FIELD(arg0, s32 *, 0x10) = 0;
}

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_80125344);

void func_801253D4(void *arg0) {
    s32 temp_a3;

    if (FIELD(arg0, s32 *, 0x10) != 0) {
        temp_a3 = FIELD(arg0, s32 *, 0xC);
        if (temp_a3 > 0) {
            func_8005D88C(FIELD(arg0, void **, 0), 0x3A80C0FF, 0x3A000000, temp_a3);
            func_8005D88C(FIELD(arg0, void **, 0), 0x3A80C0FF, 0x3A000000, FIELD(arg0, s32 *, 0xC));
        }
    }
}

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_8012543C);

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_80125600);

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_80125F90);

void func_801264FC(void *arg0) {
    s32 temp_a0;

    temp_a0 = FIELD(arg0, s32 *, 8);
    if (temp_a0 != 0) {
        func_8007A6BC(temp_a0);
        FIELD(arg0, s32 *, 8) = 0;
    }
}

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_80126538);

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_80126748);

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_80126F14);

void func_801271AC(void *arg0) {
    func_8007A6BC(FIELD(arg0, s32 *, 0x6C));
}

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_801271D0);

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_8012751C);

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_80127CB8);

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_80128318);

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_801288DC);

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_80128F40);

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_8012954C);

void func_80129AA8(void *arg0) {
    func_801338E4(FIELD(arg0, void **, 0x218));
}

void func_80129ACC(void *arg0, void *arg1, void *arg2) {
    Vec4 sp18;
    void *temp_v0;

    temp_v0 = func_8007A104(arg0, 0x4C, (s32) func_80129BE8, (s32) func_80129D50, 0);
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
    func_8007897C(&sp18, 0x500000, FIELD(arg2, u32 *, 0), FIELD(arg2, u32 *, 4));
    FIELD(temp_v0, s32 *, 0xC) = sp18.x;
    FIELD(temp_v0, s32 *, 0x10) = sp18.y;
    FIELD(temp_v0, s32 *, 0x14) = sp18.z;
    FIELD(temp_v0, s32 *, 0x2C) = 0x3C;
}

void func_80129BE8(void *arg0) {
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
        u8 *snd;
        u32 rot;
        u32 yaw;
        u32 pitch;
        func_800735E0(arg0, pos, D_80120CF8);
        func_80028400(pos, &rot);
        pitch = rot & 0xFFFF;
        yaw = rot >> 0x10;
        snd = D_800A7C20;
        if (FIELD(snd, s32 *, 8) == 0) {
            func_8008B978(FIELD(snd, s16 *, 4), 1, 0xF, (s16) pitch, (s16) yaw, 0x1000);
        }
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

void func_80129D50(void *arg0) {
    Vec3 sp10;

    sp10.x = FIELD(arg0, s32 *, 0x18) + FIELD(arg0, s16 *, 0x24);
    sp10.y = FIELD(arg0, s32 *, 0x1C) + FIELD(arg0, s16 *, 0x26);
    sp10.z = FIELD(arg0, s32 *, 0x20) + FIELD(arg0, s16 *, 0x28);
    func_800493BC(arg0 + 0x18, &sp10, 0x180, 0x2E4040C0);
}

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_80129DB0);

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_80129F28);

void func_8012A0BC(void *arg0) {
    s32 temp_a3;
    s32 temp_s1;
    s32 temp_v0;

    temp_s1 = arg0 + 0x40;
    temp_a3 = (s32) FIELD(arg0, s32 *, 0x48) / 2;
    func_8005911C(D_80120D88, (s32) arg0, temp_s1, (temp_a3 << 0x10) | temp_a3);
    temp_v0 = FIELD(arg0, s32 *, 0x48);
    func_8005911C(D_80120D90, (s32) arg0, temp_s1, (temp_v0 << 0x10) | temp_v0);
}

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_8012A134);

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_8012A310);

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_8012AB80);

void func_8012B078(void *arg0) {
    s32 tmp;

    FIELD(arg0, s8 *, 0x1D) = 0;
    tmp = FIELD(arg0, s32 *, 0x40);
    FIELD(D_800A7EFC, s32 *, 0x14) = (s32) (FIELD(D_800A7EFC, s32 *, 0x14) - (tmp - FIELD(arg0, s32 *, 0x4C)));
    FIELD(arg0, s32 *, 0x44) = 0;
    FIELD(arg0, s32 *, 0x40) = 0;
    FIELD(arg0, s32 *, 0x48) = 0;
    FIELD(arg0, s32 *, 0x4C) = 0;
    FIELD(arg0, u8 *, 0x1E) = (u8) (FIELD(arg0, u8 *, 0x1E) | 2);
}

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_8012B0BC);

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_8012B264);

void func_8012B570(void *arg0) {
    void *temp_s0;

    func_8004B9D8(arg0 + 0x24, 0x10, *FIELD(arg0, s32 **, 0x24));
    temp_s0 = arg0 + 0x18;
    if (FIELD(arg0, s32 *, 0x54) >= -0xE) {
        func_8005D88C(temp_s0, 0x3A2080FF, 0x3A000000, 0x200);
        func_8005D88C(temp_s0, 0x3A2080FF, 0x3A000000, 0x100);
    }
}

void func_8012B5E8(void *arg0) {
    func_8007A6BC(FIELD(arg0, s32 *, 0x2C));
}

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_8012B60C);

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_8012B85C);

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_8012C0D4);

void func_8012C36C(void *arg0) {
    func_8007A6BC(FIELD(arg0, s32 *, 0x6C));
}

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_8012C390);

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_8012C4AC);

void func_8012C614(s32 arg0) {
    s32 temp_s1;

    temp_s1 = arg0 + 0x18;
    func_8005911C(D_8012106C, arg0, temp_s1, 0x01000100);
    func_8005911C(D_80121074, arg0, temp_s1, 0x02000200);
}

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_8012C678);

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_8012C7B4);

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_8012CE90);

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_8012D53C);

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_8012D940);

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_8012E178);

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_801313D4);

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_80131FA4);

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_8013271C);

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_80132D4C);

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_80133078);

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_801337E0);

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_8013386C);

void func_801338E4(void *arg0) {
    s32 temp_v0;

    temp_v0 = FIELD(arg0, s32 *, 0xD34) - 1;
    FIELD(arg0, s32 *, 0xD34) = temp_v0;
    if (temp_v0 == 1) {
        FIELD(arg0, s32 *, 0x7D4) = 1;
        FIELD(arg0, s32 *, 0x7D8) = 0;
    }
    if (FIELD(arg0, s32 *, 0xD34) == 0) {
        FIELD(arg0, s32 *, 0xD4C) = 1;
        FIELD(arg0, s16 *, 0x72C) = 1;
    }
}

s32 func_80133920(s32 arg0) {
    return arg0 + 0x74C;
}

s32 func_80133928(s32 arg0) {
    return arg0 + 0x1BC;
}

s32 func_80133930(void *arg0) {
    return FIELD(arg0, s32 *, 0x7D4) == 1;
}

void func_80133944(void *arg0) {
    FIELD(arg0, s32 *, 0xD4C) = 1;
}

s32 func_80133950(void *arg0) {
    return FIELD(arg0, s32 *, 0xD50);
}

void func_8013395C(void *arg0) {
    func_80063C5C(arg0, 0x96);
}

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_8013397C);

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_801339F4);

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_80133A6C);

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_80133AE4);

void func_80133B5C(void *arg0) {
    s32 var_s0;
    void *temp_s1;

    temp_s1 = func_80057F0C(arg0, D_801218FC, 3, 9);
    for (var_s0 = 0; var_s0 < 9; var_s0++) {
        func_8012A134(temp_s1, var_s0);
    }
}

void func_80133BB8(void *arg0) {
    s32 var_s0;
    void *temp_s1;

    temp_s1 = func_80057F0C(arg0, D_801219B0, 5, 5);
    for (var_s0 = 0; var_s0 < 5; var_s0++) {
        func_8012A134(temp_s1, var_s0);
    }
}

void func_80133C14(void *arg0) {
    s32 var_s0;
    void *temp_s1;

    temp_s1 = func_80057F0C(arg0, D_80121A88, 6, 7);
    for (var_s0 = 0; var_s0 < 7; var_s0++) {
        func_8012A134(temp_s1, var_s0);
    }
}

void func_80133C70(void *arg0) {
    s32 var_s0;
    void *temp_s1;

    temp_s1 = func_80057F0C(arg0, D_80121B60, 6, 7);
    for (var_s0 = 0; var_s0 < 7; var_s0++) {
        func_8012A134(temp_s1, var_s0);
    }
}

void func_80133CCC(void *arg0) {
    s32 var_s0;
    void *temp_s1;

    temp_s1 = func_80057F0C(arg0, D_80121C38, 6, 7);
    for (var_s0 = 0; var_s0 < 7; var_s0++) {
        func_8012A134(temp_s1, var_s0);
    }
}

void func_80133D28(void *arg0) {
    s32 var_s0;
    void *temp_s1;

    temp_s1 = func_80057F0C(arg0, D_80121D10, 6, 7);
    for (var_s0 = 0; var_s0 < 7; var_s0++) {
        func_8012A134(temp_s1, var_s0);
    }
}

void func_80133D84(void *arg0) {
    s32 var_s0;
    void *temp_s1;

    temp_s1 = func_80057F0C(arg0, D_80121DA0, 4, 3);
    for (var_s0 = 0; var_s0 < 3; var_s0++) {
        func_8012A134(temp_s1, var_s0);
    }
}

void func_80133DE0(void *arg0) {
    s32 var_s0;
    void *temp_s1;

    temp_s1 = func_80057F0C(arg0, D_80121E30, 4, 3);
    for (var_s0 = 0; var_s0 < 3; var_s0++) {
        func_8012A134(temp_s1, var_s0);
    }
}

void func_80133E3C(void *arg0) {
    s32 var_s0;
    void *temp_s1;

    temp_s1 = func_80057F0C(arg0, D_80121EC0, 4, 3);
    for (var_s0 = 0; var_s0 < 3; var_s0++) {
        func_8012A134(temp_s1, var_s0);
    }
}

void func_80133E98(void *arg0) {
    s32 var_s0;
    void *temp_s1;

    if (D_800A7C34 != 0) {
        temp_s1 = func_80057F0C(arg0, D_80121F50, 4, 3);
        for (var_s0 = 0; var_s0 < 3; var_s0++) {
            func_8012A134(temp_s1, var_s0);
        }
    }
}

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_80133F00);

void func_80133FC8(void *arg0) {
    func_80056ED8(arg0);
}

void func_80133FE8(void) {
    func_80135A64();
}

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_80134008);

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_80134C4C);

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_80134D8C);

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_801353B8);

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_80135734);

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_80135A64);

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_80135E6C);

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_80136A74);

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_80137424);

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_80138520);

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_80139054);

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_80139D74);

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_8013A54C);

void func_8013A8DC(s32 arg0) {
    s32 var_s0;
    s32 var_s1;

    func_8003B7D8(arg0 + 0x154);
    var_s1 = 0;
    var_s0 = 0;
    do {
        func_8003B7D8(var_s0 + arg0 + 0x254);
        var_s1 += 1;
        var_s0 += 0xE0;
    } while (var_s1 < 0x14);
}

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_8013A938);

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_8013AAB0);

void func_8013ACAC(void *arg0) {
    func_8004B9D8(arg0 + 0x18, 0x40, *FIELD(arg0, s32 **, 0x18));
}

void func_8013ACD8(void *arg0) {
    func_8007A6BC(FIELD(arg0, s32 *, 0x20));
}
