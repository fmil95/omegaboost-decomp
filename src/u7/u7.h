#ifndef U7_H
#define U7_H

#include "overlay.h"
#include "main_syms.h"

/* U7.BIN globals and functions. Types are inferred from the assembly, not confirmed. */

typedef struct {
    /* 0x00 */ u8 pad0[0x8];
    /* 0x08 */ s32 unk8;
} U7Obj_80127144; /* size 0xC? */

typedef struct {
    /* 0x00 */ u8 pad0[0x8];
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
} U7Obj_8012CFA4; /* size 0x10? */

typedef struct {
    /* 0x00 */ u8 pad0[0xC];
    /* 0x0C */ s32 unkC;
} U7Obj_8012D490; /* size 0x10? */

typedef struct {
    /* 0x00 */ u8 pad0[0x24];
    /* 0x24 */ s32 *unk24;
} U7Obj_80122A68; /* size 0x28? */

typedef struct {
    /* 0x00 */ u8 pad0[0x10];
    /* 0x10 */ s32 unk10;
    /* 0x14 */ u8 pad14[0x10];
    /* 0x24 */ s32 unk24;
} U7Obj_80127144b; /* size 0x28? */

typedef struct {
    /* 0x00 */ u8 pad0[0x2C];
    /* 0x2C */ s32 unk2C;
} U7Obj_80122A94; /* size 0x30? */

typedef struct {
    /* 0x00 */ u8 pad0[0x80];
    /* 0x80 */ s32 unk80;
    /* 0x84 */ s32 unk84;
} U7Obj_8012C5B0; /* size 0x88? */

typedef struct {
    /* 0x00 */ u8 pad0[0x70];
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
} U7Obj_8012C580; /* size 0x9C? */

typedef struct {
    /* 0x00 */ u8 pad0[0x1C];
    /* 0x1C */ s32 unk1C;
    /* 0x20 */ u8 pad20[0xAC];
    /* 0xCC */ s32 unkCC;
    /* 0xD0 */ s32 unkD0;
} U7Obj_8012CFA4b; /* size 0xD4? */

typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ u8 pad4[0x10];
    /* 0x14 */ s32 *unk14;
    /* 0x18 */ u8 pad18[0x10];
    /* 0x28 */ s32 unk28;
    /* 0x2C */ u8 pad2C[0xA4];
    /* 0xD0 */ s32 unkD0;
} U7Obj_8012D080; /* size 0xD4? */

typedef struct {
    /* 0x00 */ u8 pad0[0x104];
    /* 0x104 */ s32 unk104;
} U7Obj_8012C220; /* size 0x108? */

typedef struct {
    /* 0x00 */ u8 pad0[0x108];
    /* 0x108 */ s32 unk108;
} U7Obj_8012CFA4bb; /* size 0x10C? */

typedef struct {
    /* 0x00 */ u8 pad0[0x128];
    /* 0x128 */ s32 unk128;
    /* 0x12C */ u8 pad12C[0xC];
    /* 0x138 */ s32 unk138;
} U7Obj_8012CFA4bbb; /* size 0x13C? */

typedef struct {
    /* 0x00 */ u8 pad0[0x134];
    /* 0x134 */ s32 unk134;
    /* 0x138 */ u8 pad138[0x8];
    /* 0x140 */ s32 unk140;
    /* 0x144 */ s32 unk144;
    /* 0x148 */ s32 unk148;
    /* 0x14C */ s32 unk14C;
    /* 0x150 */ s32 unk150;
} U7Obj_801271E0; /* size 0x154? */

typedef struct {
    /* 0x00 */ u8 pad0[0x158];
    /* 0x158 */ s32 unk158;
    /* 0x15C */ s32 unk15C;
    /* 0x160 */ s32 unk160;
    /* 0x164 */ s32 unk164;
    /* 0x168 */ s32 unk168;
    /* 0x16C */ s32 unk16C;
    /* 0x170 */ s32 unk170;
} U7Obj_80127234; /* size 0x174? */

typedef struct {
    /* 0x00 */ u8 pad0[0xE0];
    /* 0xE0 */ s32 unkE0;
    /* 0xE4 */ s32 unkE4;
    /* 0xE8 */ s32 unkE8;
    /* 0xEC */ s32 unkEC;
    /* 0xF0 */ s32 unkF0;
    /* 0xF4 */ s32 unkF4;
    /* 0xF8 */ s32 unkF8;
    /* 0xFC */ s32 unkFC;
    /* 0x100 */ s32 unk100;
    /* 0x104 */ u8 pad104[0x30];
    /* 0x134 */ s32 unk134;
    /* 0x138 */ s32 unk138;
    /* 0x13C */ s32 unk13C;
    /* 0x140 */ s32 unk140;
    /* 0x144 */ s32 unk144;
    /* 0x148 */ s32 unk148;
    /* 0x14C */ s32 unk14C;
    /* 0x150 */ s32 unk150;
    /* 0x154 */ u8 pad154[0x2C];
    /* 0x180 */ s32 unk180;
    /* 0x184 */ s32 unk184;
} U7Obj_80126FA8; /* size 0x188? */

