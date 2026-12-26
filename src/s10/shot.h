#ifndef SHOT_H
#define SHOT_H

/* Shots that turn towards the player and leave a trail (S10 and U9). */

#include "inlines.h"

typedef struct {
    /* 0x00 */ Motion motion;
    /* 0x24 */ Motion spin;
    /* 0x48 */ Vec3 *owner; /* where it comes from */
    /* 0x4C */ Glow glow;
    /* 0x68 */ Trail trail;
    /* 0x7C */ s32 state;
    /* 0x80 */ s32 timer;
    /* 0x84 */ s32 visible;
    /* 0x88 */ s32 moving;
} HomingShot; /* size 0x8C */

#endif /* SHOT_H */
