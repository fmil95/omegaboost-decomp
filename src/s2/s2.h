#ifndef S2_H
#define S2_H

#include "overlay.h"
#include "main_syms.h"
#include "screen.h"
#include "stars.h"
#include "drones.h"

/* S2.BIN globals and functions. Types are inferred from the assembly, not confirmed. */

typedef struct {
    /* 0x000 */ u8 pad0[0x10];
    /* 0x010 */ s32 unk10;
    /* 0x014 */ u8 pad14[0x24];
    /* 0x038 */ Vec3 pos;
    /* 0x044 */ u8 pad44[0x18];
    /* 0x05C */ u32 unk5C;
    /* 0x060 */ u32 unk60;
    /* 0x064 */ u8 pad64[0x10];
    /* 0x074 */ Vec3 unk74;
    /* 0x080 */ s32 unk80[8];
    /* 0x0A0 */ u8 padA0[0x1C];
    /* 0x0BC */ Shadow shadows[5];
    /* 0x1FC */ u8 pad1FC[0x30];
    /* 0x22C */ s32 unk22C;
    /* 0x230 */ u8 pad230[0x104];
    /* 0x334 */ s32 thrust;
    /* 0x338 */ u32 unk338;
} S2Body_801292CC;

typedef struct {
    /* 0x00 */ u32 unk0;
    /* 0x04 */ u32 unk4;
} S2Obj_801315F4; /* size 0x8? */

typedef struct {
    /* 0x00 */ u8 pad0[0x8];
    /* 0x08 */ void *unk8;
} S2Obj_8012BE8C; /* size 0xC? */

typedef struct {
    /* 0x00 */ u8 pad0[0x8];
    /* 0x08 */ void *unk8;
} S2Obj_8012F4BC; /* size 0xC? */

typedef struct {
    /* 0x00 */ u8 pad0[0x2C];
    /* 0x2C */ s32 unk2C;
} S2Obj_8012BE8C_2; /* size 0x30? */

typedef struct {
    /* 0x00 */ u8 pad0[0x2C];
    /* 0x2C */ s32 unk2C;
} S2Obj_8012F4BC_2; /* size 0x30? */

typedef struct {
    /* 0x00 */ u8 pad0[0x30];
    /* 0x30 */ s32 unk30;
} S2Obj_8012BE8C_3; /* size 0x34? */

/* gun turret of the stage 2 boss */
typedef struct {
    /* 0x00 */ u8 *model;
    /* 0x04 */ Glow glow;
    /* 0x20 */ Lock lock;
    /* 0x60 */ Vec3 pos;
    /* 0x6C */ Motion spin;
    /* 0x90 */ Matrix matrix;
    /* 0xB0 */ s32 health;
    /* 0xB4 */ s32 unkB4;
    /* 0xB8 */ s32 unkB8;
    /* 0xBC */ s32 unkBC;
    /* 0xC0 */ s32 isActive;
} S2Turret; /* size 0xC4 */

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
} S2Obj_80131C48; /* size 0xB8 */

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
    /* 0x64 */ u8 pad64[0x1C];
    /* 0x80 */ s8 unk80;
    /* 0x81 */ s8 unk81;
    /* 0x82 */ s8 unk82;
    /* 0x83 */ s8 unk83;
    /* 0x84 */ u8 pad84[0x8];
    /* 0x8C */ s32 unk8C;
    /* 0x90 */ s32 *unk90;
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
    /* 0xC0 */ s32 unkC0;
    /* 0xC4 */ s32 unkC4;
    /* 0xC8 */ s32 unkC8;
} S2Obj_80123898; /* size 0xCC */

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
    /* 0x48 */ u8 pad48[0x14];
    /* 0x5C */ s32 unk5C;
    /* 0x60 */ s32 unk60;
    /* 0x64 */ s32 unk64;
    /* 0x68 */ u8 pad68[0x11];
    /* 0x79 */ u8 unk79;
    /* 0x7A */ u8 unk7A;
    /* 0x7B */ u8 pad7B[0x5];
    /* 0x80 */ void *unk80;
    /* 0x84 */ s32 unk84;
    /* 0x88 */ u8 pad88[0xD];
    /* 0x95 */ u8 unk95;
    /* 0x96 */ u8 unk96;
    /* 0x97 */ u8 pad97[0x9];
    /* 0xA0 */ s32 unkA0;
    /* 0xA4 */ u8 padA4[0x14];
    /* 0xB8 */ s32 unkB8;
    /* 0xBC */ s32 unkBC;
    /* 0xC0 */ s32 unkC0;
    /* 0xC4 */ s32 unkC4;
    /* 0xC8 */ u8 padC8[0x1C];
    /* 0xE4 */ s32 unkE4;
    /* 0xE8 */ u8 padE8[0x8];
    /* 0xF0 */ s32 unkF0;
    /* 0xF4 */ void *unkF4;
} S2Obj_8012F4BC_3; /* size 0xF8? */

