#include "common.h"
#include "s5.h"

INCLUDE_ASM("asm/s5/nonmatchings/s5", func_80121F14);

void func_801220C0(void) {
    func_80067244(&D_80120808, 0x21, D_8009C03C);
    setMainTask(func_80121F14);
}

INCLUDE_ASM("asm/s5/nonmatchings/s5", func_80122120);

INCLUDE_ASM("asm/s5/nonmatchings/s5", func_801224F4);

void func_8012275C(Obj170 *arg0) {
    if ((FIELD(D_8009C064, s32 *, 0x3C) + 0x10000) >= arg0->unk8) {
        func_8004B9D8(&arg0->unk158, 0x18, *arg0->unk158);
        func_8004B9D8(&arg0->unk16C, 0x14, *arg0->unk16C);
    }
}

void func_801227C8(void *arg0) {
    s32 var_a2;
    u32 temp_a0;
    u32 temp_v1_2;
    u32 temp_v1_3;
    Obj10_2 *temp_a1;
    void *temp_t2;

    temp_t2 = func_8007A198(arg0, 0x40C, func_80123190, func_801228CC, 0);
    var_a2 = 0;
    do {
        temp_a0 = nextRandom();
        temp_a1 = (void *) ((var_a2 * 0x10) + (s32) temp_t2);
        temp_a1 = &temp_a1->unkC;
        var_a2 += 1;
        temp_a1->unk8 = 0;
        temp_a1->unkC = 1;
        temp_v1_2 = nextRandom();
        temp_a1->unk0 = (s16) ((u32) ((temp_a0 >> 0x10) * 3) >> 4);
        temp_a1->unk2 = (s16) ((u32) ((temp_v1_2 >> 0x10) * 3) >> 4);
        temp_v1_3 = nextRandom();
        temp_a1->unk4 = (s16) ((u32) ((temp_v1_3 >> 0x10) * 3) >> 4);
    } while (var_a2 < 0x40);
}

INCLUDE_ASM("asm/s5/nonmatchings/s5", func_801228CC);

void func_80123190(void) {
}

INCLUDE_ASM("asm/s5/nonmatchings/s5", func_80123198);

INCLUDE_ASM("asm/s5/nonmatchings/s5", func_801233E4);

INCLUDE_ASM("asm/s5/nonmatchings/s5", func_80123638);

void func_80123890(Obj30 *arg0) {
    func_8007A6BC(arg0->unk2C);
    func_8007A6BC(arg0->unk28);
}

INCLUDE_ASM("asm/s5/nonmatchings/s5", func_801238C8);

INCLUDE_ASM("asm/s5/nonmatchings/s5", func_80123C10);

INCLUDE_ASM("asm/s5/nonmatchings/s5", func_80123CB8);

INCLUDE_ASM("asm/s5/nonmatchings/s5", func_80123D64);

INCLUDE_ASM("asm/s5/nonmatchings/s5", func_80123F38);

INCLUDE_ASM("asm/s5/nonmatchings/s5", func_80124708);

INCLUDE_ASM("asm/s5/nonmatchings/s5", func_801249A4);

INCLUDE_ASM("asm/s5/nonmatchings/s5", func_80124D58);

INCLUDE_ASM("asm/s5/nonmatchings/s5", func_80125140);

void func_801261E8(S5Obj_801261E8 *arg0) {
    s32 temp_v1;

    temp_v1 = arg0->unk624;
    switch (temp_v1) {
    case 0:
        arg0->unk624 = 1;
    case 1:
        if (FIELD(D_8009C064, s32 *, 0x3C) > (arg0->unk20 + 0x1000)) {
            func_8003ACC8();
            arg0->unk624 = (s32) (arg0->unk624 + 1);
            return;
        }
        return;
    case 2:
        if (FIELD(D_8009C064, s32 *, 0x3C) > (arg0->unk20 + 0x8000)) {
            arg0->unk620 = 1;
            arg0->unk624 = 0;
            arg0->unk63C = 1;
        }
        break;
    }
}

INCLUDE_ASM("asm/s5/nonmatchings/s5", func_801262B0);

INCLUDE_ASM("asm/s5/nonmatchings/s5", func_801266F8);

INCLUDE_ASM("asm/s5/nonmatchings/s5", func_801269BC);

INCLUDE_ASM("asm/s5/nonmatchings/s5", func_80126D24);

INCLUDE_ASM("asm/s5/nonmatchings/s5", func_80126E98);

INCLUDE_ASM("asm/s5/nonmatchings/s5", func_80127588);

INCLUDE_ASM("asm/s5/nonmatchings/s5", func_8012761C);

