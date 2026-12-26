#ifndef S8_LAUNCHER_H
#define S8_LAUNCHER_H

#include "s8.h"

typedef struct
{
    /* 0x000 */ u8 pad0[0x28];
    /* 0x028 */ Vec3 pos;
    /* 0x034 */ u8 pad34[0x54];
    /* 0x088 */ s32 unk88[8];
    /* 0x0A8 */ u8 padA8[0x1C];
    /* 0x0C4 */ Shadow shadows[4];
    /* 0x1C4 */ u8 pad1C4[0x18];
    /* 0x1DC */ s32 unk1DC;
    /* 0x1E0 */ u8 pad1E0[0x10];
    /* 0x1F0 */ s32 unk1F0;
    /* 0x1F4 */ u8 pad1F4[0x28];
    /* 0x21C */ s32 *unk21C;
    /* 0x220 */ u8 pad220[0xF0];
    /* 0x310 */ s32 unk310;
} S8Body_8012739C;

typedef struct
{
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ u8 unk4;
} S8Obj_80120B4C; /* size 0x5? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x1DC];
    /* 0x1DC */ s32 unk1DC;
    /* 0x1E0 */ u8 pad1E0[0x4];
    /* 0x1E4 */ s32 unk1E4;
    /* 0x1E8 */ s32 unk1E8;
} S8Obj_80127234; /* size 0x1EC? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x224];
    /* 0x224 */ s32 unk224;
} S8Obj_80127780; /* size 0x228? */

/* the shot of the boss: a trail with a glow on every point */
typedef struct
{
    /* 0x000 */ Motion motion;
    /* 0x024 */ Vec3 *muzzle;
    /* 0x028 */ Trail trail;
    /* 0x03C */ Glow glows[8];
    /* 0x11C */ s32 isActive;
    /* 0x120 */ s32 unk120;
    /* 0x124 */ s32 unk124;
    /* 0x128 */ s32 owner;
    /* 0x12C */ s32 unk12C;
} S8BossShot; /* size 0x130 */

typedef struct
{
    /* 0x000 */ ModelAnim anim;
    /* 0x010 */ Motion motion;
    /* 0x034 */ Motion spin;
    /* 0x058 */ Vec3 points[4];
    /* 0x088 */ Matrix matrix;
    /* 0x0A8 */ Glow glow;
    /* 0x0C4 */ Lock locks[4];
    /* 0x1C4 */ u8 node[0x10];
    /* 0x1D4 */ s32 unk1D4;
    /* 0x1D8 */ s32 health;
    /* 0x1DC */ s32 unk1DC;
    /* 0x1E0 */ s32 unk1E0;
    /* 0x1E4 */ s32 unk1E4;
    /* 0x1E8 */ s32 unk1E8;
    /* 0x1EC */ s32 unk1EC;
    /* 0x1F0 */ s32 unk1F0;
    /* 0x1F4 */ S8BossShot shot;
    /* 0x324 */ void *gauge;
} S8Boss;

/* the scratchpad holds a pointer to the sine table */
typedef struct
{
    /* 0x0 */ s16 *sine;
} S8SineTable;

extern S8Obj_80120B4C D_80120B4C;
extern u8 D_80120B6C[];
extern u8 D_80120B54[];

void func_80127234(S8Obj_80127234 *arg0);
void func_8012739C(S8Body_8012739C *arg0);
void func_80127780(S8Obj_80127780 *arg0);
void func_80125804(void *arg0, Vec3 *pos, Vec3 *angle, s32 arg3);
void func_80124F3C(S8BossShot *obj, Vec3 *pos, s32 owner);
void func_80125C3C(S8Boss *obj);
void func_80126428(S8Boss *obj);
void func_80126AF4(S8Boss *obj);
void func_801250D0(S8BossShot *obj);

#endif /* S8_LAUNCHER_H */
