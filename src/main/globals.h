#ifndef MAIN_GLOBALS_H
#define MAIN_GLOBALS_H

#include "main.h"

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

/* the continues of a new game, and the stages where they were used, the last one in the lowest place used */
#ifdef PLATFORM_PC
#define CONTINUES_MOST 99
s32 getContinues(void);
extern s32 usedContinues[CONTINUES_MOST + 1]; /* the last one is read when none was used */
#define CONTINUES getContinues()
#define CONTINUE_STAGES(results) usedContinues
#else
#define CONTINUES_MOST 5
#define CONTINUES 5
#define CONTINUE_STAGES(results) (results)->unk164
#endif

/* the stage select, which was made for testing */
typedef struct
{
    /* 0x0 */ s32 cursor;
    /* 0x4 */ s32 state;
    /* 0x8 */ s32 timer;
} StageSelect;

/* what the library writes for one controller */
typedef struct
{
    /* 0x00 */ PadState state;
    /* 0x08 */ u8 pad8[0x1A];
} PadBuffer; /* size 0x22 */

extern StageSelect D_8010A178;
extern LoadState D_8010A188;
extern Task D_8010F200; /* the root of the tasks */
extern Heap D_8010F220;
extern HighScores D_8010A058;
extern Obj_800A7EB8 D_800A7EB8;
extern CdMusic D_8010F1B8;
extern Obj_800A7AA8 D_800A7AA8;
extern CameraCues D_800A7A20;
extern SavedReplay D_8009C5D0;
extern PadRecord D_800A7980;
extern u8 D_800A2140[];
extern ShipCamera *D_8009C034;
extern Obj_8010A100 D_8010A048;
extern CameraMotion D_8010A130;
extern PadConfig D_800A7960;
extern Obj_800A79A8 D_800A79A8;
extern PadState D_8010A120[2];
extern s32 D_8009C038;
extern s32 D_8009C070;
extern Matrix D_800A7C70[3];
#ifndef PLATFORM_PC
extern s32 D_80120000;
#endif
extern PadBuffer D_800A7DD8[2];
extern s32 D_8009C050;
extern u8 D_8010A1B8[0x1000];
extern u8 D_8010B1B8[];

#endif /* MAIN_GLOBALS_H */
