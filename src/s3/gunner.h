#ifndef S3_GUNNER_H
#define S3_GUNNER_H

#include "s3.h"

typedef struct
{
    /* 0x000 */ u8 pad0[0x28];
    /* 0x028 */ Vec3 pos;
    /* 0x034 */ u8 pad34[0x24];
    /* 0x058 */ s32 unk58[8];
    /* 0x078 */ u8 pad78[0x4C];
    /* 0x0C4 */ Shadow shadows[5];
    /* 0x204 */ u8 pad204[0x10];
    /* 0x214 */ s32 *unk214;
    /* 0x218 */ u8 pad218[0x10];
    /* 0x228 */ s32 *unk228;
    /* 0x22C */ u8 pad22C[0x28];
    /* 0x254 */ s32 unk254;
} S3Body_80127C60;

typedef struct
{
    /* 0x00 */ u8 pad0[0x21C];
    /* 0x21C */ s32 unk21C;
    /* 0x220 */ u8 pad220[0x10];
    /* 0x230 */ void *unk230;
} S3Obj_801280A4; /* size 0x234? */

typedef struct
{
    s16 handle;
    s16 unk2;
} S3Sound;

/* object which hunts the player */
typedef struct
{
    /* 0x000 */ ModelAnim anim;
    /* 0x010 */ Motion motion;
    /* 0x034 */ Motion spin;
    /* 0x058 */ Matrix matrix;
    /* 0x078 */ Vec3 points[4]; /* two muzzles and two launchers */
    /* 0x0A8 */ Glow glow;
    /* 0x0C4 */ Lock locks[5];
    /* 0x204 */ u8 node[0x10];
    /* 0x214 */ Trail trails[2];
    /* 0x23C */ s32 health;
    /* 0x240 */ s32 stunTime; /* frames left of the animation that plays when the player is close */
    /* 0x244 */ s32 mode;
    /* 0x248 */ s32 step;
    /* 0x24C */ s32 timer;
    /* 0x250 */ s32 side; /* launcher which fired last */
    /* 0x254 */ S3Sound sound;
    /* 0x258 */ s32 unk258;
    /* 0x25C */ s32 unk25C;
} S3Flyer; /* size 0x260 */

/* scratchpad: where the sine table is */
typedef struct
{
    s16 *sine;
} S3SineTable;

extern S3TrailDef D_80120B08;
extern SVec4 D_80120B10[2];
extern u8 D_80120B20[];
extern u8 D_80120B34[];

void func_80127C60(S3Body_80127C60 *arg0);
void func_801280A4(S3Obj_801280A4 *arg0);
void func_801256EC(void *arg0, Vec3 *pos);
void func_80127588(S3Flyer *obj);
void func_80126720(S3Flyer *obj);
void func_80126D14(S3Flyer *obj);
void func_80125C88(S3Flyer *obj);

#endif /* S3_GUNNER_H */
