#include "common.h"
#include "overlay.h"
#include "main_syms.h"

/* overlay symbols */
extern s32 D_801206C8;
extern u8 D_801207A0[];
extern s16 D_80120868[][2];
extern s32 D_801208A8[];
extern u8 D_801209A8[];
extern u8 D_801209B0[];
extern u8 D_80122A80[];
extern u8 D_80122BF4[];
extern u8 D_80122C00[];
extern u8 D_80122C0C[];
extern u8 D_80122C18[];
extern u8 D_80122C24[];
extern u8 D_80122C30[];
extern u8 D_80122C3C[];
extern u8 D_80122C48[];
extern u8 D_80122C6C[];
extern u8 D_80122CA8[];
extern u8 D_80122CB4[];
extern void *D_80136B94;

void func_80122F54(s32 arg0);
void func_80123128(void);
void func_80123188(void *arg0);
void func_80123258(void *arg0);
extern void func_801233C4();
void func_80123D54(void *arg0, void *arg1, void *arg2);
extern void func_80123EA0();
void func_801243F8(void *arg0);
void func_801247F8(s32 arg0);
void func_80124EEC(void *arg0);
void func_80124F18(void *arg0);
void func_80127780(void *arg0);
void func_80127B1C(void *arg0, s32 arg1, s32 arg2);
void func_80128B14(void *arg0);
void func_8012ACB0(void *arg0, void *arg1);
void func_8012F8CC(void *arg0);
void func_8012F91C(void *arg0, void *arg1);
void func_80131220(void *arg0, void *arg1);
void func_80132DA0(void *arg0);
void func_80133268(void);
void func_801333CC(void *arg0, void *arg1);
void func_80133408(void *arg0);
void func_8013342C(void *arg0);
void func_8013344C(void *arg0);
void func_8013346C(void *arg0);
void func_80133490(void *arg0);
void func_801334B4(void *arg0);
void func_801334D8(void *arg0);
void func_801334F8(void *arg0);
void func_8013351C(void *arg0);
void func_80133540(void *arg0);
void func_80133564(void *arg0);
void func_80133588(void *arg0);
void func_801335D8(void *arg0);
void func_80133654(void *arg0);
void func_80133674(void *arg0);
void func_80133694(void *arg0);
void func_801336B8(void);
void *func_801336EC(void *arg0, void *arg1, s32 arg2);
void func_801358F4(void *arg0);
void func_801359B0(void *arg0);
void func_80136850(void *arg0);
void func_80136874(void *arg0, void *arg1, void *arg2);
void func_801369A0(void *arg0);
void func_80136B28(void *arg0);
/* end overlay symbols */

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_80122F54);

void func_80123128(void) {
    func_80067244(&D_801206C8, 0xE, D_8009C03C);
    setMainTask(func_80122F54);
}

void func_80123188(void *arg0) {
    void *temp_v0;

    temp_v0 = func_8007A198(arg0, 0x3C, (s32) func_80123258, (s32) func_801233C4, 0);
    ((Vec3 *) temp_v0)->x = (s32) FIELD(D_8009C064, s32 *, 0x34);
    FIELD(temp_v0, s32 *, 4) = (s32) FIELD(D_8009C064, s32 *, 0x38);
    FIELD(temp_v0, s32 *, 8) = (s32) FIELD(D_8009C064, s32 *, 0x3C);
    ((Vec3 *) temp_v0)->x = (s32) FIELD(D_8009C064, s32 *, 0x34);
    FIELD(temp_v0, s32 *, 4) = 0;
    FIELD(temp_v0, s32 *, 8) = (s32) (FIELD(D_8009C064, s32 *, 0x3C) + 0x4000);
    func_8003B7A8(temp_v0 + 0xC, (s32) temp_v0, 0x3000);
    FIELD(temp_v0, s32 *, 0x1C) = 0;
    FIELD(temp_v0, s32 *, 0x20) = 0;
    FIELD(temp_v0, s32 *, 0x24) = 0;
    FIELD(temp_v0, s32 *, 0x28) = 0;
    FIELD(temp_v0, s32 *, 0x2C) = 0;
    FIELD(temp_v0, s32 *, 0x30) = 0;
    FIELD(temp_v0, s32 *, 0x34) = 0;
    FIELD(temp_v0, s32 *, 0x38) = 0;
    func_8004EA58(temp_v0, temp_v0, D_801207A0);
    D_800A7E9C = 1;
    func_80133268();
}

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_80123258);

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_801233C4);

