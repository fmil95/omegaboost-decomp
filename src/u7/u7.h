#ifndef U7_H
#define U7_H

#include "overlay.h"
#include "main_syms.h"

/* U7.BIN globals and functions. Types are inferred from the assembly, not confirmed. */

/* one of the four launchers of the boss */
typedef struct {
    /* 0x00 */ u8 pad0[0x30];
    /* 0x30 */ Vec3 pos;
    /* 0x3C */ Vec3 dir;
} U7Port; /* size 0x48 */

typedef struct {
    u8 pad0[0x1C];
    Vec3 accel;
    Vec3 speed;
    s32 unk34;
    s32 unk38;
    s32 unk3C;
    u8 pad40[0x2C];
    s32 matrix[5]; /* rotation */
    u8 pad80[0xC];
    u32 unk8C;
    u32 unk90;
    u8 pad94[0x70];
    s32 unk104;
    s32 unk108;
    u8 pad10C[0x1C];
    s32 unk128;
    u8 pad12C[0xC];
    s32 unk138;
    s32 unk13C;
    s32 unk140;
    u8 pad144[0x14];
    s32 unk158;
    u8 pad15C[0xC];
    s32 unk168;
    u8 pad16C[0x14];
    s32 unk180;
    s32 unk184;
    u8 pad188[0x1B4];
    s32 unk33C;
    s32 unk340;
    s32 unk344;
    s32 unk348;
    u8 pad34C[0x70];
    s32 unk3BC;
    s32 unk3C0;
    s32 unk3C4;
    s32 unk3C8;
    s32 unk3CC;
    u8 pad3D0[0x48];
    Vec3 unk418;
    u8 pad424[0x40];
    s32 unk464;
    u8 pad468[0x2C];
    s32 unk494;
    u8 pad498[0x2C];
    s32 unk4C4;
    u8 pad4C8[0x1F0];
    U7Port ports[4];
    u8 pad7D8[0x14];
    s32 unk7EC;
    u8 pad7F0[0xC];
    u8 unk7FC[0xCC];
    s32 unk8C8;
    s32 unk8CC;
} U7Boss; /* size 0x8D0? */

typedef struct {
    /* 0x000 */ u8 pad0[0x1AC];
    /* 0x1AC */ Shadow shadows[6];
} U7Body_80127144;

typedef struct {
    /* 0x00 */ s32 x;
    /* 0x04 */ s32 z;
    /* 0x08 */ s16 radius;
    /* 0x0A */ u8 padA[0xA];
    /* 0x14 */ s32 rotX;
    /* 0x18 */ u8 pad18[0x8];
    /* 0x20 */ s32 rotY;
    /* 0x24 */ s32 timer;
} U7Body_8012DAF0; /* size 0x28 */

typedef struct {
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ u8 unk4;
} U7Obj_801216F0; /* size 0x5? */

typedef struct {
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ u8 unk4;
} U7Obj_801216F8; /* size 0x5? */

typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ u8 pad4[0x8];
    /* 0x0C */ s32 unkC;
} U7Obj_80127B78; /* size 0x10? */

typedef struct {
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ s32 unk4;
    /* 0x08 */ void *unk8;
    /* 0x0C */ u8 padC[0x4];
    /* 0x10 */ u16 unk10;
} U7Obj_80122DC0; /* size 0x12? */

typedef struct {
    /* 0x00 */ void *unk0;
    /* 0x04 */ Vec3 *unk4;
    /* 0x08 */ u8 pad8[0x8];
} U7Obj_8012D63C; /* size 0x10 */

typedef struct {
    /* 0x00 */ u8 pad0[0x24];
    /* 0x24 */ s32 *unk24;
} U7Obj_80122A68; /* size 0x28? */

typedef struct {
    /* 0x00 */ u8 pad0[0x2C];
    /* 0x2C */ s32 unk2C;
} U7Obj_80122A94; /* size 0x30? */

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
    /* 0x30 */ s8 unk30;
    /* 0x31 */ s8 unk31;
    /* 0x32 */ s8 unk32;
    /* 0x33 */ s8 unk33;
    /* 0x34 */ s16 unk34;
    /* 0x36 */ s16 unk36;
    /* 0x38 */ s32 unk38;
    /* 0x3C */ s32 unk3C;
    /* 0x40 */ void *unk40;
    /* 0x44 */ s32 unk44;
    /* 0x48 */ s32 unk48;
    /* 0x4C */ s32 unk4C;
    /* 0x50 */ s32 unk50;
    /* 0x54 */ s32 unk54;
} U7Obj_80122BFC; /* size 0x58 */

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
    /* 0x7C */ u8 pad7C[0x4];
    /* 0x80 */ s32 unk80;
    /* 0x84 */ s32 unk84;
    /* 0x88 */ s32 unk88;
    /* 0x8C */ s32 unk8C;
    /* 0x90 */ s32 unk90;
    /* 0x94 */ s32 unk94;
    /* 0x98 */ s32 unk98;
} U7Obj_8012C28C; /* size 0x9C? */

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
} U7Obj_8012CFA4; /* size 0xD4? */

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
    /* 0x108 */ s32 unk108;
    /* 0x10C */ s32 unk10C;
} U7Obj_80129A70; /* size 0x110? */

typedef struct {
    /* 0x00 */ u8 pad0[0x104];
    /* 0x104 */ s32 unk104;
    /* 0x108 */ s32 unk108;
    /* 0x10C */ s32 unk10C;
} U7Obj_80129E08; /* size 0x110? */

