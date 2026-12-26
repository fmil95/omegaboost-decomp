#ifndef TITLE_H
#define TITLE_H

#include "overlay.h"
#include "main_syms.h"
#include "stars.h"

/* TITLE.BIN globals and functions. Types are inferred from the assembly, not confirmed. */

typedef struct
{
    s32 a;
    s32 b;
    s32 c;
} TitleName;
typedef struct
{
    s32 unk0;
    s32 unk4;
    s32 y;
    s32 index;
    s32 unk10;
    s32 unk14;
} TitleItem; /* size 0x18 */

typedef struct
{
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    TitleItem items[10];
} TitleObj_80123114; /* size 0x104 */

typedef struct
{
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10[0x13];
} TitleObj_801265B0; /* size 0x5C */

typedef struct
{
    s16 glyph;
    s16 pad[3];
} TitleGlyph;

typedef struct
{
    u8 pad0[0x64];
    TitleGlyph glyphs[8];
} TitleObj_80133294;

typedef struct
{
    s32 kind;
    u8 pad4[0x50];
} TitlePage; /* size 0x54 */

typedef struct
{
    u8 pad0[0x1B4];
    s32 page;
} TitlePager;

typedef struct
{
    /* 0x000 */ u8 pad0[0x28];
    /* 0x028 */ u8 names[4][0x54];
    /* 0x178 */ u8 pad178[0x3C];
    /* 0x1B4 */ s32 current;
} TitleNames;

typedef struct
{
    /* 0x00 */ u8 pad0[0x60];
    /* 0x60 */ s16 x;
    /* 0x62 */ s16 y;
    /* 0x64 */ s32 unk64;
} TitleBody_80132650_Item; /* size 0x68 */

typedef struct
{
    /* 0x000 */ u8 pad0[0xC];
    /* 0x00C */ u16 unkC;
    /* 0x00E */ u16 unkE;
    /* 0x010 */ s16 unk10;
    /* 0x012 */ u8 pad12[0xE];
    /* 0x020 */ s32 count;
    /* 0x024 */ s32 unk24;
    /* 0x028 */ s32 unk28;
    /* 0x02C */ u8 pad2C[0x10];
    /* 0x03C */ TitleBody_80132650_Item items[5];
    /* 0x244 */ s32 unk244;
    /* 0x248 */ s32 unk248[8];
} TitleBody_80132650;

typedef struct
{
    /* 0x0 */ s16 x;
    /* 0x2 */ s16 y;
    /* 0x4 */ s16 z;
    /* 0x6 */ s16 hidden; /* not on the screen in the last frame */
    /* 0x8 */ s32 screen; /* s16 x, y, where it was drawn last */
} TitleStar; /* size 0xC */

typedef struct
{
    /* 0x0000 */ Vec3 view;
    /* 0x000C */ TitleStar stars[0x400];
    /* 0x300C */ Vec3 unk300C;
    /* 0x3018 */ Vec3 unk3018;
    /* 0x3024 */ Vec3 pos;
    /* 0x3030 */ Vec3 unk3030;
    /* 0x303C */ Vec3 unk303C;
    /* 0x3048 */ s32 rot[3];
    /* 0x3054 */ s32 unk3054;
} TitleBody_801245F8;

typedef struct
{
    s32 id;
    u8 unk4;
} TitleBody_80129D04_Item;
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
    /* 0x2C */ TitleBody_80129D04_Item items[14];
    /* 0x9C */ s32 unk9C[19];
} TitleBody_80129D04;

typedef struct
{
    s16 x;
    s16 y;
    s32 unk4;
} TitleBody_80133360_Item;
typedef struct
{
    /* 0x00 */ u8 pad0[0x60];
    /* 0x60 */ TitleBody_80133360_Item items[8];
    /* 0xA0 */ u8 padA0[0x10];
    /* 0xB0 */ s32 selected;
    /* 0xB4 */ u8 padB4[0x14];
    /* 0xC8 */ s32 unkC8;
} TitleBody_80133360;

typedef struct
{
    s16 *sine;
} TitleSineTable;
typedef struct
{
    s32 value;
    s32 id;
} TitleBody_8012745C_Item;
typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ TitleBody_8012745C_Item unk10[4];
    /* 0x30 */ TitleBody_8012745C_Item unk30[9];
    /* 0x78 */ s32 unk78;
    /* 0x7C */ s32 unk7C;
} TitleBody_8012745C;

typedef struct
{
    s32 unk0[0x10D];
} TitleSnapshot; /* size 0x434 */

typedef struct
{
    s32 unk0[0x44];
} TitleSaveHead;

