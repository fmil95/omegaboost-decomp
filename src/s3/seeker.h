#ifndef S3_SEEKER_H
#define S3_SEEKER_H

#include "s3.h"

typedef struct
{
    /* 0x00 */ u8 pad0[0x64];
    /* 0x64 */ s32 *unk64;
} S3Obj_80124F60; /* size 0x68? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x6C];
    /* 0x6C */ s32 unk6C;
} S3Obj_80124F8C; /* size 0x70? */

/* shot that turns towards the player while it flies */
typedef struct
{
    /* 0x00 */ Motion motion;
    /* 0x24 */ Motion spin;
    /* 0x48 */ Glow glow;
    /* 0x64 */ Trail trail;
    /* 0x78 */ s32 life;
    /* 0x7C */ s32 dead;
    /* 0x80 */ s32 aimed; /* starts out flying towards the player */
} S3Seeker; /* size 0x84 */

extern u8 D_801209B4[];

void func_80124F60(S3Obj_80124F60 *arg0);
void func_80124F8C(S3Obj_80124F8C *arg0);
void func_801249D4(S3Seeker *obj);
void func_80124534(void *arg0, Vec3 *pos);

#endif /* S3_SEEKER_H */
