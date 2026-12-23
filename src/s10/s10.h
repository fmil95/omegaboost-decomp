#ifndef S10_H
#define S10_H

#include "overlay.h"
#include "main_syms.h"

/* S10.BIN globals and functions. Types are inferred from the assembly, not confirmed. */

typedef struct {
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ s32 unk4;
} S10Obj_80139424b; /* size 0x8? */

typedef struct {
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ s16 unk4;
    /* 0x06 */ s16 unk6;
} S10Obj_80139424; /* size 0x8? */

typedef struct {
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
} S10Obj_80124634; /* size 0x10 */

typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ u8 pad4[0xC];
    /* 0x10 */ s32 unk10;
} S10Obj_80125968; /* size 0x14? */

typedef struct {
    /* 0x00 */ u8 pad0[0x18];
    /* 0x18 */ s32 *unk18;
} S10Obj_80126C7C; /* size 0x1C? */

typedef struct {
    /* 0x00 */ u8 pad0[0x20];
    /* 0x20 */ s32 *unk20;
} S10Obj_8012646C; /* size 0x24? */

typedef struct {
    /* 0x00 */ u8 pad0[0x20];
    /* 0x20 */ s32 unk20;
} S10Obj_80126CA8; /* size 0x24? */

typedef struct {
    /* 0x00 */ u8 pad0[0x28];
    /* 0x28 */ s32 unk28;
} S10Obj_801264C0; /* size 0x2C? */

typedef struct {
    /* 0x00 */ u8 pad0[0x18];
    /* 0x18 */ s32 unk18;
    /* 0x1C */ s32 unk1C;
    /* 0x20 */ s32 unk20;
    /* 0x24 */ s16 unk24;
    /* 0x26 */ s16 unk26;
    /* 0x28 */ s16 unk28;
} S10Obj_8012683C; /* size 0x2A? */

typedef struct {
    /* 0x00 */ u8 pad0[0x2C];
    /* 0x2C */ s32 *unk2C;
} S10Obj_801302E4; /* size 0x30? */

typedef struct {
    /* 0x00 */ u8 pad0[0x34];
    /* 0x34 */ s32 unk34;
} S10Obj_80130310; /* size 0x38? */

typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s16 unk10;
    /* 0x12 */ u8 pad12[0x2];
    /* 0x14 */ s8 unk14;
    /* 0x15 */ u8 unk15;
    /* 0x16 */ u8 unk16;
    /* 0x17 */ s8 unk17;
    /* 0x18 */ s16 unk18;
    /* 0x1A */ s16 unk1A;
    /* 0x1C */ s32 unk1C;
    /* 0x20 */ s32 unk20;
    /* 0x24 */ void *unk24;
    /* 0x28 */ s32 unk28;
    /* 0x2C */ s32 unk2C;
    /* 0x30 */ s32 unk30;
    /* 0x34 */ s32 unk34;
    /* 0x38 */ s32 unk38;
} S10Obj_80125D50; /* size 0x3C */

typedef struct {
    /* 0x00 */ u8 pad0[0x40];
    /* 0x40 */ s32 unk40;
} S10Obj_80139424bb; /* size 0x44? */

typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ s16 unk18;
    /* 0x1A */ s16 unk1A;
    /* 0x1C */ s16 unk1C;
    /* 0x1E */ u8 pad1E[0x2];
    /* 0x20 */ s8 unk20;
    /* 0x21 */ u8 unk21;
    /* 0x22 */ u8 unk22;
    /* 0x23 */ s8 unk23;
    /* 0x24 */ s16 unk24;
    /* 0x26 */ s16 unk26;
    /* 0x28 */ s32 unk28;
    /* 0x2C */ s32 unk2C;
    /* 0x30 */ void *unk30;
    /* 0x34 */ s32 unk34;
    /* 0x38 */ s32 unk38;
    /* 0x3C */ s32 unk3C;
    /* 0x40 */ s32 unk40;
} S10Obj_80125A6C; /* size 0x44 */

typedef struct {
    /* 0x00 */ s8 unk0;
    /* 0x01 */ s8 unk1;
    /* 0x02 */ u8 unk2;
    /* 0x03 */ s8 unk3;
    /* 0x04 */ s16 unk4;
    /* 0x06 */ s16 unk6;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ void *unk10;
    /* 0x14 */ u8 pad14[0x10];
    /* 0x24 */ u8 *unk24;
    /* 0x28 */ s32 unk28;
    /* 0x2C */ s32 unk2C;
    /* 0x30 */ s32 unk30;
    /* 0x34 */ s32 unk34;
    /* 0x38 */ s32 unk38;
    /* 0x3C */ s32 unk3C;
    /* 0x40 */ s32 unk40;
    /* 0x44 */ s32 unk44;
    /* 0x48 */ s32 unk48;
} S10Obj_80139424bbb; /* size 0x4C */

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
    /* 0x24 */ u8 pad24[0x10];
    /* 0x34 */ s32 unk34;
    /* 0x38 */ s32 unk38;
    /* 0x3C */ s32 unk3C;
    /* 0x40 */ s32 unk40;
    /* 0x44 */ s32 unk44;
    /* 0x48 */ s32 unk48;
    /* 0x4C */ s32 unk4C;
} S10Obj_801248B4; /* size 0x50 */

