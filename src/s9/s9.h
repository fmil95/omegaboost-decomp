#ifndef S9_H
#define S9_H

#include "overlay.h"
#include "main_syms.h"
#include "sprites.h"

/* S9.BIN globals and functions. Types are inferred from the assembly, not confirmed. */

typedef struct
{
    u8 pad0[0x64];
    s16 unk64;
    u8 pad66[0x56];
} S9Part; /* size 0xBC */

typedef struct
{
    u16 unk0;
    u16 partCount;
} S9ModelDef;

typedef struct
{
    S9ModelDef *def;
    s32 unk4;
    S9Part *parts;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
} S9Obj_80125204; /* size 0x20 */

typedef struct
{
    /* 0x00 */ Motion motion;
    /* 0x24 */ Motion spin;
    /* 0x48 */ Trail trail;
    /* 0x5C */ Glow glow;
    /* 0x78 */ s32 exploded;
    /* 0x7C */ s32 coast; /* time without thrust */
    /* 0x80 */ s32 homing;
} S9Missile; /* size 0x84 */

typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ Vec3 speed;
    /* 0x18 */ Vec3 pos;
    /* 0x24 */ s16 unk24;
    /* 0x26 */ s16 unk26;
    /* 0x28 */ s16 unk28;
    /* 0x2C */ s32 timer;
    /* 0x30 */ Glow glow;
} S9Body_80127CFC;

typedef struct
{
    /* 0x00 */ s32 modelA;
    /* 0x04 */ s32 modelB;
    /* 0x08 */ Vec3 *pos;
} S9Part_801366CC;
typedef struct
{
    /* 0x00 */ S9Part_801366CC parts[6];
    /* 0x48 */ s32 state;
    /* 0x4C */ s32 timer;
    /* 0x50 */ s32 isOpening;
    /* 0x54 */ s32 speed;
    /* 0x58 */ s32 isTimeUp;
    /* 0x5C */ s32 showTime;
    /* 0x60 */ s32 timeLeft;
    /* 0x64 */ s32 tick;
    /* 0x68 */ s32 voice;
} S9Body_801366CC;

typedef struct
{
    /* 0x00 */ Vec3 unk0;
    /* 0x0C */ Vec3 unkC;
    /* 0x18 */ Vec3 pos;
} TrailNode;
typedef struct
{
    /* 0x000 */ TrailNode nodes[16];
    /* 0x240 */ Vec3 *target;
    /* 0x244 */ s32 count;
    /* 0x248 */ s32 unk248;
    /* 0x24C */ s32 unk24C;
    /* 0x250 */ s32 unk250;
} NodeTrail;

typedef struct
{
    /* 0x00 */ u8 pad0[8];
    /* 0x08 */ u16 count;
    /* 0x0A */ u8 padA[6];
    /* 0x10 */ u8 data[1];
} S9ShapeHeader;
typedef struct
{
    /* 0x0 */ S9ShapeHeader *header;
    /* 0x4 */ s32 unk4;
    /* 0x8 */ Vec3 *points;
} S9Shape;
typedef struct
{
    /* 0x00 */ s32 x;
    /* 0x04 */ s32 y;
    /* 0x08 */ SVec4 speed;
    /* 0x10 */ s32 z;
    /* 0x14 */ s32 spinX;
    /* 0x18 */ s32 spinY;
    /* 0x1C */ s32 unk1C;
    /* 0x20 */ s32 unk20;
} S9Piece;
typedef struct
{
    /* 0x00 */ s32 count;
    /* 0x04 */ Vec3 pos;
    /* 0x10 */ Vec3 unk10;
    /* 0x1C */ u8 *data;
    /* 0x20 */ S9Piece *pieces;
    /* 0x24 */ s32 unk24;
    /* 0x28 */ s32 unk28;
} S9Body_80124768;

typedef struct
{
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ u8 unk4;
} S9Obj_801204D4; /* size 0x5? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ u8 unk4;
} S9Obj_80120788; /* size 0x5? */

typedef struct
{
    /* 0x00 */ u32 unk0;
    /* 0x04 */ u32 unk4;
} S9Obj_801280CC; /* size 0x8? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x8];
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
} S9Obj_80127A28; /* size 0x10? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ s32 unk4;
    /* 0x08 */ void *unk8;
    /* 0x0C */ u8 padC[0x4];
    /* 0x10 */ u16 unk10;
} S9Obj_80126168; /* size 0x12? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ s32 unk4;
    /* 0x08 */ void *unk8;
    /* 0x0C */ u8 padC[0x4];
    /* 0x10 */ u16 unk10;
} S9Obj_80127880; /* size 0x12? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x20];
    /* 0x20 */ s32 unk20;
} S9Obj_801251E0; /* size 0x24? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x2C];
    /* 0x2C */ s32 unk2C;
} S9Obj_80127CD8; /* size 0x30? */

