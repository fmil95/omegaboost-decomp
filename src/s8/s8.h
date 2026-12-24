#ifndef S8_H
#define S8_H

#include "overlay.h"
#include "main_syms.h"
#include "missile.h"
#include "stars.h"

/* S8.BIN globals and functions. Types are inferred from the assembly, not confirmed. */

/* angle that is pushed, damped and pulled back */
typedef struct {
    s32 accel;
    s32 vel;
    s32 pos;
} S8Pitch;

typedef struct {
    /* 0x000 */ u8 pad0[0x28];
    /* 0x028 */ Vec3 pos;
    /* 0x034 */ u8 pad34[0x54];
    /* 0x088 */ s32 unk88[8];
    /* 0x0A8 */ u8 padA8[0x1C];
    /* 0x0C4 */ Shadow shadows[4];
    /* 0x1C4 */ u8 pad1C4[0x18];
    /* 0x1DC */ s32 unk1DC;
    /* 0x1E0 */ u8 pad1E0[0x10];
    /* 0x1F0 */ s32 unk1F0;
    /* 0x1F4 */ u8 pad1F4[0x28];
    /* 0x21C */ s32 *unk21C;
    /* 0x220 */ u8 pad220[0xF0];
    /* 0x310 */ s32 unk310;
} S8Body_8012739C;

typedef struct {
    /* 0x000 */ s32 unk0;
    /* 0x004 */ s32 unk4;
    /* 0x008 */ s32 unk8;
    /* 0x00C */ s32 unkC;
    /* 0x010 */ u8 pad10[0x18];
    /* 0x028 */ Vec3 pos;
    /* 0x034 */ u8 pad34[0x24];
    /* 0x058 */ s32 unk58[8];
    /* 0x078 */ u8 pad78[0x18];
    /* 0x090 */ s32 unk90;
    /* 0x094 */ u8 pad94[0x30];
    /* 0x0C4 */ Shadow shadows[4];
    /* 0x1C4 */ u8 pad1C4[0x24];
    /* 0x1E8 */ s32 unk1E8;
    /* 0x1EC */ u8 pad1EC[0x8];
    /* 0x1F4 */ u32 unk1F4;
    /* 0x1F8 */ u8 pad1F8[0x8];
    /* 0x200 */ u32 unk200;
    /* 0x204 */ u8 pad204[0xC];
    /* 0x210 */ s32 unk210;
} S8Body_801329A8;

typedef struct {
    /* 0x000 */ u8 pad0[0x10];
    /* 0x010 */ Vec3 pos;
    /* 0x01C */ u8 pad1C[0xC];
    /* 0x028 */ Vec3 unk28;
    /* 0x034 */ u8 pad34[0x18];
    /* 0x04C */ u32 unk4C;
    /* 0x050 */ u32 unk50;
    /* 0x054 */ u8 pad54[0x184];
    /* 0x1D8 */ s32 state;
    /* 0x1DC */ s32 step;
    /* 0x1E0 */ s32 timer;
    /* 0x1E4 */ u8 pad1E4[0x20];
    /* 0x204 */ void *parts[3];
} S8Body_801322F4;

typedef struct {
    /* 0x00 */ s32 x;
    /* 0x04 */ s32 z;
    /* 0x08 */ s16 radius;
    /* 0x0A */ u8 padA[0xA];
    /* 0x14 */ s32 rotX;
    /* 0x18 */ u8 pad18[0x8];
    /* 0x20 */ s32 rotY;
    /* 0x24 */ s32 timer;
} S8Body_80133158; /* size 0x28 */

typedef struct {
    /* 0x000 */ u8 pad0[0x204];
    /* 0x204 */ void *children[3];
} S8Parent;
typedef struct {
    /* 0x000 */ u8 pad0[0x6C];
    /* 0x06C */ u8 unk6C[0xCC];
    /* 0x138 */ S8Parent *parent;
} S8Body_801359BC;

typedef struct {
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ u8 unk4;
} S8Obj_80120B4C; /* size 0x5? */

typedef struct {
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ u8 unk4;
} S8Obj_80122EBC; /* size 0x5? */

typedef struct {
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ s32 unk4;
    /* 0x08 */ void *unk8;
    /* 0x0C */ u8 padC[0x4];
    /* 0x10 */ u16 unk10;
} S8Obj_80124F3C; /* size 0x12? */

typedef struct {
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ s32 unk4;
    /* 0x08 */ void *unk8;
    /* 0x0C */ u8 padC[0x4];
    /* 0x10 */ u16 unk10;
} S8Obj_80135A58; /* size 0x12? */

