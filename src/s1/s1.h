#ifndef S1_H
#define S1_H

#include "overlay.h"
#include "main_syms.h"
#include "drones.h"

/* S1.BIN globals and functions. Types are inferred from the assembly, not confirmed. */

typedef struct {
    Mover a;
    Mover b;
} S1MoverPair; /* size 0x30 */

typedef struct {
    S1MoverPair items[8];
    s32 timer;
} S1Obj_801288C4; /* size 0x184? */

typedef struct {
    /* 0x000 */ u8 pad0[0x18];
    /* 0x018 */ Vec3 pos;
    /* 0x024 */ u8 pad24[0x28];
    /* 0x04C */ s32 unk4C[8];
    /* 0x06C */ u8 pad6C[0xC4];
    /* 0x130 */ Shadow shadows[25];
    /* 0x770 */ u8 pad770[0x1C];
    /* 0x78C */ Shadow unk78C;
    /* 0x7CC */ u8 pad7CC[0x180];
    /* 0x94C */ s32 unk94C;
    /* 0x950 */ u8 pad950[0x14];
    /* 0x964 */ s32 unk964;
    /* 0x968 */ u8 pad968[0xC];
    /* 0x974 */ s32 unk974;
    /* 0x978 */ u8 pad978[0x4];
    /* 0x97C */ s32 unk97C;
} S1Body_80124B0C;

typedef struct {
    /* 0x000 */ u8 pad0[0x18];
    /* 0x018 */ Vec3 pos;
    /* 0x024 */ u8 pad24[0x24];
    /* 0x048 */ s32 unk48[8];
    /* 0x068 */ u8 pad68[0x388];
    /* 0x3F0 */ Shadow shadows[41];
    /* 0xE30 */ u8 padE30[0x14];
    /* 0xE44 */ s32 unkE44;
    /* 0xE48 */ u8 padE48[0x20];
    /* 0xE68 */ s32 unkE68;
    /* 0xE6C */ s32 unkE6C;
} S1Body_80126858;

typedef struct {
    /* 0x00 */ u8 pad0[0x2C];
    /* 0x2C */ s32 unk2C;
} S1Obj_80126EB0; /* size 0x30? */

typedef struct {
    /* 0x00 */ u8 pad0[0x30];
    /* 0x30 */ s32 unk30;
} S1Obj_80126EB0_2; /* size 0x34? */

typedef struct {
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ s32 unk4;
    /* 0x08 */ u8 pad8[0x2C];
    /* 0x34 */ s32 unk34;
    /* 0x38 */ s32 unk38;
    /* 0x3C */ s32 unk3C;
} S1Obj_80122370; /* size 0x40? */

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
    /* 0x00 */ u8 pad0[0x78];
    /* 0x78 */ s32 *unk78;
    /* 0x7C */ u8 pad7C[0x10];
    /* 0x8C */ s32 unk8C;
    /* 0x90 */ u8 pad90[0x20];
    /* 0xB0 */ s32 unkB0;
} S1Obj_801293D0; /* size 0xB4? */

typedef struct {
    /* 0x00 */ u8 pad0[0x24];
    /* 0x24 */ Vec3 *unk24;
    /* 0x28 */ u8 pad28[0x4];
    /* 0x2C */ s32 unk2C;
    /* 0x30 */ u8 pad30[0x84];
    /* 0xB4 */ s32 unkB4;
    /* 0xB8 */ s32 unkB8;
} S1Obj_80128F20; /* size 0xBC? */

