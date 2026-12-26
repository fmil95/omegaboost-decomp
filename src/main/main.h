#ifndef MAIN_H
#define MAIN_H

#include "common.h"
#include "overlay.h"
#include "sprites.h"
#include "main_syms.h"
#include "stars.h"

/* the four bytes or two halves at x as one word */
#define WORD(x) (*(s32 *) &(x))

/* types */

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
    /* 0x00 */ u8 pad0[0x24];
    /* 0x24 */ s32 *unk24;
} Obj_80038BAC;

typedef struct
{
    /* 0x00 */ u8 pad0[0x2C];
    /* 0x2C */ void *unk2C;
} Obj_80038BD8;

typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ u8 unk4[0x28];
    /* 0x2C */ s32 unk2C;
    /* 0x30 */ s32 unk30;
    /* 0x34 */ s32 unk34;
    /* 0x38 */ s32 unk38;
} KeyState;

/* the text cursor: a stack of states */
typedef struct
{
    /* 0x00 */ s32 pos; /* x and y, 16 bits each */
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 color;
    /* 0x10 */ s32 mode;
} TextState; /* size 0x14 */

typedef struct
{
    /* 0x00 */ TextState states[8];
    /* 0xA0 */ s32 depth;
    /* 0xA4 */ void (*draw)();
} TextStack;

typedef struct
{
    s16 x;
    s16 y;
} TextPos;

typedef struct
{
    /* 0x0 */ u8 pad0[0x8];
    /* 0x8 */ void *unk8;
    /* 0xC */ void *unkC;
} Obj_8004CE44;

typedef struct
{
    /* 0x00 */ u8 pad0[0x2C];
    /* 0x2C */ s32 unk2C;
    /* 0x30 */ s32 unk30;
    /* 0x34 */ u8 pad34[0x8];
    /* 0x3C */ s32 timer;
} Obj_80053A88;

typedef struct
{
    /* 0x00 */ u8 pad0[0x18];
    /* 0x18 */ s32 timer;
} Obj_80054878;

typedef struct
{
    /* 0x0 */ s32 unk0;
    /* 0x4 */ void *unk4;
} Obj_80058534;

typedef struct
{
    /* 0x00 */ u8 pad0[0x8];
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
} Obj_8005C090;

typedef struct
{
    /* 0x00 */ u8 pad0[0x20];
    /* 0x20 */ void *unk20;
} Obj_8005FFE8;

typedef struct
{
    /* 0x0 */ u8 pad0[0x8];
    /* 0x8 */ u16 count;
} AnimHeader;

typedef struct
{
    /* 0x0 */ AnimHeader *anim;
    /* 0x4 */ s32 start;
    /* 0x8 */ s32 frame;
    /* 0xC */ s32 end;
} AnimRange;

typedef struct
{
    /* 0x000 */ u8 pad0[0x150];
    /* 0x150 */ s32 timer;
} Obj_8007445C;

/* the file that is being read from the disc in the background */
typedef struct
{
    /* 0x00 */ s32 index;
    /* 0x04 */ s32 step;
    /* 0x08 */ s32 state;
    /* 0x0C */ void *buffer;
    /* 0x10 */ void *end;
    /* 0x14 */ s32 time;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ u8 result[8];
    /* 0x24 */ char *name;
    /* 0x28 */ s32 unk28;
    /* 0x2C */ s32 unk2C;
} LoadState;

/* the blocks of the heap, in order */
typedef struct HeapBlock
{
    /* 0x0 */ struct HeapBlock *next;
    /* 0x4 */ s32 size;
} HeapBlock;

typedef struct
{
    /* 0x0 */ HeapBlock *first;
    /* 0x4 */ s32 unk4;
    /* 0x8 */ HeapBlock *free;
} Heap;

typedef struct
{
    /* 0x00 */ u8 pad0[0x48];
    /* 0x48 */ s32 *unk48;
    /* 0x4C */ s32 unk4C;
    /* 0x50 */ void *unk50;
} Obj_8007B790;

/* saved game: options, and progress with its checksum */
typedef struct
{
    /* 0x0000 */ u8 pad0[0x240];
    /* 0x0240 */ s32 words[0x162A];
    /* 0x5AE8 */ s32 checksum;
} SaveData;

typedef struct
{
    /* 0x000 */ u8 pad0[0x200];
    /* 0x200 */ union
    {
        s32 words[0x44];
        struct
        {
            Obj5C settings;
            HighScores scores;
        } data;
    } unk200;
    /* 0x310 */ s32 checksum;
} SaveHeader;

/* a loop of pictures: moves by the scroll speed and ends after `count` */
typedef struct
{
    /* 0x00 */ u8 pad0[0x8];
    /* 0x08 */ s32 y;
    /* 0x0C */ s32 count;
    /* 0x10 */ u8 *frames;
    /* 0x14 */ s32 frame;
    /* 0x18 */ s32 unk18;
} Obj_80065208;

/* one line of the table with the results of each stage */
typedef struct
{
    /* 0x00 */ s32 time;
    /* 0x04 */ s32 minutes;
    /* 0x08 */ s32 seconds;
    /* 0x0C */ s32 hundredths;
    /* 0x10 */ s32 percent;
    /* 0x14 */ s32 rank;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ s32 stage;
} ResultLine; /* size 0x20 */

/* the state behind the pause menu and the briefing */
typedef struct
{
    /* 0x000 */ ResultLine lines[9];
    /* 0x120 */ ResultLine total;
    /* 0x140 */ s32 titleState;
    /* 0x144 */ s32 titleTimer;
    /* 0x148 */ s32 unk148;
    /* 0x14C */ s32 titleOffset; /* slides in, and out again */
    /* 0x150 */ s32 unk150;
    /* 0x154 */ u8 unk154[0x1F0];
    /* 0x344 */ s32 state;
} Obj_8009C148;

typedef struct
{
    /* 0x00 */ u8 pad0[0x14];
    /* 0x14 */ s32 unk14;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ u8 pad1C[0x44];
    /* 0x60 */ s32 unk60;
} Obj_80065C68;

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

typedef struct
{
    /* 0x00 */ u8 pad0[0x24];
    /* 0x24 */ s32 unk24;
    /* 0x28 */ s32 unk28;
    /* 0x2C */ s32 unk2C;
    /* 0x30 */ s32 unk30;
} Obj_80065CA0;

typedef struct
{
    /* 0x00 */ u8 pad0[0x10];
    /* 0x10 */ s32 size;
    /* 0x14 */ s32 speed;
    /* 0x18 */ u8 pad18[0x8];
    /* 0x20 */ s32 timer;
} Obj_800735A0;

typedef struct
{
    /* 0x00 */ u8 pad0[0x3C];
    /* 0x3C */ Vec3 unk3C;
} Obj_8007B724;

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
    /* 0x0 */ s16 x;
    /* 0x2 */ s16 y;
    /* 0x4 */ s16 direction;
    /* 0x6 */ s16 timer;
} Obj_8007B7B4; /* size 0x8 */

typedef struct
{
    /* 0x00 */ Vec3 pos;
    /* 0x0C */ u8 padC[0x24];
    /* 0x30 */ Vec3 angle;
} Obj_8004EE14;

typedef struct
{
    /* 0x0 */ void *unk0;
    /* 0x4 */ void *unk4;
    /* 0x8 */ void *unk8;
    /* 0xC */ SVec4 unkC;
} Obj_8005318C;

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

typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 delay;
    /* 0x08 */ s32 speed;
    /* 0x0C */ s32 size;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ void (*func)();
    /* 0x18 */ u8 pad18[0x8];
    /* 0x20 */ s32 done;
} Obj_80057CC8;

typedef struct
{
    /* 0x0 */ s32 timer;
    /* 0x4 */ void *parent;
    /* 0x8 */ void (*func)();
    /* 0xC */ s32 arg;
} DelayedCall; /* size 0x10 */

/* the CD player for the music */
typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ DslFILE file;
    /* 0x1C */ u8 unk1C[2];
    /* 0x1E */ s16 unk1E;
    /* 0x20 */ s32 mode;
    /* 0x24 */ s32 unk24;
    /* 0x28 */ s32 unk28;
    /* 0x2C */ s32 unk2C;
    /* 0x30 */ s32 unk30;
    /* 0x34 */ s32 unk34;
    /* 0x38 */ s32 unk38;
    /* 0x3C */ s32 unk3C;
    /* 0x40 */ s32 unk40;
} CdMusic;

typedef struct
{
    /* 0x0 */ u8 pad0[0x8];
    /* 0x8 */ s16 unk8;
} Obj_8003B880;

/* animation from a table */
typedef struct
{
    /* 0x0 */ s32 unk0;
    /* 0x4 */ s32 unk4;
    /* 0x8 */ s32 unk8;
    /* 0xC */ s32 time;
} AnimFrame; /* size 0x10 */

typedef struct
{
    /* 0x00 */ Vec3 origin;
    /* 0x0C */ void *pos;
    /* 0x10 */ AnimFrame *frames;
    /* 0x14 */ s32 count;
    /* 0x18 */ s32 timer;
    /* 0x1C */ s32 frame;
} FrameAnim; /* size 0x20 */

typedef struct
{
    /* 0x00 */ u8 pad0[0xC];
    /* 0x0C */ s32 size;
    /* 0x10 */ s32 speed;
    /* 0x14 */ s32 grow;
    /* 0x18 */ s32 timer;
} Obj_80054928;

typedef struct
{
    /* 0x00 */ u8 pad0[0x10];
    /* 0x10 */ s32 size;
    /* 0x14 */ s32 speed;
    /* 0x18 */ s32 grow;
    /* 0x1C */ s32 timer;
} Obj_8005E5F0;

typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ s32 accuracy;
    /* 0x1C */ s32 unk1C;
    /* 0x20 */ s32 unk20;
} StageResult; /* size 0x24 */

typedef struct
{
    /* 0x0 */ u8 name[4];
    /* 0x4 */ s32 rank;
    /* 0x8 */ s32 level;
    /* 0xC */ s32 score;
} BestScore; /* size 0x10 */

typedef struct
{
    /* 0x000 */ StageResult stages[9];
    /* 0x144 */ s32 unk144;
    /* 0x148 */ s32 unk148;
    /* 0x14C */ s32 unk14C;
    /* 0x150 */ BestScore best;
    /* 0x160 */ s32 unk160;
    /* 0x164 */ s32 unk164[5];
} Obj_800A7AA8;

typedef struct
{
    /* 0x0 */ s32 color;
    /* 0x4 */ s32 unk4;
    /* 0x8 */ s32 depth;
} Obj_80037114;

typedef struct
{
    /* 0x00 */ u32 tag;
    /* 0x04 */ s32 color;
    /* 0x08 */ s32 pos;
    /* 0x0C */ s32 uv;
    /* 0x10 */ s32 size;
} SpritePacket; /* size 0x14 */

typedef struct
{
    /* 0x00 */ void *unk0;
    /* 0x04 */ u8 pad4[0x10];
} Obj_80060F54; /* size 0x14 */

typedef struct
{
    /* 0x000 */ u8 pad0[0x794];
    /* 0x794 */ Obj_80060F54 unk794[5];
} Obj_80060F54_2;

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
    /* 0x0 */ s32 unk0;
    /* 0x4 */ s32 unk4;
    /* 0x8 */ s32 unk8;
    /* 0xC */ s32 timer;
} Obj_80047714;

typedef struct
{
    /* 0x00 */ Vec3 origin;
    /* 0x0C */ void *pos;
    /* 0x10 */ s32 x;
    /* 0x14 */ s32 y;
    /* 0x18 */ s32 timer;
} Obj_80054754;

typedef struct
{
    /* 0x0 */ void (*func)();
    /* 0x4 */ s32 wait;
} ScriptStep;

typedef struct
{
    /* 0x0 */ ScriptStep *steps;
    /* 0x4 */ s32 index;
    /* 0x8 */ s32 wait;
    /* 0xC */ s32 endTimer;
} Script; /* size 0x10 */

typedef struct
{
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ s16 unk4;
    /* 0x06 */ s16 unk6;
    /* 0x08 */ s16 unk8;
    /* 0x0A */ s16 unkA;
    /* 0x0C */ u8 padC[0x4];
    /* 0x10 */ s16 unk10;
} Obj_80078580;

typedef struct
{
    /* 0x0 */ s32 timer;
    /* 0x4 */ s32 unk4;
} Obj_800574C0;

/* the camera of the replays: how it moves, and where it is */
typedef struct
{
    /* 0x00 */ Motion motion;
    /* 0x24 */ Motion turn;
} CameraMotion; /* size 0x48 */

typedef struct
{
    /* 0x00 */ u8 pad0[0x18];
    /* 0x18 */ Vec3 pos;
    /* 0x24 */ u8 pad24[0x18];
    /* 0x3C */ Vec3 angle;
    /* 0x48 */ s32 unk48;
    /* 0x4C */ s32 timer;
} Obj_800553BC;

/* a list that something else reads from: how far to move its times */
typedef struct
{
    /* 0x0 */ s32 unk0;
    /* 0x4 */ s32 unk4;
    /* 0x8 */ s32 unk8;
    /* 0xC */ s32 unkC;
} Obj_8007129C_Item; /* size 0x10 */

typedef struct
{
    /* 0x0 */ s32 count;
    /* 0x4 */ Obj_8007129C_Item *items;
    /* 0x8 */ s32 unk8;
    /* 0xC */ s32 unkC;
} Obj_8007129C;

typedef struct
{
    /* 0x00 */ u8 pad0[0xC];
    /* 0x0C */ Vec3 pos;
} Obj_80049340;

typedef struct
{
    /* 0x0 */ s32 unk0;
    /* 0x4 */ s32 x;
    /* 0x8 */ s32 y;
} MapPoint; /* size 0xC */

/* the cursor of the stage map */
typedef struct
{
    /* 0x000 */ Vec3 x; /* springs: force, speed and place */
    /* 0x00C */ Vec3 y;
    /* 0x018 */ const MapPoint *stop; /* the character that it rests on */
    /* 0x01C */ u8 name[4];
    /* 0x020 */ s32 length;
    /* 0x024 */ s32 unk24;
    /* 0x028 */ s32 unk28;
    /* 0x02C */ Vec3 points[37];
    /* 0x1E8 */ s32 unk1E8;
    /* 0x1EC */ s32 unk1EC;
} MapCursor;

typedef struct
{
    /* 0x0 */ s32 unk0;
    /* 0x4 */ AnimFrame *frames;
    /* 0x8 */ s32 count;
    /* 0xC */ u8 *order;
} Obj_800714DC;

/* a voice of the sound driver: -1 when it is free */
typedef struct
{
    /* 0x0 */ s16 voice;
    /* 0x2 */ s16 delay;
} Obj_80028658;

/* a model that is shown for some frames at a point of another one */
typedef struct
{
    /* 0x00 */ Matrix *matrix;
    /* 0x04 */ SVec4 offset;
    /* 0x0C */ Vec3 pos;
    /* 0x18 */ s32 timer;
} Obj_800492AC;

typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
} Obj_8005E3F4_2;

typedef struct
{
    /* 0x00 */ u8 pad0[0xC];
    /* 0x0C */ void *pos;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ s32 unk1C;
    /* 0x20 */ s32 unk20;
    /* 0x24 */ s32 unk24;
} Obj_8005E3F4; /* size 0x28 */

typedef struct
{
    /* 0x0 */ s32 unk0;
    /* 0x4 */ s16 unk4;
    /* 0x6 */ s16 unk6;
    /* 0x8 */ s32 unk8;
} Obj_80073478_2;

typedef struct
{
    /* 0x00 */ Vec3 origin;
    /* 0x0C */ void *pos;
    /* 0x10 */ s32 size;
    /* 0x14 */ s32 speed;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ s32 unk1C;
    /* 0x20 */ s32 timer;
} Obj_80073478; /* size 0x24 */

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

typedef struct
{
    /* 0x00 */ s32 time; /* left to decide whether to go on */
    /* 0x04 */ s32 counting;
    /* 0x08 */ s32 again;
    /* 0x0C */ s32 delay;
    /* 0x10 */ s32 cursor;
    /* 0x14 */ u32 angle;
    /* 0x18 */ s32 light;
} Obj_80057418;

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
} Obj_80049080; /* size 0x2C */

/* one file of an archive on the disc */
typedef struct
{
    /* 0x0 */ s32 offset;
    /* 0x4 */ u32 size : 24;
    u32 type : 8;
    /* 0x8 */ s32 fullSize;
} ArchiveItem; /* size 0xC */

typedef struct
{
    /* 0x00 */ u8 pad0[0x14];
    /* 0x14 */ s16 count;
    /* 0x18 */ ArchiveItem items[1];
} ArchiveHeader;

/* an archive: what to copy where */
typedef struct
{
    /* 0x0 */ s32 unk0;
    /* 0x4 */ void *dest;
    /* 0x8 */ u32 size : 24;
    u32 type : 8;
    /* 0xC */ void *src;
} ArchiveEntry; /* size 0x10 */

typedef struct
{
    /* 0x0 */ s16 count;
    /* 0x4 */ ArchiveEntry entries[1];
} Archive;

typedef struct
{
    /* 0x00 */ s32 x;
    /* 0x04 */ s32 y;
    /* 0x08 */ s32 z;
    /* 0x0C */ s16 vx;
    /* 0x0E */ s16 vy;
    /* 0x10 */ s16 vz;
    /* 0x12 */ s16 pad12;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ s32 unk1C;
    /* 0x20 */ s32 unk20;
    /* 0x24 */ s32 unk24;
} Spark; /* size 0x28 */

