#ifndef S5_H
#define S5_H

#include "overlay.h"
#include "main_syms.h"
#include "stars.h"
#include "tentacle.h"

/* S5.BIN globals and functions. Types are inferred from the assembly, not confirmed. */

typedef struct {
    /* 0x00 */ Vec3 unk0;
    /* 0x0C */ Vec3 vel;
    /* 0x18 */ Vec3 pos;
    /* 0x24 */ Vec3 start;
    /* 0x30 */ s32 unk30;
    /* 0x34 */ s8 unk34;
    /* 0x35 */ s8 unk35;
    /* 0x36 */ s8 unk36;
    /* 0x37 */ s8 unk37;
    /* 0x38 */ s16 unk38;
    /* 0x3A */ s16 unk3A;
    /* 0x3C */ s32 unk3C;
    /* 0x40 */ s32 unk40;
    /* 0x44 */ Vec3 *unk44;
    /* 0x48 */ s32 unk48;
    /* 0x4C */ s32 unk4C;
    /* 0x50 */ s32 unk50;
} S5Body_8012BCBC;

/* seen as a structure member here */
typedef struct {
    s32 unk0;
} Unk800A7C34;

typedef struct {
    /* 0x00 */ s8 unk0;
    /* 0x01 */ s8 active;
    /* 0x02 */ u8 flags;
    /* 0x03 */ u8 pad3[0x21];
    /* 0x24 */ s32 unk24;
    /* 0x28 */ s32 unk28;
    /* 0x2C */ s32 unk2C;
    /* 0x30 */ s32 unk30;
    /* 0x34 */ u8 pad34[0xC];
} S5Box; /* size 0x40 */

typedef struct {
    /* 0x000 */ u8 pad0[0x20];
    /* 0x020 */ s32 unk20;
    /* 0x024 */ u8 pad24[0x180];
    /* 0x1A4 */ S5Box boxes[6];
    /* 0x324 */ u8 pad324[0x150];
    /* 0x474 */ s16 voiceA;
    /* 0x476 */ u8 pad476[0xE];
    /* 0x484 */ s32 unk484;
    /* 0x488 */ u8 pad488[0x8C];
    /* 0x514 */ s16 voiceB;
    /* 0x516 */ u8 pad516[0xE];
    /* 0x524 */ s32 unk524;
    /* 0x528 */ u8 pad528[0xFC];
    /* 0x624 */ s32 unk624;
    /* 0x628 */ u8 pad628[0x14];
    /* 0x63C */ s32 unk63C;
} S5Body_80126D24;

typedef struct {
    /* 0x000 */ s32 unk0;
    /* 0x004 */ s32 unk4;
    /* 0x008 */ s32 depth;
    /* 0x00C */ s32 unkC;
    /* 0x010 */ s32 unk10;
    /* 0x014 */ s32 unk14;
    /* 0x018 */ s32 timer;
    /* 0x01C */ Glow glows[16];
    /* 0x1DC */ Vec3 points[16];
} S5Body_8012B138; /* size 0x29C */

typedef struct {
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ u8 unk4;
} S5Obj_80120CF4; /* size 0x5? */

typedef struct {
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ u8 unk4;
} S5Obj_80120FC4; /* size 0x5? */

typedef struct {
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ u8 unk4;
} S5Obj_801212A4; /* size 0x5? */

typedef struct {
    /* 0x00 */ u8 pad0[0x8];
    /* 0x08 */ void *unk8;
    /* 0x0C */ s32 unkC;
} S5Obj_80129E7C; /* size 0x10? */

typedef struct {
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ s32 unk4;
    /* 0x08 */ void *unk8;
    /* 0x0C */ u8 padC[0x4];
    /* 0x10 */ u16 unk10;
} S5Obj_80123D64; /* size 0x12? */

typedef struct {
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ s32 unk4;
    /* 0x08 */ void *unk8;
    /* 0x0C */ u8 padC[0x4];
    /* 0x10 */ u16 unk10;
} S5Obj_8012761C; /* size 0x12? */

typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ u8 pad4[0xC];
    /* 0x10 */ s32 unk10;
} S5Obj_8012A5B0; /* size 0x14? */

