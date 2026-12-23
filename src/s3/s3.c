#include "common.h"
#include "overlay.h"
#include "main_syms.h"

/* overlay symbols */
extern s32 D_801206C8;
extern u8 D_80120C88[];
extern u8 D_80120C90[];
extern u8 D_80122040[];
extern u8 D_801220D0[];
extern u8 D_801221EC[];
extern u8 D_8012227C[];
extern u8 D_80122320[];
extern u8 D_801223C4[];
extern u8 D_8012248C[];
extern u8 D_80122568[];
extern u8 D_80122644[];
extern u8 D_80122720[];
extern u8 D_801227FC[];
extern u8 D_801228C4[];
extern u8 D_8012298C[];
extern u8 D_80122A54[];
extern u8 D_80122B1C[];
extern u8 D_80122C10[];
extern u8 D_80122CC8[];
extern u8 D_80122CF0[];
extern u8 D_80122CFC[];
extern void *D_80137880;

void func_80122DC8(void *arg0);
void func_80122F94(void);
void func_80123C50(void *arg0);
void func_80124F60(void *arg0);
void func_80124F8C(void *arg0);
void func_8012569C(void *arg0);
void func_801256C8(void *arg0);
void func_801256EC(void *arg0, void *arg1);
void func_801280A4(void *arg0);
void func_80128E3C(void *arg0);
void func_80128E60(void *arg0, void *arg1, void *arg2);
void func_80128F74(void *arg0);
void func_80129094(void *arg0);
void func_8012912C(void *arg0, void *arg1);
s32 func_8012B9D0();
void func_801344F4(s32 arg0);
void func_801345DC(void *arg0);
extern void func_801346E0();
void func_80134F30(void);
void func_80134F38(void *arg0, s32 arg1);
void func_80136D94(void *arg0);
void func_80136EFC(void *arg0);
void func_80136F5C(void *arg0);
void func_80137060(void *arg0);
void func_801370C8(void *arg0);
void func_8013716C(void *arg0);
void func_8013729C(void *arg0);
void func_801372BC(void *arg0);
void func_8013733C(void *arg0);
void func_80137398(void *arg0);
void func_801373F4(void *arg0);
void func_80137450(void *arg0);
void func_801374AC(void *arg0);
void func_80137508(void *arg0);
void func_80137564(void *arg0);
void func_801375C0(void *arg0);
void func_8013761C(void *arg0);
void func_80137678(void *arg0);
void func_801376D4(void *arg0);
void func_801376F8(void *arg0);
void func_8013771C(void *arg0);
void func_8013773C(void);
void func_8013775C(void *arg1);
/* end overlay symbols */

INCLUDE_ASM("asm/s3/nonmatchings/s3", func_80122DC8);

void func_80122F94(void) {
    func_80067244(&D_801206C8, 0x3F, D_8009C03C);
    setMainTask(func_80122DC8);
}

INCLUDE_ASM("asm/s3/nonmatchings/s3", func_80122FF4);

INCLUDE_ASM("asm/s3/nonmatchings/s3", func_80123254);

INCLUDE_ASM("asm/s3/nonmatchings/s3", func_801239B8);

void func_80123C50(void *arg0) {
    func_8007A6BC(FIELD(arg0, s32 *, 0x6C));
}

INCLUDE_ASM("asm/s3/nonmatchings/s3", func_80123C74);

INCLUDE_ASM("asm/s3/nonmatchings/s3", func_80123DAC);

INCLUDE_ASM("asm/s3/nonmatchings/s3", func_801241B4);

INCLUDE_ASM("asm/s3/nonmatchings/s3", func_80124534);

INCLUDE_ASM("asm/s3/nonmatchings/s3", func_801249D4);

void func_80124F60(void *arg0) {
    func_8004B9D8(arg0 + 0x64, 0x20, *FIELD(arg0, s32 **, 0x64));
}

void func_80124F8C(void *arg0) {
    func_8007A6BC(FIELD(arg0, s32 *, 0x6C));
}

INCLUDE_ASM("asm/s3/nonmatchings/s3", func_80124FB0);

