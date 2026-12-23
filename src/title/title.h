#ifndef TITLE_H
#define TITLE_H

#include "overlay.h"
#include "main_syms.h"

/* TITLE.BIN globals and functions. Types are inferred from the assembly, not confirmed. */

typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
} TitleObj_801265B0; /* size 0x10? */

typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
} TitleObj_80123114; /* size 0x14? */

typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
} TitleObj_80123114b; /* size 0x18? */

typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
} TitleObj_801231CC; /* size 0x18? */

typedef struct {
    /* 0x00 */ u8 pad0[0x10];
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
} TitleObj_8013232C; /* size 0x18? */

typedef struct {
    /* 0x00 */ u8 pad0[0x8];
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
} TitleObj_80132358; /* size 0x18? */

typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ s32 unk1C;
    /* 0x20 */ s32 unk20;
    /* 0x24 */ s32 unk24;
} TitleObj_801322E8; /* size 0x28? */

typedef struct {
    /* 0x00 */ u16 unk0;
    /* 0x02 */ u16 unk2;
    /* 0x04 */ u16 unk4;
    /* 0x06 */ u16 unk6;
    /* 0x08 */ u8 pad8[0x4];
    /* 0x0C */ s8 unkC;
    /* 0x0D */ s8 unkD;
    /* 0x0E */ s8 unkE;
    /* 0x0F */ u8 padF[0x1];
    /* 0x10 */ s16 unk10;
    /* 0x12 */ s16 unk12;
    /* 0x14 */ s16 unk14;
    /* 0x16 */ s16 unk16;
    /* 0x18 */ s16 unk18;
    /* 0x1A */ s16 unk1A;
    /* 0x1C */ s16 unk1C;
    /* 0x1E */ s16 unk1E;
    /* 0x20 */ s32 unk20;
    /* 0x24 */ s32 unk24;
    /* 0x28 */ s16 unk28;
} TitleObj_8012FB6C; /* size 0x2A? */

typedef struct {
    /* 0x00 */ u8 pad0[0x2C];
    /* 0x2C */ s32 unk2C;
    /* 0x30 */ s32 unk30;
} TitleObj_80138800; /* size 0x34? */

typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s16 unk8;
    /* 0x0A */ s16 unkA;
    /* 0x0C */ s16 unkC;
    /* 0x0E */ s16 unkE;
    /* 0x10 */ u8 pad10[0x24];
    /* 0x34 */ s16 unk34;
    /* 0x36 */ s16 unk36;
    /* 0x38 */ s16 unk38;
    /* 0x3A */ s16 unk3A;
} TitleObj_801330EC; /* size 0x3C? */

typedef struct {
    /* 0x00 */ u8 pad0[0x1B4];
    /* 0x1B4 */ s32 unk1B4;
} TitleObj_80137238; /* size 0x1B8? */

typedef struct {
    /* 0x00 */ u8 pad0[0x1CC];
    /* 0x1CC */ s32 unk1CC;
} TitleObj_801380A0; /* size 0x1D0? */

typedef struct {
    /* 0x00 */ u8 pad0[0x1F4];
    /* 0x1F4 */ s32 unk1F4;
    /* 0x1F8 */ s32 unk1F8;
} TitleObj_80136E74; /* size 0x1FC? */

typedef struct {
    /* 0x00 */ u8 pad0[0x248];
    /* 0x248 */ s32 unk248;
    /* 0x24C */ s32 unk24C;
} TitleObj_80132740; /* size 0x250? */

typedef struct {
    /* 0x00 */ u8 pad0[0xC];
    /* 0x0C */ s32 unkC;
    /* 0x10 */ u8 pad10[0x30C];
    /* 0x31C */ s32 unk31C;
} TitleObj_80134F28; /* size 0x320? */

typedef struct {
    /* 0x00 */ u8 pad0[0x10];
    /* 0x10 */ s32 unk10;
    /* 0x14 */ u8 pad14[0x300];
    /* 0x314 */ u8 *unk314;
    /* 0x318 */ u8 pad318[0x8];
    /* 0x320 */ s32 unk320;
    /* 0x324 */ s32 unk324;
} TitleObj_801301F4; /* size 0x328? */