typedef struct
{
    /* 0x00 */ u8 pad0[0x40];
    /* 0x40 */ TitleName name;
    /* 0x4C */ s16 x;
    /* 0x4E */ s16 y;
    /* 0x50 */ s16 width;
    /* 0x52 */ s16 unk52;
} TitleSlot;
typedef struct
{
    /* 0x000 */ TitleSlot slots[5];
    /* 0x1A4 */ u8 pad1A4[8];
    /* 0x1AC */ s32 count;
    /* 0x1B0 */ s32 unk1B0;
    /* 0x1B4 */ s32 selected;
    /* 0x1B8 */ u8 pad1B8[0x14];
    /* 0x1CC */ s32 hidden;
    /* 0x1D0 */ s32 colors[2];
} TitleSlotMenu;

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
    /* 0x00 */ s16 unk0;
    /* 0x02 */ s16 unk2;
    /* 0x04 */ s16 unk4;
} TitleObj_8013343C; /* size 0x6? */

typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
} TitleObj_80139330; /* size 0x8? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x8];
    /* 0x08 */ s16 unk8;
} TitleObj_80137C24; /* size 0xA? */

typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
} TitleObj_801231CC; /* size 0x18? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x10];
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
} TitleObj_8013232C; /* size 0x18? */

typedef struct
{
    /* 0x00 */ u16 unk0;
    /* 0x02 */ u16 unk2;
    /* 0x04 */ u16 unk4;
    /* 0x06 */ u16 unk6;
    /* 0x08 */ u8 pad8[0x4];
    /* 0x0C */ s8 unkC;
    /* 0x0D */ s8 unkD;
    /* 0x0E */ s8 unkE;
    /* 0x0F */ u8 padF[0x1];
    /* 0x10 */ s16 unk10;
    /* 0x12 */ s16 unk12;
    /* 0x14 */ s16 unk14;
    /* 0x16 */ s16 unk16;
    /* 0x18 */ s16 unk18;
    /* 0x1A */ s16 unk1A;
    /* 0x1C */ s16 unk1C;
    /* 0x1E */ s16 unk1E;
    /* 0x20 */ s32 unk20;
    /* 0x24 */ s32 unk24;
    /* 0x28 */ s16 unk28;
} TitleObj_8012FB6C; /* size 0x2A? */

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
    /* 0x04 */ u8 pad4[0x28];
    /* 0x2C */ u32 unk2C;
    /* 0x30 */ s32 unk30;
} TitleObj_8012E61C; /* size 0x34? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x2C];
    /* 0x2C */ s32 unk2C;
    /* 0x30 */ s32 unk30;
} TitleObj_80138800; /* size 0x34? */

typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s16 unk8;
    /* 0x0A */ s16 unkA;
    /* 0x0C */ s16 unkC;
    /* 0x0E */ s16 unkE;
    /* 0x10 */ u8 pad10[0x24];
    /* 0x34 */ s16 unk34;
    /* 0x36 */ s16 unk36;
    /* 0x38 */ s16 unk38;
    /* 0x3A */ s16 unk3A;
} TitleObj_801330EC; /* size 0x3C? */

typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ u8 pad4[0x50];
    /* 0x54 */ s32 unk54;
} TitleObj_8013120C; /* size 0x58? */

/* one of a few values */
typedef struct
{
    /* 0x0 */ s32 value;
    /* 0x4 */ s32 count;
} TitleChoice;

typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ TitleChoice choices[4];
    /* 0x30 */ u8 pad30[0x48];
    /* 0x78 */ s32 unk78;
    /* 0x7C */ u32 unk7C;
} TitleObj_801275D0; /* size 0x80? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x1D0];
    /* 0x1D0 */ s32 unk1D0;
    /* 0x1D4 */ s32 unk1D4;
} TitleObj_80137CDC; /* size 0x1D8? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x1AC];
    /* 0x1AC */ s32 unk1AC;
    /* 0x1B0 */ u8 pad1B0[0x4];
    /* 0x1B4 */ s32 unk1B4;
    /* 0x1B8 */ u8 pad1B8[0x14];
    /* 0x1CC */ s32 unk1CC;
    /* 0x1D0 */ s32 unk1D0;
    /* 0x1D4 */ s32 unk1D4;
} TitleObj_80137DF8; /* size 0x1D8? */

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
    /* 0x00 */ u8 pad0[0x248];
    /* 0x248 */ s32 unk248;
    /* 0x24C */ s32 unk24C;
} TitleObj_80132740; /* size 0x250? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x260];
    /* 0x260 */ s32 unk260;
    /* 0x264 */ s32 unk264;
    /* 0x268 */ s32 unk268;
} TitleObj_8013471C; /* size 0x26C? */

typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ u8 pad4[0x310];
    /* 0x314 */ s32 unk314;
} TitleObj_80135F48; /* size 0x318? */

typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ u8 pad8[0x34];
    /* 0x3C */ s32 unk3C;
    /* 0x40 */ u8 pad40[0x14];
    /* 0x54 */ s32 unk54;
    /* 0x58 */ u8 pad58[0xD4];
    /* 0x12C */ s32 unk12C;
    /* 0x130 */ u8 pad130[0x60];
    /* 0x190 */ s32 unk190;
    /* 0x194 */ u8 pad194[0x188];
    /* 0x31C */ s32 unk31C;
    /* 0x320 */ s32 unk320;
    /* 0x324 */ s32 unk324;
    /* 0x328 */ s32 unk328;
} TitleObj_8012EFE0; /* size 0x32C? */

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
    /* 0x010 */ s32 buffer;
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
    s32 words[16];
} TitleIcon;