typedef struct {
    /* 0x00 */ s8 unk0;
    /* 0x01 */ s8 unk1;
    /* 0x02 */ s8 unk2;
    /* 0x03 */ s8 unk3;
    /* 0x04 */ s16 unk4;
    /* 0x06 */ s16 unk6;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ s8 unk1C;
    /* 0x1D */ s8 unk1D;
    /* 0x1E */ s8 unk1E;
    /* 0x1F */ s8 unk1F;
    /* 0x20 */ u8 pad20[0x8];
    /* 0x28 */ s32 unk28;
    /* 0x2C */ s32 *unk2C;
    /* 0x30 */ s32 unk30;
    /* 0x34 */ s32 unk34;
    /* 0x38 */ s32 unk38;
    /* 0x3C */ void *unk3C;
    /* 0x40 */ s32 unk40;
    /* 0x44 */ s32 unk44;
    /* 0x48 */ s32 unk48;
    /* 0x4C */ s32 unk4C;
    /* 0x50 */ u8 pad50[0x4];
    /* 0x54 */ s32 unk54;
    /* 0x58 */ s32 unk58;
    /* 0x5C */ u8 pad5C[0x4];
    /* 0x60 */ void *unk60;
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
    /* 0xA4 */ u32 unkA4;
    /* 0xA8 */ u32 unkA8;
    /* 0xAC */ s32 unkAC;
    /* 0xB0 */ s32 unkB0;
    /* 0xB4 */ u32 unkB4;
} S1Obj_8012C220; /* size 0xB8 */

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
    /* 0x00 */ u8 pad0[0x24];
    /* 0x24 */ Vec3 *unk24;
    /* 0x28 */ u8 pad28[0x25];
    /* 0x4D */ u8 unk4D;
    /* 0x4E */ u8 pad4E[0x3A];
    /* 0x88 */ s32 unk88;
    /* 0x8C */ u8 pad8C[0x24];
    /* 0xB0 */ s32 unkB0;
    /* 0xB4 */ u8 padB4[0x4];
    /* 0xB8 */ s32 unkB8;
    /* 0xBC */ s32 unkBC;
} S1Obj_80129100; /* size 0xC0? */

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
    /* 0x50 */ u32 unk50;
    /* 0x54 */ u32 unk54;
    /* 0x58 */ s32 unk58;
    /* 0x5C */ s8 unk5C;
    /* 0x5D */ u8 unk5D;
    /* 0x5E */ u8 unk5E;
    /* 0x5F */ s8 unk5F;
    /* 0x60 */ s16 unk60;
    /* 0x62 */ s16 unk62;
    /* 0x64 */ s32 unk64;
    /* 0x68 */ s32 unk68;
    /* 0x6C */ void *unk6C;
    /* 0x70 */ s32 unk70;
    /* 0x74 */ s32 unk74;
    /* 0x78 */ s8 unk78;
    /* 0x79 */ u8 unk79;
    /* 0x7A */ u8 unk7A;
    /* 0x7B */ s8 unk7B;
    /* 0x7C */ u8 pad7C[0x2];
    /* 0x7E */ s16 unk7E;
    /* 0x80 */ u8 pad80[0x4];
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
    /* 0xEC */ u32 unkEC;
} S1Obj_80126EB0_3; /* size 0xF0 */

typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ u8 padC[0xC];
    /* 0x18 */ s32 unk18;
    /* 0x1C */ s32 unk1C;
    /* 0x20 */ s32 unk20;
    /* 0x24 */ s32 unk24;
    /* 0x28 */ s32 unk28;
    /* 0x2C */ s32 unk2C;
    /* 0x30 */ u8 pad30[0x280];
    /* 0x2B0 */ s32 unk2B0;
} S1Obj_801228FC; /* size 0x2B4? */

typedef struct {
    /* 0x00 */ u8 pad0[0x338];
    /* 0x338 */ s32 unk338;
} S1Obj_8012D234; /* size 0x33C? */

typedef struct {
    /* 0x00 */ u8 pad0[0xD4];
    /* 0xD4 */ s32 *unkD4;
    /* 0xD8 */ u8 padD8[0x10];
    /* 0xE8 */ s32 unkE8;
    /* 0xEC */ u8 padEC[0x30];
    /* 0x11C */ s32 unk11C;
    /* 0x120 */ u8 pad120[0xC];
    /* 0x12C */ s32 unk12C;
    /* 0x130 */ u8 pad130[0x20C];
    /* 0x33C */ s32 unk33C;
} S1Obj_8012B920; /* size 0x340? */

typedef struct {
    /* 0x00 */ u8 pad0[0xE40];
    /* 0xE40 */ s32 unkE40;
    /* 0xE44 */ u8 padE44[0x20];
    /* 0xE64 */ s32 unkE64;
} S1Obj_8012D230; /* size 0xE68? */

typedef struct {
    u8 pad0[0xC0];
} S1S1Cell;

typedef struct {
    Vec3 pos;
    u8 pad[0xC];
    Vec3 rot;
    u8 pad24[0xC];
} S1Item30;

