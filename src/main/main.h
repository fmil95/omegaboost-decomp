#ifndef MAIN_H
#define MAIN_H

#include "common.h"
#include "overlay.h"
#include "sprites.h"
#include "main_syms.h"
#include "starfield.h"

/* the four bytes or two halves at x as one word */
#define WORD(x) (*(s32 *) &(x))

/* the table of the best scores */
typedef struct
{
    /* 0x0 */ s32 unk0;
    /* 0x4 */ s32 unk4;
    /* 0x8 */ s32 score;
} HighScoreResult;

typedef struct
{
    /* 0x0 */ u8 name[4];
    /* 0x4 */ HighScoreResult result;
} HighScore; /* size 0x10 */

typedef struct
{
    /* 0x00 */ HighScore entries[10];
    /* 0xA0 */ s32 last;
} HighScores; /* size 0xA4 */

typedef struct
{
    /* 0x0 */ s32 unk0;
    /* 0x4 */ s32 unk4;
    /* 0x8 */ u8 pad8[0xC];
    /* 0x14 */ s32 unk14;
} Obj_800A7BF0;

typedef struct
{
    s16 x;
    s16 y;
} TextPos;

typedef struct
{
    /* 0x00 */ u8 pad0[0x18];
    /* 0x18 */ s32 timer;
} Obj_80054878;

typedef struct FrameNode
{
    /* 0x00 */ u8 pad0[0xC];
    /* 0x0C */ struct FrameNode *next;
    /* 0x10 */ u8 pad10[0x28];
    /* 0x38 */ s32 unk38;
    /* 0x3C */ s32 unk3C;
} FrameNode;

typedef struct
{
    /* 0x0 */ FrameNode *first;
    /* 0x4 */ s32 unk4;
    /* 0x8 */ s32 unk8;
} FrameList;

/* a button of the ship's controls, and the frame before */
typedef struct
{
    /* 0x0 */ s32 held;
    /* 0x4 */ s32 last;
    /* 0x8 */ s32 pressed;
    /* 0xC */ s32 released;
} Button; /* size 0x10 */

typedef struct
{
    /* 0x0 */ s32 held;
    /* 0x4 */ s32 last;
    /* 0x8 */ s32 pressed;
} Trigger; /* size 0xC */

typedef struct
{
    /* 0x000 */ Glow glow;
    /* 0x01C */ Motion motion;
    /* 0x040 */ Matrix matrix;
    /* 0x060 */ Vec3 aim;
    /* 0x06C */ Matrix view;
    /* 0x08C */ Vec3 heading;
    /* 0x098 */ Matrix inverse;
    /* 0x0B8 */ s16 stickX;
    /* 0x0BA */ s16 stickY;
    /* 0x0BC */ Vec3 push;
    /* 0x0C8 */ Vec3 unkC8;
    Vec3 unkD4;
    /* 0x0E0 */ Motion sway;
    /* 0x104 */ Motion turn;
    /* 0x128 */ s32 unk128;
    /* 0x12C */ s32 step;
    /* 0x130 */ s32 unk130;
    /* 0x134 */ s32 unk134;
    /* 0x138 */ s32 unk138;
    /* 0x13C */ s32 unk13C;
    /* 0x140 */ s32 unk140;
    /* 0x144 */ s32 unk144;
    /* 0x148 */ s32 unk148;
    /* 0x14C */ s32 unk14C;
    /* 0x150 */ s32 unk150;
    /* 0x154 */ s32 unk154;
    /* 0x158 */ Button button;
    /* 0x168 */ Trigger trigger;
    /* 0x174 */ s32 unk174;
    /* 0x178 */ s32 unk178;
    /* 0x17C */ s32 unk17C;
    /* 0x180 */ s32 unk180;
    /* 0x184 */ s32 unk184;
    /* 0x188 */ s32 unk188;
    /* 0x18C */ s32 unk18C;
    /* 0x190 */ s32 unk190;
    /* 0x194 */ s32 unk194;
    /* 0x198 */ s32 unk198;
    /* 0x19C */ s32 unk19C;
    /* 0x1A0 */ s32 unk1A0;
    /* 0x1A4 */ s32 unk1A4;
    /* 0x1A8 */ s32 unk1A8;
    /* 0x1AC */ s32 unk1AC;
} Controls;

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
    /* 0x28 */ u32 unk28;
    /* 0x2C */ s32 unk2C;
    /* 0x30 */ s32 unk30;
    /* 0x34 */ s32 unk34;
    /* 0x38 */ s32 unk38;
    /* 0x3C */ s32 unk3C;
} Obj_800A7EB8;

