#include "common.h"
#include "overlay.h"
#include "main_syms.h"

/* overlay symbols */
extern s32 D_80120088;
extern u8 D_80120874[];
extern u8 D_80120910[];
extern u8 D_801209D4[];
extern u8 D_80120A98[];
extern u8 D_80120B60[];
extern u8 D_80120C28[];
extern u8 D_80120CF0[];
extern u8 D_80121938[];
extern u8 D_80121940[];
extern u8 D_80121CB8[];
extern u8 D_80121E6C[];
extern u8 D_80121F18[];
extern u8 D_80121FB0[];
extern u8 D_80122048[];
extern u8 D_801220D4[];
extern u8 *D_8012D230;
extern void *D_8012D234;

void func_80122144(s32 arg0);
void func_80122310(void);
void func_80122370(void *arg0);
void func_801223DC(void *arg0);
void func_80122448(void *arg0);
void func_801224B4(void *arg0);
void func_80122520(void *arg0);
void func_80122588(void *arg0);
void func_801225F0(void *arg0);
void func_80124F5C(void *arg0);
void func_80126CE4(void);
s32 func_80126D04(void);
void func_80127F68(void *arg0);
void func_801282A0(s32 arg0);
s32 func_801297A0();
s32 func_8012BD5C(void);
void func_8012BD74(void *arg0, void *arg1, void *arg2);
void func_8012BE94(void *arg0);
void func_8012BFFC(void *arg0);
void func_8012C05C(void *arg0, s32 arg1);
void func_8012CF58(void *arg0);
void func_8012CF9C(void *arg0);
void func_8012CFBC(void *arg0);
void func_8012D018(void *arg0);
void func_8012D074(void *arg0);
void func_8012D0D0(void *arg0);
void func_8012D12C(void *arg0);
void func_8012D188(void);
void func_8012D1A8(void *arg0);
void func_8012D1C8(void *arg0);
/* end overlay symbols */

INCLUDE_ASM("asm/s1/nonmatchings/s1", func_80122144);

void func_80122310(void) {
    func_80067244(&D_80120088, 0x1B, D_8009C03C);
    setMainTask(func_80122144);
}

void func_80122370(void *arg0) {
    void * tmp;
    u32 var_s0;
    void *temp_s1;
    tmp = D_8009C064;
    temp_s1 = func_80058104(tmp, D_80120874, 6, 5, arg0);
    for (var_s0 = 0; var_s0 < 5; var_s0++) {
        func_8012C05C(temp_s1, var_s0);
    }
}

void func_801223DC(void *arg0) {
    void * tmp;
    u32 var_s0;
    void *temp_s1;
    tmp = D_8009C064;
    temp_s1 = func_80058104(tmp, D_80120910, 5, 3, arg0);
    for (var_s0 = 0; var_s0 < 3; var_s0++) {
        func_8012C05C(temp_s1, var_s0);
    }
}

void func_80122448(void *arg0) {
    void * tmp;
    u32 var_s0;
    void *temp_s1;
    tmp = D_8009C064;
    temp_s1 = func_80058104(tmp, D_801209D4, 7, 3, arg0);
    for (var_s0 = 0; var_s0 < 3; var_s0++) {
        func_8012C05C(temp_s1, var_s0);
    }
}

void func_801224B4(void *arg0) {
    void * tmp;
    u32 var_s0;
    void *temp_s1;
    tmp = D_8009C064;
    temp_s1 = func_80058104(tmp, D_80120A98, 7, 3, arg0);
    for (var_s0 = 0; var_s0 < 3; var_s0++) {
        func_8012C05C(temp_s1, var_s0);
    }
}

void func_80122520(void *arg0) {
    void * tmp;
    u32 var_s0;
    void *temp_s1;
    tmp = D_8009C064;
    temp_s1 = func_80058104(tmp, D_80120B60, 8, 1, arg0);
    for (var_s0 = 0; var_s0 < 1; var_s0++) {
        func_8012C05C(temp_s1, var_s0);
    }
}