extern s32 D_801206C8;
extern u8 D_8012159C[];
extern u8 D_801215A8[];
extern u8 D_801215B0[];
extern u8 D_80122FD4[];
extern u8 D_80122FE0[];
extern u8 D_80122FE8[];
extern u8 D_80122FF0[];
extern u8 D_80123224[];
extern u8 D_801232D8[];
extern u8 D_8012338C[];
extern u8 D_801233B4[];
extern u8 D_801233C0[];
extern u8 D_801233CC[];
extern u8 D_801233F0[];
extern s32 D_80132CF4;

void func_80123640(void);
void func_801236A0(void *arg0, Vec3 *arg1, Vec3 *arg2, s32 arg3);
extern void func_80123898();
void func_801242D4(S2Obj_80123898 *arg0);
void func_80124654(void);
void func_80124660(void);
void func_80124678(S2Turret *arg0);
s32 func_80128734(void);
void func_8012874C(void *arg0, Vec3 *arg1, Vec3 *arg2);
void func_8012885C(Obj4C *arg0);
void func_801289C4(s32 arg0);
void func_801292CC(S2Body_801292CC *arg0);
void func_8012BC44(void *arg0, Vec3 *arg1, Vec3 *arg2);
void func_8012BE8C(ObjE4 *arg0);
void func_8012CA3C(ObjE4 *arg0);
void func_8012E118(void *arg0, void *arg1, void *arg2);
void func_8012F4BC(S2Obj_8012F4BC_3 *arg0, Vec3 *arg1, Vec3 *arg2);
void func_801315F4(void *arg0, Vec3 *arg1, S2Obj_801315F4 *arg2);
void func_80131734(void *arg0, Vec3 *arg1, s32 arg2);
void func_801318BC(Obj4C *arg0);
void func_80131A24(Obj4C *arg0);
void func_80131A84(Obj40_2 *arg0, s32 arg1);
void func_801323EC(S2Obj_80131C48 *arg0);
void func_801328E4(Obj50 *arg0);
void func_80132928(void *arg0);
void func_8013298C(Obj24 *arg0);
void func_801329BC(Obj24 *arg0);
void func_80132A44(void *arg0);
void func_80132A64(void *arg0);
void func_80132AC0(void *arg0);
void func_80132B1C(void *arg0);
void func_80132B78(s32 arg0);
void func_80132BDC(s32 arg0);
void func_80132C44(void *arg0);
void func_80132C64(void *arg0);
void func_80132C84(void *arg0);
extern u8 D_801233FC[];
extern u8 D_80120704[];
extern u8 D_80120714[];
extern u8 D_80014DD4[];
void func_80025BC8();
void func_80039128();
void func_800729F8();
void func_800769C0();
void func_80123474(void *arg0);