typedef struct
{
    s16 x;
    s16 y;
} TilePos;

typedef struct
{
    s32 unk0;
    s16 unk4;
    s16 clut;
    s32 unk8;
    u16 x;
    u16 y;
    s16 width;
} MenuSprite;

typedef struct
{
    s16 cluts[2];
    MenuSprite normal;
    MenuSprite selected;
    s32 unk2C;
} MenuEntry;

typedef struct
{
    MenuSprite title;
    s32 cursor[2];
    s32 cols;
    s32 rows;
    s32 unk10[6];
    MenuEntry entries[8];
} SpriteMenu;

typedef struct
{
    s32 unk0;
    u8 pad4[0x50];
    s32 unk54;
    s32 hasNoCard : 1;
    s32 isWatched : 1; /* looks for a card all the time */
} CardMenu;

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
    MenuLine lines[2];
} MenuDef;

typedef struct
{
    char c[2];
} SaveMagic;

typedef struct
{
    u16 colors[16];
} IconClut;

typedef struct
{
    u16 pixels[0x40];
} IconFrame;

typedef struct
{
    SaveMagic magic;
    u8 type;
    u8 blocks;
    char title[0x40];
    u8 reserved[0x1C];
    IconClut clut;
    IconFrame frames[3];
} SaveHeader;

/* what the title of a saved game shows */
typedef struct
{
    /* 0x00 */ s32 zone;
    /* 0x04 */ s32 isHard;
} SaveInfo;
typedef struct
{
    /* 0x000 */ SaveHeader header;
    /* 0x200 */ SaveInfo info;
} SaveTitle;

/* times are counted in frames, 30 a second */
#define TO_SECONDS(frames) ((frames) / 30)
#define TO_MINUTES(frames) ((frames) / (60 * 30))
#define TO_HOURS(frames) ((frames) / (60 * 60 * 30))
typedef struct
{
    /* 0x000 */ SaveHeader header;
    /* 0x200 */ u8 pad200[0x60];
    /* 0x260 */ s32 time; /* in frames */
    /* 0x264 */ s32 accuracy; /* 0x1000 = 100 */
} ReplayTitle;

typedef struct
{
    MenuLine lines[4];
} MenuDef4;

typedef struct
{
    TitleName names[5];
} TitleNameList;

extern IconClut D_80138374, D_80138514;
extern IconFrame D_80138394, D_80138414, D_80138494;
extern IconFrame D_80138534, D_801385B4, D_80138634;
extern s32 D_80120088;
extern s32 D_80120B58[];
extern s32 D_80120B78[];
extern u8 D_80120FE0[];
extern u8 D_80120FF0[];
extern const TilePos D_8012106C[4];
extern const u16 D_801210C0[][6];
extern u8 D_801210F0[];
extern u8 D_80121100[];
extern u8 D_80121260[];
extern u8 D_80121298[];
extern u8 D_801213D0[];
extern u8 D_80121428[];
extern u8 D_80121440[];
extern u8 D_80121454[];
extern u8 D_8012146C[];
extern u8 D_80121480[];
extern char D_801215D4[];
extern u8 D_80121640[];
extern u8 D_801216B8[];
extern SaveMagic D_80121700;
extern u16 D_80121AF8;
extern u8 D_80121B04;
extern u8 D_80121B18[];
extern u8 D_80121B24[];
extern u8 D_80121B34[];
extern char D_80121BC0[];
extern char D_80121BE8[];
extern MenuDef4 D_80121C30;
extern MenuDef D_80121DB0;
extern MenuDef D_80121E70;
extern u8 D_80121F30[];
extern u8 D_80121F58[];
extern u8 D_80121F64[];
extern u8 D_80121F70[];
extern u8 D_80121F7C[];
extern u8 D_80121F88[];
extern u8 D_80121F94[];
extern u8 D_80121FA0[];
extern MenuDef D_80121FA8;
extern u8 D_80122078[];
extern u8 D_80122084[];
extern u8 D_80122090[];
extern u8 D_8012209C[];
extern u8 D_801220A8[];
extern u8 D_801220B4[];
extern u8 D_801220C0[];
extern u8 D_801220CC[];
extern u8 D_801220D8[];
extern u8 D_801220E4[];
extern u8 D_801220F0[];
extern u8 D_801220FC[];
extern u8 D_80122108[];
extern u8 D_80122114[];
extern u8 D_80122120[];
extern u8 D_8012212C[];
extern u8 D_80122138[];
extern u8 D_80122144[];
extern u8 D_80122150[];
extern u8 D_8012215C[];
extern u8 D_80122168[];
extern u8 D_801221B8[];
extern s32 D_80138168;
extern s32 D_8013816C;
extern s32 D_80138174;
extern s32 D_80138178;
extern s32 D_80138188;
extern s32 D_8013818C;
extern s32 D_80138190;
extern s32 D_80138198[];
extern u8 D_801381AC[];
extern IconClut D_801381D4;
extern IconFrame D_801381F4;
extern IconFrame D_80138274;
extern IconFrame D_801382F4;
extern s32 D_801386B4;
extern s32 D_801386B8;
extern s32 D_801386BC;
extern s32 D_801386C0;
extern TitleObj_80138800 *D_80138800;
extern u8 D_80138808[];
extern u8 D_80138C40[];
extern CardRequest D_80138E98;
extern void *D_80138EA8;
extern s32 D_801391B8;
extern s32 D_801391BC;
extern s32 D_801391C0;
extern s32 D_801391C4;
extern CardMenu D_801392D0;
extern s32 D_80139324;
extern TitleObj_80139330 D_80139330;
extern s32 D_80139348;
extern u8 D_80139350[];
extern u8 D_80139550[];
extern u8 D_801396E8[];
extern u8 D_801398E8[];
extern s32 D_8013F268;
extern TextMenu D_8013F270;
extern MenuCursor D_8013F454;
extern s32 D_8013F47C;
extern TextMenu D_8013F490;
extern s32 D_8013F69C;
extern TextMenu D_8013F6B0;
extern s32 D_8013F8A8;
extern s32 D_8013F8BC;
extern TextMenu D_8013F8D0;
extern s32 D_8013FADC;
extern u8 D_8013FAF0[];
extern s32 D_8013FBB8;
extern u8 D_8013FBC0[];
extern TitleObj_801322E8 D_8013FD64;
extern s32 D_8013FD74;
extern s32 D_8013FD8C;
extern u8 D_8013FDA0[];
extern u8 D_8013FFA0[];
extern s32 D_80140134;

