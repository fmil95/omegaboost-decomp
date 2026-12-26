#ifndef MAIN_TEXT_EFFECTS_H
#define MAIN_TEXT_EFFECTS_H

#include "main.h"

typedef struct
{
    /* 0x00 */ u8 pad0[0xC];
    /* 0x0C */ Vec3 pos;
} Obj_80049340;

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
    /* 0x18 */ s32 unk18;
    /* 0x1C */ s32 unk1C;
    /* 0x20 */ s32 unk20;
    /* 0x24 */ s32 unk24;
    /* 0x28 */ s32 unk28;
} Obj_80049080; /* size 0x2C */

/* a glyph, to copy it as a whole */
typedef union
{
    Glyph glyph;
    s32 word;
} GlyphWord; /* size 0x4 */

/* a character of a text that is typed out: it is wiped in, stays and is wiped out */
typedef struct
{
    /* 0x00 */ u8 *text;
    /* 0x04 */ const TypeStyle *style;
    /* 0x08 */ GlyphWord glyph;
    /* 0x0C */ TextPos pos;
    /* 0x10 */ s32 color;
    /* 0x14 */ s32 hold;
    /* 0x18 */ s32 delay;
    /* 0x1C */ s32 state;
    /* 0x20 */ s32 timer;
    /* 0x24 */ void *parent;
} TypedChar; /* size 0x28 */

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

void func_80049118(void);
void func_80049340(Obj_80049340 *arg0);
void func_800492AC(Obj_800492AC *arg0);
void func_80048A94(Obj_80049080 *arg0);
void func_80048280(TypedChar *arg0);
void func_800477AC(void *parent, const TypeStyle *style, s32 pos, u8 *text);
void func_80047B10(TypedChar *arg0);
void func_80048340(TypedChar *arg0);
void func_80047990();
void *func_80049080(s32 arg0, s32 arg1, s32 arg2);
void func_80049120(void *arg0, Matrix *matrix, Vec3 *pos, s32 arg3);

#endif /* MAIN_TEXT_EFFECTS_H */