typedef struct
{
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
    /* 0x40 */ s32 unk40;
    /* 0x44 */ void *unk44;
    /* 0x48 */ s32 unk48;
    /* 0x4C */ s32 unk4C;
    /* 0x50 */ s32 unk50;
} S9Obj_8012821C; /* size 0x54 */

typedef struct
{
    /* 0x00 */ u8 pad0[0x50];
    /* 0x50 */ s32 unk50;
    /* 0x54 */ s32 unk54;
    /* 0x58 */ s32 unk58;
} S9Obj_801374A4; /* size 0x5C? */

typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ s32 unk1C;
    /* 0x20 */ s32 unk20;
    /* 0x24 */ s32 *unk24;
    /* 0x28 */ s32 unk28;
    /* 0x2C */ void *unk2C;
    /* 0x30 */ s32 unk30;
    /* 0x34 */ u16 unk34;
    /* 0x36 */ s16 unk36;
    /* 0x38 */ s8 unk38;
    /* 0x39 */ u8 unk39;
    /* 0x3A */ u8 unk3A;
    /* 0x3B */ s8 unk3B;
    /* 0x3C */ s16 unk3C;
    /* 0x3E */ s16 unk3E;
    /* 0x40 */ s32 unk40;
    /* 0x44 */ s32 unk44;
    /* 0x48 */ void *unk48;
    /* 0x4C */ s32 unk4C;
    /* 0x50 */ s32 unk50;
    /* 0x54 */ s32 unk54;
    /* 0x58 */ s32 unk58;
} S9Obj_80127A28_2; /* size 0x5C */

typedef struct
{
    /* 0x00 */ u8 pad0[0x24];
    /* 0x24 */ s32 unk24;
    /* 0x28 */ s32 unk28;
    /* 0x2C */ u8 pad2C[0x4];
    /* 0x30 */ s32 unk30;
    /* 0x34 */ s32 unk34;
    /* 0x38 */ u8 pad38[0x4];
    /* 0x3C */ s32 unk3C;
    /* 0x40 */ s32 unk40;
    /* 0x44 */ u8 pad44[0x14];
    /* 0x58 */ s32 unk58;
    /* 0x5C */ s32 unk5C;
    /* 0x60 */ s32 unk60;
    /* 0x64 */ u8 pad64[0x4];
    /* 0x68 */ s32 unk68;
} S9Obj_80137508; /* size 0x6C? */

typedef struct
{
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
    /* 0x48 */ s32 *unk48;
    /* 0x4C */ s32 unk4C;
    /* 0x50 */ void *unk50;
    /* 0x54 */ s32 unk54;
    /* 0x58 */ u16 unk58;
    /* 0x5A */ s16 unk5A;
    /* 0x5C */ s32 unk5C;
    /* 0x60 */ s32 unk60;
    /* 0x64 */ s32 unk64;
    /* 0x68 */ s32 unk68;
} S9Obj_80126358; /* size 0x6C */

typedef struct
{
    /* 0x00 */ u8 pad0[0x48];
    /* 0x48 */ s32 *unk48;
    /* 0x4C */ u8 pad4C[0x2C];
    /* 0x78 */ s32 unk78;
} S9Obj_8012780C; /* size 0x7C? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x7A];
    /* 0x7A */ u8 unk7A;
    /* 0x7B */ u8 pad7B[0x79];
    /* 0xF4 */ s32 unkF4;
    /* 0xF8 */ u8 padF8[0x14];
    /* 0x10C */ s32 unk10C;
} S9Obj_8012D0B0; /* size 0x110? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x7A];
    /* 0x7A */ u8 unk7A;
    /* 0x7B */ u8 pad7B[0x79];
    /* 0xF4 */ s32 unkF4;
    /* 0xF8 */ u8 padF8[0x14];
    /* 0x10C */ s32 unk10C;
} S9Obj_8012D0B0_2; /* size 0x110? */

typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ s32 unk1C;
    /* 0x20 */ s32 unk20;
    /* 0x24 */ Vec3 *unk24;
    /* 0x28 */ u8 pad28[0x24];
    /* 0x4C */ Vec3 *unk4C;
    /* 0x50 */ u8 pad50[0x1];
    /* 0x51 */ u8 unk51;
    /* 0x52 */ u8 pad52[0x1B];
    /* 0x6D */ u8 unk6D;
    /* 0x6E */ u8 pad6E[0x56];
    /* 0xC4 */ s32 unkC4;
    /* 0xC8 */ u8 padC8[0x258];
    /* 0x320 */ s32 unk320;
    /* 0x324 */ s32 unk324;
} S9Obj_8012C394; /* size 0x328? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ s32 unk1C;
    /* 0x20 */ s32 unk20;
    /* 0x24 */ s32 unk24;
    /* 0x28 */ Vec3 *unk28;
    /* 0x2C */ u8 pad2C[0x24];
    /* 0x50 */ Vec3 *unk50;
    /* 0x54 */ u8 pad54[0x74];
    /* 0xC8 */ s32 unkC8;
    /* 0xCC */ u8 padCC[0x258];
    /* 0x324 */ s32 unk324;
    /* 0x328 */ s32 unk328;
} S9Obj_8012B4EC; /* size 0x32C? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ s32 unk1C;
    /* 0x20 */ s32 unk20;
    /* 0x24 */ s32 unk24;
    /* 0x28 */ Vec3 *unk28;
    /* 0x2C */ u8 pad2C[0x24];
    /* 0x50 */ Vec3 *unk50;
    /* 0x54 */ u8 pad54[0x6C];
    /* 0xC0 */ void *unkC0;
    /* 0xC4 */ u8 padC4[0x4];
    /* 0xC8 */ s32 unkC8;
    /* 0xCC */ u8 padCC[0xC];
    /* 0xD8 */ s32 unkD8;
    /* 0xDC */ u8 padDC[0x4];
    /* 0xE0 */ Vec3 *unkE0;
    /* 0xE4 */ u8 padE4[0x24C];
    /* 0x330 */ s32 unk330;
    /* 0x334 */ s32 unk334;
} S9Obj_80129678; /* size 0x338? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x24];
    /* 0x24 */ Vec3 *unk24;
    /* 0x28 */ u8 pad28[0x30];
    /* 0x58 */ Vec3 *unk58;
    /* 0x5C */ u8 pad5C[0xA0];
    /* 0xFC */ s32 unkFC;
    /* 0x100 */ u8 pad100[0x4];
    /* 0x104 */ s32 unk104;
    /* 0x108 */ u8 pad108[0x264];
    /* 0x36C */ s32 unk36C;
    /* 0x370 */ s32 unk370;
} S9Obj_8012A5F0; /* size 0x374? */

typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ u8 pad4[0x33C];
    /* 0x340 */ s32 unk340;
    /* 0x344 */ u8 pad344[0x8];
    /* 0x34C */ s32 unk34C;
    /* 0x350 */ s32 unk350;
    /* 0x354 */ u8 pad354[0x24];
    /* 0x378 */ s32 unk378;
    /* 0x37C */ u8 pad37C[0x6E];
    /* 0x3EA */ u8 unk3EA;
    /* 0x3EB */ u8 pad3EB[0x4D];
    /* 0x438 */ s32 unk438;
    /* 0x43C */ u8 pad43C[0x10];
    /* 0x44C */ s32 unk44C;
    /* 0x450 */ u8 pad450[0x338];
    /* 0x788 */ s32 unk788;
    /* 0x78C */ u8 pad78C[0x4];
    /* 0x790 */ s32 unk790;
    /* 0x794 */ u8 pad794[0x28];
    /* 0x7BC */ s32 unk7BC;
    /* 0x7C0 */ u8 pad7C0[0x340];
    /* 0xB00 */ s32 unkB00;
    /* 0xB04 */ u8 padB04[0x4];
    /* 0xB08 */ s32 unkB08;
    /* 0xB0C */ u8 padB0C[0x28];
    /* 0xB34 */ s32 unkB34;
    /* 0xB38 */ u8 padB38[0x268];
    /* 0xDA0 */ s32 unkDA0;
    /* 0xDA4 */ u8 padDA4[0x6E];
    /* 0xE12 */ u8 unkE12;
    /* 0xE13 */ u8 padE13[0x4D];
    /* 0xE60 */ s32 unkE60;
    /* 0xE64 */ u8 padE64[0x10];
    /* 0xE74 */ s32 unkE74;
} S9Obj_8012D0B0_3; /* size 0xE78? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x350];
    /* 0x350 */ s32 unk350;
    /* 0x354 */ u8 pad354[0x4];
    /* 0x358 */ s32 unk358;
    /* 0x35C */ s32 unk35C;
    /* 0x360 */ u8 pad360[0x109C];
    /* 0x13FC */ s32 unk13FC;
    /* 0x1400 */ s32 unk1400;
} S9Obj_80130654; /* size 0x1404? */