typedef struct {
    /* 0x00 */ u8 pad0[0x28];
    /* 0x28 */ Vec3 center;
    /* 0x34 */ u8 pad34[0x30];
    /* 0x64 */ Glow glow;
} S2Glowing;
/* a gun of the boss */
typedef struct {
    /* 0x00 */ Motion motion;
    /* 0x24 */ Motion spin;
    /* 0x48 */ u8 *model;
    /* 0x4C */ Glow glow;
    /* 0x68 */ Lock lock;
    /* 0xA8 */ s32 isActive;
    /* 0xAC */ s32 maxHealth;
    /* 0xB0 */ s32 health;
    /* 0xB4 */ s32 unkB4;
    /* 0xB8 */ s32 unkB8;
} S2Gun; /* size 0xBC */
/* the flame of an engine; it goes out with the gun it belongs to */
typedef struct {
    /* 0x00 */ s32 gun;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 size;
    /* 0x10 */ s32 color;
    /* 0x14 */ s32 unk14;
} S2Engine; /* size 0x18 */
typedef struct {
    /* 0x0000 */ u8 anim[0x10];
    /* 0x0010 */ Motion motion;
    /* 0x0034 */ Motion spin;
    /* 0x0058 */ Vec3 core;
    /* 0x0064 */ Vec3 unk64[2];
    /* 0x007C */ Vec3 vents[5];
    /* 0x00B8 */ Vec3 engines[18];
    /* 0x0190 */ u8 pad190[0x30];
    /* 0x01C0 */ Vec3 front; /* the boss fires when the player is close to one of these */
    /* 0x01CC */ Vec3 back;
    /* 0x01D8 */ Vec3 hatch;
    /* 0x01E4 */ Vec3 tubes[4];
    /* 0x0214 */ Glow glows[3];
    /* 0x0268 */ Lock locks[5];
    /* 0x03A8 */ Matrix matrix;
    /* 0x03C8 */ Vec3 gunPoints[20];
    /* 0x04B8 */ s32 node;
    /* 0x04BC */ s32 unk4BC;
    /* 0x04C0 */ u8 pad4C0[0x8];
    /* 0x04C8 */ S2Gun guns[20];
    /* 0x1378 */ S2Turret turrets[4];
    /* 0x1688 */ s32 unk1688;
    /* 0x168C */ s32 unk168C;
    /* 0x1690 */ s32 health;
    /* 0x1694 */ s32 unk1694;
    /* 0x1698 */ s32 voice;
    /* 0x169C */ s32 voiceTimer;
    /* 0x16A0 */ s32 mode;
    /* 0x16A4 */ s32 step;
    /* 0x16A8 */ s32 timer;
    /* 0x16AC */ s32 tubeTimer;
    /* 0x16B0 */ S2Engine flames[18];
} S2Boss;
extern S2Boss *D_80132CF8;
void func_801278D4(S2Boss *obj);
extern u8 D_801214C8[];
extern u8 D_801214DC[];
extern u8 D_801214F4[];
extern u8 D_8012150C[];
/* one axis: acceleration, speed and value */
typedef struct {
    s32 accel;
    s32 speed;
    s32 value;
} S2Axis;

/* target that the player can fly around: where it is and how far to stay from it */
typedef struct {
    /* 0x0 */ s32 pos;
    /* 0x4 */ s32 range;
    /* 0x8 */ s32 unk8;
    /* 0xC */ s32 unkC;
} S2Target;

typedef struct {
    /* 0x000 */ ModelAnim anim;
    /* 0x010 */ ModelAnim turretAnim;
    /* 0x020 */ Motion motion;
    /* 0x044 */ Motion spin;
    /* 0x068 */ S2Axis pitch;
    /* 0x074 */ Vec3 anchor;
    /* 0x080 */ Matrix matrix;
    /* 0x0A0 */ Glow glow;
    /* 0x0BC */ Lock locks[5];
    /* 0x1FC */ Vec3 points[4];
    /* 0x22C */ s32 unk22C;
    /* 0x230 */ S2Target node;
    /* 0x240 */ s32 health;
    /* 0x244 */ s32 unk244;
    /* 0x248 */ s32 unk248;
    /* 0x24C */ s32 unk24C;
    /* 0x250 */ s32 unk250;
    /* 0x254 */ s32 mode;
    /* 0x258 */ s32 step;
    /* 0x25C */ s32 timer;
    /* 0x260 */ s32 unk260;
    /* 0x264 */ s32 hitDelay;
    /* 0x268 */ s32 cooldown;
    /* 0x26C */ s32 unk26C;
    /* 0x270 */ u8 pad270[0xBC];
    /* 0x32C */ s32 animTimer;
    /* 0x330 */ s32 turretTimer;
    /* 0x334 */ s32 thrust;
    /* 0x338 */ s32 angle;
} S2Tank;
void func_80128E6C(S2Tank *obj);
extern u8 D_80122C0C[];
extern u8 D_80122C14[];
extern u8 D_80122C1C[];
extern u8 D_80122C00[];
extern u8 D_80122BF8[];
extern s32 D_80132CFC;
extern s32 D_80132D00;
extern s32 D_80132D04;
void func_8012BC3C();
extern Vec3 D_80122BEC;
s32 func_80128A2C(void *arg0);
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
extern u8 D_8012307C[];
void func_80131C48(Drone *obj);

