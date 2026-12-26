#ifndef S8_SPREAD_H
#define S8_SPREAD_H

#include "s8.h"

typedef struct
{
    /* 0x00 */ u8 pad0[0x2C];
    /* 0x2C */ s32 *unk2C;
} S8Obj_80124EEC; /* size 0x30? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x34];
    /* 0x34 */ s32 unk34;
} S8Obj_80124F18; /* size 0x38? */

typedef struct
{
    /* 0x00 */ Motion motion;
    /* 0x24 */ s32 unk24;
    /* 0x28 */ s32 unk28;
    /* 0x2C */ Trail trail;
    /* 0x40 */ Glow glow;
    /* 0x5C */ s32 life;
    /* 0x60 */ s32 timer;
    /* 0x64 */ s32 unk64;
} S8Homing; /* size 0x68 */

extern S8TrailDef D_80120A64;
extern Vec3 D_80120A90;
extern SVec4 D_80120A6C;
extern SVec4 D_80120A84;
extern SVec4 D_80120A9C;

void func_80124EEC();
void func_80124F18();
void func_80124860(void *arg0, Vec3 *pos, Vec3 *dir);
void func_80124B10(S8Homing *obj);

#endif /* S8_SPREAD_H */