typedef struct {
    /* 0x00 */ u8 pad0[0xB8];
    /* 0xB8 */ s16 unkB8;
    /* 0xBA */ s16 unkBA;
    /* 0xBC */ u8 padBC[0x24];
    /* 0xE0 */ s32 unkE0;
    /* 0xE4 */ s32 unkE4;
    /* 0xE8 */ u8 padE8[0x10];
    /* 0xF8 */ s32 unkF8;
    /* 0xFC */ s32 unkFC;
    /* 0x100 */ u8 pad100[0x34];
    /* 0x134 */ s32 unk134;
} U7Obj_8012505C; /* size 0x138? */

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
    /* 0x00 */ u8 pad0[0x8];
    /* 0x08 */ s32 unk8;
    /* 0x0C */ u8 padC[0x74];
    /* 0x80 */ s32 unk80;
    /* 0x84 */ u8 pad84[0x14];
    /* 0x98 */ s32 unk98;
    /* 0x9C */ u8 pad9C[0x10];
    /* 0xAC */ s32 unkAC;
    /* 0xB0 */ s32 unkB0;
    /* 0xB4 */ u8 padB4[0x14];
    /* 0xC8 */ s32 unkC8;
    /* 0xCC */ u8 padCC[0x14];
    /* 0xE0 */ s32 unkE0;
    /* 0xE4 */ u8 padE4[0x14];
    /* 0xF8 */ s32 unkF8;
    /* 0xFC */ u8 padFC[0x14];
    /* 0x110 */ s32 unk110;
    /* 0x114 */ u8 pad114[0x118];
    /* 0x22C */ s32 unk22C;
} U7Obj_8012887C; /* size 0x230? */

typedef struct {
    /* 0x00 */ u8 pad0[0x8];
    /* 0x08 */ s32 unk8;
    /* 0x0C */ u8 padC[0x74];
    /* 0x80 */ s32 unk80;
    /* 0x84 */ u8 pad84[0x14];
    /* 0x98 */ s32 unk98;
    /* 0x9C */ u8 pad9C[0x14];
    /* 0xB0 */ s32 unkB0;
    /* 0xB4 */ u8 padB4[0x14];
    /* 0xC8 */ s32 unkC8;
    /* 0xCC */ u8 padCC[0x10];
    /* 0xDC */ s32 unkDC;
    /* 0xE0 */ s32 unkE0;
    /* 0xE4 */ u8 padE4[0x14];
    /* 0xF8 */ s32 unkF8;
    /* 0xFC */ u8 padFC[0x14];
    /* 0x110 */ s32 unk110;
    /* 0x114 */ u8 pad114[0x130];
    /* 0x244 */ s32 unk244;
} U7Obj_80128974; /* size 0x248? */

typedef struct {
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ s32 unk4;
    /* 0x08 */ u8 pad8[0x74];
    /* 0x7C */ s32 unk7C;
    /* 0x80 */ u8 pad80[0x14];
    /* 0x94 */ s32 unk94;
    /* 0x98 */ u8 pad98[0x14];
    /* 0xAC */ s32 unkAC;
    /* 0xB0 */ u8 padB0[0x4];
    /* 0xB4 */ s32 unkB4;
    /* 0xB8 */ u8 padB8[0xC];
    /* 0xC4 */ s32 unkC4;
    /* 0xC8 */ u8 padC8[0x4];
    /* 0xCC */ s32 unkCC;
    /* 0xD0 */ u8 padD0[0xC];
    /* 0xDC */ s32 unkDC;
    /* 0xE0 */ u8 padE0[0x4];
    /* 0xE4 */ s32 unkE4;
    /* 0xE8 */ u8 padE8[0xC];
    /* 0xF4 */ s32 unkF4;
    /* 0xF8 */ u8 padF8[0x4];
    /* 0xFC */ s32 unkFC;
    /* 0x100 */ u8 pad100[0x12C];
    /* 0x22C */ s32 unk22C;
    /* 0x230 */ u8 pad230[0x14];
    /* 0x244 */ s32 unk244;
    /* 0x248 */ u8 pad248[0x14];
    /* 0x25C */ s32 unk25C;
    /* 0x260 */ u8 pad260[0x14];
    /* 0x274 */ s32 unk274;
} U7Obj_80128764; /* size 0x278? */

typedef struct {
    /* 0x00 */ u8 pad0[0x4C];
    /* 0x4C */ s32 unk4C;
    /* 0x50 */ u8 pad50[0x2C];
    /* 0x7C */ s32 unk7C;
    /* 0x80 */ u8 pad80[0x14];
    /* 0x94 */ s32 unk94;
    /* 0x98 */ u8 pad98[0x14];
    /* 0xAC */ s32 unkAC;
    /* 0xB0 */ u8 padB0[0x4];
    /* 0xB4 */ s32 unkB4;
    /* 0xB8 */ u8 padB8[0xC];
    /* 0xC4 */ s32 unkC4;
    /* 0xC8 */ u8 padC8[0x14];
    /* 0xDC */ s32 unkDC;
    /* 0xE0 */ u8 padE0[0x4];
    /* 0xE4 */ s32 unkE4;
    /* 0xE8 */ u8 padE8[0xC];
    /* 0xF4 */ s32 unkF4;
    /* 0xF8 */ u8 padF8[0x164];
    /* 0x25C */ s32 unk25C;
    /* 0x260 */ u8 pad260[0x14];
    /* 0x274 */ s32 unk274;
} U7Obj_80128A74; /* size 0x278? */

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
    /* 0x00 */ u8 pad0[0x50];
    /* 0x50 */ s32 unk50;
    /* 0x54 */ u8 pad54[0xB8];
    /* 0x10C */ s32 unk10C;
    /* 0x110 */ s32 unk110;
    /* 0x114 */ s32 unk114;
    /* 0x118 */ u8 pad118[0x24];
    /* 0x13C */ s32 unk13C;
    /* 0x140 */ s32 unk140;
    /* 0x144 */ s32 unk144;
    /* 0x148 */ u8 pad148[0x24];
    /* 0x16C */ s32 unk16C;
    /* 0x170 */ s32 unk170;
    /* 0x174 */ s32 unk174;
    /* 0x178 */ u8 pad178[0x24];
    /* 0x19C */ s32 unk19C;
    /* 0x1A0 */ s32 unk1A0;
    /* 0x1A4 */ s32 unk1A4;
    /* 0x1A8 */ u8 pad1A8[0x24];
    /* 0x1CC */ s32 unk1CC;
    /* 0x1D0 */ s32 unk1D0;
    /* 0x1D4 */ s32 unk1D4;
    /* 0x1D8 */ u8 pad1D8[0x24];
    /* 0x1FC */ s32 unk1FC;
    /* 0x200 */ s32 unk200;
    /* 0x204 */ s32 unk204;
    /* 0x208 */ u8 pad208[0x84];
    /* 0x28C */ s32 unk28C;
    /* 0x290 */ s32 unk290;
    /* 0x294 */ s32 unk294;
} U7Obj_801291B8; /* size 0x298? */

