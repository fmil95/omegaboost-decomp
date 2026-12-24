#ifndef S10_H
#define S10_H

#include "overlay.h"
#include "main_syms.h"
#include "shot.h"
#include "sprites.h"
#include "stars.h"
#include "tail.h"

/* S10.BIN globals and functions. Types are inferred from the assembly, not confirmed. */

/* a bolt with a tail of five spheres that hurt the player, turned about one axis only */
/* a bolt with a tail of five spheres that hurt the player, turned about one axis only */
typedef struct {
    /* 0x000 */ Motion motion;
    /* 0x024 */ s32 angle;
    /* 0x028 */ Vec3 length; /* spring */
    /* 0x034 */ Vec3 trail[5];
    /* 0x070 */ HitBox boxes[5];
    /* 0x0FC */ s32 touched;
    /* 0x100 */ s32 mode;
    /* 0x104 */ s32 step;
    /* 0x108 */ s32 timer;
} S10Body_80134ED0; /* size 0x10C */

typedef struct {
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ u8 unk4;
} S10Obj_801213DC; /* size 0x5? */

typedef struct {
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ u8 unk4;
} S10Obj_80121520; /* size 0x5? */

typedef struct {
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ u8 unk4;
} S10Obj_801215D4; /* size 0x5? */

typedef struct {
    /* 0x00 */ u32 unk0;
    /* 0x04 */ u32 unk4;
} S10Obj_8012521C; /* size 0x8? */

typedef struct {
    /* 0x00 */ u32 unk0;
    /* 0x04 */ u32 unk4;
} S10Obj_801264E4; /* size 0x8? */

typedef struct {
    /* 0x00 */ u32 unk0;
    /* 0x04 */ u32 unk4;
} S10Obj_8012760C; /* size 0x8? */

typedef struct {
    /* 0x00 */ u32 unk0;
    /* 0x04 */ u32 unk4;
} S10Obj_80135784; /* size 0x8? */

typedef struct {
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ u8 unk4;
} S10Obj_80136C98; /* size 0x5? */

typedef struct {
    /* 0x00 */ u8 pad0[0x8];
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
} S10Obj_8012FFD0; /* size 0x10? */

typedef struct {
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
} S10Obj_80124634; /* size 0x10 */

typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ u8 pad4[0xC];
    /* 0x10 */ s32 unk10;
} S10Obj_80125968; /* size 0x14? */

typedef struct {
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ s32 unk4;
    /* 0x08 */ void *unk8;
    /* 0x0C */ u8 padC[0x4];
    /* 0x10 */ u16 unk10;
} S10Obj_80125FD8; /* size 0x12? */

typedef struct {
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ s32 unk4;
    /* 0x08 */ void *unk8;
    /* 0x0C */ u8 padC[0x4];
    /* 0x10 */ u16 unk10;
} S10Obj_8012689C; /* size 0x12? */

typedef struct {
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ s32 unk4;
    /* 0x08 */ void *unk8;
    /* 0x0C */ u8 padC[0x4];
    /* 0x10 */ u16 unk10;
} S10Obj_80126CCC; /* size 0x12? */

typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ void *unk8;
    /* 0x0C */ s32 unkC;
} S10Obj_801342A4; /* size 0x10 */

typedef struct {
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ s32 unk4;
    /* 0x08 */ void *unk8;
    /* 0x0C */ u8 padC[0x4];
    /* 0x10 */ u16 unk10;
} S10Obj_80136C98_2; /* size 0x12? */

typedef struct {
    /* 0x00 */ u8 pad0[0x20];
    /* 0x20 */ s32 unk20;
} S10Obj_80126CA8; /* size 0x24? */

typedef struct {
    /* 0x00 */ u8 pad0[0x28];
    /* 0x28 */ s32 unk28;
} S10Obj_801264C0; /* size 0x2C? */

typedef struct {
    /* 0x00 */ u8 pad0[0x2C];
    /* 0x2C */ s32 *unk2C;
} S10Obj_801302E4; /* size 0x30? */

typedef struct {
    /* 0x00 */ u8 pad0[0x34];
    /* 0x34 */ s32 unk34;
} S10Obj_80130310; /* size 0x38? */

typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s8 unk14;
    /* 0x15 */ u8 unk15;
    /* 0x16 */ u8 unk16;
    /* 0x17 */ s8 unk17;
    /* 0x18 */ s16 unk18;
    /* 0x1A */ s16 unk1A;
    /* 0x1C */ s32 unk1C;
    /* 0x20 */ s32 unk20;
    /* 0x24 */ void *unk24;
    /* 0x28 */ s32 unk28;
    /* 0x2C */ s32 unk2C;
    /* 0x30 */ s32 unk30;
    /* 0x34 */ s32 unk34;
    /* 0x38 */ s32 unk38;
} S10Obj_80125D50; /* size 0x3C */

typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ s16 unk18;
    /* 0x1A */ s16 unk1A;
    /* 0x1C */ s16 unk1C;
    /* 0x1E */ u8 pad1E[0x2];
    /* 0x20 */ s8 unk20;
    /* 0x21 */ u8 unk21;
    /* 0x22 */ u8 unk22;
    /* 0x23 */ s8 unk23;
    /* 0x24 */ s16 unk24;
    /* 0x26 */ s16 unk26;
    /* 0x28 */ s32 unk28;
    /* 0x2C */ s32 unk2C;
    /* 0x30 */ void *unk30;
    /* 0x34 */ s32 unk34;
    /* 0x38 */ s32 unk38;
    /* 0x3C */ s32 unk3C;
    /* 0x40 */ s32 unk40;
} S10Obj_80125A6C; /* size 0x44 */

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
    /* 0x24 */ u8 pad24[0x10];
    /* 0x34 */ s32 unk34;
    /* 0x38 */ s32 unk38;
    /* 0x3C */ s32 unk3C;
    /* 0x40 */ s32 unk40;
    /* 0x44 */ s32 unk44;
    /* 0x48 */ s32 unk48;
    /* 0x4C */ s32 unk4C;
} S10Obj_801248B4; /* size 0x50 */

typedef struct {
    /* 0x00 */ Vec3 accel;
    /* 0x0C */ Vec3 vel;
    /* 0x18 */ Vec3 pos;
    /* 0x24 */ s16 unk24;
    /* 0x26 */ s16 unk26;
    /* 0x28 */ s16 unk28;
    /* 0x2A */ u8 pad2A[0x2];
    /* 0x2C */ s8 unk2C;
    /* 0x2D */ u8 unk2D;
    /* 0x2E */ u8 unk2E;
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
} S10Obj_80126624; /* size 0x50 */

typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ u8 padC[0xC];
    /* 0x18 */ u8 *unk18;
    /* 0x1C */ s32 unk1C;
    /* 0x20 */ void *unk20;
    /* 0x24 */ s32 unk24;
    /* 0x28 */ u16 unk28;
    /* 0x2A */ s16 unk2A;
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
} S10Obj_8012689C_2; /* size 0x54? */

typedef struct {
    /* 0x00 */ Vec3 accel;
    /* 0x0C */ Vec3 vel;
    /* 0x18 */ Vec3 pos;
    /* 0x24 */ u8 pad24[0x8];
    /* 0x2C */ s8 unk2C;
    /* 0x2D */ u8 unk2D;
    /* 0x2E */ u8 unk2E;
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
} S10Obj_8012774C; /* size 0x50 */

typedef struct {
    /* 0x00 */ u8 pad0[0x18];
    /* 0x18 */ s32 *unk18;
    /* 0x1C */ u8 pad1C[0x38];
} S10Obj_80126A10; /* size 0x54 */

/* follows a target on a damped spring, kept within bounds */
typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ Vec3 accel;
    /* 0x10 */ Vec3 vel;
    /* 0x1C */ Vec3 pos;
    /* 0x28 */ Vec3 *bounds; /* [0] is the upper limit, [1] the lower */
} Follower; /* size 0x2C */

typedef struct {
    /* 0x00 */ Vec3 accel;
    /* 0x0C */ Vec3 vel;
    /* 0x18 */ Vec3 pos;
    /* 0x24 */ u8 pad24[0xC];
    /* 0x30 */ s32 unk30;
    /* 0x34 */ u8 pad34[0x4];
    /* 0x38 */ s32 unk38;
    /* 0x3C */ u16 unk3C;
    /* 0x3E */ s16 unk3E;
    /* 0x40 */ u8 pad40[0x1];
    /* 0x41 */ u8 unk41;
    /* 0x42 */ u8 unk42;
    /* 0x43 */ u8 pad43[0x9];
    /* 0x4C */ s32 unk4C;
    /* 0x50 */ u8 pad50[0xC];
    /* 0x5C */ s32 unk5C;
    /* 0x60 */ s32 unk60;
    /* 0x64 */ s32 unk64;
    /* 0x68 */ s32 unk68;
} S10Obj_8012FFD0_2; /* size 0x6C? */