extern s32 D_80120088;
extern u8 D_80120378[];
extern u8 D_80120398[];
extern S9Obj_801204D4 D_801204D4;
extern u8 D_801206BC[];
extern S9Obj_80120788 D_80120788;
extern u8 D_80120790[];
extern u8 D_8012082C[];
extern u8 D_80120838[];
extern u8 D_80120840[];
extern u8 D_801208CC[];
extern u8 D_80121388[];
extern u8 D_80121420[];
extern u8 D_80124368[];
extern Vec3 D_801243A0;
extern u8 D_801243AC[];
extern Vec3 D_801244C8[];
extern S9Obj_8012D0B0_3 *D_801375C8;
extern S9Obj_80137508 *D_801375CC;

void func_80124708(void);
void func_80124768(void *arg0, S9Shape *shape, Vec3 *pos, Vec3 *arg3, s32 arg4);
void func_801251E0(S9Obj_801251E0 *arg0);
void func_80125B18(void *arg0, void *arg1);
void func_80125BD4(void *arg0);
void func_80125BF8(void *arg0);
void func_80126168(void *arg0, Vec3 *arg1);
void func_80126890(S9Obj_80126358 *arg0);
void func_80126D98(void *arg0);
void func_80126E30(void);
void func_80126E68(void *arg0, Vec3 *arg1, s32 *arg2);
void func_8012780C(S9Obj_8012780C *arg0);
void func_80127880(void *arg0, Vec3 *arg1, Vec3 *arg2);
void func_80127A28(S9Obj_80127A28_2 *arg0);
void func_80127CAC(S9Obj_80127A28_2 *arg0);
void func_80127CD8(S9Obj_80127CD8 *arg0);
void func_80127CFC(void *arg0, Vec3 *arg1, s32 *arg2);
void func_80127E54(S9Body_80127CFC *arg0);
void func_80128064(s32 arg0);
void func_801280CC(void *arg0, Vec3 *arg1, S9Obj_801280CC *arg2);
void func_8012821C(S9Obj_8012821C *arg0);
void func_8012848C(s32 arg0);
void func_801284C0(NodeTrail *arg0, Vec3 *from, Vec3 *to);
void func_80129678(S9Obj_80129678 *arg0);
void func_8012A5F0(S9Obj_8012A5F0 *arg0);
void func_8012B4EC(S9Obj_8012B4EC *arg0);
void func_8012C394(S9Obj_8012C394 *arg0);
void func_8012D0B0(s32 arg0);
void func_80130654(S9Obj_80130654 *arg0);
s32 func_8013497C(void);
void func_8013499C(s32 arg0);
void func_80134A0C(void *arg0);
void func_80134A2C(void *arg0);
void func_80134A4C(void *arg0);
void func_80134A6C(void *arg0);
void func_801366CC(void *arg0);
void func_801374A4(void *arg0);
void func_80137508(void);
void func_80137558(void);
extern u8 D_80121648[];
extern u8 D_801200DC[];
extern const u8 D_80014DD4[];
void func_80039128();
void func_800769C0();
void func_80124528(void *arg0);
typedef struct
{
    /* 0x00 */ Motion motion;
    /* 0x24 */ Motion spin;
    /* 0x48 */ u8 pad48[0x18];
    /* 0x60 */ HitBox box;
    /* 0x7C */ Lock lock;
} S9Slot; /* size 0xBC */
typedef struct
{
    /* 0x00 */ u8 pad0[2];
    /* 0x02 */ u16 count;
} S9SlotSet;