typedef struct {
    /* 0x00 */ u8 pad0[0xAC];
    /* 0xAC */ s32 unkAC;
    /* 0xB0 */ s32 unkB0;
    /* 0xB4 */ s32 unkB4;
    /* 0xB8 */ u8 padB8[0x24];
    /* 0xDC */ s32 unkDC;
    /* 0xE0 */ s32 unkE0;
    /* 0xE4 */ s32 unkE4;
    /* 0xE8 */ u8 padE8[0x24];
    /* 0x10C */ s32 unk10C;
    /* 0x110 */ s32 unk110;
    /* 0x114 */ s32 unk114;
    /* 0x118 */ u8 pad118[0x24];
    /* 0x13C */ s32 unk13C;
    /* 0x140 */ s32 unk140;
    /* 0x144 */ s32 unk144;
    /* 0x148 */ u8 pad148[0x24];
    /* 0x16C */ s32 unk16C;
    /* 0x170 */ s32 unk170;
    /* 0x174 */ s32 unk174;
    /* 0x178 */ u8 pad178[0x24];
    /* 0x19C */ s32 unk19C;
    /* 0x1A0 */ s32 unk1A0;
    /* 0x1A4 */ s32 unk1A4;
    /* 0x1A8 */ u8 pad1A8[0x84];
    /* 0x22C */ s32 unk22C;
    /* 0x230 */ u8 pad230[0x14];
    /* 0x244 */ s32 unk244;
    /* 0x248 */ u8 pad248[0x14];
    /* 0x25C */ s32 unk25C;
    /* 0x260 */ u8 pad260[0x14];
    /* 0x274 */ s32 unk274;
    /* 0x278 */ u8 pad278[0x14];
    /* 0x28C */ s32 unk28C;
    /* 0x290 */ s32 unk290;
    /* 0x294 */ s32 unk294;
    /* 0x298 */ u8 pad298[0x3C];
    /* 0x2D4 */ s32 unk2D4;
    /* 0x2D8 */ s32 unk2D8;
    /* 0x2DC */ s32 unk2DC;
    /* 0x2E0 */ u8 pad2E0[0x14];
    /* 0x2F4 */ s32 unk2F4;
    /* 0x2F8 */ u8 pad2F8[0x24];
    /* 0x31C */ s32 unk31C;
    /* 0x320 */ s32 unk320;
    /* 0x324 */ s32 unk324;
    /* 0x328 */ u8 pad328[0x14];
    /* 0x33C */ s32 unk33C;
    /* 0x340 */ u8 pad340[0x24];
    /* 0x364 */ s32 unk364;
    /* 0x368 */ s32 unk368;
    /* 0x36C */ s32 unk36C;
    /* 0x370 */ u8 pad370[0x14];
    /* 0x384 */ s32 unk384;
    /* 0x388 */ u8 pad388[0x24];
    /* 0x3AC */ s32 unk3AC;
    /* 0x3B0 */ s32 unk3B0;
    /* 0x3B4 */ s32 unk3B4;
    /* 0x3B8 */ u8 pad3B8[0x14];
    /* 0x3CC */ s32 unk3CC;
} U7Obj_8012928C; /* size 0x3D0? */

typedef struct {
    /* 0x00 */ u8 pad0[0x7C];
    /* 0x7C */ s32 unk7C;
    /* 0x80 */ u8 pad80[0x30];
    /* 0xB0 */ s32 unkB0;
    /* 0xB4 */ u8 padB4[0x2C];
    /* 0xE0 */ s32 unkE0;
    /* 0xE4 */ u8 padE4[0x28];
    /* 0x10C */ s32 unk10C;
    /* 0x110 */ s32 unk110;
    /* 0x114 */ s32 unk114;
    /* 0x118 */ u8 pad118[0x24];
    /* 0x13C */ s32 unk13C;
    /* 0x140 */ s32 unk140;
    /* 0x144 */ s32 unk144;
    /* 0x148 */ u8 pad148[0x28];
    /* 0x170 */ s32 unk170;
    /* 0x174 */ u8 pad174[0x2C];
    /* 0x1A0 */ s32 unk1A0;
    /* 0x1A4 */ u8 pad1A4[0x88];
    /* 0x22C */ s32 unk22C;
    /* 0x230 */ u8 pad230[0x14];
    /* 0x244 */ s32 unk244;
    /* 0x248 */ u8 pad248[0x14];
    /* 0x25C */ s32 unk25C;
    /* 0x260 */ u8 pad260[0x14];
    /* 0x274 */ s32 unk274;
    /* 0x278 */ u8 pad278[0x14];
    /* 0x28C */ s32 unk28C;
    /* 0x290 */ s32 unk290;
    /* 0x294 */ u8 pad294[0x40];
    /* 0x2D4 */ s32 unk2D4;
    /* 0x2D8 */ s32 unk2D8;
    /* 0x2DC */ s32 unk2DC;
    /* 0x2E0 */ u8 pad2E0[0x14];
    /* 0x2F4 */ s32 unk2F4;
    /* 0x2F8 */ u8 pad2F8[0x24];
    /* 0x31C */ s32 unk31C;
    /* 0x320 */ s32 unk320;
    /* 0x324 */ s32 unk324;
    /* 0x328 */ u8 pad328[0x14];
    /* 0x33C */ s32 unk33C;
    /* 0x340 */ u8 pad340[0x24];
    /* 0x364 */ s32 unk364;
    /* 0x368 */ s32 unk368;
    /* 0x36C */ s32 unk36C;
    /* 0x370 */ u8 pad370[0x14];
    /* 0x384 */ s32 unk384;
    /* 0x388 */ u8 pad388[0x24];
    /* 0x3AC */ s32 unk3AC;
    /* 0x3B0 */ s32 unk3B0;
    /* 0x3B4 */ s32 unk3B4;
    /* 0x3B8 */ u8 pad3B8[0x14];
    /* 0x3CC */ s32 unk3CC;
} U7Obj_80129644; /* size 0x3D0? */