INCLUDE_ASM("asm/s5/nonmatchings/s5", func_80127914);

INCLUDE_ASM("asm/s5/nonmatchings/s5", func_80127EAC);

INCLUDE_ASM("asm/s5/nonmatchings/s5", func_801285A8);

void func_80128A44(void) {
    D_80132980 = 0;
}

void func_80128A50(S5Obj_80128A50 *arg0) {
    s32 temp_v1;

    temp_v1 = arg0->unkCC;
    switch (temp_v1) {
    case 0:
        arg0->unkCC = 1;
    case 1:
        if (arg0->unk20 < FIELD(D_8009C064, s32 *, 0x3C)) {
            arg0->unkC8 = 1;
            arg0->unkCC = 0;
            return;
        }
        return;
    }
}

void func_80128AA4(void) {
    D_80132980 += 1;
}

void func_80128ABC(void) {
    s32 temp_v0;

    temp_v0 = D_80132980 - 1;
    D_80132980 = temp_v0;
    if (temp_v0 <= 0) {
        func_8003AB8C();
    }
}

void func_80128AF0(S5Obj_80128AF0 *arg0) {
    s32 temp_v0;

    func_8007A6BC(arg0->unkBC);
    if (arg0->unk30 < 0) {
        temp_v0 = D_80132980 - 1;
        D_80132980 = temp_v0;
        if (temp_v0 <= 0) {
            func_8003AB8C();
        }
    }
}

INCLUDE_ASM("asm/s5/nonmatchings/s5", func_80128B48);

INCLUDE_ASM("asm/s5/nonmatchings/s5", func_80128D44);

INCLUDE_ASM("asm/s5/nonmatchings/s5", func_801292FC);

INCLUDE_ASM("asm/s5/nonmatchings/s5", func_801293F8);

INCLUDE_ASM("asm/s5/nonmatchings/s5", func_801295DC);

INCLUDE_ASM("asm/s5/nonmatchings/s5", func_80129AC0);

INCLUDE_ASM("asm/s5/nonmatchings/s5", func_80129E7C);

INCLUDE_ASM("asm/s5/nonmatchings/s5", func_8012A014);

INCLUDE_ASM("asm/s5/nonmatchings/s5", func_8012A46C);

void func_8012A594(Obj14_2 *arg0, s32 arg1) {
    arg0->unk0 = arg1;
    arg0->unk10 = 1;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
    arg0->unkC = 0;
}

void func_8012A5B0(S5Obj_8012A5B0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk10 = 0;
}

INCLUDE_ASM("asm/s5/nonmatchings/s5", func_8012A5BC);

void func_8012A64C(Obj14_3 *arg0) {
    s32 temp_a3;

    if (arg0->unk10 != 0) {
        temp_a3 = arg0->unkC;
        if (temp_a3 > 0) {
            func_8005D88C(arg0->unk0, 0x3A80C0FF, 0x3A000000, temp_a3);
            func_8005D88C(arg0->unk0, 0x3A80C0FF, 0x3A000000, arg0->unkC);
        }
    }
}

void func_8012A6B4(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    u32 temp_a3;
    u32 temp_v0_2;
    S5Obj_8012A780 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(S5Obj_8012A780), func_8012A780, func_8012A788, 0);
    temp_v0->unk0 = arg1;
    temp_a3 = nextRandom();
    temp_v0->unk4 = arg2;
    temp_v0->unk8 = arg3;
    temp_v0_2 = nextRandom();
    func_8007A030((u8 *) temp_v0 + 0xC, 0x2000, ((temp_a3 >> 0x10) << 0xF) + 0xC0000000, (temp_v0_2 >> 0x10) << 0x10);
}

void func_8012A780(void) {
}

void func_8012A788(S5Obj_8012A780 *arg0) {
    SVec4 sp10;

    func_80079F98(&sp10, (u8 *) arg0 + 0xC, arg0->unk8);
    func_80058558(arg0->unk0, arg0->unk4, &sp10, 0x04000100);
}

INCLUDE_ASM("asm/s5/nonmatchings/s5", func_8012A7D0);

INCLUDE_ASM("asm/s5/nonmatchings/s5", func_8012AA00);

INCLUDE_ASM("asm/s5/nonmatchings/s5", func_8012AE7C);

void func_8012B114(S5Obj_8012B114 *arg0) {
    func_8007A6BC(arg0->unk70);
}

INCLUDE_ASM("asm/s5/nonmatchings/s5", func_8012B138);

INCLUDE_ASM("asm/s5/nonmatchings/s5", func_8012B248);

INCLUDE_ASM("asm/s5/nonmatchings/s5", func_8012B38C);