typedef struct {
    /* 0x00 */ u8 pad0[0x8];
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
} S8Obj_80127B98; /* size 0x18? */

typedef struct {
    /* 0x00 */ u8 pad0[0x2C];
    /* 0x2C */ s32 *unk2C;
} S8Obj_80124EEC; /* size 0x30? */

typedef struct {
    /* 0x00 */ u8 pad0[0x2C];
    /* 0x2C */ s32 unk2C;
} S8Obj_80128564; /* size 0x30? */

typedef struct {
    /* 0x00 */ u8 pad0[0x34];
    /* 0x34 */ s32 unk34;
} S8Obj_80124F18; /* size 0x38? */

typedef struct {
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ u8 padC[0x10];
    /* 0x1C */ s32 unk1C;
    /* 0x20 */ s32 unk20;
    /* 0x24 */ s32 unk24;
    /* 0x28 */ s32 unk28;
    /* 0x2C */ s32 unk2C;
    /* 0x30 */ s32 unk30;
    /* 0x34 */ s32 unk34;
    /* 0x38 */ s32 unk38;
} S8Obj_80123258; /* size 0x3C */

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
    /* 0x2C */ s8 unk2C;
    /* 0x2D */ s8 unk2D;
    /* 0x2E */ s8 unk2E;
    /* 0x2F */ s8 unk2F;
    /* 0x30 */ s16 unk30;
    /* 0x32 */ s16 unk32;
    /* 0x34 */ s32 unk34;
    /* 0x38 */ s32 unk38;
    /* 0x3C */ void *unk3C;
    /* 0x40 */ s32 unk40;
    /* 0x44 */ s32 unk44;
    /* 0x48 */ s32 unk48;
    /* 0x4C */ s32 unk4C;
    /* 0x50 */ s32 unk50;
} S8Obj_80127B1C; /* size 0x54? */

typedef struct {
    /* 0x00 */ u8 pad0[0x10];
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ u8 pad1C[0x30];
    /* 0x4C */ s32 unk4C;
    /* 0x50 */ s32 unk50;
} S8Obj_8013250C; /* size 0x54? */

typedef struct {
    /* 0x00 */ u8 pad0[0x6C];
    /* 0x6C */ s32 unk6C;
} S8Obj_80136850; /* size 0x70? */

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
    /* 0x3C */ u32 unk3C;
    /* 0x40 */ u32 unk40;
    /* 0x44 */ s32 unk44;
    /* 0x48 */ s8 unk48;
    /* 0x49 */ s8 unk49;
    /* 0x4A */ s8 unk4A;
    /* 0x4B */ s8 unk4B;
    /* 0x4C */ s16 unk4C;
    /* 0x4E */ s16 unk4E;
    /* 0x50 */ s32 unk50;
    /* 0x54 */ s32 unk54;
    /* 0x58 */ void *unk58;
    /* 0x5C */ s32 unk5C;
    /* 0x60 */ s32 unk60;
    /* 0x64 */ s32 *unk64;
    /* 0x68 */ s32 unk68;
    /* 0x6C */ void *unk6C;
    /* 0x70 */ s32 unk70;
    /* 0x74 */ u16 unk74;
    /* 0x76 */ s16 unk76;
    /* 0x78 */ s32 unk78;
    /* 0x7C */ s32 unk7C;
} S8Obj_80135CA8; /* size 0x80 */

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
    /* 0x24 */ u8 pad24[0x18];
    /* 0x3C */ s32 unk3C;
    /* 0x40 */ s32 unk40;
    /* 0x44 */ u8 pad44[0x5];
    /* 0x49 */ u8 unk49;
    /* 0x4A */ u8 unk4A;
    /* 0x4B */ u8 pad4B[0x9];
    /* 0x54 */ s32 unk54;
    /* 0x58 */ u8 pad58[0xD];
    /* 0x65 */ u8 unk65;
    /* 0x66 */ u8 unk66;
    /* 0x67 */ u8 pad67[0x9];
    /* 0x70 */ s32 unk70;
    /* 0x74 */ u8 pad74[0x14];
    /* 0x88 */ s32 unk88;
    /* 0x8C */ s32 unk8C;
    /* 0x90 */ s32 unk90;
    /* 0x94 */ s32 unk94;
    /* 0x98 */ u8 pad98[0x20];
    /* 0xB8 */ s32 unkB8;
    /* 0xBC */ s32 unkBC;
    /* 0xC0 */ s32 unkC0;
    /* 0xC4 */ u8 padC4[0x4];
    /* 0xC8 */ s32 unkC8;
} S8Obj_80128564_2; /* size 0xCC? */

