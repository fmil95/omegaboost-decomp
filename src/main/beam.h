#ifndef MAIN_BEAM_H
#define MAIN_BEAM_H

#include "main.h"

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

/* a 16x16 sprite with a drawing mode in front */
typedef struct
{
    /* 0x00 */ u_long tag;
    /* 0x04 */ u_long tpage;
    /* 0x08 */ u_long color;
    /* 0x0C */ s32 xy;
    /* 0x10 */ s32 uvClut;
} ModeSprite16;

extern const s32 D_80013B28[4];
extern const s32 D_80013B38[4];

void func_80049D14(FlatSprite *sprite, Vec3 *pos);
void func_8004A26C(TurnedSprite *sprite, Vec3 *pos, u32 angle);
void func_8004B3D8(Vec3 *pos, SVECTOR *offset, s32 fromColor, s32 toColor);
void func_8004ADB0(FlatSprite *sprite, Vec3 *from, Vec3 *to, s32 size);
void func_8004B8CC(void *arg0, s32 arg1);
void func_800493BC(Vec3 *from, Vec3 *to, s32 radius, s32 color);
void func_8004A828(FlatSprite *sprite, Vec3 *pos);

#endif /* MAIN_BEAM_H */
