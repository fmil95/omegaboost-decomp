#include "common.h"
#include "overlay.h"
#include "main_syms.h"

/* overlay symbols */
extern s32 D_80120088;
extern u8 D_80120FE0[];
extern u8 D_80120FF0[];
extern u8 D_80121100[];
extern u8 D_80121428[];
extern u8 D_80121440[];
extern u8 D_80121454[];
extern u8 D_8012146C[];
extern u16 D_80121AF8;
extern u8 D_80121B04;
extern u8 D_80121F30[];
extern u8 D_80122078[];
extern u8 D_80122084[];
extern u8 D_80122090[];
extern u8 D_8012209C[];
extern u8 D_801220A8[];
extern u8 D_801220F0[];
extern u8 D_801220FC[];
extern u8 D_80122108[];
extern u8 D_80122144[];
extern u8 D_80122150[];
extern u8 D_8012215C[];
extern u8 D_80122168[];
extern s32 D_80138190;
extern u8 D_801381AC[];
extern s32 D_801386B4;
extern void *D_80138800;
extern u8 D_80138C40[];
extern u8 D_80138E98[];
extern u8 D_801390AC;
extern s32 D_801391B4;
extern u8 D_801392D0[];
extern s32 D_80139324;
extern u8 D_80139330[];
extern s32 D_80139348;
extern u8 D_80139350[];
extern u8 D_80139550[];
extern s8 D_801396E8;
extern u8 D_801398E8[];
extern s32 D_8013F268;
extern u8 D_8013F270[];
extern u8 D_8013F454[];
extern u8 D_8013F490[];
extern u8 D_8013F6B0[];
extern s32 D_8013F8A8;
extern u8 D_8013F8D0[];
extern u8 D_8013FAF0[];
extern u8 D_8013FBC0[];
extern u8 D_8013FDA0[];
extern s32 D_80140134;

