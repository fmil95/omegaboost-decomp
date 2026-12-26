#ifndef S10_BOSS_H
#define S10_BOSS_H

#include "s10.h"

/* follows a target on a damped spring, kept within bounds */
typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ Vec3 accel;
    /* 0x10 */ Vec3 vel;
    /* 0x1C */ Vec3 pos;
    /* 0x28 */ Vec3 *bounds; /* [0] is the upper limit, [1] the lower */
} Follower; /* size 0x2C */

typedef struct
{
    /* 0x00 */ u8 pad0[0x18];
} S10RingDef;

typedef struct
{
    /* 0x00 */ Vec3 *pos;
    /* 0x04 */ Motion spin;
    /* 0x28 */ S10RingDef *def;
    /* 0x2C */ void *model;
    /* 0x30 */ Vec3 end;
} S10RingPart; /* size 0x3C */

typedef struct
{
    /* 0x000 */ S10Anim modelA;
    /* 0x010 */ S10Anim modelB;
    /* 0x020 */ Motion motion;
    /* 0x044 */ Motion spin;
    /* 0x068 */ Vec3 joints[12];
    /* 0x0F8 */ Vec3 muzzles[6];
    /* 0x140 */ Matrix matrix;
    /* 0x160 */ Glow glow;
    /* 0x17C */ Lock lock;
    /* 0x1BC */ u8 node[0x10];
    /* 0x1CC */ s32 health;
    /* 0x1D0 */ s32 isActive;
    /* 0x1D4 */ s32 hasRing;
    /* 0x1D8 */ s32 mode;
    /* 0x1DC */ s32 step;
    /* 0x1E0 */ s32 timer;
    /* 0x1E4 */ s32 unk1E4;
    /* 0x1E8 */ s32 unk1E8;
    /* 0x1EC */ s32 unk1EC;
    /* 0x1F0 */ s32 animTimer;
    /* 0x1F4 */ Matrix light;
    /* 0x214 */ S10RingPart ring[22];
    /* 0x73C */ Obj14_3 trail;
    /* 0x750 */ s32 phase;
    /* 0x754 */ s32 color;
    /* 0x758 */ void *marker;
} S10Ringed;

/* two neighbouring s16 entries of a rotation matrix, written with a single word */
typedef struct
{
    /* 0x0 */ s32 xy;
} MatrixPair; /* size 0x4 */

extern s32 D_801228A8[];
extern s32 D_801397BC;
extern s32 D_801397C0;
extern s32 D_801397C4;
extern S10Ringed *D_801397C8;
extern u8 D_8012371C[];
extern u8 D_80123764[];
extern u8 D_80123740[];
extern u8 D_80122608[];
extern SVECTOR D_80122668[];
extern u8 D_801236D8[];
extern u8 D_801236C4[];
extern SVECTOR D_801236E4[];
extern SVECTOR D_801236EC[];
extern SVECTOR D_80123774[];
extern Vec3 D_801236B8;
extern s32 D_80139760[];
extern S10RingDef D_80122698[];
extern S10RingDef D_80122728[];
extern S10RingDef D_801227A0[];
extern S10RingDef D_80122830[];

void func_80130B5C(S10Ringed *arg0);
void func_80130334(Follower *obj, Vec3 *target, s32 pull, s32 drag);
s32 func_80134284(void);
void func_80132A3C(S10Ringed *obj);
void func_80130D4C(S10Ringed *obj);
void func_8013307C(S10Ringed *obj);
void func_8013157C(S10Ringed *obj);
void func_80131E00(S10Ringed *obj);
void func_80133774(S10Ringed *obj);
void func_8013429C();
s32 func_80130598(void *arg0);

#endif /* S10_BOSS_H */
