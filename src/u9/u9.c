#include "common.h"
#include "overlay.h"
#include "main_syms.h"

/* overlay symbols */
extern s32 D_801206C8;
extern u8 D_80121760[];
extern u8 D_80121768[];
extern void *D_8012556C;

void func_801218B0(s32 arg0);
void func_80121A80(void);
void func_80122230(void *arg0);
void func_8012226C(void *arg0);
s32 func_80122290();
void func_801250F0(s32 arg0);
void func_80125160(void);
void func_80125278(void *arg0);
void func_801253C4(void);
void func_801253DC(void);
void func_8012542C(void);
void func_80125440(s32 arg0);
void func_80125468(void *arg0);
void func_80125530(void *arg0);
/* end overlay symbols */

INCLUDE_ASM("asm/u9/nonmatchings/u9", func_801218B0);

void func_80121A80(void) {
    func_80067244(&D_801206C8, 3, D_8009C03C);
    setMainTask(func_801218B0);
}

INCLUDE_ASM("asm/u9/nonmatchings/u9", func_80121AE0);

INCLUDE_ASM("asm/u9/nonmatchings/u9", func_80121C8C);

void func_80122230(void *arg0) {
    if (FIELD(arg0, s32 *, 0x88) != 0) {
        func_8004B9D8(arg0 + 0x68, 0x10, *FIELD(arg0, s32 **, 0x68));
    }
}

void func_8012226C(void *arg0) {
    func_8007A6BC(FIELD(arg0, s32 *, 0x70));
}

INCLUDE_ASM("asm/u9/nonmatchings/u9", func_80122290);

INCLUDE_ASM("asm/u9/nonmatchings/u9", func_801226B0);

INCLUDE_ASM("asm/u9/nonmatchings/u9", func_80122BA4);

INCLUDE_ASM("asm/u9/nonmatchings/u9", func_80122FCC);

INCLUDE_ASM("asm/u9/nonmatchings/u9", func_80123854);

INCLUDE_ASM("asm/u9/nonmatchings/u9", func_8012460C);

void func_80124DE0(void) {
}

INCLUDE_ASM("asm/u9/nonmatchings/u9", func_80124DE8);

INCLUDE_ASM("asm/u9/nonmatchings/u9", func_80124EFC);

void func_801250F0(s32 arg0) {
    s32 temp_s0;
    s32 temp_s1;

    temp_s1 = arg0 + 0x18;
    temp_s0 = arg0 + 0x24;
    func_8005911C(D_80121760, temp_s1, temp_s0, 0xC000C0);
    func_8005911C(D_80121768, temp_s1, temp_s0, 0x01800180);
}

void func_80125158(void) {
}

void func_80125160(void) {
    func_80122290();
}

INCLUDE_ASM("asm/u9/nonmatchings/u9", func_80125180);

void func_80125278(void *arg0) {
    s32 (*temp_v0_2)(void *);
    s32 temp_v0;
    s32 temp_v0_3;
    s32 temp_v1;
    s32 temp_v1_2;
    void *temp_s1;
    if (FIELD(arg0, s32 *, 0x34) == 0) {
        temp_v0 = FIELD(arg0, s32 *, 0x30);
        if (temp_v0 == 0) {
            temp_v1 = FIELD(arg0, s32 *, 0x2C);
            if (((temp_v1 > 0) && (FIELD(D_8009C064, s32 *, 0x3C) >= temp_v1)) || ((temp_v1 < 0) && (FIELD(arg0, s32 *, -0x14) == 0))) {
                temp_s1 = (FIELD(arg0, s32 *, 0x28) * 8) + FIELD(arg0, s32 *, 0x24);
                temp_v0_2 = FIELD(temp_s1, s32 (**)(void *), 0);
                if (temp_v0_2 == NULL) {
                    FIELD(arg0, s32 *, 0x30) = 0x5A;
                } else {
                    temp_v0_2(arg0);
                    temp_v1_2 = FIELD(temp_s1, s32 *, 4);
                    if (temp_v1_2 < 0) {
                        FIELD(arg0, s32 *, 0x2C) = temp_v1_2;
                    } else {
                        FIELD(arg0, s32 *, 0x2C) = (s32) (FIELD(arg0, s32 *, 0x2C) + temp_v1_2);
                    }
                    FIELD(arg0, s32 *, 0x28) = (s32) (FIELD(arg0, s32 *, 0x28) + 1);
                }
            }
        } else {
            temp_v0_3 = temp_v0 - 1;
            FIELD(arg0, s32 *, 0x30) = temp_v0_3;
            if (temp_v0_3 == 0) {
                func_80034104(D_8009C064);
                FIELD(arg0, s32 *, 0x34) = 1;
            }
        }
        if (FIELD(arg0, s32 *, 0x38) == 0) {
            FIELD(arg0, s8 *, 1) = 0;
            if (!(FIELD(arg0, u8 *, 2) & 2)) {
                D_800A7F10 = arg0;
            }
        }
    }
}

void func_801253C4(void) {
    FIELD(D_8012556C, void (**)(void *), -0xC) = func_80125530;
}

void func_801253DC(void) {
    FIELD(D_8012556C, void (**)(void *), -0xC) = func_80125468;
    FIELD(D_8009C030, s32 *, 0x4C) = 0;
    FIELD(D_8009C030, s32 *, 0x48) = 0;
    FIELD(D_8012556C, s32 *, 0x38) = 1;
    func_80063D70(D_8009C064);
}

void func_8012542C(void) {
    FIELD(D_8012556C, s32 *, 0x48) = 1;
}

void func_80125440(s32 arg0) {
    func_80070EA8(arg0 + 0x14);
    func_80074B90(0x60000000);
}

void func_80125468(void *arg0) {
    u8 *ot;
    u8 *prim;

    if (FIELD(arg0, s32 *, 0x48) != 0) {
        FIELD(arg0, s32 *, 0x44) = func_80079AF4(0x62304040, 0x62403040U, FIELD((((u32) FIELD(arg0, u32 *, 0x40) >> 0x13) * 2) + *(s32 *)0x1F80039C, s16 *, 0));
        FIELD(arg0, u32 *, 0x40) = (u32) (FIELD(arg0, u32 *, 0x40) + 0x02222222);
    }
    prim = D_8009C08C;
    PACKET(prim, s32 *, 8) = (s32) FIELD(arg0, s32 *, 0x44);
    PACKET(prim, s32 *, 0xC) = 0;
    PACKET(prim, s32 *, 0x10) = 0xE00140;
    FIELD(prim, s32 *, 4) = 0xE1000240;
    ot = D_8009C058;
    addPrimFast(ot + 0x8C, prim, 4);
    D_8009C08C = prim + 0x14;
}

void func_80125530(void *arg0) {
    func_80070EA8(arg0 + 0x14);
    func_80125468(arg0);
}