typedef struct {
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ s32 unk4;
    /* 0x08 */ u8 pad8[0x44];
    /* 0x4C */ s32 unk4C;
    /* 0x50 */ u8 pad50[0x2C];
    /* 0x7C */ s32 unk7C;
    /* 0x80 */ u8 pad80[0x2C];
    /* 0xAC */ s32 unkAC;
    /* 0xB0 */ s32 unkB0;
    /* 0xB4 */ s32 unkB4;
    /* 0xB8 */ u8 padB8[0x24];
    /* 0xDC */ s32 unkDC;
    /* 0xE0 */ s32 unkE0;
    /* 0xE4 */ s32 unkE4;
    /* 0xE8 */ u8 padE8[0x24];
    /* 0x10C */ s32 unk10C;
    /* 0x110 */ s32 unk110;
    /* 0x114 */ s32 unk114;
    /* 0x118 */ u8 pad118[0x24];
    /* 0x13C */ s32 unk13C;
    /* 0x140 */ s32 unk140;
    /* 0x144 */ s32 unk144;
    /* 0x148 */ u8 pad148[0x2C];
    /* 0x174 */ s32 unk174;
    /* 0x178 */ u8 pad178[0x2C];
    /* 0x1A4 */ s32 unk1A4;
    /* 0x1A8 */ u8 pad1A8[0x2C];
    /* 0x1D4 */ s32 unk1D4;
    /* 0x1D8 */ u8 pad1D8[0x2C];
    /* 0x204 */ s32 unk204;
    /* 0x208 */ u8 pad208[0x24];
    /* 0x22C */ s32 unk22C;
    /* 0x230 */ u8 pad230[0x14];
    /* 0x244 */ s32 unk244;
    /* 0x248 */ u8 pad248[0x4C];
    /* 0x294 */ s32 unk294;
    /* 0x298 */ u8 pad298[0x3C];
    /* 0x2D4 */ s32 unk2D4;
    /* 0x2D8 */ s32 unk2D8;
    /* 0x2DC */ s32 unk2DC;
    /* 0x2E0 */ u8 pad2E0[0x14];
    /* 0x2F4 */ s32 unk2F4;
    /* 0x2F8 */ u8 pad2F8[0x24];
    /* 0x31C */ s32 unk31C;
    /* 0x320 */ s32 unk320;
    /* 0x324 */ s32 unk324;
    /* 0x328 */ u8 pad328[0x14];
    /* 0x33C */ s32 unk33C;
    /* 0x340 */ u8 pad340[0x24];
    /* 0x364 */ s32 unk364;
    /* 0x368 */ s32 unk368;
    /* 0x36C */ s32 unk36C;
    /* 0x370 */ u8 pad370[0x14];
    /* 0x384 */ s32 unk384;
    /* 0x388 */ u8 pad388[0x24];
    /* 0x3AC */ s32 unk3AC;
    /* 0x3B0 */ s32 unk3B0;
    /* 0x3B4 */ s32 unk3B4;
    /* 0x3B8 */ u8 pad3B8[0x14];
    /* 0x3CC */ s32 unk3CC;
} U7Obj_80129FC0; /* size 0x3D0? */

typedef struct {
    /* 0x00 */ u8 pad0[0x7C];
    /* 0x7C */ s32 unk7C;
    /* 0x80 */ u8 pad80[0x2C];
    /* 0xAC */ s32 unkAC;
    /* 0xB0 */ s32 unkB0;
    /* 0xB4 */ s32 unkB4;
    /* 0xB8 */ u8 padB8[0x24];
    /* 0xDC */ s32 unkDC;
    /* 0xE0 */ s32 unkE0;
    /* 0xE4 */ s32 unkE4;
    /* 0xE8 */ u8 padE8[0x144];
    /* 0x22C */ s32 unk22C;
    /* 0x230 */ u8 pad230[0x14];
    /* 0x244 */ s32 unk244;
    /* 0x248 */ u8 pad248[0x14];
    /* 0x25C */ s32 unk25C;
    /* 0x260 */ u8 pad260[0x14];
    /* 0x274 */ s32 unk274;
    /* 0x278 */ u8 pad278[0x184];
    /* 0x3FC */ s32 unk3FC;
} U7Obj_80128B38; /* size 0x400? */

