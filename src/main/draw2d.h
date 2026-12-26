#ifndef MAIN_DRAW2D_H
#define MAIN_DRAW2D_H

#include "main.h"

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
    /* 0x0 */ s32 unk0;
    /* 0x4 */ s32 unk4;
    /* 0x8 */ s32 unk8;
} Obj_80012AE4; /* size 0xC */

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

/* the outline of a rectangle */
typedef struct
{
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 color;
    /* 0x08 */ s32 xy[5];
    /* 0x1C */ s32 end;
} FrameLine; /* size 0x20 */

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

extern const Obj_80012AE4 D_80012AE4[5][6];

void func_80038228(void);
void func_800381D8(void *arg0, s32 arg1);
void func_8003721C(void *arg0, u16 width, u16 height);
void func_8003802C(LockFlash *arg0);
void func_80036F18(const void *arg0, s32 pos, s32 depth, s32 color);
void func_80037080(s32 pos, s32 size, u32 color, s32 depth);
void func_80037114(void *arg0, s32 uv, s32 size, s32 pos);
void func_80037178(s32 i, s32 x, s32 y, s32 depth);

#endif /* MAIN_DRAW2D_H */