typedef struct {
    /* 0x00 */ u8 pad0[0x6C];
    /* 0x6C */ s32 unk6C;
} S10Obj_801275E8; /* size 0x70? */

typedef struct {
    /* 0x00 */ u8 pad0[0x34];
    /* 0x34 */ s32 unk34;
    /* 0x38 */ s32 unk38;
    /* 0x3C */ s32 unk3C;
    /* 0x40 */ u8 pad40[0x24];
    /* 0x64 */ s32 unk64;
    /* 0x68 */ s32 unk68;
    /* 0x6C */ s32 unk6C;
} S10Obj_801356E4; /* size 0x70? */

typedef struct {
    /* 0x00 */ u8 pad0[0x70];
    /* 0x70 */ s32 unk70;
} S10Obj_801373A8; /* size 0x74? */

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
} S10Obj_80126ED0; /* size 0x80 */

/* bolt of light: the head flies ahead, the tail waits at the source and then follows */
typedef struct {
    /* 0x00 */ Motion motion;
    /* 0x24 */ Motion tail;
    /* 0x48 */ Vec3 *source;
    /* 0x4C */ Glow glows[4];
    /* 0xBC */ Vec3 points[4];
    /* 0xEC */ s32 timer;
} S10Bolt; /* size 0xF0 */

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
    /* 0x30 */ void *unk30;
    /* 0x34 */ s32 *unk34;
    /* 0x38 */ s32 unk38;
    /* 0x3C */ s8 unk3C;
    /* 0x3D */ s8 unk3D;
    /* 0x3E */ s8 unk3E;
    /* 0x3F */ s8 unk3F;
    /* 0x40 */ s16 unk40;
    /* 0x42 */ s16 unk42;
    /* 0x44 */ s32 unk44;
    /* 0x48 */ s32 unk48;
    /* 0x4C */ void *unk4C;
    /* 0x50 */ s32 unk50;
    /* 0x54 */ s32 unk54;
    /* 0x58 */ s8 unk58;
    /* 0x59 */ s8 unk59;
    /* 0x5A */ s8 unk5A;
    /* 0x5B */ s8 unk5B;
    /* 0x5C */ u8 pad5C[0x8];
    /* 0x64 */ s32 unk64;
    /* 0x68 */ void *unk68;
    /* 0x6C */ s32 unk6C;
    /* 0x70 */ s32 unk70;
    /* 0x74 */ s32 unk74;
    /* 0x78 */ void *unk78;
    /* 0x7C */ s32 unk7C;
    /* 0x80 */ s32 unk80;
    /* 0x84 */ s32 unk84;
    /* 0x88 */ s32 unk88;
    /* 0x8C */ u8 pad8C[0x4];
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
    /* 0xB8 */ s32 unkB8;
    /* 0xBC */ s32 unkBC;
    /* 0xC0 */ s32 unkC0;
    /* 0xC4 */ s32 unkC4;
    /* 0xC8 */ s32 unkC8;
    /* 0xCC */ s32 unkCC;
    /* 0xD0 */ s32 unkD0;
    /* 0xD4 */ s32 unkD4;
    /* 0xD8 */ s32 unkD8;
    /* 0xDC */ s32 unkDC;
    /* 0xE0 */ s32 unkE0;
    /* 0xE4 */ s32 unkE4;
    /* 0xE8 */ s32 unkE8;
    /* 0xEC */ s32 unkEC;
    /* 0xF0 */ s32 unkF0;
    /* 0xF4 */ s32 unkF4;
    /* 0xF8 */ s32 unkF8;
} S10Obj_80135D6C; /* size 0xFC */

typedef struct {
    /* 0x00 */ u8 pad0[0x4E4];
    /* 0x4E4 */ s32 unk4E4;
    /* 0x4E8 */ u8 pad4E8[0x1C];
    /* 0x504 */ s32 unk504;
    /* 0x508 */ s32 unk508;
} S10Obj_801397CC; /* size 0x50C? */

typedef struct {
    s16 *sine;
} S10SinTab;

