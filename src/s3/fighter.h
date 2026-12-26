#ifndef S3_FIGHTER_H
#define S3_FIGHTER_H

#include "s3.h"

typedef struct
{
    /* 0x000 */ u8 pad0[0x10];
    /* 0x010 */ Motion motion;
    /* 0x034 */ Motion spin;
    /* 0x058 */ u8 pad58[0x134];
    /* 0x18C */ s32 mode;
    /* 0x190 */ s32 step;
} S3Chaser;

typedef struct
{
    /* 0x000 */ ModelAnim anim;
    /* 0x010 */ Motion motion;
    /* 0x034 */ Motion spin;
    /* 0x058 */ u8 pad58[0x20];
    /* 0x078 */ Vec3 muzzles[2];
    /* 0x090 */ u8 pad90[0xE8];
    /* 0x178 */ s32 node[5];
    /* 0x18C */ s32 mode;
    /* 0x190 */ s32 step;
    /* 0x194 */ s32 timer;
} S3Gunner;

typedef struct
{
    /* 0x000 */ u8 pad0[0x10];
    /* 0x010 */ Motion motion;
    /* 0x034 */ Motion spin;
    /* 0x058 */ u8 pad58[0x138];
    /* 0x190 */ s32 step;
    /* 0x194 */ s32 timer;
} S3Falling;

typedef struct
{
    /* 0x000 */ ModelAnim anim;
    /* 0x010 */ Motion motion;
    /* 0x034 */ Motion spin;
    /* 0x058 */ Matrix matrix;
    /* 0x078 */ Vec3 points[3];
    /* 0x09C */ Glow glow;
    /* 0x0B8 */ Lock locks[3];
    /* 0x178 */ u8 node[0x10];
    /* 0x188 */ s32 health;
    /* 0x18C */ s32 mode;
    /* 0x190 */ s32 step;
    /* 0x194 */ s32 timer;
    /* 0x198 */ u8 pad198[0x8];
} S3Lancer; /* size 0x1A0 */

extern u8 D_80120D24[];
extern u8 D_80120D1C[];

void func_8012912C(void *arg0, Vec3 *arg1);
void func_8012AF38(void *arg0);
void func_80129918(S3Chaser *obj);
void func_80129DB0(S3Gunner *obj);
void func_8012A8B4(S3Falling *obj);
void func_8012935C(S3Lancer *obj);
void func_8012A34C(S3Gunner *obj);

#endif /* S3_FIGHTER_H */