void func_80123D54(void *arg0, void *arg1, void *arg2) {
    void *temp_v0;

    temp_v0 = func_8007A104(arg0, 0x90, (s32) func_80123EA0, (s32) func_801243F8, 0);
    FIELD(temp_v0, s8 *, 0x54) = 1;
    FIELD(temp_v0, s16 *, 0x58) = 0x50;
    FIELD(temp_v0, void **, 0x64) = (void *) (temp_v0 + 0x18);
    FIELD(temp_v0, s32 *, 0x68) = 0x400;
    FIELD(temp_v0, s8 *, 0x55) = 0;
    FIELD(temp_v0, s8 *, 0x56) = 0;
    FIELD(temp_v0, s8 *, 0x57) = 0;
    FIELD(temp_v0, s16 *, 0x5A) = 0;
    FIELD(temp_v0, s32 *, 0x5C) = 0;
    FIELD(temp_v0, s32 *, 0x60) = 0;
    FIELD(temp_v0, s32 *, 0x6C) = 1;
    FIELD(temp_v0, s32 *, 0) = 0;
    FIELD(temp_v0, s32 *, 4) = 0;
    FIELD(temp_v0, s32 *, 8) = 0;
    FIELD(temp_v0, s32 *, 0xC) = 0;
    FIELD(temp_v0, s32 *, 0x10) = 0;
    FIELD(temp_v0, s32 *, 0x14) = 0;
    FIELD(temp_v0, s32 *, 0x18) = (s32) FIELD(arg1, s32 *, 0);
    FIELD(temp_v0, s32 *, 0x1C) = (s32) FIELD(arg1, s32 *, 4);
    FIELD(temp_v0, s32 *, 0x20) = (s32) FIELD(arg1, s32 *, 8);
    FIELD(temp_v0, s32 *, 0x24) = 0;
    FIELD(temp_v0, s32 *, 0x28) = 0;
    FIELD(temp_v0, s32 *, 0x2C) = 0;
    FIELD(temp_v0, s32 *, 0x30) = 0;
    FIELD(temp_v0, s32 *, 0x34) = 0;
    FIELD(temp_v0, s32 *, 0x38) = 0;
    FIELD(temp_v0, u32 *, 0x3C) = (u32) FIELD(arg2, u32 *, 0);
    FIELD(temp_v0, u32 *, 0x40) = (u32) FIELD(arg2, u32 *, 4);
    FIELD(temp_v0, s32 *, 0x44) = (s32) FIELD(arg2, s32 *, 8);
    func_8007897C(temp_v0 + 0xC, 0x444444, FIELD(temp_v0, u32 *, 0x3C), FIELD(temp_v0, u32 *, 0x40));
    FIELD(temp_v0, s32 *, 0x4C) = 0x5A;
    FIELD(temp_v0, s32 *, 0x48) = 0;
    FIELD(temp_v0, s32 *, 0x50) = 0;
    FIELD(temp_v0, s32 *, 0x70) = 0x1000;
    FIELD(temp_v0, s32 *, 0x74) = 0;
    FIELD(temp_v0, s32 *, 0x78) = 0x1000;
    FIELD(temp_v0, s32 *, 0x7C) = 0;
    FIELD(temp_v0, s32 *, 0x80) = 0x1000;
    FIELD(temp_v0, s32 *, 0x84) = 0;
    FIELD(temp_v0, s32 *, 0x88) = 0;
    FIELD(temp_v0, s32 *, 0x8C) = 0;
}

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_80123EA0);

static __inline__ void scale2(s32 *out, s32 *rot, s16 *v) {
    *out++ = (rot[1] * v[0]) >> 0xC;
    *out = (rot[0] * v[1]) >> 0xC;
}
void func_801243F8(void *arg0) {
    s32 in[2];
    Vec4 out;
    s32 rot[2];
    s32 i;
    getSinCos(rot, FIELD(arg0, s32 *, 0x48));
    for (i = 0xF; i >= 0; i--) {
        scale2(in, rot, D_80120868[i]);
        applyMatrix(&out, in, arg0 + 0x70);
        func_8005D88C(&out, 0x3A80FFFF, 0x3A000000, D_801208A8[i & 7]);
    }
}

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_80124560);

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_80124670);

