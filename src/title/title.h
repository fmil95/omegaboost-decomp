#ifndef TITLE_H
#define TITLE_H

#include "overlay.h"
#include "main_syms.h"
#include "starfield.h"

/* TITLE.BIN globals and functions. Types are inferred from the assembly, not confirmed. */

typedef struct
{
    s32 id;
    u8 unk4;
} TitleBody_80129D04_Item;

/* cursor of a menu; when there are more columns or rows than fit, only some of them are visible */
typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 cols;
    /* 0x0C */ s32 rows;
    /* 0x10 */ s32 col;
    /* 0x14 */ s32 row;
    /* 0x18 */ s32 firstCol;
    /* 0x1C */ s32 firstRow;
    /* 0x20 */ s32 visibleCols;
    /* 0x24 */ s32 visibleRows;
} MenuCursor; /* size 0x28 */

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
} TitleObj_801322E8; /* size 0x2C? */

typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ u8 pad4[0x50];
    /* 0x54 */ s32 unk54;
} TitleObj_8013120C; /* size 0x58? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x1D0];
    /* 0x1D0 */ s32 unk1D0;
    /* 0x1D4 */ s32 unk1D4;
} TitleObj_80137CDC; /* size 0x1D8? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x1F4];
    /* 0x1F4 */ s32 unk1F4;
    /* 0x1F8 */ s32 unk1F8;
} TitleObj_80136DFC; /* size 0x1FC? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x1F4];
    /* 0x1F4 */ s32 unk1F4;
    /* 0x1F8 */ s32 unk1F8;
} TitleObj_80136EE0; /* size 0x1FC? */

typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ u8 pad4[0x310];
    /* 0x314 */ s32 unk314;
} TitleObj_80135F48; /* size 0x318? */

typedef struct
{
    /* 0x00 */ char name[20];
    /* 0x14 */ s32 attr;
    /* 0x18 */ s32 size;
    /* 0x1C */ void *next;
    /* 0x20 */ s32 head;
    /* 0x24 */ char system[4];
} CardDirEntry; /* DIRENTRY of the kernel, size 0x28 */

/* what the next memory card command works on */
typedef struct
{
    /* 0x000 */ s32 port;
    /* 0x004 */ s32 offset;
    /* 0x008 */ s32 size;
    /* 0x00C */ s32 count;
    /* 0x010 */ long unsigned int *buffer;
    /* 0x014 */ char path[0x100];
    /* 0x114 */ char pattern[0x100];
    /* 0x214 */ char unk214[0x100];
    /* 0x314 */ CardDirEntry *entries;
    /* 0x318 */ s32 unk318;
    /* 0x31C */ s32 unk31C;
    /* 0x320 */ s32 unk320;
    /* 0x324 */ s32 unk324;
    /* 0x328 */ s32 unk328;
    /* 0x32C */ s32 maxCount;
    /* 0x330 */ s32 unk330;
    /* 0x334 */ u16 unk334;
} CardRequest; /* size 0x338 */

typedef struct
{
    char name[0x20];
    s16 x;
    s16 y;
    s32 color;
    s16 unk28;
    s16 unk2A;
    s16 unk2C;
    s16 unk2E;
} MenuText;

typedef struct
{
    MenuText label;
    MenuText value;
} MenuLine;

typedef struct
{
    s32 unk0;
    MenuLine lines[5];
    MenuCursor cursor;
    s32 hidden;
    s32 colorA;
    s32 colorB;
    s32 unk218;
} TextMenu;

typedef struct
{
    /* 0x0 */ u8 name[4];
    /* 0x4 */ s32 stage;
    /* 0x8 */ s32 rate; /* 0x1000 = 100 % */
    /* 0xC */ s32 score;
} TitleRecord; /* size 0x10 */

typedef struct
{
    /* 0x00 */ TitleRecord entries[10];
    /* 0xA0 */ s32 newest;
} TitleRecordTable;

typedef struct
{
    /* 0x0 */ s32 selected;
    /* 0x4 */ s32 state;
    /* 0x8 */ s32 timer;
} TitleStageMenu;

/* selection of the stage and the rank */
typedef struct
{
    /* 0x00 */ s32 isAsking;
    /* 0x04 */ s32 isYes;
    /* 0x08 */ s32 brightness;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 state;
    /* 0x14 */ s32 timer;
    /* 0x18 */ s32 codeStep; /* buttons of the secret code pressed so far */
    /* 0x1C */ s32 x;
    /* 0x20 */ s32 y;
    /* 0x24 */ s32 targetX;
    /* 0x28 */ s32 targetY;
    /* 0x2C */ TitleBody_80129D04_Item ranks[14];
    /* 0x9C */ s32 stages[19];
} TitleStageSelect;