typedef struct {
    /* 0x00 */ u8 pad0[0x2D4];
    /* 0x2D4 */ s32 unk2D4;
    /* 0x2D8 */ s32 unk2D8;
    /* 0x2DC */ s32 unk2DC;
    /* 0x2E0 */ u8 pad2E0[0x14];
    /* 0x2F4 */ s32 unk2F4;
    /* 0x2F8 */ u8 pad2F8[0x24];
    /* 0x31C */ s32 unk31C;
    /* 0x320 */ s32 unk320;
    /* 0x324 */ s32 unk324;
    /* 0x328 */ u8 pad328[0x14];
    /* 0x33C */ s32 unk33C;
    /* 0x340 */ u8 pad340[0x24];
    /* 0x364 */ s32 unk364;
    /* 0x368 */ s32 unk368;
    /* 0x36C */ s32 unk36C;
    /* 0x370 */ u8 pad370[0x14];
    /* 0x384 */ s32 unk384;
    /* 0x388 */ u8 pad388[0x24];
    /* 0x3AC */ s32 unk3AC;
    /* 0x3B0 */ s32 unk3B0;
    /* 0x3B4 */ s32 unk3B4;
    /* 0x3B8 */ u8 pad3B8[0x14];
    /* 0x3CC */ s32 unk3CC;
    /* 0x3D0 */ u8 pad3D0[0x30];
    /* 0x400 */ s32 unk400;
} U7Obj_80129484; /* size 0x404? */

typedef struct {
    /* 0x00 */ u8 pad0[0x434];
    /* 0x434 */ s32 unk434;
    /* 0x438 */ s32 unk438;
    /* 0x43C */ s32 unk43C;
    /* 0x440 */ u8 pad440[0x24];
    /* 0x464 */ s32 unk464;
    /* 0x468 */ s32 unk468;
    /* 0x46C */ s32 unk46C;
} U7Obj_80129844; /* size 0x470? */

typedef struct {
    /* 0x00 */ u8 pad0[0x494];
    /* 0x494 */ s32 unk494;
    /* 0x498 */ s32 unk498;
    /* 0x49C */ s32 unk49C;
    /* 0x4A0 */ u8 pad4A0[0x24];
    /* 0x4C4 */ s32 unk4C4;
    /* 0x4C8 */ s32 unk4C8;
    /* 0x4CC */ s32 unk4CC;
} U7Obj_80129A70_2; /* size 0x4D0? */

typedef struct {
    /* 0x00 */ u8 pad0[0x494];
    /* 0x494 */ s32 unk494;
    /* 0x498 */ s32 unk498;
    /* 0x49C */ s32 unk49C;
    /* 0x4A0 */ u8 pad4A0[0x24];
    /* 0x4C4 */ s32 unk4C4;
    /* 0x4C8 */ s32 unk4C8;
    /* 0x4CC */ s32 unk4CC;
} U7Obj_80129E08_2; /* size 0x4D0? */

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

typedef struct {
    /* 0x00 */ u8 pad0[0x8C8];
    /* 0x8C8 */ s32 unk8C8;
    /* 0x8CC */ s32 unk8CC;
    /* 0x8D0 */ u8 pad8D0[0x4];
    /* 0x8D4 */ u8 *unk8D4;
    /* 0x8D8 */ s32 unk8D8;
    /* 0x8DC */ void *unk8DC;
    /* 0x8E0 */ s32 unk8E0;
    /* 0x8E4 */ u16 unk8E4;
    /* 0x8E6 */ s16 unk8E6;
    /* 0x8E8 */ u8 *unk8E8;
    /* 0x8EC */ s32 unk8EC;
    /* 0x8F0 */ void *unk8F0;
    /* 0x8F4 */ s32 unk8F4;
    /* 0x8F8 */ u16 unk8F8;
    /* 0x8FA */ s16 unk8FA;
    /* 0x8FC */ u8 *unk8FC;
    /* 0x900 */ s32 unk900;
    /* 0x904 */ void *unk904;
    /* 0x908 */ s32 unk908;
    /* 0x90C */ u16 unk90C;
    /* 0x90E */ s16 unk90E;
    /* 0x910 */ u8 *unk910;
    /* 0x914 */ s32 unk914;
    /* 0x918 */ void *unk918;
    /* 0x91C */ s32 unk91C;
    /* 0x920 */ u16 unk920;
    /* 0x922 */ s16 unk922;
    /* 0x924 */ u8 *unk924;
    /* 0x928 */ s32 unk928;
    /* 0x92C */ void *unk92C;
    /* 0x930 */ s32 unk930;
    /* 0x934 */ u16 unk934;
    /* 0x936 */ s16 unk936;
} U7Obj_80123248; /* size 0x938 */

typedef struct {
    Motion spin;
    u8 pad24[0x24];
} Joint;

extern s32 D_801206C8;
extern s32 D_8012072C[];
extern U7Obj_801216F0 D_801216F0;
extern U7Obj_801216F8 D_801216F8;
extern u8 D_80121798[];
extern u8 D_80121870[];
extern u8 D_80121C94[];
extern u8 D_80121D30[];
extern u8 D_80121D3C[];
extern u8 D_80121EA4[];
extern s32 D_8012DE14;
extern s32 D_8012DE18;
extern s32 D_8012DE1C;
extern s32 D_8012DE20;
extern s32 D_8012DE24;
extern U7Boss *D_8012DE28;
extern void *D_8012DE2C;