void func_801247F8(s32 arg0) {
    s32 temp_s0;
    s32 temp_s1;

    temp_s1 = arg0 + 0x18;
    temp_s0 = arg0 + 0x24;
    func_8005911C(D_801209A8, temp_s1, temp_s0, 0x01000100);
    func_8005911C(D_801209B0, temp_s1, temp_s0, 0x02000200);
}

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_80124860);

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_80124B10);

void func_80124EEC(void *arg0) {
    func_8004B9D8(arg0 + 0x2C, 0x20, *FIELD(arg0, s32 **, 0x2C));
}

void func_80124F18(void *arg0) {
    func_8007A6BC(FIELD(arg0, s32 *, 0x34));
}

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_80124F3C);

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_801250D0);

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_80125804);

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_80125C3C);

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_80126428);

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_80126AF4);

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_80127234);

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_8012739C);

void func_80127780(void *arg0) {
    func_8007A6BC(FIELD(arg0, s32 *, 0x224));
}

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_801277A4);

void func_80127B1C(void *arg0, s32 arg1, s32 arg2) {
    FIELD(arg0, s8 *, 0x2C) = 1;
    FIELD(arg0, s16 *, 0x30) = 0x32;
    FIELD(arg0, void **, 0x3C) = (void *) (arg0 + 0x18);
    FIELD(arg0, s32 *, 0x40) = 0x600;
    FIELD(arg0, s32 *, 0) = 0;
    FIELD(arg0, s32 *, 4) = 0;
    FIELD(arg0, s32 *, 8) = 0;
    FIELD(arg0, s32 *, 0xC) = 0;
    FIELD(arg0, s32 *, 0x10) = 0;
    FIELD(arg0, s32 *, 0x14) = 0;
    FIELD(arg0, s32 *, 0x18) = 0;
    FIELD(arg0, s32 *, 0x1C) = 0;
    FIELD(arg0, s32 *, 0x20) = 0;
    FIELD(arg0, s32 *, 0x24) = 0;
    FIELD(arg0, s32 *, 0x28) = 0;
    FIELD(arg0, s8 *, 0x2D) = 0;
    FIELD(arg0, s8 *, 0x2E) = 0;
    FIELD(arg0, s8 *, 0x2F) = 0;
    FIELD(arg0, s16 *, 0x32) = 0;
    FIELD(arg0, s32 *, 0x34) = 0;
    FIELD(arg0, s32 *, 0x38) = 0;
    FIELD(arg0, s32 *, 0x44) = 1;
    FIELD(arg0, s32 *, 0x48) = arg1;
    FIELD(arg0, s32 *, 0x4C) = 0;
    FIELD(arg0, s32 *, 0x50) = arg2;
}

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_80127B98);

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_80127C48);

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_80127DC0);

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_80128384);

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_80128438);

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_80128564);

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_801287AC);

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_80128B14);

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_80128EBC);

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_80129DB0);

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_8012A3D8);

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_8012A8EC);

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_8012ACB0);

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_8012B374);

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_8012B754);

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_8012BB7C);

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_8012C6F8);

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_8012DB34);

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_8012E230);

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_8012F04C);

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_8012F7A4);

void func_8012F8CC(void *arg0) {
    func_8007A6BC(FIELD(arg0, s32 *, 0x274));
    func_8007A6BC(FIELD(arg0, s32 *, 0x260));
    func_8007A6BC(FIELD(arg0, s32 *, 0x24C));
    func_8007A6BC(FIELD(arg0, s32 *, 0x238));
}

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_8012F91C);

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_8012FBD8);

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_80130480);

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_801305D0);

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_801309C4);

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_80130B18);

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_80130E94);

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_80131220);

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_80131560);

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_80131EFC);

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_801322F4);

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_8013250C);

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_8013260C);

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_801329A8);

void func_80132D98(void) {
}

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_80132DA0);

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_80132EF4);

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_80133158);

void func_80133268(void) {
    if (D_80136B94 != NULL) {
        FIELD(D_80136B94, s32 *, -0x10) = 0;
    }
}

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_80133288);

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_80133380);

void func_801333C4(void) {
}

void func_801333CC(void *arg0, void *arg1) {
    Vec3 sp10;

    sp10.x = FIELD(arg1, s32 *, 0);
    sp10.y = 0;
    sp10.z = FIELD(arg1, s32 *, 8);
    func_80073720(arg0, &sp10, D_80122A80);
}

void func_80133408(void *arg0) {
    func_80071624(arg0, D_80122CB4);
}

void func_8013342C(void *arg0) {
    func_80063C5C(arg0, 0x96);
}