/* the three coupled parts of a worm: head, body and tail */
typedef struct {
    /* 0x000 */ Motion motion;
    /* 0x024 */ Motion spin;
    /* 0x048 */ Matrix matrix;
    /* 0x068 */ Vec3 points[13];
    /* 0x104 */ Glow glows[4];
    /* 0x174 */ Lock locks[8];
    /* 0x374 */ u8 node[0x10];
    /* 0x384 */ s32 anim;
    /* 0x388 */ s32 isFar;
    /* 0x38C */ s32 health;
    /* 0x390 */ s32 unk390;
    /* 0x394 */ s32 unk394;
    /* 0x398 */ s32 unk398;
    /* 0x39C */ s32 unk39C;
    /* 0x3A0 */ s32 isGone;
    /* 0x3A4 */ s32 hasFlame;
    /* 0x3A8 */ s32 phase;
    /* 0x3AC */ s32 isHit;
    /* 0x3B0 */ void *owner;
} S2WormHead;
typedef struct {
    /* 0x000 */ Motion motion;
    /* 0x024 */ Motion spin;
    /* 0x048 */ Matrix matrix;
    /* 0x068 */ Vec3 points[7];
    /* 0x0BC */ Glow glows[2];
    /* 0x0F4 */ Lock locks[4];
    /* 0x1F4 */ u8 node[0x10];
    /* 0x204 */ s32 health;
    /* 0x208 */ s32 mode;
    /* 0x20C */ s32 timer;
    /* 0x210 */ s32 unk210;
    /* 0x214 */ s32 isGone;
    /* 0x218 */ s32 hasFlame;
    /* 0x21C */ s32 phase;
    /* 0x220 */ s32 isHit;
    /* 0x224 */ void *owner;
} S2WormBody;
typedef struct {
    /* 0x00 */ Motion motion;
    /* 0x24 */ Motion spin;
    /* 0x48 */ Matrix matrix;
    /* 0x68 */ u8 anim[0x10];
    /* 0x78 */ Glow glow;
    /* 0x94 */ Lock lock;
    /* 0xD4 */ u8 padD4[0x10];
    /* 0xE4 */ s32 mode;
    /* 0xE8 */ s32 timer;
    /* 0xEC */ s32 unkEC;
    /* 0xF0 */ s32 isGone;
    /* 0xF4 */ void *owner;
} S2WormTail;
typedef struct {
    /* 0x000 */ S2WormHead head;
    /* 0x3B4 */ S2WormBody body;
    /* 0x5DC */ S2WormTail tail;
} S2Worm; /* size 0x6D4 */
extern s32 D_80122D94[];
extern s32 D_80122E6C[];
extern u8 D_80122DA4[];
extern u8 D_80122E0C[];
extern u8 D_80122E74[];
void func_80130C30(S2Worm *obj);
void func_80079BD0();
void func_8012F8AC(void *arg0, Vec3 *offset, Vec3 *angle);
void func_8012FF40(S2Worm *obj);
void func_80127F40(S2Boss *obj);
void func_8012987C(S2Tank *obj);
extern u8 D_80015208[];
extern u8 D_80122C24[];
void func_80067358();
void func_80079C58();
extern s32 D_80121F9C[];
extern u8 D_80122C38[];
extern u8 D_80122C44[];
extern u8 D_80122C50[];
void func_8012A380(S2Tank *obj);
void func_8012B1A0(S2Tank *obj);
extern u8 D_80122C5C[];
extern u8 D_80122C68[];
/* scratchpad of the ring renderer */
typedef struct {
    /* 0x00 */ Vec3 center;
    /* 0x0C */ s32 inner;
    /* 0x10 */ s32 outer;
    /* 0x14 */ s32 distance;
    /* 0x18 */ s32 innerColor;
    /* 0x1C */ s32 outerColor;
    /* 0x20 */ DVECTOR nextInner;
    /* 0x24 */ DVECTOR nextOuter;
    /* 0x28 */ DVECTOR lastInner;
    /* 0x2C */ DVECTOR lastOuter;
    /* 0x30 */ s32 innerZ;
    /* 0x34 */ s32 outerZ;
    /* 0x38 */ s32 innerRadius;
    /* 0x3C */ s32 outerRadius;
    /* 0x40 */ s32 angle;
    /* 0x44 */ DVECTOR corners[4];
    /* 0x54 */ u16 width;
    /* 0x56 */ u16 height;
} RingScratch;