/* hangs from one of the slots of the boss and pulls it around */
typedef struct
{
    /* 0x00 */ Vec3 pos;
    /* 0x0C */ S9SlotSet *set;
    /* 0x10 */ s32 slot;
    /* 0x14 */ S9Slot *slots;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ u8 node[0x10];
    /* 0x2C */ s32 unk2C;
    /* 0x30 */ s32 unk30;
    /* 0x34 */ s32 step;
    /* 0x38 */ union
    {
        s32 swingX;
        s32 timer;
    } u;
    /* 0x3C */ s32 swingY;
    /* 0x40 */ s32 delay;
    /* 0x44 */ s32 unk44;
    /* 0x48 */ s32 health;
    /* 0x4C */ s32 mode;
    /* 0x50 */ s32 voice;
    /* 0x54 */ Vec3 color[3]; /* a spring for each of red, green and blue */
} S9SlotMark; /* size 0x78 */
extern FlatSprite D_80124420;
void func_801361B4(S9SlotMark *obj);
void func_801365D8(S9SlotMark *obj);
/* entry of the list of targets of the main program */
typedef struct
{
    /* 0x0 */ s32 unk0;
    /* 0x4 */ s32 unk4;
    /* 0x8 */ s16 unk8;
    /* 0xA */ s16 unkA;
    /* 0xC */ s32 unkC;
} S9Node; /* size 0x10 */

typedef struct
{
    /* 0x000 */ Motion motion;
    /* 0x024 */ Vec3 *target;
    /* 0x028 */ Vec3 muzzle;
    /* 0x034 */ Motion spin;
    /* 0x058 */ Vec3 *aim;
    /* 0x05C */ u8 pad5C[0x5C];
    /* 0x0B8 */ Matrix matrix;
    /* 0x0D8 */ u8 padD8[0x8];
    /* 0x0E0 */ s32 isLeft;
    /* 0x0E4 */ S9Node node;
    /* 0x0F4 */ s32 model;
    /* 0x0F8 */ s32 mode;
    /* 0x0FC */ s32 step;
    /* 0x100 */ s32 timer;
    /* 0x104 */ u8 pad104[0x8];
    /* 0x10C */ s32 delay;
    /* 0x110 */ u8 pad110[0x10];
    /* 0x120 */ NodeTrail trail;
    /* 0x374 */ s32 part;
} S9Lead;
void func_8012AFE8(S9Lead *obj);
typedef struct
{
    /* 0x000 */ Motion motion;
    /* 0x024 */ Vec3 *target;
    /* 0x028 */ Motion spin;
    /* 0x04C */ Vec3 *aim;
    /* 0x050 */ u8 pad50[0x6C];
    /* 0x0BC */ s32 model;
    /* 0x0C0 */ s32 mode;
    /* 0x0C4 */ s32 step;
    /* 0x0C8 */ u8 padC8[0x25C];
    /* 0x324 */ s32 moving;
    /* 0x328 */ s32 part;
} S9Wing;
void func_8012CB94(S9Wing *obj);

/* the same layout with the motion moved by one word */
typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ Motion motion;
    /* 0x28 */ Vec3 *target;
    /* 0x2C */ Motion spin;
} S9Body;

