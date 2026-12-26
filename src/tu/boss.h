#ifndef TU_BOSS_H
#define TU_BOSS_H

#include "tu.h"

/* machine that the player fights at the end of the training */
typedef struct
{
    /* 0x00 */ ModelAnim anim;
    /* 0x10 */ Motion motion;
    /* 0x34 */ Motion spin;
    /* 0x58 */ Glow glow;
    /* 0x74 */ Lock lock;
    /* 0xB4 */ TuNode node;
    /* 0xC4 */ s32 health;
    /* 0xC8 */ s32 unkC8;
    /* 0xCC */ s32 unkCC;
} TuBoss; /* size 0xD0 */

extern u8 D_801206D8[];
extern Vec3 D_80120700;
extern TuObj_80122264 *D_80127650;
extern u8 D_801206EC[];

void func_80122264(TuObj_80122264 *arg0);
void func_801223D4(TuObj_80122264 *arg0);
void func_80122564(void *arg0);
void func_801230A4(TuBoss *arg0);
void func_8012341C(Obj7F4 *arg0);
void func_8012346C(TuBoss *arg0);
void func_801226EC(TuBoss *obj);

#endif /* TU_BOSS_H */