INCLUDE_ASM("asm/s3/nonmatchings/s3", func_80125190);

void func_8012569C(void *arg0) {
    func_8004B9D8(arg0 + 0x68, FIELD(arg0, s32 *, 0x48), *FIELD(arg0, s32 **, 0x68));
}

void func_801256C8(void *arg0) {
    func_8007A6BC(FIELD(arg0, s32 *, 0x70));
}

INCLUDE_ASM("asm/s3/nonmatchings/s3", func_801256EC);

INCLUDE_ASM("asm/s3/nonmatchings/s3", func_80125C88);

INCLUDE_ASM("asm/s3/nonmatchings/s3", func_80126720);

INCLUDE_ASM("asm/s3/nonmatchings/s3", func_80126D14);

INCLUDE_ASM("asm/s3/nonmatchings/s3", func_80127588);

INCLUDE_ASM("asm/s3/nonmatchings/s3", func_80127C60);

void func_801280A4(void *arg0) {
    func_8007A6BC(FIELD(arg0, s32 *, 0x21C));
    func_8007A6BC(FIELD(arg0, s32 *, 0x230));
}

INCLUDE_ASM("asm/s3/nonmatchings/s3", func_801280DC);

INCLUDE_ASM("asm/s3/nonmatchings/s3", func_8012832C);

INCLUDE_ASM("asm/s3/nonmatchings/s3", func_80128BA4);

void func_80128E3C(void *arg0) {
    func_8007A6BC(FIELD(arg0, s32 *, 0x6C));
}

void func_80128E60(void *arg0, void *arg1, void *arg2) {
    void *temp_v0;

    temp_v0 = func_8007A104(arg0, 0x50, (s32) func_80128F74, (s32) func_80129094, 0);
    FIELD(temp_v0, s8 *, 0x34) = 1;
    FIELD(temp_v0, s16 *, 0x38) = 0xA;
    FIELD(temp_v0, void **, 0x44) = (void *) (temp_v0 + 0x18);
    FIELD(temp_v0, s32 *, 0x48) = 0x200;
    FIELD(temp_v0, s8 *, 0x35) = 0;
    FIELD(temp_v0, s8 *, 0x36) = 0;
    FIELD(temp_v0, s8 *, 0x37) = 0;
    FIELD(temp_v0, s16 *, 0x3A) = 0;
    FIELD(temp_v0, s32 *, 0x3C) = 0;
    FIELD(temp_v0, s32 *, 0x40) = 0;
    FIELD(temp_v0, s32 *, 0x4C) = 1;
    FIELD(temp_v0, s32 *, 0) = 0;
    FIELD(temp_v0, s32 *, 4) = 0;
    FIELD(temp_v0, s32 *, 8) = 0;
    FIELD(temp_v0, s32 *, 0xC) = 0;
    FIELD(temp_v0, s32 *, 0x10) = 0;
    FIELD(temp_v0, s32 *, 0x14) = 0;
    FIELD(temp_v0, s32 *, 0x18) = (s32) FIELD(arg1, s32 *, 0);
    FIELD(temp_v0, s32 *, 0x1C) = (s32) FIELD(arg1, s32 *, 4);
    FIELD(temp_v0, s32 *, 0x20) = (s32) FIELD(arg1, s32 *, 8);
    FIELD(temp_v0, s32 *, 0x24) = (s32) FIELD(arg1, s32 *, 0);
    FIELD(temp_v0, s32 *, 0x28) = (s32) FIELD(arg1, s32 *, 4);
    FIELD(temp_v0, s32 *, 0x2C) = (s32) FIELD(arg1, s32 *, 8);
    FIELD(temp_v0, s32 *, 0xC) = (s32) FIELD(arg2, s32 *, 0);
    FIELD(temp_v0, s32 *, 0x10) = (s32) FIELD(arg2, s32 *, 4);
    FIELD(temp_v0, s32 *, 0x14) = (s32) FIELD(arg2, s32 *, 8);
    FIELD(temp_v0, s32 *, 0x30) = 0x5A;
}