/* animation from a table */
typedef struct
{
    /* 0x0 */ s32 unk0;
    /* 0x4 */ s32 unk4;
    /* 0x8 */ s32 unk8;
    /* 0xC */ s32 time;
} AnimFrame; /* size 0x10 */

/* the recording of the pad */
typedef struct
{
    /* 0x00 */ s32 active;
    /* 0x04 */ s32 size;
    /* 0x08 */ s32 pos;
    /* 0x0C */ u8 *data;
    /* 0x10 */ u8 last[8];
    /* 0x18 */ s32 frames;
    /* 0x1C */ s32 ended;
    /* 0x20 */ s32 unk20;
} PadRecord;

typedef struct
{
    /* 0x00 */ u8 pad0[0x10];
    /* 0x10 */ s32 unk10;
    /* 0x14 */ u8 pad14[0x34];
    /* 0x48 */ s32 unk48;
    /* 0x4C */ u8 pad4C[0x18];
    /* 0x64 */ s32 unk64;
} Obj_8004EE5C;

/* the camera behind the ship */
typedef struct
{
    /* 0x00 */ Motion motion;
    /* 0x24 */ Motion turn;
    /* 0x48 */ Vec3 place;
    /* 0x54 */ Vec3 angle;
    /* 0x60 */ s32 unk60;
    /* 0x64 */ s32 unk64;
    /* 0x68 */ s32 unk68; /* another camera is used */
    /* 0x6C */ Matrix mtx;
} ShipCamera; /* size 0x8C */

typedef struct
{
    /* 0x00 */ Vec3 origin;
    /* 0x0C */ void *pos;
    /* 0x10 */ s32 x;
    /* 0x14 */ s32 y;
    /* 0x18 */ s32 timer;
} Obj_80054754;

/* the camera of the replays: how it moves, and where it is */
typedef struct
{
    /* 0x00 */ Motion motion;
    /* 0x24 */ Motion turn;
} CameraMotion; /* size 0x48 */

typedef struct
{
    /* 0x0 */ s32 unk0;
    /* 0x4 */ s16 unk4;
    /* 0x6 */ s16 unk6;
    /* 0x8 */ s32 unk8;
} Obj_80073478_2;

/* light that comes and goes, and the state of what it belongs to */
typedef struct
{
    /* 0x00 */ s32 state;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ u32 angle;
    /* 0x10 */ s32 light;
    /* 0x14 */ Motion motion;
    /* 0x38 */ Motion turn;
    /* 0x5C */ s32 unk5C;
    /* 0x60 */ s32 leaving;
} Obj_800A79A8;

/* what the player's shots are locked on to */
typedef struct
{
    /* 0x00 */ u8 type;
    /* 0x01 */ u8 unk1;
    /* 0x02 */ u8 unk2;
    /* 0x03 */ u8 unk3;
    /* 0x04 */ u8 pad4[0x8];
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ s32 unk1C;
    /* 0x20 */ s32 targets[16];
    /* 0x60 */ s32 unk60;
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
} LockOn;

typedef struct
{
    /* 0x0 */ s32 unk0;
    /* 0x4 */ s32 unk4;
    /* 0x8 */ s32 unk8;
} Obj_800A7ED0;

/* the camera of the lightning dash */
typedef struct
{
    /* 0x00 */ Motion motion;
    /* 0x24 */ Motion turn;
    /* 0x48 */ u32 step;
    /* 0x4C */ s32 time;
} DashCamera; /* size 0x50 */

typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC; /* halvings of the time left */
    /* 0x10 */ Lock *target;
    /* 0x14 */ Trail trail;
    /* 0x28 */ s32 unk28;
    /* 0x2C */ Trail parts[5];
    /* 0x90 */ Vec3 angles[5];
    /* 0xCC */ s32 unkCC;
    /* 0xD0 */ s32 unkD0;
    /* 0xD4 */ DashCamera unkD4;
} Obj_80062EE4;

typedef struct
{
    /* 0x00 */ s32 color;
    /* 0x04 */ s32 size;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 timer;
    /* 0x14 */ s32 count;
} Obj_800547C4_2;

typedef struct
{
    /* 0x00 */ Vec3 unk0;
    /* 0x0C */ Vec3 unkC;
    /* 0x18 */ Vec3 unk18;
    /* 0x24 */ Vec3 unk24;
    /* 0x30 */ Vec3 unk30;
    /* 0x3C */ Vec3 angle;
    /* 0x48 */ Vec3 unk48;
} DebugCamera; /* size 0x54 */

/* where a character is in the font texture, and its size */
typedef struct
{
    /* 0x0 */ u16 uv;
    /* 0x2 */ u8 w;
    /* 0x3 */ u8 h;
} Glyph;

typedef struct
{
    /* 0x00 */ s32 hold;
    /* 0x04 */ s32 delay;
    /* 0x08 */ s32 mode;
    /* 0x0C */ s32 font;
    /* 0x10 */ s32 color;
} TypeStyle; /* size 0x14 */

/* changes of the camera at set times of a stage */
typedef struct
{
    /* 0x0 */ s32 time;
    /* 0x4 */ Vec3 pos;
} CameraCue; /* size 0x10 */

typedef struct
{
    /* 0x00 */ s32 index;
    /* 0x04 */ CameraCue cues[8];
} CameraCues;

typedef struct
{
    u8 data[0x5800];
} ReplayData;

/* what is kept of a recorded game */
typedef struct
{
    /* 0x0000 */ u8 pad0[0x200];
    /* 0x0200 */ StageSelection selection;
    /* 0x0240 */ CameraCues cues;
    /* 0x02C4 */ ReplayData replay;
    /* 0x5AC4 */ PadRecord record;
} SavedReplay;

#define WORK_SHORTS ((MATRIX *) WORK_ROTATION)

typedef struct
{
    Vec3 columns[3];
} Columns;

typedef struct
{
    /* 0x0 */ s32 unk0;
    /* 0x4 */ s32 unk4;
    /* 0x8 */ s32 unk8;
} Pair97E20;

typedef struct
{
    /* 0x0 */ s32 kind;
    /* 0x4 */ u8 shift;
    /* 0x5 */ u8 unk5;
} TrailStyle;

/* where the exhaust leaves the ship */
typedef struct
{
    /* 0x00 */ u8 pad0[0xC];
    /* 0x0C */ Vec3 pos;
    /* 0x18 */ u8 pad18[0x24];
    /* 0x3C */ Vec3 unk3C;
} Nozzle; /* size 0x48 */

typedef struct
{
    /* 0x000 */ Controls controls;
    /* 0x1B0 */ LockOn lock;
    /* 0x24C */ u8 cockpit[0x2F4];
    /* 0x540 */ Nozzle nozzles[4];
    /* 0x660 */ Obj_80062EE4 special;
    /* 0x784 */ u8 pad784[0x8];
    /* 0x78C */ Trail trails[5];
    /* 0x7F0 */ s32 unk7F0;
} Player; /* size 0x7F4 */

typedef union
{
    MATRIX rot;
    Matrix words;
} ViewMatrix;

typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ u32 unkC;
    /* 0x10 */ u32 unk10;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ ViewMatrix unk18;
    /* 0x38 */ s32 unk38;
    /* 0x3C */ Matrix unk3C;
    /* 0x5C */ s32 unk5C;
    /* 0x60 */ s32 unk60;
    /* 0x64 */ s32 unk64;
    /* 0x68 */ SVec4 unk68;
    /* 0x70 */ s32 unk70;
    /* 0x74 */ void *unk74;
} View;