typedef struct {
    /* 0x0 */ s32 unk0;
    /* 0x4 */ u8 shift;
    /* 0x5 */ u8 unk5[3];
} S10TrailDef;
typedef struct {
    /* 0x0 */ s32 index;
} S10Level;
typedef struct {
    /* 0x00 */ Vec3 accel;
    /* 0x0C */ Vec3 vel;
    /* 0x18 */ Vec3 pos;
    /* 0x24 */ s32 unk24[6];
    /* 0x3C */ Vec3 rot;
    /* 0x48 */ Vec3 *owner;
    /* 0x4C */ Glow glow;
    /* 0x68 */ Trail trail;
    /* 0x7C */ s32 unk7C;
    /* 0x80 */ s32 unk80;
    /* 0x84 */ s32 unk84;
    /* 0x88 */ s32 unk88;
} S10Shot; /* size 0x8C */

extern s32 D_801206C8;
extern u8 D_80121098[];
extern u8 D_801210B8[];
extern u8 D_801210C4[];
extern u8 D_801211BC[];
extern s32 D_801211C8[];
extern u8 D_80121274[];
extern u8 D_8012127C[];
extern u8 D_80121308[];
extern u8 D_80121310[];
extern S10Obj_801213DC D_801213DC;
extern u8 D_80121468[];
extern S10Obj_80121520 D_80121520;
extern u8 D_80121528[];
extern S10Obj_801215D4 D_801215D4;
extern u8 D_80121660[];
extern u8 D_8012166C[];
extern u8 D_80121674[];
extern s32 D_801228A8[];
extern s32 D_80123848[];
extern s32 D_80123858[];
extern u8 D_801239A0[];
extern u8 D_801239A8[];
extern u8 D_80123A34[];
extern u8 D_80123DB0[];
extern u8 D_80123E74[];
extern u8 D_80123E84[];
extern s32 D_801397BC;
extern s32 D_801397C0;
extern s32 D_801397C4;
typedef struct {
    u8 pad0[8];
    u16 vertexCount;
} S10ModelDef;

typedef struct {
    /* 0x00 */ S10ModelDef *def;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ u32 frame; /* vertices of the current frame */
    /* 0x0C */ u32 end;
} S10Anim;

typedef struct {
    /* 0x00 */ u8 pad0[0x18];
} S10RingDef;

typedef struct {
    /* 0x00 */ Vec3 *pos;
    /* 0x04 */ Motion spin;
    /* 0x28 */ S10RingDef *def;
    /* 0x2C */ void *model;
    /* 0x30 */ Vec3 end;
} S10RingPart; /* size 0x3C */

typedef struct {
    /* 0x000 */ S10Anim modelA;
    /* 0x010 */ S10Anim modelB;
    /* 0x020 */ Motion motion;
    /* 0x044 */ Motion spin;
    /* 0x068 */ Vec3 joints[12];
    /* 0x0F8 */ Vec3 muzzles[6];
    /* 0x140 */ Matrix matrix;
    /* 0x160 */ Glow glow;
    /* 0x17C */ Lock lock;
    /* 0x1BC */ u8 node[0x10];
    /* 0x1CC */ s32 health;
    /* 0x1D0 */ s32 isActive;
    /* 0x1D4 */ s32 hasRing;
    /* 0x1D8 */ s32 mode;
    /* 0x1DC */ s32 step;
    /* 0x1E0 */ s32 timer;
    /* 0x1E4 */ s32 unk1E4;
    /* 0x1E8 */ s32 unk1E8;
    /* 0x1EC */ s32 unk1EC;
    /* 0x1F0 */ s32 animTimer;
    /* 0x1F4 */ Matrix light;
    /* 0x214 */ S10RingPart ring[22];
    /* 0x73C */ Obj14_3 trail;
    /* 0x750 */ s32 phase;
    /* 0x754 */ s32 color;
    /* 0x758 */ void *marker;
} S10Ringed;
extern S10Ringed *D_801397C8;
extern S10Obj_801397CC *D_801397CC;
extern Obj4C_2 *D_801397D0;