typedef struct
{
    /* 0x0 */ s32 image[3];
} OptionImage;

/* what the BIOS leaves for each pad */
typedef struct
{
    /* 0x00 */ u8 status;
    /* 0x01 */ u8 type;
    /* 0x02 */ u8 buttons[2];
    /* 0x04 */ u8 sticks[4];
    /* 0x08 */ u8 pad8[0x1A];
} PadBuffer; /* size 0x22 */

extern void *D_80138EA8;
extern s32 D_801391B8;
extern s32 D_801391BC;
extern s32 D_801391C0;
extern s32 D_801391C4;
extern s32 D_80139324;
extern MenuCursor D_8013F454;
extern s32 D_8013F47C;
extern s32 D_8013F69C;
extern s32 D_8013F8A8;
extern s32 D_8013F8BC;
extern s32 D_8013FADC;
extern s32 D_8013FD74;
extern s32 D_8013FD8C;
extern u8 D_801390AC[];
extern u8 D_80138EAC[];
extern u8 *D_800972AC[];
extern u8 **D_80097E48[];
extern u8 *D_80096F2C[];
extern TitleRecordTable D_8010A058;
extern u8 *D_80096FD4[];
extern u8 *D_800974A4[];
extern u8 *D_800974C0[];
extern u8 *D_800971B0[];
extern u8 *D_8009746C[];
extern u8 *D_80096C1C[];
extern u8 *D_80097488[];
extern u8 *D_80097974[];
extern u8 *D_80096A24[];
extern u8 *D_800970D0[];
extern u8 *D_80097894[];
extern u8 *D_800978B0[];
extern u8 *D_80096C54[];
extern u8 *D_80096C70[];
extern u8 *D_80097514[];
extern u8 *D_8009754C[];
extern u8 *D_80097568[];
extern u8 *D_80097584[];
extern u8 *D_800975A0[];
extern u8 *D_800975BC[];
extern u8 *D_800975F4[];
extern u8 *D_8009762C[];
extern u8 *D_80097664[];
extern u8 *D_800971CC[];
extern u8 *D_800971E8[];
extern u8 *D_80097204[];
extern u8 *D_8009723C[];
extern u8 *D_80097258[];
extern u8 *D_800978E8[];
extern u8 *D_80096C38[];
extern u8 *D_80096C8C[];
extern u8 *D_80096FF0[];
extern u8 *D_80097044[];
extern u8 *D_80097220[];
extern u8 *D_8009769C[];
extern u8 *D_800976D4[];
extern s32 D_800A7E94;

/* what is drawn in one frame */
extern s32 D_800A7DA8;

extern PadBuffer D_800A7DD8[2];
extern s32 D_8009C038;
extern s32 D_801391C8;
extern s32 D_801391B4;
extern u8 *D_800972C8[];
extern u8 *D_800972E4[];
extern u8 *D_80097300[];
extern s32 D_800A7DB0;
extern u8 *D_8009700C[];
extern u8 *D_80097028[];
extern u8 *D_80097060[];
extern u8 *D_8009707C[];
extern u8 *D_800974DC[];
extern u8 *D_800974F8[];
extern u8 *D_800976F0[];
extern u8 *D_8009770C[];
extern u8 *D_80097728[];
extern u8 *D_80097744[];
extern u8 *D_80097760[];
extern u8 *D_800977B4[];
extern u8 *D_800977D0[];
extern u8 *D_800977EC[];
extern u8 *D_80097878[];
extern u8 *D_80097D2C[];
extern u8 D_8009C591;
extern s32 D_800A7E50;
extern s32 D_800A7E54;

/* tables of the main EXE */
extern u8 D_80097530[];

extern u8 D_800975D8[];
extern u8 D_80097610[];
extern u8 D_80097648[];
extern u8 D_80097680[];
extern u8 D_800976B8[];
extern u8 D_8009777C[];
extern u8 D_80097798[];
extern u8 D_80097808[];
extern u8 D_80097824[];
extern u8 D_80097840[];
extern u8 D_8009785C[];
extern u8 D_80097D10[];

s32 func_80063BE0(void); /* kind of memory card icon */
s32 strlen(u8 *s);
s32 func_800561F0(s32 arg0);
void func_80074C74();
void func_80074CFC();
void func_80057378();
void func_80074C30();
void func_8008AE1C(s16 bank, s16 volume);
void func_800769C0();
void func_80076BBC();
void func_80074B90();
void func_8003D0F4();
void func_80076C28();

s32 func_8007C628();
void func_8007C370();
void func_8007C1F0();
void func_80076ABC();
void func_800748B8(void);

#endif /* TITLE_H */
