#ifndef S8_GUNNER_H
#define S8_GUNNER_H

#include "s8.h"

typedef struct
{
    /* 0x000 */ ModelAnim anim;
    /* 0x010 */ Motion motion;
    /* 0x034 */ Motion spin;
    /* 0x058 */ Matrix matrix;
    /* 0x078 */ Vec3 guns[2];
    /* 0x090 */ Glow glow;
    /* 0x0AC */ Lock locks[2];
    /* 0x12C */ u8 node[0x10];
    /* 0x13C */ s32 health;
    /* 0x140 */ S8Pitch pitch; /* of the guns */
    /* 0x14C */ s32 mode;
    /* 0x150 */ s32 state;
    /* 0x154 */ s32 timer;
    /* 0x158 */ s32 burst; /* shots left, or time until the next burst below 0 */
    /* 0x15C */ s32 delay;
    /* 0x160 */ S8SoundHandle sound;
    /* 0x164 */ u8 pad164[8];
} S8Gunship;

extern u8 D_80122844[];
extern u8 D_8012285C[];
extern u8 D_80122868[];
extern u8 D_80122834[];

void func_8012F91C(void *arg0, Vec3 *arg1);
void func_80130480(S8Gunship *arg0);
void func_80130E94(S8Gunship *obj);
void func_80130B18(S8Gunship *obj);
void func_801305D0(S8Gunship *obj);
void func_8012FBD8(S8Gunship *obj);
void func_801309C4(S8Gunship *obj);

#endif /* S8_GUNNER_H */
