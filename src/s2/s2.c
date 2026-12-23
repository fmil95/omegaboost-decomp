#include "common.h"
#include "overlay.h"
#include "main_syms.h"

/* overlay symbols */
extern s32 D_801206C8;
extern u8 D_8012159C[];
extern u8 D_801215A8[];
extern u8 D_801215B0[];
extern u8 D_80122FD4[];
extern u8 D_80122FE0[];
extern u8 D_80122FE8[];
extern u8 D_80122FF0[];
extern u8 D_80123224[];
extern u8 D_801232D8[];
extern u8 D_8012338C[];
extern s32 D_80132CF4;
extern void *D_80132CF8;

void func_80123474(void *arg0);
void func_80123640(void);
void func_80124654(void);
void func_80124660(void);
s32 func_801249D4();
s32 func_80128734(void);
void func_8012885C(void *arg0);
void func_801289C4(s32 arg0);
s32 func_80128A2C();
void func_80130D00(s32 arg0, s32 arg1, s32 arg2);
void func_801315F4(void *arg0, void *arg1, void *arg2);
void func_80131734(void *arg0, void *arg1, s32 arg2);
void func_801318BC(void *arg0);
void func_80131A24(void *arg0);
void func_80131A84(void *arg0, s32 arg1);
void func_801328E4(void *arg0);
void func_80132928(void *arg0);
void func_8013298C(void *arg0);
void func_801329BC(void *arg0);
void func_80132A44(void *arg0);
void func_80132A64(void *arg0);
void func_80132AC0(void *arg0);
void func_80132B1C(void *arg0);
void func_80132C44(void);
void func_80132C64(void *arg0);
void func_80132C84(void);
/* end overlay symbols */

INCLUDE_ASM("asm/s2/nonmatchings/s2", func_80123474);

void func_80123640(void) {
    func_80067244(&D_801206C8, 0xF, D_8009C03C);
    setMainTask(func_80123474);
}

INCLUDE_ASM("asm/s2/nonmatchings/s2", func_801236A0);

INCLUDE_ASM("asm/s2/nonmatchings/s2", func_80123898);

INCLUDE_ASM("asm/s2/nonmatchings/s2", func_801242D4);

void func_80124654(void) {
    D_80132CF4 = 0;
}

void func_80124660(void) {
    D_80132CF4 -= 1;
}

INCLUDE_ASM("asm/s2/nonmatchings/s2", func_80124678);

INCLUDE_ASM("asm/s2/nonmatchings/s2", func_801249D4);

INCLUDE_ASM("asm/s2/nonmatchings/s2", func_80125370);

INCLUDE_ASM("asm/s2/nonmatchings/s2", func_80127010);

INCLUDE_ASM("asm/s2/nonmatchings/s2", func_801278D4);

INCLUDE_ASM("asm/s2/nonmatchings/s2", func_80127F40);

s32 func_80128734(void) {
    return FIELD(D_80132CF8, s32 *, 0x1690) > 0;
}

INCLUDE_ASM("asm/s2/nonmatchings/s2", func_8012874C);