typedef struct {
    /* 0x00 */ u8 pad0[0x6C];
    /* 0x6C */ s32 unk6C;
} S10Obj_801275E8; /* size 0x70? */

typedef struct {
    /* 0x00 */ u8 pad0[0x70];
    /* 0x70 */ s32 unk70;
} S10Obj_801373A8; /* size 0x74? */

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
    /* 0x28 */ s32 unk28;
    /* 0x2C */ s32 unk2C;
    /* 0x30 */ s32 unk30;
    /* 0x34 */ s32 unk34;
    /* 0x38 */ s32 unk38;
    /* 0x3C */ s32 unk3C;
    /* 0x40 */ s32 unk40;
    /* 0x44 */ s32 unk44;
    /* 0x48 */ u8 pad48[0x14];
    /* 0x5C */ s32 unk5C;
    /* 0x60 */ s32 unk60;
    /* 0x64 */ s32 unk64;
    /* 0x68 */ u8 pad68[0x10];
    /* 0x78 */ s32 unk78;
    /* 0x7C */ s32 unk7C;
    /* 0x80 */ s32 unk80;
    /* 0x84 */ s32 unk84;
    /* 0x88 */ s32 unk88;
    /* 0x8C */ s32 unk8C;
    /* 0x90 */ s32 unk90;
    /* 0x94 */ s32 unk94;
    /* 0x98 */ s32 unk98;
} S10Obj_80128898; /* size 0x9C */

typedef struct {
    /* 0x00 */ u8 pad0[0x1CC];
    /* 0x1CC */ s32 unk1CC;
} S10Obj_801397C8; /* size 0x1D0? */

typedef struct {
    /* 0x00 */ u8 pad0[0x4E4];
    /* 0x4E4 */ s32 unk4E4;
    /* 0x4E8 */ u8 pad4E8[0x1C];
    /* 0x504 */ s32 unk504;
    /* 0x508 */ s32 unk508;
} S10Obj_801397CC; /* size 0x50C? */

extern s32 D_801206C8;
extern u8 D_80121098[];
extern u8 D_801210B8[];
extern u8 D_801210C4[];
extern u8 D_80121274[];
extern u8 D_8012127C[];
extern u8 D_80121308[];
extern u8 D_80121310[];
extern u8 D_8012166C[];
extern u8 D_80121674[];
extern u8 D_80123DB0[];
extern u8 D_80123E74[];
extern u8 D_80123E84[];
extern S10Obj_801397C8 *D_801397C8;
extern S10Obj_801397CC *D_801397CC;
extern S10Obj_80139424bbb *D_801397D0;

void func_80123E94(s32 arg0);
void func_80124040(void);
void func_801245F0(void *arg0);
void func_80124634(S10Obj_80124634 *arg0);
void func_801246C4(void *arg0);
void func_80124728(void *arg0, Vec3 *arg1);
extern void func_801248B4();
void func_801251E0(void);
void func_801251E8(S10Obj_801248B4 *arg0);
void func_8012594C(Obj14_2 *arg0, s32 arg1);
void func_80125968(S10Obj_80125968 *arg0);
void func_80125A04(Obj14_3 *arg0);
void func_80125A6C(S10Obj_80125A6C *arg0);
void func_80125BDC(void *arg0, Vec3 *arg1, Vec3 *arg2);
void func_80125CEC(s32 arg0);
void func_80125D50(S10Obj_80125D50 *arg0);
void func_80125EC4(void *arg0, Vec3 *arg1);
void func_80125F74(s32 arg0);
void func_8012646C(S10Obj_8012646C *arg0);
void func_801264C0(S10Obj_801264C0 *arg0);
void func_8012683C(S10Obj_8012683C *arg0);
void func_80126C7C(S10Obj_80126C7C *arg0);
void func_80126CA8(S10Obj_80126CA8 *arg0);
void func_801275E8(S10Obj_801275E8 *arg0);
void func_80127934(s32 arg0);
void func_8012799C(void *arg0);
void func_80128774(void *arg0, Vec3 *arg1);
void func_80128898(void *arg0);
extern void func_80128C20();
s32 func_80129014();
void func_801302E4(S10Obj_801302E4 *arg0);
void func_80130310(S10Obj_80130310 *arg0);
s32 func_80130598();
s32 func_80134284(void);
void func_801342A4(void *arg0);
void func_801344B4(void *arg0);
void *func_80134500(void *arg0);
void func_80134604(void *arg0);
void func_80134EC8(void);
void func_8013736C(Obj8C *arg0);
void func_801373A8(S10Obj_801373A8 *arg0);
void func_801373CC(void *arg0);
void func_80139200(void);
s32 func_8013924C(void);
void func_8013926C(void *arg0);
void func_8013928C(void *arg0);
void func_801392AC(void);
void func_801392CC(void *arg0);
void func_801392EC(void *arg0);
void func_8013930C(void);
void func_8013932C(void *arg0);
void func_80139424(void *arg0);
void func_801395C4(void);
void func_801395DC(void);
void func_8013962C(void);
void func_80139640(s32 arg0);
void func_80139668(Obj4C_2 *arg0);
void func_80139730(Obj4C_2 *arg0);

#endif /* S10_H */
