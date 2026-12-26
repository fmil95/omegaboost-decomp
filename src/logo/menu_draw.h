#ifndef LOGO_MENU_DRAW_H
#define LOGO_MENU_DRAW_H

#include "logo.h"

typedef struct
{
    /* 0x0 */ u32 mode;
    /* 0x4 */ u8 u;
    /* 0x5 */ u8 v;
    /* 0x6 */ u16 clut;
    /* 0x8 */ u16 w;
    /* 0xA */ u16 h;
} LogoSprite; /* size 0xC */

/* what the large sprites keep in the scratchpad while they are drawn in strips */
typedef struct
{
    /* 0x00 */ u16 x;
    /* 0x02 */ u16 y;
    /* 0x04 */ u16 u;
    /* 0x06 */ u16 v;
    /* 0x08 */ s16 left; /* width that is still to be drawn */
    /* 0x0A */ s16 height;
    /* 0x0C */ s16 w; /* width of this strip */
    /* 0x0E */ s16 h;
    /* 0x10 */ u16 tpage;
    /* 0x12 */ u16 clut;
    /* 0x14 */ u32 color;
    /* 0x18 */ s32 depth;
    /* 0x1C */ s32 strip; /* largest width of a strip */
} StripScratch; /* size 0x20 */

#define STRIP_SCRATCH ((StripScratch *) PSX_SPAD(0x1F800000))
#define STRIP_POS (((struct { s32 value; } *) PSX_SPAD(0x1F800000))->value)
#define STRIP_U (((struct { u16 value; } *) PSX_SPAD(0x1F800004))->value)
#define STRIP_V (((struct { u16 value; } *) PSX_SPAD(0x1F800006))->value)
#define STRIP_LEFT (((struct { s16 value; } *) PSX_SPAD(0x1F800008))->value)
#define STRIP_HEIGHT (((struct { s16 value; } *) PSX_SPAD(0x1F80000A))->value)
#define STRIP_TPAGE (((struct { u16 value; } *) PSX_SPAD(0x1F800010))->value)
#define STRIP_CLUT (((struct { u16 value; } *) PSX_SPAD(0x1F800012))->value)
#define STRIP_COLOR (((struct { u32 value; } *) PSX_SPAD(0x1F800014))->value)
#define STRIP_CODE (((struct { u8 value; } *) PSX_SPAD(0x1F800017))->value)

extern LogoSprite D_8012021C[5];
extern char D_80120258[];
extern u8 D_801201E4[];
extern u8 D_801201F4[];

void func_80121398(void);
void func_80121230(s32 *selected);
void func_80120BA4(LogoLanguageMenu *menu);
void func_80120900(LogoSprite *sprite, s32 pos, s32 depth, u32 color);

#endif /* LOGO_MENU_DRAW_H */