void func_80122098(void);
void func_801221CC(void);
s32 func_80122200(s32 arg0);
s32 func_80122210(s32 arg0);
void func_80122A68(U7Obj_80122A68 *arg0);
void func_80122A94(U7Obj_80122A94 *arg0);
void func_80122AB8(void *arg0, Vec3 *arg1, Vec3 *arg2);
void *func_80122DC0(void *arg0);
U7Boss *func_80123B80(void);
void func_80123B90(U7Obj_80123B90 *arg0);
void func_8012505C(U7Obj_8012505C *arg0);
void func_80126FA8(U7Obj_80126FA8 *arg0);
void func_80127144(U7Body_80127144 *arg0);
void func_801271E0(U7Obj_801271E0 *arg0);
void func_80127234(U7Obj_80127234 *arg0);
void func_80127278(void *arg0, Vec3 *target, s32 k, s32 drag);
void func_801273FC(void *arg0, s32 k, s32 drag);
void func_80127578(void *arg0, s32 arg1, s32 k, s32 drag);
void func_801276B0(void *arg0, s32 k, s32 drag);
void func_8012782C(void *arg0, s32 arg1);
void func_801279D8(void *arg0);
void func_80127B78(U7Obj_80127B78 *arg0, Vec3 *arg1);
void func_80127D4C(void *arg0);
void func_80128764(U7Obj_80128764 *arg0);
void func_8012887C(U7Obj_8012887C *arg0);
void func_80128974(U7Obj_80128974 *arg0);
void func_80128A74(U7Obj_80128A74 *arg0);
void func_80128B38(U7Obj_80128B38 *arg0);
void func_801290E4(U7Obj_801290E4 *arg0);
void func_801291B8(U7Obj_801291B8 *arg0);
void func_8012928C(U7Obj_8012928C *arg0);
void func_80129484(U7Obj_80129484 *arg0);
void func_80129644(U7Obj_80129644 *arg0);
void func_80129844(void);
void func_80129A70(void);
void func_80129C3C(void);
void func_80129E08(void);
void func_80129FC0(U7Obj_80129FC0 *arg0);
void func_8012A208(void);
void func_8012B608(void *arg0);
void func_8012C220(void);
void func_8012C28C(U7Obj_8012C28C *arg0);
void func_8012C580(U7Obj_8012C580 *arg0);
void func_8012C5B0(U7Obj_8012C5B0 *arg0);
void func_8012CFA4(U7Obj_8012CFA4 *arg0);
void func_8012D080(U7Obj_8012D080 *arg0);
void func_8012D490(s32 *arg0);
void func_8012D4C8(void *arg0, Vec3 *arg1, void *arg2);
void func_8012D714(void *arg0);
void func_8012DAF0(U7Body_8012DAF0 *arg0);
void func_8012DC00(void);
void func_8012DC20(s32 *arg0);
void func_8012DD54(void *arg0, ObjC_11 *arg1);
void func_8012DD90(void *arg0);
void func_8012DDB4(void *arg0);
void func_8012DDD4(void *arg0);
void func_8012DDF4(void *arg0);
void func_8012DD4C(void);
s32 *func_8012DD08(void *arg0);
extern u8 D_80120710[];
extern u8 D_80120720[];
extern u8 D_80014DD4[];
void func_80025BC8();
void func_80039128();
void func_800769C0();
void func_80121EC4(void *arg0);
void func_8012D868(DebrisField *arg0);
typedef struct {
    s32 unk0;
    u8 shift;
    u8 unk5[3];
} U7TrailDef;
typedef struct {
    s32 index;
} U7Level;
typedef struct {
    /* 0x00 */ u8 pad0[0x10];
    /* 0x10 */ s32 beatShift;
    /* 0x14 */ s32 time;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ s32 damage;
} U7Rules;
typedef struct {
    /* 0x00 */ Motion motion;
    /* 0x24 */ Trail trail;
    /* 0x38 */ s32 state;
    /* 0x3C */ s32 port;
    /* 0x40 */ s32 end;
    /* 0x44 */ s32 beatShift;
    /* 0x48 */ s32 time;
    /* 0x4C */ s32 unk4C;
    /* 0x50 */ s32 unk50;
    /* 0x54 */ Glow glow;
    /* 0x70 */ s32 unk70;
} U7Missile; /* size 0x74 */
extern U7Rules D_800A7EB8;

void func_80122244(void *arg0, s32 arg1, s32 delay);
typedef struct {
    /* 0x00 */ Vec3 pos;
    /* 0x0C */ u8 padC[0x3C];
} U7RigPart; /* size 0x48 */

typedef struct {
    /* 0x000 */ u8 pad0[0x13C];
    /* 0x13C */ s32 hidden;
    /* 0x140 */ u8 pad140[0x20C];
    /* 0x34C */ u8 gun[0x9C];
    /* 0x3E8 */ u8 body[0x300];
    /* 0x6E8 */ U7RigPart parts[4];
    /* 0x808 */ u8 pad808[0xCC];
    /* 0x8D4 */ Trail trails[5];
} U7Rig; /* size 0x938 */
void func_801236A4(U7Rig *obj);
extern u8 D_801216DC[];
typedef struct {
    union {
        s32 words[5];
        s16 m[3][3];
    } rot;
    Vec3 pos;
} U7Matrix;

