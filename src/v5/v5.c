#include "common.h"
#include "overlay.h"
#include "main_syms.h"

/* overlay symbols */
extern s32 D_80120808;

void func_80120F9C(s32 arg0);
void func_80121148(void);
void func_801211A8(void *arg0, s32 arg1, u32 arg2);
void func_801213A4(void *arg0);
void func_801213D4(void *arg0);
extern void func_801214D8();
void func_80121D9C(void);
void func_801223E0(void *arg0);
void func_8012244C(void *arg0, s32 arg1, s32 arg2, u32 arg3);
void func_80122B44(void *arg0);
void func_80122B84(void *arg0);
void func_80122C8C(void *arg0);
void func_80122D98(void *arg0);
void func_80122EA0(void *arg0);
void func_80122FA8(void *arg0);
void func_801230B4(void *arg0);
void func_801231C0(void *arg0);
void func_801232C8(void *arg0);
void func_801233D0(void *arg0);
void func_801234D8(void *arg0);
void func_801235DC(void *arg0);
void func_801236E0(void *arg0);
void func_801237E8(void *arg0);
void func_801238F0(void *arg0);
void func_801239F8(void *arg0);
void func_80123B04(void *arg0);
void func_80123C04(void *arg0);
void func_80123D0C(void *arg0);
void func_80123E14(void *arg0);
void func_80123F1C(void *arg0);
void func_80124020(void *arg0);
/* end overlay symbols */

INCLUDE_ASM("asm/v5/nonmatchings/v5", func_80120F9C);

void func_80121148(void) {
    func_80067244(&D_80120808, 0x15, D_8009C03C);
    setMainTask(func_80120F9C);
}

INCLUDE_ASM("asm/v5/nonmatchings/v5", func_801211A8);

INCLUDE_ASM("asm/v5/nonmatchings/v5", func_801212C0);

void func_801213A4(void *arg0) {
    func_8005D88C(arg0, 0x3A40FFFF, 0x3A104040, 0x600);
}

