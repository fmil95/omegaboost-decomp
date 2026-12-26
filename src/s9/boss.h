#ifndef S9_BOSS_H
#define S9_BOSS_H

#include "s9.h"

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

extern u8 D_80121388[];
extern u8 D_80121420[];
extern S9Obj_8012D0B0_3 *D_801375C8;
extern u8 D_80121648[];
extern u8 D_801213A0[];
extern u8 D_8012137C[];
extern u8 D_80121394[];
extern u8 D_801214CC[];
extern u8 D_801214D8[];
extern SVECTOR D_801214C0;
extern u8 D_801213C0[];
extern u8 D_801213D8[];
extern u8 D_801213F0[];
extern u8 D_80121408[];
extern u8 D_8012158C[];
extern u8 D_801214B0[];
extern u8 D_801214B8[];
extern u8 D_80121438[];
extern u8 D_801213AC[];
extern u8 D_801214E4[];
extern u8 D_8012154C[];
extern MoveRect D_80121450[];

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
void func_8012AFE8(S9Lead *obj);
void func_8012CB94(S9Wing *obj);
void func_8012A0E4(S9Pod *obj);
void func_8012BE88(S9Arm *obj);
void func_80131BDC(S9Gunship *obj);
void func_8012C5E0(S9Leech *obj);
void func_80129948(S9Pod *obj);
void func_8012B6F0(S9Arm *obj);
void func_8012A800(S9Lead *obj);
void func_80132B78(S9Gunship *obj);
void func_80132214(S9Gunship *obj);
void func_801309FC(S9Gunship *obj);
void func_801312E8(S9Gunship *obj);
void func_8012D338(void *arg0);
void func_80133510(S9Gunship *obj);
void func_8012DEA0(S9Gunship *obj);

#endif /* S9_BOSS_H */