typedef struct
{
    /* 0x000 */ Spark sparks[16];
    /* 0x280 */ s32 unk280;
    /* 0x284 */ s32 unk284;
    /* 0x288 */ s32 timer;
    /* 0x28C */ s32 kind;
} SparkGroup;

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

typedef struct
{
    /* 0x00 */ u8 pad0[0x10];
    /* 0x10 */ Vec3 *pos;
} Obj_80071314;

typedef struct
{
    /* 0x0 */ s16 x;
    /* 0x2 */ s16 y;
    /* 0x4 */ s32 unk4;
} GridCell; /* size 0x8 */

/* text that fades in, stays for a while and fades out again */
typedef struct
{
    /* 0x00 */ char *text;
    /* 0x04 */ s16 x;
    /* 0x06 */ s16 y;
    /* 0x08 */ s32 fade;
    /* 0x0C */ s32 speed;
    /* 0x10 */ s32 fadeIn;
    /* 0x14 */ s32 hold;
    /* 0x18 */ s32 fadeOut;
    /* 0x1C */ s32 state;
    /* 0x20 */ s32 timer;
} WorldText; /* size 0x24 */

/* a model file: its pointers are offsets until it is loaded */
typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ u8 pad10[0x20];
    /* 0x30 */ s32 unk30;
    /* 0x34 */ s32 unk34;
    /* 0x38 */ s32 unk38;
} ModelFile;

typedef struct
{
    /* 0x0 */ s32 count;
    /* 0x4 */ SVec4 *vertices;
} VertexList;

typedef struct
{
    /* 0x00 */ u8 pad0[0x84];
    /* 0x84 */ s32 unk84;
    /* 0x88 */ u8 pad88[0xC];
    /* 0x94 */ s32 unk94;
} Obj_80061798;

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
    /* 0x00 */ Vec3 accel;
    /* 0x0C */ Vec3 speed;
    /* 0x18 */ Vec3 pos;
    /* 0x24 */ Vec3 spinAccel;
    /* 0x30 */ Vec3 spin;
    /* 0x3C */ Vec3 angle;
    /* 0x48 */ s32 unk48;
    /* 0x4C */ s32 unk4C;
    /* 0x50 */ s32 unk50;
    /* 0x54 */ s32 unk54;
    /* 0x58 */ s32 unk58;
    /* 0x5C */ s32 unk5C;
    /* 0x60 */ u8 unk60;
    /* 0x61 */ u8 unk61;
    /* 0x62 */ u8 unk62;
    /* 0x63 */ u8 unk63;
    /* 0x64 */ s16 unk64;
    /* 0x66 */ s16 unk66;
    /* 0x68 */ s32 unk68;
    /* 0x6C */ s32 unk6C;
    /* 0x70 */ void *unk70;
    /* 0x74 */ s32 unk74;
    /* 0x78 */ s32 unk78;
    /* 0x7C */ u8 unk7C;
    /* 0x7D */ u8 unk7D;
    /* 0x7E */ u8 unk7E;
    /* 0x7F */ u8 unk7F;
    /* 0x80 */ u8 pad80[0x8];
    /* 0x88 */ s32 unk88;
    /* 0x8C */ void *unk8C;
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
} Obj_8004D030;

typedef struct
{
    /* 0x00 */ Vec3 offset;
    /* 0x0C */ u8 padC[0x18];
    /* 0x24 */ s32 unk24;
    /* 0x28 */ s32 unk28;
    /* 0x2C */ u8 pad2C[0x10];
    /* 0x3C */ s32 unk3C;
    /* 0x40 */ s32 unk40;
    /* 0x44 */ s32 unk44;
} Obj_8004D030_2;

typedef struct
{
    /* 0x00 */ u8 pad0[0x68];
    /* 0x68 */ s32 timer;
    /* 0x6C */ s32 song;
    /* 0x70 */ s32 unk70;
} Obj_800406D8;

typedef struct
{
    /* 0x0 */ s16 x;
    /* 0x2 */ s16 y;
    /* 0x4 */ s16 kind;
    /* 0x6 */ s16 speed;
} MapStar; /* size 0x8 */

typedef struct
{
    /* 0x00 */ s32 timer;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ u32 angle;
    /* 0x18 */ s32 light;
} Obj_800572C8; /* size 0x1C */

typedef struct
{
    /* 0x00 */ s32 unk0[5];
    /* 0x14 */ s32 unk14;
    /* 0x18 */ s32 unk18[13];
} Obj_80024C28; /* size 0x4C */

typedef struct
{
    /* 0x00 */ s32 color;
    /* 0x04 */ s32 size;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 timer;
    /* 0x14 */ s32 count;
} Obj_800547C4_2;

/* sparks that are thrown out several times per frame */
typedef struct
{
    /* 0x00 */ Vec3 pos;
    /* 0x0C */ s32 size;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ s32 timer;
    /* 0x1C */ s32 color;
    /* 0x20 */ s32 count;
} Obj_800547C4; /* size 0x24 */

typedef struct
{
    /* 0x00 */ Vec3 origin;
    /* 0x0C */ void *pos;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ s32 timer;
    /* 0x20 */ s32 color;
    /* 0x24 */ s32 count;
} Obj_8005E650; /* size 0x28 */

typedef struct
{
    /* 0x00 */ Vec3 pos;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ u32 unk18;
} Obj_80065094; /* size 0x1C */

typedef struct
{
    /* 0x00 */ Vec3 pos;
    /* 0x0C */ Matrix matrix;
    /* 0x2C */ s32 unk2C;
    /* 0x30 */ s32 unk30;
    /* 0x34 */ s32 unk34;
    /* 0x38 */ s32 unk38;
    /* 0x3C */ s32 unk3C;
} Obj_800539C8; /* size 0x40 */

/* the parts of the cockpit, and how far they are out */
typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
} CockpitPart; /* size 0x18 */

/* a model, and the state of its parts */
typedef struct
{
    /* 0x00 */ u16 vectorCount;
    /* 0x02 */ u16 partCount;
    /* 0x04 */ u16 unk4;
    /* 0x06 */ u16 triangleCount;
    /* 0x08 */ u16 quadCount;
    /* 0x0A */ u16 meshCount;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ Obj_8004D030_2 *parts;
    /* 0x1C */ u8 (*meshes)[0x44];
} Obj_8004CE7C_2;
typedef struct
{
    /* 0x0 */ Obj_8004CE7C_2 *model;
    /* 0x4 */ s32 unk4;
    /* 0x8 */ Obj_8004D030 *parts;
    /* 0xC */ Vec3 *vectors;
} Obj_8004CE7C;

/* something that can be hit, or can speak (picked at random by weight) */
typedef struct Speaker
{
    /* 0x00 */ u8 pad0[0xC];
    /* 0x0C */ struct Speaker *next;
    /* 0x10 */ Vec3 *pos;
    /* 0x14 */ s32 radius;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ s32 maxHits;
    /* 0x20 */ void *unk20;
    /* 0x24 */ s32 hits;
    /* 0x28 */ s32 unk28;
    /* 0x2C */ s32 unk2C;
    /* 0x30 */ s32 unk30;
    /* 0x34 */ s32 unk34;
    /* 0x38 */ s32 unk38;
    /* 0x3C */ s32 weight;
} Speaker;

typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ SVec4 vector;
} Obj_800530A8; /* size 0x14 */

typedef struct
{
    /* 0x0 */ s32 unk0;
    /* 0x4 */ s32 unk4;
} Pair;

typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ Vec3 unk4;
    /* 0x10 */ Pair items[16];
    /* 0x90 */ s32 x;
    /* 0x94 */ s32 y;
    /* 0x98 */ s32 unk98;
    /* 0x9C */ s32 unk9C;
    /* 0xA0 */ s32 z;
} Obj_80026FD0; /* size 0xA4 */

typedef struct
{
    /* 0x0 */ s32 state;
    /* 0x4 */ s32 timer;
} Obj_80034BE0;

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

/* a rectangle over the whole screen that fades */
typedef struct
{
    /* 0x00 */ s32 color;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 fade;
    /* 0x10 */ s32 paused;
    /* 0x14 */ void (*update)();
    /* 0x18 */ s32 tpage;
    /* 0x1C */ s32 depth;
    /* 0x20 */ s32 done;
} ScreenFade;

typedef struct
{
    /* 0x00 */ Vec3 pos;
    /* 0x0C */ Vec3 unkC;
    /* 0x18 */ Vec3 unk18;
    /* 0x24 */ Vec3 unk24;
    /* 0x30 */ s32 rx;
    /* 0x34 */ s32 ry;
    /* 0x38 */ s32 rz;
} Obj_80055AD8; /* size 0x3C */

typedef struct
{
    /* 0x0 */ s32 state;
    /* 0x4 */ s32 timer;
} Obj_80027D5C;

/* a horizontal line that moves up the screen */
typedef struct
{
    /* 0x0 */ s32 y;
} SweepLine;

typedef struct
{
    /* 0x00 */ Vec3 accel;
    /* 0x0C */ Vec3 vel;
    /* 0x18 */ Vec3 pos;
    /* 0x24 */ Vec3 unk24;
    /* 0x30 */ Vec3 unk30;
    /* 0x3C */ Vec3 angle;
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
    /* 0x78 */ s32 unk78;
} Obj_8003D53C; /* size 0x7C */

typedef struct
{
    /* 0x000 */ u8 pad0[0x7C];
    /* 0x07C */ s32 unk7C;
    /* 0x080 */ u8 pad80[0x2C];
    /* 0x0AC */ s32 unkAC;
    /* 0x0B0 */ s32 unkB0;
    /* 0x0B4 */ s32 unkB4;
    /* 0x0B8 */ u8 padB8[0x24];
    /* 0x0DC */ s32 unkDC;
    /* 0x0E0 */ s32 unkE0;
    /* 0x0E4 */ s32 unkE4;
    /* 0x0E8 */ u8 padE8[0x144];
    /* 0x22C */ s32 unk22C;
    /* 0x230 */ u8 pad230[0x14];
    /* 0x244 */ s32 unk244;
    /* 0x248 */ u8 pad248[0x14];
    /* 0x25C */ s32 unk25C;
    /* 0x260 */ u8 pad260[0x14];
    /* 0x274 */ s32 unk274;
    /* 0x278 */ u8 pad278[0x184];
    /* 0x3FC */ s32 unk3FC;
} Obj_80042284;

typedef struct
{
    /* 0x0 */ u32 flags;
    /* 0x4 */ s32 unk4;
    /* 0x8 */ s32 unk8;
    /* 0xC */ s32 unkC;
} FadeConfig;

/* what each of the sparks of a burst starts with */
typedef struct
{
    /* 0x0 */ s32 speed;
    /* 0x4 */ s32 unk4;
    /* 0x8 */ s32 time;
} BurstConfig;

typedef struct
{
    /* 0x00 */ s32 pos[2];
    /* 0x08 */ s32 speed[2];
    /* 0x10 */ s32 screen;
} BurstSpark; /* size 0x14 */

typedef struct
{
    /* 0x000 */ BurstSpark sparks[16];
    /* 0x140 */ Vec3 pos;
    /* 0x14C */ s32 unk14C;
    /* 0x150 */ s32 time;
    /* 0x154 */ s32 unk154;
} Burst; /* size 0x158 */

/* something that flies along a line and can be hit */
typedef struct
{
    /* 0x00 */ Vec3 accel;
    /* 0x0C */ Vec3 speed;
    /* 0x18 */ Vec3 pos;
    /* 0x24 */ Vec3 lastPos;
    /* 0x30 */ Glow glow;
    /* 0x4C */ s32 unk4C;
    /* 0x50 */ s32 time;
    /* 0x54 */ s32 unk54;
    /* 0x58 */ s32 unk58;
} FlyingTarget; /* size 0x5C */

/* globals */

extern Obj_800A7BF0 D_800A7BF0;
extern const u8 D_8001458C[];
/* the stage select, which was made for testing */
typedef struct
{
    /* 0x0 */ s32 cursor;
    /* 0x4 */ s32 state;
    /* 0x8 */ s32 timer;
} StageSelect;
extern StageSelect D_8010A178;
extern LoadState D_8010A188;
extern Task D_8010F200; /* the root of the tasks */
extern Heap D_8010F220;
extern u8 D_8009BAF8[6];
extern const char D_800167B0[];
extern FrameList D_800A7F14;
extern const char D_80016794[];
extern HighScores D_8010A058;
extern Obj_800A7EB8 D_800A7EB8;
extern const char D_80018188[];
extern const char D_80023480[];
extern char *D_80097C68[];
extern char D_8009BB0C[];
extern CdMusic D_8010F1B8;
extern const char D_80014678[];
extern Obj_800A7AA8 D_800A7AA8;
/* where a character is in the font texture, and its size */
typedef struct
{
    /* 0x0 */ u16 uv;
    /* 0x2 */ u8 w;
    /* 0x3 */ u8 h;
} Glyph;

/* a glyph, to copy it as a whole */
typedef union
{
    Glyph glyph;
    s32 word;
} GlyphWord; /* size 0x4 */

typedef struct
{
    /* 0x00 */ s32 hold;
    /* 0x04 */ s32 delay;
    /* 0x08 */ s32 mode;
    /* 0x0C */ s32 font;
    /* 0x10 */ s32 color;
} TypeStyle; /* size 0x14 */

/* a character of a text that is typed out: it is wiped in, stays and is wiped out */
typedef struct
{
    /* 0x00 */ u8 *text;
    /* 0x04 */ TypeStyle *style;
    /* 0x08 */ GlyphWord glyph;
    /* 0x0C */ TextPos pos;
    /* 0x10 */ s32 color;
    /* 0x14 */ s32 hold;
    /* 0x18 */ s32 delay;
    /* 0x1C */ s32 state;
    /* 0x20 */ s32 timer;
    /* 0x24 */ void *parent;
} TypedChar; /* size 0x28 */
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

extern CameraCues D_800A7A20;
extern SavedReplay D_8009C5D0;
void func_8007C6C4();
s32 func_800577F8(Glyph *glyph, u8 c);
s32 func_800578BC(Glyph *glyph, u8 c);
s32 func_8005776C(Glyph *glyph, u8 c);
s32 func_80057690(Glyph *glyph, u8 c);
void func_800766EC(s32 arg0);