typedef struct {
    /* 0x000 */ Motion motion;
    /* 0x024 */ Vec3 push;
    /* 0x030 */ Vec3 points[16];
    /* 0x0F0 */ Glow boxes[16];
    /* 0x2B0 */ s32 timer;
} S1Ring; /* size 0x2B4? */
typedef struct {
    /* 0x000 */ u8 pad0[0x39C];
    /* 0x39C */ s16 *sines;
} S1Scratch;

typedef struct {
    /* 0x00 */ u8 pad0[0x18];
    /* 0x18 */ Vec3 pos;
    /* 0x24 */ Vec3 *target;
    /* 0x28 */ u8 pad28[0x25];
    /* 0x4D */ u8 unk4D;
    /* 0x4E */ u8 pad4E[0x1B];
    /* 0x69 */ u8 unk69;
    /* 0x6A */ u8 unk6A;
    /* 0x6B */ u8 pad6B[0x1D];
    /* 0x88 */ s32 unk88;
    /* 0x8C */ s32 unk8C;
    /* 0x90 */ s32 unk90;
    /* 0x94 */ s32 unk94;
    /* 0x98 */ s32 unk98;
    /* 0x9C */ u8 pad9C[0x14];
    /* 0xB0 */ s32 unkB0;
    /* 0xB4 */ s32 unkB4;
    /* 0xB8 */ s32 state;
    /* 0xBC */ s32 timer;
} S1Falling; /* size 0xC0? */

extern s32 D_80120088;
extern u8 D_80120874[];
extern u8 D_80120910[];
extern u8 D_801209D4[];
extern u8 D_80120A98[];
extern u8 D_80120B60[];
extern u8 D_80120C28[];
extern u8 D_80120CF0[];
extern u8 D_801217F0[];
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

void func_80122310(void);
void func_80122370(void *arg0);
void func_801223DC(void *arg0);
void func_80122448(void *arg0);
void func_801224B4(void *arg0);
void func_80122520(void *arg0);
void func_80122588(void *arg0);
void func_801225F0(void *arg0);
void func_801228FC(S1Ring *arg0);
void func_80126858(S1Body_80126858 *arg0);
void func_80126CE4(void);
s32 func_80126D04(void);
void func_80126D1C(void *arg0, Vec3 *arg1);
void func_80126EB0(S1Obj_80126EB0_3 *arg0);
void func_80127B08(S1Obj_80126EB0_3 *arg0);
void func_80127F68(S1Obj_80127F68 *arg0);
void func_80127FC8(void *arg0, Vec3 *arg1, Vec3 *arg2);
void func_8012810C(S1Obj_8012810C *arg0);
void func_801282A0(s32 arg0);
void func_80128304(void *arg0, Vec3 *arg1);
void func_80128564(void *arg0);
void func_801288C4(S1Obj_801288C4 *arg0);
void func_80128960(S1Obj_80128960 *arg0, Vec3 *arg1, s32 arg2, s32 arg3);
void func_80128F20(S1Obj_80128F20 *arg0);
void func_80129100(S1Falling *arg0);
void func_801293D0(S1Obj_801293D0 *arg0);
void func_8012B920(S1Obj_8012B920 *arg0);
s32 func_8012BD5C(void);
void func_8012BD74(void *arg0, Vec3 *arg1, Obj8_3 *arg2);
void func_8012BE94(Obj4C *arg0);
void func_8012BFFC(Obj4C *arg0);
void func_8012C05C(S1Obj_80122370 *arg0, s32 arg1);
void func_8012CA68(S1Obj_8012C220 *arg0);
void func_8012CF58(Obj50 *arg0);
void func_8012CF9C(void *arg0);
void func_8012CFBC(void *arg0);
void func_8012D018(void *arg0);
void func_8012D074(void *arg0);
void func_8012D0D0(void *arg0);
void func_8012D12C(void *arg0);
void func_8012D188(void *arg0);
void func_8012D1A8(void *arg0);
void func_8012D1C8(void *arg0);
extern u8 D_801220F4[];
extern u8 D_80120734[];
extern u8 D_80120744[];
extern u8 D_80014DD4[];
void func_80025BC8();
void func_80039128();
void func_8006476C();
void func_800729F8();
void func_800769C0();
void func_80122144(void *arg0);
void func_80122658(void *arg0, Vec3 *pos);

