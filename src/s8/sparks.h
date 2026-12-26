#ifndef S8_SPARKS_H
#define S8_SPARKS_H

#include "s8.h"

/* a line with its own draw mode */
typedef struct
{
    /* 0x00 */ u32 tag;
    /* 0x04 */ s32 mode;
    /* 0x08 */ u8 r0, g0, b0, code;
    /* 0x0C */ s16 x0, y0;
    /* 0x10 */ u8 r1, g1, b1, p1;
    /* 0x14 */ s16 x1, y1;
} SparkLine; /* size 0x18 */

typedef struct
{
    /* 0x00 */ SVECTOR pos;
    /* 0x08 */ SVECTOR speed;
    /* 0x10 */ DVECTOR last; /* on the screen, one frame before */
} Spark; /* size 0x14 */

typedef struct
{
    /* 0x000 */ Spark sparks[16];
    /* 0x140 */ Vec3 pos;
    /* 0x14C */ Vec3 speed;
    /* 0x158 */ CVECTOR color;
    /* 0x15C */ s32 light; /* fades out below 0 */
    /* 0x160 */ s32 isNew;
} S8Sparks; /* size 0x164 */

/* scratchpad */
#define SPARK_FAR_COLOR (*(s32 *) PSX_SPAD(0x1F800004))

#define SPARK_COLOR (*(s32 *) PSX_SPAD(0x1F800008))
#define SPARK_SHIFT (*(s32 *) PSX_SPAD(0x1F80000C))
#define SPARK_IS_NEW (*(s32 *) PSX_SPAD(0x1F800010))

typedef struct
{
    /* 0x00 */ s32 mode;
    /* 0x04 */ s32 farColor;
    /* 0x08 */ s32 color;
    /* 0x0C */ s32 shift;
    /* 0x10 */ s32 isNew;
} SparkScratch;

#define SPARK_SCRATCH ((SparkScratch *) PSX_SPAD(0x1F800000))

typedef struct
{
    s32 color;
    s32 light;
} SparkLook;

typedef union
{
    s32 word;
    s16 speed;
} SparkForce4;

typedef struct
{
    s32 xy;
    s32 z;
} S8Packed;

typedef struct
{
    /* 0x00 */ S8Packed pos;
    /* 0x08 */ S8Packed vel;
    /* 0x10 */ s32 unk10;
} S8Shard;

typedef struct
{
    /* 0x000 */ S8Shard shards[16];
    /* 0x140 */ Vec3 pos;
    /* 0x14C */ Vec3 vel;
    /* 0x158 */ s32 unk158;
    /* 0x15C */ s32 timer;
} S8Shards;

extern CVECTOR D_80120CB4;
extern SparkForce4 D_80120CA8;
extern const SparkLook D_80120CAC;

void func_80127DC0(S8Sparks *obj);
void func_80127C48(void *parent, Vec3 *pos, Vec3 *speed);
void func_80128384(S8Shards *obj);

#endif /* S8_SPARKS_H */
