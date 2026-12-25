#ifndef OBJECTS_H
#define OBJECTS_H

#include "overlay.h"

/*
 * Objects are kept in a tree of tasks. The allocator (func_8007A198: child, func_8007A104: sibling)
 * puts this header right before the object's own data and returns a pointer to the data.
 */
typedef struct Task {
    /* 0x00 */ struct Task *next;
    /* 0x04 */ struct Task *children;
    /* 0x08 */ void (*update)();    /* called every frame; set to 0 to destroy the object */
    /* 0x0C */ void (*draw)();
    /* 0x10 */ void (*onDestroy)();
    /* 0x14 */ s32 dying;
} Task; /* size 0x18 */

/* task header of an object, from a pointer to its data */
#define TASK(data) ((Task *) (data) - 1)

/*
 * Object types used by more than one overlay. Sizes come from the allocation calls where known
 * ("?" where not) and layouts from how the code uses them. unkNN: meaning not known yet.
 */

/* line from a point of a model to its label, drawn as two segments */
typedef struct {
    s16 x1, y1; /* corner next to the label */
    s16 x0, y0; /* point on the model */
    s32 state;
} Callout;

/* GPU packets as stored in the ordering tables: tag, then the words sent to the GPU */
/* A TILE and a SPRT with a drawing mode command (as in DR_TPAGE) in front, sent as one packet */
typedef struct {
    u_long tag;
    u_long tpage;
    u_char r0, g0, b0, code;
    short x0, y0;
    short w, h;
} ModeTile; /* size 0x14 */

typedef struct {
    u_long tag;
    u_long tpage;
    u_char r0, g0, b0, code;
    short x0, y0;
    u_char u0, v0;
    u_short clut;
    short w, h;
} ModeSprt; /* size 0x18 */

/* entry of a stage script: func runs once the player has moved `distance` further (0 = end, < 0 = wait) */
typedef struct {
    s32 (*func)(void *);
    s32 distance;
} ScriptEntry;

/* position in 20.12 fixed point and its speed, moved by hand in many effects */
typedef struct {
    Vec3 pos;
    Vec3 vel;
} Mover; /* size 0x18 */

/* value that is pushed by a force, pulled back to 0 and damped */
typedef struct {
    s32 unk0;
    s32 accel;
    s32 vel;
    s32 pos;
} Spring; /* size 0x10? */

/* a sphere that other objects can hit, linked into a list while it is active */
typedef struct {
    /* 0x00 */ s8 type;
    /* 0x01 */ u8 unk1;
    /* 0x02 */ u8 unk2;
    /* 0x03 */ s8 unk3;
    /* 0x04 */ s16 strength;
    /* 0x06 */ s16 unk6;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ void *pos;
    /* 0x14 */ s32 size;
    /* 0x18 */ s32 unk18;
} HitBox; /* size 0x1C */

/* two slots that are cleared together when the tutorial is left */
typedef struct {
    u8 active[8];
    s32 unk8[2];
} Obj_8010A100;

typedef struct {
    /* 0x00 */ u32 x;
    /* 0x04 */ u32 z;
    /* 0x08 */ s32 speed;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ s32 unk1C;
    /* 0x20 */ s32 angle;
    /* 0x24 */ s32 timer;
} Debris; /* size 0x28 */

typedef struct {
    /* 0x000 */ Debris items[16];
    /* 0x280 */ s32 unk280;
    /* 0x284 */ s32 unk284;
} DebrisField; /* size 0x288 */


typedef struct {
    /* 0x00 */ s32 unk0;
} Obj4; /* size 0x4? */

typedef struct {
    /* 0x00 */ s32 unk0; /* points */
    /* 0x04 */ s32 unk4; /* set when a lock-on hit gives a bonus */
} Score; /* size 0x8? */

typedef struct {
    /* 0x00 */ s32 unk0;
} Obj4_2; /* size 0x4? */

typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
} Obj4_3; /* size 0xC? */

/* which button does what, and the frames before the first repeat */
typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ s32 unk1C;
} PadConfig;

/* what a game starts with; a recording keeps a copy, so that it can be played back */
typedef struct {
    /* 0x00 */ PadConfig config;
    /* 0x20 */ u8 unk20[0x8];
    /* 0x28 */ s32 unk28;
    /* 0x2C */ s32 unk2C;
    /* 0x30 */ s32 unk30;
} GameStart; /* size 0x34 */

typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ GameStart start;
    /* 0x3C */ s32 unk3C;
} StageSelection; /* size 0x40 */