typedef struct {
    /* 0x00 */ u8 pad0[0x8];
    /* 0x08 */ s32 unk8;
    /* 0x0C */ u8 padC[0x324];
    /* 0x330 */ s32 unk330;
} TitleObj_80135080; /* size 0x334? */

typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ u8 padC[0x310];
    /* 0x31C */ s32 unk31C;
    /* 0x320 */ u8 pad320[0x14];
    /* 0x334 */ u16 unk334;
} TitleObj_801348E4; /* size 0x336? */

extern s32 D_80120088;
extern u8 D_80120FE0[];
extern u8 D_80120FF0[];
extern u8 D_80121100[];
extern u8 D_801213D0[];
extern u8 D_80121428[];
extern u8 D_80121440[];
extern u8 D_80121454[];
extern u8 D_8012146C[];
extern u16 D_80121AF8;
extern u8 D_80121B04;
extern u8 D_80121F30[];
extern u8 D_80121F58[];
extern u8 D_80121F64[];
extern u8 D_80121F70[];
extern u8 D_80121F7C[];
extern u8 D_80121F88[];
extern u8 D_80121F94[];
extern u8 D_80122078[];
extern u8 D_80122084[];
extern u8 D_80122090[];
extern u8 D_8012209C[];
extern u8 D_801220A8[];
extern u8 D_801220B4[];
extern u8 D_801220C0[];
extern u8 D_801220F0[];
extern u8 D_801220FC[];
extern u8 D_80122108[];
extern u8 D_80122114[];
extern u8 D_80122120[];
extern u8 D_8012212C[];
extern u8 D_80122138[];
extern u8 D_80122144[];
extern u8 D_80122150[];
extern u8 D_8012215C[];
extern u8 D_80122168[];
extern s32 D_80138190;
extern u8 D_801381AC[];
extern s32 D_801386B4;
extern TitleObj_80138800 *D_80138800;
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
extern s32 D_8013F8BC;
extern u8 D_8013F8D0[];
extern u8 D_8013FAF0[];
extern s32 D_8013FBB8;
extern u8 D_8013FBC0[];
extern s32 D_8013FD8C;
extern u8 D_8013FDA0[];
extern s32 D_80140134;

void func_801221F4(void);
void func_801222C4(void);
void func_80123114(void *arg0);
void func_801231CC(TitleObj_801231CC *arg0, s32 arg1);
void func_801245F8(void *arg0);
extern void func_801247C4();
extern void func_80124C40();
void func_80125490(void *arg0);
void func_801265B0(void *arg0);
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
void func_8012FB6C(TitleObj_8012FB6C *arg0, s16 arg1);
void func_8012FBFC(TitleObj_8012FB6C *arg0);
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
void func_801322E8(TitleObj_801322E8 *arg0, s32 arg1, s32 arg2);
s32 func_8013232C(TitleObj_8013232C *arg0, s32 arg1, s32 arg2);
s32 func_80132358(TitleObj_80132358 *arg0, s32 arg1, s32 arg2);
void func_801323A4(TitleObj_801322E8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, s32 argA);
void func_801325FC(s32 arg0);
void func_8013261C(s16 *arg0, s32 arg1, s32 arg2);
void func_80132720(s32 arg0);
void func_80132740(TitleObj_80132740 *arg0);
void func_801327A0(s32 arg0);
void func_801327F8(void *arg0);
void func_80133158(void *arg0);
void func_801331E0(TitleObj_801330EC *arg0, s16 arg1, s16 arg2);
void func_80133294(void *arg0, u8 *arg1, s32 arg2);
void func_8013330C(TitleObj_801330EC *arg0);
void func_80133344(TitleObj_801330EC *arg0);
void func_80133360(void *arg0);
s32 func_80133494(u8 arg0);
u8 func_801334D0(s32 arg0);
s32 func_8013355C(s32 arg0);
void func_801335B4(s8 *arg0, s8 arg1);
void func_8013387C(void *arg0, s32 arg1);
void func_8013471C(void *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_801348E4(TitleObj_801348E4 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, u8 *arg5, u8 *arg6);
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
void func_801368A0(void);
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
void func_801372E0(void);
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
void func_80137F78(void *arg0);
void func_801380A0(TitleObj_801380A0 *arg0);

#endif /* TITLE_H */