typedef struct {
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ s32 unk4;
    /* 0x08 */ void *unk8;
    /* 0x0C */ u8 padC[0x4];
    /* 0x10 */ u16 unk10;
} S5Obj_8012A7D0; /* size 0x12? */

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
    /* 0x00 */ Vec3 accel;
    /* 0x0C */ Vec3 vel;
    /* 0x18 */ Vec3 pos;
    /* 0x24 */ s32 unk24;
    /* 0x28 */ s32 unk28;
    /* 0x2C */ s32 unk2C;
    /* 0x30 */ s32 unk30;
    /* 0x34 */ u8 pad34[0x1];
    /* 0x35 */ u8 unk35;
    /* 0x36 */ u8 unk36;
    /* 0x37 */ u8 pad37[0x9];
    /* 0x40 */ s32 unk40;
    /* 0x44 */ u8 pad44[0xC];
    /* 0x50 */ s32 unk50;
} S5Obj_8012BE38; /* size 0x54? */

typedef struct {
    /* 0x00 */ u8 pad0[0x70];
    /* 0x70 */ s32 unk70;
} S5Obj_8012B114; /* size 0x74? */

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
    /* 0x68 */ s32 *unk68;
    /* 0x6C */ s32 unk6C;
    /* 0x70 */ void *unk70;
    /* 0x74 */ s32 unk74;
    /* 0x78 */ u16 unk78;
    /* 0x7A */ s16 unk7A;
    /* 0x7C */ s32 unk7C;
    /* 0x80 */ s32 unk80;
} S5Obj_8012AA00; /* size 0x84 */

typedef struct {
    /* 0x00 */ u8 pad0[0x4C];
    /* 0x4C */ s32 *unk4C;
    /* 0x50 */ u8 pad50[0x40];
    /* 0x90 */ s32 unk90;
} S5Obj_80124708; /* size 0x94? */

typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ u8 *unk18;
    /* 0x1C */ u8 pad1C[0x4];
    /* 0x20 */ s32 unk20;
    /* 0x24 */ s32 unk24;
    /* 0x28 */ s8 unk28;
    /* 0x29 */ s8 unk29;
    /* 0x2A */ s8 unk2A;
    /* 0x2B */ s8 unk2B;
    /* 0x2C */ s16 unk2C;
    /* 0x2E */ s16 unk2E;
    /* 0x30 */ s32 unk30;
    /* 0x34 */ s32 unk34;
    /* 0x38 */ void *unk38;
    /* 0x3C */ s32 unk3C;
    /* 0x40 */ s32 unk40;
    /* 0x44 */ s8 unk44;
    /* 0x45 */ s8 unk45;
    /* 0x46 */ s8 unk46;
    /* 0x47 */ s8 unk47;
    /* 0x48 */ u8 pad48[0x8];
    /* 0x50 */ s32 unk50;
    /* 0x54 */ s32 *unk54;
    /* 0x58 */ s32 unk58;
    /* 0x5C */ s32 unk5C;
    /* 0x60 */ s32 unk60;
    /* 0x64 */ void *unk64;
    /* 0x68 */ s32 unk68;
    /* 0x6C */ s32 unk6C;
    /* 0x70 */ s32 unk70;
    /* 0x74 */ s32 unk74;
    /* 0x78 */ u8 pad78[0x4];
    /* 0x7C */ s32 unk7C;
    /* 0x80 */ s32 unk80;
    /* 0x84 */ s32 unk84;
    /* 0x88 */ s32 unk88;
    /* 0x8C */ s32 unk8C;
} S5Obj_801295DC; /* size 0x90 */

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
    /* 0x48 */ void *unk48;
    /* 0x4C */ u8 *unk4C;
    /* 0x50 */ s32 unk50;
    /* 0x54 */ void *unk54;
    /* 0x58 */ s32 unk58;
    /* 0x5C */ u16 unk5C;
    /* 0x5E */ s16 unk5E;
    /* 0x60 */ s8 unk60;
    /* 0x61 */ s8 unk61;
    /* 0x62 */ s8 unk62;
    /* 0x63 */ s8 unk63;
    /* 0x64 */ s16 unk64;
    /* 0x66 */ s16 unk66;
    /* 0x68 */ s32 unk68;
    /* 0x6C */ s32 unk6C;
    /* 0x70 */ void *unk70;
    /* 0x74 */ s32 unk74;
    /* 0x78 */ s32 unk78;
    /* 0x7C */ u8 pad7C[0xC];
    /* 0x88 */ s32 unk88;
    /* 0x8C */ s32 unk8C;
    /* 0x90 */ s32 unk90;
    /* 0x94 */ s32 unk94;
    /* 0x98 */ s32 unk98;
    /* 0x9C */ s32 unk9C;
} S5Obj_80123D64_2; /* size 0xA0? */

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
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ u8 pad14[0xC8];
    /* 0xDC */ s32 unkDC;
    /* 0xE0 */ s32 unkE0;
    /* 0xE4 */ s32 unkE4;
} S5Obj_80123C10; /* size 0xE8? */

