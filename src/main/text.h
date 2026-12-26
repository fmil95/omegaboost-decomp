#ifndef MAIN_TEXT_H
#define MAIN_TEXT_H

#include "main.h"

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

/* how a number is printed: what to fill with, and how wide */
typedef struct
{
    s16 zeros;
    s16 width;
} NumberFormat;

typedef struct
{
    /* 0x0 */ u8 u;
    /* 0x1 */ u8 v;
} GlyphPos;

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

void func_8003D1C4(s32 x, s32 y);
s32 func_8003D200(void);
void func_8003D32C(s32 mode);
void func_8003D364(void);
void func_8003D390(void);
void func_8003BC7C(u8 c);
void func_8003D0F4(void);
void func_8003B9C4(WorldText *arg0);
void func_8003BBD8(WorldText *arg0);
void func_8003BB34(Vec3 *pos, char *text, s32 x, s32 y);
void func_8003C91C(u32 value, s32 lower, NumberFormat format);
void func_8003C710(s32 value, s32 isSigned, NumberFormat format);
void func_8003C0E4(u8 c);
void func_8003BDCC(u8 c);
void func_8003BF58(u8 c);
void func_8003C3F8(u8 c);
void func_8003C584(u8 c);
s32 func_8003CAE0(const char *format, ...);
void func_8003CED8(s32 arg0);
void func_8003D158(void);
void func_8003D194(s32 x, s32 y);
void func_8003D22C(u32 font, s32 blend);
void func_8003D2EC(s32 color);
void func_8003D3B8(void);
void func_8003D410(void);

#endif /* MAIN_TEXT_H */