typedef struct {
    /* 0x00 */ Motion motion;
    /* 0x24 */ Motion spin;
    /* 0x48 */ s8 unk48;
    /* 0x49 */ s8 unk49;
    /* 0x4A */ s8 unk4A;
    /* 0x4B */ s8 unk4B;
    /* 0x4C */ s16 unk4C;
    /* 0x4E */ s16 unk4E;
    /* 0x50 */ s32 unk50;
    /* 0x54 */ s32 unk54;
    /* 0x58 */ void *unk58;
    /* 0x5C */ s32 unk5C;
    /* 0x60 */ s32 unk60;
    /* 0x64 */ s8 unk64;
    /* 0x65 */ s8 unk65;
    /* 0x66 */ s8 unk66;
    /* 0x67 */ s8 unk67;
    /* 0x68 */ u8 pad68[0x8];
    /* 0x70 */ s32 unk70;
    /* 0x74 */ void *unk74;
    /* 0x78 */ s32 unk78;
    /* 0x7C */ s32 unk7C;
    /* 0x80 */ s32 unk80;
    /* 0x84 */ s32 unk84;
    /* 0x88 */ s32 unk88;
    /* 0x8C */ s32 unk8C;
    /* 0x90 */ s32 unk90;
    /* 0x94 */ s32 unk94;
    /* 0x98 */ u8 pad98[0x4];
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
    /* 0xCC */ s32 alive;
} S8Arm; /* size 0xD0 */

typedef struct {
    /* 0x00 */ u8 pad0[0x74];
    /* 0x74 */ s32 *unk74;
    /* 0x78 */ u8 pad78[0x10];
    /* 0x88 */ s32 unk88;
    /* 0x8C */ u8 pad8C[0x40];
    /* 0xCC */ s32 unkCC;
} S8Obj_801287AC; /* size 0xD0? */

typedef struct {
    /* 0x00 */ u8 pad0[0x108];
    /* 0x108 */ s32 unk108;
} S8Obj_801359B0; /* size 0x10C? */

typedef struct {
    /* 0x00 */ u8 pad0[0x10C];
    /* 0x10C */ s32 unk10C;
    /* 0x110 */ s32 unk110;
} S8Obj_801358F4; /* size 0x114? */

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
    /* 0x28 */ u8 *unk28;
    /* 0x2C */ s32 unk2C;
    /* 0x30 */ void *unk30;
    /* 0x34 */ s32 unk34;
    /* 0x38 */ u16 unk38;
    /* 0x3A */ s16 unk3A;
    /* 0x3C */ u8 pad3C[0xE0];
    /* 0x11C */ s32 unk11C;
    /* 0x120 */ s32 unk120;
    /* 0x124 */ s32 unk124;
    /* 0x128 */ s32 unk128;
    /* 0x12C */ s32 unk12C;
} S8Obj_80124F3C_2; /* size 0x130? */

typedef struct {
    /* 0x00 */ u8 pad0[0x10];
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
    /* 0x54 */ s32 unk54;
    /* 0x58 */ s32 unk58;
    /* 0x5C */ s32 unk5C;
    /* 0x60 */ s32 unk60;
    /* 0x64 */ s32 unk64;
    /* 0x68 */ s32 unk68;
    /* 0x6C */ s32 unk6C;
    /* 0x70 */ s32 unk70;
    /* 0x74 */ s32 unk74;
    /* 0x78 */ u8 pad78[0x18];
    /* 0x90 */ s8 unk90;
    /* 0x91 */ s8 unk91;
    /* 0x92 */ s8 unk92;
    /* 0x93 */ s8 unk93;
    /* 0x94 */ s16 unk94;
    /* 0x96 */ s16 unk96;
    /* 0x98 */ s32 unk98;
    /* 0x9C */ s32 unk9C;
    /* 0xA0 */ void *unkA0;
    /* 0xA4 */ s32 unkA4;
    /* 0xA8 */ s32 unkA8;
    /* 0xAC */ u8 padAC[0x90];
    /* 0x13C */ s32 unk13C;
    /* 0x140 */ s32 unk140;
    /* 0x144 */ s32 unk144;
    /* 0x148 */ s32 unk148;
    /* 0x14C */ s32 unk14C;
    /* 0x150 */ s32 unk150;
    /* 0x154 */ s32 unk154;
    /* 0x158 */ u8 pad158[0x14];
} S8Obj_8012FBD8; /* size 0x16C */

typedef struct {
    /* 0x00 */ u8 pad0[0x1DC];
    /* 0x1DC */ s32 unk1DC;
    /* 0x1E0 */ u8 pad1E0[0x4];
    /* 0x1E4 */ s32 unk1E4;
    /* 0x1E8 */ s32 unk1E8;
} S8Obj_80127234; /* size 0x1EC? */

