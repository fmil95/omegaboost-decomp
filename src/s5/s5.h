#ifndef S5_H
#define S5_H

#include "overlay.h"
#include "main_syms.h"

/* S5.BIN globals and functions. Types are inferred from the assembly, not confirmed. */

typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ u8 pad4[0xC];
    /* 0x10 */ s32 unk10;
} S5Obj_8012A5B0; /* size 0x14? */

typedef struct {
    /* 0x00 */ void *unk0;
    /* 0x04 */ void *unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ u8 padC[0x8];
} S5Obj_8012A780; /* size 0x14 */

typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s8 unkC;
    /* 0x0D */ u8 unkD;
    /* 0x0E */ u8 unkE;
    /* 0x0F */ s8 unkF;
    /* 0x10 */ s16 unk10;
    /* 0x12 */ s16 unk12;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ void *unk1C;
    /* 0x20 */ s32 unk20;
    /* 0x24 */ s32 unk24;
    /* 0x28 */ s32 unk28;
    /* 0x2C */ s32 unk2C;
} S5Obj_8012BB7C; /* size 0x30 */

typedef struct {
    /* 0x00 */ s8 unk0;
    /* 0x01 */ s8 unk1;
    /* 0x02 */ s8 unk2;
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
} S5Obj_80132668; /* size 0x40 */

typedef struct {
    /* 0x00 */ u8 pad0[0x70];
    /* 0x70 */ s32 unk70;
} S5Obj_8012B114; /* size 0x74? */

typedef struct {
    /* 0x00 */ u8 pad0[0x30];
    /* 0x30 */ s32 unk30;
    /* 0x34 */ u8 pad34[0x88];
    /* 0xBC */ s32 unkBC;
} S5Obj_80128AF0; /* size 0xC0? */

typedef struct {
    /* 0x00 */ u8 pad0[0x20];
    /* 0x20 */ s32 unk20;
    /* 0x24 */ u8 pad24[0xA4];
    /* 0xC8 */ s32 unkC8;
    /* 0xCC */ s32 unkCC;
} S5Obj_80128A50; /* size 0xD0? */

typedef struct {
    /* 0x00 */ u8 pad0[0x20];
    /* 0x20 */ s32 unk20;
    /* 0x24 */ u8 pad24[0x5FC];
    /* 0x620 */ s32 unk620;
    /* 0x624 */ s32 unk624;
    /* 0x628 */ u8 pad628[0x14];
    /* 0x63C */ s32 unk63C;
} S5Obj_801261E8; /* size 0x640? */

typedef struct {
    /* 0x00 */ u8 pad0[0x730];
    /* 0x730 */ s32 unk730;
    /* 0x734 */ s32 unk734;
} S5Obj_80132984; /* size 0x738? */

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
extern u8 D_80121C1C[];
extern u8 D_80121D80[];
extern u8 D_80121EA0[];
extern s32 D_80132980;
extern S5Obj_80132984 *D_80132984;

void func_80121F14(s32 arg0);
void func_801220C0(void);
void func_80122120(void *arg0, void *arg1, void *arg2);
void func_8012275C(Obj170 *arg0);
void func_801227C8(void *arg0);
extern void func_801228CC();
void func_80123190(void);
void func_80123198(void *arg0, s32 arg1, s32 arg2, u32 arg3);
void func_80123890(Obj30 *arg0);
void func_80124D58(void *arg0);
void func_801261E8(S5Obj_801261E8 *arg0);
void func_8012761C(void *arg0, void *arg1, s32 arg2);
void func_80128A44(void);
void func_80128A50(S5Obj_80128A50 *arg0);
void func_80128AA4(void);
void func_80128ABC(void);
void func_80128AF0(S5Obj_80128AF0 *arg0);
void func_80128B48(void *arg0, void *arg1, s32 arg2);
void func_801293F8(void *arg0, void *arg1, s32 arg2, s32 arg3);
void func_8012A594(Obj14_2 *arg0, s32 arg1);
void func_8012A5B0(S5Obj_8012A5B0 *arg0);
void func_8012A64C(Obj14_3 *arg0);
void func_8012A6B4(void *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_8012A780(void);
void func_8012A788(S5Obj_8012A780 *arg0);
void func_8012B114(S5Obj_8012B114 *arg0);
void func_8012BAD8(void *arg0, Vec3 *arg1);
void func_8012BB7C(S5Obj_8012BB7C *arg0);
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
void func_8013258C(void *arg0);
void func_80132668(void *arg0);
void func_801328E8(void *arg0);

#endif /* S5_H */