void func_80122588(void *arg0) {
    void * tmp;
    u32 var_s0;
    void *temp_s1;
    tmp = D_8009C064;
    temp_s1 = func_80058104(tmp, D_80120C28, 8, 1, arg0);
    for (var_s0 = 0; var_s0 < 1; var_s0++) {
        func_8012C05C(temp_s1, var_s0);
    }
}

void func_801225F0(void *arg0) {
    void * tmp;
    u32 var_s0;
    void *temp_s1;
    tmp = D_8009C064;
    temp_s1 = func_80058104(tmp, D_80120CF0, 8, 1, arg0);
    for (var_s0 = 0; var_s0 < 1; var_s0++) {
        func_8012C05C(temp_s1, var_s0);
    }
}

INCLUDE_ASM("asm/s1/nonmatchings/s1", func_80122658);

INCLUDE_ASM("asm/s1/nonmatchings/s1", func_801228FC);

INCLUDE_ASM("asm/s1/nonmatchings/s1", func_80122CAC);

INCLUDE_ASM("asm/s1/nonmatchings/s1", func_80123438);

INCLUDE_ASM("asm/s1/nonmatchings/s1", func_801237EC);

INCLUDE_ASM("asm/s1/nonmatchings/s1", func_8012402C);

INCLUDE_ASM("asm/s1/nonmatchings/s1", func_801242FC);

INCLUDE_ASM("asm/s1/nonmatchings/s1", func_80124B0C);

INCLUDE_ASM("asm/s1/nonmatchings/s1", func_80124F5C);

INCLUDE_ASM("asm/s1/nonmatchings/s1", func_80125324);

INCLUDE_ASM("asm/s1/nonmatchings/s1", func_80125C5C);

INCLUDE_ASM("asm/s1/nonmatchings/s1", func_801261F4);

INCLUDE_ASM("asm/s1/nonmatchings/s1", func_80126858);

void func_80126CE4(void) {
    FIELD((*(void **) &D_8012D230), s32 *, 0xE64) = (s32) (FIELD((*(void **) &D_8012D230), s32 *, 0xE64) - 1);
}

s32 func_80126D04(void) {
    return FIELD(D_8012D230, s32 *, 0xE40) > 0;
}

INCLUDE_ASM("asm/s1/nonmatchings/s1", func_80126D1C);

INCLUDE_ASM("asm/s1/nonmatchings/s1", func_80126EB0);

INCLUDE_ASM("asm/s1/nonmatchings/s1", func_80127254);

INCLUDE_ASM("asm/s1/nonmatchings/s1", func_80127B08);

void func_80127F68(void *arg0) {
    s32 tmp;

    FIELD(arg0, s8 *, 0x79) = 0;
    tmp = FIELD(arg0, s32 *, 0x9C);
    FIELD(D_800A7EFC, s32 *, 0x14) = (s32) (FIELD(D_800A7EFC, s32 *, 0x14) - (tmp - FIELD(arg0, s32 *, 0xA8)));
    FIELD(arg0, s32 *, 0xA0) = 0;
    FIELD(arg0, s32 *, 0x9C) = 0;
    FIELD(arg0, s32 *, 0xA4) = 0;
    FIELD(arg0, s32 *, 0xA8) = 0;
    FIELD(arg0, u8 *, 0x7A) = (u8) (FIELD(arg0, u8 *, 0x7A) | 2);
    func_8003B7D8(arg0 + 0xB8);
}

INCLUDE_ASM("asm/s1/nonmatchings/s1", func_80127FC8);

INCLUDE_ASM("asm/s1/nonmatchings/s1", func_8012810C);

void func_801282A0(s32 arg0) {
    s32 temp_s1;

    temp_s1 = arg0 + 0x40;
    func_80059ADC(D_80121938, arg0, temp_s1, 0x02000200);
    func_80059ADC(D_80121940, arg0, temp_s1, 0x04000400);
}

INCLUDE_ASM("asm/s1/nonmatchings/s1", func_80128304);

INCLUDE_ASM("asm/s1/nonmatchings/s1", func_80128564);

INCLUDE_ASM("asm/s1/nonmatchings/s1", func_801288C4);

INCLUDE_ASM("asm/s1/nonmatchings/s1", func_80128960);