typedef struct {
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ s32 unk4;
} Obj8; /* size 0x8? */

typedef struct {
    /* 0x00 */ u32 unk0;
    /* 0x04 */ u32 unk4;
} Obj8_3; /* size 0x8? */

typedef struct {
    /* 0x00 */ u32 unk0;
    /* 0x04 */ u32 unk4;
} Obj8_4; /* size 0x8? */

typedef struct {
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ s32 unk4;
} Obj8_5; /* size 0x8? */

typedef struct {
    /* 0x00 */ u16 unk0;
    /* 0x02 */ u16 unk2;
    /* 0x04 */ s32 unk4;
} Obj8_6; /* size 0x8? */

typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
} Obj8_2; /* size 0x8 */

typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ u8 pad4[0x4];
    /* 0x08 */ s32 unk8;
} ObjC_11; /* size 0xC? */

typedef struct {
    /* 0x00 */ s16 unk0;
    /* 0x02 */ s16 unk2;
    /* 0x04 */ s16 unk4;
    /* 0x06 */ u8 pad6[0x2];
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
} Obj10_2; /* size 0x10? */

typedef struct {
    /* 0x00 */ s16 unk0;
    /* 0x02 */ s16 unk2;
    /* 0x04 */ s16 unk4;
    /* 0x06 */ u8 pad6[0x2];
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
} Obj10_3; /* size 0x10? */

typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
} ObjC_10; /* size 0xC */

typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
} ObjC_8; /* size 0xC */

typedef struct {
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s16 unk8;
    /* 0x0A */ s16 unkA;
    /* 0x0C */ s16 unkC;
    /* 0x0E */ s16 unkE;
} Obj10; /* size 0x10 */

typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
} Obj10_4; /* size 0x10 */

/* label line which waits before it is shown */
typedef struct {
    /* 0x0 */ s16 x1, y1;
    /* 0x4 */ s16 x0, y0;
    /* 0x8 */ s32 state;
    /* 0xC */ s32 delay;
} CalloutTimer; /* size 0x10 */

typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ u32 flags;
    /* 0x08 */ void *unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ Vec3 *target;
} Obj14;

typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
} Obj14_2; /* size 0x14? */

typedef struct {
    /* 0x00 */ void *unk0;
    /* 0x04 */ u8 pad4[0x8];
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
} Obj14_3; /* size 0x14? */

typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ u32 unk10;
} Obj14_4; /* size 0x14 */

/* results of a stage, drawn on the briefing screens */
typedef struct {
    /* 0x00 */ s16 x;
    /* 0x02 */ s16 y;
    /* 0x04 */ s32 stage;
    /* 0x08 */ s32 *times;
    /* 0x0C */ s32 timer;
    /* 0x10 */ s32 state;
} ResultPanel; /* size 0x14 */

typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ u32 unkC;
    /* 0x10 */ u32 unk10;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ MATRIX unk18;
    /* 0x38 */ s32 unk38;
    /* 0x3C */ Vec4 unk3C;
    /* 0x4C */ Vec4 unk4C;
    /* 0x5C */ s32 unk5C;
    /* 0x60 */ s32 unk60;
    /* 0x64 */ s32 unk64;
    /* 0x68 */ u8 pad68[0x8];
    /* 0x70 */ s32 unk70;
    /* 0x74 */ void *unk74;
} Obj18; /* size 0x78? */

typedef struct {
    /* 0x00 */ u8 pad0[0x10];
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
} Obj18_2; /* size 0x18? */

typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ u8 unk14;
    /* 0x15 */ u8 pad15[0x3];
} Obj18_3; /* size 0x18 */

typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ u8 unk14;
    /* 0x15 */ u8 pad15[0x3];
} Obj18_4; /* size 0x18 */

typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ s32 unk18;
} Obj1C; /* size 0x1C */

typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ void *unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ void *unk10;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ s32 unk1C;
    /* 0x20 */ s32 unk20;
    /* 0x24 */ s32 unk24;
    /* 0x28 */ s32 unk28;
} Obj20; /* size 0x2C? */

typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ s32 unk1C;
} Obj20_2; /* size 0x20? */

typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ u8 pad4[0x4];
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ u8 pad1C[0x4];
    /* 0x20 */ s32 unk20;
} Obj24_2; /* size 0x24? */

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
} Obj24; /* size 0x24 */

typedef struct {
    /* 0x00 */ u8 pad0[0x24];
    /* 0x24 */ s32 unk24;
} Obj28; /* size 0x28? */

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
} Obj28_2; /* size 0x28 */

