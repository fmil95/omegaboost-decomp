#ifndef S3_H
#define S3_H

#include "overlay.h"
#include "main_syms.h"
#include "stars.h"
#include "missile.h"

/* S3.BIN globals and functions. Types are inferred from the assembly, not confirmed. */

typedef struct {
    /* 0x000 */ u8 pad0[0x28];
    /* 0x028 */ Vec3 pos;
    /* 0x034 */ u8 pad34[0x24];
    /* 0x058 */ s32 unk58[8];
    /* 0x078 */ u8 pad78[0x4C];
    /* 0x0C4 */ Shadow shadows[5];
    /* 0x204 */ u8 pad204[0x10];
    /* 0x214 */ s32 *unk214;
    /* 0x218 */ u8 pad218[0x10];
    /* 0x228 */ s32 *unk228;
    /* 0x22C */ u8 pad22C[0x28];
    /* 0x254 */ s32 unk254;
} S3Body_80127C60;

typedef struct {
    /* 0x000 */ s32 unk0;
    /* 0x004 */ u8 pad4[0x18];
    /* 0x01C */ Vec3 pos;
    /* 0x028 */ u8 pad28[0x18];
    /* 0x040 */ s32 unk40[8];
    /* 0x060 */ u8 pad60[0x4C];
    /* 0x0AC */ s32 unkAC;
    /* 0x0B0 */ u8 padB0[0x124];
    /* 0x1D4 */ Shadow shadows[6];
    /* 0x354 */ u8 pad354[0x30];
    /* 0x384 */ s32 state;
    /* 0x388 */ u8 pad388[0x18];
    /* 0x3A0 */ s32 unk3A0;
} S3Body_8012B6B4;

typedef struct {
    /* 0x000 */ u8 pad0[0x10];
    /* 0x010 */ s32 unk10;
    /* 0x014 */ u8 pad14[0x18];
    /* 0x02C */ Vec3 pos;
    /* 0x038 */ u8 pad38[0x18];
    /* 0x050 */ s32 unk50[3];
    /* 0x05C */ u8 pad5C[0x68];
    /* 0x0C4 */ Shadow shadows[2];
    /* 0x144 */ u8 pad144[0x2C];
    /* 0x170 */ s32 unk170;
    /* 0x174 */ u8 pad174[0x8];
    /* 0x17C */ s32 unk17C;
    /* 0x180 */ u32 unk180;
} S3Body_8012B2C0;

typedef struct {
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ u8 unk4;
} S3Obj_8012087C; /* size 0x5? */

typedef struct {
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ u8 unk4;
} S3Obj_80120A68; /* size 0x5? */

typedef struct {
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ u8 unk4;
} S3Obj_80120BF0; /* size 0x5? */

typedef struct {
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ u8 unk4;
} S3Obj_80121F98; /* size 0x5? */

typedef struct {
    /* 0x00 */ s16 unk0;
    /* 0x02 */ s16 unk2;
    /* 0x04 */ s16 unk4;
    /* 0x06 */ u8 pad6[0x2];
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
} S3Obj_801345DC; /* size 0x10? */

typedef struct {
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ s32 unk4;
    /* 0x08 */ void *unk8;
    /* 0x0C */ u8 padC[0x4];
    /* 0x10 */ u16 unk10;
} S3Obj_80122FF4; /* size 0x12? */

typedef struct {
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ s32 unk4;
    /* 0x08 */ void *unk8;
    /* 0x0C */ u8 padC[0x4];
    /* 0x10 */ u16 unk10;
} S3Obj_80124FB0; /* size 0x12? */

typedef struct {
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ s32 unk4;
    /* 0x08 */ void *unk8;
    /* 0x0C */ u8 padC[0x4];
    /* 0x10 */ u16 unk10;
} S3Obj_801280DC; /* size 0x12? */

typedef struct {
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ s32 unk4;
    /* 0x08 */ void *unk8;
    /* 0x0C */ u8 padC[0x4];
    /* 0x10 */ u16 unk10;
} S3Obj_80134F38; /* size 0x12? */