extern PadRecord D_800A7980;
extern u8 D_800A2140[];
extern ShipCamera *D_8009C034;
extern Obj_8010A100 D_8010A048;
extern const char D_800138B4[];
extern s32 *D_80097DB8[];
extern s32 *D_80096C54[];
extern s32 *D_80096C70[];
extern s32 D_8009BD48[];
extern CameraMotion D_8010A130;
extern const s32 D_8002135C[];
extern const MapPoint D_800127C4[37];
extern PadConfig D_800A7960;
extern PadConfig D_800A7E50;
extern const RECT D_800170E0[2];
extern const char D_800181A0[];
extern Obj_800A79A8 D_800A79A8;
extern const char D_80014DE4[];
extern const char D_8001461C[];
extern Obj_800A7ED0 D_800A7ED0;
extern const char D_800169B8[];
extern PadState D_8010A120[2];
extern char D_8009BB00[];
extern char D_8009BB08[];
extern s32 D_80097E2C[7];
extern const char D_80014634[];
extern const char D_80014644[];
extern const char D_800143A4[];
extern char *D_80097904[];
extern const TypeStyle D_80014654;
extern u_char D_80098A4C[];
extern s32 D_8009C038;
extern s32 D_80400010;
extern s32 D_8009C070;
extern s32 D_80400000;
extern Matrix D_800A7C70[3];
extern void *const D_80012310[];
/* functions */
void func_80024CDC(void);
void func_80027C44(s32 *arg0);
void func_80038228(void);
void func_80049118(void);
void func_80050A4C(void);
void func_80053184(void);
void func_80057410(void);
void func_800574B0(void);
void func_800574B8(void);
void func_80064764(void);
void func_800647B0(void);
void printf(); /* does nothing: the debug output is compiled out */
void func_8007AAA8(void);
void puts(void);
void func_8007AAB8(void);
void func_8007AAC0(void);
void func_8007C1E0(void);
void func_80074B90(s32);
void func_80024758(void *arg0);
void func_800243E4(void *arg0);
void func_80024720(void *arg0);
s32 func_80076728(void);
s32 func_800259CC(void);
void func_80025A40(s32 arg0);
void func_80027F0C(SweepLine *line);
void func_80027C64(s32 *arg0);
void func_80027F34(void *arg0, s32 time);
void func_80027F74(void);
void func_80034BE0();
void func_80034CB8(void);
void func_80034BA4(void *arg0);
void func_80038BAC(Obj_80038BAC *arg0);
void func_80038BD8(Obj_80038BD8 *arg0);
void func_8003D1C4(s32 x, s32 y);
s32 func_8003D200(void);
void func_8003D32C(s32 mode);
void func_8003D364(void);
void func_8003D390(void);
void func_80053A88(Obj_80053A88 *arg0);
void func_80054878(Obj_80054878 *arg0);
void func_80058534(Obj_80058534 *arg0);
void func_8002AA88(s32 arg0, void (*arg1)());
void func_8005E488(Obj_80054878 *arg0);
void func_8005FFE8(Obj_8005FFE8 *arg0);
void func_80062F9C(DashCamera *arg0);
void func_80063D04(s32 *timer);
void func_800647B8(s32 *arg0);
void func_80065208(Obj_80065208 *arg0);
void func_8007445C(Obj_8007445C *arg0);
void func_800759C0(void);
s32 func_80076738(void);
s32 func_80076748(void);
void func_80076750(s32 arg0, s32 arg1);
void func_800769A4(void);
void func_800769B0(void);
void func_800772BC(void);
Task *func_8007A22C(void);
void func_8007A360(Task **link);
void func_8007A2B0(void);
void func_8007A440(Task **list);
void func_8007A2E8(void);
s32 func_8007A77C(void);
void func_8007B764(Obj_8007B790 *arg0);
void func_8007B790(Obj_8007B790 *arg0);
int func_8007C1C0(char *name, u_long *addr, int mode);
s32 func_8007C1E8(void);
s32 func_8007C698(s32 *words, s32 count);
s32 func_8007C628(SaveData *arg0);
void func_8007C6C4(SaveData *arg0);
void func_8007C6F4(SaveHeader *arg0);
s32 func_80025B9C(u32 arg0);
void func_80035994();
void func_8002628C(void);
void func_80065C68(Obj_80065C68 *arg0);
void func_80065CE0(void);
void func_800664D8(void);
void func_80066510(void);
void func_80065240(Obj_80065208 *arg0);
void func_80065CA0(Obj_80065CA0 *arg0);
void func_800735A0(Obj_800735A0 *arg0);
void func_8007A4B4(Task **list, s32 *count);
s32 func_8007A320(void);
void func_8007B724(Obj_8007B724 *arg0);
void func_800343A4(Controls *arg0);
void func_800343E8(Controls *arg0);
void func_80034344(Controls *arg0);
void func_8006476C(void *arg0, s32 arg1);
void func_80072438(Vec3 *arg0);
void func_800729F8(void *arg0);
void func_8007BCD0(Obj_8007B7B4 *arg0);
void func_8007B868(Obj_8007B7B4 *arg0);
void func_800342FC(Controls *arg0);
s32 func_80036ED0(void);
void func_8004EE14(Obj_8004EE14 *arg0);
void func_800723CC(Vec3 *pos, Vec3 *angle);
void func_8005318C(Obj_8005318C *arg0);
s32 func_8007C044(u8 *arg0, s32 arg1);
s32 func_8007BF90(void *arg0, s32 arg1, s32 mode);
void func_80055F98(Obj_800A7EB8 *arg0);
void func_80056250(s32 arg0);
void func_80056184(void);
void func_80057CC8(Obj_80057CC8 *arg0);
void func_80057D14(Obj_80057CC8 *arg0);
void func_80057C74(Obj_80057CC8 *arg0);
void func_80063D24(DelayedCall *arg0);
void func_80076E34(u8 arg0, u8 *arg1);
s32 func_8007BDB4(char *name);
s32 func_8007BE00(char *name);
void func_800279F8(void *arg0);
void func_80027BF4(s32 arg0);
void func_800381D8(void *arg0, s32 arg1);
void func_80045D30(void);
void func_8007A254(void);
char *func_80025A84(void);
void func_8002538C(Obj_8009C148 *arg0);
void func_80035404(MapCursor *arg0);
void func_80026328(void);
s32 func_800251C4(Obj_8009C148 *arg0);
void func_80034CD8(MapCursor *arg0);
void func_800262C4(void);
void func_8003B880(Obj_8003B880 *arg0);
void func_8005E598(FrameAnim *arg0);
void func_8005E538(FrameAnim *arg0);
void func_800651B0(Obj_80065208 *arg0);
void func_8006514C(Obj_80065208 *arg0);
void func_8005751C(Obj_800574C0 *arg0);
void func_800574C0(Obj_800574C0 *arg0);
u_long *func_80076780(u_long *arg0);
void func_80076894(s32 *arg0);
void func_8003A2CC(ListNode *node, Vec3 *out);
void func_8003B964(Vec3 *out);
void func_80054928(Obj_80054928 *arg0);
void func_8005E5F0(Obj_8005E5F0 *arg0);
void func_8007BD14(Obj_8007B7B4 *arg0);
void func_8007B7B4(Obj_8007B7B4 *arg0);
void func_8007BC70(void *arg0);
s32 func_800259DC(void);
void func_8003BC7C(u8 c);
void func_8003D0F4(void);
void func_8005E2D8(void *arg0, void *pos, AnimFrame *frames, s32 count);
void func_80060F54(Obj_80060F54_2 *arg0);
void func_80076BBC(void);
void func_80077994(s32 arg0);
s32 func_8007C0D0(u8 *arg0, u8 *dest);
s32 func_8007BFD8(void *arg0, s32 size, void *src, s32 mode);
void func_8004EE5C(Obj_8004EE5C *arg0);
void func_8002621C(Obj_8004EE5C *arg0);
void func_80055F68(void);
s32 func_80077528(void);
void func_800771FC(void);
void func_80047784(Obj_80047714 *arg0);
void func_80047714(void *arg0);
void func_800548A0();
void func_80054754(void *arg0, void *arg1, s32 *pos, s32 time);
void func_8005E4B0();
void func_8005E1E0(void *arg0, void *arg1, s32 *pos, s32 time);
s32 func_80057258(void);
void func_80071544(Script *arg0);
s32 func_8007A938(s16 arg0);
s32 func_80025A4C(void);
s32 func_800561F0(s32 arg0);
void func_80076D28(void);
void func_80071E4C(void);
void func_800553BC(Obj_800553BC *arg0);
void func_80049340(Obj_80049340 *arg0);
s32 func_80063BE0(void);
u8 *func_80077908(u8 *arg0);
void func_80077A00(void);
s32 func_80035A24(MapCursor *arg0);
s32 func_8008A384(s16 arg0);
void func_80089E1C();
void func_80028030(void);
void func_800770B8(void);
void func_8005E250(void *arg0, Vec3 *pos, AnimFrame *frames, s32 count);
void func_80074C74(void);
void func_80074CFC(s16 x, s16 y, s16 w, s16 h);
void func_80077A7C(void);
void func_80079B48(Vec3 *out, SVec4 *in, s32 count);
void func_80079BD0(Vec3 *out, SVec4 *in, s32 count);
void func_80062598(Obj_80062EE4 *arg0);
void func_80033E28(Controls *arg0);
void func_800341C0(Controls *arg0, s32 arg1);
void func_80079DA8(Vec3 *out, SVec4 *in, Vec3 *angle);
void func_800546C4(void *arg0, Vec3 *pos, s32 *arg2, s32 time);
s32 func_800714DC(Obj_800714DC *arg0);
void func_80028234(void *arg0, s16 *arg1);
void func_800492AC(Obj_800492AC *arg0);
void func_8005E650(Obj_8005E650 *arg0);
void func_80072A88(Obj_80073478 *arg0);
void func_80073478(void *arg0, void *pos, Obj_80073478_2 *arg2);
void func_8007350C(void *arg0, void *pos, Obj_80073478_2 *arg2, s32 size);
void func_800286EC(Obj_800A79A8 *arg0);
void func_80029D98(Obj_800A79A8 *arg0);
void func_8002A388(void);
void func_80056340(Obj_80057418 *arg0);
void func_80056A30(Obj_80057418 *arg0);
void func_80057418(Obj_80057418 *arg0);
void func_80048A94(Obj_80049080 *arg0);
void func_80055324(Obj_800553BC *arg0);
void func_80057378(s32 arg0);
void func_8007BEE8(ArchiveHeader *arg0, Archive *archive);
void func_8007BE50(ArchiveHeader *arg0, Archive *archive);
void func_80089C58();
void func_80084704();
void func_8008ABBC(s16 arg0, s16 arg1);
void func_8008BBF4(s16 arg0);
void func_8008A778(s16 arg0);
void func_80027F94(void);
void func_80053ABC(void *arg0, s32 color, s32 edgeColor, s32 size);
void func_8005D7F4(SparkGroup *arg0);
void func_80038F68(void);
void func_80071EC0();
void func_800571B8(void *arg0);
void func_80060FBC(LockOn *arg0);
s32 func_80071314(Obj_800714DC *arg0, Obj_80071314 *arg1);
void func_80027D5C(Obj_80027D5C *arg0);
void func_80027E68(void *arg0);
void func_8003B9C4(WorldText *arg0);
void func_8003BBD8(WorldText *arg0);
void func_8003BB34(Vec3 *pos, char *text, s32 x, s32 y);
void func_8006738C(ModelFile *arg0, s32 base);
void func_80076D90(u8 arg0, u8 *arg1);
void func_80076C28(void);
void func_8007480C(FrameBuffer *arg0);
s32 func_80067430(VertexList *arg0);
void func_80038BFC(void);
void func_80061798(Obj_80061798 *arg0);
void func_80062EE4(Obj_80062EE4 *arg0);
void func_8004D030(Obj_8004D030 *arg0, Obj_8004D030_2 *arg1, s32 arg2);
void func_8007713C(s32 arg0);
void func_80045D80(Obj7F4 *arg0);
void func_800406D8(Obj_800406D8 *arg0);
void func_80055698(s32 *arg0);
void func_8003424C(Controls *arg0);
void func_800769C0(char *name, s32 channel, s32 length, s32 arg3);
void func_800572C8(s32 arg0);
void func_80024788(DebugCamera *camera);
void func_80024C28(void *arg0);
void func_80054988(Obj_800547C4 *obj);
void func_80065094(void *arg0, Vec3 *pos, s32 arg2, s32 arg3);
void func_80048280(TypedChar *arg0);
void func_800531D4(Obj_800539C8 *arg0);
void func_80042940(CockpitPart *arg0);
void func_8004D0F0(Obj_8004D030 *arg0, void *arg1);
void func_8004CE7C(Obj_8004CE7C *arg0, void *arg1);
void func_80064FCC(void *arg0, Vec3 *pos, s32 arg2, s32 arg3);
void func_800654B4(void);
void func_800530A8(void *arg0, s32 arg1, s32 arg2, s32 arg3);
void *func_80055AD8(void *arg0);
void func_80026380(Obj_80026FD0 *obj);
void func_800265EC(Obj_80026FD0 *arg0);
void func_80026FD0(void *arg0, Vec3 *pos, s32 arg2, Vec3 *arg3);
void func_8003443C(void *arg0);
void func_8007AF5C(DebugCamera *arg0);
void func_8007AAC8(void *arg0);
void func_8002AA88(s32 arg0, void (*arg1)());
void func_8002D1E8(void);
void func_8002FD8C(void);
void func_80057D64(ScreenFade *arg0);
void func_80057E38(ScreenFade *arg0);
void func_80040D44(CockpitPart *arg0, s32 arg1);
extern const SVec4 D_8001357C[];
void func_80040F0C(CockpitPart *arg0);
void func_800412B8(CockpitPart *arg0);
void func_800410C8(CockpitPart *arg0, Vec3 *angle);
void func_80045078(CockpitPart *arg0);
void func_80055BBC();
void func_8003AEF0(GameState *arg0);
void func_80039128(s32 arg0);
void func_80055434(void *arg0, Vec3 *pos, Vec3 *target);
void func_80043CA4(void);
void func_80026EC8(void *arg0, Vec3 *pos, s32 arg2);
void func_80074708(FrameBuffer *arg0, s32 w, s32 h);
void func_80074600(FrameBuffer *arg0, s32 w, s32 h);
void func_800477AC(void *parent, TypeStyle *style, s32 pos, u8 *text);
void func_80076E80(void);
void func_80062780(DashCamera *arg0);
void func_800630B4(ShipCamera *camera);
void func_80079C58(Vec3 *out, Vec3 *in, Vec3 *angle);
void func_80062FA8(void *arg0);
void func_8003D53C(void *arg0);
void func_80040474(void *arg0);
void func_8003D42C(void *arg0);
void func_800748B8(void);
void func_800421C0(CockpitPart *arg0);
void func_800423D8(CockpitPart *arg0);
void func_80041FA8(CockpitPart *arg0);
void func_800420B0(CockpitPart *arg0);
void func_80079E34(Vec3 *out, Vec3 *in, Matrix *mtx);
s32 func_80039008(Vec3 *pos);
void func_80042284(Obj_80042284 *arg0);
void func_80057AF8(ScreenFade *arg0);
void func_800743D0(Burst *burst);
void func_80073DEC(Burst *burst);
void func_80076F88(void);
void func_80064A84(FlyingTarget *arg0);
void func_800647E4(Vec3 *pos, Vec3 *speed);
void func_80064934(Vec3 *pos, Vec3 *speed);
void func_800766A8(void);
void func_8002A67C(void);
void func_8002A944(void);
void func_8007C1F0(SavedReplay *arg0);
void func_8002ABF8();
void func_8007C370(SavedReplay *arg0);
void func_8002E6BC(void);
void func_8002F604(void);

/* a point in the world on its way to the screen, and the marker drawn there: in the scratchpad */
typedef struct
{
    /* 0x00 */ SVec4 v;
    /* 0x08 */ Vec3 rel;
    /* 0x14 */ s32 xy;
    /* 0x18 */ TextPos corner;
    /* 0x1C */ s32 color;
} ScreenWork;
#define SCREEN_WORK ((ScreenWork *) 0x1F800000)
#define SCREEN_REL ((Vec3 *) 0x1F800008)
#define SCREEN_REL_Y (((Vec3 *) 0x1F80000C)->x)
#define SCREEN_REL_Z (((Vec3 *) 0x1F800010)->x)

typedef struct
{
    /* 0x00 */ Vec3 points[4];
    /* 0x30 */ TextPos unk30[4];
    /* 0x40 */ TextPos unk40[4];
} Obj_8003443C; /* size 0x50 */

s32 func_80057538(u16 *uv, u8 c);
void func_8003459C(Obj_8003443C *arg0);
void func_80034970(Obj_8003443C *arg0);

/* a cloud of points that are thrown back to the middle when they come too close to it */
typedef struct
{
    /* 0x0 */ s16 x;
    /* 0x2 */ s16 y;
    /* 0x4 */ s16 z;
    /* 0x6 */ s16 pad6;
    /* 0x8 */ s32 unk8;
    /* 0xC */ s32 unkC;
} CloudPoint; /* size 0x10 */
typedef struct
{
    /* 0x0 */ s32 unk0;
    /* 0x4 */ s32 time;
    /* 0x8 */ s16 shift;
    /* 0xA */ s16 size;
} CloudConfig;
typedef struct
{
    /* 0x000 */ CloudPoint points[64];
    /* 0x400 */ void *unk400;
    /* 0x404 */ s32 unk404;
    /* 0x408 */ s32 time;
    /* 0x40C */ s32 shift;
    /* 0x410 */ s32 size;
    /* 0x414 */ s32 unk414;
} Cloud; /* size 0x418 */
typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ Vec3 accel;
    /* 0x10 */ Vec3 speed;
    /* 0x1C */ Vec3 pos;
} Pulled;
void func_80050BC4(Cloud *arg0);
void func_80050D44(Cloud *cloud);

/* sets the drawing mask, linked in front of or behind what it is for */
typedef struct
{
    /* 0x0 */ u32 tag;
    /* 0x4 */ s32 code;
    /* 0x8 */ s32 unk8;
} MaskPacket; /* size 0xC */
typedef struct
{
    /* 0x0 */ Vec3 *target;
    /* 0x4 */ Vec3 *pos;
    /* 0x8 */ SVec4 speed;
} Kick; /* size 0x10 */
typedef struct
{
    /* 0x000 */ Vec3 pos;
    /* 0x00C */ Star points[64];
} DustCloud; /* size 0x40C */
void func_80063EF4(DustCloud *cloud);

/* the camera that follows the player, on a spring */
typedef struct
{
    /* 0x00 */ Vec3 pos;
    /* 0x0C */ s32 zoomAccel;
    /* 0x10 */ s32 zoomSpeed;
    /* 0x14 */ s32 distance;
    /* 0x18 */ Vec3 accel;
    /* 0x24 */ Vec3 speed;
    /* 0x30 */ Vec3 angle;
} FollowCamera;
extern char *D_80097FC0[];
extern char *D_80098064[][41];
extern s32 D_80120000;
extern u8 D_80120010[];
extern const char D_8001812C[];
extern const char D_80018140[];
extern const char D_80017294[];

typedef struct
{
    /* 0x00 */ u8 pad0[0x24];
    /* 0x24 */ s32 count;
    /* 0x28 */ u8 pad28[0x8];
    /* 0x30 */ s32 used;
} ShotGroup;

/* the groups of shots that are fired at once */
typedef struct
{
    /* 0x00 */ u8 pad0[0x20];
    /* 0x20 */ ShotGroup *groups[16];
} ShotGroups;

void func_80038230(void *arg0, Lock *target, s32 arg2);

/* the camera of the scene where the player goes down */
typedef struct
{
    /* 0x00 */ Vec3 pos;
    /* 0x0C */ Vec3 accel;
    /* 0x18 */ Vec3 speed;
    /* 0x24 */ Vec3 angle;
    /* 0x30 */ s32 unk30;
    /* 0x34 */ s32 unk34;
    /* 0x38 */ s32 unk38;
    /* 0x3C */ s32 unk3C;
    /* 0x40 */ s32 timer;
    /* 0x44 */ s32 unk44;
} EndCamera; /* size 0x48 */
extern const char D_800136B8[];
void func_80045ECC(EndCamera *arg0);
void func_800460DC();
extern char *D_80098A00[];
extern s32 D_8009BB68[];