void func_8012BAD8(void *arg0, Vec3 *arg1) {
    S5Obj_8012BB7C *temp_v0;

    temp_v0 = func_8007A104(arg0, sizeof(S5Obj_8012BB7C), func_8012BB7C, func_8012BC48, 0);
    temp_v0->unk0 = arg1->x;
    temp_v0->unk4 = arg1->y;
    temp_v0->unk8 = arg1->z;
    temp_v0->unkC = 1;
    temp_v0->unk10 = 0x32;
    temp_v0->unk20 = 0x400;
    temp_v0->unk24 = 1;
    temp_v0->unkD = 0;
    temp_v0->unkE = 0;
    temp_v0->unkF = 0;
    temp_v0->unk12 = 0;
    temp_v0->unk14 = 0;
    temp_v0->unk18 = 0;
    temp_v0->unk1C = temp_v0;
    temp_v0->unk28 = 0x78;
    temp_v0->unk2C = 0;
}

void func_8012BB7C(S5Obj_8012BB7C *arg0) {
    s32 temp_v0;
    u8 temp_s1;
    void *box;
    Obj14 *list;

    if (arg0->unk2C == 0) {
        temp_s1 = arg0->unkD;
        if (temp_s1 == 1) {
            func_80064F04((s32) arg0, arg0, (s32) D_80015A24, 0x34);
            arg0->unk2C = (s32) temp_s1;
        }
    }
    temp_v0 = arg0->unk28;
    if (temp_v0 <= 0) {
        TASK(arg0)->update = 0;
        return;
    }
    arg0->unk28 = (s32) (temp_v0 - 1);
    if (arg0->unk2C == 0) {
        box = (&arg0->unkC);
        arg0->unkD = 0;
        if (!(arg0->unkE & 2)) {
            list = D_800A7EF8;
            arg0->unk18 = list->unk10;
            list->unk10 = (s32) box;
        }
    }
    arg0->unk8 += 0x400 + D_8009C030->unk4C;
}

void func_8012BC48(s32 arg0) {
    s32 tmp;
    SVec4 sp10;

    sp10.x = 0;
    sp10.y = 0;
    sp10.z = -0x1000;
    tmp = (s32) &sp10;
    func_8005911C(D_801213FC, arg0, tmp, 0x02000200);
    func_8005911C(D_80121404, arg0, (s32) &sp10, 0x04000400);
}

INCLUDE_ASM("asm/s5/nonmatchings/s5", func_8012BCBC);

INCLUDE_ASM("asm/s5/nonmatchings/s5", func_8012BE38);

void func_8012C054(s32 arg0) {
    func_800493BC(arg0 + 0x18, arg0 + 0x24, 0x180, 0x2E4040C0);
}

INCLUDE_ASM("asm/s5/nonmatchings/s5", func_8012C088);

INCLUDE_ASM("asm/s5/nonmatchings/s5", func_8012C3E4);

INCLUDE_ASM("asm/s5/nonmatchings/s5", func_8012DDD8);

INCLUDE_ASM("asm/s5/nonmatchings/s5", func_8012E190);

INCLUDE_ASM("asm/s5/nonmatchings/s5", func_8012E948);

INCLUDE_ASM("asm/s5/nonmatchings/s5", func_8012F0D8);

INCLUDE_ASM("asm/s5/nonmatchings/s5", func_8012FBAC);

INCLUDE_ASM("asm/s5/nonmatchings/s5", func_8013042C);

INCLUDE_ASM("asm/s5/nonmatchings/s5", func_80131160);

s32 func_80131B5C(void) {
    return (*(s32 *) &D_80132984) + 0x48;
}

void func_80131B6C(s32 arg0) {
    D_80132984->unk730 = (s32) (D_80132984->unk730 + arg0);
}

s32 func_80131B8C(void) {
    return D_80132984->unk734;
}

void func_80131BA4(void *arg0) {
    func_80123198(arg0, 2, 0x10000, 0U);
    func_80123198(arg0, 2, 0x14000, 0x20000000U);
    func_80123198(arg0, 2, 0x18000, 0x40000000U);
    func_80123198(arg0, 2, 0x1C000, 0x60000000U);
    func_80123198(arg0, 2, 0x20000, 0x80000000U);
    func_80123198(arg0, 2, 0x24000, 0xA0000000U);
    func_80123198(arg0, 2, 0x28000, 0xC0000000U);
    func_80123198(arg0, 2, 0x2C000, 0xE0000000U);
    func_80123198(arg0, 2, 0x30000, 0x80000000U);
    func_80123198(arg0, 2, 0x34000, 0x60000000U);
    func_80123198(arg0, 2, 0x38000, 0x40000000U);
    func_80123198(arg0, 2, 0x3C000, 0x20000000U);
    func_80123198(arg0, 2, 0x40000, 0U);
    func_80123198(arg0, 2, 0x44000, 0xE0000000U);
    func_80123198(arg0, 2, 0x48000, 0xC0000000U);
    func_80123198(arg0, 2, 0x4C000, 0xA0000000U);
}