typedef struct {
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ s32 unk4;
    /* 0x08 */ u8 pad8[0x2C];
    /* 0x34 */ u32 unk34;
    /* 0x38 */ u32 unk38;
    /* 0x3C */ s32 unk3C;
} S3Obj_80134F38_2; /* size 0x40? */

typedef struct {
    /* 0x00 */ Vec3 accel;
    /* 0x0C */ Vec3 vel;
    /* 0x18 */ Vec3 pos;
    /* 0x24 */ s32 unk24;
    /* 0x28 */ s32 unk28;
    /* 0x2C */ s32 unk2C;
    /* 0x30 */ s32 unk30;
    /* 0x34 */ s8 unk34;
    /* 0x35 */ u8 unk35;
    /* 0x36 */ u8 unk36;
    /* 0x37 */ s8 unk37;
    /* 0x38 */ s16 unk38;
    /* 0x3A */ s16 unk3A;
    /* 0x3C */ s32 unk3C;
    /* 0x40 */ void *unk40;
    /* 0x44 */ void *unk44;
    /* 0x48 */ s32 unk48;
    /* 0x4C */ s32 unk4C;
} S3Obj_80128F74; /* size 0x50 */

typedef struct {
    /* 0x00 */ u8 pad0[0x64];
    /* 0x64 */ s32 *unk64;
} S3Obj_80124F60; /* size 0x68? */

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
    /* 0x48 */ s8 unk48;
    /* 0x49 */ u8 unk49;
    /* 0x4A */ u8 unk4A;
    /* 0x4B */ s8 unk4B;
    /* 0x4C */ s16 unk4C;
    /* 0x4E */ s16 unk4E;
    /* 0x50 */ s32 unk50;
    /* 0x54 */ s32 unk54;
    /* 0x58 */ void *unk58;
    /* 0x5C */ s32 unk5C;
    /* 0x60 */ s32 unk60;
    /* 0x64 */ s32 unk64;
} S3Obj_80123DAC; /* size 0x68 */

typedef struct {
    /* 0x00 */ u8 pad0[0x1D];
    /* 0x1D */ s8 unk1D;
    /* 0x1E */ u8 unk1E;
    /* 0x1F */ u8 pad1F[0x21];
    /* 0x40 */ s32 unk40;
    /* 0x44 */ s32 unk44;
    /* 0x48 */ s32 unk48;
    /* 0x4C */ s32 unk4C;
    /* 0x50 */ u8 pad50[0x18];
    /* 0x68 */ s32 unk68;
} S3Obj_80136BE4; /* size 0x6C? */

typedef struct {
    /* 0x00 */ u8 pad0[0x6C];
    /* 0x6C */ s32 unk6C;
} S3Obj_80123C50; /* size 0x70? */

typedef struct {
    /* 0x00 */ u8 pad0[0x6C];
    /* 0x6C */ s32 unk6C;
} S3Obj_80124F8C; /* size 0x70? */

typedef struct {
    /* 0x00 */ u8 pad0[0x6C];
    /* 0x6C */ s32 unk6C;
} S3Obj_80128E3C; /* size 0x70? */