INCLUDE_ASM("asm/s1/nonmatchings/s1", func_80128A68);

INCLUDE_ASM("asm/s1/nonmatchings/s1", func_80128F20);

INCLUDE_ASM("asm/s1/nonmatchings/s1", func_80129100);

INCLUDE_ASM("asm/s1/nonmatchings/s1", func_801293D0);

INCLUDE_ASM("asm/s1/nonmatchings/s1", func_801297A0);

INCLUDE_ASM("asm/s1/nonmatchings/s1", func_80129C68);

INCLUDE_ASM("asm/s1/nonmatchings/s1", func_8012A3D0);

INCLUDE_ASM("asm/s1/nonmatchings/s1", func_8012AB28);

INCLUDE_ASM("asm/s1/nonmatchings/s1", func_8012B920);

s32 func_8012BD5C(void) {
    return FIELD(D_8012D234, s32 *, 0x338) > 0;
}

void func_8012BD74(void *arg0, void *arg1, void *arg2) {
    Vec4 sp18;
    void *temp_v0;

    temp_v0 = func_8007A104(arg0, 0x4C, (s32) func_8012BE94, (s32) func_8012BFFC, 0);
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

void func_8012BE94(void *arg0) {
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
        func_800735E0(arg0, pos, D_80121CB8);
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

void func_8012BFFC(void *arg0) {
    Vec3 sp10;

    sp10.x = FIELD(arg0, s32 *, 0x18) + FIELD(arg0, s16 *, 0x24);
    sp10.y = FIELD(arg0, s32 *, 0x1C) + FIELD(arg0, s16 *, 0x26);
    sp10.z = FIELD(arg0, s32 *, 0x20) + FIELD(arg0, s16 *, 0x28);
    func_800493BC(arg0 + 0x18, &sp10, 0x100, 0x2E40C0C0);
}

INCLUDE_ASM("asm/s1/nonmatchings/s1", func_8012C05C);

INCLUDE_ASM("asm/s1/nonmatchings/s1", func_8012C220);

INCLUDE_ASM("asm/s1/nonmatchings/s1", func_8012CA68);

void func_8012CF58(void *arg0) {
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

void func_8012CF9C(void *arg0) {
    func_80063C5C(arg0, 0x96);
}

void func_8012CFBC(void *arg0) {
    u32 var_s0;
    void *temp_s1;

    temp_s1 = func_80057F0C(arg0, D_80121E6C, 5, 5);
    for (var_s0 = 0; var_s0 < 5; var_s0++) {
        func_8012C05C(temp_s1, var_s0);
    }
}

void func_8012D018(void *arg0) {
    u32 var_s0;
    void *temp_s1;

    temp_s1 = func_80057F0C(arg0, D_80121F18, 5, 5);
    for (var_s0 = 0; var_s0 < 5; var_s0++) {
        func_8012C05C(temp_s1, var_s0);
    }
}

void func_8012D074(void *arg0) {
    u32 var_s0;
    void *temp_s1;

    temp_s1 = func_80057F0C(arg0, D_80121FB0, 4, 5);
    for (var_s0 = 0; var_s0 < 5; var_s0++) {
        func_8012C05C(temp_s1, var_s0);
    }
}

void func_8012D0D0(void *arg0) {
    u32 var_s0;
    void *temp_s1;

    temp_s1 = func_80057F0C(arg0, D_80122048, 4, 5);
    for (var_s0 = 0; var_s0 < 5; var_s0++) {
        func_8012C05C(temp_s1, var_s0);
    }
}

void func_8012D12C(void *arg0) {
    u32 var_s0;
    void *temp_s1;

    temp_s1 = func_80057F0C(arg0, D_801220D4, 3, 6);
    for (var_s0 = 0; var_s0 < 6; var_s0++) {
        func_8012C05C(temp_s1, var_s0);
    }
}

void func_8012D188(void) {
    func_801297A0();
}

void func_8012D1A8(void *arg0) {
    func_80056ED8(arg0);
}

void func_8012D1C8(void *arg0) {
    func_80124F5C(arg0);
}