typedef struct
{
    /* 0x00 */ u8 pad0[0x6C];
    /* 0x6C */ Lock lock;
} S9Lockable;
typedef struct
{
    /* 0x000 */ s32 unk0;
    /* 0x004 */ Motion motion;
    /* 0x028 */ Vec3 *target;
    /* 0x02C */ Motion spin;
    /* 0x050 */ Vec3 *aim;
    /* 0x054 */ u8 pad54[0x5C];
    /* 0x0B0 */ S9Node node;
    /* 0x0C0 */ s32 model;
    /* 0x0C4 */ s32 mode;
    /* 0x0C8 */ s32 step;
    /* 0x0CC */ s32 timer;
    /* 0x0D0 */ s32 unkD0;
    /* 0x0D4 */ s32 delay;
    /* 0x0D8 */ u8 padD8[0x8];
    /* 0x0E0 */ s32 part;
    /* 0x0E4 */ NodeTrail trail;
} S9Pod;
void func_8012A0E4(S9Pod *obj);
typedef struct
{
    /* 0x000 */ s32 unk0;
    /* 0x004 */ Motion motion;
    /* 0x028 */ Vec3 *target;
    /* 0x02C */ Motion spin;
    /* 0x050 */ Vec3 *aim;
    /* 0x054 */ u8 pad54[0x5C];
    /* 0x0B0 */ S9Node node;
    /* 0x0C0 */ s32 model;
    /* 0x0C4 */ s32 mode;
    /* 0x0C8 */ s32 step;
    /* 0x0CC */ s32 timer;
    /* 0x0D0 */ s32 unkD0;
    /* 0x0D4 */ s32 delay;
    /* 0x0D8 */ NodeTrail trail;
    /* 0x32C */ s32 part;
} S9Arm;
void func_8012BE88(S9Arm *obj);
/* gun of the gunship; it hangs from a chain that ends at a point of the ship */
typedef struct
{
    /* 0x000 */ s32 model;
    /* 0x004 */ Motion motion;
    /* 0x028 */ Vec3 *spot;
    /* 0x02C */ Motion spin;
    /* 0x050 */ Vec3 *angle;
    /* 0x054 */ Glow glow;
    /* 0x070 */ Lock lock;
    /* 0x0B0 */ S9Node node;
    /* 0x0C0 */ void *owner;
    /* 0x0C4 */ s32 mode;
    /* 0x0C8 */ s32 step;
    /* 0x0CC */ s32 timer;
    /* 0x0D0 */ s32 unkD0;
    /* 0x0D4 */ s32 health;
    /* 0x0D8 */ s32 frame;
    /* 0x0DC */ s32 delay;
    /* 0x0E0 */ Vec3 *target;
    /* 0x0E4 */ NodeTrail trail;
} S9Gun; /* size 0x338 */
/* one of the two beams of the gunship */
typedef struct
{
    /* 0x000 */ Motion motion;
    /* 0x024 */ Vec3 *spot;
    /* 0x028 */ Vec3 muzzle;
    /* 0x034 */ Motion spin;
    /* 0x058 */ Vec3 *angle;
    /* 0x05C */ Glow glow;
    /* 0x078 */ Lock lock;
    /* 0x0B8 */ Matrix matrix;
    /* 0x0D8 */ s32 model;
    /* 0x0DC */ void *offsets;
    /* 0x0E0 */ s32 isLeft;
    /* 0x0E4 */ S9Node node;
    /* 0x0F4 */ void *owner;
    /* 0x0F8 */ s32 mode;
    /* 0x0FC */ s32 step;
    /* 0x100 */ s32 timer;
    /* 0x104 */ s32 delay;
    /* 0x108 */ s32 unk108;
    /* 0x10C */ s32 health;
    /* 0x110 */ s32 color;
    /* 0x114 */ Vec3 flame; /* spring: its z is the size */
    /* 0x120 */ NodeTrail trail;
    /* 0x374 */ Vec3 *target;
} S9Beam; /* size 0x378 */
/* gun at the back of the gunship */
typedef struct
{
    /* 0x000 */ s32 model;
    /* 0x004 */ Motion motion;
    /* 0x028 */ Vec3 *spot;
    /* 0x02C */ Motion spin;
    /* 0x050 */ Vec3 *angle;
    /* 0x054 */ Glow glow;
    /* 0x070 */ Lock lock;
    /* 0x0B0 */ S9Node node;
    /* 0x0C0 */ void *owner;
    /* 0x0C4 */ s32 mode;
    /* 0x0C8 */ s32 step;
    /* 0x0CC */ s32 timer;
    /* 0x0D0 */ s32 unkD0;
    /* 0x0D4 */ s32 health;
    /* 0x0D8 */ NodeTrail trail;
    /* 0x32C */ Vec3 *target;
} S9RearGun; /* size 0x330 */
/* hatch of the gunship */
typedef struct
{
    /* 0x000 */ Motion motion;
    /* 0x024 */ Vec3 *spot;
    /* 0x028 */ Motion spin;
    /* 0x04C */ Vec3 *angle;
    /* 0x050 */ Glow glow;
    /* 0x06C */ Lock lock;
    /* 0x0AC */ S9Node node;
    /* 0x0BC */ void *owner;
    /* 0x0C0 */ s32 mode;
    /* 0x0C4 */ s32 step;
    /* 0x0C8 */ s32 timer;
    /* 0x0CC */ s32 unkCC;
    /* 0x0D0 */ s32 health;
    /* 0x0D4 */ NodeTrail trail;
    /* 0x328 */ Vec3 *target;
} S9Hatch; /* size 0x32C */
typedef struct
{
    /* 0x000 */ s32 model;
    /* 0x004 */ Motion motion;
    /* 0x028 */ Vec3 home;
    /* 0x034 */ Motion spin;
    /* 0x058 */ Matrix matrix;
    /* 0x078 */ Vec3 points[13];
    /* 0x114 */ Glow glow;
    /* 0x130 */ Lock locks[8];
    /* 0x330 */ S9Node node;
    /* 0x340 */ s32 health;
    /* 0x344 */ s32 unk344;
    /* 0x348 */ s32 isVisible;
    /* 0x34C */ s32 unk34C;
    /* 0x350 */ s32 mode;
    /* 0x354 */ s32 isSecond;
    /* 0x358 */ s32 step;
    /* 0x35C */ s32 timer;
    /* 0x360 */ s32 salvo;
    /* 0x364 */ s32 frames;
    /* 0x368 */ Vec3 aim;
    /* 0x374 */ s32 firing;
    /* 0x378 */ S9Gun gun;
    /* 0x6B0 */ S9Beam beams[2];
    /* 0xDA0 */ S9RearGun rearGun;
    /* 0x10D0 */ S9Hatch hatch;
    /* 0x13FC */ s32 voice;
    /* 0x1400 */ s32 voiceTimer;
} S9Gunship; /* size 0x1404 */
void func_80131BDC(S9Gunship *obj);
extern u8 D_801213A0[];
typedef struct
{
    /* 0x00 */ Motion motion;
    /* 0x24 */ Motion spin;
    /* 0x48 */ Trail trail;
    /* 0x5C */ s32 way;
    /* 0x60 */ s32 turnTimer;
    /* 0x64 */ s32 dying;
    /* 0x68 */ s32 life;
} S9Spark;
void func_80126358(S9Spark *obj);
typedef struct S9Model
{
    /* 0x00 */ u8 pad0[0x38];
    /* 0x38 */ struct S9Model *next;
} S9Model;