typedef struct {
    /* 0x00 */ u8 pad0[0x70];
    /* 0x70 */ s32 unk70;
} S3Obj_801256C8; /* size 0x74? */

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
} S3Obj_80123254; /* size 0x80 */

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
    /* 0x48 */ s32 unk48;
    /* 0x4C */ s8 unk4C;
    /* 0x4D */ u8 unk4D;
    /* 0x4E */ u8 unk4E;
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
} S3Obj_80125190; /* size 0x84 */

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
    /* 0x14 */ s32 unk14;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ s8 unk1C;
    /* 0x1D */ s8 unk1D;
    /* 0x1E */ s8 unk1E;
    /* 0x1F */ s8 unk1F;
    /* 0x20 */ u8 pad20[0x8];
    /* 0x28 */ s32 unk28;
    /* 0x2C */ void *unk2C;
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
    /* 0x60 */ u8 *unk60;
    /* 0x64 */ s32 unk64;
    /* 0x68 */ void *unk68;
    /* 0x6C */ s32 unk6C;
    /* 0x70 */ u16 unk70;
    /* 0x72 */ s16 unk72;
    /* 0x74 */ void *unk74;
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
    /* 0xB8 */ u32 unkB8;
    /* 0xBC */ u32 unkBC;
    /* 0xC0 */ s32 unkC0;
    /* 0xC4 */ s32 unkC4;
    /* 0xC8 */ s32 unkC8;
    /* 0xCC */ s32 unkCC;
    /* 0xD0 */ s32 unkD0;
    /* 0xD4 */ s32 unkD4;
    /* 0xD8 */ s32 unkD8;
    /* 0xDC */ s32 unkDC;
} S3Obj_80135258; /* size 0xE0 */

typedef struct {
    /* 0x00 */ u8 pad0[0x21C];
    /* 0x21C */ s32 unk21C;
    /* 0x220 */ u8 pad220[0x10];
    /* 0x230 */ s32 unk230;
} S3Obj_801280A4; /* size 0x234? */

typedef struct {
    /* 0x00 */ u8 pad0[0x1190];
    /* 0x1190 */ s32 unk1190;
} S3Obj_801344F4; /* size 0x1194? */

extern s32 D_801206C8;
extern S3Obj_8012087C D_8012087C;
extern S3Obj_80120A68 D_80120A68;
extern S3Obj_80120BF0 D_80120BF0;
extern u8 D_80120C7C[];
extern u8 D_80120C88[];
extern u8 D_80120C90[];
extern S3Obj_80121F98 D_80121F98;
extern u8 D_80122040[];
extern u8 D_801220D0[];
extern u8 D_801221EC[];
extern u8 D_8012227C[];
extern u8 D_80122320[];
extern u8 D_801223C4[];
extern u8 D_8012248C[];
extern u8 D_80122568[];
extern u8 D_80122644[];
extern u8 D_80122720[];
extern u8 D_801227FC[];
extern u8 D_801228C4[];
extern u8 D_8012298C[];
extern u8 D_80122A54[];
extern u8 D_80122B1C[];
extern u8 D_80122C10[];
extern u8 D_80122CC8[];
extern u8 D_80122CF0[];
extern u8 D_80122CFC[];
extern S3Obj_801344F4 *D_80137880;

