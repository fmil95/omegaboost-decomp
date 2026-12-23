#ifndef U6_H
#define U6_H

#include "overlay.h"
#include "main_syms.h"

/* U6.BIN globals and functions. Types are inferred from the assembly, not confirmed. */

typedef struct {
    /* 0x00 */ u8 pad0[0x24];
    /* 0x24 */ s32 *unk24;
    /* 0x28 */ u8 pad28[0x10];
    /* 0x38 */ s32 *unk38;
    /* 0x3C */ u8 pad3C[0x10];
    /* 0x4C */ s32 *unk4C;
} U6Obj_8012309C; /* size 0x50? */

typedef struct {
    /* 0x00 */ u8 pad0[0x2C];
    /* 0x2C */ s32 unk2C;
    /* 0x30 */ u8 pad30[0x10];
    /* 0x40 */ s32 unk40;
    /* 0x44 */ u8 pad44[0x10];
    /* 0x54 */ s32 unk54;
} U6Obj_8012310C; /* size 0x58? */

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
    /* 0x48 */ s32 unk48;
    /* 0x4C */ s32 unk4C;
    /* 0x50 */ s32 unk50;
    /* 0x54 */ u8 pad54[0x10];
    /* 0x64 */ s8 unk64;
    /* 0x65 */ s8 unk65;
    /* 0x66 */ s8 unk66;
    /* 0x67 */ s8 unk67;
    /* 0x68 */ s16 unk68;
    /* 0x6A */ s16 unk6A;
    /* 0x6C */ s32 unk6C;
    /* 0x70 */ s32 unk70;
    /* 0x74 */ void *unk74;
    /* 0x78 */ s32 unk78;
    /* 0x7C */ s32 unk7C;
    /* 0x80 */ s8 unk80;
    /* 0x81 */ s8 unk81;
    /* 0x82 */ s8 unk82;
    /* 0x83 */ s8 unk83;
    /* 0x84 */ u8 pad84[0x8];
    /* 0x8C */ s32 unk8C;
    /* 0x90 */ void *unk90;
    /* 0x94 */ s32 unk94;
    /* 0x98 */ s32 unk98;
    /* 0x9C */ s32 unk9C;
    /* 0xA0 */ void *unkA0;
    /* 0xA4 */ s32 unkA4;
    /* 0xA8 */ s32 unkA8;
    /* 0xAC */ s32 unkAC;
    /* 0xB0 */ s32 unkB0;
    /* 0xB4 */ u8 padB4[0x4];
    /* 0xB8 */ s32 unkB8;
    /* 0xBC */ s32 unkBC;
    /* 0xC0 */ u8 padC0[0x14];
    /* 0xD4 */ s32 unkD4;
    /* 0xD8 */ s32 unkD8;
    /* 0xDC */ s32 unkDC;
    /* 0xE0 */ s32 unkE0;
} U6Obj_80121000; /* size 0xE4 */

typedef struct {
    /* 0x00 */ u8 pad0[0x1D4];
    /* 0x1D4 */ s32 unk1D4;
} U6Obj_8012690C; /* size 0x1D8? */

extern s32 D_801206C8;
extern u8 D_80120834[];
extern u8 D_80120840[];
extern u8 D_80120848[];
extern u8 D_80120B74[];
extern s32 D_80126A68;
extern U6Obj_8012690C *D_80126A6C;

void func_80120C1C(void *arg0);
void func_80120DDC(void);
void func_80120E3C(void *arg0, Vec3 *arg1, Vec3 *arg2);
void func_80121000(void *arg0);
void func_801222CC(void *arg0);
void func_801226AC(void);
s32 func_801226B8(void);
void func_801226C8(void);
void func_801226E0(void *arg0, Vec3 *arg1, Vec3 *arg2);
void func_801227F0(Obj4C *arg0);
void func_801228F8(s32 arg0);
void func_8012309C(U6Obj_8012309C *arg0);
void func_8012310C(U6Obj_8012310C *arg0);
s32 func_80123150();
void func_8012690C(s32 arg0);
void func_8012697C(void *arg0);
void func_801269BC(ObjC_6 *arg0);
void func_801269D4(s32 arg0);
void func_80126A28(void *arg0);
void func_80126A48(void);

#endif /* U6_H */