void func_80131D30(void) {
}

void func_80131D38(void *arg0) {
    u8 *temp_a1;
    u8 *var_s0;
    s32 *var_s1;
    s32 temp_a2;
    u32 var_s2;

    func_8003AB8C();
    var_s2 = 0;
    var_s1 = &D_8012182C;
    var_s0 = D_801217E4;
    do {
        temp_a2 = *var_s1;
        var_s1 += 1;
        temp_a1 = var_s0;
        var_s0 += 0xC;
        var_s2 += 1;
        func_801293F8(arg0, temp_a1, temp_a2, 0x10000);
    } while (var_s2 < 6U);
}

void func_80131DB4(void *arg0) {
    func_80123198(arg0, 1, 0xC000, 0U);
    func_80123198(arg0, 1, 0x10000, 0x40000000U);
}

void func_80131DF8(void *arg0) {
    u8 *temp_a1;
    u8 *var_s0;
    s32 *var_s1;
    s32 temp_a2;
    u32 var_s2;

    func_8003AB8C();
    var_s2 = 0;
    var_s1 = &D_8012188C;
    var_s0 = D_80121844;
    do {
        temp_a2 = *var_s1;
        var_s1 += 1;
        temp_a1 = var_s0;
        var_s0 += 0xC;
        var_s2 += 1;
        func_801293F8(arg0, temp_a1, temp_a2, 0x10000);
    } while (var_s2 < 6U);
}

void func_80131E74(void *arg0) {
    u8 *temp_a1;
    u8 *var_s0;
    s32 *var_s1;
    s32 temp_a2;
    u32 var_s2;

    func_8003AB8C();
    var_s2 = 0;
    var_s1 = &D_801218EC;
    var_s0 = D_801218A4;
    do {
        temp_a2 = *var_s1;
        var_s1 += 1;
        temp_a1 = var_s0;
        var_s0 += 0xC;
        var_s2 += 1;
        func_801293F8(arg0, temp_a1, temp_a2, 0x10000);
    } while (var_s2 < 6U);
}

void func_80131EF0(void *arg0) {
    u32 i;

    func_8003AB8C();
    for (i = 0; i < 4; i++) {
        func_80122120(arg0, &((Vec3 *) D_80121904)[i * 2], &((Vec3 *) D_80121904)[i * 2 + 1]);
    }
}

void func_80131F64(void *arg0) {
    u32 i;

    func_8003AB8C();
    for (i = 0; i < 6; i++) {
        func_80122120(arg0, &((Vec3 *) D_80121964)[i * 2], &((Vec3 *) D_80121964)[i * 2 + 1]);
    }
}

void func_80131FD8(void *arg0) {
    u32 i;

    func_8003AB8C();
    for (i = 0; i < 9; i++) {
        func_80122120(arg0, &((Vec3 *) D_801219F4)[i * 2], &((Vec3 *) D_801219F4)[i * 2 + 1]);
    }
}

void func_8013204C(void *arg0) {
    u32 i;

    func_8003AB8C();
    for (i = 0; i < 2; i++) {
        func_80122120(arg0, &((Vec3 *) D_80121ACC)[i * 2], &((Vec3 *) D_80121ACC)[i * 2 + 1]);
    }
}

void func_801320C0(void *arg0) {
    func_8003AB8C();
    func_80128B48(arg0, D_80121AFC, 0x80000000);
    func_80128B48(arg0, D_80121AFC + 0xC, -0x2AAAAAAA);
    func_80128B48(arg0, D_80121AFC + 0x18, 0x2AAAAAAA);
    func_80128B48(arg0, D_80121AFC + 0x24, 0);
    func_80128B48(arg0, D_80121AFC + 0x30, 0xAAAAAAAB);
    func_80128B48(arg0, D_80121AFC + 0x3C, 0x55555555);
}

void func_80132164(void) {
    D_8009C030->unk4C = (s32) (D_8009C030->unk4C + 0x100);
}

void func_80132184(void) {
    if (D_800A7C34 != 0) {
        D_8009C030->unk4C = (s32) (D_8009C030->unk4C + 0x200);
        return;
    }
    D_8009C030->unk4C = (s32) (D_8009C030->unk4C + 0x100);
}