void func_80122F94(void);
void func_80122FF4(void *arg0, Vec3 *arg1, Vec3 *arg2);
void func_801239B8(S3Obj_80123254 *arg0);
void func_80123C50(S3Obj_80123C50 *arg0);
void func_80123C74(void *arg0, Vec3 *arg1, Vec3 *arg2);
void func_80123DAC(S3Obj_80123DAC *arg0);
void func_801241B4(S3Obj_80123DAC *arg0);
void func_80124F60(S3Obj_80124F60 *arg0);
void func_80124F8C(S3Obj_80124F8C *arg0);
void func_80124FB0(void *arg0, Vec3 *arg1, Vec3 *arg2, s32 arg3);
void func_80125190(S3Obj_80125190 *arg0);
void func_8012569C(S3Obj_80125190 *arg0);
void func_801256C8(S3Obj_801256C8 *arg0);
void func_80127C60(S3Body_80127C60 *arg0);
void func_801280A4(S3Obj_801280A4 *arg0);
void func_801280DC(void *arg0, Vec3 *arg1, Vec3 *arg2);
void func_80128BA4(S3Obj_80123254 *arg0);
void func_80128E3C(S3Obj_80128E3C *arg0);
void func_80128E60(void *arg0, Vec3 *arg1, Vec3 *arg2);
void func_80128F74(S3Obj_80128F74 *arg0);
void func_80129094(S3Obj_80128F74 *arg0);
void func_8012912C(void *arg0, Vec3 *arg1);
void func_8012AF38(void *arg0);
void func_8012B2C0(S3Body_8012B2C0 *arg0);
void func_8012B6B4(S3Body_8012B6B4 *arg0);
void func_801344F4(s32 arg0);
void func_80134564(void *arg0);
void func_801345DC(void *arg0);
void func_80134F30(void);
void func_80134F38(S3Obj_80134F38_2 *arg0, s32 arg1);
void func_80136BE4(S3Obj_80136BE4 *arg0);
void func_80136D94(Obj4C *arg0);
void func_80136EFC(Obj4C *arg0);
void func_80136F5C(Obj1C *arg0);
void func_80137060(void *arg0);
void func_801370C8(Obj1C *arg0);
void func_8013716C(void *arg0);
void func_8013729C(void *arg0);
void func_801372BC(void *arg0);
void func_8013733C(void *arg0);
void func_80137398(void *arg0);
void func_801373F4(void *arg0);
void func_80137450(void *arg0);
void func_801374AC(void *arg0);
void func_80137508(void *arg0);
void func_80137564(void *arg0);
void func_801375C0(void *arg0);
void func_8013761C(void *arg0);
void func_80137678(void *arg0);
void func_801376D4(void *arg0);
void func_801376F8(void *arg0);
void func_8013771C(void *arg0);
void func_8013773C(void *arg0);
void func_8013775C(s32 arg0, void *arg1);
extern u8 D_80122D08[];
extern u8 D_801207C4[];
extern u8 D_801207D4[];
extern const u8 D_80014DD4[];
void func_80025BC8();
void func_80039128();
void func_800729F8();
void func_800769C0();
void func_80122DC8(void *arg0);
/* shot that turns towards the player while it flies */
typedef struct {
    /* 0x00 */ Motion motion;
    /* 0x24 */ Motion spin;
    /* 0x48 */ Glow glow;
    /* 0x64 */ Trail trail;
    /* 0x78 */ s32 life;
    /* 0x7C */ s32 dead;
    /* 0x80 */ s32 aimed; /* starts out flying towards the player */
} S3Seeker; /* size 0x84 */
void func_801249D4(S3Seeker *obj);
extern u8 D_801209B4[];
typedef struct {
    /* 0x00 */ u8 pad0[0x1C];
    /* 0x1C */ Shadow shadow;
    /* 0x5C */ s32 sprite;
    /* 0x60 */ s32 *smoke;
    /* 0x64 */ u8 pad64[0x30];
    /* 0x94 */ Vec3 pos;
    /* 0xA0 */ u8 padA0[0x18];
    /* 0xB8 */ s32 rx;
    /* 0xBC */ s32 ry;
    /* 0xC0 */ s32 rz;
    /* 0xC4 */ s32 unkC4[2];
    /* 0xCC */ s32 phase;
    /* 0xD0 */ s32 unkD0[2];
    /* 0xD8 */ s32 flicker;
} S3Fighter;
void func_8013666C(S3Fighter *obj);
typedef struct {
    /* 0x000 */ u8 pad0[0x10];
    /* 0x010 */ Motion motion;
    /* 0x034 */ Motion spin;
    /* 0x058 */ u8 pad58[0x134];
    /* 0x18C */ s32 mode;
    /* 0x190 */ s32 step;
} S3Chaser;
void func_80129918(S3Chaser *obj);
typedef struct {
    /* 0x000 */ ModelAnim anim;
    /* 0x010 */ Motion motion;
    /* 0x034 */ Motion spin;
    /* 0x058 */ u8 pad58[0x20];
    /* 0x078 */ Vec3 muzzles[2];
    /* 0x090 */ u8 pad90[0xE8];
    /* 0x178 */ s32 node[5];
    /* 0x18C */ s32 mode;
    /* 0x190 */ s32 step;
    /* 0x194 */ s32 timer;
} S3Gunner;
void func_80129DB0(S3Gunner *obj);
typedef struct {
    /* 0x00 */ u8 pad0[0x7C];
    /* 0x7C */ Motion motion;
    /* 0xA0 */ Motion spin;
    /* 0xC4 */ u8 padC4[0xC];
    /* 0xD0 */ s32 step;
    /* 0xD4 */ s32 timer;
} S3Wreck;
void func_80136088(S3Wreck *obj);
typedef struct {
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ Vec3 *places; /* one for each raider */
    /* 0x08 */ u8 pad8[0x4];
    /* 0x0C */ s32 alive;
    /* 0x10 */ u8 pad10[0x14];
    /* 0x24 */ s32 orders; /* 1 shoot, 2 spin, 4 one missile, 8 missiles */
    /* 0x28 */ u8 pad28[0xC];
    /* 0x34 */ Vec3 angle;
} S3Squad;