void func_801221F4(void);
void func_801222C4(void);
void func_801231CC(void *arg0, s32 arg1);
void func_801245F8(void *arg0);
extern void func_801247C4();
extern void func_80124C40();
void func_80125490(void *arg0);
void func_80126608(s32 *arg0, s32 arg1);
void func_80127368(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_8012EF88(void);
void func_8012EFB4(void);
s32 func_8012F09C(void);
s32 func_8012F0B4(void);
s32 func_8012F0CC(void);
void func_8012F340(void);
void func_8012F578(void);
void func_8012F6B0(s32 arg0);
void func_8012F7B0(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_8012F810(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_8012F870(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_8012F8D0(s32 arg0);
void func_8012F974(s32 arg0);
void func_8012FB6C(void *arg0, s16 arg1);
void func_8012FBFC(void *arg0);
s32 func_8012FC28();
void func_801301D4(void);
void func_801301F4(u8 *arg0, u8 *arg1, s32 arg2);
void func_80130420(void);
void func_80130448(void);
void func_80130478(void);
void func_801304A8(void);
void func_801304D8(void);
void func_80130510(void);
void func_80130538(s32 arg0, u8 *arg1, s32 arg2, s32 arg3);
void func_80130594(void);
void func_801305B4(s32 arg0);
s32 func_80130610(void);
s32 func_8013064C(void);
void func_80130684(void);
s32 func_801307FC();
s32 func_80130964();
void func_80131380(s32 (*arg0)(), s32 (*arg1)(), s32 (*arg2)());
void func_80131764(void);
void func_801317EC(void);
void func_80131874(void);
void func_801318F8(void);
void func_80131980(void);
void func_80131A04(void);
s32 func_80131A8C(void);
s32 func_80131A9C(void);
void func_80131AC4(void);
s32 func_80131B30(void);
s32 func_80131B48(void);
s32 func_80131B60(void);
s32 func_80131B78(void);
void func_80131B94(void *arg0);
void func_801322E8(void *arg0, s32 arg1, s32 arg2);
s32 func_80132358(void *arg0, s32 arg1, s32 arg2);
void func_801323A4(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, s32 argA);
void func_801325FC(s32 arg0);
void func_8013261C(s16 *arg0, s32 arg1, s32 arg2);
void func_80132720(s32 arg0);
void func_80132740(void *arg0);
void func_801327A0(s32 arg0);
void func_801327F8(void *arg0);
void func_80133158(void *arg0);
void func_8013330C(void *arg0);
void func_80133344(void *arg0);
void func_80133360(void *arg0);
s32 func_80133494(u8 arg0);
u8 func_801334D0(s32 arg0);
s32 func_8013355C(s32 arg0);
void func_801335B4(s8 *arg0, s8 arg1);
void func_8013387C(void *arg0, s32 arg1);
void func_8013471C(void *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_801348E4(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, u8 *arg5, u8 *arg6);
s32 func_80134930(void);
void func_80134CC0(void);
void func_80134D00(void);
void func_80134D40(void);
void func_80134D80(void);
void func_80134DA0(void);
void func_80134DC0(void);
void func_80134DE0(void);
void func_80134E00(void);
void func_80134E20(void);
void func_80134E40(void);
void func_80134E60(void);
void func_80134E88(void);
void func_80134EA8(void);
void func_80134EC8(void);
void func_80134EE8(void);
void func_80134F08(void);
s32 func_80134F28(void);
void func_80134F54(void);
void func_80134F74(void);
void func_80134F94(void);
void func_80134FB4(void);
void func_80134FD4(void);
void func_80134FF4(void);
void func_80135014(void);
void func_80135034(void);
void func_80135040(void);
void func_80135060(void);
s32 func_80135080(void);
void func_801350B4(void);
void func_801350C0(void);
void func_801350E0(void);
void func_80135100(void);
void func_80135120(s32 arg0);
void func_80135140(void);
void func_80135160(void);
void func_80135180(void);
void func_801351A0(void);
void func_801351C0(void);
void func_801351E0(void);
void func_80135200(void);
void func_80135220(void);
void func_80135240(void);
void func_80135260(void);
void func_80135280(void);
void func_801352A0(void);
void func_80135354(void *arg0);
void func_801354B4(void *arg0);
void func_80135760(void);
void func_80135A08(void);
void func_80135C54(void);
void func_80135EA0(s32 arg0);
s32 func_80135F48(void);
s32 func_801360D8(void);
void func_80136334(void);
void func_8013647C(void);
void func_80136690(void);
void func_80136B5C(void);
void func_80136CC0(void);
s32 func_80136DBC(void);
void func_80136DFC(void);
void func_80136E2C(void);
s32 func_80136E74(void);
void func_80136EA4(void);
void func_80136EE0(void);
void func_80136F10(void);
void func_80136F80(void);
s32 func_80136FC8(void);
void func_80137038(void);
void func_80137060(void);
void func_801370E4(void);
s32 func_8013710C(void);
s32 func_8013713C(void);
s32 func_80137238(void);
void func_80137278(void);
void func_801372A0(void);
void func_801372B4(void);
void func_801373BC(void);
void func_80137454(void);
void func_80137480(void);
s16 func_801374AC(s32 arg0);
void func_801374C8(void);
void func_801374F8(void);
s32 func_80137524(void);
void func_80137554(void);
void func_80137564(void);
void func_80137570(void);
void func_801375A0(void);
s32 func_801375C4(void);
void func_801375F4(void);
void func_80137634(void);
void func_80137704(void);
void func_80137744(void);
void func_80137784(void);
void func_801377C4(void);
void func_80137804(void);
void func_80137844(void);
void func_80137884(void);
void func_801378C4(void);
void func_801379A0(void);
void func_80137A18(void);
void func_80137A7C(s32 arg0);
void func_80137B08(void);
void func_80137B98(void);
void func_80137C24(void *arg0);
void func_80137C70(void *arg0);
void func_80137CDC(s8 *arg0);
void func_80137DF8(void *arg0);
void func_801380A0(void *arg0);
/* end overlay symbols */

INCLUDE_ASM("asm/title/nonmatchings/title", func_801221F4);

void func_801222C4(void) {
    func_80067244(&D_80120088, 0, D_8009C03C);
    setMainTask(func_801221F4);
}

INCLUDE_ASM("asm/title/nonmatchings/title", func_80122324);

INCLUDE_ASM("asm/title/nonmatchings/title", func_80122B60);

INCLUDE_ASM("asm/title/nonmatchings/title", func_80123114);

void func_801231CC(void *arg0, s32 arg1) {
    if (arg1 < 5) {
        FIELD(arg0, s32 *, 0) = 0;
    } else {
        FIELD(arg0, s32 *, 0) = 4;
    }
    FIELD(arg0, s32 *, 8) = (s32) ((arg1 * 6) + 0xF);
    FIELD(arg0, s32 *, 4) = 0;
    FIELD(arg0, s32 *, 0xC) = arg1;
    FIELD(arg0, s32 *, 0x10) = 0x118;
    FIELD(arg0, s32 *, 0x14) = (s32) (((arg1 % 5) + 5) * 0x13);
}

INCLUDE_ASM("asm/title/nonmatchings/title", func_8012324C);

INCLUDE_ASM("asm/title/nonmatchings/title", func_80123D10);

INCLUDE_ASM("asm/title/nonmatchings/title", func_801245F8);

INCLUDE_ASM("asm/title/nonmatchings/title", func_801247C4);

INCLUDE_ASM("asm/title/nonmatchings/title", func_80124C40);

void func_80125490(void *arg0) {
    func_801245F8(func_8007A198(arg0, 0x3058, (s32) func_801247C4, (s32) func_80124C40, 0));
}

INCLUDE_ASM("asm/title/nonmatchings/title", func_801254CC);

INCLUDE_ASM("asm/title/nonmatchings/title", func_80125830);

INCLUDE_ASM("asm/title/nonmatchings/title", func_80125F28);

INCLUDE_ASM("asm/title/nonmatchings/title", func_801265B0);

void func_80126608(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
}

INCLUDE_ASM("asm/title/nonmatchings/title", func_80126610);

INCLUDE_ASM("asm/title/nonmatchings/title", func_80126D5C);

void func_80127368(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 *ot;
    u8 *prim;

    prim = D_8009C08C;
    PACKET(prim, s32 *, 4) = arg3;
    PACKET(prim, s32 *, 8) = arg0;
    PACKET(prim, s32 *, 0xC) = arg1;
    PACKET(prim, s32 *, 0x10) = arg2;
    PACKET(prim, s32 *, 0x14) = 0x55555555;
    ot = D_8009C058;
    addPrimFast(ot + 0x74, prim, 5);
    D_8009C08C = prim + 0x18;
}

INCLUDE_ASM("asm/title/nonmatchings/title", func_801273B8);

INCLUDE_ASM("asm/title/nonmatchings/title", func_8012745C);

INCLUDE_ASM("asm/title/nonmatchings/title", func_801275D0);

INCLUDE_ASM("asm/title/nonmatchings/title", func_80127704);

INCLUDE_ASM("asm/title/nonmatchings/title", func_80128064);

INCLUDE_ASM("asm/title/nonmatchings/title", func_80128D90);

INCLUDE_ASM("asm/title/nonmatchings/title", func_80129D04);

INCLUDE_ASM("asm/title/nonmatchings/title", func_80129DEC);

INCLUDE_ASM("asm/title/nonmatchings/title", func_8012B170);

INCLUDE_ASM("asm/title/nonmatchings/title", func_8012BB78);

INCLUDE_ASM("asm/title/nonmatchings/title", func_8012CB0C);

INCLUDE_ASM("asm/title/nonmatchings/title", func_8012D2F0);

INCLUDE_ASM("asm/title/nonmatchings/title", func_8012D640);

INCLUDE_ASM("asm/title/nonmatchings/title", func_8012D9E8);

INCLUDE_ASM("asm/title/nonmatchings/title", func_8012E61C);

INCLUDE_ASM("asm/title/nonmatchings/title", func_8012E718);

INCLUDE_ASM("asm/title/nonmatchings/title", func_8012E9BC);

INCLUDE_ASM("asm/title/nonmatchings/title", func_8012EE4C);

void func_8012EF88(void) {
    func_800579BC(D_80138800, D_80120FE0);
}

void func_8012EFB4(void) {
    func_800579BC(D_80138800, D_80120FF0);
}

INCLUDE_ASM("asm/title/nonmatchings/title", func_8012EFE0);

s32 func_8012F09C(void) {
    return FIELD(D_80138800, s32 *, 0x30);
}

s32 func_8012F0B4(void) {
    return FIELD(D_80138800, s32 *, 0x2C);
}

s32 func_8012F0CC(void) {
    return (*(s32 *) &D_80138800);
}

INCLUDE_ASM("asm/title/nonmatchings/title", func_8012F0DC);

INCLUDE_ASM("asm/title/nonmatchings/title", func_8012F190);

INCLUDE_ASM("asm/title/nonmatchings/title", func_8012F244);

INCLUDE_ASM("asm/title/nonmatchings/title", func_8012F340);

INCLUDE_ASM("asm/title/nonmatchings/title", func_8012F4CC);

INCLUDE_ASM("asm/title/nonmatchings/title", func_8012F578);

INCLUDE_ASM("asm/title/nonmatchings/title", func_8012F6B0);

void func_8012F7B0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 *ot;
    u8 *prim;

    prim = D_8009C08C;
    PACKET(prim, s32 *, 4) = (s32) ((arg3 & 0xFFFFFF) | 0x40000000);
    PACKET(prim, s16 *, 8) = arg0;
    PACKET(prim, s16 *, 0xA) = arg1;
    FIELD(prim, s16 *, 0xC) = (s16) (arg0 + arg2);
    PACKET(prim, s16 *, 0xE) = arg1;
    ot = D_8009C058;
    addPrimFast(ot + 0x78, prim, 3);
    D_8009C08C = prim + 0x10;
}

void func_8012F810(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 *ot;
    u8 *prim;

    prim = D_8009C08C;
    PACKET(prim, s32 *, 4) = (s32) ((arg3 & 0xFFFFFF) | 0x40000000);
    FIELD(prim, s16 *, 8) = arg0;
    FIELD(prim, s16 *, 0xA) = arg1;
    FIELD(prim, s16 *, 0xC) = arg0;
    FIELD(prim, s16 *, 0xE) = (s16) (arg1 + arg2);
    ot = D_8009C058;
    addPrimFast(ot + 0x78, prim, 3);
    D_8009C08C = prim + 0x10;
}

void func_8012F870(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 *ot;
    u8 *prim;

    prim = D_8009C08C;
    PACKET(prim, s32 *, 4) = (s32) ((arg2 & 0xFFFFFF) | 0x60000000);
    PACKET(prim, s32 *, 8) = arg0;
    PACKET(prim, s32 *, 0xC) = arg1;
    ot = D_8009C058 + ((arg3 * 4) + 0x70);
    addPrimFast(ot, prim, 3);
    D_8009C08C = prim + 0x10;
}

void func_8012F8D0(s32 arg0) {
    u8 *ot;
    u8 *prim;

    func_80036F18((arg0 * 0xC) + D_80121100, 0x15001A, 1, 0x737373);
    func_8012F578();
    prim = D_8009C08C;
    PACKET(prim, s32 *, 4) = 0x400048C9;
    PACKET(prim, s16 *, 8) = 0x14;
    PACKET(prim, s16 *, 0xC) = 0x12C;
    PACKET(prim, s16 *, 0xA) = 0x29;
    PACKET(prim, s16 *, 0xE) = 0x29;
    ot = D_8009C058;
    addPrimFast(ot + 0x78, prim, 3);
    D_8009C08C = prim + 0x10;
}

INCLUDE_ASM("asm/title/nonmatchings/title", func_8012F974);

INCLUDE_ASM("asm/title/nonmatchings/title", func_8012F9D8);

void func_8012FB6C(void *arg0, s16 arg1) {
    FIELD(arg0, s16 *, 0x28) = arg1;
    FIELD(arg0, s16 *, 0x10) = (s16) (FIELD(arg0, u16 *, 0) + 1);
    FIELD(arg0, s16 *, 0x12) = (s16) (FIELD(arg0, u16 *, 2) + 1);
    FIELD(arg0, s16 *, 0x14) = (s16) (FIELD(arg0, u16 *, 0) + FIELD(arg0, u16 *, 4));
    FIELD(arg0, s16 *, 0x16) = (s16) (FIELD(arg0, u16 *, 2) + 1);
    FIELD(arg0, s16 *, 0x18) = (s16) (FIELD(arg0, u16 *, 0) + 1);
    FIELD(arg0, s16 *, 0x1A) = (s16) (FIELD(arg0, u16 *, 2) + FIELD(arg0, u16 *, 6));
    FIELD(arg0, s16 *, 0x1C) = (s16) (FIELD(arg0, u16 *, 0) + FIELD(arg0, u16 *, 4));
    FIELD(arg0, s16 *, 0x1E) = (s16) (FIELD(arg0, u16 *, 2) + FIELD(arg0, u16 *, 6));
    func_8012FBFC(arg0);
}

void func_8012FBFC(void *arg0) {
    FIELD(arg0, s8 *, 0xC) = 0;
    FIELD(arg0, s8 *, 0xD) = 0;
    FIELD(arg0, s8 *, 0xE) = 0x20;
    FIELD(arg0, s32 *, 0x20) = 0x64008080;
    FIELD(arg0, s32 *, 0x24) = 0x64808000;
}

INCLUDE_ASM("asm/title/nonmatchings/title", func_8012FC28);

void func_801301D4(void) {
    func_8012FC28();
}

void func_801301F4(u8 *arg0, u8 *arg1, s32 arg2) {
    u8 *ptr = D_80138E98;
    FIELD(ptr, s32 *, 0x10) = arg2;
    func_8007C974(ptr + 0x114, arg0);
    func_8007C974(ptr + 0x214, arg1);
    FIELD(ptr, u8 **, 0x314) = D_80138C40;
    FIELD(ptr, s32 *, 0x320) = 0;
    FIELD(ptr, s32 *, 0x324) = 0;
}

INCLUDE_ASM("asm/title/nonmatchings/title", func_80130258);

INCLUDE_ASM("asm/title/nonmatchings/title", func_801302C4);

INCLUDE_ASM("asm/title/nonmatchings/title", func_8013037C);

void func_80130420(void) {
    func_80130684();
    func_801305B4(1);
}

void func_80130448(void) {
    func_80130684();
    func_801305B4(1);
    func_801305B4(2);
}

void func_80130478(void) {
    func_80130684();
    func_801305B4(1);
    func_801305B4(3);
}

void func_801304A8(void) {
    func_80130684();
    func_801305B4(1);
    func_801305B4(6);
}

void func_801304D8(void) {
    func_80130684();
    func_801305B4(1);
    func_801305B4(6);
    func_801305B4(3);
}

void func_80130510(void) {
    func_800927D0(FIELD(D_80138E98, s32 *, 0));
}

void func_80130538(s32 arg0, u8 *arg1, s32 arg2, s32 arg3) {
    FIELD(D_80138E98, s32 *, 0) = arg0;
    func_8007C974(D_80138E98 + 0x14, arg1);
    FIELD(D_80138E98, s32 *, 8) = arg3;
    FIELD(D_80138E98, s32 *, 4) = arg2;
    func_80130684();
    func_801305B4(2);
}

void func_80130594(void) {
    func_80130684();
}

INCLUDE_ASM("asm/title/nonmatchings/title", func_801305B4);

s32 func_80130610(void) {
    struct { s32 cur; s32 count; s32 items[1]; } *list = (void *) D_80139330;
    if (list->cur < list->count) {
        return list->items[list->cur++];
    }
    return 8;
}

s32 func_8013064C(void) {
    struct { s32 cur; s32 count; s32 items[1]; } *list = (void *) D_80139330;
    if (list->cur < list->count) {
        return list->items[list->cur];
    }
    return 8;
}

void func_80130684(void) {
    FIELD(D_80139330, s32 *, 0) = 0;
    FIELD(D_80139330, s32 *, 4) = 0;
}

INCLUDE_ASM("asm/title/nonmatchings/title", func_80130698);

INCLUDE_ASM("asm/title/nonmatchings/title", func_801307FC);

INCLUDE_ASM("asm/title/nonmatchings/title", func_80130964);

INCLUDE_ASM("asm/title/nonmatchings/title", func_80131010);

INCLUDE_ASM("asm/title/nonmatchings/title", func_8013120C);

INCLUDE_ASM("asm/title/nonmatchings/title", func_80131380);

void func_8013175C(void) {
}

void func_80131764(void) {
    func_8013387C(D_80139350, 1);
    func_801348E4(D_80138E98, -1, 0, 0x380, (s32) D_80139350, (s32) D_80121454, (s32) D_8012146C);
    D_80139348 = 0;
    func_80131380(func_801307FC, func_80130964, func_80131B30);
}

void func_801317EC(void) {
    func_801335B4(&D_801396E8, 3);
    func_801348E4(D_80138E98, -1, 0, 0x5B00, (s32) &D_801396E8, (s32) D_80121428, (s32) D_80121440);
    D_80139348 = 0;
    func_80131380(func_801307FC, func_80130964, func_80131B30);
}

void func_80131874(void) {
    func_801348E4(D_80138E98, -1, 0x200, 0x5900, (s32) D_801398E8, (s32) D_80121428, (s32) D_80121440);
    FIELD(D_80138E98, s32 *, 0x31C) = 0;
    D_80139348 = 0;
    func_80131380(func_801307FC, func_80130964, func_80131B60);
}

void func_801318F8(void) {
    func_801348E4(D_80138E98, -1, 0, 0x5B00, (s32) ((u8 *) &D_801396E8), (s32) D_80121428, (s32) D_80121440);
    FIELD(D_80138E98, s32 *, 0x31C) = 1;
    D_80139348 = 0;
    func_80131380(func_801307FC, func_80130964, func_80131B60);
}

void func_80131980(void) {
    func_801348E4(D_80138E98, -1, 0x200, 0x180, (s32) D_80139550, (s32) D_80121454, (s32) D_8012146C);
    FIELD(D_80138E98, s32 *, 0x31C) = 0;
    D_80139348 = 0;
    func_80131380(func_801307FC, func_80130964, func_80131B48);
}

void func_80131A04(void) {
    func_801348E4(D_80138E98, -1, 0, 0x380, (s32) D_80139350, (s32) D_80121454, (s32) D_8012146C);
    FIELD(D_80138E98, s32 *, 0x31C) = 1;
    D_80139348 = 0;
    func_80131380(func_801307FC, func_80130964, func_80131B48);
}

s32 func_80131A8C(void) {
    return D_80138190;
}

s32 func_80131A9C(void) {
    s32 temp_v1;

    temp_v1 = (s32) D_80138190 >> 4;
    return temp_v1 - (((s32) (temp_v1 + ((u32) D_80138190 >> 0x1F)) >> 1) * 2);
}

void func_80131AC4(void) {
    func_80134CC0();
    func_80134DC0();
    func_80134FB4();
    func_801350C0();
    func_80134E20();
    func_80134EA8();
    func_80135140();
    FIELD(D_801392D0, s32 *, 0) = 9;
    FIELD(D_801392D0, s32 *, 0x54) = 0;
}

void func_80131B28(void) {
}

s32 func_80131B30(void) {
    return D_80139348 == 0x13;
}

s32 func_80131B48(void) {
    return D_80139348 == 0x13;
}

s32 func_80131B60(void) {
    return D_80139348 == 0x13;
}

s32 func_80131B78(void) {
    return ((u32) (D_80139348 - 0x11) < 2U) ^ 1;
}

INCLUDE_ASM("asm/title/nonmatchings/title", func_80131B94);

INCLUDE_ASM("asm/title/nonmatchings/title", func_801321EC);

void func_801322E8(void *arg0, s32 arg1, s32 arg2) {
    func_801323A4(arg0, 0, 0, arg1, arg2, 0, 0, 0, 0, arg1, arg2);
}

INCLUDE_ASM("asm/title/nonmatchings/title", func_8013232C);

s32 func_80132358(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_v1;

    if (arg1 >= 0) {
        temp_v1 = FIELD(arg0, s32 *, 8);
        if ((arg1 < temp_v1) && (arg2 >= 0) && (arg2 < FIELD(arg0, s32 *, 0xC))) {
            return (temp_v1 * arg2) + arg1;
        }
    }
    return -1;
}

void func_801323A4(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, s32 argA) {
    FIELD(arg0, s32 *, 0) = arg1;
    FIELD(arg0, s32 *, 4) = arg2;
    FIELD(arg0, s32 *, 8) = arg3;
    FIELD(arg0, s32 *, 0xC) = arg4;
    FIELD(arg0, s32 *, 0x10) = arg5;
    FIELD(arg0, s32 *, 0x14) = arg6;
    FIELD(arg0, s32 *, 0x18) = arg7;
    FIELD(arg0, s32 *, 0x1C) = arg8;
    FIELD(arg0, s32 *, 0x20) = arg9;
    FIELD(arg0, s32 *, 0x24) = argA;
}

INCLUDE_ASM("asm/title/nonmatchings/title", func_801323EC);

INCLUDE_ASM("asm/title/nonmatchings/title", func_8013244C);

void func_801325FC(s32 arg0) {
    func_80131B94(arg0 + 0x14);
}

void func_8013261C(s16 *arg0, s32 arg1, s32 arg2) {
    s16 *var_a0;
    s32 var_v1;

    var_a0 = arg0;
    var_v1 = 0;
    do {
        *var_a0 = ((arg2 + var_v1) << 6) | ((arg1 >> 4) & 0x3F);
        var_v1 += 1;
        var_a0 += 1;
    } while (var_v1 < 2);
}

INCLUDE_ASM("asm/title/nonmatchings/title", func_80132650);

void func_80132720(s32 arg0) {
    func_80131B94(arg0 + 0x14);
}

void func_80132740(void *arg0) {
    FIELD(arg0, s32 *, 0x248) = 0xC0C000;
    FIELD(arg0, s32 *, 0x24C) = 0x606060;
}

INCLUDE_ASM("asm/title/nonmatchings/title", func_8013275C);

void func_801327A0(s32 arg0) {
    s32 var_s0;
    s32 var_s1;

    var_s1 = 0;
    var_s0 = 0x3C;
    do {
        func_8007C7E4(arg0 + var_s0, 0, 0x40);
        var_s1 += 1;
        var_s0 += 0x68;
    } while (var_s1 < 5);
}

INCLUDE_ASM("asm/title/nonmatchings/title", func_801327F8);

INCLUDE_ASM("asm/title/nonmatchings/title", func_801330EC);

void func_80133158(void *arg0) {
    func_80133360(arg0);
}

INCLUDE_ASM("asm/title/nonmatchings/title", func_80133178);

INCLUDE_ASM("asm/title/nonmatchings/title", func_801331E0);

INCLUDE_ASM("asm/title/nonmatchings/title", func_80133294);

void func_8013330C(void *arg0) {
    s32 i;

    for (i = 0; i < 8; i++) {
        ((struct { u8 pad[0x60]; SVec4 v[8]; } *) arg0)->v[i].x = i * 0xC + 0x78;
        ((struct { u8 pad[0x60]; SVec4 v[8]; } *) arg0)->v[i].w = 1;
        ((struct { u8 pad[0x60]; SVec4 v[8]; } *) arg0)->v[i].y = 0x4A;
    }
}

void func_80133344(void *arg0) {
    FIELD(arg0, s32 *, 0) = 0xE0E0E0;
    FIELD(arg0, s32 *, 4) = 0xE02020;
}

INCLUDE_ASM("asm/title/nonmatchings/title", func_80133360);

INCLUDE_ASM("asm/title/nonmatchings/title", func_8013343C);

s32 func_80133494(u8 arg0) {
    u8 *p = func_8007C8C4(D_801381AC, arg0);
    if (p == NULL) {
        return -1;
    }
    return p - D_801381AC;
}

u8 func_801334D0(s32 arg0) {
    return *(arg0 + D_801381AC);
}

INCLUDE_ASM("asm/title/nonmatchings/title", func_801334E8);

s32 func_8013355C(s32 arg0) {
    arg0++;
    return arg0 % func_8007C9C4(D_801381AC);
}

INCLUDE_ASM("asm/title/nonmatchings/title", func_801335B4);

INCLUDE_ASM("asm/title/nonmatchings/title", func_8013387C);

INCLUDE_ASM("asm/title/nonmatchings/title", func_80133DFC);

INCLUDE_ASM("asm/title/nonmatchings/title", func_80134028);

INCLUDE_ASM("asm/title/nonmatchings/title", func_801345F0);

INCLUDE_ASM("asm/title/nonmatchings/title", func_8013471C);

void func_801348E4(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, u8 *arg5, u8 *arg6) {
    FIELD(arg0, s32 *, 0) = arg1;
    FIELD(arg0, s32 *, 4) = arg2;
    FIELD(arg0, s32 *, 8) = arg3;
    func_801301F4(arg5, arg6, arg4);
    FIELD(arg0, u16 *, 0x334) = (u16) D_80121AF8;
}

s32 func_80134930(void) {
    return func_8007C754(&D_801390AC, &D_80121B04, 0x13) == 0;
}

INCLUDE_ASM("asm/title/nonmatchings/title", func_80134960);

INCLUDE_ASM("asm/title/nonmatchings/title", func_80134B14);

void func_80134CC0(void) {
    if (func_80134930() == 0) {
        func_80136EA4();
        return;
    }
    func_80135760();
}

void func_80134D00(void) {
    if (func_80134930() != 0) {
        func_80136DFC();
        return;
    }
    func_80136EE0();
}

void func_80134D40(void) {
    if (func_80134930() == 0) {
        func_80136F10();
        return;
    }
    func_80136E2C();
}

void func_80134D80(void) {
    func_80136F80();
}

void func_80134DA0(void) {
    func_80136FC8();
}

void func_80134DC0(void) {
    func_80135760();
}

void func_80134DE0(void) {
    func_80136DFC();
}

void func_80134E00(void) {
    func_80136E2C();
}

void func_80134E20(void) {
    func_80137278();
}

void func_80134E40(void) {
    func_80137570();
}

void func_80134E60(void) {
    func_801375A0();
}

void func_80134E80(void) {
}

void func_80134E88(void) {
    func_801375C4();
}

void func_80134EA8(void) {
    func_8013647C();
}

void func_80134EC8(void) {
    func_8013647C();
}

void func_80134EE8(void) {
    func_801374F8();
}

void func_80134F08(void) {
    func_801374C8();
}

s32 func_80134F28(void) {
    u8 *ptr = D_80138E98;
    s32 var_v1;
    var_v1 = 0;
    if (FIELD(ptr, s32 *, 0x31C) == 0) {
        var_v1 = FIELD(ptr, s32 *, 0xC) == 0;
    }
    return var_v1;
}

void func_80134F54(void) {
    func_80137524();
}

void func_80134F74(void) {
    func_801375F4();
}

void func_80134F94(void) {
    func_80137278();
}

void func_80134FB4(void) {
    func_80137278();
}

void func_80134FD4(void) {
    func_801372B4();
}

void func_80134FF4(void) {
    func_80136334();
}

void func_80135014(void) {
    func_801360D8();
}

void func_80135034(void) {
    D_8013F268 = 0;
}

void func_80135040(void) {
    func_80137634();
}

void func_80135060(void) {
    func_80135F48();
}

s32 func_80135080(void) {
    u8 *ptr = D_80138E98;
    s32 var_v1;
    var_v1 = FIELD(ptr, s32 *, 8) + 0x1FFF;
    if (var_v1 < 0) {
        var_v1 = FIELD(ptr, s32 *, 8) + 0x3FFE;
    }
    return (FIELD(ptr, s32 *, 0x330) < (var_v1 >> 0xD)) ^ 1;
}

void func_801350B4(void) {
    D_801386B4 = 0;
}

void func_801350C0(void) {
    func_801373BC();
}

void func_801350E0(void) {
    func_80137454();
}

void func_80135100(void) {
    func_80137480();
}

void func_80135120(s32 arg0) {
    func_801374AC(arg0);
}

void func_80135140(void) {
    func_80137038();
}

void func_80135160(void) {
    func_8013710C();
}

void func_80135180(void) {
    func_80137060();
}

void func_801351A0(void) {
    func_801370E4();
}

void func_801351C0(void) {
    func_8013713C();
}

void func_801351E0(void) {
    func_80137884();
}

void func_80135200(void) {
    func_80137844();
}

void func_80135220(void) {
    func_801377C4();
}

void func_80135240(void) {
    func_80137804();
}

void func_80135260(void) {
    func_80136CC0();
}

void func_80135280(void) {
    func_80137784();
}

void func_801352A0(void) {
    switch (D_80139324) {
    case 1:
        func_80137744();
        return;
    case 2:
        func_80137704();
        return;
    case 5:
        func_80137784();
        return;
    case 4:
        if (D_801391B4 != 0) {
            func_80136B5C();
            func_801374F8();
        }
        return;
    }
}

INCLUDE_ASM("asm/title/nonmatchings/title", func_80135354);

INCLUDE_ASM("asm/title/nonmatchings/title", func_801354B4);

INCLUDE_ASM("asm/title/nonmatchings/title", func_80135760);

INCLUDE_ASM("asm/title/nonmatchings/title", func_80135A08);

INCLUDE_ASM("asm/title/nonmatchings/title", func_80135C54);

INCLUDE_ASM("asm/title/nonmatchings/title", func_80135EA0);

INCLUDE_ASM("asm/title/nonmatchings/title", func_80135F48);

INCLUDE_ASM("asm/title/nonmatchings/title", func_801360D8);

INCLUDE_ASM("asm/title/nonmatchings/title", func_80136334);

INCLUDE_ASM("asm/title/nonmatchings/title", func_8013647C);

INCLUDE_ASM("asm/title/nonmatchings/title", func_80136690);

INCLUDE_ASM("asm/title/nonmatchings/title", func_801368A0);

INCLUDE_ASM("asm/title/nonmatchings/title", func_80136B5C);

INCLUDE_ASM("asm/title/nonmatchings/title", func_80136CC0);

s32 func_80136DBC(void) {
    return func_80132358(D_8013F454, FIELD(D_8013F454, s32 *, 0x10), FIELD(D_8013F454, s32 *, 0x14)) % 2;
}

void func_80136DFC(void) {
    void *ptr1;

    func_80135EA0(0);
    ptr1 = D_8013F270;
    func_80131B94(ptr1 + 0x1E4);
}

void func_80136E2C(void) {
    func_801354B4(D_8013F270);
    func_80137B08();
    func_8012F7B0(0x3C, 0x4A, 0xF0, 0x48C9);
    func_8012F340();
}

s32 func_80136E74(void) {
    u8 *ptr = D_8013F270;
    return func_80132358(ptr + 0x1E4, FIELD(ptr, s32 *, 0x1F4), FIELD(ptr, s32 *, 0x1F8)) == 0;
}

void func_80136EA4(void) {
    if (D_801391B4 != 0) {
        func_80135A08();
        return;
    }
    func_80135C54();
}

void func_80136EE0(void) {
    void *ptr1;

    func_80135EA0(1);
    ptr1 = D_8013F490;
    func_80131B94(ptr1 + 0x1E4);
}

void func_80136F10(void) {
    func_801354B4(D_8013F490);
    func_80137B08();
    func_8012F7B0(0x3C, 0x4A, 0xF0, 0x48C9);
    func_8012F7B0(0x3C, 0x83, 0xF0, 0x2073);
    func_8012F7B0(0x3C, 0xA9, 0xF0, 0x2073);
    func_8012F340();
}

void func_80136F80(void) {
    Vec3 sp10;

    sp10 = *(Vec3 *) D_80121F30;
    func_80137C24(&sp10);
    func_80137A18();
}

INCLUDE_ASM("asm/title/nonmatchings/title", func_80136FC8);

void func_80137038(void) {
    func_80136690();
    D_8013F8A8 = 1;
}

INCLUDE_ASM("asm/title/nonmatchings/title", func_80137060);

void func_801370E4(void) {
    func_80135EA0(6);
    func_80137570();
}

s32 func_8013710C(void) {
    u8 *ptr = D_8013F6B0;
    return func_80132358(ptr + 0x1E4, FIELD(ptr, s32 *, 0x1F4), FIELD(ptr, s32 *, 0x1F8)) == 0;
}

INCLUDE_ASM("asm/title/nonmatchings/title", func_8013713C);

s32 func_80137238(void) {
    u8 *ptr = D_8013FBC0;
    return ((u32) (FIELD((FIELD(ptr, s32 *, 0x1B4) * 0x54) + ptr, s32 *, 0) - 3) < 0x13U) ^ 1;
}

void func_80137278(void) {
    func_80137CDC((s8 *) D_8013FBC0);
    D_8013F8A8 = 0;
}

void func_801372A0(void) {
    D_80140134 = 0;
}

void func_801372AC(void) {
}

void func_801372B4(void) {
    func_80135EA0(4);
    func_801380A0(D_8013FBC0);
}

INCLUDE_ASM("asm/title/nonmatchings/title", func_801372E0);

INCLUDE_ASM("asm/title/nonmatchings/title", func_801373BC);

void func_80137454(void) {
    func_80135EA0(3);
    func_801327F8(D_8013FAF0);
}

INCLUDE_ASM("asm/title/nonmatchings/title", func_80137480);

INCLUDE_ASM("asm/title/nonmatchings/title", func_801374AC);

void func_801374C8(void) {
    void *ptr1;

    func_80135EA0(5);
    ptr1 = D_8013F8D0;
    func_80131B94(ptr1 + 0x1E4);
}

void func_801374F8(void) {
    func_80135354(D_8013F8D0);
    func_80136B5C();
}

s32 func_80137524(void) {
    u8 *ptr = D_8013F8D0;
    return func_80132358(ptr + 0x1E4, FIELD(ptr, s32 *, 0x1F4), FIELD(ptr, s32 *, 0x1F8)) == 0;
}

void func_80137554(void) {
    D_8013F8A8 = 1;
}

void func_80137564(void) {
    D_8013F8A8 = 0;
}

void func_80137570(void) {
    void *ptr1;

    func_80135EA0(2);
    ptr1 = D_8013F6B0;
    func_80131B94(ptr1 + 0x1E4);
}

void func_801375A0(void) {
    func_80135354(D_8013F6B0);
}

s32 func_801375C4(void) {
    u8 *ptr = D_8013F6B0;
    return func_80132358(ptr + 0x1E4, FIELD(ptr, s32 *, 0x1F4), FIELD(ptr, s32 *, 0x1F8)) == 0;
}

void func_801375F4(void) {
    Vec3 sp10;

    sp10 = *(Vec3 *) D_801220A8;
    func_80137C70(&sp10);
}

INCLUDE_ASM("asm/title/nonmatchings/title", func_80137634);

void func_80137704(void) {
    Vec3 sp10;

    sp10 = *(Vec3 *) D_801220F0;
    func_80137C70(&sp10);
}

void func_80137744(void) {
    Vec3 sp10;

    sp10 = *(Vec3 *) D_801220FC;
    func_80137C70(&sp10);
}

void func_80137784(void) {
    Vec3 sp10;

    sp10 = *(Vec3 *) D_80122108;
    func_80137C70(&sp10);
}

void func_801377C4(void) {
    Vec3 sp10;

    sp10 = *(Vec3 *) D_80122144;
    func_80137C70(&sp10);
}

void func_80137804(void) {
    Vec3 sp10;

    sp10 = *(Vec3 *) D_80122150;
    func_80137C70(&sp10);
}

void func_80137844(void) {
    Vec3 sp10;

    sp10 = *(Vec3 *) D_8012215C;
    func_80137C70(&sp10);
}

void func_80137884(void) {
    Vec3 sp10;

    sp10 = *(Vec3 *) D_80122168;
    func_80137C70(&sp10);
}

void func_801378C4(void) {
    func_801375A0();
    func_8012F974(1);
    func_8012F974(2);
    func_8012F974(7);
    func_8012F6B0(1);
    func_8012F7B0(0x14, 0xBC, 0x118, 0x48C9);
    func_80137A7C(FIELD(D_80138E98, s32 *, 0));
    func_80137B98();
    func_8003D3B8();
    func_8003D22C(0, 0);
    func_8003D2EC(0x2073);
    func_8003D194(0x78, 0x18);
    func_8013471C(D_8013FDA0, 0x7C, 0x18, 0x48C9);
    func_8012F7B0(0x78, 0x14, 0xB4, 0x2073);
    func_8012F7B0(0x78, 0x34, 0xB4, 0x2073);
    func_8003D410();
}

void func_801379A0(void) {
    func_801375A0();
    func_8012F974(1);
    func_8012F974(2);
    func_8012F974(7);
    func_8012F6B0(1);
    func_8012F7B0(0x14, 0xBC, 0x118, 0x48C9);
    func_80137A7C(FIELD(D_80138E98, s32 *, 0));
    func_80137B98();
    func_80137DF8(D_8013FBC0);
}

void func_80137A18(void) {
    func_8012F974(1);
    func_8012F974(2);
    func_8012F974(7);
    func_8012F6B0(1);
    func_8012F7B0(0x14, 0xBC, 0x118, 0x48C9);
    func_80137A7C(FIELD(D_80138E98, s32 *, 0));
    func_80137B98();
}

INCLUDE_ASM("asm/title/nonmatchings/title", func_80137A7C);

void func_80137B08(void) {
    Vec3 sp10;
    Vec3 sp20;

    sp10 = *(Vec3 *) D_80122078;
    sp20 = *(Vec3 *) D_80122084;
    func_80036F18(&sp10, 0x61003C, 1, 0x64808080);
    func_80036F18(&sp20, 0x87003C, 1, 0x64808080);
}

void func_80137B98(void) {
    Vec3 sp10;
    Vec3 sp20;

    sp10 = *(Vec3 *) D_80122090;
    sp20 = *(Vec3 *) D_8012209C;
    func_80036F18(&sp10, 0x5E0000, 1, 0x64808080);
    func_80036F18(&sp20, 0x5E0100, 1, 0x64808080);
}

INCLUDE_ASM("asm/title/nonmatchings/title", func_80137C24);

void func_80137C70(void *arg0) {
    func_80137C24(arg0);
    func_8012F974(1);
    func_8012F974(2);
    func_8012F974(7);
    func_8012F6B0(1);
    func_8012F7B0(0x14, 0xBC, 0x118, 0x48C9);
    func_80137A7C(FIELD(D_80138E98, s32 *, 0));
    func_80137B98();
}

INCLUDE_ASM("asm/title/nonmatchings/title", func_80137CDC);

INCLUDE_ASM("asm/title/nonmatchings/title", func_80137DF8);

INCLUDE_ASM("asm/title/nonmatchings/title", func_80137F78);

void func_801380A0(void *arg0) {
    FIELD(arg0, s32 *, 0x1CC) = 0;
    func_80131B94(arg0 + 0x1A4);
}