void func_80124040(void);
void func_801245F0(void *arg0);
void func_80124634(S10Obj_80124634 *arg0);
void func_801246C4(S10Obj_80124634 *arg0);
void func_80124728(void *arg0, Vec3 *arg1);
void func_801251E0(void);
void func_801251E8(S10Obj_801248B4 *arg0);
void func_8012521C(void *arg0, Vec3 *arg1, S10Obj_8012521C *arg2);
void func_80125824(S10Bolt *arg0);
void func_8012594C(Obj14_2 *arg0, s32 arg1);
void func_80125968(S10Obj_80125968 *arg0);
void func_80125A04(Obj14_3 *arg0);
void func_80125A6C(S10Obj_80125A6C *arg0);
void func_80125BDC(void *arg0, Vec3 *arg1, Vec3 *arg2);
void func_80125CEC(s32 arg0);
void func_80125D50(S10Obj_80125D50 *arg0);
void func_80125EC4(void *arg0, Vec3 *arg1);
void func_80125F74(s32 arg0);
void func_80125FD8(void *arg0, Vec3 *arg1);
typedef struct {
    /* 0x00 */ Vec3 pos;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ u32 angle;
    /* 0x14 */ u8 pad14[0xC];
    /* 0x20 */ Trail trail;
    /* 0x34 */ Glow glow;
    /* 0x50 */ s32 step;
    /* 0x54 */ s32 timer;
    /* 0x58 */ s32 exploded;
} S10Spiral;
void func_8012646C(S10Spiral *arg0);
void func_801264C0(S10Obj_801264C0 *arg0);
void func_801264E4(void *arg0, Vec3 *arg1, S10Obj_801264E4 *arg2);
void func_80126624(S10Obj_80126624 *arg0);
void func_8012683C(S10Obj_80126624 *arg0);
void func_8012689C(void *arg0, Vec3 *arg1, s32 arg2);
void func_80126C7C(S10Obj_80126A10 *arg0);
void func_80126CA8(S10Obj_80126CA8 *arg0);
void func_80126CCC(void *arg0, Vec3 *arg1);
void func_8012734C(S10Obj_80126ED0 *arg0);
void func_801275E8(S10Obj_801275E8 *arg0);
void func_8012760C(void *arg0, Vec3 *arg1, S10Obj_8012760C *arg2);
void func_8012774C(S10Obj_8012774C *arg0);
void func_80127934(s32 arg0);
void func_80128774(void *arg0, Vec3 *arg1);
void func_80130B5C(S10Ringed *arg0);
void func_80130334(Follower *obj, Vec3 *target, s32 pull, s32 drag);
s32 func_80134284(void);
void func_801342A4(S10Obj_801342A4 *arg0);
void func_801344B4(void *arg0);
void *func_80134500(S10Obj_801342A4 *arg0);
void func_80134EC8(void);
void func_80134ED0(void *arg0, Vec3 *arg1, s32 arg2);
void func_801356E4(S10Obj_801356E4 *arg0);
void func_80135784(void *arg0, Vec3 *arg1, S10Obj_80135784 *arg2);
void func_80135914(S10Obj_8012774C *arg0);
void func_80135B70(void *arg0, Vec3 *arg1, s32 *arg2, s32 arg3);
extern void func_80135D6C();
void func_80136C98(void *arg0, Vec3 *owner);
void func_8013736C(Obj8C *arg0);
void func_801373A8(S10Obj_801373A8 *arg0);
void func_80139200(void);
s32 func_8013924C(void);
void func_8013926C(void *arg0);
void func_8013928C(void *arg0);
void func_801392AC(void *arg0);
void func_801392CC(void *arg0);
void func_801392EC(void *arg0);
void func_8013930C(void *arg0);
void func_8013932C(void *arg0);
void func_80139424(Obj4C_2 *arg0);
void func_801395C4(void);
void func_801395DC(void);
void func_8013962C(void);
void func_80139640(s32 arg0);
void func_80139668(Obj4C_3 *arg0);
void func_80139730(Obj4C_3 *arg0);
void func_80125974(Spring *arg0, s32 force);
typedef struct {
    /* 0x00 */ Vec3 accel;
    /* 0x0C */ Vec3 vel;
    /* 0x18 */ Vec3 pos;
    /* 0x24 */ SVec4 dir;
} S10Bullet; /* size 0x2C? */
void func_80135AFC(S10Bullet *arg0);
typedef struct {
    s32 accel;
    s32 speed;
    s32 value;
} S10Spring;

typedef struct {
    /* 0x00 */ S10Anim modelA;
    /* 0x10 */ S10Anim modelB;
    /* 0x20 */ Vec3 from;
    /* 0x2C */ Vec3 to;
    /* 0x38 */ Motion motion;
    /* 0x5C */ S10Spring fade[3]; /* red, green, blue */
    /* 0x80 */ void *effect;
    /* 0x84 */ s32 state;
    /* 0x88 */ s32 timer;
    /* 0x8C */ s32 unk8C;
    /* 0x90 */ s32 unk90;
    /* 0x94 */ s32 unk94;
    /* 0x98 */ s32 unk98;
} S10Gate; /* size 0x9C */

