#ifndef MAIN_EXPLOSION_H
#define MAIN_EXPLOSION_H

#include "main.h"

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

typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 speed;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 time;
    /* 0x10 */ s32 kind;
} SparkConfig;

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

extern const s32 D_8001521C[6];
extern const u8 D_80015208[];

void func_8005D7F4(SparkGroup *arg0);
void func_8005C2F0(SparkGroup *arg0);
void func_8005D080(SparkGroup *arg0);
void func_8005C9AC(SparkGroup *arg0);
void func_8005C0A4(void *arg0, Vec3 *pos, SparkConfig *config);

#endif /* MAIN_EXPLOSION_H */
