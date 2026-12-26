#ifndef TU_TARGET_H
#define TU_TARGET_H

#include "tu.h"

/* training target that keeps its place next to the player */
typedef struct
{
    /* 0x00 */ ModelAnim anim;
    /* 0x10 */ Motion motion;
    /* 0x34 */ Motion spin;
    /* 0x58 */ Vec3 *place;
    /* 0x5C */ Glow glow;
    /* 0x78 */ Lock lock;
    /* 0xB8 */ TuNode node;
    /* 0xC8 */ s32 health;
    /* 0xCC */ s32 unkCC;
    /* 0xD0 */ s32 unkD0;
} TuTarget; /* size 0xD4 */

extern u8 D_801208D8[];
extern u8 D_801208EC[];
extern TuObj_80122264 *D_80127658;

void func_80124AB4(TuObj_80122264 *arg0);
void func_80124C7C(TuObj_80122264 *arg0);
void func_80124E0C(TuObj_80122264 *arg0, Vec3 *arg1);
void func_80125740(TuTarget *arg0);
void func_80125AB8(Obj7F4 *arg0);
void func_80125B10(TuTarget *arg0);
void func_80124F88(TuTarget *obj);

#endif /* TU_TARGET_H */
