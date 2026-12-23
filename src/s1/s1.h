#ifndef S1_H
#define S1_H

#include "overlay.h"
#include "main_syms.h"

/* S1.BIN globals and functions. Types are inferred from the assembly, not confirmed. */

typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ u32 unk18;
    /* 0x1C */ u32 unk1C;
    /* 0x20 */ s32 unk20;
    /* 0x24 */ s8 unk24;
    /* 0x25 */ u8 unk25;
    /* 0x26 */ u8 unk26;
    /* 0x27 */ s8 unk27;
    /* 0x28 */ s16 unk28;
    /* 0x2A */ s16 unk2A;
    /* 0x2C */ s32 unk2C;
    /* 0x30 */ s32 unk30;
    /* 0x34 */ void *unk34;
    /* 0x38 */ s32 unk38;
    /* 0x3C */ s32 unk3C;
    /* 0x40 */ s32 unk40;
    /* 0x44 */ s32 unk44;
    /* 0x48 */ s32 unk48;
    /* 0x4C */ s32 unk4C;
    /* 0x50 */ s32 unk50;
} S1Obj_8012810C; /* size 0x54 */

typedef struct {
    /* 0x00 */ u8 pad0[0x79];
    /* 0x79 */ s8 unk79;
    /* 0x7A */ u8 unk7A;
    /* 0x7B */ u8 pad7B[0x21];
    /* 0x9C */ s32 unk9C;
    /* 0xA0 */ s32 unkA0;
    /* 0xA4 */ s32 unkA4;
    /* 0xA8 */ s32 unkA8;
} S1Obj_80127F68; /* size 0xAC? */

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
    /* 0x24 */ void *unk24;
    /* 0x28 */ s32 unk28;
    /* 0x2C */ s32 unk2C;
    /* 0x30 */ s32 unk30;
    /* 0x34 */ s32 unk34;
    /* 0x38 */ s32 unk38;
    /* 0x3C */ s32 unk3C;
    /* 0x40 */ s32 unk40;
    /* 0x44 */ s32 unk44;
    /* 0x48 */ s32 unk48;
    /* 0x4C */ s8 unk4C;
    /* 0x4D */ s8 unk4D;
    /* 0x4E */ s8 unk4E;
    /* 0x4F */ s8 unk4F;
    /* 0x50 */ s16 unk50;
    /* 0x52 */ s16 unk52;
    /* 0x54 */ s32 unk54;
    /* 0x58 */ s32 unk58;
    /* 0x5C */ void *unk5C;
    /* 0x60 */ s32 unk60;
    /* 0x64 */ s32 unk64;
    /* 0x68 */ s8 unk68;
    /* 0x69 */ s8 unk69;
    /* 0x6A */ s8 unk6A;
    /* 0x6B */ s8 unk6B;
    /* 0x6C */ u8 pad6C[0x8];
    /* 0x74 */ s32 unk74;
    /* 0x78 */ void *unk78;
    /* 0x7C */ s32 unk7C;
    /* 0x80 */ s32 unk80;
    /* 0x84 */ s32 unk84;
    /* 0x88 */ s32 unk88;
    /* 0x8C */ s32 unk8C;
    /* 0x90 */ s32 unk90;
    /* 0x94 */ s32 unk94;
    /* 0x98 */ s32 unk98;
    /* 0x9C */ u8 pad9C[0x4];
    /* 0xA0 */ s32 unkA0;
    /* 0xA4 */ s32 unkA4;
    /* 0xA8 */ s32 unkA8;
    /* 0xAC */ s32 unkAC;
    /* 0xB0 */ s32 unkB0;
    /* 0xB4 */ s32 unkB4;
    /* 0xB8 */ s32 unkB8;
    /* 0xBC */ s32 unkBC;
} S1Obj_80128960; /* size 0xC0? */