void func_801221F4(void);
void func_801222C4(void);
void func_80123114(TitleObj_80123114 *arg0);
void func_801231CC(TitleObj_801231CC *arg0, s32 arg1);
void func_801245F8(TitleBody_801245F8 *arg0);
void func_80125490(void *arg0);
void func_801265B0(TitleObj_801265B0 *arg0);
void func_80126608(s32 *arg0, s32 arg1);
void func_80127368(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_801273B8(s32 arg0);
void func_8012745C(TitleBody_8012745C *arg0);
void func_801275D0(TitleObj_801275D0 *arg0);
void func_80129D04(TitleBody_80129D04 *arg0);
void func_8012E61C(TitleObj_8012E61C *arg0);
void func_8012EE4C(TitleObj_8012E61C *arg0);
void func_8012EF88(void);
void func_8012EFB4(void);
void func_8012EFE0(s32 arg0);
s32 func_8012F09C(void);
s32 func_8012F0B4(void);
s32 func_8012F0CC(void);
void func_8012F0DC(s32 arg0, s32 arg1, s16 arg2, s32 arg3);
void func_8012F190(s32 arg0, s32 arg1, s16 arg2, s32 arg3);
void func_8012F244(s32 arg0, s32 arg1, s16 arg2, s32 arg3);
void func_8012F340(void);
void func_8012F4CC(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_8012F578(void);
void func_8012F6B0(s32 arg0);
void func_8012F7B0(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_8012F810(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_8012F870(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_8012F8D0(s32 arg0);
void func_8012FB6C(TitleObj_8012FB6C *arg0, s16 arg1);
void func_8012FBFC(TitleObj_8012FB6C *arg0);
void func_801301D4(void);
void func_801301F4(u8 *arg0, u8 *arg1, s32 arg2);
s32 func_80130258(void);
void func_801302C4(void);
void func_8013037C(void);
void func_80130420(void);
void func_80130448(void);
void func_80130478(void);
void func_801304A8(void);
void func_801304D8(void);
void func_80130538(s32 arg0, u8 *arg1, s32 arg2, s32 arg3);
void func_80130594(void);
void func_801305B4(s32 arg0);
s32 func_80130610(void);
s32 func_8013064C(void);
void func_80130684(void);
s32 func_80130698(void);
void func_801307FC(void);
void func_80131010(void);
s32 func_8013120C(s32 (*arg0)(), s32 (*arg1)(), s32 (*arg2)());
void func_80131764(void);
void func_801317EC(void);
void func_80131874(void);
void func_801318F8(void);
void func_80131980(void);
void func_80131A04(void);
s32 func_80131A8C(void);
s32 func_80131A9C(void);
void func_80131AC4(void);
void func_80131B28(void);
s32 func_80131B30(void);
s32 func_80131B48(void);
s32 func_80131B60(void);
s32 func_80131B78(void);
s32 func_801321EC(MenuCursor *cursor, s32 button);
void func_801322E8(TitleObj_801322E8 *arg0, s32 arg1, s32 arg2);
s32 func_8013232C(TitleObj_8013232C *arg0, s32 arg1, s32 arg2);
s32 func_80132358(MenuCursor *cursor, s32 arg1, s32 arg2);
void func_801323A4(TitleObj_801322E8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6,
                   s32 arg7, s32 arg8, s32 arg9, s32 argA);
s32 func_801323EC(MenuCursor *cursor, s32 button);
void func_8013244C(SpriteMenu *menu);
void func_801325FC(s32 arg0);
void func_8013261C(s16 *arg0, s32 arg1, s32 arg2);
void func_80132650(TitleBody_80132650 *arg0);
void func_80132720(s32 arg0);
void func_80132740(TitleObj_80132740 *arg0);
s32 *func_8013275C(s32 arg0);
void func_801327A0(s32 arg0);
void func_801330EC(TitleObj_801330EC *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void func_80133158(TitleObj_801330EC *arg0, s32 arg1, s32 arg2);
void func_801331E0(TitleObj_801330EC *arg0, s32 arg1, s32 arg2);
void func_80133294(TitleObj_80133294 *arg0, u8 *arg1, s32 arg2);
void func_8013330C(TitleObj_801330EC *arg0);
void func_80133344(TitleObj_801330EC *arg0);
void func_80133360(TitleBody_80133360 *arg0);
void func_8013343C(TitleObj_8013343C *arg0);
s32 func_80133494(u8 arg0);
u8 func_801334D0(s32 arg0);
s32 func_801334E8(s32 arg0);
s32 func_8013355C(s32 arg0);
void func_801335B4(SaveHeader *header, s32 blocks);
s32 func_80063BE0(void); /* kind of memory card icon */
void func_8013387C(SaveHeader *header, s32 blocks);
void func_80134028(SaveHeader *header, ReplayTitle *save);
void func_8013471C(TitleObj_8013471C *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_801348E4(CardRequest *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, u8 *arg5, u8 *arg6);
s32 func_80134930(void);
s32 func_80134960(void);
s32 func_80134B14(void);
void func_80134CC0(void);
void func_80134D40(void);
void func_80134D80(void);
void func_80134DC0(void);
void func_80134DE0(void);
void func_80134E00(void);
void func_80134E20(void);
void func_80134E60(void);
void func_80134EA8(void);
void func_80134EC8(void);
void func_80134EE8(void);
s32 func_80134F08(void);
s32 func_80134F28(void);
s32 func_80134F54(void);
void func_80134F74(void);
void func_80134F94(void);
void func_80134FB4(void);
void func_80134FF4(void);
void func_80135034(void);
void func_80135040(void);
s32 func_80135080(void);
void func_801350B4(void);
void func_801350C0(void);
void func_80135100(void);
void func_80133DFC(SaveHeader *header, SaveTitle *save);
s32 func_80135120(s32 arg0);
void func_80135140(void);
void func_80135180(void);
void func_801351E0(void);
void func_80135200(void);
void func_80135220(void);
void func_80135240(void);
void func_80135260(void);
void func_80135280(void);
void func_801352A0(void);
void func_80135354(TextMenu *menu);
void func_801354B4(TextMenu *menu);
void func_80135760(void);
void func_80135A08(void);
void func_80135C54(void);
void func_80135EA0(u32 arg0);
s32 func_80135F48(void);
s32 func_801360D8(void);
void func_80136334(void);
void func_8013647C(void);
void func_80136690(void);
void func_80136B5C(void);
void func_80136CC0(void);
s32 func_80136DBC(void);
s32 func_80136DFC(void);
void func_80136E2C(void);
s32 func_80136E74(void);
void func_80136EA4(void);
s32 func_80136EE0(void);
void func_80136F10(void);
void func_80136F80(void);
s32 func_80136FC8(void);
void func_80137038(void);
void func_80137060(void);
s32 func_801370E4(void);
s32 func_8013710C(void);
s32 func_8013713C(void);
s32 func_80137238(void);
void func_80137278(void);
void func_801372A0(void);
s32 func_801372B4(void);
void func_801372E0(void);
void func_801373BC(void);
s32 func_80137454(void);
void func_80137480(void);
s32 func_801374AC(s32 arg0);
s32 func_801374C8(void);
void func_801374F8(void);
s32 func_80137524(void);
void func_80137554(void);
void func_80137564(void);
s32 func_80137570(void);
void func_801375A0(void);
s32 func_801375C4(void);
void func_801375F4(void);
void func_80137634(void);
void func_80137704(void);
void func_80137744(void);
void func_80137784(void);
void func_801377C4(void);
void func_80137804(void);
void func_80137844(void);
void func_80137884(void);
void func_801378C4(void);
void func_801379A0(void);
void func_80137A18(void);
void func_80137A7C(s32 arg0);
void func_80137B08(void);
void func_80137B98(void);
void func_80137C24(TitleObj_80137C24 *arg0);
void func_80137C70(TitleObj_80137C24 *arg0);
void func_80137CDC(TitleSlotMenu *menu);
void func_80137DF8(TitleSlotMenu *menu);
void func_80137F78(TitleSlotMenu *menu);
s32 func_801380A0(TitleObj_80137DF8 *arg0);
extern u8 D_801390AC[];
extern u8 D_80138EAC[];
extern u8 D_80121AFC[];
typedef struct
{
    u8 name[0x28];
} CardFile;
void func_801345F0(void);
/* view that drifts and rolls behind the menus */
typedef struct
{
    /* 0x0000 */ u8 pad0[0x300C];
    /* 0x300C */ Motion motion;
    /* 0x3030 */ Motion spin;
    /* 0x3054 */ s32 rollTime;
} TitleBackground; /* size 0x3058 */
void func_801247C4();
void func_801247C4(TitleBackground *obj);
void func_80124C40(TitleBody_801245F8 *field);
/* saved game, as shown in the menus */
typedef struct
{
    /* 0x00 */ s32 level;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ u8 pad8[0x20];
    /* 0x28 */ u8 name[8];
    /* 0x30 */ u32 rank;
    /* 0x34 */ u8 pad34[0x8];
    /* 0x3C */ s32 time; /* in frames, less than 0: none */
} TitleSave;
extern u8 *D_800972AC[];
extern u8 **D_80097E48[];
extern u8 *D_80096F2C[];
extern u8 D_801202A8[];
extern u8 D_801202AC[];
extern u8 D_801202B4[];
extern u8 D_801202BC[];
extern u8 D_801202C4[];
extern u8 D_801202C8[];
extern u8 D_801202D0[];
void func_801254CC(TitleSave *obj, s32 x, s32 y, s32 color);
/* line of the table of records */
typedef struct
{
    /* 0x00 */ s32 motion; /* where the line slides to, or 4 when it is in place */
    /* 0x04 */ s32 state;
    /* 0x08 */ s32 timer;
    /* 0x0C */ s32 index;
    /* 0x10 */ s32 x;
    /* 0x14 */ s32 y;
} TitleRecordLine; /* size 0x18 */
typedef struct
{
    /* 0x00 */ s32 state;
    /* 0x04 */ s32 timer;
    /* 0x08 */ s32 page;
    /* 0x0C */ s32 selected;
    /* 0x10 */ s32 active;
    /* 0x14 */ TitleRecordLine lines[10];
} TitleRecordMenu;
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
extern TitleRecordTable D_8010A058;
extern u8 *D_80096FD4[];
extern u8 *D_800974A4[];
extern u8 *D_800974C0[];
extern u8 *D_800971B0[];
extern u8 *D_8009746C[];
extern u8 *D_80096C1C[];
extern u8 *D_80097488[];
extern u8 *D_80097974[];
extern u8 D_8012010C[];
extern u8 D_80120110[];
extern u8 D_80120114[];
extern u8 D_8012012C[];
extern u8 D_80120134[];
extern u8 D_80120140[];
extern u8 D_80120144[];
extern u8 D_80120148[];
s32 strlen(u8 *s);
void func_80122B60(TitleRecordMenu *menu);
/* question that fades in over the screen */
typedef struct
{
    /* 0x00 */ u8 pad0[0x18];
    /* 0x18 */ s32 unk18;
    /* 0x1C */ s32 answer;
    /* 0x20 */ s32 accel;
    /* 0x24 */ s32 speed;
    /* 0x28 */ s32 fade;
    /* 0x2C */ u8 pad2C[0x8];
    /* 0x34 */ s32 light;
} TitleQuestion;
extern u8 *D_80096A24[];
extern u8 *D_800970D0[];
extern u8 *D_80097894[];
extern u8 *D_800978B0[];
void func_8012E718(TitleQuestion *obj);
/* menu with the settings of the game */
typedef struct
{
    /* 0x0 */ s32 selected;
    /* 0x4 */ s32 music;
    /* 0x8 */ s32 state;
    /* 0xC */ s32 timer;
} TitleSettings;
extern u8 **D_80138118[];
extern u8 D_80120E34[];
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
void func_8012CB0C(TitleSettings *menu);
typedef struct
{
    /* 0x0 */ s32 selected;
    /* 0x4 */ s32 state;
    /* 0x8 */ s32 timer;
} TitleStageMenu;
extern u8 *D_800971CC[];
extern u8 *D_800971E8[];
extern u8 *D_80097204[];
extern u8 *D_8009723C[];
extern u8 *D_80097258[];
extern u8 *D_800978E8[];
extern u8 D_801208C8[];
extern u8 D_801387D8[];
s32 func_800561F0(s32 arg0);
void func_80126D5C(TitleStageMenu *menu);
/* one line of the list of replays */
typedef struct
{
    /* 0x00 */ s32 stage;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ u8 pad8[0x28];
    /* 0x30 */ s32 rank;
    /* 0x34 */ u8 pad34[0x8];
    /* 0x3C */ s32 time;
} TitleReplay; /* size 0x40 */
/* list that scrolls between two lines of the screen */
typedef struct
{
    /* 0x00 */ s32 state;
    /* 0x04 */ s32 timer;
    /* 0x08 */ s32 scroll;
    /* 0x0C */ s32 scrollEnd;
    /* 0x10 */ s32 items[0x13];
} TitleReplayList;
extern TitleReplay D_80120360[0x13];
extern u8 *D_80096C38[];
extern u8 *D_80096C8C[];
extern u8 *D_80096FF0[];
extern u8 *D_80097044[];
extern u8 *D_80097220[];
extern u8 D_80120820[];
extern u8 D_80120824[];
extern u8 D_8012082C[];
extern u8 D_80120834[];
extern u8 D_801387B0[];
void func_80125F28(TitleReplayList *list);
void func_80074C74();
void func_80074CFC();
extern u8 *D_8009769C[];
extern u8 *D_800976D4[];
extern u8 D_801201D0[];
extern u8 D_801201D8[];
void func_80123D10(void *menu);
void func_80125830(TitleReplayList *list);
void func_80057378();
void func_80122324(TitleRecordMenu *menu);
void func_80126610(TitleStageMenu *menu);
extern s32 D_800A7E94;
void func_80127704(TitleObj_801275D0 *page);
/* one letter of the name that is entered */
typedef struct
{
    /* 0x0 */ s16 letter;
    /* 0x2 */ u8 pad2[0x6];
} NameLetter; /* size 0x8 */
/* screen on which a name is entered */
typedef struct
{
    /* 0x00 */ u8 pad0[0x64];
    /* 0x64 */ NameLetter letters[8];
    /* 0xA4 */ u8 padA4[0x4];
    /* 0xA8 */ s32 length;
    /* 0xAC */ u8 padAC[0x4];
    /* 0xB0 */ s32 cursor;
} NameEntry;
s32 func_801327F8(NameEntry *entry);
void func_80128064(TitleBody_8012745C *page);
/* menu that moves the picture on the screen */
typedef struct
{
    /* 0x0 */ s32 state;
    /* 0x4 */ s32 timer;
    /* 0x8 */ s32 savedX;
    /* 0xC */ s32 savedY;
} TitleScreenPosition;
void func_8012324C(TitleScreenPosition *menu);
void func_80074C30();
/* main menu of the title screen */
typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 state;
    /* 0x08 */ s32 timer;
    /* 0x0C */ s32 selected;
    /* 0x10 */ s32 codeStep; /* buttons of the secret code pressed so far */
    /* 0x14 */ s32 isLeft;
} TitleMainMenu;
/* what is drawn in one frame */
extern s32 D_800A7DA8;
extern s32 D_80138134[];
void func_8008AE1C(s16 bank, s16 volume);
void func_8012D9E8(TitleMainMenu *menu);
extern u8 D_80120D58[];
extern u8 D_80120D68[];
extern u8 D_80120D78[];
void func_8012BB78(TitleSettings *menu);
void func_800769C0();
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
extern s32 D_801380E0[];
void func_80129DEC(TitleStageSelect *menu);
/* memory card check when the title screen starts */
typedef struct
{
    /* 0x00 */ s32 isDone;
    /* 0x04 */ s32 state;
    /* 0x08 */ s32 timer;
    /* 0x0C */ u8 padC[0x8];
    /* 0x14 */ s32 unk14;
    /* 0x18 */ s32 isResultShown;
    /* 0x1C */ s32 result;
    /* 0x20 */ s32 unk20;
    /* 0x24 */ s32 unk24;
    /* 0x28 */ s32 unk28;
    /* 0x2C */ u8 pad2C[0x8];
    /* 0x34 */ s32 fade; /* 0x1000 = fully visible */
} TitleCardCheck;
void func_8012D640(TitleCardCheck *check);
void func_80076BBC();
typedef struct
{
    /* 0x00 */ u8 pad0[0xC];
    /* 0x0C */ s32 row; /* the selected one */
} OptionsMenu;
typedef struct
{
    /* 0x0 */ s32 image[3];
} OptionImage;
extern OptionImage D_80120F40[]; /* 1 and 2: the frame of a row, from 3 on: the names of the rows */
void func_8012E9BC(OptionsMenu *obj);
/* what the BIOS leaves for each pad */
typedef struct
{
    /* 0x00 */ u8 status;
    /* 0x01 */ u8 type;
    /* 0x02 */ u8 buttons[2];
    /* 0x04 */ u8 sticks[4];
    /* 0x08 */ u8 pad8[0x1A];
} PadBuffer; /* size 0x22 */
extern PadBuffer D_800A7DD8[2];
extern s32 D_80138194;
extern s32 D_8009C038;
void func_80074B90();
void func_8003D0F4();
void func_80076C28();
void func_80131380(s32 (*arg0)(), s32 (*arg1)(), s32 (*arg2)());
extern s32 D_80138170;
extern s32 D_801391C8;
extern char D_801212CC[];
extern char D_801212F8[];
extern char D_801212FC[];
extern char D_80121314[];
extern char D_80121330[];
void func_8012FC28(void);
extern char D_8013F258[];
char *func_80133178(NameEntry *entry);
s32 func_80131B94(MenuCursor *cursor);
extern const s32 D_80121184[];
extern s32 D_801211A4[];
extern Image D_80121148[];
void func_8012F974(s32 id);
/* grid of small pictures, lit up one after the other */
typedef struct
{
    /* 0x00 */ s32 x;
    /* 0x04 */ s32 y;
    /* 0x08 */ s32 width;
    /* 0x0C */ s32 height;
    /* 0x10 */ s32 columns;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ void *image;
    /* 0x1C */ s32 *colors;
} TitleGrid; /* size 0x20 */
typedef struct
{
    /* 0x00 */ TitleGrid grids[3];
    /* 0x60 */ s32 lit;
} TitleGridSet; /* size 0x64 */
extern TitleGridSet D_801386E0[2];
extern s32 D_801387A8;
extern s32 D_801391B4;
extern Image D_80122068;
extern u8 D_80122074[];
extern u8 *D_800972C8[];
extern u8 *D_800972E4[];
extern u8 *D_80097300[];
void func_801368A0(void);
typedef struct
{
    /* 0x00 */ u16 x;
    /* 0x02 */ u16 y;
    /* 0x04 */ s16 w;
    /* 0x06 */ s16 h;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ u8 r;
    /* 0x0D */ u8 g;
    /* 0x0E */ u8 b;
    /* 0x10 */ s16 x0, y0;
    /* 0x14 */ s16 x1, y1;
    /* 0x18 */ s16 x2, y2;
    /* 0x1C */ s16 x3, y3;
    /* 0x20 */ u8 colors[2][4];
    /* 0x28 */ s16 depth;
} TitleBox; /* size 0x2C */
void func_8012F9D8(TitleBox *box, s32 idx);
typedef struct
{
    /* 0x0000 */ s32 mode;
    /* 0x0004 */ s32 unk4;
    /* 0x0008 */ s32 unk8;
    /* 0x000C */ s32 screen;
    /* 0x0010 */ s32 unk10;
    /* 0x0014 */ s32 unk14;
    /* 0x0018 */ s32 unk18;
    /* 0x001C */ s32 music;
    /* 0x0020 */ s32 unk20;
    /* 0x0024 */ s32 unk24;
    /* 0x0028 */ s32 unk28;
    /* 0x002C */ s32 unk2C;
    /* 0x0030 */ s32 color;
    /* 0x0034 */ s32 scale;
    /* 0x0038 */ s32 unk38;
    /* 0x003C */ s32 unk3C;
    /* 0x0040 */ s32 unk40;
    /* 0x0044 */ u8 panel[0xE8];
    /* 0x012C */ u8 list[0x5C];
    /* 0x0188 */ s32 unk188;
    /* 0x018C */ s32 unk18C;
    /* 0x0190 */ s32 unk190;
    /* 0x0194 */ s32 unk194;
    /* 0x0198 */ u8 options[0x80];
    /* 0x0218 */ u8 records[0x104];
    /* 0x031C */ s32 unk31C;
    /* 0x0320 */ s32 unk320;
    /* 0x0324 */ s32 screenX;
    /* 0x0328 */ s32 screenY;
    /* 0x032C */ u8 stars[0x3058];
} TitleMenu;
void func_8012D2F0(s32 mode, s32 arg1, void *arg2);
extern s32 D_800A7DB0;
extern u8 D_80120EC0[];
extern s32 D_8013817C;
extern s32 D_80138180;
extern s32 D_80138184;
s32 func_80134D00(void);
s32 func_80134DA0(void);
s32 func_80134FD4(void);
s32 func_801350E0(void);
s32 func_80134E40(void);
s32 func_80134E88(void);
s32 func_801351A0(void);
s32 func_80135160(void);
s32 func_80135060(void);
s32 func_801351C0(void);
s32 func_80135014(void);
s32 func_80130510(void);
void func_80134E80();
void func_80130964(void);
extern u8 *D_8009700C[];
extern u8 *D_80097028[];
extern u8 *D_80097060[];
extern u8 *D_8009707C[];
extern u8 D_80120CC0[];
extern u8 D_80120CC4[];
extern u8 D_80120CC8[];
extern u8 D_80120CD0[];
void func_8012B170(TitleStageSelect *menu);
typedef struct
{
    s16 x;
    s16 y;
} TitleSpot;
void func_80128D90(TitleBody_8012745C *page);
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
extern u8 **D_801380C4[];
extern u8 D_801209A4[];
extern OptionImage D_801209B4[];
extern OptionImage D_80120A50;
extern OptionImage D_80120A5C;
extern OptionImage D_80120A68;
extern TitleSpot D_80120A74[];
extern TitleSpot D_80120AA0[];
extern TitleSpot D_80120ACC[];
extern OptionImage D_80120AF8;
extern OptionImage D_80120B04;
extern OptionImage D_80120B10;
extern OptionImage D_80120B1C;
extern OptionImage D_80120B28;
extern OptionImage D_80120B34;
extern OptionImage D_80120B40;
extern OptionImage D_80120B4C;
extern u8 D_8009C591;
extern s32 D_800A7E50;
extern s32 D_800A7E54;
extern u8 D_80120BC4[];
extern u8 D_80120BC8[];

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

#endif /* TITLE_H */