void func_8013344C(void *arg0) {
    func_80063C5C(arg0, 0x5A);
}

void func_8013346C(void *arg0) {
    func_80131220(arg0, D_80122BF4);
}

void func_80133490(void *arg0) {
    func_80131220(arg0, D_80122C00);
}

void func_801334B4(void *arg0) {
    func_80131220(arg0, D_80122C0C);
}

void func_801334D8(void *arg0) {
    func_80132DA0(arg0);
}

void func_801334F8(void *arg0) {
    func_8012F91C(arg0, D_80122C18);
}

void func_8013351C(void *arg0) {
    func_8012F91C(arg0, D_80122C24);
}

void func_80133540(void *arg0) {
    func_8012F91C(arg0, D_80122C30);
}

void func_80133564(void *arg0) {
    func_8012F91C(arg0, D_80122C3C);
}

void func_80133588(void *arg0) {
    func_8012F91C(arg0, D_80122C48);
    func_8012F91C(arg0, D_80122C48 + 0xC);
    func_8012F91C(arg0, D_80122C48 + 0x18);
}

void func_801335D8(void *arg0) {
    func_801336EC(arg0, D_80122C6C, 0);
    func_801336EC(arg0, D_80122C6C + 0xC, 0);
    func_801336EC(arg0, D_80122C6C + 0x18, 0);
    func_801336EC(arg0, D_80122C6C + 0x24, 0);
    func_801336EC(arg0, D_80122C6C + 0x30, 0);
}

void func_80133654(void *arg0) {
    func_80128B14(arg0);
}

void func_80133674(void *arg0) {
    func_80056ED8(arg0);
}

void func_80133694(void *arg0) {
    func_8012ACB0(arg0, D_80122CA8);
}

void func_801336B8(void) {
    func_80063C98(D_8009C064, (s32) func_80123188, (s32) D_8009C064, 0x96);
}

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_801336EC);

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_80133AA4);

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_80134138);

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_801347C0);

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_80134D44);

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_80135450);

void func_801358F4(void *arg0) {
    FIELD(arg0, s32 *, 0x10C) = 1;
    FIELD(arg0, s32 *, 0x110) = 0;
    func_8003B7A8(arg0 + 0x6C, (s32) (arg0 + 0x94), 0x1000);
}

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_8013592C);

void func_801359B0(void *arg0) {
    FIELD(arg0, s32 *, 0x108) = 0xA;
}

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_801359BC);

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_80135A58);

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_80135CA8);

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_801365B4);

void func_80136850(void *arg0) {
    func_8007A6BC(FIELD(arg0, s32 *, 0x6C));
}

void func_80136874(void *arg0, void *arg1, void *arg2) {
    void *temp_v0;

    temp_v0 = func_8007A104(arg0, 0x4C, (s32) func_801369A0, (s32) func_80136B28, 0);
    FIELD(temp_v0, s8 *, 0x30) = 1;
    FIELD(temp_v0, s16 *, 0x34) = 0x14;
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
    FIELD(temp_v0, s32 *, 0xC) = (s32) FIELD(arg2, s32 *, 0);
    FIELD(temp_v0, s32 *, 0x10) = (s32) FIELD(arg2, s32 *, 4);
    FIELD(temp_v0, s32 *, 0x14) = (s32) FIELD(arg2, s32 *, 8);
    FIELD(temp_v0, s16 *, 0x24) = (s16) ((s32) -FIELD(arg2, s32 *, 0) >> 0xC);
    FIELD(temp_v0, s16 *, 0x26) = (s16) ((s32) -FIELD(arg2, s32 *, 4) >> 0xC);
    FIELD(temp_v0, s16 *, 0x28) = (s16) ((s32) -FIELD(arg2, s32 *, 8) >> 0xC);
    FIELD(temp_v0, s32 *, 0x2C) = 0x5A;
}

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_801369A0);

void func_80136B28(void *arg0) {
    Vec3 sp10;

    sp10.x = FIELD(arg0, s32 *, 0x18) + FIELD(arg0, s16 *, 0x24);
    sp10.y = FIELD(arg0, s32 *, 0x1C) + FIELD(arg0, s16 *, 0x26);
    sp10.z = FIELD(arg0, s32 *, 0x20) + FIELD(arg0, s16 *, 0x28);
    func_800493BC(arg0 + 0x18, &sp10, 0x100, 0x2E4040C0);
}