/* how a part of a model is placed: where it is, and its angles as 10 bits each */
typedef struct
{
    /* 0x00 */ SVec4 offset;
    /* 0x08 */ s32 angles; /* PART_HIDDEN: not drawn */
} PartPose; /* size 0xC */
#define PART_HIDDEN 0x40000000
typedef struct PosedPart
{
    /* 0x00 */ u8 pad0[0x38];
    /* 0x38 */ struct PosedPart *next;
} PosedPart;
typedef struct
{
    /* 0x00 */ u8 pad0[0x10];
    /* 0x10 */ PosedPart parts[1];
} PosedModel;
typedef struct
{
    /* 0x00 */ PosedModel *model;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ PartPose *poses;
} PosedObj;
void func_800674D0(void *arg0, u16 width, u16 height);
void func_8006D0BC(void *arg0, s32 arg1);
void func_8003721C(void *arg0, u16 width, u16 height);
void func_80066538(void *arg0);
void func_800668F4(void *arg0);
void func_80066CAC(void *arg0);
void func_80066E88(void *arg0);
void func_80067064(void *arg0);

/* how a camera circles around something */
typedef struct
{
    /* 0x00 */ Vec3 angle;
    /* 0x0C */ s32 distance;
    /* 0x10 */ Vec3 accel;
    /* 0x1C */ s32 drag;
    /* 0x20 */ s16 time;
    /* 0x22 */ s16 hidePlayer;
} OrbitConfig;
typedef struct
{
    /* 0x00 */ Vec3 pos;
    /* 0x0C */ Vec3 accel;
    /* 0x18 */ Vec3 speed;
    /* 0x24 */ Vec3 angle;
    /* 0x30 */ Vec3 view;
    /* 0x3C */ Vec3 *target;
    /* 0x40 */ OrbitConfig *config;
    /* 0x44 */ s32 timer;
    /* 0x48 */ s32 zoom;
} OrbitCamera; /* size 0x4C */
void func_8004EC40(OrbitCamera *arg0);

#define SHAKE_X (((Vec3 *) 0x1F800028)->x)
#define SHAKE_Y (((Vec3 *) 0x1F80002C)->x)
#define SHAKE_Z (((Vec3 *) 0x1F800030)->x)

/* one frame of an animated model */
typedef struct
{
    /* 0x00 */ Vec3 turn;
    /* 0x0C */ s32 speed;
    /* 0x10 */ u16 unk10;
    /* 0x12 */ u16 flags;
} MeshFrame; /* size 0x14 */
typedef struct
{
    /* 0x00 */ MeshFrame *frames;
    /* 0x04 */ SVec4 *points;
    /* 0x08 */ Vec3 offset;
    /* 0x14 */ Vec3 angle;
} MeshConfig;
typedef struct
{
    /* 0x00 */ SVec4 *points;
    /* 0x04 */ Vec3 *worldPoints;
    /* 0x08 */ s32 count;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ MeshFrame *frames;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ s32 frame;
    /* 0x20 */ s32 unk20;
    /* 0x24 */ s32 flags;
    /* 0x28 */ Vec3 pos;
    /* 0x34 */ Vec3 angle;
    /* 0x40 */ u8 pad40[0x8];
    /* 0x48 */ s16 unk48;
    /* 0x4A */ s16 unk4A;
    /* 0x4C */ s32 unk4C;
} MeshEffect; /* size 0x50 */
void func_80058300();
#define WORK_SHORTS ((MATRIX *) WORK_ROTATION)
void func_80078E8C(Vec3 *out, Vec3 *from, Vec3 *to);
void func_800790A4(Vec3 *out, Vec3 *dir);

/* the path that a camera follows, one entry a frame */
typedef struct
{
    /* 0x00 */ SVec4 pos; /* the fourth one is the roll */
    /* 0x08 */ SVec4 target;
} CameraStep; /* size 0x10 */

typedef struct
{
    /* 0x00 */ CameraStep *path;
    /* 0x04 */ s32 frame;
    /* 0x08 */ s32 count;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 inReplay;
    /* 0x14 */ s32 attached;
    /* 0x18 */ Vec3 *origin;
    /* 0x1C */ Vec3 *originAngle;
    /* 0x20 */ Vec3 offset;
    /* 0x2C */ Vec3 angle;
    /* 0x38 */ Matrix matrix;
    /* 0x58 */ Vec3 pos;
    /* 0x64 */ s32 distance;
} PathCamera; /* size 0x68 */

extern char *D_80096EBC[];
extern char *D_80096ED8[];

/* how a number is printed: what to fill with, and how wide */
typedef struct
{
    s16 zeros;
    s16 width;
} NumberFormat;
extern const char D_80013318[];
extern const char D_8001332C[];
extern char *D_80098584[][41];
extern s32 D_801164F8;
void func_8003C91C(u32 value, s32 lower, NumberFormat format);

/* one piece of a model that breaks apart */
typedef struct
{
    /* 0x00 */ SVec4 pos;
    /* 0x08 */ SVec4 speed;
    /* 0x10 */ s32 angle; /* 10 bits an axis */
    /* 0x14 */ s32 spinX;
    /* 0x18 */ s32 spinY;
    /* 0x1C */ s32 active;
    /* 0x20 */ s32 delay;
} Shard; /* size 0x24 */

typedef struct
{
    /* 0x00 */ SVec4 pos;
    /* 0x08 */ s32 angle;
} ShardPose;

typedef struct
{
    /* 0x00 */ u8 pad0[8];
    /* 0x08 */ u16 count;
    /* 0x0A */ u8 padA[6];
    /* 0x10 */ s32 parts[1];
} ShardMesh;

typedef struct
{
    /* 0x00 */ ShardMesh *mesh;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ ShardPose *poses;
} ShardModel;

typedef struct
{
    /* 0x00 */ s32 count;
    /* 0x04 */ Vec3 pos;
    /* 0x10 */ Vec3 angle;
    /* 0x1C */ s32 *parts;
    /* 0x20 */ Shard *shards;
    /* 0x24 */ s32 time;
} ShardCloud;
void func_8005F2DC(ShardCloud *arg0);
void func_8005F60C(ShardCloud *cloud);
void func_8005FAF8(ShardCloud *cloud);

typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 speed;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 time;
    /* 0x10 */ s32 kind;
} SparkConfig;

/* what has to be done before an extra stage or rank opens */
typedef struct
{
    /* 0x00 */ u8 mode; /* 0 or 1: one of the two modes finished, 3: any */
    /* 0x01 */ u8 side; /* 2: only without the extra, 3: always */
    /* 0x02 */ u8 percent;
    /* 0x03 */ u8 pad3;
} UnlockRule;

typedef struct
{
    /* 0x00 */ s32 color;
    /* 0x04 */ s32 spread;
    /* 0x08 */ s32 fadeSpeed;
} BoltConfig;

typedef struct
{
    /* 0x00 */ Vec3 pos;
    /* 0x0C */ SVec4 points[8];
    /* 0x4C */ SVec4 end;
    /* 0x54 */ u8 pad54[0x28];
    /* 0x7C */ s32 color;
    /* 0x80 */ s32 fade;
    /* 0x84 */ s32 fadeSpeed;
    /* 0x88 */ s32 moved;
} Bolt; /* size 0x8C */