extern Vec3 D_80121700;
extern u8 D_8012170C[];
void func_8012876C(void);
void func_8012799C(void *arg0);
extern u8 D_80120718[];
extern u8 D_80120728[];
extern u8 D_80014DD4[];
void func_80039128();
void func_800769C0();
void func_80123E94(void *arg0);
typedef struct {
    /* 0x00 */ Motion motion;
    /* 0x24 */ s32 unk24;
    /* 0x28 */ s32 unk28;
    /* 0x2C */ Trail trail;
    /* 0x40 */ Glow glow;
    /* 0x5C */ s32 life;
    /* 0x60 */ s32 timer;
    /* 0x64 */ s32 unk64;
    /* 0x68 */ s32 unk68;
} S10Homing; /* size 0x6C */
extern S10TrailDef D_80122570;
extern MATRIX D_80122578;
void func_8012FFD0();
void func_801302E4();
void func_80130310();
void func_8012FD18(void *arg0, Vec3 *pos, Vec3 *dir);
void func_80079C58();
typedef struct {
    /* 0x00 */ u8 pad0[0x18];
    /* 0x18 */ Vec3 pos;
    /* 0x24 */ u8 pad24[0x24];
    /* 0x48 */ s32 mtx[8];
    /* 0x68 */ u8 pad68[0x14];
    /* 0x7C */ ColorChannel color[3];
} S10Flare;
extern FlatSprite D_80121844;
void func_80128C20(S10Flare *obj);
typedef struct {
    /* 0x000 */ u8 pad0[0x18];
    /* 0x018 */ Vec3 pos;
    /* 0x024 */ u8 pad24[0xCC];
    /* 0x0F0 */ s32 mtx[8];
    /* 0x110 */ u8 pad110[0x1C];
    /* 0x12C */ Shadow shadows[14];
    /* 0x4AC */ u8 pad4AC[0x18];
    /* 0x4C4 */ ColorChannel color[3];
    /* 0x4E8 */ s32 visible;
} S10FlareRing;
extern FlatSprite D_80123D08;
void func_80138D8C(S10FlareRing *obj);
typedef struct {
    /* 0x00 */ u8 pad0[0x18];
    /* 0x18 */ Vec3 pos;
    /* 0x24 */ u8 pad24[0x34];
    /* 0x58 */ Shadow shadow;
    /* 0x98 */ u8 pad98[8];
    /* 0xA0 */ s32 size;
    /* 0xA4 */ s32 unkA4;
    /* 0xA8 */ ColorChannel color[3];
} S10Marker;
void func_80136810(S10Marker *obj);
typedef struct {
    /* 0x0 */ u32 tag;
    /* 0x4 */ s32 color;
    /* 0x8 */ s16 x, y;
    /* 0xC */ s16 w, h;
} S10Tile; /* one colour rectangle for the GPU */
void func_80128140(S10Gate *obj);
void func_80066E88();
extern FlatSprite D_8012179C;
void func_80132A3C(S10Ringed *obj);
extern u8 D_8012371C[];
void func_80050A54();
typedef struct {
    /* 0x00 */ u8 pad0[0xC];
    /* 0x0C */ Vec3 speed;
    /* 0x18 */ Vec3 pos;
    /* 0x24 */ u8 pad28[0x18];
    /* 0x3C */ Vec3 angle;
    /* 0x48 */ Glow glow;
    /* 0x64 */ Trail trail;
    /* 0x78 */ s32 life;
    /* 0x7C */ s32 exploded;
} S10Shell;
void func_80126ED0(S10Shell *obj);
typedef struct {
    /* 0x000 */ Motion motion;
    /* 0x024 */ Motion spin;
    /* 0x048 */ Vec3 points[14];
    /* 0x0F0 */ Matrix matrix;
    /* 0x110 */ Glow glow;
    /* 0x12C */ Lock locks[14];
    /* 0x4AC */ s32 unk4AC;
    /* 0x4B0 */ u8 node[0x10];
    /* 0x4C0 */ S10Spring color[3];
    /* 0x4E4 */ s32 health;
    /* 0x4E8 */ s32 visible;
    /* 0x4EC */ s32 unk4EC;
    /* 0x4F0 */ s32 unk4F0;
    /* 0x4F4 */ s32 unk4F4;
    /* 0x4F8 */ s32 unk4F8;
    /* 0x4FC */ s32 unk4FC;
    /* 0x500 */ s32 unk500;
    /* 0x504 */ s32 unk504;
    /* 0x508 */ s32 unk508;
    /* 0x50C */ s32 unk50C;
} S10Core;
void func_801373CC(void *arg0);
extern Vec3 D_80123CFC;
extern u8 D_80123C08[];
extern u8 D_80123C78[];
typedef struct {
    /* 0x00 */ Motion motion;
    /* 0x24 */ Motion spin;
    /* 0x48 */ Matrix matrix;
    /* 0x68 */ u8 node[0x10];
    /* 0x78 */ S10Spring a;
    S10Spring b;
    S10Spring c;
} S10Debris;
void func_80128898(S10Debris *obj);
void func_801253CC(S10Bolt *obj);
void func_801240A0(FlatSprite *sprite, Vec3 *pos);
extern CVECTOR D_80123908;
void func_80134604(RainField *field);
typedef struct {
    /* 0x00 */ Vec3 pos;
    /* 0x0C */ Vec3 speed;
    /* 0x18 */ Trail trail;
    /* 0x2C */ Glow glow;
    /* 0x48 */ s32 state;
    /* 0x4C */ s32 timer;
    /* 0x50 */ s32 dead;
} S10Spark; /* size 0x54 */
void func_80126A10(S10Spark *obj);
extern u8 D_80123994[];
void func_80134FFC(S10Body_80134ED0 *obj);
void func_80126148(S10Spiral *obj);
extern u8 D_80121730[];
extern u8 D_80121748[];
extern u8 D_80121758[];
extern u8 D_80121760[];
extern u8 D_8012176C[];
void func_800530A8();
void func_8005E150();
void func_8005C0A4();
void func_80127AF4(S10Gate *obj);
/* a piece of the ring around the core */
void func_8006D0BC(void *model, s32 arg1);
void func_80130D4C(S10Ringed *obj);
extern FlatSprite D_801224A0;
/* a piece of the hull that can be shot off */
typedef struct {
    /* 0x000 */ void *model;
    /* 0x004 */ Vec3 pos;
    /* 0x010 */ Motion spin;
    /* 0x034 */ Matrix matrix;
    /* 0x054 */ Vec3 *from; /* where it is joined to the piece before it */
    /* 0x058 */ Vec3 *fromAngle;
    /* 0x05C */ Vec3 points[6];
    /* 0x0A4 */ s32 index;
    /* 0x0A8 */ s32 unkA8;
    /* 0x0AC */ s32 isActive;
    /* 0x0B0 */ s32 unkB0;
    /* 0x0B4 */ s32 node[2];
    /* 0x0BC */ s16 unkBC;
    /* 0x0BE */ s16 unkBE;
    /* 0x0C0 */ s32 unkC0;
    /* 0x0C4 */ Glow glow;
    /* 0x0E0 */ Lock lock;
    /* 0x120 */ s32 kind;
    /* 0x124 */ s32 unk124;
    /* 0x128 */ s32 unk128;
    /* 0x12C */ s32 unk12C;
    /* 0x130 */ s32 unk130;
    /* 0x134 */ s32 health;
} S10HullPart; /* size 0x138 */
typedef struct {
    /* 0x000 */ S10Anim anim;
    /* 0x010 */ Motion motion;
    /* 0x034 */ Motion spin;
    /* 0x058 */ Matrix matrix;
    /* 0x078 */ Vec3 points[29];
    /* 0x1D4 */ Glow glow;
    /* 0x1F0 */ Glow vents[5];
    /* 0x27C */ Lock locks[6];
    /* 0x3FC */ s32 node[2];
    /* 0x404 */ s16 unk404;
    /* 0x406 */ s16 unk406;
    /* 0x408 */ s32 unk408;
    /* 0x40C */ s32 unk40C;
    /* 0x410 */ S10Spring color[3];
    /* 0x434 */ s32 isGlowing;
    /* 0x438 */ s32 unk438;
    /* 0x43C */ s32 unk43C;
    /* 0x440 */ s32 unk440;
    /* 0x444 */ s32 partsLeft;
    /* 0x448 */ s32 mode;
    /* 0x44C */ s32 step;
    /* 0x450 */ s32 timer;
    /* 0x454 */ s32 unk454;
    /* 0x458 */ s32 unk458;
    /* 0x45C */ s32 health;
    /* 0x460 */ s32 isActive;
    /* 0x464 */ s32 unk464;
    /* 0x468 */ s32 unk468;
    /* 0x46C */ s32 unk46C;
    /* 0x470 */ s32 unk470;
    /* 0x474 */ Vec3 flare1; /* a spring: force, speed and size */
    /* 0x480 */ Vec3 flare2;
    /* 0x48C */ s32 voice;
    /* 0x490 */ s32 unk490;
    /* 0x494 */ S10HullPart parts[9];
} S10Warship;
void func_8012F434(S10Warship *obj);
extern S10Warship *D_801397B8;
extern u8 D_8012229C[];
extern u8 D_80122384[];
extern u8 D_8012224C[];
extern u8 D_801223E4[];
extern u8 D_801223F0[];
void func_80025BC8();
void func_80065954();
void func_80079BD0();
void func_80129014(void *arg0);
void func_80137F28(S10Core *obj);
extern u8 D_80123CE8[];
void func_801386E4(S10Core *obj);
static __inline__ s32 isOver(s32 value, s32 max) {
    return value > max;
}