typedef struct {
    /* 0x00 */ u8 pad0[0x50];
    /* 0x50 */ s32 unk50;
    /* 0x54 */ u8 pad54[0xB8];
    /* 0x10C */ s32 unk10C;
    /* 0x110 */ s32 unk110;
    /* 0x114 */ u8 pad114[0x30];
    /* 0x144 */ s32 unk144;
    /* 0x148 */ u8 pad148[0x24];
    /* 0x16C */ s32 unk16C;
    /* 0x170 */ u8 pad170[0x2C];
    /* 0x19C */ s32 unk19C;
    /* 0x1A0 */ s32 unk1A0;
    /* 0x1A4 */ u8 pad1A4[0x28];
    /* 0x1CC */ s32 unk1CC;
    /* 0x1D0 */ s32 unk1D0;
    /* 0x1D4 */ u8 pad1D4[0x28];
    /* 0x1FC */ s32 unk1FC;
    /* 0x200 */ s32 unk200;
    /* 0x204 */ u8 pad204[0x88];
    /* 0x28C */ s32 unk28C;
    /* 0x290 */ s32 unk290;
} U7Obj_801290E4; /* size 0x294? */

typedef struct {
    /* 0x00 */ u8 pad0[0x3BC];
    /* 0x3BC */ s32 unk3BC;
    /* 0x3C0 */ s32 unk3C0;
    /* 0x3C4 */ s32 unk3C4;
    /* 0x3C8 */ u8 pad3C8[0x4];
    /* 0x3CC */ s32 unk3CC;
} U7Obj_80126FA8b; /* size 0x3D0? */

typedef struct {
    /* 0x00 */ u8 pad0[0x3BC];
    /* 0x3BC */ s32 unk3BC;
    /* 0x3C0 */ s32 unk3C0;
    /* 0x3C4 */ s32 unk3C4;
    /* 0x3C8 */ u8 pad3C8[0x4];
    /* 0x3CC */ s32 unk3CC;
} U7Obj_801271E0b; /* size 0x3D0? */

typedef struct {
    /* 0x00 */ u8 pad0[0x3BC];
    /* 0x3BC */ s32 unk3BC;
    /* 0x3C0 */ s32 unk3C0;
    /* 0x3C4 */ s32 unk3C4;
    /* 0x3C8 */ u8 pad3C8[0x4];
    /* 0x3CC */ s32 unk3CC;
} U7Obj_8012CFA4bbbb; /* size 0x3D0? */

typedef struct {
    /* 0x00 */ u8 pad0[0x7EC];
    /* 0x7EC */ s32 unk7EC;
} U7Obj_8012A208; /* size 0x7F0? */

typedef struct {
    /* 0x00 */ u8 pad0[0x8DC];
    /* 0x8DC */ s32 unk8DC;
    /* 0x8E0 */ u8 pad8E0[0x10];
    /* 0x8F0 */ s32 unk8F0;
    /* 0x8F4 */ u8 pad8F4[0x10];
    /* 0x904 */ s32 unk904;
    /* 0x908 */ u8 pad908[0x10];
    /* 0x918 */ s32 unk918;
    /* 0x91C */ u8 pad91C[0x10];
    /* 0x92C */ s32 unk92C;
} U7Obj_80123B90; /* size 0x930? */

extern s32 D_801206C8;
extern s32 D_8012072C;
extern u8 D_80121798[];
extern u8 D_80121870[];
extern u8 D_80121D30[];
extern u8 D_80121EA4[];
extern s32 D_8012DE14;
extern s32 D_8012DE18;
extern s32 D_8012DE1C;
extern s32 D_8012DE20;
extern s32 D_8012DE24;
extern s32 D_8012DE28;
extern Obj288 *D_8012DE2C;

void func_80121EC4(s32 arg0);
void func_80122098(void);
void func_801221CC(void);
s32 func_80122200(s32 arg0);
s32 func_80122210(s32 arg0);
void func_80122A68(U7Obj_80122A68 *arg0);
void func_80122A94(U7Obj_80122A94 *arg0);
s32 func_80122DC0();
s32 func_80123B80(void);
void func_80123B90(U7Obj_80123B90 *arg0);
void func_80126FA8(U7Obj_80126FA8 *arg0);
void func_80127144(s32 arg0);
void func_801271E0(U7Obj_801271E0 *arg0);
void func_80127234(U7Obj_80127234 *arg0);
void func_8012782C(void *arg0, s32 arg1);
void func_801279D8(void *arg0);
void func_80127B78(void *arg0, void *arg1);
void func_80127D4C(void *arg0);
void func_801290E4(U7Obj_801290E4 *arg0);
void func_8012A208(void);
void func_8012B608(void *arg0);
void func_8012C220(void);
void func_8012C580(U7Obj_8012C580 *arg0);
void func_8012C5B0(U7Obj_8012C5B0 *arg0);
void func_8012CFA4(U7Obj_8012CFA4b *arg0);
void func_8012D080(U7Obj_8012D080 *arg0);
void func_8012D490(s32 *arg0);
void func_8012D4C8(void *arg0, void *arg1, void *arg2);
void func_8012D714(void *arg0);
void func_8012D868(void *arg0);
void func_8012DAF0(void *arg0);
void func_8012DC00(void);
void func_8012DD54(void *arg0, ObjC_9 *arg1);
void func_8012DD90(void *arg0);
void func_8012DDB4(void *arg0);
void func_8012DDD4(void *arg0);
void func_8012DDF4(void);

#endif /* U7_H */