typedef struct {
    /* 0x00 */ Vec3 accel;
    /* 0x0C */ Vec3 vel;
    /* 0x18 */ Vec3 pos;
    /* 0x24 */ s32 unk24;
} Obj28_3; /* size 0x28 */

typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ u8 pad1C[0x4];
    /* 0x20 */ void *unk20;
    /* 0x24 */ void *unk24;
} Obj28_4; /* size 0x28 */

typedef struct {
    /* 0x00 */ u8 pad0[0x1C];
    /* 0x1C */ s32 unk1C;
    /* 0x20 */ s32 unk20;
    /* 0x24 */ u8 pad24[0x8];
    /* 0x2C */ s32 unk2C;
} Obj30; /* size 0x30? */

typedef struct {
    /* 0x00 */ u8 pad0[0x28];
    /* 0x28 */ s32 unk28;
    /* 0x2C */ s32 unk2C;
} Obj30_2; /* size 0x30? */

typedef struct {
    /* 0x00 */ s8 unk0;
    /* 0x01 */ s8 unk1;
    /* 0x02 */ u8 unk2;
    /* 0x03 */ s8 unk3;
    /* 0x04 */ s16 unk4;
    /* 0x06 */ s16 unk6;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ void *unk10;
    /* 0x14 */ u8 pad14[0x10];
    /* 0x24 */ ScriptEntry *unk24;
    /* 0x28 */ s32 unk28;
    /* 0x2C */ s32 unk2C;
    /* 0x30 */ s32 unk30;
    /* 0x34 */ s32 unk34;
} Obj38; /* size 0x38 */

typedef struct {
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ s32 unk4;
    /* 0x08 */ u8 pad8[0x2C];
    /* 0x34 */ s32 unk34;
    /* 0x38 */ s32 unk38;
    /* 0x3C */ s32 unk3C;
} Obj40_2; /* size 0x40? */

typedef struct {
    /* 0x00 */ s8 unk0;
    /* 0x01 */ u8 unk1;
    /* 0x02 */ u8 unk2;
    /* 0x03 */ s8 unk3;
    /* 0x04 */ s16 unk4;
    /* 0x06 */ s16 unk6;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ void *unk10;
    /* 0x14 */ u8 pad14[0x4];
    /* 0x18 */ RenderState *unk18;
    /* 0x1C */ s32 unk1C;
    /* 0x20 */ u8 pad20[0x4];
    /* 0x24 */ ScriptEntry *unk24;
    /* 0x28 */ s32 unk28;
    /* 0x2C */ s32 unk2C;
    /* 0x30 */ s32 unk30;
    /* 0x34 */ s32 unk34;
    /* 0x38 */ s32 unk38;
    /* 0x3C */ s32 unk3C;
} Obj40; /* size 0x40 */

typedef struct {
    /* 0x00 */ u8 pad0[0x40];
    /* 0x40 */ u32 unk40;
    /* 0x44 */ s32 unk44;
    /* 0x48 */ s32 unk48;
} Obj4C_3; /* size 0x4C? */

typedef struct {
    /* 0x00 */ Vec3 accel;
    /* 0x0C */ Vec3 vel;
    /* 0x18 */ Vec3 pos;
    /* 0x24 */ s16 unk24;
    /* 0x26 */ s16 unk26;
    /* 0x28 */ s16 unk28;
    /* 0x2A */ u8 pad2A[0x2];
    /* 0x2C */ s32 unk2C;
    /* 0x30 */ s8 unk30;
    /* 0x31 */ u8 unk31;
    /* 0x32 */ s8 unk32;
    /* 0x33 */ s8 unk33;
    /* 0x34 */ s16 unk34;
    /* 0x36 */ s16 unk36;
    /* 0x38 */ s32 unk38;
    /* 0x3C */ void *unk3C;
    /* 0x40 */ void *unk40;
    /* 0x44 */ s32 unk44;
    /* 0x48 */ s32 unk48;
} Obj4C; /* size 0x4C */

typedef struct {
    /* 0x00 */ s8 unk0;
    /* 0x01 */ s8 unk1;
    /* 0x02 */ u8 unk2;
    /* 0x03 */ s8 unk3;
    /* 0x04 */ s16 unk4;
    /* 0x06 */ s16 unk6;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ void *unk10;
    /* 0x14 */ u8 pad14[0x10];
    /* 0x24 */ ScriptEntry *unk24;
    /* 0x28 */ s32 unk28;
    /* 0x2C */ s32 unk2C;
    /* 0x30 */ s32 unk30;
    /* 0x34 */ s32 unk34;
    /* 0x38 */ s32 unk38;
    /* 0x3C */ s32 unk3C;
    /* 0x40 */ s32 unk40;
    /* 0x44 */ s32 unk44;
    /* 0x48 */ s32 unk48;
} Obj4C_2; /* size 0x4C */

