#ifndef S2_GUARD_H
#define S2_GUARD_H

#include "s2.h"

/* drone that flies at the player */
/* drone that flies at the player */
typedef struct
{
    /* 0x00 */ u8 model[0x10];
    /* 0x10 */ Motion motion;
    /* 0x34 */ Motion spin;
    /* 0x58 */ Vec3 push;
    /* 0x64 */ Glow glow;
    /* 0x80 */ Lock lock;
    /* 0xC0 */ s32 health;
    /* 0xC4 */ s32 step;
    /* 0xC8 */ s32 timer;
} S2Drone; /* size 0xCC */

extern s32 D_80132CF4;

void func_801236A0(void *arg0, Vec3 *arg1, Vec3 *arg2, s32 arg3);
void func_801242D4(S2Drone *arg0);
void func_80124654(void);
void func_80124660(void);
void func_80123898(S2Drone *obj);

#endif /* S2_GUARD_H */