typedef struct {
    /* 0x00 */ u8 pad0[0x224];
    /* 0x224 */ s32 unk224;
} S8Obj_80127780; /* size 0x228? */

typedef struct {
    /* 0x00 */ u8 pad0[0x238];
    /* 0x238 */ s32 unk238;
    /* 0x23C */ u8 pad23C[0x10];
    /* 0x24C */ s32 unk24C;
    /* 0x250 */ u8 pad250[0x10];
    /* 0x260 */ s32 unk260;
    /* 0x264 */ u8 pad264[0x10];
    /* 0x274 */ s32 unk274;
} S8Obj_8012F8CC; /* size 0x278? */

typedef struct {
    /* 0x00 */ u8 pad0[0x230];
    /* 0x230 */ s32 *unk230;
    /* 0x234 */ u8 pad234[0x10];
    /* 0x244 */ s32 *unk244;
    /* 0x248 */ u8 pad248[0x10];
    /* 0x258 */ s32 *unk258;
    /* 0x25C */ u8 pad25C[0x10];
    /* 0x26C */ s32 *unk26C;
    /* 0x270 */ u8 pad270[0x24];
    /* 0x294 */ s32 unk294;
    /* 0x298 */ s32 unk298;
    /* 0x29C */ u8 pad29C[0x10];
    /* 0x2AC */ s32 *unk2AC;
    /* 0x2B0 */ u8 pad2B0[0x10];
    /* 0x2C0 */ s32 unk2C0;
    /* 0x2C4 */ u8 pad2C4[0xA0];
    /* 0x364 */ s32 unk364;
} S8Obj_8012B754; /* size 0x368? */

typedef struct {
    s16 id;
    s16 unk2;
} S8SoundHandle;

extern s32 D_801206C8;
extern u8 D_801207A0[];
extern s16 D_80120868[][2];
extern s32 D_801208A8[];
extern u8 D_8012099C[];
extern u8 D_801209A8[];
extern u8 D_801209B0[];
extern S8Obj_80120B4C D_80120B4C;
extern u8 D_80120B6C[];
extern u8 D_80120C14[];
extern u8 D_80120C1C[];
extern u8 D_80122948[];
extern u8 D_801229E4[];
extern u8 D_80122A80[];
extern u8 D_80122A8C[];
extern u8 D_80122BF4[];
extern u8 D_80122C00[];
extern u8 D_80122C0C[];
extern u8 D_80122C18[];
extern u8 D_80122C24[];
extern u8 D_80122C30[];
extern u8 D_80122C3C[];
extern u8 D_80122C48[];
extern u8 D_80122C6C[];
extern u8 D_80122CA8[];
extern u8 D_80122CB4[];
extern S8Obj_80122EBC D_80122EBC;
extern u8 D_80122F48[];
extern void *D_80136B94;