typedef struct {
    /* 0x00 */ u8 pad0[0x1D];
    /* 0x1D */ s8 unk1D;
    /* 0x1E */ u8 unk1E;
    /* 0x1F */ u8 pad1F[0x21];
    /* 0x40 */ s32 unk40;
    /* 0x44 */ s32 unk44;
    /* 0x48 */ s32 unk48;
    /* 0x4C */ s32 unk4C;
} Obj50; /* size 0x50? */

typedef struct {
    /* 0x00 */ u8 stageFlags[0x14];
    /* 0x14 */ u8 rankFlags[0x14];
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
    /* 0x50 */ s32 musicVolume; /* up to 0x80 */
    /* 0x54 */ s32 soundVolume;
    /* 0x58 */ s16 unk58;
    /* 0x5A */ s16 unk5A;
    /* 0x5C */ s32 unk5C;
    /* 0x60 */ s32 unk60;
    /* 0x64 */ s32 unk64;
    /* 0x68 */ s32 unk68;
} Obj5C; /* size 0x6C */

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
    /* 0x48 */ void *unk48;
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
    /* 0x84 */ s32 unk84;
    /* 0x88 */ s32 unk88;
} Obj8C; /* size 0x8C */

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
    /* 0x4C */ s32 unk4C;
    /* 0x50 */ s32 unk50;
    /* 0x54 */ u8 pad54[0x10];
    /* 0x64 */ s8 unk64;
    /* 0x65 */ u8 unk65;
    /* 0x66 */ u8 unk66;
    /* 0x67 */ s8 unk67;
    /* 0x68 */ s16 unk68;
    /* 0x6A */ s16 unk6A;
    /* 0x6C */ void *unk6C;
    /* 0x70 */ s32 unk70;
    /* 0x74 */ void *unk74;
    /* 0x78 */ s32 unk78;
    /* 0x7C */ s32 unk7C;
    /* 0x80 */ s8 unk80;
    /* 0x81 */ u8 unk81;
    /* 0x82 */ u8 unk82;
    /* 0x83 */ s8 unk83;
    /* 0x84 */ u8 pad84[0x2];
    /* 0x86 */ s16 unk86;
    /* 0x88 */ u8 pad88[0x4];
    /* 0x8C */ s32 unk8C;
    /* 0x90 */ void *unk90;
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
    /* 0xC0 */ u8 padC0[0x14];
    /* 0xD4 */ s32 unkD4;
    /* 0xD8 */ s32 unkD8;
    /* 0xDC */ s32 unkDC;
    /* 0xE0 */ s32 unkE0;
} ObjE4; /* size 0xE4 */

typedef struct {
    /* 0x00 */ u8 pad0[0x8];
    /* 0x08 */ s32 unk8;
    /* 0x0C */ u8 padC[0x14C];
    /* 0x158 */ s32 *unk158;
    /* 0x15C */ u8 pad15C[0x10];
    /* 0x16C */ s32 *unk16C;
} Obj170; /* size 0x170? */

typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ u8 pad18[0x148];
    /* 0x160 */ s32 unk160;
    /* 0x164 */ u8 pad164[0x10];
    /* 0x174 */ s32 unk174;
} Obj178; /* size 0x178? */

typedef struct {
    /* 0x00 */ u8 pad0[0x13C];
    /* 0x13C */ s32 unk13C;
    /* 0x140 */ u8 pad140[0x4C];
    /* 0x18C */ s32 unk18C;
} Obj190; /* size 0x190? */