typedef struct {
    /* 0x00 */ Glow glow;
    /* 0x1C */ Lock lock;
    /* 0x5C */ u8 pad5C[0x4];
    /* 0x60 */ Trail trail;
    /* 0x74 */ S3Squad *squad;
    /* 0x78 */ s32 index;
    /* 0x7C */ Motion motion;
    /* 0xA0 */ Motion spin;
    /* 0xC4 */ s32 health;
    /* 0xC8 */ s32 hasFired;
    /* 0xCC */ s32 mode;
    /* 0xD0 */ s32 step;
    /* 0xD4 */ s32 timer;
    /* 0xD8 */ s32 phase;
    /* 0xDC */ s32 hasPassed;
} S3Raider;
void func_80135258(S3Raider *obj);
extern u8 D_80121FA0[];
extern u8 D_80121FB4[];

typedef struct {
    /* 0x00 */ s32 model;
    /* 0x04 */ void *owner;
    /* 0x08 */ Vec3 width; /* a spring: z is the width */
    /* 0x14 */ s32 index;
    /* 0x18 */ s32 health;
    /* 0x1C */ s32 broken;
    /* 0x20 */ s32 state;
    /* 0x24 */ s32 timer;
    /* 0x28 */ s32 wait;
    /* 0x2C */ s32 step; /* frame of the opening: 8 = open */
} S3BeamGun; /* size 0x30 */

typedef struct {
    /* 0x00 */ s32 model;
    /* 0x04 */ void *owner;
    /* 0x08 */ s32 index;
    /* 0x0C */ s32 health;
    /* 0x10 */ s32 broken;
    /* 0x14 */ s32 state;
    /* 0x18 */ s32 timer;
    /* 0x1C */ s32 wait;
    /* 0x20 */ Vec3 glow; /* a spring: z is the size */
} S3Core; /* size 0x2C */

/* one of the two engines of the carrier */
typedef struct {
    /* 0x000 */ u8 anim[0x10];
    /* 0x010 */ s32 model;
    /* 0x014 */ Motion motion;
    /* 0x038 */ Motion spin;
    /* 0x05C */ Vec3 points[4]; /* two for the glows, two for the locks */
    /* 0x08C */ Glow glows[2];
    /* 0x0C4 */ Lock locks[2];
    /* 0x144 */ Matrix matrix;
    /* 0x164 */ Vec3 *mount;
    /* 0x168 */ Vec3 *angle;
    /* 0x16C */ void *owner;
    /* 0x170 */ s32 damage; /* 0 = working */
    /* 0x174 */ s32 damageTimer;
    /* 0x178 */ s32 wait;
    /* 0x17C */ s32 state;
    /* 0x180 */ s32 unk180;
    /* 0x184 */ s32 health;
    /* 0x188 */ s32 broken;
} S3Engine; /* size 0x18C */