typedef struct
{
    /* 0x0 */ s32 count;
    /* 0x4 */ s32 unk4;
    /* 0x8 */ s32 unk8;
} HeldButtons;

typedef struct
{
    /* 0x00 */ u32 tag;
    /* 0x04 */ s32 tpage;
    /* 0x08 */ s32 color;
    /* 0x0C */ s32 from;
    /* 0x10 */ s32 code;
    /* 0x14 */ s32 to;
} StreakPacket; /* size 0x18 */

typedef struct
{
    union
    {
        s32 words[5];
        s16 m[3][3];
    } rot;
    Vec3 pos;
} ShortMatrix;

typedef struct
{
    /* 0x000 */ Glow glow;
    /* 0x01C */ Motion motion;
    /* 0x040 */ ShortMatrix matrix;
    /* 0x060 */ Vec3 heading;
    /* 0x06C */ ShortMatrix view;
    /* 0x08C */ Vec3 aim;
    /* 0x098 */ ShortMatrix inverse;
    /* 0x0B8 */ s16 stickX;
    /* 0x0BA */ s16 stickY;
    /* 0x0BC */ Vec3 steer;
    /* 0x0C8 */ Vec3 force;
    /* 0x0D4 */ Vec3 unkD4;
    /* 0x0E0 */ Motion turning;
    /* 0x104 */ Motion lean;
    /* 0x128 */ u32 mode;
    /* 0x12C */ s32 unk12C;
    /* 0x130 */ s32 unk130;
    /* 0x134 */ s32 turn;
    /* 0x138 */ s32 muted;
    /* 0x13C */ s32 hurtTime;
    /* 0x140 */ s32 boostTime;
    /* 0x144 */ Vec3 boost;
    /* 0x150 */ s32 roll;
    /* 0x154 */ s32 unk154;
    /* 0x158 */ s32 thrust;
    /* 0x15C */ s32 wasThrust;
    /* 0x160 */ s32 boostStarted;
    /* 0x164 */ s32 dashStarted;
    /* 0x168 */ s32 isLocked;
    /* 0x16C */ s32 wasLocked;
    /* 0x170 */ s32 lockStarted;
    /* 0x174 */ s32 tapButton;
    /* 0x178 */ s32 tapStep; /* two quick taps of a direction make it dodge */
    /* 0x17C */ s32 tapTime;
    /* 0x180 */ s32 dodgePitch;
    /* 0x184 */ s32 dodgeYaw;
    /* 0x188 */ s32 unk188;
    /* 0x18C */ s32 cooldown;
    /* 0x190 */ u8 pad190[0xC];
    /* 0x19C */ s32 unk19C;
    /* 0x1A0 */ s32 unk1A0;
    /* 0x1A4 */ u8 pad1A4[0x8];
    /* 0x1AC */ Lock locks[6];
    /* 0x32C */ u8 node[0x10];
} Pilot;

typedef struct
{
    /* 0x00 */ s32 model;
    /* 0x04 */ Motion motion;
    /* 0x28 */ WordPair offset;
    /* 0x30 */ Vec3 hand;
    /* 0x3C */ Vec3 direction;
} Limb;

/* U7.BIN globals and functions. Types are inferred from the assembly, not confirmed. */
typedef struct
{
    /* 0x00 */ s32 model;
    /* 0x04 */ Motion motion;
    /* 0x28 */ WordPair offset;
} Bone;

typedef struct
{
    /* 0x00 */ s32 model;
    /* 0x04 */ Vec3 angle;
    /* 0x10 */ WordPair offset;
} Cover;

typedef struct
{
    /* 0x000 */ Limb head;
    /* 0x048 */ Bone joints[10];
    /* 0x228 */ Cover covers[4];
    /* 0x288 */ Limb limbs[5];
    /* 0x3F0 */ s32 idleTime; /* frames without a direction held */
    /* 0x3F4 */ s32 sway; /* counts to 0 from either side, then changes direction */
    /* 0x3F8 */ s32 breath;
    /* 0x3FC */ s32 side; /* leg that goes forward when it brakes */
    /* 0x400 */ s32 isBraking;
    /* 0x404 */ s32 unk404;
    /* 0x408 */ s32 unk408;
    /* 0x40C */ s32 unk40C;
    /* 0x410 */ s32 unk410;
} PilotBody;

