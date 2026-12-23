#ifndef S6_H
#define S6_H

#include "overlay.h"
#include "main_syms.h"

/* S6.BIN globals and functions. Types are inferred from the assembly, not confirmed. */

typedef struct {
    /* 0x00 */ u32 unk0;
    /* 0x04 */ u32 unk4;
} S6Obj_80129ACC; /* size 0x8? */

typedef struct {
    /* 0x00 */ u8 pad0[0x8];
    /* 0x08 */ s32 unk8;
} S6Obj_801264FC; /* size 0xC? */

typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ u8 pad4[0xC];
    /* 0x10 */ s32 unk10;
} S6Obj_80125338; /* size 0x14? */

typedef struct {
    /* 0x00 */ u8 pad0[0x18];
    /* 0x18 */ s32 *unk18;
} S6Obj_8013ACAC; /* size 0x1C? */

typedef struct {
    /* 0x00 */ u8 pad0[0x20];
    /* 0x20 */ s32 unk20;
} S6Obj_8013ACD8; /* size 0x24? */

typedef struct {
    /* 0x00 */ u8 pad0[0x2C];
    /* 0x2C */ s32 unk2C;
} S6Obj_8012B5E8; /* size 0x30? */

typedef struct {
    /* 0x00 */ u8 pad0[0x40];
    /* 0x40 */ s32 unk40;
} S6Obj_80124B1C; /* size 0x44? */

typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ u8 pad18[0x9];
    /* 0x21 */ u8 unk21;
    /* 0x22 */ u8 unk22;
    /* 0x23 */ u8 pad23[0x9];
    /* 0x2C */ s32 unk2C;
    /* 0x30 */ u8 pad30[0xC];
    /* 0x3C */ s32 unk3C;
    /* 0x40 */ s32 unk40;
} S6Obj_8012C4AC; /* size 0x44? */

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
    /* 0x30 */ u8 pad30[0x10];
    /* 0x40 */ s32 unk40;
    /* 0x44 */ s32 unk44;
} S6Obj_80122918; /* size 0x48 */

typedef struct {
    /* 0x00 */ u8 pad0[0x48];
    /* 0x48 */ s32 unk48;
} S6Obj_8012A0BC; /* size 0x4C? */

typedef struct {
    /* 0x00 */ u8 pad0[0x24];
    /* 0x24 */ s32 *unk24;
    /* 0x28 */ u8 pad28[0x2C];
    /* 0x54 */ s32 unk54;
} S6Obj_8012B570; /* size 0x58? */

typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ u32 unk18;
    /* 0x1C */ u32 unk1C;
    /* 0x20 */ u8 pad20[0x5];
    /* 0x25 */ u8 unk25;
    /* 0x26 */ u8 unk26;
    /* 0x27 */ u8 pad27[0x9];
    /* 0x30 */ s32 unk30;
    /* 0x34 */ u8 pad34[0x18];
    /* 0x4C */ s32 unk4C;
    /* 0x50 */ s32 unk50;
    /* 0x54 */ s32 unk54;
    /* 0x58 */ s32 unk58;
    /* 0x5C */ s32 unk5C;
} S6Obj_80129F28; /* size 0x60? */

typedef struct {
    /* 0x00 */ u8 pad0[0x6C];
    /* 0x6C */ s32 unk6C;
} S6Obj_801271AC; /* size 0x70? */

typedef struct {
    /* 0x00 */ u8 pad0[0x6C];
    /* 0x6C */ s32 unk6C;
} S6Obj_8012C36C; /* size 0x70? */

typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s8 unkC;
    /* 0x0D */ s8 unkD;
    /* 0x0E */ u8 unkE;
    /* 0x0F */ s8 unkF;
    /* 0x10 */ s16 unk10;
    /* 0x12 */ s16 unk12;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ void *unk1C;
    /* 0x20 */ s32 unk20;
    /* 0x24 */ s32 unk24;
    /* 0x28 */ s8 unk28;
    /* 0x29 */ s8 unk29;
    /* 0x2A */ u8 unk2A;
    /* 0x2B */ s8 unk2B;
    /* 0x2C */ u8 pad2C[0x8];
    /* 0x34 */ s32 unk34;
    /* 0x38 */ void *unk38;
    /* 0x3C */ s32 unk3C;
    /* 0x40 */ s32 unk40;
    /* 0x44 */ s32 unk44;
    /* 0x48 */ s32 unk48;
    /* 0x4C */ s32 unk4C;
    /* 0x50 */ s32 unk50;
    /* 0x54 */ s32 unk54;
    /* 0x58 */ s32 unk58;
    /* 0x5C */ u8 pad5C[0x4];
    /* 0x60 */ s32 unk60;
    /* 0x64 */ s32 unk64;
    /* 0x68 */ s32 unk68;
    /* 0x6C */ s32 unk6C;
    /* 0x70 */ s32 unk70;
    /* 0x74 */ s32 unk74;
    /* 0x78 */ s32 unk78;
    /* 0x7C */ s32 unk7C;
    /* 0x80 */ s32 unk80;
    /* 0x84 */ s32 unk84;
    /* 0x88 */ s32 unk88;
    /* 0x8C */ s32 unk8C;
    /* 0x90 */ s32 unk90;
    /* 0x94 */ s32 unk94;
    /* 0x98 */ s32 unk98;
    /* 0x9C */ s32 unk9C;
    /* 0xA0 */ s32 unkA0;
    /* 0xA4 */ s32 unkA4;
    /* 0xA8 */ s32 unkA8;
    /* 0xAC */ s32 unkAC;
    /* 0xB0 */ s32 unkB0;
    /* 0xB4 */ s32 unkB4;
    /* 0xB8 */ s32 unkB8;
    /* 0xBC */ s32 unkBC;
    /* 0xC0 */ s32 unkC0;
    /* 0xC4 */ s32 unkC4;
    /* 0xC8 */ s32 unkC8;
    /* 0xCC */ s32 unkCC;
    /* 0xD0 */ s32 unkD0;
} S6Obj_8012C678; /* size 0xD4? */