void func_801321D0(void) {
    if (D_800A7C34 != 0) {
        D_8009C030->unk4C = (s32) (D_8009C030->unk4C - 0x200);
        return;
    }
    D_8009C030->unk4C = (s32) (D_8009C030->unk4C - 0x100);
}

void func_8013221C(void *arg0) {
    func_8003AB8C();
    func_8012761C(arg0, D_80121B44, 0x3000);
    func_8012761C(arg0, D_80121B44 + 0xC, 0x3000);
    func_8012761C(arg0, D_80121B44 + 0x18, 0x3000);
    func_8012761C(arg0, D_80121B44 + 0x24, 0x3000);
    func_8012761C(arg0, D_80121B44 + 0x30, 0x3000);
    func_8012761C(arg0, D_80121B44 + 0x3C, 0x3000);
}

void func_801322B0(void *arg0) {
    func_8003AB8C();
    func_8012761C(arg0, D_80121B8C, 0x2000);
    func_8012761C(arg0, D_80121B8C + 0xC, 0x2000);
    func_8012761C(arg0, D_80121B8C + 0x18, 0x2000);
    func_8012761C(arg0, D_80121B8C + 0x24, 0x2000);
    func_8012761C(arg0, D_80121B8C + 0x30, 0x2000);
    func_8012761C(arg0, D_80121B8C + 0x3C, 0x2000);
}

void func_80132344(void *arg0) {
    func_8003ACC8();
    func_80128A44();
    func_8012761C(arg0, D_80121BD4, -0x1000);
    func_8012761C(arg0, D_80121BD4 + 0xC, -0x1000);
    func_8012761C(arg0, D_80121BD4 + 0x18, -0x1000);
    func_8012761C(arg0, D_80121BD4 + 0x24, -0x1000);
    func_8012761C(arg0, D_80121BD4 + 0x30, -0x1000);
    func_8012761C(arg0, D_80121BD4 + 0x3C, -0x1000);
}

void func_801323DC(void *arg0) {
    func_80124D58(arg0);
}

void func_801323FC(void *arg0) {
    func_80123198(arg0, 0, 0x10000, 0x40000000U);
    func_80123198(arg0, 0, 0x14000, 0x20000000U);
    func_80123198(arg0, 0, 0x18000, 0x60000000U);
    func_80123198(arg0, 0, 0x1C000, 0x40000000U);
    func_80123198(arg0, 1, 0x20000, 0x4D82D82DU);
    func_80123198(arg0, 1, 0x24000, 0xCC16C16CU);
    func_80123198(arg0, 1, 0x28000, 0xF1C71C71U);
    func_80123198(arg0, 1, 0x2C000, 0x88888888U);
    func_80123198(arg0, 1, 0x30000, 0x527D27D2U);
    func_80123198(arg0, 1, 0x34000, 0x65B05B05U);
    func_80123198(arg0, 1, 0x38000, 0x82D82D82U);
    func_80123198(arg0, 1, 0x3C000, 0x31C71C71U);
}

void func_8013254C(void *arg0) {
    func_80056ED8(arg0);
}

void func_8013256C(void *arg0) {
    func_8012C088(arg0);
}

void func_8013258C(void *arg0) {
    void *temp_s1;
    S5Obj_80132668 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(S5Obj_80132668), func_80132668, func_801328E8, 0);
    temp_s1 = (u8 *) temp_v0 + 0x14;
    func_8007129C(temp_s1, (s32) D_80121D80, 0x12, (s32) D_80121EA0, 0x74);
    temp_v0->unk0 = 3;
    temp_v0->unk24 = D_80121C1C;
    temp_v0->unk1 = 0;
    temp_v0->unk2 = 0;
    temp_v0->unk3 = 0;
    temp_v0->unk4 = 0;
    temp_v0->unk6 = 0;
    temp_v0->unk8 = 0;
    temp_v0->unkC = 0;
    temp_v0->unk10 = temp_s1;
    temp_v0->unk28 = 1;
    temp_v0->unk2C = (s32) FIELD(temp_v0->unk24, s32 *, 4);
    temp_v0->unk30 = 0;
    temp_v0->unk34 = 0;
    temp_v0->unk38 = 0;
    temp_v0->unk3C = 0;
    D_8009C030->unk4C = 0x300;
    D_8009C030->unk48 = temp_s1;
    func_8003AB8C();
}

INCLUDE_ASM("asm/s5/nonmatchings/s5", func_80132668);

INCLUDE_ASM("asm/s5/nonmatchings/s5", func_801328E8);