/* work variables of the capsules, on the scratchpad */
typedef struct
{
    /* 0x00 */ DVECTOR corners[4];
    /* 0x10 */ DVECTOR end;
    /* 0x14 */ s32 isRound;
    /* 0x18 */ u32 radius;
    /* 0x1C */ s32 z;
    /* 0x20 */ s32 color;
} CapsuleScratch;

/* the position of a point on the screen */
typedef union
{
    DVECTOR pos;
    s32 word;
} ScreenXY;

/* the scratchpad pointer to the sine table */
typedef struct
{
    /* 0x000 */ u8 pad0[0x39C];
    /* 0x39C */ s16 *sines;
} SineScratch;

typedef struct
{
    s16 x;
    s16 y;
} ShortPair;

typedef struct
{
    /* 0x0 */ s32 unk0;
    /* 0x4 */ s32 unk4;
    /* 0x8 */ s32 unk8;
    /* 0xC */ s32 unkC;
} Unlocks;

/* a part of a model: its points, and the numbers of its faces of each kind */
typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ SVECTOR *points;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ SVECTOR *normals;
    /* 0x10 */ s32 flatCounts; /* triangles and quads, 16 bits each */
    /* 0x14 */ s32 flatUvCounts;
    /* 0x18 */ s32 reflectCounts; /* faces with a reflection */
    /* 0x1C */ s32 reflectUvCounts;
    /* 0x20 */ s32 unk20[2];
    /* 0x28 */ s32 shadedCounts;
    /* 0x2C */ s32 shadedUvCounts;
    /* 0x30 */ void *faces;
} MeshPart;

typedef struct
{
    /* 0x00 */ s32 color;
    /* 0x04 */ u32 corners;
} MeshF3; /* size 0x8 */

typedef struct
{
    /* 0x00 */ s32 color;
    /* 0x04 */ u32 corners;
    /* 0x08 */ u8 unk8[3];
    /* 0x0B */ u8 flags;
} MeshF4; /* size 0xC */

typedef struct
{
    /* 0x00 */ s32 color;
    /* 0x04 */ u32 corners;
    /* 0x08 */ s32 uv[3];
} MeshFT3; /* size 0x14 */

typedef struct
{
    /* 0x00 */ s32 color;
    /* 0x04 */ u32 corners;
    /* 0x08 */ s32 uv[4];
} MeshFT4; /* size 0x18 */

typedef struct
{
    /* 0x00 */ u32 tag;
    /* 0x04 */ s32 color;
    /* 0x08 */ s32 xy0;
    /* 0x0C */ s32 xy1;
    /* 0x10 */ s32 xy2;
} MeshF3Packet; /* size 0x14 */

typedef struct
{
    /* 0x00 */ u32 tag;
    /* 0x04 */ s32 color;
    /* 0x08 */ s32 xy0;
    /* 0x0C */ s32 xy1;
    /* 0x10 */ s32 xy2;
    /* 0x14 */ s32 xy3;
} MeshF4Packet; /* size 0x18 */

typedef struct
{
    /* 0x00 */ u32 tag;
    /* 0x04 */ s32 color;
    /* 0x08 */ s32 xy0;
    /* 0x0C */ s32 uv0;
    /* 0x10 */ s32 xy1;
    /* 0x14 */ s32 uv1;
    /* 0x18 */ s32 xy2;
    /* 0x1C */ s32 uv2;
} MeshFT3Packet; /* size 0x20 */