typedef struct {
    /* 0x000 */ s32 model;
    /* 0x004 */ Motion motion;
    /* 0x028 */ Motion spin;
    /* 0x04C */ Vec3 points[14]; /* eight for the glows, six for the locks */
    /* 0x0F4 */ Glow glows[8];
    /* 0x1D4 */ Lock locks[6];
    /* 0x354 */ Matrix matrix;
    /* 0x374 */ Vec3 *mount;
    /* 0x378 */ Vec3 *angle;
    /* 0x37C */ void *owner;
    /* 0x380 */ s32 isRight;
    /* 0x384 */ s32 state;
    /* 0x388 */ s32 timer;
    /* 0x38C */ s32 wait;
    /* 0x390 */ s32 health;
    /* 0x394 */ s32 broken;
    /* 0x398 */ Vec3 recoil; /* a spring */
} S3Arm; /* size 0x3A4 */

/* a mark on the radar */
typedef struct {
    /* 0x0 */ u8 pad0[0x8];
    /* 0x8 */ s16 unk8;
    /* 0xA */ u8 padA[0x6];
} S3Mark; /* size 0x10 */
typedef struct {
    /* 0x0000 */ Vec3 hull[30]; /* where it can explode */
    /* 0x0168 */ Vec3 points[13];
    /* 0x0204 */ Vec3 ports[26]; /* where the missiles come out */
    /* 0x033C */ Vec3 mounts[7]; /* engines, arms and radar marks */
    /* 0x0390 */ Vec3 ends[8];
    /* 0x03F0 */ Glow glows[30];
    /* 0x0738 */ Lock locks[39];
    /* 0x10F8 */ S3Mark marks[3];
    /* 0x1128 */ Motion motion;
    /* 0x114C */ Motion spin;
    /* 0x1170 */ s32 matrix[8];
    /* 0x1190 */ s32 health;
    /* 0x1194 */ s32 unk1194;
    /* 0x1198 */ s32 mode;
    /* 0x119C */ s32 step;
    /* 0x11A0 */ s32 timer;
    /* 0x11A4 */ s32 elapsed;
    /* 0x11A8 */ s32 nearTime;
    /* 0x11AC */ s32 startHealth;
    /* 0x11B0 */ s32 voice;
    /* 0x11B4 */ s32 voiceTime;
    /* 0x11B8 */ s32 visible;
    /* 0x11BC */ S3Engine engines[2];
    /* 0x14D4 */ S3Arm arms[2]; /* left and right */
    /* 0x1C1C */ S3BeamGun beams[4];
    /* 0x1CDC */ S3Core cores[3];
} S3Carrier;
void func_801310FC(S3Carrier *obj);
void func_80132124(S3Carrier *obj);
void func_80133F1C(S3Carrier *obj);
extern u8 D_80121DD8[];
typedef struct {
    /* 0x000 */ u8 pad0[0x10];
    /* 0x010 */ Motion motion;
    /* 0x034 */ Motion spin;
    /* 0x058 */ u8 pad58[0x138];
    /* 0x190 */ s32 step;
    /* 0x194 */ s32 timer;
} S3Falling;
void func_8012A8B4(S3Falling *obj);
extern u8 D_80120D24[];
typedef struct {
    u8 pad0[4];
    u8 shift;
} S3TrailDef;

typedef struct {
    s16 handle;
    s16 unk2;
} S3Sound;

