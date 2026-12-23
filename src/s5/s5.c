#include "common.h"
#include "overlay.h"
#include "main_syms.h"

/* overlay symbols */
extern s32 D_80120808;
extern u8 D_801213FC[];
extern u8 D_80121404[];
extern u8 D_801217E4[];
extern s32 D_8012182C;
extern u8 D_80121844[];
extern s32 D_8012188C;
extern u8 D_801218A4[];
extern s32 D_801218EC;
extern u8 D_80121904[];
extern u8 D_80121964[];
extern u8 D_801219F4[];
extern u8 D_80121ACC[];
extern u8 D_80121AFC[];
extern u8 D_80121B44[];
extern u8 D_80121B8C[];
extern u8 D_80121BD4[];
extern s32 D_80132980;
extern void *D_80132984;

void func_80121F14(s32 arg0);
void func_801220C0(void);
void func_80122120(void *arg0, void *arg1, void *arg2);
void func_8012275C(void *arg0);
void func_801227C8(void *arg0);
extern void func_801228CC();
void func_80123190(void);
void func_80123198(void *arg0, s32 arg1, s32 arg2, u32 arg3);
void func_80123890(void *arg0);
void func_80124D58(void *arg0);
void func_8012761C(void *arg0, void *arg1, s32 arg2);
void func_80128A44(void);
void func_80128A50(void *arg0);
void func_80128AA4(void);
void func_80128ABC(void);
void func_80128AF0(void *arg0);
void func_80128B48(void *arg0, void *arg1, s32 arg2);
void func_801293F8(void *arg0, void *arg1, s32 arg2, s32 arg3);
void func_8012A594(void *arg0, s32 arg1);
void func_8012A5B0(void *arg0);
void func_8012A64C(void *arg0);
void func_8012A6B4(void *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_8012A780(void);
void func_8012A788(void *arg0);
void func_8012B114(void *arg0);
void func_8012BC48(s32 arg0);
void func_8012C054(s32 arg0);
void func_8012C088(void *arg0);
s32 func_80131B5C(void);
void func_80131B6C(s32 arg0);
s32 func_80131B8C(void);
void func_80131BA4(void *arg0);
void func_80131D38(void *arg0);
void func_80131DB4(void *arg0);
void func_80131DF8(void *arg0);
void func_80131E74(void *arg0);
void func_80131EF0(void *arg0);
void func_80131F64(void *arg0);
void func_80131FD8(void *arg0);
void func_8013204C(void *arg0);
void func_801320C0(void *arg0);
void func_80132164(void);
void func_80132184(void);
void func_801321D0(void);
void func_8013221C(void *arg0);
void func_801322B0(void *arg0);
void func_80132344(void *arg0);
void func_801323DC(void *arg0);
void func_801323FC(void *arg0);
void func_8013254C(void *arg0);
void func_8013256C(void *arg0);
/* end overlay symbols */

INCLUDE_ASM("asm/s5/nonmatchings/s5", func_80121F14);

void func_801220C0(void) {
    func_80067244(&D_80120808, 0x21, D_8009C03C);
    setMainTask(func_80121F14);
}

INCLUDE_ASM("asm/s5/nonmatchings/s5", func_80122120);

INCLUDE_ASM("asm/s5/nonmatchings/s5", func_801224F4);

void func_8012275C(void *arg0) {
    if ((FIELD(D_8009C064, s32 *, 0x3C) + 0x10000) >= FIELD(arg0, s32 *, 8)) {
        func_8004B9D8(arg0 + 0x158, 0x18, *FIELD(arg0, s32 **, 0x158));
        func_8004B9D8(arg0 + 0x16C, 0x14, *FIELD(arg0, s32 **, 0x16C));
    }
}

void func_801227C8(void *arg0) {
    s32 var_a2;
    u32 temp_a0;
    u32 temp_v1_2;
    u32 temp_v1_3;
    void *temp_a1;
    void *temp_t2;

    temp_t2 = func_8007A198(arg0, 0x40C, (s32) func_80123190, (s32) func_801228CC, 0);
    var_a2 = 0;
    do {
        temp_a0 = nextRandom();
        temp_a1 = (void *) ((var_a2 * 0x10) + (s32) temp_t2);
        temp_a1 = temp_a1 + 0xC;
        var_a2 += 1;
        FIELD(temp_a1, s32 *, 8) = 0;
        FIELD(temp_a1, s32 *, 0xC) = 1;
        temp_v1_2 = nextRandom();
        FIELD(temp_a1, s16 *, 0) = (s16) ((u32) ((temp_a0 >> 0x10) * 3) >> 4);
        FIELD(temp_a1, s16 *, 2) = (s16) ((u32) ((temp_v1_2 >> 0x10) * 3) >> 4);
        temp_v1_3 = nextRandom();
        FIELD(temp_a1, s16 *, 4) = (s16) ((u32) ((temp_v1_3 >> 0x10) * 3) >> 4);
    } while (var_a2 < 0x40);
}

INCLUDE_ASM("asm/s5/nonmatchings/s5", func_801228CC);

void func_80123190(void) {
}

INCLUDE_ASM("asm/s5/nonmatchings/s5", func_80123198);

INCLUDE_ASM("asm/s5/nonmatchings/s5", func_801233E4);

INCLUDE_ASM("asm/s5/nonmatchings/s5", func_80123638);

void func_80123890(void *arg0) {
    func_8007A6BC(FIELD(arg0, s32 *, 0x2C));
    func_8007A6BC(FIELD(arg0, s32 *, 0x28));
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

INCLUDE_ASM("asm/s5/nonmatchings/s5", func_801261E8);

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

void func_80128A50(void *arg0) {
    s32 temp_v1;

    temp_v1 = FIELD(arg0, s32 *, 0xCC);
    switch (temp_v1) {
    case 0:
        FIELD(arg0, s32 *, 0xCC) = 1;
    case 1:
        if (FIELD(arg0, s32 *, 0x20) < FIELD(D_8009C064, s32 *, 0x3C)) {
            FIELD(arg0, s32 *, 0xC8) = 1;
            FIELD(arg0, s32 *, 0xCC) = 0;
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

void func_80128AF0(void *arg0) {
    s32 temp_v0;

    func_8007A6BC(FIELD(arg0, s32 *, 0xBC));
    if (FIELD(arg0, s32 *, 0x30) < 0) {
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

void func_8012A594(void *arg0, s32 arg1) {
    FIELD(arg0, s32 *, 0) = arg1;
    FIELD(arg0, s32 *, 0x10) = 1;
    FIELD(arg0, s32 *, 4) = 0;
    FIELD(arg0, s32 *, 8) = 0;
    FIELD(arg0, s32 *, 0xC) = 0;
}

void func_8012A5B0(void *arg0) {
    FIELD(arg0, s32 *, 0) = 0;
    FIELD(arg0, s32 *, 0x10) = 0;
}

INCLUDE_ASM("asm/s5/nonmatchings/s5", func_8012A5BC);

void func_8012A64C(void *arg0) {
    s32 temp_a3;

    if (FIELD(arg0, s32 *, 0x10) != 0) {
        temp_a3 = FIELD(arg0, s32 *, 0xC);
        if (temp_a3 > 0) {
            func_8005D88C(FIELD(arg0, void **, 0), 0x3A80C0FF, 0x3A000000, temp_a3);
            func_8005D88C(FIELD(arg0, void **, 0), 0x3A80C0FF, 0x3A000000, FIELD(arg0, s32 *, 0xC));
        }
    }
}

void func_8012A6B4(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    u32 temp_a3;
    u32 temp_v0_2;
    void *temp_v0;

    temp_v0 = func_8007A198(arg0, 0x14, (s32) func_8012A780, (s32) func_8012A788, 0);
    FIELD(temp_v0, s32 *, 0) = arg1;
    temp_a3 = nextRandom();
    FIELD(temp_v0, s32 *, 4) = arg2;
    FIELD(temp_v0, s32 *, 8) = arg3;
    temp_v0_2 = nextRandom();
    func_8007A030(temp_v0 + 0xC, 0x2000, ((temp_a3 >> 0x10) << 0xF) + 0xC0000000, (temp_v0_2 >> 0x10) << 0x10);
}

void func_8012A780(void) {
}

INCLUDE_ASM("asm/s5/nonmatchings/s5", func_8012A788);

INCLUDE_ASM("asm/s5/nonmatchings/s5", func_8012A7D0);

INCLUDE_ASM("asm/s5/nonmatchings/s5", func_8012AA00);

INCLUDE_ASM("asm/s5/nonmatchings/s5", func_8012AE7C);

void func_8012B114(void *arg0) {
    func_8007A6BC(FIELD(arg0, s32 *, 0x70));
}

INCLUDE_ASM("asm/s5/nonmatchings/s5", func_8012B138);

INCLUDE_ASM("asm/s5/nonmatchings/s5", func_8012B248);

INCLUDE_ASM("asm/s5/nonmatchings/s5", func_8012B38C);

INCLUDE_ASM("asm/s5/nonmatchings/s5", func_8012BAD8);

INCLUDE_ASM("asm/s5/nonmatchings/s5", func_8012BB7C);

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
    FIELD(D_80132984, s32 *, 0x730) = (s32) (FIELD(D_80132984, s32 *, 0x730) + arg0);
}

s32 func_80131B8C(void) {
    return FIELD(D_80132984, s32 *, 0x734);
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
    FIELD(D_8009C030, s32 *, 0x4C) = (s32) (FIELD(D_8009C030, s32 *, 0x4C) + 0x100);
}

void func_80132184(void) {
    if (D_800A7C34 != 0) {
        FIELD(D_8009C030, s32 *, 0x4C) = (s32) (FIELD(D_8009C030, s32 *, 0x4C) + 0x200);
        return;
    }
    FIELD(D_8009C030, s32 *, 0x4C) = (s32) (FIELD(D_8009C030, s32 *, 0x4C) + 0x100);
}

void func_801321D0(void) {
    if (D_800A7C34 != 0) {
        FIELD(D_8009C030, s32 *, 0x4C) = (s32) (FIELD(D_8009C030, s32 *, 0x4C) - 0x200);
        return;
    }
    FIELD(D_8009C030, s32 *, 0x4C) = (s32) (FIELD(D_8009C030, s32 *, 0x4C) - 0x100);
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

INCLUDE_ASM("asm/s5/nonmatchings/s5", func_8013258C);

INCLUDE_ASM("asm/s5/nonmatchings/s5", func_80132668);

INCLUDE_ASM("asm/s5/nonmatchings/s5", func_801328E8);