/* moves a colour channel by its speed and keeps it from 0 to 0xFFF */
#define stepChannel(c) \
    { \
        s32 speed = (c).speed + (c).accel; \
    \
        (c).accel = 0; \
        (c).value += speed >> 12; \
        (c).speed = speed; \
        if ((c).value < 0) { \
            (c).value = 0; \
            (c).speed = 0; \
            (c).accel = 0; \
        } \
        if (isOver((c).value, 0xFFF)) { \
            (c).value = 0xFFF; \
            (c).speed = 0; \
            (c).accel = 0; \
        } \
    }
void func_801376C4(S10Core *obj);
extern s32 D_800A7C34;
void func_8012B9E4(S10Warship *obj);
extern s32 D_8012241C[];
void func_8012C110(S10Warship *obj);
void func_8012B5E0(S10Warship *obj);
void func_8012C9B0(S10Warship *obj);
extern u8 D_80122444[];
void func_80050244();
void func_8012DDE4(S10Warship *obj);
extern u8 D_80122424[];
void func_8012D338(S10Warship *obj);
extern u8 D_801223CC[];
extern u8 D_80122464[];
extern u8 D_8012227C[];
void func_8012E878(S10Warship *obj);
extern u8 D_80122290[];
extern u8 D_801223B4[];
void func_80129748(S10Warship *obj);
void func_8003B880();
void func_80049120();
extern u8 D_80123764[];
extern u8 D_80123740[];
void func_8013307C(S10Ringed *obj);
extern u8 D_80122608[];
extern SVECTOR D_80122668[];
extern u8 D_801236D8[];
extern u8 D_801236C4[];
void func_8013157C(S10Ringed *obj);
extern SVECTOR D_801236E4[];
extern SVECTOR D_801236EC[];
void func_80131E00(S10Ringed *obj);
void func_80079DA8();
/* two neighbouring s16 entries of a rotation matrix, written with a single word */
typedef struct {
    /* 0x0 */ s32 xy;
} MatrixPair; /* size 0x4 */