extern s32 D_80097E98[6];
extern UnlockRule D_80097EB0[6];
extern s32 D_80097EC8[11];
extern UnlockRule D_80097EF4[11];
void func_8005C2F0(SparkGroup *arg0);
void func_8005D080(SparkGroup *arg0);
void func_8005C9AC(SparkGroup *arg0);
s32 func_8007A9B0(s32 value, s32 extra);
void func_80031818(Controls *arg0);
extern const Vec3 D_80012650;
extern const Vec3 D_8001265C;
extern const Vec3 D_80012668;
extern const Vec3 D_80012674;
void func_80032144(Controls *arg0);
void func_8002AD70(s32 arg0);
void func_80033EC4(Controls *arg0);
/* where something is, and its angles */
typedef struct
{
    /* 0x00 */ u8 pad0[0x18];
    /* 0x18 */ Vec3 angle;
} Placed;
extern SVec4 D_8009BFA4;
extern SVec4 D_8009BFAC;
void func_80077B04(Placed *arg0, Vec3 *angle, s32 factor);
s32 func_8007A7A8(void);
extern const u8 D_8001226C[];
void func_8002F42C(void);
extern char *D_80097A38[];
extern char *D_80097A54[];
extern char *D_80097274[];
extern char *D_800970EC[];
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
void func_80076ABC(char *name, s32 channel, s32 length, s32 arg3);
typedef struct Pull
{
    /* 0x0 */ Vec3 *pos;
    /* 0x4 */ s32 radius;
    /* 0x8 */ s16 unk8;
    /* 0xA */ s16 unkA;
    /* 0xC */ ListNode *next;
} Pull; /* something that pulls at the player from as far as its radius */
extern const s32 D_8001476C[];
extern const s32 D_800147A8[];
s32 func_800772F4(void);
s32 func_80077228(void);
typedef struct
{
    Vec3 columns[3];
} Columns;
void func_80077E68(MATRIX *by);
/* the sine and the cosine of the angle around each axis */
typedef struct
{
    /* 0x00 */ s32 sx;
    /* 0x04 */ s32 cx;
    /* 0x08 */ s32 sy;
    /* 0x0C */ s32 cy;
    /* 0x10 */ s32 sz;
    /* 0x14 */ s32 cz;
} AngleSines;
void func_80078220(MATRIX *m, u32 angles);
void func_800783CC(MATRIX *m, u32 angles, s32 turn);
extern const s32 D_800146AC[];
extern const s32 D_800148FC[];
/* the parts of a TIM file */
typedef struct
{
    /* 0x00 */ s32 id;
    /* 0x04 */ s32 mode;
    /* 0x08 */ s32 clutSize;
    /* 0x0C */ RECT *clutRect;
    /* 0x10 */ u_long *clut;
    /* 0x14 */ s32 imageSize;
    /* 0x18 */ RECT *imageRect;
    /* 0x1C */ u_long *image;
} TimFile;
void func_80054A34(void);
extern FrameBuffer D_800D8FB8;
extern const char D_80018118[];
extern char D_8009BF90[];
void func_80075E24(void);
void func_80076324(void);
void func_80076558(void);
void func_80075C6C(void);
void func_800759CC(void);
void func_80074C30(void);
extern const HighScore D_80012A08[10];
void func_80035AA4(void);
extern const char D_80017230[];
s32 func_8007512C(void);
void func_80075AB4(void);
/* what the library writes for one controller */
typedef struct
{
    /* 0x00 */ PadState state;
    /* 0x08 */ u8 pad8[0x1A];
} PadBuffer; /* size 0x22 */
extern PadBuffer D_800A7DD8[2];
s32 func_80074D84(void);
void func_80071F70(void);
void func_800758D8(void);
extern char *D_80097A70[];
extern char *D_80097A8C[];
extern char D_8009BB50[];
extern const char D_800122D0[];
typedef struct
{
    /* 0x0 */ s32 unk0;
    /* 0x4 */ s32 unk4;
    /* 0x8 */ s32 unk8;
} Pair97E20;
extern Pair97E20 D_80097E20;
void func_8002A420(void);
void func_80043238(void);
extern char **D_80097E48[]; /* what the stages are called, in each language */
extern char *D_80096C8C[];
extern const char D_8001424C[];
extern char D_8009BD24[];
extern char D_8009BD28[];
/* the camera at the end of a stage */
typedef struct
{
    /* 0x00 */ CameraMotion place;
    /* 0x48 */ s32 duration;
    /* 0x4C */ s32 timer;
    /* 0x50 */ s32 unk50;
} FinalCamera; /* size 0x54 */
void func_80054E6C(FinalCamera *arg0);
FinalCamera *func_80054B34(void *arg0, s32 time, s32 mode);
void func_80043468(void);
void func_8002F748(void);
s32 func_80065708(void *arg0, Speaker *target);
void func_800652A4(void);
s32 func_8003A0E0(Vec3 *arg0);
void func_800796BC(Vec3 *angle, Vec3 *target, s32 rate);
void func_80031ABC(Controls *arg0);
typedef struct
{
    /* 0x00 */ Motion motion;
    /* 0x24 */ Motion turn;
    /* 0x48 */ Vec3 pos;
} IntroCamera;
void func_80035C9C(IntroCamera *arg0);
typedef struct
{
    /* 0x00 */ u8 pad0[0x68];
    /* 0x68 */ s32 timer;
    /* 0x6C */ s32 mode;
    /* 0x70 */ s32 step;
    /* 0x74 */ s32 unk74;
    /* 0x78 */ CameraCue *cue;
} CameraBrain;
void func_8004014C(CameraBrain *arg0);
typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 accuracy;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ s32 time;
    /* 0x1C */ s32 state;
    /* 0x20 */ s32 timer;
    /* 0x24 */ s32 showScore;
    /* 0x28 */ s32 showAccuracy;
    /* 0x2C */ s32 showTime;
    /* 0x30 */ s32 showTotal;
    /* 0x34 */ s32 total;
    /* 0x38 */ s32 scoreRate;
    /* 0x3C */ s32 accuracyRate;
    /* 0x40 */ s32 timeRate;
} ResultText;
extern const char D_800138A4[];
extern char D_8009BC50[];
extern char D_8009BC58[];
extern char D_8009BC60[];
extern char D_8009BC68[];
extern char D_8009BC70[];
extern char *D_800971B0[];
extern char *D_80097D48[];
void func_80046EB8(ResultText *arg0);
typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ s32 unk18;
} LevelStats; /* size 0x1C */
extern const LevelStats D_80014404[];
typedef struct
{
    /* 0x00 */ Motion motion;
    /* 0x24 */ Motion turn;
    /* 0x48 */ s32 state;
    /* 0x4C */ s32 timer;
} DebugShip;
void func_8007ABA4(DebugShip *arg0);
void func_80043698(void);
void func_800302D4(Controls *arg0);
void func_800424D8(CockpitPart *arg0);
typedef struct
{
    /* 0x00 */ u8 pad0[0x5C];
    /* 0x5C */ s32 time;
} VolumeMenu;
extern const char *D_80097958[];
extern s32 D_800A7DA8;
extern s32 D_800121E4;
void func_80029F88(VolumeMenu *arg0);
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
typedef struct HitNode
{
    /* 0x00 */ u8 type;
    /* 0x01 */ u8 hit;
    /* 0x02 */ u8 flags;
    /* 0x03 */ u8 unk3;
    /* 0x04 */ u16 strength;
    /* 0x06 */ u16 damage;
    /* 0x08 */ void *by;
    /* 0x0C */ struct HitNode *next;
    /* 0x10 */ void *pos;
    /* 0x14 */ s32 radius;
    /* 0x18 */ s32 solid;
    /* 0x1C */ s32 bounces;
} HitNode;
typedef struct
{
    /* 0x00 */ HitNode *player;
    /* 0x04 */ void *lock;
    /* 0x08 */ HitNode *shots;
    /* 0x0C */ HitNode *targets;
    /* 0x10 */ HitNode *bullets;
    /* 0x14 */ HitNode *walls;
    /* 0x18 */ HitNode *model;
    /* 0x1C */ s32 unk1C;
    /* 0x20 */ s32 unk20;
    /* 0x24 */ s32 unk24;
} HitLists;
s32 func_80065E9C(Speaker *a, Speaker *b);
s32 func_80065D18(Speaker *a, Speaker *b);
void func_8006607C(void);
typedef struct
{
    /* 0x0 */ u8 type;
    /* 0x1 */ u8 hit;
    /* 0x2 */ u8 flags;
    /* 0x3 */ u8 unk3;
    /* 0x4 */ u8 pad4[0x8];
    /* 0xC */ s32 next;
} PartNode;
typedef struct
{
    /* 0x00 */ PartNode node;
    /* 0x10 */ u8 pad10[0x14];
    /* 0x24 */ s32 damage;
    /* 0x28 */ s32 delay;
    /* 0x2C */ s32 flash;
    /* 0x30 */ s32 unk30;
} PartLock;
extern const char D_80016690[];
/* scratchpad: two spheres that may touch */
typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ Vec3 rel;
    /* 0x10 */ s32 range;
    /* 0x14 */ s32 shift;
} TouchWork;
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
    /* 0x0 */ s32 unk0;
    /* 0x4 */ s32 unk4;
    /* 0x8 */ s32 unk8;
} Obj_80012AE4; /* size 0xC */
extern const Obj_80012AE4 D_80012AE4[5][6];
s16 func_8008A508(s16 arg0, s32 arg1);
s16 func_8008A19C(s32 arg0, s32 arg1, s32 arg2);
s16 func_8008A360();
s32 func_800280B4(s16 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
s32 func_80028180(s16 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_800562F4(void);
extern s32 D_8009BD40[2];
void func_80056138(s32 arg0);
void func_80056088(void);
s32 func_80025900(void);
typedef struct
{
    /* 0x0 */ s32 state;
    /* 0x4 */ s32 timer;
    /* 0x8 */ s32 voice;
} StageMusic;
extern const char D_80014668[];
void func_80056FCC(StageMusic *arg0);
void func_800768F0(void);
void *func_8007A5F0(s32 size);
typedef struct
{
    /* 0x0 */ s32 count;
    /* 0x4 */ s32 unk4;
    /* 0x8 */ s32 unk8;
} HeldButtons;
extern HeldButtons D_800A79A0;
void func_8003C710(s32 value, s32 isSigned, NumberFormat format);
extern const s32 D_8001D358[];
extern s32 D_80098A54[];
extern s32 D_80098A74[];
/* a course that is made of pieces, 0x8000 long each */
typedef struct
{
    /* 0x0 */ s32 unk0;
    /* 0x4 */ void *near;
    /* 0x8 */ void *far;
    /* 0xC */ s32 unkC;
} CoursePiece;
typedef struct
{
    /* 0x0 */ s32 unk0;
    /* 0x4 */ CoursePiece *pieces;
    /* 0x8 */ s32 count;
    /* 0xC */ u8 *order;
} Course;
void func_80070EA8(Course *course);
typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ Vec3 accel;
    /* 0x10 */ Vec3 speed;
    /* 0x1C */ Vec3 pos;
} Obj_80040A90;
/* an entry of the list of things that pull the view */
typedef struct AimNode
{
    /* 0x0 */ void *unk0;
    /* 0x4 */ s32 unk4;
    /* 0x8 */ s16 unk8;
    /* 0xA */ s16 unkA;
    /* 0xC */ ListNode *next;
} AimNode;
void func_80040A90(Obj_80040A90 *arg0, s32 arg1, s32 pull, s32 friction);
typedef struct
{
    /* 0x00 */ u8 pad0[0x8];
    /* 0x08 */ s32 x;
    /* 0x0C */ u8 padC[0x8];
    /* 0x14 */ s32 y;
    /* 0x18 */ u8 pad18[0x8];
    /* 0x20 */ s32 rank;
    /* 0x24 */ s32 state;
    /* 0x28 */ s32 timer;
    /* 0x2C */ s32 unk2C;
    /* 0x30 */ u32 angle;
} ScoreLine; /* size 0x34 */
/* the screen with the best scores */
typedef struct
{
    /* 0x000 */ s32 x;
    /* 0x004 */ ScoreLine lines[10];
    /* 0x20C */ s32 leaving;
    /* 0x210 */ s32 state;
    /* 0x214 */ s32 timer;
    /* 0x218 */ s32 unk218;
    /* 0x21C */ u32 angle;
} ScoreScreen;
void func_80036724(ScoreScreen *arg0);
typedef struct
{
    s32 active;
    s32 size;
    s32 pos;
    u8 *data;
} RecordHead;
/* the part of the recorder after its header */
typedef struct
{
    u8 last[8];
    s32 frames;
    s32 unkC;
    s32 held;
} RecordState;
/* a line strip with a drawing mode command in front */
typedef struct
{
    s32 points[8];
} LinePoints;
typedef struct
{
    /* 0x00 */ u32 tag;
    /* 0x04 */ s32 tpage;
    /* 0x08 */ s32 color;
    /* 0x0C */ LinePoints points;
    /* 0x2C */ TextPos last;
    /* 0x30 */ s32 end;
} LinePacket; /* size 0x34 */
typedef struct
{
    /* 0x00 */ u8 pad0[0x54];
    /* 0x54 */ LinePoints points;
    /* 0x74 */ TextPos last;
    /* 0x78 */ s32 depth;
    /* 0x7C */ s32 color;
    /* 0x80 */ s32 fade;
    /* 0x84 */ s32 fadeSpeed;
    /* 0x88 */ s32 moved;
} Obj_80050918;
void func_80050918(Obj_80050918 *arg0);
typedef struct
{
    /* 0x00 */ u8 pad0[0x18];
    /* 0x18 */ s32 depth;
    /* 0x1C */ u8 pad1C[0x24];
} LockPoint; /* size 0x40 */
typedef struct
{
    u8 pad0[0x98];
    Matrix mtx98;
} PlayerX;
void func_80065954(LockPoint *out, SVec4 *in, s32 count, Matrix *matrix);
typedef struct
{
    /* 0x00 */ u8 pad0[0x34];
    /* 0x34 */ ListNode *list;
    /* 0x38 */ u8 pad38[0x24];
    /* 0x5C */ AimNode node;
    /* 0x6C */ u8 unk6C[0xC];
    /* 0x78 */ s32 unk78;
} AimState;
void func_800785F0(Vec3 *result, Vec3 *in, Vec3 *angle);
extern s32 D_8009C050;
extern StageSelection D_8009C7D0;
void func_8002EFA0(void);
extern char *D_80097098[];
extern char *D_80097290[];
extern char *D_8009715C[];
extern char *D_800970B4[];
void func_80029904(Obj_800A79A8 *arg0);
extern char *D_80096FD4[];
extern char *D_8009746C[];
extern char *D_80096C1C[];
extern char *D_80097488[];
extern char *D_80097974[];
extern char D_8009BB94[];
extern char D_8009BB98[];
extern char D_8009BB9C[];
void func_800369FC(ScoreScreen *arg0);
typedef struct ShardPart
{
    /* 0x00 */ u8 pad0[0x38];
    /* 0x38 */ struct ShardPart *next;
} ShardPart;
extern char *D_80097178[];
typedef struct
{
    /* 0x0 */ s32 cursor;
    /* 0x4 */ u32 angle;
    /* 0x8 */ s32 light;
    /* 0xC */ s32 timer;
} FailMenu;
void func_80047214(FailMenu *arg0);
extern s32 D_800A7950;
void func_80061850(Obj_80062EE4 *arg0);
typedef struct
{
    /* 0x00 */ u32 tag;
    /* 0x04 */ s32 tpage;
    /* 0x08 */ s32 color;
    /* 0x0C */ s32 from;
    /* 0x10 */ s32 code;
    /* 0x14 */ s32 to;
} StreakPacket; /* size 0x18 */
extern char *D_80096F2C[];
extern char *D_80096F48[];
extern char *D_80096F64[];
extern char *D_80096F80[];
extern char *D_80097DFC[];
extern char D_8009BAE4[];
extern char D_8009BAEC[];
extern char D_8009BAF0[];
extern const char D_80011E54[];
extern const Pair97E20 D_80011E48;
extern const s32 D_800153BC[];
void func_80060A60(Player *player);
extern char *D_80096F9C[];
extern char *D_80096FB8[];
extern char *D_8009793C[];
extern char D_8009BB80[];
extern char D_8009BB88[];
extern const Pair97E20 D_80012980;
/* scratchpad while the sparks of a burst are drawn */
typedef struct
{
    /* 0x00 */ s32 tpage;
    /* 0x04 */ s32 code;
    /* 0x08 */ s32 color;
    /* 0x0C */ s32 shift;
    /* 0x10 */ s32 restart;
} SparkWork;
void func_80049D14(FlatSprite *sprite, Vec3 *pos);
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
void func_80031DB0(Pilot *obj);
typedef struct
{
    /* 0x00 */ u8 pad0[0x1C];
    /* 0x1C */ Vec3 angle;
    /* 0x28 */ PackedVec elbow;
    /* 0x30 */ Vec3 hand;
    /* 0x3C */ Vec3 direction;
} Arm;
extern SVec4 D_8001361C[];
extern SVec4 D_8001362C[];
void func_80041474(Arm *obj, PackedVec *pos, Vec3 *angle, s32 joint, s32 hand);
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
extern SVec4 D_8009BC40;
void func_80043DA8(PilotBody *body);
void func_8003A504(Vec3 *out);
void func_80032414(Pilot *obj);
/* scratchpad: working values of the pose */
typedef struct
{
    /* 0x00 */ u8 pad0[0x28];
    /* 0x28 */ Vec3 angle;
    /* 0x34 */ Vec3 offset;
    /* 0x40 */ SVec4 dir;
    /* 0x48 */ u8 pad48[0x8];
    /* 0x50 */ DVECTOR stick;
} PoseScratch;
void func_80045160(PilotBody *body);
void func_8002938C(Obj_800A79A8 *arg0);
void func_80032D50(Pilot *obj);
void func_800334D8(Pilot *obj);
/* a picture that faces the camera, but can be turned around its middle */
typedef struct
{
    /* 0x00 */ u32 color;
    /* 0x04 */ u32 uv0; /* with the palette */
    /* 0x08 */ u32 uv1; /* with the texture page */
    /* 0x0C */ u32 uv2;
    /* 0x10 */ u32 uv3;
    /* 0x14 */ DVECTOR topLeft;
    /* 0x18 */ DVECTOR bottomRight;
    /* 0x1C */ DVECTOR topRight;
    /* 0x20 */ DVECTOR bottomLeft;
} TurnedSprite;
/* the scratchpad while a turned sprite is drawn */
typedef struct
{
    /* 0x00 */ ShortMatrix matrix;
    /* 0x20 */ DVECTOR corners[4];
    /* 0x30 */ s32 depth;
} TurnedScratch;
void func_8004A26C(TurnedSprite *sprite, Vec3 *pos, u32 angle);
typedef struct
{
    /* 0x0 */ s32 unk0;
    /* 0x4 */ u8 shift;
    /* 0x5 */ u8 pad5[0x3];
} TrailLook; /* size 0x8 */
typedef struct
{
    /* 0x00 */ Motion motion;
    /* 0x24 */ Trail trail;
    /* 0x38 */ Lock *target;
    /* 0x3C */ s32 score;
    /* 0x40 */ s32 launcher;
    /* 0x44 */ s32 unk44;
    /* 0x48 */ s32 beatShift;
    /* 0x4C */ s32 time;
    /* 0x50 */ s32 unk50;
    /* 0x54 */ s32 unk54;
} LockShot; /* size 0x58 */
typedef struct
{
    /* 0x00 */ u8 pad0[0x30];
    /* 0x30 */ Vec3 pos;
    /* 0x3C */ Vec3 speed;
} Launcher; /* size 0x48 */
typedef struct
{
    /* 0x000 */ u8 pad0[0x22C];
    /* 0x22C */ s32 nextLauncher;
    /* 0x230 */ u8 pad230[0x2EC];
    /* 0x51C */ Launcher launchers[4];
} ShipLaunchers;

s32 func_800613F8(ShotGroups *arg0);
typedef struct
{
    /* 0x00 */ u8 pad0[0x30];
    /* 0x30 */ Vec3 pos;
    /* 0x3C */ Vec3 speed;
} Pod; /* size 0x48 */
typedef struct
{
    /* 0x000 */ u8 pad0[0x4D4];
    /* 0x4D4 */ Pod main;
    /* 0x51C */ Pod pods[4];
} Guns;
void func_8006105C(LockOn *arg0);
extern const s32 D_80015524[];
extern const s32 D_80015530[];
void func_80061D00(Obj_80062EE4 *obj);
void func_80042FB0(void);
void func_800384B8(LockShot *shot);
extern SVECTOR D_80012640;
extern SVECTOR D_80012648;
extern u8 D_80012634[];
extern const u8 D_80011FE8[];
void func_80030558(Pilot *obj);
void func_80041EDC(CockpitPart *arg0);
extern s32 D_800A7958;
extern const s32 D_800143B4[];
extern const s32 D_800143CC[];
extern const s32 D_800143E4[];
extern const s32 D_800143F8[];
extern const s32 D_80016174[];
s32 func_80055774(s32 *timer);
void func_80062874(DashCamera *camera);
extern const Vec3 D_800155B8;
extern SVec4 D_8009BDDC;
extern const s32 D_800153D0[];
void func_80060460(Player *player);
extern const char D_800122DC[];
extern const char D_800122E8[];
extern const char D_800122F4[];
extern const char D_80012300[];
extern char D_8009BB58[];
void func_8002AFB8(void);
void func_8002B678(void);
void func_8002C13C(void);
void func_8002CA8C(s32 arg0);
void func_8002DC48(void);
typedef struct
{
    /* 0x00 */ u32 tag;
    /* 0x04 */ s32 fromColor;
    /* 0x08 */ s32 from;
    /* 0x0C */ s32 toColor;
    /* 0x10 */ s32 to;
} GradientLine; /* size 0x14 */
typedef struct
{
    /* 0x00 */ GradientLine line;
    /* 0x14 */ DR_TPAGE mode;
} GradientLinePacket; /* size 0x1C */
void func_8004B3D8(Vec3 *pos, SVECTOR *offset, s32 fromColor, s32 toColor);
typedef struct
{
    /* 0x00 */ POLY_G4 poly;
    /* 0x24 */ DR_TPAGE mode;
} SmearPacket; /* size 0x2C */
typedef struct
{
    /* 0x00 */ LINE_G2 line;
    /* 0x14 */ DR_TPAGE mode;
} LineG2Packet; /* size 0x1C */
/* a line that leaves a smear between where it was and where it is */
typedef struct
{
    /* 0x00 */ s32 from;
    /* 0x04 */ s32 to;
    /* 0x08 */ s32 restart;
    /* 0x0C */ s32 fromColor;
    /* 0x10 */ s32 toColor;
} Smear; /* size 0x14 */
void func_8005BA3C(Smear *smear, Vec3 *pos, SVECTOR *offset);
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
void func_8005A5A4(Vec3 *pos, SVECTOR *offset, s32 radius, s32 color);
void func_8005AFD8(Vec3 *pos, SVECTOR *offset, s32 radius, s32 color);
/* work variables of the beams with round ends, on the scratchpad */
typedef struct
{
    /* 0x00 */ s32 shift;
    /* 0x04 */ s32 startRadius;
    /* 0x08 */ s32 endRadius;
    /* 0x0C */ s32 angle;
    /* 0x10 */ DVECTOR start;
    /* 0x14 */ DVECTOR end;
    /* 0x18 */ DVECTOR center;
    /* 0x1C */ DVECTOR points[12]; /* ten around the ends, then the ends */
    /* 0x4C */ DVECTOR corners[4];
    /* 0x5C */ s32 colors[3];
    /* 0x68 */ s32 startColor;
    /* 0x6C */ s32 endColor;
    /* 0x70 */ s32 z;
    /* 0x74 */ s32 depth;
    /* 0x78 */ SVECTOR *offset;
    /* 0x7C */ u32 radii;
    /* 0x80 */ s32 dx;
    /* 0x84 */ s32 dy;
    /* 0x88 */ s32 radius;
    /* 0x8C */ s32 sine;
    /* 0x90 */ s32 cosine;
    /* 0x94 */ DVECTOR size;
} BeamScratch;
extern const u32 D_80014FA8[]; /* quads: the numbers of the four points, then of the colours */
/* work variables of the beams with round ends, on the scratchpad */
typedef struct
{
    /* 0x00 */ s32 shift;
    /* 0x04 */ s32 startRadius;
    /* 0x08 */ s32 endRadius;
    /* 0x0C */ s32 angle;
    /* 0x10 */ DVECTOR start;
    /* 0x14 */ DVECTOR end;
    /* 0x18 */ DVECTOR center;
    /* 0x1C */ DVECTOR points[15]; /* ten around the ends, then the ends */
    /* 0x58 */ DVECTOR corners[4];
    /* 0x68 */ s32 colors[3];
    /* 0x74 */ s32 startColor;
    /* 0x78 */ s32 endColor;
    /* 0x7C */ s32 z;
    /* 0x80 */ s32 depth;
    /* 0x84 */ SVECTOR *offset;
    /* 0x88 */ u32 radii;
    /* 0x8C */ s32 dx;
    /* 0x90 */ s32 dy;
    /* 0x94 */ s32 radius;
    /* 0x98 */ s32 sine;
    /* 0x9C */ s32 cosine;
    /* 0xA0 */ DVECTOR size;
} WideBeamScratch;
extern const u32 D_80014FD8[];
/* work variables of the ribbons, on the scratchpad */
typedef struct
{
    /* 0x00 */ DVECTOR points[9]; /* the four corners, the middles of the sides and the centre */
    /* 0x24 */ DVECTOR start;
    /* 0x28 */ DVECTOR end;
    /* 0x2C */ s32 startRadius;
    /* 0x30 */ s32 endRadius;
    /* 0x34 */ s32 leftSine;
    /* 0x38 */ s32 leftCosine;
    /* 0x3C */ s32 rightSine;
    /* 0x40 */ s32 rightCosine;
    /* 0x44 */ DVECTOR corners[4];
    /* 0x54 */ s32 shift;
    /* 0x58 */ s32 z;
} RibbonScratch;
extern const u32 D_80014F0C[]; /* quads: the numbers of the four points, then of the colours */
/* work variables of the lasers, on the scratchpad */
typedef struct
{
    /* 0x00 */ s32 startRadius;
    /* 0x04 */ s32 endRadius;
    /* 0x08 */ s32 z;
    /* 0x0C */ s32 depth;
    /* 0x10 */ DVECTOR start;
    /* 0x14 */ DVECTOR end;
    /* 0x18 */ DVECTOR corners[4];
    /* 0x28 */ s32 leftSine;
    /* 0x2C */ s32 leftCosine;
    /* 0x30 */ s32 rightSine;
    /* 0x34 */ s32 rightCosine;
    /* 0x38 */ s32 shift;
    /* 0x3C */ s32 radius;
    /* 0x40 */ SVECTOR offset;
    /* 0x48 */ const s32 *texture;
    /* 0x4C */ s32 color;
} LaserScratch;
extern const s32 D_80013B28[4];
extern const s32 D_80013B38[4];
/* the position of a point on the screen */
typedef union
{
    DVECTOR pos;
    s32 word;
} ScreenXY;

typedef struct
{
    /* 0x0 */ ScreenXY xy;
    /* 0x4 */ s32 z; /* -1 when it is behind the camera */
    /* 0x8 */ s32 uv; /* where its normal points, in a sphere map */
} MeshPoint; /* size 0xC */
/* work variables of the points of a mesh, on the scratchpad */
typedef struct
{
    /* 0x00 */ u8 unk0[0x24];
    /* 0x24 */ SVECTOR *points;
    /* 0x28 */ SVECTOR *normals;
    /* 0x2C */ MeshPoint *out;
    /* 0x30 */ s32 first;
    /* 0x34 */ s32 end;
    /* 0x38 */ s32 shift;
    /* 0x3C */ s32 u;
    /* 0x40 */ s32 v;
} MeshScratch;
void func_8004D4C8(Obj_8004D030 *part, SVECTOR *points, SVECTOR *normals, MeshPoint *out);
/* a spring between two parts of a model */
typedef struct
{
    /* 0x00 */ u16 child;
    /* 0x02 */ u16 parent;
    /* 0x04 */ s32 type;
    /* 0x08 */ Vec3 parentOffset;
    /* 0x14 */ Vec3 childOffset;
    /* 0x20 */ Vec3 angle;
    /* 0x2C */ u8 pad2C[0xC];
    /* 0x38 */ s32 pull;
    /* 0x3C */ s32 turn;
    /* 0x40 */ u8 pad40[0x4];
} Joint; /* size 0x44 */
typedef struct
{
    /* 0x00 */ ShortMatrix matrix;
    /* 0x20 */ Vec3 offset;
    /* 0x2C */ Vec3 pos;
    /* 0x38 */ Vec3 angle;
} JointScratch;
void func_8004DBF8(Joint *joint, Obj_8004D030 *parts);
typedef struct
{
    u32 points01;
    u32 points23;
} MeshFace;
/* work variables of the faces of a model, on the scratchpad */
typedef struct
{
    /* 0x00 */ MeshPoint *points;
    /* 0x04 */ ScreenXY xy[4];
    /* 0x14 */ s32 z[4];
    /* 0x24 */ s32 uv[4];
    /* 0x34 */ s32 depth;
    /* 0x38 */ CVECTOR color;
    /* 0x3C */ s32 tpage;
    /* 0x40 */ s32 clut;
    /* 0x44 */ s32 triangleCount;
    /* 0x48 */ s32 quadCount;
    /* 0x4C */ s32 width;
    /* 0x50 */ s32 height;
    /* 0x54 */ MeshFace *face;
} FaceScratch;
void func_8004E270(Obj_8004CE7C_2 *model, MeshPoint *points, s32 color);
typedef struct
{
    /* 0x0 */ u8 u;
    /* 0x1 */ u8 v;
} GlyphPos;
void func_8003C0E4(u8 c);
extern const char D_8001D338[];
extern const char D_8001D344[];
void func_8007A7D8(void);
typedef struct
{
    /* 0x00 */ u8 pad0[0x18];
    /* 0x18 */ Vec3 unk18;
    /* 0x24 */ Vec3 unk24;
} Obj_80064EBC;
void func_80064EBC(Obj_80064EBC *arg0);
void func_8005627C(void);
/* the scratchpad pointer to the sine table */
typedef struct
{
    /* 0x000 */ u8 pad0[0x39C];
    /* 0x39C */ s16 *sines;
} SineScratch;
void func_80079270(Vec3 *angle, Vec3 *dir, Vec3 *side);
/* a file with several models, chained by their last pointer */
typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ ModelFile model;
} ModelGroup;
typedef struct
{
    /* 0x00 */ u32 tag;
    /* 0x04 */ s32 tpage;
    /* 0x08 */ s32 color;
    /* 0x0C */ s32 pos;
    /* 0x10 */ s32 uv;
} MarkerPacket; /* size 0x14 */
typedef struct
{
    /* 0x00 */ u8 pad0[0x10];
    /* 0x10 */ s32 count;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ u8 pad1C[0x4C];
    /* 0x68 */ u32 phase;
    /* 0x6C */ s32 glow;
} ShotGauge;
typedef struct
{
    /* 0x0 */ s32 xy[4];
} Corners;
typedef struct
{
    /* 0x00 */ u32 tag;
    /* 0x04 */ s32 color;
    /* 0x08 */ Corners corners;
} BarPacket; /* size 0x18 */
/* scratchpad: the bars that are left to draw */
typedef struct
{
    /* 0x00 */ s32 color;
    /* 0x04 */ s32 high;
    /* 0x08 */ s32 full;
    /* 0x0C */ s32 count;
    /* 0x10 */ TextPos corners[4];
} BarWork;
void func_80061598(ShotGauge *arg0);
void func_80026184(PathCamera *arg0);
extern char D_8009BF78[];
extern char D_8009BF7C[];
extern char D_8009BF80[];
extern char *D_80097F20[];
extern char *D_80096C38[];
extern char D_8009BBD0[];
extern char D_8009BBD8[];
extern char D_8009BBE0[];
extern char D_8009BBE8[];
extern const char D_80013120[];
typedef struct
{
    /* 0x00 */ DVECTOR xy[16];
    /* 0x40 */ s32 z[16];
    /* 0x80 */ s32 hidden[16];
    /* 0xC0 */ s32 shift;
    /* 0xC4 */ s32 tpage;
    /* 0xC8 */ s32 color;
    /* 0xCC */ s32 index;
    /* 0xD0 */ s32 next;
    /* 0xD4 */ s32 width;
    /* 0xD8 */ s32 height;
} TailScratch;
typedef struct
{
    /* 0x00 */ u32 tag;
    /* 0x04 */ s32 tpage;
    /* 0x08 */ s32 color;
    /* 0x0C */ s32 from;
    /* 0x10 */ s32 to;
} TailLine; /* size 0x14 */
void func_8004ADB0(FlatSprite *sprite, Vec3 *from, Vec3 *to, s32 size);
typedef struct
{
    /* 0x00 */ DVECTOR ends[2];
    /* 0x08 */ DVECTOR corners[4];
    /* 0x18 */ s32 sizes[2]; /* on the screen */
    /* 0x20 */ s32 depths[2];
    /* 0x28 */ s32 depth;
    /* 0x2C */ Matrix matrix;
    /* 0x4C */ Vec3 *points[2];
    /* 0x54 */ s16 dx;
    /* 0x56 */ s16 dy;
    /* 0x58 */ FlatSprite *sprite;
    /* 0x5C */ s32 sine;
    /* 0x60 */ s32 cosine;
    /* 0x64 */ s32 otherSine;
    /* 0x68 */ s32 otherCosine;
} StretchScratch; /* 0x6C */
/* work variables of the gauges, on the scratchpad */
typedef struct
{
    /* 0x00 */ ScreenXY frame[4];
    /* 0x10 */ ScreenXY bar[4]; /* the first two: the value; the others: the value shown */
    /* 0x20 */ s32 value;
    /* 0x24 */ s32 max;
    /* 0x28 */ s32 shown;
    /* 0x2C */ s32 colors[4];
    /* 0x3C */ ScreenXY sweep[4];
} GaugeScratch;
typedef struct
{
    s16 x;
    s16 y;
} ShortPair;
typedef struct
{
    /* 0x00 */ u32 tag;
    /* 0x04 */ CVECTOR color0;
    /* 0x08 */ DVECTOR xy0;
    /* 0x0C */ CVECTOR color1;
    /* 0x10 */ DVECTOR xy1;
    /* 0x14 */ CVECTOR color2;
    /* 0x18 */ DVECTOR xy2;
    /* 0x1C */ CVECTOR color3;
    /* 0x20 */ DVECTOR xy3;
    /* 0x24 */ CVECTOR color4;
    /* 0x28 */ DVECTOR xy4;
    /* 0x2C */ s32 end;
} FramePrim; /* size 0x30 */
typedef struct
{
    /* 0x00 */ u32 tag;
    /* 0x04 */ s32 tpage;
    /* 0x08 */ CVECTOR color0;
    /* 0x0C */ DVECTOR xy0;
    /* 0x10 */ CVECTOR color1;
    /* 0x14 */ DVECTOR xy1;
    /* 0x18 */ CVECTOR color2;
    /* 0x1C */ DVECTOR xy2;
    /* 0x20 */ CVECTOR color3;
    /* 0x24 */ DVECTOR xy3;
} SweepPrim; /* size 0x28 */
typedef struct
{
    /* 0x00 */ u32 tag;
    /* 0x04 */ CVECTOR color;
    /* 0x08 */ DVECTOR xy0;
    /* 0x0C */ DVECTOR xy1;
    /* 0x10 */ DVECTOR xy2;
    /* 0x14 */ DVECTOR xy3;
} BarPrim; /* size 0x18 */
typedef struct
{
    /* 0x00 */ u32 tag;
    /* 0x04 */ s32 tpage;
    /* 0x08 */ CVECTOR color;
    /* 0x0C */ DVECTOR xy0;
    /* 0x10 */ DVECTOR xy1;
    /* 0x14 */ DVECTOR xy2;
    /* 0x18 */ DVECTOR xy3;
} LostPrim; /* size 0x1C */
void func_8002709C(Controls *arg0);
extern char *D_80096EF4[];
extern char *D_80096F10[];
extern const char D_8009BD58[];
extern const char D_8009BD60[];
typedef struct
{
    /* 0x00 */ u8 u;
    /* 0x01 */ u8 v;
    /* 0x02 */ u8 width;
    /* 0x03 */ u8 height;
} CharRect; /* size 0x4 */
typedef union
{
    CharRect rect;
    s32 word;
} CharWord; /* size 0x4 */
typedef struct
{
    /* 0x00 */ u32 tag;
    /* 0x04 */ s32 mode;
    /* 0x08 */ s32 color;
    /* 0x0C */ s16 x, y;
    /* 0x10 */ u8 u, v;
    /* 0x12 */ u16 clut;
    /* 0x14 */ s16 width, height;
} CharSprite; /* size 0x18 */
typedef struct
{
    /* 0x00 */ u32 tag;
    /* 0x04 */ s32 color;
    /* 0x08 */ s16 x0, y0;
    /* 0x0C */ u8 u0, v0;
    /* 0x0E */ u16 clut;
    /* 0x10 */ s16 x1, y1;
    /* 0x14 */ u8 u1, v1;
    /* 0x16 */ u16 tpage;
    /* 0x18 */ s16 x2, y2;
    /* 0x1C */ u8 u2, v2;
    /* 0x1E */ u16 pad1E;
    /* 0x20 */ s16 x3, y3;
    /* 0x24 */ u8 u3, v3;
    /* 0x26 */ u16 pad26;
} CharQuad; /* size 0x28 */
typedef struct
{
    /* 0x00 */ u16 clut;
    /* 0x02 */ u16 tpage;
    /* 0x04 */ s32 shown; /* columns */
    /* 0x08 */ s16 x;
    /* 0x0A */ s16 y;
    /* 0x0C */ CharWord glyph;
    /* 0x10 */ s32 polyColor;
    /* 0x14 */ s32 spriteColor;
} RowScratch;
void func_80047B10(TypedChar *arg0);
typedef struct
{
    /* 0x00 */ u16 clut;
    /* 0x02 */ u16 tpage;
    /* 0x04 */ s32 shown; /* lines */
    /* 0x08 */ s32 x;
    /* 0x0C */ s32 y;
    /* 0x10 */ CharWord glyph;
    /* 0x14 */ s32 polyColor;
    /* 0x18 */ s32 spriteColor;
} CharScratch;
void func_80048340(TypedChar *arg0);
extern const TypeStyle D_80013848;
extern const TypeStyle D_8001385C;
extern const TypeStyle D_80013870;
extern const Obj_80073478_2 D_80013884;
extern const TypeStyle D_80013890;
extern char *D_80097108[];
extern char *D_80097124[];
extern char *D_80097140[];
extern char *D_80097194[];
extern char *D_80097920[];
void func_80046754(ResultText *arg0);
/* the scratchpad while a ring of light is drawn */
typedef struct
{
    /* 0x00 */ DVECTOR outer;
    /* 0x04 */ DVECTOR inner;
    /* 0x08 */ DVECTOR firstOuter;
    /* 0x0C */ DVECTOR firstInner;
    /* 0x10 */ DVECTOR corners[4];
    /* 0x20 */ s32 depth;
    /* 0x24 */ s32 sine;
    /* 0x28 */ s32 cosine;
    /* 0x2C */ u32 angle;
    /* 0x30 */ s32 size;
    /* 0x34 */ s32 width;
    /* 0x38 */ s32 color;
    /* 0x3C */ s32 timer;
} RingScratch;
typedef struct
{
    /* 0x00 */ Motion motion;
    /* 0x24 */ Motion turn;
    /* 0x48 */ Trail trail;
} Chaser;
void func_8007B184(Chaser *arg0);
extern const Vec3 D_80016DB8;
extern const Vec3 D_80016DC4;
extern const Vec3 D_80016DD0;
extern const Vec3 D_80016DDC;
extern const Vec3 D_80016DE8;
extern const Vec3 D_80016DF4;
extern const char D_80016E00[];
void func_80071694(void);
/* a drawing mode and a rectangle that uses it */
typedef struct
{
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 mode;
    /* 0x08 */ s32 color0;
    /* 0x0C */ s32 xy0;
    /* 0x10 */ s32 color1;
    /* 0x14 */ s32 xy1;
    /* 0x18 */ s32 color2;
    /* 0x1C */ s32 xy2;
    /* 0x20 */ s32 color3;
    /* 0x24 */ s32 xy3;
} ModeQuad; /* size 0x28 */
/* the scratchpad while pieces are drawn */
typedef struct
{
    /* 0x00 */ u8 pad0[0x24];
    /* 0x24 */ Matrix matrix;
    /* 0x44 */ s32 shift;
    /* 0x48 */ DVECTOR shape[3];
    /* 0x54 */ s32 depth;
    /* 0x58 */ s16 width;
    /* 0x5A */ s16 height;
    /* 0x5C */ s32 color;
    /* 0x60 */ Spark *spark;
    /* 0x64 */ DVECTOR xy[3];
} PieceScratch;
/* a triangle, its corners written as words */
typedef struct
{
    /* 0x00 */ u32 tag;
    /* 0x04 */ s32 color;
    /* 0x08 */ s32 xy0;
    /* 0x0C */ s32 xy1;
    /* 0x10 */ s32 xy2;
} PieceF3; /* size 0x14 */
typedef struct
{
    /* 0x00 */ u8 pad0[0x24];
    /* 0x24 */ Matrix matrix;
    /* 0x44 */ s32 shift;
    /* 0x48 */ DVECTOR shape[3];
    /* 0x54 */ s32 depth;
    /* 0x58 */ s16 width;
    /* 0x5A */ s16 height;
    /* 0x5C */ s32 color;
    /* 0x60 */ Spark *spark;
    /* 0x64 */ s32 kind;
    /* 0x68 */ DVECTOR xy[3];
} KindScratch;
/* a triangle with its own drawing mode */
typedef struct
{
    /* 0x00 */ u32 tag;
    /* 0x04 */ s32 mode;
    /* 0x08 */ s32 color;
    /* 0x0C */ s32 xy0;
    /* 0x10 */ s32 xy1;
    /* 0x14 */ s32 xy2;
} PieceModeF3; /* size 0x18 */
extern const s32 D_8001521C[6];
typedef struct
{
    /* 0x00 */ u8 pad0[0x24];
    /* 0x24 */ Matrix matrix;
    /* 0x44 */ s32 shift;
    /* 0x48 */ DVECTOR shape[3];
    /* 0x54 */ s32 depth;
    /* 0x58 */ s16 width;
    /* 0x5A */ s16 height;
    /* 0x5C */ s32 color;
    /* 0x60 */ Spark *spark;
    /* 0x64 */ s32 uv[2][3];
    /* 0x7C */ s32 backColor;
    /* 0x80 */ DVECTOR xy[3];
} TexturedScratch;
/* a triangle with a texture */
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
} PieceFT3; /* size 0x20 */
extern char *D_80096BAC[];
/* something the player can aim at */
typedef struct Target
{
    /* 0x0 */ Vec3 *pos;
    /* 0x4 */ s32 unk4;
    /* 0x8 */ s16 active;
    /* 0xA */ s16 hidden;
    /* 0xC */ struct Target *next;
} Target;
/* what the player aims at, and the marker that shows it */
typedef struct
{
    /* 0x00 */ Vec3 angle;
    /* 0x0C */ Motion turn;
    /* 0x30 */ s32 time;
    /* 0x34 */ Target *first;
    /* 0x38 */ Target *target;
    /* 0x3C */ Target *next;
    /* 0x40 */ u8 pad40[0x2C];
    /* 0x6C */ Vec3 pos;
    /* 0x78 */ s32 height;
    /* 0x7C */ s32 found;
    /* 0x80 */ Motion arrow;
    /* 0xA4 */ s32 unkA4;
    /* 0xA8 */ Vec3 zoom; /* force, speed and position */
} Aim; /* size 0xB4 */
void func_80039228(Aim *arg0);
typedef struct
{
    /* 0x00 */ Vec3 pos;
    /* 0x0C */ SVec4 corners[9];
    /* 0x54 */ s32 screen[9];
    /* 0x78 */ s32 depth;
} SpriteShape;
s32 func_80050448(SpriteShape *shape);
extern const char D_80017220[];
extern u8 D_8009BAAC[];
extern const u8 D_80011D44[];
typedef struct
{
    /* 0x000 */ ResultLine lines[9];
    /* 0x120 */ ResultLine total;
    /* 0x140 */ s32 state;
    /* 0x144 */ s32 timer;
    /* 0x148 */ s32 unk148;
    /* 0x14C */ s32 offset;
    /* 0x150 */ s32 left;
} ResultScreen;
extern char D_80011E64[];
extern u8 D_80014DD4[];
void func_80024CFC(ResultScreen *arg0);
typedef struct
{
    /* 0x0 */ s32 time;
    /* 0x4 */ s32 minutes;
    /* 0x8 */ s32 seconds;
    /* 0xC */ s32 hundredths;
} PlayTime; /* size 0x10 */
typedef struct
{
    /* 0x00 */ PlayTime play;
    /* 0x10 */ s32 hitRate;
    /* 0x14 */ s32 percent;
    /* 0x18 */ s32 rank;
    /* 0x1C */ s32 unk1C;
    /* 0x20 */ s32 unk20;
    /* 0x24 */ s32 unk24;
    /* 0x28 */ s32 unk28;
    /* 0x2C */ s32 unk2C;
    /* 0x30 */ s32 unk30;
    /* 0x34 */ s32 bonus;
    /* 0x38 */ s32 timeRate;
    /* 0x3C */ s32 hitScore;
    /* 0x40 */ s32 accuracy;
} StageScore; /* size 0x44 */
typedef struct
{
    /* 0x0 */ s32 best;
    /* 0x4 */ s32 worst;
} RateRange;
typedef struct
{
    /* 0x00 */ u8 pad0[0x44];
    /* 0x44 */ s32 time;
} StageClock;
extern const RateRange D_80013770[];
extern const RateRange D_800136C8[];
extern const s32 D_80013818[][2];
void func_800462C8(StageClock *arg0);
typedef struct
{
    /* 0x0 */ s32 kind;
    /* 0x4 */ s32 stage;
} GameStep;
typedef struct
{
    /* 0x0 */ s32 unk0;
    /* 0x4 */ s32 unk4;
    /* 0x8 */ s32 unk8;
    /* 0xC */ s32 unkC;
} Unlocks;
extern Unlocks D_800A7E40;
extern const GameStep D_8001232C[];
extern const char D_800123B4[];
extern const char D_800123C4[];
extern const char D_800123D0[];
void func_8002F814(void);
typedef struct
{
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 mode;
    /* 0x08 */ s32 color0;
    /* 0x0C */ s32 xy0;
    /* 0x10 */ s32 color1;
    /* 0x14 */ s32 xy1;
    /* 0x18 */ s32 color2;
    /* 0x1C */ s32 xy2;
    /* 0x20 */ s32 color3;
    /* 0x24 */ s32 xy3;
} FadeBand; /* size 0x28 */
typedef struct
{
    /* 0x0 */ CameraStep *path;
    /* 0x4 */ s16 count;
    /* 0x6 */ s16 unk6;
    /* 0x8 */ s16 inReplay;
    /* 0xA */ s16 attached;
} CameraPath;
void func_80025F90(PathCamera *arg0);
void func_80025BC8(void *arg0, Vec3 *origin, Vec3 *angle, CameraPath *path);
/* the corners of the two boxes and the colours they are drawn with: in the scratchpad */
typedef struct
{
    /* 0x00 */ TextPos points[8];
    /* 0x20 */ s32 color;
    /* 0x24 */ s32 edgeColor;
    /* 0x28 */ s32 tpage;
} BoxWork;
typedef struct
{
    u_long tag;
    u_long tpage;
    u_char r0, g0, b0, code;
    short x0, y0;
    u_char r1, g1, b1, pad1;
    short x1, y1;
    u_char r2, g2, b2, pad2;
    short x2, y2;
    u_char r3, g3, b3, pad3;
    short x3, y3;
} BoxQuad; /* size 0x28 */
extern const u8 D_80012738[4][4];
void func_80035B28(u8 *name);
typedef struct
{
    /* 0x0 */ TextPos *pos;
    /* 0x4 */ s32 size;
    /* 0x8 */ s32 angle;
} LockFlash;
typedef struct
{
    /* 0x00 */ u32 tag;
    /* 0x04 */ s32 tpage;
    /* 0x08 */ s32 color0;
    /* 0x0C */ s32 xy0;
    /* 0x10 */ s32 color1;
    /* 0x14 */ s32 xy1;
    /* 0x18 */ s32 color2;
    /* 0x1C */ s32 xy2;
    /* 0x20 */ s32 color3;
    /* 0x24 */ s32 xy3;
    /* 0x28 */ s32 color4;
    /* 0x2C */ s32 xy4;
    /* 0x30 */ s32 end;
} FlashPacket; /* size 0x34 */
void func_8003802C(LockFlash *arg0);
typedef struct
{
    /* 0x00 */ Vec3 rel;
    /* 0x0C */ Vec3 push;
    /* 0x18 */ s32 radius;
    /* 0x1C */ Vec3 angle;
    /* 0x28 */ SVECTOR dir;
} PullWork; /* in the scratchpad */
extern const u8 D_80015208[];
void func_80050A54(void *arg0, void *arg1, CloudConfig *config);
typedef struct
{
    /* 0x00 */ u32 tag;
    /* 0x04 */ s32 color0;
    /* 0x08 */ DVECTOR xy0;
    /* 0x0C */ s32 color1;
    /* 0x10 */ DVECTOR xy1;
    /* 0x14 */ s32 color2;
    /* 0x18 */ DVECTOR xy2;
    /* 0x1C */ s32 color3;
    /* 0x20 */ DVECTOR xy3;
} GlowQuad; /* size 0x24 */
/* the scratchpad while a glowing ball is drawn */
typedef struct
{
    /* 0x00 */ Vec3 pos;
    /* 0x0C */ MATRIX matrix;
    /* 0x2C */ SVECTOR corners[4];
    /* 0x4C */ DVECTOR xy[4];
    /* 0x5C */ s32 color;
    /* 0x60 */ s32 edgeColor;
    /* 0x64 */ s32 size;
    /* 0x68 */ s32 shift;
    /* 0x6C */ s32 depth;
} BallScratch;
typedef struct
{
    /* 0x00 */ Vec3 accel;
    /* 0x0C */ Vec3 speed;
    /* 0x18 */ Vec3 pos;
} U7Kick;
typedef struct
{
    /* 0x0 */ SVec4 *angles;
    /* 0x4 */ U7Kick *kick;
    /* 0x8 */ SVec4 step;
} U7Drift; /* size 0x10 */
void func_800555C0(U7Drift *obj);
typedef struct
{
    /* 0x00 */ Vec3 x; /* a spring */
    /* 0x0C */ Vec3 y;
    /* 0x18 */ s32 targetX;
    /* 0x1C */ s32 targetY;
    /* 0x20 */ s32 unk20;
    /* 0x24 */ s32 mode;
    /* 0x28 */ s32 state;
    /* 0x2C */ s32 timer;
    /* 0x30 */ s32 angle;
} TitleLetter; /* size 0x34 */
typedef struct
{
    /* 0x000 */ s32 unk0;
    /* 0x004 */ TitleLetter letters[10];
    /* 0x20C */ Vec3 unk20C;
    /* 0x218 */ s32 unk218;
    /* 0x21C */ s32 angle;
    /* 0x220 */ IntroCamera camera;
} TitleScreen;
/* the scratchpad holds a pointer to the sine table */
typedef struct
{
    /* 0x0 */ s16 *sine;
} SineTable;
void func_80036350(TitleScreen *arg0);
TitleScreen *func_80036054(void *arg0, s32 arg1);
typedef union
{
    /* 0x00 */ SVECTOR points[5];
    /* 0x00 */ s32 words[10];
} ArrowShape; /* size 0x28 */
/* the scratchpad while the arrow of the radar is drawn */
typedef struct
{
    /* 0x00 */ u8 pad0[0x24];
    /* 0x24 */ ArrowShape shape;
    /* 0x4C */ s32 winding;
    /* 0x50 */ s32 tipColor;
    /* 0x54 */ s32 sideColor;
    /* 0x58 */ s32 baseColor;
    /* 0x5C */ s32 lightColor;
    /* 0x60 */ s32 light;
} ArrowScratch;
/* the scratchpad while the brackets around the radar are drawn */
typedef struct
{
    /* 0x00 */ s32 color;
    /* 0x04 */ s32 shadeColor;
    /* 0x08 */ DVECTOR xy[4];
    /* 0x18 */ u16 x;
    /* 0x1A */ u16 y;
    /* 0x1C */ s32 offset;
} BracketScratch;
typedef struct
{
    /* 0x00 */ DVECTOR xy[4];
} BracketShape; /* size 0x10 */
/* a triangle, a quad with words as members */
typedef struct
{
    /* 0x00 */ u32 tag;
    /* 0x04 */ s32 color0;
    /* 0x08 */ s32 xy0;
    /* 0x0C */ s32 color1;
    /* 0x10 */ s32 xy1;
    /* 0x14 */ s32 color2;
    /* 0x18 */ s32 xy2;
} ArrowG3; /* size 0x1C */
typedef struct
{
    /* 0x00 */ u32 tag;
    /* 0x04 */ s32 color;
    /* 0x08 */ s32 xy[4];
} BracketF4; /* size 0x18 */
extern const BracketShape D_800131A8[2][3];
extern const BracketShape D_80013208[2][3];
extern const ArrowShape D_80013268;
extern const u8 D_80013290[4][4];
extern s16 D_800A7948;
void func_80055D74(FollowCamera *arg0);
/* the scratchpad while a disc of light is drawn */
typedef struct
{
    /* 0x00 */ DVECTOR points[4]; /* two on the rim, the centre and one more on the rim */
    /* 0x10 */ s32 depth;
    /* 0x14 */ u32 angle;
    /* 0x18 */ s32 sine;
    /* 0x1C */ s32 cosine;
    /* 0x20 */ u32 color;
    /* 0x24 */ u32 rimColor;
    /* 0x28 */ s32 radius;
    /* 0x2C */ s16 width;
    /* 0x2E */ s16 height;
} DiscScratch;
typedef struct
{
    /* 0x0 */ u_long tag;
    /* 0x4 */ u32 mode;
} ModeCommand;
typedef union
{
    NumberFormat format;
    s32 word;
} FormatWord;
extern const char D_80013340[];
/* the sounds of a stage: the header of the bank, its samples, and the songs */
typedef struct
{
    /* 0x0 */ char *header;
    /* 0x4 */ char *body;
    /* 0x8 */ char *songs;
} SoundFiles;
extern SoundFiles *D_800984E0[];
extern u8 D_8010A1B8[0x1000];
extern u8 D_8010B1B8[];
s16 func_8008AE1C(s16 bank, s16 volume);
typedef struct
{
    /* 0x00 */ s32 *style;
    /* 0x04 */ s32 count;
    /* 0x08 */ Vec3 *points;
    /* 0x0C */ s32 index;
    /* 0x10 */ u16 shift;
    /* 0x12 */ s16 age;
} ButterflyTrail;
typedef struct
{
    /* 0x00 */ Motion motion;
    /* 0x24 */ Motion turn;
    /* 0x48 */ ButterflyTrail trail;
} TestTarget; /* size 0x5C */
extern s32 D_8009BFD4[];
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
    /* 0x20 */ s32 xy3;
    /* 0x24 */ s32 uv3;
} MeshFT4Packet; /* size 0x28 */
typedef struct
{
    /* 0x00 */ s32 color;
    /* 0x04 */ u32 corners;
    /* 0x08 */ u32 normals;
} MeshRF3; /* size 0xC */
typedef struct
{
    /* 0x00 */ s32 color;
    /* 0x04 */ u32 corners;
    /* 0x08 */ u32 normals;
    /* 0x0C */ u8 unkC[3];
    /* 0x0F */ u8 flags;
} MeshRF4; /* size 0x10 */
typedef struct
{
    /* 0x00 */ s32 color;
    /* 0x04 */ u32 corners;
    /* 0x08 */ u32 normals;
    /* 0x0C */ s32 uv[3];
} MeshRFT3; /* size 0x18 */
typedef struct
{
    /* 0x00 */ s32 color;
    /* 0x04 */ u32 corners;
    /* 0x08 */ u32 normals;
    /* 0x0C */ s32 uv[4];
} MeshRFT4; /* size 0x1C */
typedef struct
{
    /* 0x00 */ u32 tag;
    /* 0x04 */ s32 color;
    /* 0x08 */ s32 xy0;
    /* 0x0C */ s32 xy1;
    /* 0x10 */ s32 xy2;
    /* 0x14 */ u32 mirrorTag;
    /* 0x18 */ s32 mirrorColor;
    /* 0x1C */ s32 mirrorXy0;
    /* 0x20 */ s32 mirrorUv0;
    /* 0x24 */ s32 mirrorXy1;
    /* 0x28 */ s32 mirrorUv1;
    /* 0x2C */ s32 mirrorXy2;
    /* 0x30 */ s32 mirrorUv2;
} MeshRF3Packet; /* size 0x34 */
typedef struct
{
    /* 0x00 */ u32 tag;
    /* 0x04 */ s32 color;
    /* 0x08 */ s32 xy0;
    /* 0x0C */ s32 xy1;
    /* 0x10 */ s32 xy2;
    /* 0x14 */ s32 xy3;
    /* 0x18 */ u32 mirrorTag;
    /* 0x1C */ s32 mirrorColor;
    /* 0x20 */ s32 mirrorXy0;
    /* 0x24 */ s32 mirrorUv0;
    /* 0x28 */ s32 mirrorXy1;
    /* 0x2C */ s32 mirrorUv1;
    /* 0x30 */ s32 mirrorXy2;
    /* 0x34 */ s32 mirrorUv2;
    /* 0x38 */ s32 mirrorXy3;
    /* 0x3C */ s32 mirrorUv3;
} MeshRF4Packet; /* size 0x40 */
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
    /* 0x20 */ u32 mirrorTag;
    /* 0x24 */ s32 mirrorColor;
    /* 0x28 */ s32 mirrorXy0;
    /* 0x2C */ s32 mirrorUv0;
    /* 0x30 */ s32 mirrorXy1;
    /* 0x34 */ s32 mirrorUv1;
    /* 0x38 */ s32 mirrorXy2;
    /* 0x3C */ s32 mirrorUv2;
} MeshRFT3Packet; /* size 0x40 */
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
    /* 0x20 */ s32 xy3;
    /* 0x24 */ s32 uv3;
    /* 0x28 */ u32 mirrorTag;
    /* 0x2C */ s32 mirrorColor;
    /* 0x30 */ s32 mirrorXy0;
    /* 0x34 */ s32 mirrorUv0;
    /* 0x38 */ s32 mirrorXy1;
    /* 0x3C */ s32 mirrorUv1;
    /* 0x40 */ s32 mirrorXy2;
    /* 0x44 */ s32 mirrorUv2;
    /* 0x48 */ s32 mirrorXy3;
    /* 0x4C */ s32 mirrorUv3;
} MeshRFT4Packet; /* size 0x50 */
/* the scratchpad while the faces of a part are drawn */
typedef struct
{
    /* 0x00 */ SVECTOR *points;
    /* 0x04 */ SVECTOR *normals;
    /* 0x08 */ s32 counts;
    /* 0x0C */ s32 uvCounts;
    /* 0x10 */ u16 shift;
    /* 0x12 */ u16 fogShift;
    /* 0x14 */ s32 triangleColor; /* of the reflection */
    /* 0x18 */ s32 quadColor;
    /* 0x1C */ s32 clut;
    /* 0x20 */ s32 tpage;
    /* 0x24 */ u16 u;
    /* 0x26 */ u16 v;
    /* 0x28 */ u16 width;
    /* 0x2A */ u16 height;
    /* 0x2C */ void *face;
    /* 0x30 */ s32 count;
    /* 0x34 */ void *prim;
    /* 0x38 */ DVECTOR xy[4];
    /* 0x48 */ SVECTOR fourth;
    /* 0x50 */ u8 pad50[0xC];
    /* 0x5C */ s32 color;
    /* 0x60 */ u8 pad60[8];
    /* 0x68 */ s32 depth;
} MirrorScratch;
extern Matrix D_800A7D30;
typedef struct
{
    /* 0x00 */ s32 color[3];
    /* 0x0C */ u32 corners;
} MeshG3; /* size 0x10 */
typedef struct
{
    /* 0x00 */ s32 color[4];
    /* 0x10 */ u32 corners;
} MeshG4; /* size 0x14 */
typedef struct
{
    /* 0x00 */ s32 color[3];
    /* 0x0C */ u32 corners;
    /* 0x10 */ s32 uv[3];
} MeshGT3; /* size 0x1C */
typedef struct
{
    /* 0x00 */ s32 color[4];
    /* 0x10 */ u32 corners;
    /* 0x14 */ s32 uv[4];
} MeshGT4; /* size 0x24 */
typedef struct
{
    /* 0x00 */ u32 tag;
    /* 0x04 */ s32 color0;
    /* 0x08 */ s32 xy0;
    /* 0x0C */ s32 color1;
    /* 0x10 */ s32 xy1;
    /* 0x14 */ s32 color2;
    /* 0x18 */ s32 xy2;
} MeshG3Packet; /* size 0x1C */
typedef struct
{
    /* 0x00 */ u32 tag;
    /* 0x04 */ s32 color0;
    /* 0x08 */ s32 xy0;
    /* 0x0C */ s32 color1;
    /* 0x10 */ s32 xy1;
    /* 0x14 */ s32 color2;
    /* 0x18 */ s32 xy2;
    /* 0x1C */ s32 color3;
    /* 0x20 */ s32 xy3;
} MeshG4Packet; /* size 0x24 */
typedef struct
{
    /* 0x00 */ u32 tag;
    /* 0x04 */ s32 color0;
    /* 0x08 */ s32 xy0;
    /* 0x0C */ s32 uv0;
    /* 0x10 */ s32 color1;
    /* 0x14 */ s32 xy1;
    /* 0x18 */ s32 uv1;
    /* 0x1C */ s32 color2;
    /* 0x20 */ s32 xy2;
    /* 0x24 */ s32 uv2;
} MeshGT3Packet; /* size 0x28 */
typedef struct
{
    /* 0x00 */ u32 tag;
    /* 0x04 */ s32 color0;
    /* 0x08 */ s32 xy0;
    /* 0x0C */ s32 uv0;
    /* 0x10 */ s32 color1;
    /* 0x14 */ s32 xy1;
    /* 0x18 */ s32 uv1;
    /* 0x1C */ s32 color2;
    /* 0x20 */ s32 xy2;
    /* 0x24 */ s32 uv2;
    /* 0x28 */ s32 color3;
    /* 0x2C */ s32 xy3;
    /* 0x30 */ s32 uv3;
} MeshGT4Packet; /* size 0x34 */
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
typedef struct
{
    /* 0x00 */ s32 kind;
    /* 0x04 */ s32 glow;
} BossGauge;
/* the scratchpad while the gauge of a boss is drawn */
typedef struct
{
    /* 0x00 */ TextPos corner;
    /* 0x04 */ s32 unk4[2];
    /* 0x0C */ TextPos corners[3];
} GaugeBarWork;
typedef struct
{
    /* 0x00 */ u32 tag;
    /* 0x04 */ s32 mode;
    /* 0x08 */ s32 color;
    /* 0x0C */ s32 corners[4];
} GaugeBar; /* size 0x1C */
void func_8002FC30(void);
void func_8002FF94(void);
/* the outline of a rectangle */
typedef struct
{
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 color;
    /* 0x08 */ s32 xy[5];
    /* 0x1C */ s32 end;
} FrameLine; /* size 0x20 */
void func_80047990();
/* a 16x16 sprite with a drawing mode in front */
typedef struct
{
    /* 0x00 */ u_long tag;
    /* 0x04 */ u_long tpage;
    /* 0x08 */ u_long color;
    /* 0x0C */ s32 xy;
    /* 0x10 */ s32 uvClut;
} ModeSprite16;
void func_8004B8CC(void *arg0, s32 arg1);
/* scratchpad: something that may be ahead of the player */
typedef struct
{
    /* 0x00 */ SVec4 v;
    /* 0x08 */ s32 shift;
    /* 0x0C */ s32 range;
    /* 0x10 */ Vec3 rel;
} AheadWork;
typedef union
{
    /* 0x0 */ s32 value;
    struct
    {
        /* 0x0 */ s16 fraction;
        /* 0x2 */ s16 size;
    } part;
} FlarePulse;
extern const s32 D_80016F24[];
/* the scratchpad while a rotation is made from three angles */
typedef struct
{
    /* 0x00 */ s32 sx;
    /* 0x04 */ s32 sy;
    /* 0x08 */ s32 sz;
    /* 0x0C */ s32 cx;
    /* 0x10 */ s32 cy;
    /* 0x14 */ s32 cz;
    /* 0x18 */ s32 sxsy;
    /* 0x1C */ s32 sxcy;
    /* 0x20 */ s32 product;
} RotationWork;
typedef struct
{
    /* 0x00 */ Vec3 from;
    /* 0x0C */ Vec3 to;
    /* 0x18 */ Vec3 dir;
    /* 0x24 */ Vec3 angle;
} TurnWork;
extern SVec4 D_8009BFC4;
/* a line around a rectangle, with a drawing mode command in front */
typedef struct
{
    u_long tag;
    u_long tpage;
    u_char r0, g0, b0, code;
    short x0, y0;
    short x1, y1;
    short x2, y2;
    short x3, y3;
    short x4, y4;
    u_long pad;
} ModeLineLoop; /* size 0x24 */
void func_8007BBC8(GridCell *cell);
typedef struct
{
    /* 0x0 */ u32 page;
    /* 0x4 */ u32 texture;
    /* 0x8 */ s16 width;
    /* 0xA */ s16 height;
} StripImage;
typedef struct
{
    /* 0x0 */ u16 u;
    /* 0x2 */ u16 clut;
} StripTexture;
typedef struct
{
    /* 0x00 */ TextPos pos;
    /* 0x04 */ StripTexture texture;
    /* 0x08 */ TextPos left;
    /* 0x0C */ TextPos size;
    /* 0x10 */ u32 page;
    /* 0x14 */ CVECTOR color;
    /* 0x18 */ s32 depth;
    /* 0x1C */ s32 step;
} StripWork;
/* what is left of the size of the image, also as one word */
typedef union
{
    TextPos pos;
    s32 word;
} StripLeft;
typedef struct
{
    /* 0x00 */ u_long tag;
    /* 0x04 */ u32 page;
    /* 0x08 */ u32 color;
    /* 0x0C */ s32 pos;
    /* 0x10 */ u32 texture;
    /* 0x14 */ s32 size;
} StripPrim;
/* scratchpad while a gauge is drawn */
typedef struct
{
    /* 0x00 */ s32 corners[4];
    /* 0x10 */ DVECTOR now[2];
    /* 0x18 */ DVECTOR last[2];
    /* 0x20 */ s32 shown;
    /* 0x24 */ s32 value;
    /* 0x28 */ s32 max;
    /* 0x2C */ s32 width;
    /* 0x30 */ s32 color;
    /* 0x34 */ s32 y;
} GaugeWork;
typedef struct
{
    /* 0x00 */ u32 tag;
    /* 0x04 */ s32 color;
    /* 0x08 */ s32 points[4];
    /* 0x18 */ s32 last;
    /* 0x1C */ s32 end;
} GaugeFrame; /* size 0x20 */
typedef struct
{
    /* 0x00 */ u32 tag;
    /* 0x04 */ s32 color;
    /* 0x08 */ s32 points[4];
} GaugeBox; /* size 0x18 */
typedef struct
{
    /* 0x00 */ u32 tag;
    /* 0x04 */ s32 tpage;
    /* 0x08 */ s32 color;
    /* 0x0C */ s32 points[4];
} GaugeRest; /* size 0x1C */
typedef struct
{
    /* 0x00 */ DVECTOR pos;
    /* 0x04 */ DVECTOR left;
    /* 0x08 */ DVECTOR right;
    /* 0x0C */ s16 size;
    /* 0x0E */ s16 isCorner;
    /* 0x10 */ s32 depth;
} TrailNode; /* size 0x14 */
typedef struct
{
    /* 0x000 */ TrailNode nodes[20];
    /* 0x190 */ DVECTOR corners[2];
    /* 0x198 */ DVECTOR last;
    /* 0x19C */ u32 angle;
    /* 0x1A0 */ s32 sine;
    /* 0x1A4 */ s32 cosine;
    /* 0x1A8 */ s32 x;
    /* 0x1AC */ s32 y;
    /* 0x1B0 */ s16 width;
    /* 0x1B2 */ s16 height;
    /* 0x1B4 */ s16 isInverted;
    /* 0x1B6 */ s16 isOpen;
    /* 0x1B8 */ s32 size;
    /* 0x1BC */ POLY_G4 *prim;
    /* 0x1C0 */ s32 side;
    /* 0x1C4 */ s32 *colors;
    /* 0x1C8 */ s32 edgeColor;
    /* 0x1CC */ CVECTOR halfColor;
    /* 0x1D0 */ u32 mode;
    /* 0x1D4 */ s32 count;
    /* 0x1D8 */ Vec3 *points;
    /* 0x1DC */ s32 offset;
    /* 0x1E0 */ u16 shift;
    /* 0x1E2 */ s16 start;
} TrailScratch;
typedef struct
{
    /* 0x0 */ s32 *colors;
    /* 0x4 */ u8 shift;
    /* 0x5 */ u8 isInverted;
    /* 0x6 */ u8 isOpen;
} RibbonStyle;
typedef struct
{
    /* 0x00 */ RibbonStyle *style;
    /* 0x04 */ s32 count;
    /* 0x08 */ Vec3 *points;
    /* 0x0C */ s32 offset;
    /* 0x10 */ u16 shift;
    /* 0x12 */ s16 start;
} Ribbon;
extern const char D_8009BCAC[];
/* a face of a wireframe: its colour and the numbers of its corners */
typedef struct
{
    /* 0x0 */ u32 color;
    /* 0x4 */ u32 corners;
} WireTri; /* size 0x8 */
typedef struct
{
    /* 0x0 */ u32 color;
    /* 0x4 */ u32 corners;
    /* 0x8 */ s32 unk8;
} WireQuad; /* size 0xC */
typedef struct
{
    /* 0x00 */ u32 color;
    /* 0x04 */ u32 corners;
    /* 0x08 */ s32 unk8[3];
} WireUvTri; /* size 0x14 */
typedef struct
{
    /* 0x00 */ u32 color;
    /* 0x04 */ u32 corners;
    /* 0x08 */ s32 unk8[4];
} WireUvQuad; /* size 0x18 */
typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ SVECTOR *points;
    /* 0x08 */ s32 unk8[2];
    /* 0x10 */ s32 plainCounts; /* triangles and quads, 16 bits each */
    /* 0x14 */ s32 uvCounts;
    /* 0x18 */ s32 unk18[6];
    /* 0x30 */ void *faces;
} WirePart;
typedef struct
{
    /* 0x00 */ u32 tag;
    /* 0x04 */ s32 color;
    /* 0x08 */ s32 xy0;
    /* 0x0C */ s32 xy1;
    /* 0x10 */ s32 xy2;
    /* 0x14 */ s32 xy3;
    /* 0x18 */ s32 end;
} WireLine3; /* size 0x1C */
typedef struct
{
    /* 0x00 */ u32 tag;
    /* 0x04 */ s32 color;
    /* 0x08 */ s32 xy0;
    /* 0x0C */ s32 xy1;
    /* 0x10 */ s32 xy2;
    /* 0x14 */ s32 xy3;
    /* 0x18 */ s32 xy4;
    /* 0x1C */ s32 end;
} WireLine4; /* size 0x20 */
/* the scratchpad while a wireframe is drawn */
typedef struct
{
    /* 0x00 */ SVECTOR *points;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ u16 triCount;
    /* 0x0A */ u16 quadCount;
    /* 0x0C */ u16 uvTriCount;
    /* 0x0E */ u16 uvQuadCount;
    /* 0x10 */ u16 shift;
    /* 0x12 */ u8 pad12[0x16];
    /* 0x28 */ u16 width;
    /* 0x2A */ u16 height;
    /* 0x2C */ u8 pad2C[0xC];
    /* 0x38 */ DVECTOR xy[4];
    /* 0x48 */ SVECTOR fourth;
    /* 0x50 */ u8 pad50[0xC];
    /* 0x5C */ s32 color;
    /* 0x60 */ u8 pad60[8];
    /* 0x68 */ s32 depth;
} WireScratch;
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
void func_800417E8(PilotBody *body);
/* the tiles that the ground is made of; the images of the tiles come after the map */
typedef struct
{
    /* 0x00 */ u16 columns;
    /* 0x02 */ u16 rows;
    /* 0x04 */ s32 cellCount;
    /* 0x08 */ u16 imageWidth;
    /* 0x0A */ u16 imageHeight;
    /* 0x0C */ s32 rowShift;
    /* 0x10 */ s16 cells[1];
} GroundMap;
/* a corner of a piece of the ground */
typedef struct
{
    /* 0x00 */ s32 color;
    /* 0x04 */ u8 u;
    /* 0x05 */ u8 v;
    /* 0x06 */ u16 pad6;
    /* 0x08 */ s16 x;
    /* 0x0A */ s16 y;
    /* 0x0C */ s16 z;
    /* 0x0E */ u16 outside; /* the sides of the screen that it is out of */
    /* 0x10 */ DVECTOR screen;
} GroundCorner; /* size 0x14 */
/* the points in the middle of a piece: its centre, and the middles of its sides */
typedef struct
{
    /* 0x00 */ GroundCorner center;
    /* 0x14 */ GroundCorner top;
    /* 0x28 */ GroundCorner right;
    /* 0x3C */ GroundCorner bottom;
    /* 0x50 */ GroundCorner left;
} GroundMiddles; /* size 0x64 */
typedef struct
{
    /* 0x00 */ u32 tag;
    /* 0x04 */ s32 color0;
    /* 0x08 */ s32 xy0;
    /* 0x0C */ s32 uv0;
    /* 0x10 */ s32 color1;
    /* 0x14 */ s32 xy1;
    /* 0x18 */ s32 uv1;
    /* 0x1C */ s32 color2;
    /* 0x20 */ s32 xy2;
    /* 0x24 */ s32 uv2;
    /* 0x28 */ s32 color3;
    /* 0x2C */ s32 xy3;
    /* 0x30 */ s32 uv3;
} GroundQuad; /* size 0x34 */
/* work variables of the ground, on the scratchpad */
typedef struct
{
    /* 0x000 */ u16 columns;
    /* 0x002 */ u16 rows;
    /* 0x004 */ u16 imageWidth;
    /* 0x006 */ u16 imageHeight;
    /* 0x008 */ s32 rowShift;
    /* 0x00C */ s16 *cells;
    /* 0x010 */ s32 *images;
    /* 0x014 */ Vec3 center;
    /* 0x020 */ Vec3 origin; /* the centre, at the start of a tile */
    /* 0x02C */ s32 lastU;
    /* 0x030 */ s32 lastV;
    /* 0x034 */ s32 shift;
    /* 0x038 */ s32 color;
    /* 0x03C */ s32 clut;
    /* 0x040 */ s32 tpage;
    /* 0x044 */ GroundQuad *prim;
    /* 0x048 */ u16 width;
    /* 0x04A */ u16 height;
    /* 0x04C */ s32 maxArea; /* pieces larger than this are split */
    /* 0x050 */ s32 maxDepth;
    /* 0x054 */ s32 x;
    /* 0x058 */ s32 z;
    /* 0x05C */ DVECTOR screen[4];
    /* 0x06C */ s8 parts[4]; /* the part to continue with, for each level */
    /* 0x070 */ GroundCorner *pieces[4][4];
    /* 0x0B0 */ s32 unkB0;
    /* 0x0B4 */ GroundCorner corners[4];
    /* 0x104 */ GroundMiddles middles[3];
} GroundWork;
/* a corner of a piece of a face */
typedef struct
{
    /* 0x00 */ u8 u;
    /* 0x01 */ u8 v;
    /* 0x02 */ u16 pad2;
    /* 0x04 */ s16 x;
    /* 0x06 */ s16 y;
    /* 0x08 */ s16 z;
    /* 0x0A */ u16 outside; /* the sides of the screen that it is out of */
    /* 0x0C */ DVECTOR screen;
} PieceCorner; /* size 0x10 */
/* the points in the middle of a piece: for a triangle, only the first three */
typedef struct
{
    /* 0x00 */ PieceCorner center;
    /* 0x10 */ PieceCorner top;
    /* 0x20 */ PieceCorner right;
    /* 0x30 */ PieceCorner bottom;
    /* 0x40 */ PieceCorner left;
} PieceMiddles; /* size 0x50 */
/* the scratchpad while the faces of a part are drawn, and the near ones are split */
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
    /* 0x2C */ void *face;
    /* 0x30 */ s32 count;
    /* 0x34 */ s32 unk34;
    /* 0x38 */ DVECTOR xy[4];
    /* 0x48 */ SVECTOR fourth;
    /* 0x50 */ u8 pad50[0xC];
    /* 0x5C */ s32 color;
    /* 0x60 */ s32 clut;
    /* 0x64 */ s32 tpage;
    /* 0x68 */ s32 depth;
    /* 0x6C */ u8 pad6C[0xC];
    /* 0x78 */ MeshFT4Packet *prim;
    /* 0x7C */ s32 maxArea; /* pieces larger than this are split */
    /* 0x80 */ s32 maxLevel;
    /* 0x84 */ s8 parts[4]; /* the part to continue with, for each level */
    /* 0x88 */ PieceCorner *pieces[4][4];
    /* 0xC8 */ s32 unkC8;
    /* 0xCC */ PieceCorner corners[4];
    /* 0x10C */ PieceMiddles middles[3];
} SplitScratch;
/* the camera of the replays: changes from one mode to another */
typedef struct
{
    /* 0x00 */ Motion motion;
    /* 0x24 */ Motion turn;
    /* 0x48 */ Vec3 zoom; /* a spring: z is the zoom */
    /* 0x54 */ s32 zoomTarget;
    /* 0x58 */ s32 distance;
    /* 0x5C */ s32 orbit;
    /* 0x60 */ s32 unk60;
    /* 0x64 */ s32 isManual; /* the mode is changed with a button */
    /* 0x68 */ s32 timer;
    /* 0x6C */ s32 mode;
    /* 0x70 */ s32 step;
    /* 0x74 */ s32 delay;
    /* 0x78 */ CameraCue *cue;
} ReplayCamera; /* size 0x7C */