typedef struct {
    /* 0x00 */ u8 pad0[0x14];
    /* 0x14 */ s32 unk14;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ s32 unk1C;
    /* 0x20 */ u8 pad20[0x24];
    /* 0x44 */ s32 unk44;
    /* 0x48 */ s32 unk48;
    /* 0x4C */ s32 unk4C;
    /* 0x50 */ u8 pad50[0x94];
    /* 0xE4 */ s32 unkE4;
} S5Obj_80123CB8; /* size 0xE8? */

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
    /* 0x4C */ u32 unk4C;
    /* 0x50 */ u32 unk50;
    /* 0x54 */ s32 unk54;
    /* 0x58 */ s8 unk58;
    /* 0x59 */ s8 unk59;
    /* 0x5A */ s8 unk5A;
    /* 0x5B */ s8 unk5B;
    /* 0x5C */ s16 unk5C;
    /* 0x5E */ s16 unk5E;
    /* 0x60 */ s32 unk60;
    /* 0x64 */ s32 unk64;
    /* 0x68 */ void *unk68;
    /* 0x6C */ s32 unk6C;
    /* 0x70 */ s32 unk70;
    /* 0x74 */ s8 unk74;
    /* 0x75 */ s8 unk75;
    /* 0x76 */ s8 unk76;
    /* 0x77 */ s8 unk77;
    /* 0x78 */ u8 pad78[0x8];
    /* 0x80 */ s32 unk80;
    /* 0x84 */ s32 *unk84;
    /* 0x88 */ s32 unk88;
    /* 0x8C */ s32 unk8C;
    /* 0x90 */ s32 unk90;
    /* 0x94 */ void *unk94;
    /* 0x98 */ s32 unk98;
    /* 0x9C */ s32 unk9C;
    /* 0xA0 */ s32 unkA0;
    /* 0xA4 */ s32 unkA4;
    /* 0xA8 */ u8 padA8[0x4];
    /* 0xAC */ s32 unkAC;
    /* 0xB0 */ s32 unkB0;
    /* 0xB4 */ s32 *unkB4;
    /* 0xB8 */ s32 unkB8;
    /* 0xBC */ void *unkBC;
    /* 0xC0 */ s32 unkC0;
    /* 0xC4 */ u16 unkC4;
    /* 0xC6 */ s16 unkC6;
    /* 0xC8 */ s32 unkC8;
    /* 0xCC */ s32 unkCC;
    /* 0xD0 */ s32 unkD0;
    /* 0xD4 */ s32 unkD4;
    /* 0xD8 */ s32 unkD8;
    /* 0xDC */ s32 unkDC;
    /* 0xE0 */ u32 unkE0;
} S5Obj_80127914; /* size 0xE4 */

/* bolt of light: the head flies ahead, the tail waits at the source and then follows */
typedef struct {
    /* 0x00 */ Motion motion;
    /* 0x24 */ Motion tail;
    /* 0x48 */ Vec3 *source;
    /* 0x4C */ Glow glows[4];
    /* 0xBC */ Vec3 points[4];
    /* 0xEC */ s32 timer;
} S5Bolt; /* size 0xF0 */

