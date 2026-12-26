#ifndef V5_WALL_H
#define V5_WALL_H

#include "v5.h"

typedef struct
{
    /* 0x00 */ MATRIX mtx;
    /* 0x20 */ s32 count;
    /* 0x24 */ s32 model;
    /* 0x28 */ Vec3 *points;
    /* 0x2C */ Glow *boxes;
} V5Wall; /* size 0x30 */

typedef struct
{
    /* 0x000 */ u8 pad0[0x39C];
    /* 0x39C */ s16 *sines;
} V5Scratch;

typedef struct
{
    /* 0x0 */ s32 count;
    /* 0x4 */ s32 *sizes;
    /* 0x8 */ SVec4 *verts;
    /* 0xC */ s32 model;
} V5WallDef; /* size 0x10 */

extern u8 D_80120BFC[];
extern V5WallDef D_80120BCC[];

void func_80122698(V5Wall *arg0);
void func_801228EC(Obj28 *arg0);
void func_80122B44(Obj30_2 *arg0);
void func_80122B84(void *arg0);
void func_80122C8C(void *arg0);
void func_80122D98(void *arg0);
void func_80122EA0(void *arg0);
void func_80122FA8(void *arg0);
void func_801230B4(void *arg0);
void func_801231C0(void *arg0);
void func_801232C8(void *arg0);
void func_801233D0(void *arg0);
void func_801234D8(void *arg0);
void func_801235DC(void *arg0);
void func_801236E0(void *arg0);
void func_801237E8(void *arg0);
void func_801238F0(void *arg0);
void func_801239F8(void *arg0);
void func_80123B04(void *arg0);
void func_80123C04(void *arg0);
void func_80123D0C(void *arg0);
void func_80123E14(void *arg0);
void func_80123F1C(void *arg0);
void func_80124020(void *arg0);
void func_8012244C(void *arg0, s32 id, s32 z, u32 angle);
void func_80122B7C(void);

#endif /* V5_WALL_H */