void func_80123128(void);
void func_80123188(void *arg0);
void func_80123258(S8Obj_80123258 *arg0);
extern void func_801233C4();
void func_80123D54(void *arg0, Vec3 *arg1, Vec3 *arg2);
typedef struct {
    /* 0x00 */ Motion motion;
    /* 0x24 */ Motion spin;
    /* 0x48 */ s32 roll;
    /* 0x4C */ s32 life;
    /* 0x50 */ s32 age;
    /* 0x54 */ Glow glow;
    /* 0x70 */ Matrix matrix;
} S8Blade; /* size 0x90 */
void func_801243F8(S8Blade *arg0);
void func_80124560(void *arg0, Vec3 *arg1, Vec3 *arg2);
void func_80124670(Obj4C *arg0);
void func_801247F8(s32 arg0);
void func_80124F3C(S8Obj_80124F3C_2 *arg0, Vec3 *arg1, s32 arg2);
void func_80127234(S8Obj_80127234 *arg0);
void func_8012739C(S8Body_8012739C *arg0);
void func_80127780(S8Obj_80127780 *arg0);
void func_80127B1C(S8Obj_80127B1C *arg0, s32 arg1, s32 arg2);
void func_80127B98(S8Obj_80127B98 *arg0, Vec3 *arg1);
void func_80128438(S8Arm *arg0, Vec3 *arg1, Vec3 *arg2, s32 arg3);
void func_80128564(S8Obj_80128564_2 *arg0, Vec3 *arg1, Vec3 *arg2);
void func_801287AC(S8Obj_801287AC *arg0);
void func_8012A8EC(void *arg0);
void func_8012F7A4(S8Obj_8012B754 *arg0);
void func_8012F91C(void *arg0, Vec3 *arg1);
extern void func_8012FBD8();
typedef struct {
    /* 0x000 */ s32 models[4];
    /* 0x010 */ Motion motion;
    /* 0x034 */ Motion spin;
    /* 0x058 */ Matrix matrix;
    /* 0x078 */ Vec3 guns[2];
    /* 0x090 */ u8 pad90[0x9C];
    /* 0x12C */ u8 node[0x10];
    /* 0x13C */ s32 health;
    /* 0x140 */ S8Pitch pitch; /* of the guns */
    /* 0x14C */ s32 mode;
    /* 0x150 */ s32 state;
    /* 0x154 */ s32 timer;
    /* 0x158 */ s32 burst; /* shots left, or time until the next burst below 0 */
    /* 0x15C */ s32 delay;
    /* 0x160 */ u8 sound[0xC];
} S8Gunship;
void func_80130480(S8Gunship *arg0);
void func_80130E94(void *arg0);
void func_801322F4(S8Body_801322F4 *arg0);
void func_8013250C(S8Obj_8013250C *arg0);
void func_801329A8(S8Body_801329A8 *arg0);
void func_80132DA0(void *arg0);
void func_80133158(S8Body_80133158 *arg0);
void func_80133268(void);
void func_80133288(s32 *arg0);
void func_801333CC(void *arg0, ObjC_11 *arg1);
void func_80133408(void *arg0);
void func_8013342C(void *arg0);
void func_8013344C(void *arg0);
void func_8013346C(void *arg0);
void func_80133490(void *arg0);
void func_801334B4(void *arg0);
void func_801334D8(void *arg0);
void func_801334F8(void *arg0);
void func_8013351C(void *arg0);
void func_80133540(void *arg0);
void func_80133564(void *arg0);
void func_80133588(void *arg0);
void func_801335D8(void *arg0);
void func_80133654(void *arg0);
void func_80133674(void *arg0);
void func_80133694(void *arg0);
void func_801336B8(void);
void func_801358F4(S8Obj_801358F4 *arg0);
void func_8013592C(s32 arg0);
void func_801359B0(S8Obj_801359B0 *arg0);
void func_801359BC(S8Body_801359BC *arg0);
void func_80135A58(void *arg0, Vec3 *arg1, Vec3 *arg2);
void func_801365B4(S8Obj_80135CA8 *arg0);
void func_80136850(S8Obj_80136850 *arg0);
void func_80136874(void *arg0, Vec3 *arg1, Vec3 *arg2);
void func_801369A0(Obj4C *arg0);
void func_80136B28(Obj4C *arg0);
void func_801333C4(void);
s32 *func_80133380(void *arg0);
extern u8 D_80120700[];
extern u8 D_80120710[];
extern u8 D_80014DD4[];
void func_80025BC8();
void func_80039128();
void func_800769C0();
void func_80122F54(void *arg0);
void func_80132EF4(DebrisField *arg0);
typedef struct {
    s32 unk0;
    u8 shift;
    u8 unk5[3];
} S8TrailDef;
typedef struct {
    /* 0x00 */ Motion motion;
    /* 0x24 */ s32 unk24;
    /* 0x28 */ s32 unk28;
    /* 0x2C */ Trail trail;
    /* 0x40 */ Glow glow;
    /* 0x5C */ s32 life;
    /* 0x60 */ s32 timer;
    /* 0x64 */ s32 unk64;
} S8Homing; /* size 0x68 */
extern S8TrailDef D_80120A64;
extern MATRIX D_80120A90;
void func_80124EEC();
void func_80124F18();
void func_80124860(void *arg0, Vec3 *pos, Vec3 *dir);
void func_80079C58();
void func_80124B10(S8Homing *obj);
extern SVec4 D_80120A6C;
extern SVec4 D_80120A84;
extern SVec4 D_80120A9C;
typedef struct {
    /* 0x000 */ u8 pad0[0x2C];
    /* 0x02C */ Shadow shadow;
    /* 0x06C */ u8 pad6C[0x28];
    /* 0x094 */ Vec3 pos;
    /* 0x0A0 */ u8 padA0[0x18];
    /* 0x0B8 */ s32 rot[3];
    /* 0x0C4 */ s32 mtx[5];
    /* 0x0D8 */ s32 mtxPos[9];
    /* 0x0FC */ s32 rx;
    /* 0x100 */ s32 ry;
    /* 0x104 */ s32 unk104;
    /* 0x108 */ s32 delay;
    /* 0x10C */ s32 mode;
    /* 0x110 */ s32 unk110[3];
    /* 0x11C */ Vec3 beamStart;
    /* 0x128 */ Vec3 beamEnd;
    /* 0x134 */ s32 beamPhase;
} S8Drone;
void func_80135450(S8Drone *obj);
void func_8005BA3C();
typedef struct {
    /* 0x00 */ s8 kind;
    /* 0x01 */ s8 unk1;
    /* 0x02 */ s8 unk2;
    /* 0x03 */ s8 unk3;
    /* 0x04 */ u8 pad4[8];
    /* 0x0C */ s32 next;
    /* 0x10 */ Vec3 *pos;
    /* 0x14 */ s32 size;
    /* 0x18 */ s32 offset;
    /* 0x1C */ s32 on;
    /* 0x20 */ void *owner;
    /* 0x24 */ s32 unk24;
    /* 0x28 */ s32 unk28;
    /* 0x2C */ s32 unk2C;
    /* 0x30 */ s32 unk30;
    /* 0x34 */ s32 unk34;
    /* 0x38 */ s32 unk38;
    /* 0x3C */ s32 unk3C;
} S8LockOn; /* size 0x40 */
typedef struct {
    /* 0x000 */ s32 models[4];
    /* 0x010 */ Motion motion;
    /* 0x034 */ Motion spin;
    /* 0x058 */ s32 mtx[8];
    /* 0x078 */ Vec3 lockPos[4];
    /* 0x0A8 */ Glow glow;
    /* 0x0C4 */ S8LockOn locks[4];
    /* 0x1C4 */ s32 node[4];
    /* 0x1D4 */ s32 health;
    /* 0x1D8 */ s32 mode;
    /* 0x1DC */ s32 step;
    /* 0x1E0 */ s32 timer;
    /* 0x1E4 */ s32 strafe;
    /* 0x1E8 */ s32 firing;
    /* 0x1EC */ S8Pitch aimPitch;
    /* 0x1F8 */ S8Pitch aimYaw;
    /* 0x204 */ s32 turrets[3];
    /* 0x210 */ S8SoundHandle sound;
    /* 0x214 */ u8 pad214[8];
} S8Carrier; /* size 0x21C */
void func_80131220(void *arg0, Vec3 *offset);
void func_80131560();
void func_80132D98();

