#ifndef U6_FIGHTER_H
#define U6_FIGHTER_H

#include "u6.h"

typedef struct
{
    /* 0x00 */ Motion motion;
    /* 0x24 */ Motion spin;
    /* 0x48 */ Vec3 target; /* where it flies to */
    /* 0x54 */ ModelAnim anim;
    /* 0x64 */ Glow glow;
    /* 0x80 */ Lock lock;
    /* 0xC0 */ u8 node[0x10]; /* list node: see func_8003B7A8 */
    /* 0xD0 */ s32 flare;
    /* 0xD4 */ s32 health;
    /* 0xD8 */ s32 unkD8;
    /* 0xDC */ s32 step;
    /* 0xE0 */ s32 timer;
} U6Drone; /* size 0xE4 */

extern s32 D_80126A68;
extern Vec3 D_8012077C;
extern Vec3 D_80120788;

void func_80120E3C(void *arg0, Vec3 *arg1, Vec3 *arg2);
void func_80121000(U6Drone *obj);
void func_801222CC(U6Drone *obj);
void func_801226AC(void);
s32 func_801226B8(void);
void func_801226C8(void);
void func_80121350(U6Drone *obj);

#endif /* U6_FIGHTER_H */