INCLUDE_ASM("asm/s3/nonmatchings/s3", func_80128F74);

void func_80129094(void *arg0) {
    s32 tmp;
    SVec4 sp10;
    s32 temp_s1;

    temp_s1 = arg0 + 0x18;
    sp10.x = (s16) -((s32) FIELD(arg0, s32 *, 0xC) >> 0xB);
    sp10.y = (s16) -((s32) FIELD(arg0, s32 *, 0x10) >> 0xB);
    sp10.z = (s16) -((s32) FIELD(arg0, s32 *, 0x14) >> 0xB);
    tmp = (s32) &sp10;
    func_8005911C(D_80120C88, temp_s1, tmp, 0x01000100);
    func_8005911C(D_80120C90, temp_s1, (s32) &sp10, 0x02000200);
}

INCLUDE_ASM("asm/s3/nonmatchings/s3", func_8012912C);

INCLUDE_ASM("asm/s3/nonmatchings/s3", func_8012935C);

INCLUDE_ASM("asm/s3/nonmatchings/s3", func_80129918);

INCLUDE_ASM("asm/s3/nonmatchings/s3", func_80129DB0);

INCLUDE_ASM("asm/s3/nonmatchings/s3", func_8012A34C);

INCLUDE_ASM("asm/s3/nonmatchings/s3", func_8012A8B4);

INCLUDE_ASM("asm/s3/nonmatchings/s3", func_8012AF38);

INCLUDE_ASM("asm/s3/nonmatchings/s3", func_8012B2C0);

INCLUDE_ASM("asm/s3/nonmatchings/s3", func_8012B6B4);

INCLUDE_ASM("asm/s3/nonmatchings/s3", func_8012B9D0);

INCLUDE_ASM("asm/s3/nonmatchings/s3", func_8012C73C);

INCLUDE_ASM("asm/s3/nonmatchings/s3", func_8012DCEC);

INCLUDE_ASM("asm/s3/nonmatchings/s3", func_801310FC);

INCLUDE_ASM("asm/s3/nonmatchings/s3", func_80131530);

INCLUDE_ASM("asm/s3/nonmatchings/s3", func_80132124);

INCLUDE_ASM("asm/s3/nonmatchings/s3", func_801327E0);

INCLUDE_ASM("asm/s3/nonmatchings/s3", func_8013333C);

INCLUDE_ASM("asm/s3/nonmatchings/s3", func_80133F1C);

void func_801344F4(s32 arg0) {
    u8 *ptr;
    u8 *ptr2;

    ptr2 = D_80137880;
    FIELD(ptr2, s32 *, 0x1190) = (s32) (FIELD(ptr2, s32 *, 0x1190) - arg0);
    if (D_8009C054 != NULL) {
        ptr = D_8009C054;
        if (FIELD(ptr, s32 *, 8) == 1) {
            FIELD(ptr, s32 *, 0xC) = 0;
            FIELD(ptr, s32 *, 0x10) = 0;
            FIELD(ptr, s32 *, 8) = 0;
            FIELD(ptr, s32 *, 0x14) = (s32) (FIELD(ptr, s32 *, 0) << 0xC);
        }
        FIELD(ptr, s32 *, 0) = (s32) (FIELD(ptr, s32 *, 0) - arg0);
        if (FIELD(ptr, s32 *, 0x18) <= 0) {
            FIELD(ptr, s32 *, 0x18) = 7;
        }
    }
}

INCLUDE_ASM("asm/s3/nonmatchings/s3", func_80134564);

void func_801345DC(void *arg0) {
    s32 var_a2;
    u32 temp_a0;
    u32 temp_v1_2;
    u32 temp_v1_3;
    void *temp_a1;
    void *temp_t2;

    temp_t2 = func_8007A198(arg0, 0x20C, (s32) func_80134F30, (s32) func_801346E0, 0);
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
    D_8009C01C = 0;
}

INCLUDE_ASM("asm/s3/nonmatchings/s3", func_801346E0);

void func_80134F30(void) {
}