typedef struct
{
    /* 0x00 */ SVec4 offset;
    /* 0x08 */ u8 pad8[0x8];
    /* 0x10 */ s32 spin;
    /* 0x14 */ u8 pad14[0x8];
    /* 0x1C */ s32 visible;
    /* 0x20 */ s32 unk20;
} S9Joint; /* size 0x24 */

typedef struct
{
    /* 0x00 */ s32 count;
    /* 0x04 */ Vec3 pos;
    /* 0x10 */ Vec3 angle;
    /* 0x1C */ S9Model *model;
    /* 0x20 */ S9Joint *joints;
} S9Limbs;
void func_80124D10(S9Limbs *obj);
void func_80078220();
typedef struct
{
    /* 0x000 */ Motion motion;
    /* 0x024 */ Vec3 *target;
    /* 0x028 */ Motion spin;
    /* 0x04C */ u8 pad4C[0x20];
    /* 0x06C */ Lock lock;
    /* 0x0AC */ u8 node[0x8];
    /* 0x0B4 */ s16 unkB4;
    /* 0x0B6 */ u8 padB6[0x6];
    /* 0x0BC */ void *owner;
    /* 0x0C0 */ s32 unkC0;
    /* 0x0C4 */ s32 step;
    /* 0x0C8 */ s32 timer;
    /* 0x0CC */ u8 padCC[0x8];
    /* 0x0D4 */ NodeTrail trail;
    /* 0x328 */ Vec3 *muzzle;
} S9Leech;
void func_8012C5E0(S9Leech *obj);
extern u8 D_8012137C[];
extern u8 D_80121394[];
extern u8 D_801214CC[];
extern u8 D_801214D8[];
void func_80050A54();
void func_8007350C();
void func_80125C18(FlatSprite *sprite, Vec3 *pos);
/* an object that moves and turns */
typedef struct
{
    /* 0x00 */ Motion motion;
    /* 0x24 */ Motion spin;
} MovingBody;
extern MovingBody *D_8009C034;
void func_8003424C();
void func_80136814(S9Body_801366CC *obj);
typedef struct
{
    /* 0x00 */ Vec3 pos;
    /* 0x0C */ ModelAnim anim;
    /* 0x1C */ Vec3 target;
    /* 0x28 */ s32 node[4];
    /* 0x38 */ s32 step;
    /* 0x3C */ s32 timer;
    /* 0x40 */ s32 swing;
    /* 0x44 */ s32 voice;
} S9Finale; /* size 0x48 */
void func_801268BC(S9Finale *obj);
void func_8008BD34(s16, s32, s32);
extern u8 D_80120560[];
extern u8 D_80120574[];
extern u8 D_8012058C[];
extern u8 D_801205B0[];
extern u8 D_801205C0[];
void func_801354A4(S9SlotMark *obj);
extern s32 D_801243B8[];
extern CVECTOR D_801243DC;
extern CVECTOR D_801243F4;
void func_8013597C(S9SlotMark *obj);
void func_80134C40(S9SlotMark *obj);
void func_8004CE7C();
void func_80129948(S9Pod *obj);
void func_8012B6F0(S9Arm *obj);
extern SVECTOR D_801214C0;
void func_8012A800(S9Lead *obj);
void func_80079E34();
void func_80132B78(S9Gunship *obj);
void func_800530A8();
extern u8 D_801213C0[];
extern u8 D_801213D8[];
extern u8 D_801213F0[];
extern u8 D_80121408[];
extern const u8 D_80016FD0[];
void func_80132214(S9Gunship *obj);
void func_801309FC(S9Gunship *obj);
void func_801312E8(S9Gunship *obj);
void func_80128610(NodeTrail *trail, Vec3 *from);
typedef struct
{
    /* 0x00 */ Motion motion;
    /* 0x24 */ Vec3 push;
    /* 0x30 */ u8 pad30[0x14];
    /* 0x44 */ s32 radius;
} S9Mover;
s32 func_80136608(S9Mover *obj);
extern u8 D_80124510[];
void func_801270A4(S9Missile *obj);
extern u8 D_801206C4[];
typedef struct
{
    /* 0x00 */ SVec4 pos;
    /* 0x08 */ SVec4 speed;
    /* 0x10 */ u32 angle; /* ten bits per axis */
    /* 0x14 */ s32 spinX;
    /* 0x18 */ s32 spinY;
    /* 0x1C */ s32 visible;
    /* 0x20 */ s32 delay;
} S9Shard;
typedef struct
{
    /* 0x00 */ s32 count;
    /* 0x04 */ Vec3 pos;
    /* 0x10 */ Vec3 angle;
    /* 0x1C */ u8 *data;
    /* 0x20 */ S9Shard *pieces;
    /* 0x24 */ s32 timer;
} S9Shatter;
void func_801249F8(S9Shatter *obj);
#define SHARD_MATRIX ((Matrix *) 0x1F800000)
#define SHARD_POINT ((Vec3 *) 0x1F800000)
#define SHARD_X (((Vec3 *) 0x1F800014)->x)
#define SHARD_Y (((Vec3 *) 0x1F800018)->x)
#define SHARD_Z (((Vec3 *) 0x1F80001C)->x)
/* the scratchpad while the lines are drawn */
typedef struct
{
    /* 0x00 */ s32 shift;
    /* 0x04 */ Matrix matrix;
    /* 0x24 */ u32 mode;
    /* 0x28 */ DVECTOR from;
    /* 0x2C */ DVECTOR to;
    /* 0x30 */ s32 depth;
    /* 0x34 */ s32 farDepth;
} LineScratch;
#define LINE_SCRATCH ((LineScratch *) 0x1F800000)

