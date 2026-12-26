#ifndef S3_STARS_H
#define S3_STARS_H

#include "s3.h"

typedef struct
{
    /* 0x00 */ s16 unk0;
    /* 0x02 */ s16 unk2;
    /* 0x04 */ s16 unk4;
    /* 0x06 */ u8 pad6[0x2];
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
} S3Obj_801345DC; /* size 0x10? */

typedef struct
{
    /* 0x0 */ Vec3 center;
    /* 0xC */ Star stars[0x20];
} StarField;

/* the scratchpad while the stars are drawn; one word less than in the briefings */
typedef struct
{
    /* 0x00 */ Vec3 center;
    /* 0x0C */ SVECTOR moved;
    /* 0x14 */ SVECTOR point;
    /* 0x1C */ s32 shift;
    /* 0x20 */ s32 size;
    /* 0x24 */ s32 limit;
    /* 0x28 */ DVECTOR screen;
    /* 0x2C */ DVECTOR last;
    /* 0x30 */ s32 width;
    /* 0x34 */ s32 height;
} SmallStarScratch;

#define SMALL_STAR_SCRATCH ((SmallStarScratch *) PSX_SPAD(0x1F800000))
#define SMALL_STAR_SIZE (((Vec3 *) PSX_SPAD(0x1F800020))->x)
#define SMALL_STAR_LIMIT (((Vec3 *) PSX_SPAD(0x1F800024))->x)
#define SMALL_STAR_WIDTH (((Vec3 *) PSX_SPAD(0x1F800030))->x)
#define SMALL_STAR_HEIGHT (((Vec3 *) PSX_SPAD(0x1F800034))->x)

extern StarColors D_80121EEC;

void func_801345DC(void *arg0);
void func_80134F30(void);
void func_801346E0(StarField *field);

#endif /* S3_STARS_H */