/* the scratchpad while the faces of a part are drawn */
typedef struct
{
    /* 0x00 */ SVECTOR *points;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 counts;
    /* 0x0C */ s32 uvCounts;
    /* 0x10 */ u16 shift;
    /* 0x12 */ u16 fogShift;
    /* 0x14 */ u8 pad14[0x14];
    /* 0x28 */ u16 width;
    /* 0x2A */ u16 height;
    /* 0x2C */ u8 pad2C[0xC];
    /* 0x38 */ DVECTOR xy[4];
    /* 0x48 */ SVECTOR fourth;
    /* 0x50 */ u8 pad50[0xC];
    /* 0x5C */ s32 color;
    /* 0x60 */ u8 pad60[8];
    /* 0x68 */ s32 depth;
} PartScratch;

extern Obj_800A7BF0 D_800A7BF0;
extern FrameList D_800A7F14;
extern const char D_80016794[];
extern const char D_80018188[];
extern const char D_80023480[];
extern PadConfig D_800A7E50;
extern const char D_800181A0[];
extern Obj_800A7ED0 D_800A7ED0;
extern const char D_800169B8[];
extern char D_8009BB00[];
extern char D_8009BB08[];
#ifndef PLATFORM_PC
extern s32 D_80400010;
extern s32 D_80400000;
#endif
extern u8 D_80120010[];
extern const char D_800136B8[];
extern const char D_80013318[];
extern const char D_8001332C[];
#ifndef PLATFORM_PC
extern s32 D_801164F8;
#endif
extern char D_8009BC10[];
extern char D_8009BC14[];
extern char D_8009BC18[];
extern char D_8009BC1C[];
extern char D_8009BC20[];
extern char D_8009BC24[];
extern char D_8009BC28[];
extern char D_8009BC2C[];
extern char D_8009BC30[];
extern char D_8009BC34[];
extern FrameBuffer D_800D8FB8;
extern char D_8009BF90[];
extern char D_8009BB50[];
extern const char D_800122D0[];
extern char D_8009BD24[];
extern char D_8009BD28[];
extern char D_8009BC50[];
extern char D_8009BC58[];
extern char D_8009BC60[];
extern char D_8009BC68[];
extern char D_8009BC70[];
extern s32 D_800A7DA8;
extern HeldButtons D_800A79A0;
extern StageSelection D_8009C7D0;
extern s32 D_800A7950;
extern char D_8009BAE4[];
extern char D_8009BAEC[];
extern char D_8009BAF0[];
extern const char D_80011E54[];
extern char D_8009BB80[];
extern s32 D_800A7958;
extern char D_8009BB58[];
extern const char D_8001D338[];
extern const char D_8001D344[];
extern char D_8009BF78[];
extern char D_8009BF7C[];
extern char D_8009BBD0[];
extern char D_8009BBD8[];
extern char D_8009BBE0[];
extern char D_8009BBE8[];
extern const char D_80013120[];
extern const char D_8009BD58[];
extern const char D_8009BD60[];
extern const char D_80016E00[];
extern Unlocks D_800A7E40;
extern s16 D_800A7948;
extern Matrix D_800A7D30;
#ifndef PLATFORM_PC /* in a file loaded at D_801164F8 */
extern u8 D_80116508[];
extern u8 D_80116B98[];
extern u8 D_801177CC[];
extern u8 D_80117BC4[];
extern u8 D_80117E8C[];
extern u8 D_8011832C[];
extern u8 D_801184A0[];
extern u8 D_8011884C[];
extern u8 D_801189C0[];
extern u8 D_80118D74[];
extern u8 D_80118ED8[];
extern u8 D_80119800[];
extern u8 D_80119FCC[];
extern u8 D_8011A678[];
extern u8 D_8011A7DC[];
extern u8 D_8011AFA8[];
extern u8 D_8011B654[];
#endif

s32 func_8008A384(s16 arg0);
void func_80089E1C();
void func_80089C58();
void func_80084704();
void func_8008ABBC(s16 arg0, s16 arg1);
void func_8008BBF4(s16 arg0);
void func_8008A778(s16 arg0);
s16 func_8008A508(s16 arg0, s32 arg1);
s16 func_8008A19C(s32 arg0, s32 arg1, s32 arg2);
s16 func_8008A360();
s16 func_8008AE1C(s16 bank, s16 volume);

#endif /* MAIN_H */