typedef struct
{
    u32 tag;
    u32 mode;
    u32 color; /* and the code of the primitive */
    s32 from;  /* s16 x, y */
    s32 to;
} ModeLine;
extern u32 D_8012095C[];
void func_80129204(NodeTrail *obj);
void func_8012D338(void *arg0);
void func_80133510(S9Gunship *obj);
extern u8 D_8012158C[];
extern u8 D_801214B0[];
extern u8 D_801214B8[];
typedef struct
{
    /* 0x00 */ S9ModelDef *def;
    /* 0x04 */ s32 head; /* part which steers the others */
    /* 0x08 */ S9Slot *parts;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 step;
    /* 0x14 */ s32 timer;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ s32 health;
} S9Snake; /* size 0x20 */
void func_80125204(S9Snake *obj);
void func_80136B34(S9Body_801366CC *obj);
extern u8 D_8012451C[];
/* starts a division, with the checks that ASPSX adds to one; the results stay in LO and HI until they are read */
#define startDivide(a, b) \
    __asm__ volatile("div $0,%0,%1\n\t" \
                     ".set noat; bnez %1,1f; nop; break 7; 1: " \
                     "addiu $1,$0,-1; bne %1,$1,2f; lui $1,0x8000; bne %0,$1,2f; nop; break 6; 2: " \
                     "mflo $0; .set at" \
                     : \
                     : "r"(a), "r"(b) \
                     : "$1")
#define readQuotient(q) __asm__ volatile("mflo %0" : "=r"(q))
#define readRemainder(r) __asm__ volatile("mfhi %0" : "=r"(r))
void func_8012DEA0(S9Gunship *obj);
extern u8 D_80121438[];
extern u8 D_801213AC[];
extern u8 D_801214E4[];
extern u8 D_8012154C[];
extern MoveRect D_80121450[];

#endif /* S9_H */