typedef struct {
    /* 0x00 */ u8 pad0[0x8];
    /* 0x08 */ s32 unk8;
    /* 0x0C */ u8 padC[0x14];
    /* 0x20 */ s32 unk20;
    /* 0x24 */ u8 pad24[0x8];
    /* 0x2C */ s32 unk2C;
    /* 0x30 */ u8 pad30[0x5EC];
    /* 0x61C */ s32 unk61C;
    /* 0x620 */ u8 pad620[0x4];
    /* 0x624 */ s32 unk624;
    /* 0x628 */ s32 unk628;
} S5Obj_801266F8; /* size 0x62C? */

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
    /* 0x000 */ Vec3 pos;
    /* 0x00C */ Vec3 prev;
    /* 0x018 */ Vec3 points[8];
    /* 0x078 */ Glow boxes[8];
    /* 0x158 */ Trail trails[2];
} S5Barrier; /* size 0x180 */

typedef struct {
    /* 0x00 */ MATRIX mtx;
    /* 0x20 */ s32 count;
    /* 0x24 */ s32 model;
    /* 0x28 */ Vec3 *points;
    /* 0x2C */ Glow *boxes;
} S5Wall; /* size 0x30 */

typedef struct {
    s32 unk0;
    RenderState *colors;
    s32 count;
    u8 *map;
} FogTable;

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 depth;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 timer;
    Glow glows[16];
    Vec3 points[16];
} RingBody;

extern s32 D_80120808;
extern u8 D_8012097C[];
extern u8 D_80120B94[];
extern u8 D_80120C38[];
extern u8 D_80120C40[];
extern S5Obj_80120CF4 D_80120CF4;
extern S5Obj_80120FC4 D_80120FC4;
extern u8 D_80121064[];
extern u8 D_8012106C[];
extern u8 D_8012117C[];
extern u8 D_80121188[];
extern s32 D_80121194[];
extern S5Obj_801212A4 D_801212A4;
extern u8 D_80121338[];
extern u8 D_801213FC[];
extern u8 D_80121404[];
extern u8 D_80121490[];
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