void func_8012885C(void *arg0) {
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
        func_800735E0(arg0, pos, D_8012159C);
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

void func_801289C4(s32 arg0) {
    s32 temp_s0;
    s32 temp_s1;

    temp_s1 = arg0 + 0x18;
    temp_s0 = arg0 + 0x24;
    func_8005911C(D_801215A8, temp_s1, temp_s0, 0x01000100);
    func_8005911C(D_801215B0, temp_s1, temp_s0, 0x02000200);
}

INCLUDE_ASM("asm/s2/nonmatchings/s2", func_80128A2C);

INCLUDE_ASM("asm/s2/nonmatchings/s2", func_80128E6C);

INCLUDE_ASM("asm/s2/nonmatchings/s2", func_801292CC);

INCLUDE_ASM("asm/s2/nonmatchings/s2", func_8012987C);

INCLUDE_ASM("asm/s2/nonmatchings/s2", func_8012A380);

INCLUDE_ASM("asm/s2/nonmatchings/s2", func_8012B1A0);

void func_8012BC3C(void) {
}

INCLUDE_ASM("asm/s2/nonmatchings/s2", func_8012BC44);

INCLUDE_ASM("asm/s2/nonmatchings/s2", func_8012BE8C);

INCLUDE_ASM("asm/s2/nonmatchings/s2", func_8012C2F0);

INCLUDE_ASM("asm/s2/nonmatchings/s2", func_8012CA3C);

INCLUDE_ASM("asm/s2/nonmatchings/s2", func_8012CE1C);

INCLUDE_ASM("asm/s2/nonmatchings/s2", func_8012E118);

INCLUDE_ASM("asm/s2/nonmatchings/s2", func_8012F4BC);

INCLUDE_ASM("asm/s2/nonmatchings/s2", func_8012F8AC);

INCLUDE_ASM("asm/s2/nonmatchings/s2", func_8012FF40);

INCLUDE_ASM("asm/s2/nonmatchings/s2", func_80130C30);

INCLUDE_ASM("asm/s2/nonmatchings/s2", func_80130D00);

void func_801315F4(void *arg0, void *arg1, void *arg2) {
    Vec4 sp18;
    void *temp_v0;

    temp_v0 = func_8007A104(arg0, 0x4C, (s32) func_801318BC, (s32) func_80131A24, 0);
    FIELD(temp_v0, s8 *, 0x30) = 1;
    FIELD(temp_v0, s16 *, 0x34) = 5;
    FIELD(temp_v0, void **, 0x40) = (void *) (temp_v0 + 0x18);
    FIELD(temp_v0, s32 *, 0x44) = 0x100;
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
    func_8007A030((s32) (temp_v0 + 0x24), -0x300, FIELD(arg2, u32 *, 0), FIELD(arg2, u32 *, 4));
    if (D_800A7C34 != 0) {
        func_8007897C(&sp18, 0x500000, FIELD(arg2, u32 *, 0), FIELD(arg2, u32 *, 4));
    } else {
        func_8007897C(&sp18, 0x280000, FIELD(arg2, u32 *, 0), FIELD(arg2, u32 *, 4));
    }
    FIELD(temp_v0, s32 *, 0xC) = sp18.x;
    FIELD(temp_v0, s32 *, 0x10) = sp18.y;
    FIELD(temp_v0, s32 *, 0x14) = sp18.z;
    FIELD(temp_v0, s32 *, 0x2C) = 0x3C;
}

void func_80131734(void *arg0, void *arg1, s32 arg2) {
    void *temp_v0;
    void *vel;
    void *dir;

    temp_v0 = func_8007A104(arg0, 0x4C, (s32) func_801318BC, (s32) func_80131A24, 0);
    FIELD(temp_v0, s8 *, 0x30) = 1;
    FIELD(temp_v0, s16 *, 0x34) = 5;
    FIELD(temp_v0, void **, 0x40) = (void *) (temp_v0 + 0x18);
    FIELD(temp_v0, s32 *, 0x44) = 0x100;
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
    vel = temp_v0 + 0xC;
    dir = temp_v0 + 0x24;
    gte_SetRotMatrix(arg2);
    gte_ldv0(D_80122FF0);
    gte_rtv0();
    gte_stsv(dir);
    if (D_800A7C34 != 0) {
        func_80079F48(vel, D_80122FE8, arg2);
    } else {
        func_80079F48(vel, D_80122FE0, arg2);
    }
    FIELD(temp_v0, s32 *, 0xC) <<= 0xC;
    FIELD(temp_v0, s32 *, 0x10) <<= 0xC;
    FIELD(temp_v0, s32 *, 0x14) <<= 0xC;
    FIELD(temp_v0, s32 *, 0x2C) = 0x3C;
}

void func_801318BC(void *arg0) {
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
        func_800735E0(arg0, pos, D_80122FD4);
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

void func_80131A24(void *arg0) {
    Vec3 sp10;

    sp10.x = FIELD(arg0, s32 *, 0x18) + FIELD(arg0, s16 *, 0x24);
    sp10.y = FIELD(arg0, s32 *, 0x1C) + FIELD(arg0, s16 *, 0x26);
    sp10.z = FIELD(arg0, s32 *, 0x20) + FIELD(arg0, s16 *, 0x28);
    func_800493BC(arg0 + 0x18, &sp10, 0x100, 0x2E4040C0);
}

INCLUDE_ASM("asm/s2/nonmatchings/s2", func_80131A84);

INCLUDE_ASM("asm/s2/nonmatchings/s2", func_80131C48);

INCLUDE_ASM("asm/s2/nonmatchings/s2", func_801323EC);

void func_801328E4(void *arg0) {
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

void func_80132928(void *arg0) {
    void *temp_v0;

    temp_v0 = func_8007A198(arg0, 0x24, (s32) func_8013298C, (s32) func_801329BC, 0);
    FIELD(temp_v0, s32 *, 0x1C) = 0x1B80;
    FIELD(temp_v0, s32 *, 0x20) = 0x2300;
    FIELD(temp_v0, s32 *, 0) = 0;
    FIELD(temp_v0, s32 *, 4) = 0;
    FIELD(temp_v0, s32 *, 8) = 0;
    FIELD(temp_v0, s32 *, 0xC) = 0;
    FIELD(temp_v0, s32 *, 0x10) = 0;
    FIELD(temp_v0, s32 *, 0x14) = 0;
    FIELD(temp_v0, s32 *, 0x18) = 0xA000;
}

void func_8013298C(void *arg0) {
    s32 temp_a1;

    temp_a1 = FIELD(arg0, s32 *, 0x18);
    FIELD(arg0, s32 *, 8) = (s32) (FIELD(arg0, s32 *, 8) + 0x1B4E81);
    if (temp_a1 >= 0x3C01) {
        FIELD(arg0, s32 *, 0x18) = (s32) (temp_a1 - 0xF);
    }
}

void func_801329BC(void *arg0) {
    s32 temp_s2;

    temp_s2 = arg0 + 0x10;
    func_8006F448(D_8009C03C + 0x162F4, temp_s2, arg0 + 4, 0x8000);
    func_8006F448(D_8009C03C + 0x14498, 0, 0, 0);
    func_80130D00(temp_s2, FIELD(arg0, s32 *, 0x1C), FIELD(arg0, s32 *, 0x20));
}

void func_80132A44(void *arg0) {
    func_80063C5C(arg0, 0x96);
}

void func_80132A64(void *arg0) {
    s32 var_s0;
    void *temp_s1;

    temp_s1 = func_80057F0C(arg0, D_80123224, 5, 5);
    for (var_s0 = 0; var_s0 < 5; var_s0++) {
        func_80131A84(temp_s1, var_s0);
    }
}

void func_80132AC0(void *arg0) {
    s32 var_s0;
    void *temp_s1;

    temp_s1 = func_80057F0C(arg0, D_801232D8, 5, 5);
    for (var_s0 = 0; var_s0 < 5; var_s0++) {
        func_80131A84(temp_s1, var_s0);
    }
}

void func_80132B1C(void *arg0) {
    s32 var_s0;
    void *temp_s1;

    temp_s1 = func_80057F0C(arg0, D_8012338C, 5, 5);
    for (var_s0 = 0; var_s0 < 5; var_s0++) {
        func_80131A84(temp_s1, var_s0);
    }
}

INCLUDE_ASM("asm/s2/nonmatchings/s2", func_80132B78);

INCLUDE_ASM("asm/s2/nonmatchings/s2", func_80132BDC);

void func_80132C44(void) {
    func_801249D4();
}

void func_80132C64(void *arg0) {
    func_80056ED8(arg0);
}

void func_80132C84(void) {
    func_80128A2C();
}