typedef struct {
    /* 0x000 */ Glow glow;
    /* 0x01C */ Motion motion;
    /* 0x040 */ U7Matrix matrix;
    /* 0x060 */ Vec3 heading;
    /* 0x06C */ U7Matrix view;
    /* 0x08C */ Vec3 aim;
    /* 0x098 */ U7Matrix inverse;
    /* 0x0B8 */ s16 stickX;
    /* 0x0BA */ s16 stickY;
    /* 0x0BC */ Vec3 steer;
    /* 0x0C8 */ Vec3 force;
    /* 0x0D4 */ Vec3 unkD4;
    /* 0x0E0 */ Motion turning;
    /* 0x104 */ Motion lean;
    /* 0x128 */ Vec3 unk128;
    /* 0x134 */ s32 turn;
    /* 0x138 */ s32 muted;
    /* 0x13C */ s32 hurtTime;
    /* 0x140 */ s32 boostTime;
    /* 0x144 */ Vec3 boost;
    /* 0x150 */ s32 roll;
    /* 0x154 */ s32 unk154;
    /* 0x158 */ s32 thrust;
    /* 0x15C */ s32 unk15C;
    /* 0x160 */ s32 boostStarted;
    /* 0x164 */ s32 dashStarted;
    /* 0x168 */ s32 unk168[10];
    /* 0x190 */ u8 pad190[0x1C];
    /* 0x1AC */ Lock locks[6];
    /* 0x32C */ u8 node[0x10];
} U7Pilot;
void func_80126958(U7Pilot *obj);
void func_80126308(U7Pilot *obj);
void func_801224F4(U7Missile *obj);
extern u8 D_80016174[];
typedef struct {
    /* 0x00 */ s32 step;
    /* 0x04 */ s32 timer;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 dashShift;
    /* 0x10 */ u8 pad10[4];
    /* 0x14 */ Trail main;
    /* 0x28 */ s32 length;
    /* 0x2C */ Trail trails[5];
    /* 0x90 */ Vec3 angles[5];
    /* 0xCC */ s32 active;
    /* 0xD0 */ s32 unkD0;
} U7Beams;
void func_8012C620(U7Beams *obj);
extern U7TrailDef D_80121A68;
extern U7TrailDef D_80121A98;
typedef struct {
    /* 0x00 */ u8 pad0[0x4C];
    /* 0x4C */ s32 unk4C;
    /* 0x50 */ u8 pad50[0x14];
    /* 0x64 */ s32 unk64;
    /* 0x68 */ u8 pad68[0x14];
    /* 0x7C */ s32 unk7C;
    /* 0x80 */ u8 pad80[0x14];
    /* 0x94 */ s32 unk94;
    /* 0x98 */ u8 pad98[0x14];
    /* 0xAC */ s32 unkAC;
    /* 0xB0 */ u8 padB0[0x4];
    /* 0xB4 */ s32 unkB4;
    /* 0xB8 */ u8 padB8[0xC];
    /* 0xC4 */ s32 unkC4;
    /* 0xC8 */ u8 padC8[0x14];
    /* 0xDC */ s32 unkDC;
    /* 0xE0 */ u8 padE0[0x4];
    /* 0xE4 */ s32 unkE4;
    /* 0xE8 */ u8 padE8[0xC];
    /* 0xF4 */ s32 unkF4;
    /* 0xF8 */ u8 padF8[0x14];
    /* 0x10C */ s32 unk10C;
    /* 0x110 */ s32 unk110;
    /* 0x114 */ u8 pad114[0x10];
    /* 0x124 */ s32 unk124;
    /* 0x128 */ u8 pad128[0x14];
    /* 0x13C */ s32 unk13C;
    /* 0x140 */ s32 unk140;
    /* 0x144 */ u8 pad144[0x10];
    /* 0x154 */ s32 unk154;
    /* 0x158 */ u8 pad158[0x18];
    /* 0x170 */ s32 unk170;
    /* 0x174 */ u8 pad174[0x2C];
    /* 0x1A0 */ s32 unk1A0;
    /* 0x1A4 */ u8 pad1A4[0x28];
    /* 0x1CC */ s32 unk1CC;
    /* 0x1D0 */ s32 unk1D0;
    /* 0x1D4 */ u8 pad1D4[0x28];
    /* 0x1FC */ s32 unk1FC;
    /* 0x200 */ s32 unk200;
    /* 0x204 */ u8 pad204[0x28];
    /* 0x22C */ s32 unk22C;
    /* 0x230 */ u8 pad230[0x14];
    /* 0x244 */ s32 unk244;
    /* 0x248 */ u8 pad248[0x14];
    /* 0x25C */ s32 unk25C;
    /* 0x260 */ u8 pad260[0x14];
    /* 0x274 */ s32 unk274;
    /* 0x278 */ u8 pad278[0x14];
    /* 0x28C */ s32 unk28C;
    /* 0x290 */ s32 unk290;
    /* 0x294 */ u8 pad294[0x10];
    /* 0x2A4 */ s32 unk2A4;
    /* 0x2A8 */ u8 pad2A8[0x2C];
    /* 0x2D4 */ s32 unk2D4;
    /* 0x2D8 */ s32 unk2D8;
    /* 0x2DC */ s32 unk2DC;
    /* 0x2E0 */ u8 pad2E0[0x14];
    /* 0x2F4 */ s32 unk2F4;
    /* 0x2F8 */ u8 pad2F8[0x24];
    /* 0x31C */ s32 unk31C;
    /* 0x320 */ s32 unk320;
    /* 0x324 */ s32 unk324;
    /* 0x328 */ u8 pad328[0x14];
    /* 0x33C */ s32 unk33C;
    /* 0x340 */ u8 pad340[0x24];
    /* 0x364 */ s32 unk364;
    /* 0x368 */ s32 unk368;
    /* 0x36C */ s32 unk36C;
    /* 0x370 */ u8 pad370[0x14];
    /* 0x384 */ s32 unk384;
    /* 0x388 */ u8 pad388[0x24];
    /* 0x3AC */ s32 unk3AC;
    /* 0x3B0 */ s32 unk3B0;
    /* 0x3B4 */ s32 unk3B4;
    /* 0x3B8 */ u8 pad3B8[0x14];
    /* 0x3CC */ s32 unk3CC;
} U7Obj_80128DE8;
void func_80128DE8(U7Obj_80128DE8 *obj);
extern s32 D_80121B3C[];
extern s32 D_80121B54[];
extern s32 D_80121B6C[];
extern s32 D_80121B80[];
void func_80026FD0();
s32 func_8012D13C(s32 *timer);
typedef struct {
    /* 0x00 */ u8 pad0[0x1C];
    /* 0x1C */ Vec3 angle;
    /* 0x28 */ PackedVec elbow;
    /* 0x30 */ Vec3 hand;
    /* 0x3C */ Vec3 direction;
} U7Arm;
void func_80127EEC(U7Arm *obj, PackedVec *pos, Vec3 *angle, s32 joint, s32 hand);
extern SVec4 D_80121910[];
extern SVec4 D_80121920[];
void func_80078014();
void func_800796BC(Vec3 *arg0, Vec3 *arg1, s32 arg2);
typedef struct {
    /* 0x000 */ u8 pad0[0x1C];
    /* 0x01C */ Vec3 offset;
    /* 0x028 */ u8 pad28[0xC];
    /* 0x034 */ Vec3 pos;
    /* 0x040 */ Matrix matrix;
    /* 0x060 */ Vec3 angle;
    /* 0x06C */ u8 pad6C[0x4C];
    /* 0x0B8 */ s16 stickX;
    /* 0x0BA */ s16 stickY;
    /* 0x0BC */ Vec3 speed;
    /* 0x0C8 */ u8 padC8[0x6C];
    /* 0x134 */ s32 turn;
} U7Steering;
void func_80125278(U7Steering *obj);
s32 func_8007A938(s32 arg0);
void func_801254A4(U7Pilot *obj);
void func_80123BEC(U7Pilot *obj);
void func_801220F8();
void func_8012401C();
void func_8012A338();
extern SVECTOR D_80121700;
extern u8 D_80121708[];
void func_80123248(U7Rig *obj);
/* pilot at the start of a boost */
typedef struct {
    /* 0x000 */ u8 pad0[0x8C];
    /* 0x08C */ Vec3 aim;
    /* 0x098 */ u8 pad98[0x20];
    /* 0x0B8 */ s16 stickX;
    /* 0x0BA */ s16 stickY;
    /* 0x0BC */ u8 padBC[0x7C];
    /* 0x138 */ s32 muted;
    /* 0x13C */ s32 unk13C;
    /* 0x140 */ s32 boostTime;
    /* 0x144 */ Vec3 boost;
    /* 0x150 */ s32 roll;
} U7Boost;
typedef struct {
    /* 0x00 */ u8 pad0[0x20];
    /* 0x20 */ s32 unk20[16];
    /* 0x60 */ s32 unk60;
    /* 0x64 */ s32 unk64;
} U7Marks;
typedef struct {
    /* 0x00 */ u8 pad0[0x70];
    /* 0x70 */ s32 unk70;
    /* 0x74 */ s32 unk74;
} U7Gun;
extern Vec3 D_801217BC;
extern Vec3 D_801217C8;
extern Vec3 D_801217D4;
extern Vec3 D_801217E0;
extern s32 D_800A7EF4;
void func_80079C58();
void func_80125838(U7Boost *obj);
void func_8012C8BC(U7Beams *obj);
extern u8 D_80121AA0[];
extern u8 D_80121AAC[];
void func_80026EC8();
typedef struct {
    /* 0x00 */ Motion motion;
    /* 0x24 */ Vec3 last;
    /* 0x30 */ Glow glow;
    /* 0x4C */ s32 life;
    /* 0x50 */ s32 hit;
    /* 0x54 */ s32 fresh;
} U7Bullet; /* size 0x58 */
void func_80122BFC(U7Bullet *obj);
void func_80122D78(U7Bullet *obj);
typedef struct {
    /* 0x00 */ Vec3 accel;
    /* 0x0C */ Vec3 speed;
    /* 0x18 */ Vec3 pos;
} U7Kick;
typedef struct {
    /* 0x0 */ SVec4 *angles;
    /* 0x4 */ U7Kick *kick;
    /* 0x8 */ SVec4 step;
} U7Drift; /* size 0x10 */
void func_8012D63C(U7Drift *obj);
typedef struct {
    /* 0x00 */ Vec3 accel;
    /* 0x0C */ Vec3 speed;
    /* 0x18 */ Vec3 angle;
    /* 0x24 */ u8 pad24[0xC];
} U7Joint; /* size 0x30 */
typedef struct {
    /* 0x000 */ u8 pad0[0x4C];
    /* 0x04C */ U7Joint joints[4];
    /* 0x10C */ u8 pad10C[0x120];
    /* 0x22C */ s32 unk22C;
    /* 0x230 */ u8 pad230[0x14];
    /* 0x244 */ s32 unk244;
} U7Joints;
void func_80128C8C(U7Joints *obj);
typedef struct {
    /* 0x00 */ s32 model;
    /* 0x04 */ Motion motion;
    /* 0x28 */ WordPair offset;
} U7Bone;
typedef struct {
    /* 0x00 */ s32 model;
    /* 0x04 */ Vec3 angle;
    /* 0x10 */ WordPair offset;
} U7Cover;
typedef struct {
    /* 0x00 */ s32 model;
    /* 0x04 */ Motion motion;
    /* 0x28 */ WordPair offset;
    /* 0x30 */ Vec3 hand;
    /* 0x3C */ Vec3 direction;
} U7Limb;
typedef struct {
    /* 0x000 */ U7Limb head;
    /* 0x048 */ U7Bone joints[10];
    /* 0x228 */ U7Cover covers[4];
    /* 0x288 */ U7Limb limbs[5];
    /* 0x3F0 */ Vec3 unk3F0;
    /* 0x3FC */ Vec3 unk3FC;
    /* 0x408 */ Vec3 unk408;
} U7PilotBody;
void func_80128260(U7PilotBody *body);
void func_80128260(U7PilotBody *body);

#endif /* U7_H */