void func_801220C0(void);
void func_801224F4(S5Barrier *arg0);
void func_8012275C(Obj170 *arg0);
void func_801227C8(Obj40 *arg0);
void func_80123190(void);
void func_801233E4(S5Wall *arg0);
void func_80123638(Obj28 *arg0);
void func_80123890(Obj30_2 *arg0);
void func_80123C10(S5Obj_80123C10 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_80123CB8(S5Obj_80123CB8 *arg0);
void func_80123D64(S5Obj_80123D64_2 *arg0, Vec3 *arg1, s32 arg2);
void func_80124708(S5Obj_80124708 *arg0);
void func_801261E8(S5Obj_801261E8 *arg0);
void func_801266F8(S5Obj_801266F8 *arg0);
void func_80126D24(S5Body_80126D24 *arg0);
void func_8012761C(void *arg0, Vec3 *arg1, s32 arg2);
void func_801285A8(S5Obj_80127914 *arg0);
void func_80128A44(void);
void func_80128A50(S5Obj_80128A50 *arg0);
void func_80128AA4(void);
void func_80128ABC(void);
void func_80128AF0(S5Obj_80128AF0 *arg0);
void func_80128B48(void *arg0, Vec3 *arg1, s32 arg2);
void func_80128D44(Tentacle *obj);
void func_801292FC(Tentacle *arg0);
void func_801293F8(void *arg0, Vec3 *arg1, s32 arg2, s32 arg3);
void func_80129AC0(S5Obj_801295DC *arg0);
void func_80129E7C(void *arg0, Vec3 *arg1);
void func_8012A46C(S5Bolt *arg0);
void func_8012A594(Obj14_2 *arg0, s32 arg1);
void func_8012A5B0(S5Obj_8012A5B0 *arg0);
void func_8012A64C(Obj14_3 *arg0);
void func_8012A6B4(void *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_8012A780(void);
void func_8012A788(S5Obj_8012A780 *arg0);
void func_8012A7D0(void *arg0, Vec3 *arg1, s32 arg2);
void func_8012AE7C(S5Obj_8012AA00 *arg0);
void func_8012B114(S5Obj_8012B114 *arg0);
void func_8012B138(void *arg0, s32 arg1);
void func_8012B248(RingBody *arg0);
void func_8012BAD8(void *arg0, Vec3 *arg1);
void func_8012BB7C(S5Obj_8012BB7C *arg0);
void func_8012BC48(s32 arg0);
void func_8012BCBC(void *arg0, Vec3 *arg1, u32 *arg2);
void func_8012BE38(S5Obj_8012BE38 *arg0);
void func_8012C054(s32 arg0);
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
void func_80132668(Obj40 *arg0);
void func_801328E8(Obj40 *arg0);
void func_8012A5BC(Spring *arg0, s32 force);
extern u8 D_8012088C[];
extern u8 D_8012089C[];
extern u8 D_80014DD4[];
void func_80025BC8();
void func_80039128();
void func_800769C0();
void func_80121F14(void *arg0);
typedef struct {
    s32 unk0;
    u8 shift;
    u8 unk5[3];
} TrailDef;
extern TrailDef D_8012096C;
extern TrailDef D_80120974;
void func_80122120(void *arg0, Vec3 *arg1, Vec3 *arg2);

typedef struct {
    /* 0x00 */ u8 pad0[0x54];
    /* 0x54 */ s32 unk54;
    /* 0x58 */ u8 pad58[0x24];
    /* 0x7C */ s32 voice;
    /* 0x80 */ u8 pad80[0x20];
} S5Emitter; /* size 0xA0 */

typedef struct {
    /* 0x000 */ u8 pad0[0x3F8];
    /* 0x3F8 */ S5Emitter emitters[2];
} S5EmitterOwner;
typedef struct {
    /* 0x00 */ Vec3 pos;
    /* 0x0C */ Vec3 angle;
    /* 0x18 */ ModelAnim anim;
    /* 0x28 */ Glow glow;
    /* 0x44 */ Lock lock;
    /* 0x84 */ s32 range;
    /* 0x88 */ s32 timer;
    /* 0x8C */ s32 health;
} S5Turret; /* size 0x90 */
void func_801295DC(S5Turret *obj);
void func_80065094();
typedef struct {
    /* 0x00 */ Motion motion;
    /* 0x24 */ Vec3 target;
    /* 0x30 */ s32 distance; /* that it keeps to the player */
    /* 0x34 */ Motion spin;
    /* 0x58 */ Glow glow;
    /* 0x74 */ Lock lock;
    /* 0xB4 */ Trail trail;
    /* 0xC8 */ s32 mode;
    /* 0xCC */ s32 step;
    /* 0xD0 */ s32 shots;
    /* 0xD4 */ s32 pull; /* how hard it keeps its distance to the player */
    /* 0xD8 */ s32 health;
    /* 0xDC */ u8 padDC[0x4];
    /* 0xE0 */ s32 phase;
} S5Raider;
void func_80127914(S5Raider *obj);
extern u8 D_80015208[];
typedef struct {
    /* 0x00 */ u8 pad0[0x10];
    /* 0x10 */ Vec3 speed;
    /* 0x1C */ Vec3 pos;
    /* 0x28 */ u8 pad28[0x18];
    /* 0x40 */ Vec3 angle;
    /* 0x4C */ Glow glow;
    /* 0x68 */ Trail trail;
    /* 0x7C */ s32 life;
    /* 0x80 */ s32 exploded;
} S5Shell;
void func_8012AA00(S5Shell *obj);
void func_8012A014(S5Bolt *obj);
extern CVECTOR D_80120A0C;
void func_801228CC(RainField *field);
typedef struct {
    s32 accel;
    s32 speed;
    s32 value;
} S5Spring;

typedef struct {
    /* 0x00 */ S5Spring reach;
    /* 0x0C */ Vec3 *from;
    /* 0x10 */ Vec3 *to;
    /* 0x14 */ Vec3 points[5];
    /* 0x50 */ Glow boxes[5];
    /* 0xDC */ void *owner;
    /* 0xE0 */ s32 cooldown;
    /* 0xE4 */ s32 active;
} S5Beam;
void func_801238C8(S5Beam *obj);
extern u8 D_80120C2C[];
extern u8 D_80121058[];
/* the gun that turns on top of a pod */
typedef struct {
    /* 0x00 */ Vec3 spinAccel;
    /* 0x0C */ Vec3 spinSpeed;
    /* 0x18 */ Vec3 center;
    /* 0x24 */ s32 unk24;
    /* 0x28 */ s32 unk28;
    /* 0x2C */ s32 unk2C;
    /* 0x30 */ SVec4 pos;
    /* 0x38 */ Glow glow;
    /* 0x54 */ Lock lock;
    /* 0x94 */ s32 unk94;
    /* 0x98 */ s32 unk98;
    /* 0x9C */ s32 flare;
    /* 0xA0 */ s32 health;
    /* 0xA4 */ s32 unkA4;
    /* 0xA8 */ s32 unkA8;
    /* 0xAC */ s32 unkAC;
    /* 0xB0 */ s32 unkB0;
    /* 0xB4 */ s32 unkB4;
    /* 0xB8 */ s32 unkB8;
    /* 0xBC */ s32 unkBC;
} S5PodGun; /* size 0xC0 */
typedef struct {
    /* 0x00 */ Motion motion;
    /* 0x24 */ S5PodGun gun;
} S5Pod;

typedef struct {
    /* 0x000 */ Motion motion;
    /* 0x024 */ Motion spin;
    /* 0x048 */ s32 scaleX;
    /* 0x04C */ s32 unk4C;
    /* 0x050 */ s32 scaleY;
    /* 0x054 */ s32 unk54;
    /* 0x058 */ s32 scaleZ;
    /* 0x05C */ s32 unk5C;
    /* 0x060 */ s32 unk60;
    /* 0x064 */ s32 unk64;
    /* 0x068 */ Vec3 points[5];
    /* 0x0A4 */ Glow glow;
    /* 0x0C0 */ Lock locks[4];
    /* 0x1C0 */ u8 node[0x10];
    /* 0x1D0 */ S5Pod pods[6];
    /* 0x728 */ s32 health;
    /* 0x72C */ s32 maxHealth;
    /* 0x730 */ s32 unk730;
    /* 0x734 */ s32 mode;
    /* 0x738 */ s32 step;
    /* 0x73C */ s32 timer;
    /* 0x740 */ s32 swing;
    /* 0x744 */ s32 voice;
    /* 0x748 */ s32 isCrowded;
    /* 0x74C */ s32 unk74C;
    /* 0x750 */ u8 spring[0x14];
    /* 0x764 */ s32 charge;
    /* 0x768 */ s32 isAngry;
} S5Hive;
void func_8012C088(void *arg0);
void func_8012C3E4();
extern S5Hive *D_80132984;
/* rocket at the back of the gate */
typedef struct {
    /* 0x00 */ Motion motion;
    /* 0x24 */ Motion spin;
    /* 0x48 */ Vec3 *source;
    /* 0x4C */ Trail trail;
    /* 0x60 */ Glow glow;
    /* 0x7C */ s16 voice;
    /* 0x7E */ s16 voiceTime;
    /* 0x80 */ u8 pad80[0x8];
    /* 0x88 */ s32 isOn;
    /* 0x8C */ s32 isFading;
    /* 0x90 */ s32 isVisible;
    /* 0x94 */ s32 coast;
    /* 0x98 */ s32 hitTimer;
    /* 0x9C */ void *owner;
} S5Rocket; /* size 0xA0 */
/* a gun that points in its own direction */
typedef struct {
    /* 0x00 */ ModelAnim anim;
    /* 0x10 */ Vec3 *pos;
    /* 0x14 */ Vec3 *angle;
    /* 0x18 */ u8 pad18[0x1C];
    /* 0x34 */ Lock lock;
    /* 0x74 */ s32 isActive;
    /* 0x78 */ u8 pad78[0x8];
    /* 0x80 */ s32 unk80;
    /* 0x84 */ u8 pad84[0x4];
} S5Gun; /* size 0x88 */
typedef struct {
    /* 0x000 */ Motion motion;
    /* 0x024 */ Motion spin;
    /* 0x048 */ Vec3 points[12]; /* two rings of six */
    /* 0x0D8 */ Vec3 engine;
    /* 0x0E4 */ u8 padE4[0xC0];
    /* 0x1A4 */ Lock locks[6];
    /* 0x324 */ Matrix matrix;
    /* 0x344 */ u8 shellAnim[0x10];
    /* 0x354 */ u8 anim[0x10];
    /* 0x364 */ s32 unk364;
    /* 0x368 */ u8 pad368[0x4];
    /* 0x36C */ s32 flameSize;
    /* 0x370 */ S5Gun gun;
    /* 0x3F8 */ S5Rocket rockets[2];
    /* 0x538 */ u8 beam[0xE8];
    /* 0x620 */ s32 mode;
    /* 0x624 */ s32 step;
    /* 0x628 */ s32 timer;
    /* 0x62C */ u8 pad62C[0x10];
    /* 0x63C */ s32 unk63C;
    /* 0x640 */ s32 hasShell;
} S5Gate;
void func_801262B0(S5Gate *obj);
extern SVec4 D_80121538[];
extern SVec4 D_80121614;
extern SVec4 D_8012161C;
void func_80131160(S5Hive *obj);
void func_8012E190(S5Hive *obj);
extern Vec3 D_80121664;
void func_8012E948(S5Hive *obj);
extern Vec3 D_8012168C;
void func_8012FBAC(S5Hive *obj);
extern Vec3 D_801216F0;
extern u8 D_801216FC[];
void func_80050A54();
void func_8012DDD8(S5Hive *obj);
void func_8012F0D8(S5Hive *obj);
void func_80079C58();
extern Vec3 D_801216B4;
extern Vec3 D_801216C0;
extern u8 D_801216CC[];
void func_8013042C(S5Hive *obj);
extern u8 D_80121720[];
extern u8 D_80121738[];
extern u8 D_80121740[];
extern u8 D_80016FD0[];
void func_801269BC(S5Gate *obj);
extern u8 D_80120EFC[];
extern u8 D_80120F08[];
extern u8 D_80120F10[];
void func_8005E70C();
void func_8003ACC8();
/* hit box in the list of targets */
typedef struct {
    /* 0x00 */ u8 type;
    /* 0x01 */ u8 unk1;
    /* 0x02 */ u8 unk2;
    /* 0x03 */ u8 unk3;
    /* 0x04 */ u8 pad4[0x2];
    /* 0x06 */ s16 damage;
    /* 0x08 */ void *pos;
    /* 0x0C */ s32 next;
    /* 0x10 */ u8 pad10[0xC];
} S5HitBox; /* size 0x1C */
typedef struct {
    /* 0x00 */ u8 type;
    /* 0x01 */ u8 unk1;
    /* 0x02 */ u8 unk2;
    /* 0x03 */ u8 unk3;
    /* 0x04 */ u8 pad4[0x2];
    /* 0x06 */ s16 damage;
    /* 0x08 */ u8 pad8[0x4];
    /* 0x0C */ s32 next;
    /* 0x10 */ u8 pad10[0x14];
    /* 0x24 */ s32 unk24;
    /* 0x28 */ s32 unk28;
    /* 0x2C */ s32 unk2C;
    /* 0x30 */ s32 unk30;
    /* 0x34 */ u8 pad34[0xC];
} S5LockBox; /* size 0x40 */
typedef struct {
    /* 0x00 */ u8 pad0[0x10];
    /* 0x10 */ void *pos;
    /* 0x14 */ void *angle;
    /* 0x18 */ S5HitBox box;
    /* 0x34 */ S5LockBox lock;
    /* 0x74 */ s32 alive;
    /* 0x78 */ void *owner;
    /* 0x7C */ s32 health;
    /* 0x80 */ s32 active;
} S5Part;
void func_801249A4(S5Part *obj);
extern u8 D_80120D8C[];
extern u8 D_80120CFC[];
void func_80123F38(S5Rocket *obj);
typedef struct {
    /* 0x00 */ ModelAnim anim;
    /* 0x10 */ Vec3 *pos;
    /* 0x14 */ Vec3 *angle;
    /* 0x18 */ Glow glow;
    /* 0x34 */ Lock lock;
    /* 0x74 */ s32 active;
    /* 0x78 */ void *owner;
    /* 0x7C */ s32 health;
    /* 0x80 */ s32 unk80;
    /* 0x84 */ s32 unk84;
} S5Eye;

typedef struct {
    /* 0x000 */ Motion motion;
    /* 0x024 */ Motion spin;
    /* 0x048 */ Vec3 points[12];
    /* 0x0D8 */ Vec3 center;
    /* 0x0E4 */ Vec3 beamFrom;
    /* 0x0F0 */ Vec3 beamTo;
    /* 0x0FC */ Glow boxes[6];
    /* 0x1A4 */ Lock locks[6];
    /* 0x324 */ s32 scaleX;
    /* 0x328 */ s32 unk328;
    /* 0x32C */ s32 scaleY;
    /* 0x330 */ s32 unk330;
    /* 0x334 */ s32 scaleZ;
    /* 0x338 */ s32 unk338;
    /* 0x33C */ s32 unk33C;
    /* 0x340 */ s32 unk340;
    /* 0x344 */ ModelAnim bodyAnim;
    /* 0x354 */ ModelAnim ringAnim;
    /* 0x364 */ Vec3 swing; /* spring: accel, speed, position */
    /* 0x370 */ S5Eye eye;
    /* 0x3F8 */ S5Rocket arms[2];
    /* 0x538 */ S5Beam beam;
    /* 0x620 */ s32 mode;
    /* 0x624 */ s32 step;
    /* 0x628 */ s32 unk628;
    /* 0x62C */ s32 unk62C;
    /* 0x630 */ s32 touchTime; /* until it can hurt the player again by touch */
    /* 0x634 */ s32 unk634;
    /* 0x638 */ s32 health;
    /* 0x63C */ s32 followsView;
    /* 0x640 */ s32 unk640;
    /* 0x644 */ s32 lightFrame;
} S5Core;
void func_80124D58(void *arg0);
void func_80125140();
typedef struct {
    s32 pos;
    s32 size;
} S5PageArea; /* a part of VRAM, packed as the GPU takes it */
extern S5PageArea D_80120E34[];
extern SVec4 D_80120E1C[];
extern u8 D_80120DA4[];
void func_80126E98();
void func_80127588();
typedef struct {
    /* 0x000 */ u8 pad0[0x39C];
    /* 0x39C */ s16 *sines;
} S5Scratch;
typedef struct {
    /* 0x0 */ s32 count;
    /* 0x4 */ s32 *sizes;
    /* 0x8 */ SVec4 *verts;
    /* 0xC */ s32 model;
} S5WallDef; /* size 0x10 */
extern S5WallDef D_80120B64[];
void func_80123198(void *arg0, s32 id, s32 z, u32 angle);
void func_80127EAC(S5Raider *obj);
/* ring that opens around a point, 32 quads that fade from one edge to the other */
typedef struct {
    /* 0x00 */ DVECTOR from; /* on the outer edge */
    /* 0x04 */ DVECTOR to; /* on the inner edge */
    /* 0x08 */ DVECTOR firstFrom;
    /* 0x0C */ DVECTOR firstTo;
    /* 0x10 */ DVECTOR corners[4];
    /* 0x20 */ s32 unk20;
    /* 0x24 */ s32 sine;
    /* 0x28 */ s32 cosine;
    /* 0x2C */ u32 angle;
    /* 0x30 */ s32 shift;
    /* 0x34 */ s32 mode;
    /* 0x38 */ s32 radius;
    /* 0x3C */ s32 width;
    /* 0x40 */ s32 inner;
    /* 0x44 */ s32 outer;
} HaloScratch;
#define HALO_SCRATCH ((HaloScratch *) 0x1F800000)
/* quad that brings its own texture page word */
typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ s32 mode;
    /* 0x08 */ s32 color0;
    /* 0x0C */ s32 xy0;
    /* 0x10 */ s32 color1;
    /* 0x14 */ s32 xy1;
    /* 0x18 */ s32 color2;
    /* 0x1C */ s32 xy2;
    /* 0x20 */ s32 color3;
    /* 0x24 */ s32 xy3;
} HaloQuad;
extern s32 D_80121330[2];
void func_8012B38C(RingBody *obj);

#endif /* S5_H */