/* used by more than one file */
extern void *D_80097AA8[];
extern void *D_80097AC4[];
extern void *D_80097AE0[];
extern void *D_80097AFC[];
extern void *D_80097B18[];
extern void *D_80097B34[];
extern void *D_80097B50[];
extern void *D_80097B6C[];
extern void *D_80097B88[];
extern void *D_80097BA4[];
extern void *D_80097BC0[];
extern void *D_80097BDC[];
extern void *D_80097BF8[];
extern void *D_80097C14[];
extern void *D_80097C30[];
extern void *D_80097C4C[];
extern void *D_80096CA8[];
extern void *D_80096CC4[];
extern void *D_80096CE0[];
extern void *D_80096CFC[];
extern void *D_80096D18[];
extern void *D_80096D34[];
extern void *D_80096D50[];
extern void *D_80096D6C[];
extern void *D_80096D88[];
extern void *D_80096DA4[];
extern void *D_80096DC0[];
extern void *D_80096DDC[];
extern void *D_80096DF8[];
extern void *D_80096E14[];
extern void *D_80096E30[];
extern void *D_80096E4C[];
extern void *D_80096E68[];
extern void *D_80096E84[];
extern void *D_80096EA0[];
extern void *D_80096B90[];
void func_8006398C(s32 count, s32 extra, s32 stages);
int main(void);
void func_800739AC(void *arg0, Vec3 *pos, void *target, BurstConfig *config);

#endif /* MAIN_H */