/* object which hunts the player */
typedef struct {
    /* 0x000 */ ModelAnim anim;
    /* 0x010 */ Motion motion;
    /* 0x034 */ Motion spin;
    /* 0x058 */ Matrix matrix;
    /* 0x078 */ Vec3 points[4]; /* two muzzles and two launchers */
    /* 0x0A8 */ Glow glow;
    /* 0x0C4 */ Lock locks[5];
    /* 0x204 */ u8 node[0x10];
    /* 0x214 */ Trail trails[2];
    /* 0x23C */ s32 health;
    /* 0x240 */ s32 stunTime; /* frames left of the animation that plays when the player is close */
    /* 0x244 */ s32 mode;
    /* 0x248 */ s32 step;
    /* 0x24C */ s32 timer;
    /* 0x250 */ s32 side; /* launcher which fired last */
    /* 0x254 */ S3Sound sound;
    /* 0x258 */ s32 unk258;
    /* 0x25C */ s32 unk25C;
} S3Flyer; /* size 0x260 */
void func_801256EC(void *arg0, Vec3 *pos);
extern S3TrailDef D_80120B08;
extern SVec4 D_80120B10[2];
void func_80124534(void *arg0, Vec3 *pos);
typedef struct {
    /* 0x0 */ Vec3 center;
    /* 0xC */ Star stars[0x20];
} StarField;
void func_801346E0(StarField *field);
/* the scratchpad while the stars are drawn; one word less than in the briefings */
typedef struct {
    /* 0x00 */ Vec3 center;
    /* 0x0C */ SVECTOR moved;
    /* 0x14 */ SVECTOR point;
    /* 0x1C */ s32 shift;
    /* 0x20 */ s32 size;
    /* 0x24 */ s32 limit;
    /* 0x28 */ DVECTOR screen;
    /* 0x2C */ DVECTOR last;
    /* 0x30 */ s32 width;
    /* 0x34 */ s32 height;
} SmallStarScratch;
#define SMALL_STAR_SCRATCH ((SmallStarScratch *) 0x1F800000)
#define SMALL_STAR_SIZE (((Vec3 *) 0x1F800020)->x)
#define SMALL_STAR_LIMIT (((Vec3 *) 0x1F800024)->x)
#define SMALL_STAR_WIDTH (((Vec3 *) 0x1F800030)->x)
#define SMALL_STAR_HEIGHT (((Vec3 *) 0x1F800034)->x)
extern StarColors D_80121EEC;
void func_80123254(Missile *obj);
void func_8012832C(Missile *obj);
typedef struct {
    /* 0x000 */ ModelAnim anim;
    /* 0x010 */ Motion motion;
    /* 0x034 */ Motion spin;
    /* 0x058 */ Matrix matrix;
    /* 0x078 */ Vec3 points[3];
    /* 0x09C */ Glow glow;
    /* 0x0B8 */ Lock locks[3];
    /* 0x178 */ u8 node[0x10];
    /* 0x188 */ s32 health;
    /* 0x18C */ s32 mode;
    /* 0x190 */ s32 step;
    /* 0x194 */ s32 timer;
    /* 0x198 */ u8 pad198[0x8];
} S3Lancer; /* size 0x1A0 */
void func_8012935C(S3Lancer *obj);
extern u8 D_80120D1C[];
void func_801327E0(S3Carrier *obj);
void func_80131530(S3Carrier *obj);
void func_8013333C(S3Carrier *obj);
extern u8 D_80121C24[];
extern u8 D_80121E2C[];
extern u8 D_80121E44[];
void func_80127588(S3Flyer *obj);
extern u8 D_80120B20[];
extern u8 D_80120B34[];
void func_8005EFC0();
void func_8012A34C(S3Gunner *obj);
void func_80136C48(void *arg0, Vec3 *arg1, Vec3 *arg2, s16 arg3);
void func_801357F0(S3Raider *obj);
void func_80126720(S3Flyer *obj);
void func_80126D14(S3Flyer *obj);
void func_80125C88(S3Flyer *obj);
/* scratchpad: where the sine table is */
typedef struct {
    s16 *sine;
} S3SineTable;
void func_8012B9D0(void *arg0);
extern s32 D_80121720[];
extern u8 D_80121834[];
extern u8 D_80121AD4[];
extern s32 D_80121C38[];
extern s32 D_80121C90[];
extern u8 D_80121CB0[];
extern u8 D_80121D20[];
extern u8 D_80121D90[];
extern s32 D_801377C8[][10];
extern s32 D_80137868[][2];
extern u8 D_80121DF0[];
void func_8006730C();
void func_80065954();
void func_80079BD0();
void func_8012C73C(S3Carrier *obj);
extern u8 D_80121C0C[];
void func_8012DCEC(S3Carrier *obj);
extern u8 D_80121C40[];
extern u8 D_80121C60[];
extern u8 D_80121C70[];
extern u8 D_80121DC0[];

#endif /* S3_H */