typedef struct {
    /* 0x00 */ u8 pad0[0x14];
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
    /* 0x48 */ s32 unk48;
    /* 0x4C */ s32 unk4C;
    /* 0x50 */ s32 unk50;
    /* 0x54 */ s32 unk54;
    /* 0x58 */ s32 unk58;
    /* 0x5C */ s8 unk5C;
    /* 0x5D */ s8 unk5D;
    /* 0x5E */ s8 unk5E;
    /* 0x5F */ s8 unk5F;
    /* 0x60 */ s16 unk60;
    /* 0x62 */ s16 unk62;
    /* 0x64 */ s32 unk64;
    /* 0x68 */ s32 unk68;
    /* 0x6C */ void *unk6C;
    /* 0x70 */ s32 unk70;
    /* 0x74 */ s32 unk74;
    /* 0x78 */ s8 unk78;
    /* 0x79 */ s8 unk79;
    /* 0x7A */ s8 unk7A;
    /* 0x7B */ s8 unk7B;
    /* 0x7C */ u8 pad7C[0x8];
    /* 0x84 */ s32 unk84;
    /* 0x88 */ void *unk88;
    /* 0x8C */ s32 unk8C;
    /* 0x90 */ s32 unk90;
    /* 0x94 */ s32 unk94;
    /* 0x98 */ void *unk98;
    /* 0x9C */ s32 unk9C;
    /* 0xA0 */ s32 unkA0;
    /* 0xA4 */ s32 unkA4;
    /* 0xA8 */ s32 unkA8;
    /* 0xAC */ u8 padAC[0x4];
    /* 0xB0 */ s32 unkB0;
    /* 0xB4 */ s32 unkB4;
    /* 0xB8 */ u8 padB8[0x10];
    /* 0xC8 */ s32 unkC8;
    /* 0xCC */ s32 unkCC;
    /* 0xD0 */ s32 unkD0;
    /* 0xD4 */ s32 unkD4;
    /* 0xD8 */ s32 unkD8;
    /* 0xDC */ s32 unkDC;
    /* 0xE0 */ s32 unkE0;
    /* 0xE4 */ s32 unkE4;
    /* 0xE8 */ s32 unkE8;
    /* 0xEC */ s32 unkEC;
} S1Obj_80126EB0; /* size 0xF0 */

typedef struct {
    /* 0x00 */ u8 pad0[0x180];
    /* 0x180 */ s32 unk180;
} S1Obj_801288C4; /* size 0x184? */

typedef struct {
    /* 0x00 */ u8 pad0[0x338];
    /* 0x338 */ s32 unk338;
} S1Obj_8012D234; /* size 0x33C? */

typedef struct {
    /* 0x00 */ u8 pad0[0xE40];
    /* 0xE40 */ s32 unkE40;
} S1Obj_8012D230; /* size 0xE44? */

extern s32 D_80120088;
extern u8 D_80120874[];
extern u8 D_80120910[];
extern u8 D_801209D4[];
extern u8 D_80120A98[];
extern u8 D_80120B60[];
extern u8 D_80120C28[];
extern u8 D_80120CF0[];
extern u8 D_80121938[];
extern u8 D_80121940[];
extern u8 D_80121CB8[];
extern u8 D_80121E6C[];
extern u8 D_80121F18[];
extern u8 D_80121FB0[];
extern u8 D_80122048[];
extern u8 D_801220D4[];
extern S1Obj_8012D230 *D_8012D230;
extern S1Obj_8012D234 *D_8012D234;

void func_80122144(s32 arg0);
void func_80122310(void);
void func_80122370(void *arg0);
void func_801223DC(void *arg0);
void func_80122448(void *arg0);
void func_801224B4(void *arg0);
void func_80122520(void *arg0);
void func_80122588(void *arg0);
void func_801225F0(void *arg0);
void func_80124F5C(void *arg0);
void func_80126CE4(void);
s32 func_80126D04(void);
void func_80126D1C(void *arg0, Vec3 *arg1);
void func_80126EB0(void *arg0);
extern void func_80127B08();
void func_80127F68(S1Obj_80127F68 *arg0);
void func_80127FC8(void *arg0, Vec3 *arg1, Vec3 *arg2);
void func_8012810C(S1Obj_8012810C *arg0);
void func_801282A0(s32 arg0);
void func_801288C4(void *arg0);
void func_80128960(S1Obj_80128960 *arg0, Vec3 *arg1, s32 arg2, s32 arg3);
s32 func_801297A0();
s32 func_8012BD5C(void);
void func_8012BD74(void *arg0, Vec3 *arg1, Obj8_2 *arg2);
void func_8012BE94(Obj4C *arg0);
void func_8012BFFC(Obj4C *arg0);
void func_8012C05C(void *arg0, s32 arg1);
void func_8012CF58(Obj50 *arg0);
void func_8012CF9C(void *arg0);
void func_8012CFBC(void *arg0);
void func_8012D018(void *arg0);
void func_8012D074(void *arg0);
void func_8012D0D0(void *arg0);
void func_8012D12C(void *arg0);
void func_8012D188(void);
void func_8012D1A8(void *arg0);
void func_8012D1C8(void *arg0);

#endif /* S1_H */