void func_801213D4(void *arg0) {
    s32 var_a2;
    u32 temp_a0;
    u32 temp_v1_2;
    u32 temp_v1_3;
    void *temp_a1;
    void *temp_t2;

    temp_t2 = func_8007A198(arg0, 0x40C, (s32) func_80121D9C, (s32) func_801214D8, 0);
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

INCLUDE_ASM("asm/v5/nonmatchings/v5", func_801214D8);

void func_80121D9C(void) {
}

INCLUDE_ASM("asm/v5/nonmatchings/v5", func_80121DA4);

INCLUDE_ASM("asm/v5/nonmatchings/v5", func_80122178);

void func_801223E0(void *arg0) {
    if ((FIELD(D_8009C064, s32 *, 0x3C) + 0x10000) >= FIELD(arg0, s32 *, 8)) {
        func_8004B9D8(arg0 + 0x158, 0x18, *FIELD(arg0, s32 **, 0x158));
        func_8004B9D8(arg0 + 0x16C, 0x14, *FIELD(arg0, s32 **, 0x16C));
    }
}

INCLUDE_ASM("asm/v5/nonmatchings/v5", func_8012244C);

INCLUDE_ASM("asm/v5/nonmatchings/v5", func_80122698);

INCLUDE_ASM("asm/v5/nonmatchings/v5", func_801228EC);

void func_80122B44(void *arg0) {
    func_8007A6BC(FIELD(arg0, s32 *, 0x2C));
    func_8007A6BC(FIELD(arg0, s32 *, 0x28));
}

void func_80122B7C(void) {
}

void func_80122B84(void *arg0) {
    func_8012244C(arg0, 1, 0x10000, 0x48888888U);
    func_8012244C(arg0, 0, 0x11000, 0x9B05B05BU);
    func_8012244C(arg0, 1, 0x12000, 0x29F49F49U);
    func_8012244C(arg0, 1, 0x13000, 0xC93E93E9U);
    func_8012244C(arg0, 1, 0x14000, 0x4E38E38EU);
    func_8012244C(arg0, 1, 0x15000, 0x9BBBBBBBU);
    func_8012244C(arg0, 1, 0x16000, 0x53333333U);
    func_8012244C(arg0, 1, 0x17000, 0x1D27D27DU);
    func_801211A8(arg0, 0x1800, 0x80000000U);
}

void func_80122C8C(void *arg0) {
    func_8012244C(arg0, 1, 0x10000, 0xCFA4FA4FU);
    func_8012244C(arg0, 0, 0x11000, 0x53333333U);
    func_8012244C(arg0, 1, 0x12000, 0x238E38E3U);
    func_8012244C(arg0, 1, 0x13000, 0x905B05B0U);
    func_8012244C(arg0, 1, 0x14000, 0x1B05B05BU);
    func_8012244C(arg0, 1, 0x15000, 0xA7D27D27U);
    func_8012244C(arg0, 1, 0x16000, 0x45B05B05U);
    func_8012244C(arg0, 1, 0x17000, 0x7D27D27DU);
    func_801211A8(arg0, 0x1800, 0xD5555555U);
}

void func_80122D98(void *arg0) {
    func_8012244C(arg0, 1, 0x10000, 0xA93E93E9U);
    func_8012244C(arg0, 1, 0x11000, 0x4EEEEEEEU);
    func_8012244C(arg0, 1, 0x12000, 0x4FA4FA4FU);
    func_8012244C(arg0, 0, 0x13000, 0x127D27D2U);
    func_8012244C(arg0, 1, 0x14000, 0x9D27D27DU);
    func_8012244C(arg0, 1, 0x15000, 0xC4444444U);
    func_8012244C(arg0, 1, 0x16000, 0x182D82D8U);
    func_8012244C(arg0, 1, 0x17000, 0x7A4FA4FAU);
    func_801211A8(arg0, 0x1800, 0xC0000000U);
}

void func_80122EA0(void *arg0) {
    func_8012244C(arg0, 1, 0x10000, 0x182D82D8U);
    func_8012244C(arg0, 1, 0x11000, 0xF05B05B0U);
    func_8012244C(arg0, 0, 0x12000, 0x09F49F49U);
    func_8012244C(arg0, 1, 0x13000, 0xD49F49F4U);
    func_8012244C(arg0, 0, 0x14000, 0xC93E93E9U);
    func_8012244C(arg0, 1, 0x15000, 0x127D27D2U);
    func_8012244C(arg0, 1, 0x16000, 0xA93E93E9U);
    func_8012244C(arg0, 1, 0x17000, 0xC4444444U);
    func_801211A8(arg0, 0x1800, 0xE0000000U);
}

void func_80122FA8(void *arg0) {
    func_8012244C(arg0, 1, 0x10000, 0x182D82D8U);
    func_8012244C(arg0, 1, 0x11000, 0x6B60B60BU);
    func_8012244C(arg0, 1, 0x12000, 0xBF49F49FU);
    func_8012244C(arg0, 1, 0x13000, 0x13333333U);
    func_8012244C(arg0, 1, 0x14000, 0x84444444U);
    func_8012244C(arg0, 1, 0x15000, 0x93E93E93U);
    func_8012244C(arg0, 1, 0x16000, 0x09F49F49U);
    func_8012244C(arg0, 1, 0x17000, 0xCE38E38EU);
    func_801211A8(arg0, 0x1800, 0xF1C71C71U);
}

void func_801230B4(void *arg0) {
    func_8012244C(arg0, 0, 0x10000, 0x816C16C1U);
    func_8012244C(arg0, 0, 0x11000, 0x0B60B60BU);
    func_8012244C(arg0, 1, 0x12000, 0x293E93E9U);
    func_8012244C(arg0, 1, 0x13000, 0x1DDDDDDDU);
    func_8012244C(arg0, 1, 0x14000, 0x382D82D8U);
    func_8012244C(arg0, 1, 0x15000, 0x616C16C1U);
    func_8012244C(arg0, 0, 0x16000, 0xB82D82D8U);
    func_8012244C(arg0, 1, 0x17000, 0x11111111U);
    func_801211A8(arg0, 0x1800, 0xC38E38E3U);
}

void func_801231C0(void *arg0) {
    func_8012244C(arg0, 1, 0x10000, 0x64444444U);
    func_8012244C(arg0, 1, 0x11000, 0x93E93E93U);
    func_8012244C(arg0, 1, 0x12000, 0x09F49F49U);
    func_8012244C(arg0, 1, 0x13000, 0x40B60B60U);
    func_8012244C(arg0, 1, 0x14000, 0xBB05B05BU);
    func_8012244C(arg0, 0, 0x15000, 0x45B05B05U);
    func_8012244C(arg0, 1, 0x16000, 0x1DDDDDDDU);
    func_8012244C(arg0, 1, 0x17000, 0xBB05B05BU);
    func_801211A8(arg0, 0x1800, 0xA0000000U);
}

void func_801232C8(void *arg0) {
    func_8012244C(arg0, 1, 0x10000, 0x11C71C71U);
    func_8012244C(arg0, 1, 0x11000, 0xAC16C16CU);
    func_8012244C(arg0, 1, 0x12000, 0x238E38E3U);
    func_8012244C(arg0, 0, 0x13000, 0xA38E38E3U);
    func_8012244C(arg0, 1, 0x14000, 0x5D27D27DU);
    func_8012244C(arg0, 1, 0x15000, 0xCC16C16CU);
    func_8012244C(arg0, 1, 0x16000, 0xF82D82D8U);
    func_8012244C(arg0, 1, 0x17000, 0x73E93E93U);
    func_801211A8(arg0, 0x1800, 0x80000000U);
}

void func_801233D0(void *arg0) {
    func_8012244C(arg0, 0, 0x10000, 0x44FA4FA4U);
    func_8012244C(arg0, 1, 0x11000, 0xBB05B05BU);
    func_8012244C(arg0, 1, 0x12000, 0xBBBBBBBBU);
    func_8012244C(arg0, 1, 0x13000, 0x20000000U);
    func_8012244C(arg0, 1, 0x14000, 0x905B05B0U);
    func_8012244C(arg0, 1, 0x15000, 0x1F49F49FU);
    func_8012244C(arg0, 1, 0x16000, 0x48888888U);
    func_8012244C(arg0, 1, 0x17000, 0x9B05B05BU);
    func_801211A8(arg0, 0x1800, 0x71C71C71U);
}

void func_801234D8(void *arg0) {
    func_8012244C(arg0, 0, 0x10000, 0x80B60B60U);
    func_8012244C(arg0, 1, 0x11000, 0x82222222U);
    func_8012244C(arg0, 1, 0x12000, 0xA93E93E9U);
    func_8012244C(arg0, 1, 0x13000, 0x20000000U);
    func_8012244C(arg0, 1, 0x14000, 0x82D82D82U);
    func_8012244C(arg0, 1, 0x15000, 0x9B05B05BU);
    func_8012244C(arg0, 0, 0x16000, 0x20000000U);
    func_8012244C(arg0, 1, 0x17000, 0x82D82D82U);
    func_801211A8(arg0, 0x1800, 0x71C71C71U);
}

void func_801235DC(void *arg0) {
    func_8012244C(arg0, 1, 0x10000, 0xE4444444U);
    func_8012244C(arg0, 0, 0x11000, 0x37777777U);
    func_8012244C(arg0, 1, 0x12000, 0x20000000U);
    func_8012244C(arg0, 1, 0x13000, 0xBDDDDDDDU);
    func_8012244C(arg0, 1, 0x14000, 0xED82D82DU);
    func_8012244C(arg0, 1, 0x15000, 0xF8E38E38U);
    func_8012244C(arg0, 0, 0x16000, 0x84FA4FA4U);
    func_8012244C(arg0, 1, 0x17000, 0xEAAAAAAAU);
    func_801211A8(arg0, 0x1800, 0x20000000U);
}

void func_801236E0(void *arg0) {
    func_8012244C(arg0, 0, 0x10000, 0x2EEEEEEEU);
    func_8012244C(arg0, 1, 0x11000, 0x16C16C16U);
    func_8012244C(arg0, 1, 0x12000, 0x84FA4FA4U);
    func_8012244C(arg0, 1, 0x13000, 0xEAAAAAAAU);
    func_8012244C(arg0, 1, 0x14000, 0x62222222U);
    func_8012244C(arg0, 0, 0x15000, 0x22D82D82U);
    func_8012244C(arg0, 1, 0x16000, 0xE4444444U);
    func_8012244C(arg0, 1, 0x17000, 0x6EEEEEEEU);
    func_801211A8(arg0, 0x1800, 0U);
}

void func_801237E8(void *arg0) {
    func_8012244C(arg0, 0, 0x10000, 0x16C16C16U);
    func_8012244C(arg0, 1, 0x11000, 0x4CCCCCCCU);
    func_8012244C(arg0, 1, 0x12000, 0x22D82D82U);
    func_8012244C(arg0, 1, 0x13000, 0x2AAAAAAAU);
    func_8012244C(arg0, 1, 0x14000, 0x84FA4FA4U);
    func_8012244C(arg0, 1, 0x15000, 0xEAAAAAAAU);
    func_8012244C(arg0, 1, 0x16000, 0x33333333U);
    func_8012244C(arg0, 1, 0x17000, 0x6EEEEEEEU);
    func_801211A8(arg0, 0x1800, 0U);
}

void func_801238F0(void *arg0) {
    func_8012244C(arg0, 0, 0x10000, 0x78E38E38U);
    func_8012244C(arg0, 1, 0x11000, 0x35555555U);
    func_8012244C(arg0, 1, 0x12000, 0x9B05B05BU);
    func_8012244C(arg0, 1, 0x13000, 0x22D82D82U);
    func_8012244C(arg0, 0, 0x14000, 0xFBBBBBBBU);
    func_8012244C(arg0, 1, 0x15000, 0xCC16C16CU);
    func_8012244C(arg0, 1, 0x16000, 0xEAAAAAAAU);
    func_8012244C(arg0, 1, 0x17000, 0x35555555U);
    func_801211A8(arg0, 0x1800, 0x20000000U);
}

void func_801239F8(void *arg0) {
    func_8012244C(arg0, 0, 0x10000, 0xCC16C16CU);
    func_8012244C(arg0, 1, 0x11000, 0xEAAAAAAAU);
    func_8012244C(arg0, 1, 0x12000, 0x35555555U);
    func_8012244C(arg0, 1, 0x13000, 0xC6666666U);
    func_8012244C(arg0, 1, 0x14000, 0xACCCCCCCU);
    func_8012244C(arg0, 1, 0x15000, 0x6EEEEEEEU);
    func_8012244C(arg0, 1, 0x16000, 0x82D82D82U);
    func_8012244C(arg0, 0, 0x17000, 0xFA4FA4FAU);
    func_801211A8(arg0, 0x1800, 0x15555555U);
}

void func_80123B04(void *arg0) {
    func_8012244C(arg0, 1, 0x10000, 0x37777777U);
    func_8012244C(arg0, 1, 0x11000, 0x20000000U);
    func_8012244C(arg0, 1, 0x12000, 0x8EEEEEEEU);
    func_8012244C(arg0, 1, 0x13000, 0x1E93E93EU);
    func_8012244C(arg0, 1, 0x14000, 0x6EEEEEEEU);
    func_8012244C(arg0, 1, 0x15000, 0xA4FA4FA4U);
    func_8012244C(arg0, 1, 0x16000, 0x493E93E9U);
    func_8012244C(arg0, 1, 0x17000, 0x20000000U);
    func_801211A8(arg0, 0x1800, 0x20000000U);
}

void func_80123C04(void *arg0) {
    func_8012244C(arg0, 0, 0x10000, 0x2B60B60BU);
    func_8012244C(arg0, 1, 0x11000, 0x78E38E38U);
    func_8012244C(arg0, 1, 0x12000, 0x6FA4FA4FU);
    func_8012244C(arg0, 1, 0x13000, 0xBC71C71CU);
    func_8012244C(arg0, 1, 0x14000, 0x0D82D82DU);
    func_8012244C(arg0, 0, 0x15000, 0xC93E93E9U);
    func_8012244C(arg0, 1, 0x16000, 0xAE38E38EU);
    func_8012244C(arg0, 0, 0x17000, 0x9D27D27DU);
    func_801211A8(arg0, 0x1800, 0x20000000U);
}

void func_80123D0C(void *arg0) {
    func_8012244C(arg0, 1, 0x10000, 0x85B05B05U);
    func_8012244C(arg0, 1, 0x11000, 0x7D27D27DU);
    func_8012244C(arg0, 1, 0x12000, 0xAEEEEEEEU);
    func_8012244C(arg0, 0, 0x13000, 0x9B05B05BU);
    func_8012244C(arg0, 1, 0x14000, 0x31C71C71U);
    func_8012244C(arg0, 1, 0x15000, 0x2B60B60BU);
    func_8012244C(arg0, 1, 0x16000, 0x9B05B05BU);
    func_8012244C(arg0, 1, 0x17000, 0x1F49F49FU);
    func_801211A8(arg0, 0x1800, 0x40000000U);
}

void func_80123E14(void *arg0) {
    func_8012244C(arg0, 0, 0x10000, 0x6EEEEEEEU);
    func_8012244C(arg0, 1, 0x11000, 0x8EEEEEEEU);
    func_8012244C(arg0, 1, 0x12000, 0x82222222U);
    func_8012244C(arg0, 1, 0x13000, 0xBDDDDDDDU);
    func_8012244C(arg0, 1, 0x14000, 0xB9999999U);
    func_8012244C(arg0, 1, 0x15000, 0x82222222U);
    func_8012244C(arg0, 0, 0x16000, 0x8EEEEEEEU);
    func_8012244C(arg0, 1, 0x17000, 0x6EEEEEEEU);
    func_801211A8(arg0, 0x1800, 0x60000000U);
}

void func_80123F1C(void *arg0) {
    func_8012244C(arg0, 0, 0x10000, 0x1B05B05BU);
    func_8012244C(arg0, 1, 0x11000, 0x8E38E38EU);
    func_8012244C(arg0, 1, 0x12000, 0xE0000000U);
    func_8012244C(arg0, 1, 0x13000, 0xB8E38E38U);
    func_8012244C(arg0, 1, 0x14000, 0xE8888888U);
    func_8012244C(arg0, 1, 0x15000, 0xB5555555U);
    func_8012244C(arg0, 0, 0x16000, 0x93E93E93U);
    func_8012244C(arg0, 1, 0x17000, 0x160B60B6U);
    func_801211A8(arg0, 0x1800, 0x80000000U);
}

void func_80124020(void *arg0) {
    func_801211A8(arg0, 0x1800, 0xEAAAAAAAU);
}

INCLUDE_ASM("asm/v5/nonmatchings/v5", func_80124048);

INCLUDE_ASM("asm/v5/nonmatchings/v5", func_80124128);

INCLUDE_ASM("asm/v5/nonmatchings/v5", func_801243A8);

INCLUDE_ASM("asm/v5/nonmatchings/v5", func_80124440);

INCLUDE_ASM("asm/v5/nonmatchings/v5", func_8012462C);

INCLUDE_ASM("asm/v5/nonmatchings/v5", func_80124BA8);
