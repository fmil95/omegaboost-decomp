#ifndef MAIN_ARROW_H
#define MAIN_ARROW_H

#include "main.h"

typedef struct
{
    /* 0x0 */ u8 pad0[0x8];
    /* 0x8 */ s16 unk8;
} Obj_8003B880;

typedef struct Pull
{
    /* 0x0 */ Vec3 *pos;
    /* 0x4 */ s32 radius;
    /* 0x8 */ s16 unk8;
    /* 0xA */ s16 unkA;
    /* 0xC */ ListNode *next;
} Pull; /* something that pulls at the player from as far as its radius */

/* an entry of the list of things that pull the view */
typedef struct AimNode
{
    /* 0x0 */ void *unk0;
    /* 0x4 */ s32 unk4;
    /* 0x8 */ s16 unk8;
    /* 0xA */ s16 unkA;
    /* 0xC */ ListNode *next;
} AimNode;

typedef struct
{
    /* 0x00 */ u8 pad0[0x34];
    /* 0x34 */ ListNode *list;
    /* 0x38 */ u8 pad38[0x24];
    /* 0x5C */ AimNode node;
    /* 0x6C */ u8 unk6C[0xC];
    /* 0x78 */ s32 unk78;
} AimState;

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

typedef struct
{
    /* 0x00 */ Vec3 rel;
    /* 0x0C */ Vec3 push;
    /* 0x18 */ s32 radius;
    /* 0x1C */ Vec3 angle;
    /* 0x28 */ SVECTOR dir;
} PullWork; /* in the scratchpad */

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

void func_8003B880(Obj_8003B880 *arg0);
void func_8003A2CC(ListNode *node, Vec3 *out);
void func_8003B964(Vec3 *out);
void func_8003AEF0(GameState *arg0);
void func_80039128(s32 arg0);
s32 func_80039008(Vec3 *pos);
s32 func_8003A0E0(Vec3 *arg0);
void func_8003A504(Vec3 *out);
void func_80039228(Aim *arg0);
void func_8003AB8C(void);
void func_8003ACC8(void);
void func_8003AE00(void);
void func_8003B7A8(void *arg0, Vec3 *pos, s32 radius);
void func_8003B7D8(void *arg0);
s32 func_8003B8D8(Vec3 *arg0);

#endif /* MAIN_ARROW_H */