typedef struct {
    /* 0x00 */ u8 pad0[0x7D];
    /* 0x7D */ s8 unk7D;
    /* 0x7E */ u8 unk7E;
    /* 0x7F */ u8 pad7F[0x21];
    /* 0xA0 */ s32 unkA0;
    /* 0xA4 */ s32 unkA4;
    /* 0xA8 */ s32 unkA8;
    /* 0xAC */ s32 unkAC;
    /* 0xB0 */ u8 padB0[0x34];
    /* 0xE4 */ void *unkE4;
} S6Obj_80124B1Cb; /* size 0xE8? */

typedef struct {
    /* 0x00 */ u8 pad0[0x218];
    /* 0x218 */ void *unk218;
} S6Obj_80129AA8; /* size 0x21C? */

typedef struct {
    /* 0x00 */ u8 pad0[0x7D4];
    /* 0x7D4 */ s32 unk7D4;
} S6Obj_80133930; /* size 0x7D8? */

typedef struct {
    /* 0x00 */ u8 pad0[0x72C];
    /* 0x72C */ s16 unk72C;
    /* 0x72E */ u8 pad72E[0xA6];
    /* 0x7D4 */ s32 unk7D4;
    /* 0x7D8 */ s32 unk7D8;
    /* 0x7DC */ u8 pad7DC[0x558];
    /* 0xD34 */ s32 unkD34;
    /* 0xD38 */ u8 padD38[0x14];
    /* 0xD4C */ s32 unkD4C;
} S6Obj_801338E4; /* size 0xD50? */

typedef struct {
    /* 0x00 */ u8 pad0[0xD4C];
    /* 0xD4C */ s32 unkD4C;
} S6Obj_80133944; /* size 0xD50? */

typedef struct {
    /* 0x00 */ u8 pad0[0xD50];
    /* 0xD50 */ s32 unkD50;
} S6Obj_80133950; /* size 0xD54? */

extern s32 D_801206C8;
extern u8 D_80120834[];
extern u8 D_80120840[];
extern u8 D_80120848[];
extern u8 D_80120970[];
extern u8 D_80120CF8[];
extern u8 D_80120D88[];
extern u8 D_80120D90[];
extern u8 D_8012106C[];
extern u8 D_80121074[];
extern u8 D_801218FC[];
extern u8 D_801219B0[];
extern u8 D_80121A88[];
extern u8 D_80121B60[];
extern u8 D_80121C38[];
extern u8 D_80121D10[];
extern u8 D_80121DA0[];
extern u8 D_80121E30[];
extern u8 D_80121EC0[];
extern u8 D_80121F50[];

void func_80122378(void *arg0);
void func_80122538(void);
void func_80122598(void *arg0, Vec3 *arg1, Vec3 *arg2);
void func_801226A8(Obj4C *arg0);
void func_801227B0(s32 arg0);
void *func_80122818(void *arg0, s32 arg1, Vec3 *arg2);
void func_80122918(void *arg0);
void func_80124AFC(s32 arg0);
void func_80124B1C(S6Obj_80124B1Cb *arg0);
void func_80124B80(void *arg0);
void func_80124BC0(ObjC_6 *arg0);
void func_80124BD8(s32 arg0);
void func_8012531C(Obj14_2 *arg0, s32 arg1);
void func_80125338(S6Obj_80125338 *arg0);
void func_801253D4(Obj14_3 *arg0);
void func_801264FC(S6Obj_801264FC *arg0);
void func_801271AC(S6Obj_801271AC *arg0);
void func_80129AA8(S6Obj_80129AA8 *arg0);
void func_80129ACC(void *arg0, Vec3 *arg1, S6Obj_80129ACC *arg2);
void func_80129BE8(Obj4C *arg0);
void func_80129D50(Obj4C *arg0);
void func_80129F28(S6Obj_80129F28 *arg0);
void func_8012A0BC(S6Obj_8012A0BC *arg0);
void func_8012A134(void *arg0, s32 arg1);
void func_8012B078(Obj50 *arg0);
void func_8012B570(S6Obj_8012B570 *arg0);
void func_8012B5E8(S6Obj_8012B5E8 *arg0);
void func_8012C36C(S6Obj_8012C36C *arg0);
void func_8012C4AC(S6Obj_8012C4AC *arg0);
void func_8012C614(s32 arg0);
void func_8012C678(S6Obj_8012C678 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
void func_8013386C(void *arg0);
void func_801338E4(S6Obj_801338E4 *arg0);
s32 func_80133920(s32 arg0);
s32 func_80133928(s32 arg0);
s32 func_80133930(S6Obj_80133930 *arg0);
void func_80133944(S6Obj_80133944 *arg0);
s32 func_80133950(S6Obj_80133950 *arg0);
void func_8013395C(void *arg0);
void func_80133B5C(void *arg0);
void func_80133BB8(void *arg0);
void func_80133C14(void *arg0);
void func_80133C70(void *arg0);
void func_80133CCC(void *arg0);
void func_80133D28(void *arg0);
void func_80133D84(void *arg0);
void func_80133DE0(void *arg0);
void func_80133E3C(void *arg0);
void func_80133E98(void *arg0);
void func_80133FC8(void *arg0);
void func_80133FE8(void);
s32 func_80135A64();
void func_8013A8DC(s32 arg0);
void func_8013ACAC(S6Obj_8013ACAC *arg0);
void func_8013ACD8(S6Obj_8013ACD8 *arg0);

#endif /* S6_H */