extern SVECTOR D_80123774[];
void func_80133774(S10Ringed *obj);
void func_8013429C();
extern Vec3 D_801236B8;
extern s32 D_80139760[];
extern S10RingDef D_80122698[];
extern S10RingDef D_80122728[];
extern S10RingDef D_801227A0[];
extern S10RingDef D_80122830[];
s32 func_80130598(void *arg0);
void func_80136EC0(HomingShot *obj);
/* chain of parts, each with its own motion */
typedef struct {
    /* 0x00 */ Motion motion;
    /* 0x24 */ Motion spin;
    /* 0x48 */ u8 pad48[0x18];
    /* 0x60 */ HitBox box;
    /* 0x7C */ Lock lock;
} S10Part; /* size 0xBC */
typedef struct {
    u16 unk0;
    u16 count;
} S10ChainModel;
typedef struct {
    /* 0x0 */ S10ChainModel *model;
    /* 0x4 */ s32 index;
    /* 0x8 */ S10Part *parts;
    /* 0xC */ s32 unkC;
} S10Chain;
/* chain that is pulled to the player and falls apart in sparks */
typedef struct {
    /* 0x00 */ Motion motion;
    /* 0x24 */ S10Chain chain;
    /* 0x34 */ void *effect;
    /* 0x38 */ s32 visible;
    /* 0x3C */ s32 step;
    /* 0x40 */ s32 timer;
    /* 0x44 */ s32 sparks;
    /* 0x48 */ s32 voice1;
    /* 0x4C */ s32 voice2;
} S10Puppet; /* size 0x50 */
extern u8 D_801210E8[];
extern u8 D_80121100[];
extern u8 D_80121110[];
void func_8004CE7C();
s32 func_8008BBF4();
void func_801248B4(S10Puppet *obj);

#endif /* S10_H */