typedef struct {
    /* 0x00 */ u8 pad0[0x1C];
    /* 0x1C */ Vec3 accel;
    /* 0x28 */ Vec3 speed;
    /* 0x34 */ s32 unk34;
    /* 0x38 */ s32 unk38;
    /* 0x3C */ s32 unk3C;
    /* 0x40 */ u8 pad40[0x20];
    /* 0x60 */ s32 unk60;
    /* 0x64 */ s32 unk64;
    /* 0x68 */ s32 unk68;
    /* 0x6C */ u8 pad6C[0x20];
    /* 0x8C */ s32 unk8C; /* heading, as angles around x and y */
    /* 0x90 */ s32 unk90;
    /* 0x94 */ s32 unk94;
    /* 0x98 */ Matrix toShip; /* from the world to the ship */
    /* 0xB8 */ DVECTOR stick; /* where it is steered to */
    /* 0xBC */ u8 padBC[0x24];
    /* 0xE0 */ s32 unkE0;
    /* 0xE4 */ s32 unkE4;
    /* 0xE8 */ s32 unkE8;
    /* 0xEC */ s32 unkEC;
    /* 0xF0 */ s32 unkF0;
    /* 0xF4 */ s32 unkF4;
    /* 0xF8 */ s32 unkF8;
    /* 0xFC */ s32 unkFC;
    /* 0x100 */ s32 unk100;
    /* 0x104 */ s32 unk104; /* push that a hit gives to the view */
    /* 0x108 */ s32 unk108;
    /* 0x10C */ s32 unk10C;
    /* 0x110 */ u8 pad110[0x18];
    /* 0x128 */ s32 unk128;
    /* 0x12C */ u8 pad12C[0x8];
    /* 0x134 */ s32 unk134;
    /* 0x138 */ s32 unk138;
    /* 0x13C */ s32 unk13C;
    /* 0x140 */ s32 unk140; /* time left of a boost */
    /* 0x144 */ s32 unk144;
    /* 0x148 */ s32 unk148;
    /* 0x14C */ s32 unk14C;
    /* 0x150 */ s32 unk150;
    /* 0x154 */ s32 unk154;
    /* 0x158 */ s32 unk158;
    /* 0x15C */ u8 pad15C[0xC];
    /* 0x168 */ s32 unk168;
    /* 0x16C */ u8 pad16C[0x14];
    /* 0x180 */ s32 unk180;
    /* 0x184 */ s32 unk184;
    /* 0x188 */ u8 pad188[0x4];
    /* 0x18C */ s32 unk18C;
    /* 0x190 */ u8 pad190[0x8];
    /* 0x198 */ s32 unk198;
    /* 0x19C */ u8 pad19C[0x4];
    /* 0x1A0 */ s32 unk1A0;
    /* 0x1A4 */ u8 pad1A4[0x4];
    /* 0x1A8 */ s32 unk1A8;
    /* 0x1AC */ u8 pad1AC[0x74];
    /* 0x220 */ s32 unk220;
    /* 0x224 */ s32 unk224;
    /* 0x228 */ s32 unk228;
    /* 0x22C */ u8 pad22C[0x4];
    /* 0x230 */ s32 unk230;
    /* 0x234 */ u8 pad234[0x48];
    /* 0x27C */ Vec3 unk27C;
    /* 0x288 */ u8 pad288[0x10];
    /* 0x298 */ s32 unk298;
    /* 0x29C */ s32 unk29C;
    /* 0x2A0 */ s32 unk2A0;
    /* 0x2A4 */ u8 pad2A4[0x24];
    /* 0x2C8 */ s32 unk2C8;
    /* 0x2CC */ s32 unk2CC;
    /* 0x2D0 */ s32 unk2D0;
    /* 0x2D4 */ u8 pad2D4[0x24];
    /* 0x2F8 */ s32 unk2F8;
    /* 0x2FC */ s32 unk2FC;
    /* 0x300 */ s32 unk300;
    /* 0x304 */ u8 pad304[0x24];
    /* 0x328 */ s32 unk328;
    /* 0x32C */ s32 unk32C;
    /* 0x330 */ s32 unk330;
    /* 0x334 */ u8 pad334[0x320];
    /* 0x654 */ Vec3 unk654;
    /* 0x660 */ u8 pad660[0xCC];
    /* 0x72C */ s32 unk72C;
    /* 0x730 */ s32 unk730;
    /* 0x734 */ u8 pad734[0x50];
    /* 0x784 */ s32 unk784;
    /* 0x788 */ u8 pad788[0x68];
    /* 0x7F0 */ s32 unk7F0;
} Obj7F4; /* size 0x7F4? */

/* looping animation: steps through the vertex sets of a model */
typedef struct {
    u8 pad0[0x8];
    u16 stride; /* vertices per frame */
    u16 frames;
    Vec3 *vertices;
} AnimModel;
typedef struct {
    /* 0x0 */ AnimModel *model;
    /* 0x4 */ Vec3 *start;
    /* 0x8 */ Vec3 *frame;
    /* 0xC */ Vec3 *end;
} ModelAnim;

#endif /* OBJECTS_H */