typedef struct {
    /* 0x00 */ u8 pad0[0x28];
    /* 0x28 */ Vec3 pos;
} S8Placed;
typedef struct {
    /* 0x000 */ ModelAnim anim;
    /* 0x010 */ u8 pad10[0x5C];
    /* 0x06C */ u8 node[0x10];
    /* 0x07C */ Motion motion;
    /* 0x0A0 */ Motion spin;
    /* 0x0C4 */ u8 padC4[0x8];
    /* 0x0CC */ s32 awake;
    /* 0x0D0 */ u8 padD0[0x14];
    /* 0x0E4 */ Motion sway;
    /* 0x108 */ s32 unk108;
    /* 0x10C */ s32 mode;
    /* 0x110 */ s32 step;
    /* 0x114 */ s32 timer;
} S8Walker;
void func_801347C0(S8Walker *obj);
typedef struct {
    /* 0x00 */ Spring spring;
    /* 0x10 */ u8 pad10[0x44];
} S8StriderLeg; /* size 0x54 */

typedef struct {
    /* 0x000 */ Motion motion;
    /* 0x024 */ Motion spin;
    /* 0x048 */ u8 pad48[0x33C];
    /* 0x384 */ s32 step;
    /* 0x388 */ s32 timer;
    /* 0x38C */ u8 pad38C[0x2C];
    /* 0x3B8 */ s32 unk3B8;
    /* 0x3BC */ u8 pad3BC[0xCC];
    /* 0x488 */ s32 unk488;
    /* 0x48C */ u8 pad48C[0x9C];
    /* 0x528 */ S8StriderLeg springs[2];
} S8Strider;
void func_80129DB0(S8Strider *obj);
extern Vec3 D_80120E28[4];
extern Vec3 D_80120E58[];
void func_80079DA8();
typedef struct {
    /* 0x000 */ Motion motion;
    /* 0x024 */ Motion spin;
    /* 0x048 */ Glow glow;
    /* 0x064 */ Lock locks[9];
    /* 0x2A4 */ Vec3 points[14];
    /* 0x34C */ Matrix matrix;
    /* 0x36C */ u8 node[0x10];
    /* 0x37C */ s32 health;
    /* 0x380 */ s32 unk380;
    /* 0x384 */ s32 step;
    /* 0x388 */ s32 timer;
    /* 0x38C */ S8Arm arms[2];
    /* 0x52C */ S8Obj_80127B1C trails[2];
    /* 0x5D4 */ S8SoundHandle sound;
    /* 0x5D8 */ s32 unk5D8;
    /* 0x5DC */ s32 unk5DC;
} S8Core;
void func_80128B14(void *arg0);
void func_80128EBC();
extern u8 D_80120D58[];
extern u8 D_80120DC8[];
extern Vec3 D_80120E10;
extern Vec3 D_80120E1C;
void func_80065954();
void func_80079BD0();
typedef struct {
    /* 0x00 */ s32 color[5];
    /* 0x14 */ Vec3 end;
    /* 0x20 */ Motion aim;
} S8Beam; /* size 0x44 */
typedef struct {
    /* 0x000 */ ModelAnim anim;
    /* 0x010 */ Glow glow;
    /* 0x02C */ Lock lock;
    /* 0x06C */ u8 node[0x10];
    /* 0x07C */ Motion motion;
    /* 0x0A0 */ Motion spin;
    /* 0x0C4 */ S8Beam beam;
    /* 0x108 */ s32 delay;
    /* 0x10C */ s32 mode;
    /* 0x110 */ s32 unk110;
    /* 0x114 */ s32 unk114;
    /* 0x118 */ s32 health;
    /* 0x11C */ Vec3 beamStart;
    /* 0x128 */ Vec3 beamEnd;
    /* 0x134 */ s32 beamPhase;
    /* 0x138 */ void *owner;
} S8Turret;
void *func_801336EC(void *arg0, Vec3 *pos, void *owner);
void func_8005C090();
typedef struct {
    /* 0x000 */ ModelAnim anim;
    /* 0x010 */ u8 pad10[0x6C];
    /* 0x07C */ Motion motion;
    /* 0x0A0 */ Motion spin;
    /* 0x0C4 */ u8 padC4[0x44];
    /* 0x108 */ s32 unk108;
    /* 0x10C */ s32 mode;
    /* 0x110 */ s32 step;
    /* 0x114 */ s32 timer;
    /* 0x118 */ s32 unk118;
    /* 0x11C */ Vec3 muzzles[2];
    /* 0x134 */ u32 angle;
} S8Lander;
void func_80134138(S8Lander *obj);
extern SVec4 D_80122E00;
extern SVec4 D_80122E08;
typedef struct {
    /* 0x000 */ ModelAnim anims[2];
    /* 0x020 */ Motion motion;
    /* 0x044 */ Motion spin;
    /* 0x068 */ S8Pitch tilt;
    /* 0x074 */ Matrix matrix;
    /* 0x094 */ Glow glow;
    /* 0x0B0 */ Lock locks[5];
    /* 0x1F0 */ Vec3 points[4];
    /* 0x220 */ u8 node[0x10];
    /* 0x230 */ Trail trails[4];
    /* 0x280 */ s32 health;
    /* 0x284 */ s32 unk284;
    /* 0x288 */ s32 unk288;
    /* 0x28C */ s32 unk28C;
    /* 0x290 */ s32 unk290;
    /* 0x294 */ s32 mode;
    /* 0x298 */ s32 step;
    /* 0x29C */ s32 timer;
    /* 0x2A0 */ s32 dashes; /* left to do */
    /* 0x2A4 */ s32 dashShift; /* a dash speeds up over 1 << dashShift frames */
    /* 0x2A8 */ s32 unk2A8;
    /* 0x2AC */ Trail trail;
    /* 0x2C0 */ s32 beamFade;
    /* 0x2C4 */ Trail beams[5];
    /* 0x328 */ Vec3 beamAngles[5];
    /* 0x364 */ s32 beamsOn;
    /* 0x368 */ s32 unk368;
    /* 0x36C */ s32 unk36C;
} S8Tank; /* size 0x370 */
void func_8012B374(S8Tank *obj);
extern u8 D_801226E8[];
extern u8 D_801226F0[];
extern u8 D_801226F8[];
extern u8 D_801226DC[];
extern s32 D_80121844[];
extern s32 D_80136B88;
extern s32 D_80136B8C;
extern s32 D_80136B90;
typedef struct {
    /* 0x000 */ ModelAnim anim;
    /* 0x010 */ Motion motion;
    /* 0x034 */ Motion spin;
    /* 0x058 */ Vec3 points[4];
    /* 0x088 */ Matrix matrix;
    /* 0x0A8 */ Glow glow;
    /* 0x0C4 */ Lock locks[4];
    /* 0x1C4 */ u8 node[0x10];
    /* 0x1D4 */ s32 unk1D4;
    /* 0x1D8 */ s32 health;
    /* 0x1DC */ s32 unk1DC;
    /* 0x1E0 */ s32 unk1E0;
    /* 0x1E4 */ s32 unk1E4;
    /* 0x1E8 */ s32 unk1E8;
    /* 0x1EC */ s32 unk1EC;
    /* 0x1F0 */ s32 unk1F0;
    /* 0x1F4 */ u8 trail[0x130];
    /* 0x324 */ void *gauge;
} S8Boss;
void func_80125804(void *arg0, Vec3 *pos, Vec3 *angle, s32 arg3);
void func_80135CA8(Missile *obj);
extern u8 D_80122844[];
extern u8 D_8012285C[];
extern u8 D_80122868[];
void func_80130B18(S8Gunship *obj);
/* an electric arc between a boss and one of its arms */
typedef struct {
    /* 0x00 */ Vec3 length; /* spring: accel, speed, position */
    /* 0x0C */ Vec3 end;
    /* 0x18 */ Vec3 middle;
    /* 0x24 */ SVec4 local;
    /* 0x2C */ HitBox box;
    /* 0x48 */ s32 owner;
    /* 0x4C */ s32 delay;
    /* 0x50 */ s32 side;
} S8Arc;
extern u8 D_80120C08[];
void func_801277A4(S8Arc *obj, Vec3 *from, MATRIX *matrix);
void func_8013260C(S8Carrier *obj);
extern u8 D_80122930[];
void func_8012A3D8(S8Core *obj);
extern u8 D_80120D3C[];
extern u8 D_80120D44[];
extern u8 D_80016174[];
void func_80123EA0(S8Blade *obj);
extern u8 D_801208C8[];
extern u8 D_801208E0[];
extern u8 D_801208F8[];
extern u8 D_80120904[];
void func_801305D0(S8Gunship *obj);
void func_80079E34();
void func_80131EFC(S8Carrier *obj);
void func_80133AA4(S8Turret *obj);
void func_80134D44();
void func_8012DB34(S8Tank *obj);
void func_8012BB7C(S8Tank *obj);
extern u8 D_80122700[];
extern u8 D_80015208[];
void func_80078A9C();
void func_8012C6F8();
void func_8012F04C(S8Tank *obj);
extern u8 D_80122774[];
extern u8 D_80122780[];
extern u8 D_80122798[];
extern u8 D_801227A4[];
void func_8005E9D8();
void func_8012E230(S8Tank *obj);
void func_80026EC8();
extern S8TrailDef D_8012267C;
extern S8TrailDef D_801226AC;
extern u8 D_801226B4[];
extern u8 D_80122750[];
void func_8012ACB0(void *arg0, Vec3 *pos);
void func_8012B754();
void func_8012F8CC();
extern S8TrailDef D_801226D4;
/* a line with its own draw mode */
typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ s32 mode;
    /* 0x08 */ u8 r0, g0, b0, code;
    /* 0x0C */ s16 x0, y0;
    /* 0x10 */ u8 r1, g1, b1, p1;
    /* 0x14 */ s16 x1, y1;
} SparkLine; /* size 0x18 */
typedef struct {
    /* 0x00 */ SVECTOR pos;
    /* 0x08 */ SVECTOR speed;
    /* 0x10 */ DVECTOR last; /* on the screen, one frame before */
} Spark; /* size 0x14 */
typedef struct {
    /* 0x000 */ Spark sparks[16];
    /* 0x140 */ Vec3 pos;
    /* 0x14C */ Vec3 speed;
    /* 0x158 */ CVECTOR color;
    /* 0x15C */ s32 light; /* fades out below 0 */
    /* 0x160 */ s32 isNew;
} S8Sparks; /* size 0x164 */
/* scratchpad */
#define SPARK_FAR_COLOR (*(s32 *) 0x1F800004)
#define SPARK_COLOR (*(s32 *) 0x1F800008)
#define SPARK_SHIFT (*(s32 *) 0x1F80000C)
#define SPARK_IS_NEW (*(s32 *) 0x1F800010)
typedef struct {
    /* 0x00 */ s32 mode;
    /* 0x04 */ s32 farColor;
    /* 0x08 */ s32 color;
    /* 0x0C */ s32 shift;
    /* 0x10 */ s32 isNew;
} SparkScratch;
#define SPARK_SCRATCH ((SparkScratch *) 0x1F800000)
extern CVECTOR D_80120CB4;
void func_80127DC0(S8Sparks *obj);
void func_80127C48(void *parent, Vec3 *pos, Vec3 *speed);
void func_80128384(S8Sparks *obj);
void func_801250D0(void *arg0);
void func_80126428(S8Boss *obj);
void func_80126AF4(S8Boss *obj);
void func_80125C3C(S8Boss *obj);

#endif /* S8_H */