INCLUDE_ASM("asm/s3/nonmatchings/s3", func_80134F38);

INCLUDE_ASM("asm/s3/nonmatchings/s3", func_80135258);

INCLUDE_ASM("asm/s3/nonmatchings/s3", func_801357F0);

INCLUDE_ASM("asm/s3/nonmatchings/s3", func_80136088);

INCLUDE_ASM("asm/s3/nonmatchings/s3", func_8013666C);

INCLUDE_ASM("asm/s3/nonmatchings/s3", func_80136BE4);

INCLUDE_ASM("asm/s3/nonmatchings/s3", func_80136C48);

void func_80136D94(void *arg0) {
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
        func_800735E0(arg0, pos, D_80122040);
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

void func_80136EFC(void *arg0) {
    Vec3 sp10;

    sp10.x = FIELD(arg0, s32 *, 0x18) + FIELD(arg0, s16 *, 0x24);
    sp10.y = FIELD(arg0, s32 *, 0x1C) + FIELD(arg0, s16 *, 0x26);
    sp10.z = FIELD(arg0, s32 *, 0x20) + FIELD(arg0, s16 *, 0x28);
    func_800493BC(arg0 + 0x18, &sp10, 0x80, 0x2E4080C0);
}

INCLUDE_ASM("asm/s3/nonmatchings/s3", func_80136F5C);

void func_80137060(void *arg0) {
    void *temp_v0;

    temp_v0 = func_8007A198(arg0, 0x1C, (s32) func_801370C8, (s32) func_80136F5C, 0);
    FIELD(temp_v0, s32 *, 4) = 0x1000;
    FIELD(temp_v0, s32 *, 8) = 0x4000;
    FIELD(temp_v0, s32 *, 0xC) = 0x10000;
    FIELD(temp_v0, s32 *, 0x10) = 0x800;
    FIELD(temp_v0, s32 *, 0x14) = 0x2000;
    FIELD(temp_v0, s32 *, 0) = 0;
    FIELD(temp_v0, s32 *, 0x18) = 0x8000;
}

void func_801370C8(void *arg0) {
    void *ptr1;
    s32 temp_v1_2;
    u32 temp_v1;

    temp_v1 = nextRandom();
    ptr1 = ((temp_v1 >> 0x1E) * 0x48) + (*(s32 *) &D_8009C064);
    ptr1 = ptr1 + 0x54C;
    func_80073CB0(arg0, ptr1, D_801220D0);
    temp_v1_2 = FIELD(arg0, s32 *, 8);
    if (temp_v1_2 >= 0x3201) {
        FIELD(arg0, s32 *, 8) = (s32) (temp_v1_2 - 2);
        FIELD(arg0, s32 *, 0x14) = (s32) (FIELD(arg0, s32 *, 0x14) - 1);
    }
}

void func_8013716C(void *arg0) {
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s0_3;
    s32 var_s0_4;
    void *temp_s1;
    void *temp_s1_2;
    void *temp_s1_3;
    void *temp_s1_4;

    if (D_800A7C34 != 0) {
        temp_s1 = func_80057F0C(arg0, D_8012227C, 4, 3);
        for (var_s0 = 0; var_s0 < 3; var_s0++) {
            func_80134F38(temp_s1, var_s0);
        }
        temp_s1_2 = func_80057F0C(arg0, D_80122320, 5, 3);
        for (var_s0_2 = 0; var_s0_2 < 3; var_s0_2++) {
            func_80134F38(temp_s1_2, var_s0_2);
        }
        temp_s1_3 = func_80057F0C(arg0, D_801223C4, 5, 3);
        for (var_s0_3 = 0; var_s0_3 < 3; var_s0_3++) {
            func_80134F38(temp_s1_3, var_s0_3);
        }
        return;
    }
    temp_s1_4 = func_80057F0C(arg0, D_8012248C, 6, 5);
    for (var_s0_4 = 0; var_s0_4 < 5; var_s0_4++) {
        func_80134F38(temp_s1_4, var_s0_4);
    }
}

void func_8013729C(void *arg0) {
    func_80063C5C(arg0, 0x96);
}

void func_801372BC(void *arg0) {
    s32 var_s0;
    void *temp_s1;

    temp_s1 = func_80057F0C(arg0, D_801221EC, 5, 5);
    for (var_s0 = 0; var_s0 < 5; var_s0++) {
        func_80134F38(temp_s1, var_s0);
    }
    func_80063C98(arg0, (s32) func_8013775C, (s32) (temp_s1 + 0x28), 0x1E);
}

void func_8013733C(void *arg0) {
    s32 var_s0;
    void *temp_s1;

    temp_s1 = func_80057F0C(arg0, D_80122568, 7, 5);
    for (var_s0 = 0; var_s0 < 5; var_s0++) {
        func_80134F38(temp_s1, var_s0);
    }
}

void func_80137398(void *arg0) {
    s32 var_s0;
    void *temp_s1;

    temp_s1 = func_80057F0C(arg0, D_80122644, 7, 5);
    for (var_s0 = 0; var_s0 < 5; var_s0++) {
        func_80134F38(temp_s1, var_s0);
    }
}

void func_801373F4(void *arg0) {
    s32 var_s0;
    void *temp_s1;

    temp_s1 = func_80057F0C(arg0, D_80122720, 7, 5);
    for (var_s0 = 0; var_s0 < 5; var_s0++) {
        func_80134F38(temp_s1, var_s0);
    }
}

void func_80137450(void *arg0) {
    s32 var_s0;
    void *temp_s1;

    temp_s1 = func_80057F0C(arg0, D_801227FC, 7, 5);
    for (var_s0 = 0; var_s0 < 5; var_s0++) {
        func_80134F38(temp_s1, var_s0);
    }
}

void func_801374AC(void *arg0) {
    s32 var_s0;
    void *temp_s1;

    temp_s1 = func_80057F0C(arg0, D_801228C4, 6, 5);
    for (var_s0 = 0; var_s0 < 5; var_s0++) {
        func_80134F38(temp_s1, var_s0);
    }
}

void func_80137508(void *arg0) {
    s32 var_s0;
    void *temp_s1;

    temp_s1 = func_80057F0C(arg0, D_8012298C, 6, 5);
    for (var_s0 = 0; var_s0 < 5; var_s0++) {
        func_80134F38(temp_s1, var_s0);
    }
}

void func_80137564(void *arg0) {
    s32 var_s0;
    void *temp_s1;

    temp_s1 = func_80057F0C(arg0, D_80122A54, 6, 5);
    for (var_s0 = 0; var_s0 < 5; var_s0++) {
        func_80134F38(temp_s1, var_s0);
    }
}

void func_801375C0(void *arg0) {
    s32 var_s0;
    void *temp_s1;

    temp_s1 = func_80057F0C(arg0, D_80122B1C, 6, 5);
    for (var_s0 = 0; var_s0 < 5; var_s0++) {
        func_80134F38(temp_s1, var_s0);
    }
}

void func_8013761C(void *arg0) {
    s32 var_s0;
    void *temp_s1;

    temp_s1 = func_80057F0C(arg0, D_80122C10, 5, 0xD);
    for (var_s0 = 0; var_s0 < 0xD; var_s0++) {
        func_80134F38(temp_s1, var_s0);
    }
}

void func_80137678(void *arg0) {
    s32 var_s0;
    void *temp_s1;

    temp_s1 = func_80057F0C(arg0, D_80122CC8, 6, 3);
    for (var_s0 = 0; var_s0 < 3; var_s0++) {
        func_80134F38(temp_s1, var_s0);
    }
}

void func_801376D4(void *arg0) {
    func_8012912C(arg0, D_80122CF0);
}

void func_801376F8(void *arg0) {
    func_801256EC(arg0, D_80122CFC);
}

void func_8013771C(void *arg0) {
    func_80056ED8(arg0);
}

void func_8013773C(void) {
    func_8012B9D0();
}

INCLUDE_ASM("asm/s3/nonmatchings/s3", func_8013775C);