#define RING_SCRATCH ((RingScratch *) 0x1F800000)
#define RING_X (((Vec3 *) 0x1F800000)->x)
#define RING_INNER (((Vec3 *) 0x1F80000C)->x)
#define RING_OUTER (((Vec3 *) 0x1F800010)->x)
#define RING_DISTANCE (((Vec3 *) 0x1F800014)->x)
#define RING_Y (((Vec3 *) 0x1F800004)->x)
#define RING_Z (((Vec3 *) 0x1F800008)->x)
void func_80130D00(Vec3 *center, s32 inner, s32 outer);
s32 func_8007A938();
typedef struct {
    /* 0x00 */ Motion motion;
    /* 0x24 */ Motion spin;
    /* 0x48 */ Vec3 target;
    /* 0x54 */ ModelAnim anim;
    /* 0x64 */ u8 pad64[0x78];
    /* 0xDC */ s32 step;
    /* 0xE0 */ s32 timer;
} S2Seeker;
void func_8012C2F0(S2Seeker *obj);
extern u8 D_80122E4C[];
void func_8012CE1C(S2WormHead *obj);
void func_8003B7D8();
void func_80065954();
void func_80064F04();
void func_8005E340();
void func_800735E0();
extern SVECTOR D_801214B0;
extern SVECTOR D_801214B8;
extern SVECTOR D_801214C0;
void func_80127010(S2Boss *obj);
void func_80125370(S2Boss *obj);
extern Vec3 D_8012148C;
extern Vec3 D_80121498;
extern s32 D_80121268[];
extern u8 D_80121274[];
extern u8 D_8012139C[];
extern u8 D_801211A0[];
extern s16 D_80121240[];
extern s32 D_80132CA4[];
extern s32 D_8012140C[];
extern s32 D_801213C4[];
extern u8 D_801214A4[];
#define initPartGlow(glow, at, radius, power) \
    { \
        void *point = at; \
        (glow).type = 1; \
        (glow).unk1 = 0; \
        (glow).unk2 = 0; \
        (glow).unk3 = 0; \
        (glow).strength = power; \
        (glow).unk6 = 0; \
        (glow).unk8 = 0; \
        (glow).unkC = 0; \
        (glow).pos = point; \
        (glow).size = radius; \
        (glow).unk18 = 1; \
    }
#define initPartLock(lock, at, radius, count, target) \
    { \
        void *point = at; \
        void *self = target; \
        s32 kind = count; \
        (lock).type = 4; \
        (lock).unk1 = 0; \
        (lock).unk2 = 0; \
        (lock).unk3 = 0; \
        (lock).unkC = 0; \
        (lock).pos = point; \
        (lock).size = radius; \
        (lock).unk18 = -0x424; \
        (lock).unk1C = kind; \
        (lock).owner = self; \
        (lock).unk28 = 0; \
        (lock).unk24 = 0; \
        (lock).unk2C = 0; \
        (lock).unk30 = 0; \
        (lock).unk38 = 1; \
        (lock).unk3C = 1; \
    }
/* a turret of the boss starts at the origin; the body moves it later */
#define initTurret(turret, base, flag, boss) \
    { \
        (turret).model = base; \
        initPartGlow((turret).glow, &(turret).pos, 0x800, 0) \
        initPartLock((turret).lock, &(turret).pos, 0x8000, 4, boss) \
        (turret).pos.x = 0; \
        (turret).pos.y = 0; \
        (turret).pos.z = 0; \
        (turret).spin.accel.x = 0; \
        (turret).spin.accel.y = 0; \
        (turret).spin.accel.z = 0; \
        (turret).spin.speed.x = 0; \
        (turret).spin.speed.y = 0; \
        (turret).spin.speed.z = 0; \
        (turret).spin.pos.x = 0; \
        (turret).spin.pos.y = 0; \
        (turret).spin.pos.z = 0; \
        *(s32 *) &(turret).matrix = 0x1000; \
        (turret).matrix.m[1] = 0; \
        (turret).matrix.m[2] = 0x1000; \
        (turret).matrix.m[3] = 0; \
        (turret).matrix.m[4] = 0x1000; \
        (turret).matrix.t[0] = 0; \
        (turret).matrix.t[1] = 0; \
        (turret).matrix.t[2] = 0; \
        (turret).health = 0x64; \
        (turret).unkB4 = 0; \
        (turret).unkB8 = 0; \
        (turret).unkBC = flag; \
        (turret).isActive = 1; \
    }
#define moveMatrix(m, pos) \
    { \
        s32 x = (pos).x; \
        s32 y = (pos).y; \
        s32 z = (pos).z; \
        (m).t[0] = x; \
        (m).t[1] = y; \
        (m).t[2] = z; \
    }
void func_801249D4(void *arg0);

#endif /* S2_H */