/* object which follows a target */
typedef struct {
    /* 0x00 */ Motion motion;
    /* 0x24 */ Vec3 *target;
    /* 0x28 */ Motion spin;
} S1Follower;
typedef struct {
    /* 0x00 */ Motion motion;
    /* 0x24 */ u8 pad24[0x28];
    /* 0x4C */ Glow glow;
    /* 0x68 */ Lock lock;
    /* 0xA8 */ u8 padA8[0x4];
    /* 0xAC */ s32 health;
    /* 0xB0 */ s32 dead;
    /* 0xB4 */ s32 mode;
} S1Escort;
void func_80128A68(S1Escort *obj);
extern u8 D_80121A50[];
extern u8 D_8012173C[];
extern u8 D_80121754[];
extern u8 D_80121768[];
extern u8 D_80121774[];
extern u8 D_8012178C[];
extern u8 D_801217A0[];
extern u8 D_801217AC[];
extern u8 D_801217C4[];
typedef struct {
    /* 0x000 */ Motion motion;
    /* 0x024 */ Vec3 *target;
    /* 0x028 */ Motion spin;
    /* 0x04C */ Matrix matrix;
    /* 0x06C */ Glow boxes[7];
    /* 0x130 */ Lock locks[25];
    /* 0x770 */ Glow glow;
    /* 0x78C */ Lock lock;
    /* 0x7CC */ Vec3 points[33];
    /* 0x958 */ s32 index;
    /* 0x95C */ s32 frame;
    /* 0x960 */ s32 frameTime;
    /* 0x964 */ void *model;
    /* 0x968 */ s32 isOpening;
    /* 0x96C */ Vec3 shake; /* spring */
    /* 0x978 */ s32 health;
    /* 0x97C */ s32 isVisible;
    /* 0x980 */ s32 isGone;
    /* 0x984 */ s32 mode;
    /* 0x988 */ s32 step;
    /* 0x98C */ s32 timer;
} S1Wing;
void func_80123438(void *arg0, Vec3 *target, s32 index);
void func_80124B0C();
extern s32 D_801210C0[];
extern u8 D_801210DC[];
extern u8 D_801211E4[];
extern Vec3 D_801212AC;
extern s32 D_8012D1E8[];
void func_80079BD0();
void func_80079DA8();
typedef struct {
    /* 0x000 */ Motion motion;
    /* 0x024 */ Motion spin;
    /* 0x048 */ Matrix matrix;
    /* 0x068 */ Vec3 points[52];
    /* 0x2D8 */ Glow glows[10];
    /* 0x3F0 */ Lock locks[41];
    /* 0xE30 */ u8 node[4];
    /* 0xE34 */ s32 thrust;
    /* 0xE38 */ u8 padE38[0x8];
    /* 0xE40 */ s32 health;
    /* 0xE44 */ s32 visible;
    /* 0xE48 */ s32 leaveTime;
    /* 0xE4C */ s32 mode;
    /* 0xE50 */ s32 step;
    /* 0xE54 */ s32 timer;
    /* 0xE58 */ s32 launchTime;
    /* 0xE5C */ s32 sound;
    /* 0xE60 */ s32 soundTime;
    /* 0xE64 */ s32 partsLeft;
    /* 0xE68 */ s32 unkE68;
    /* 0xE6C */ s32 unkE6C;
} S1Boss; /* size 0xE70 */
void func_80125C5C(S1Boss *obj);
void func_801261F4(S1Boss *obj);
void func_80065954();
extern Vec3 D_801216CC;
extern u8 D_801213E4[];
extern u8 D_80121584[];
extern s32 D_801213BC[];
extern u8 D_801216D8[];
void func_80124F5C(void *arg0);
typedef struct {
    /* 0x000 */ Motion motion;
    /* 0x024 */ Motion spin;
    /* 0x048 */ Matrix matrix;
    /* 0x068 */ Vec3 points[3];
    /* 0x08C */ Glow glows[2];
    /* 0x0C4 */ Lock lock;
    /* 0x104 */ u8 node[0x10];
    /* 0x114 */ s32 frame;
    /* 0x118 */ s32 unk118;
    /* 0x11C */ s32 model;
    /* 0x120 */ s32 unk120;
    /* 0x124 */ Vec3 recoil; /* a spring */
    /* 0x130 */ Vec3 armPoints[2][16];
    /* 0x2B0 */ Motion armSpins[2];
    /* 0x2F8 */ Matrix armMatrices[2];
    /* 0x338 */ s32 health;
    /* 0x33C */ s32 unk33C;
    /* 0x340 */ s32 unk340;
    /* 0x344 */ s32 unk344;
    /* 0x348 */ s32 unk348;
    /* 0x34C */ s32 unk34C;
    /* 0x350 */ s32 unk350;
    /* 0x354 */ u8 pods[16][2][0xC0];
} S1Mothership; /* size 0x1B54 */
extern Vec3 D_80121B8C;
extern u8 D_80121B6C[];
extern u8 D_80121B84[];
extern s32 D_80121B64[];
extern SVec4 D_80121A64[2][16];
extern u8 D_80121B98[];
extern s32 D_8012D20C[];
void func_801297A0(void *arg0);
/* enemy that flies in a group */
typedef struct {
    /* 0x00 */ Glow glow;
    /* 0x1C */ Lock lock;
    /* 0x5C */ u8 pad5C[0x4];
    /* 0x60 */ DroneGroup *group;
    /* 0x64 */ s32 index;
    /* 0x68 */ Motion motion;
    /* 0x8C */ Motion spin;
    /* 0xB0 */ s32 life;
    /* 0xB4 */ s32 roll;
} Drone; /* size 0xB8 */
extern u8 D_80121D48[];
void func_8012C220(Drone *obj);
void func_8012402C(S1Wing *obj);
/* mine thrown by the stage 1 boss: it swerves, stops, then keeps turning while it moves */
typedef struct {
    /* 0x00 */ u8 pad0[0x14];
    /* 0x14 */ Motion motion;
    /* 0x38 */ Motion spin;
    /* 0x5C */ Glow glow;
    /* 0x78 */ Lock lock;
    /* 0xB8 */ u8 node[0x10];
    /* 0xC8 */ s32 health;
    /* 0xCC */ s32 isStopped;
    /* 0xD0 */ s32 state;
    /* 0xD4 */ s32 timer;
    /* 0xD8 */ s32 unkD8;
    /* 0xDC */ Vec3 tail;
    /* 0xE8 */ s32 isFast;
    /* 0xEC */ u32 roll;
} S1Mine; /* size 0xF0 */
void func_80127254(S1Mine *obj);
void func_8012A3D0(S1Mothership *obj);
extern u8 D_80121BD0[];
extern u8 D_80121BDC[];
extern u8 D_80121BF4[];
extern u8 D_80121C00[];
void func_80129C68(S1Mothership *obj);
extern u8 D_801216FC[];
void func_8005E2D8();
void func_80125324(S1Boss *obj);
extern u8 D_801212B4[];
void func_801237EC(S1Wing *obj);
#include "screen.h"
#include "stars.h"
/* drum of glowing quads around a point */
typedef struct {
    /* 0x00 */ u8 pad0[0x24];
    /* 0x24 */ DVECTOR corners[4];
    /* 0x34 */ s32 width;
    /* 0x38 */ s32 height;
    /* 0x3C */ s32 mode;
    /* 0x40 */ s32 shift;
    /* 0x44 */ s32 inner;
    /* 0x48 */ s32 outer;
    /* 0x4C */ s32 z;
    /* 0x50 */ s32 row;
} DrumScratch;
#define DRUM_SCRATCH ((DrumScratch *) 0x1F800000)
/* quad of four colours with its own draw mode */
typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 mode;
    /* 0x08 */ u8 r0, g0, b0, code;
    /* 0x0C */ s16 x0, y0;
    /* 0x10 */ u8 r1, g1, b1, pad1;
    /* 0x14 */ s16 x1, y1;
    /* 0x18 */ u8 r2, g2, b2, pad2;
    /* 0x1C */ s16 x2, y2;
    /* 0x20 */ u8 r3, g3, b3, pad3;
    /* 0x24 */ s16 x3, y3;
} ModeQuad;
extern SVECTOR D_80120D94[6][17];
void func_80122CAC(S1Ring *obj);
extern u8 D_801212F4[];
extern u8 D_80121308[];
void func_801242FC(S1Wing *obj);
void func_8012AB28(S1Mothership *obj);
extern u8 D_80121C28[];
void func_8012AB28(S1Mothership *obj);

#endif /* S1_H */
