#ifndef PAD_H
#define PAD_H

#include "common.h"

/* state of a controller */
typedef struct {
    /* 0x0 */ u8 status;
    /* 0x1 */ u8 type; /* kind of controller in the upper half: 4 is the plain one, 7 has sticks */
    /* 0x2 */ u8 buttons[2];
    /* 0x4 */ s8 rightX;
    /* 0x5 */ s8 rightY;
    /* 0x6 */ s8 x;
    /* 0x7 */ s8 y;
    /* 0x8 */ u8 pad8[0x8];
} PadState; /* size 0x10 */

extern PadState D_8009C590; /* now */
extern PadState D_8009C5A0; /* one frame before */
/* a direction that is held down repeats: first after a delay, then at a shorter interval */
extern s32 D_8009C028; /* the first delay has passed */
extern s32 D_8009C080; /* frames since the last repeat */

static __inline__ s32 isStickLeft(PadState *pad) {
    return pad->x < -0x40;
}

static __inline__ s32 isStickRight(PadState *pad) {
    return pad->x > 0x40;
}

static __inline__ s32 isStickUp(PadState *pad) {
    return pad->y < -0x40;
}

static __inline__ s32 isStickDown(PadState *pad) {
    return pad->y > 0x40;
}

static __inline__ s32 isLeftHeld(void) {
    switch (D_8009C590.type >> 4) {
    case 4:
        return ((D_8009C590.buttons[0] << 8) | D_8009C590.buttons[1]) & 0x8000;
    case 7:
        if (((D_8009C590.buttons[0] << 8) | D_8009C590.buttons[1]) & 0x8000) {
            return 1;
        }
        return isStickLeft(&D_8009C590);
    }
    return 0;
}

static __inline__ s32 isLeftPressed(void) {
    switch (D_8009C590.type >> 4) {
    case 4:
        return (((D_8009C590.buttons[0] << 8) | D_8009C590.buttons[1]) & 0x8000) && !(((D_8009C5A0.buttons[0] << 8) | D_8009C5A0.buttons[1]) & 0x8000);
    case 7:
        if ((((D_8009C590.buttons[0] << 8) | D_8009C590.buttons[1]) & 0x8000) && !(((D_8009C5A0.buttons[0] << 8) | D_8009C5A0.buttons[1]) & 0x8000)) {
            return 1;
        }
        return isStickLeft(&D_8009C590) && !isStickLeft(&D_8009C5A0);
    }
    return 0;
}

static __inline__ s32 isLeftRepeated(s32 delay, s32 interval) {
    if (isLeftHeld()) {
        if (isLeftPressed()) {
            D_8009C028 = 0;
            D_8009C080 = 0;
            return 1;
        }
        D_8009C080++;
        if (D_8009C028 == 0) {
            if (D_8009C080 > delay) {
                D_8009C028 = 1;
                D_8009C080 = 0;
                return 1;
            }
        } else if (D_8009C080 > interval) {
            D_8009C080 = 0;
            return 1;
        }
    }
    return 0;
}

static __inline__ s32 isRightHeld(void) {
    switch (D_8009C590.type >> 4) {
    case 4:
        return ((D_8009C590.buttons[0] << 8) | D_8009C590.buttons[1]) & 0x2000;
    case 7:
        if (((D_8009C590.buttons[0] << 8) | D_8009C590.buttons[1]) & 0x2000) {
            return 1;
        }
        return isStickRight(&D_8009C590);
    }
    return 0;
}

static __inline__ s32 isRightPressed(void) {
    switch (D_8009C590.type >> 4) {
    case 4:
        return (((D_8009C590.buttons[0] << 8) | D_8009C590.buttons[1]) & 0x2000) && !(((D_8009C5A0.buttons[0] << 8) | D_8009C5A0.buttons[1]) & 0x2000);
    case 7:
        if ((((D_8009C590.buttons[0] << 8) | D_8009C590.buttons[1]) & 0x2000) && !(((D_8009C5A0.buttons[0] << 8) | D_8009C5A0.buttons[1]) & 0x2000)) {
            return 1;
        }
        return isStickRight(&D_8009C590) && !isStickRight(&D_8009C5A0);
    }
    return 0;
}

static __inline__ s32 isRightRepeated(s32 delay, s32 interval) {
    if (isRightHeld()) {
        if (isRightPressed()) {
            D_8009C028 = 0;
            D_8009C080 = 0;
            return 1;
        }
        D_8009C080++;
        if (D_8009C028 == 0) {
            if (D_8009C080 > delay) {
                D_8009C028 = 1;
                D_8009C080 = 0;
                return 1;
            }
        } else if (D_8009C080 > interval) {
            D_8009C080 = 0;
            return 1;
        }
    }
    return 0;
}

static __inline__ s32 isUpHeld(void) {
    switch (D_8009C590.type >> 4) {
    case 4:
        return ((D_8009C590.buttons[0] << 8) | D_8009C590.buttons[1]) & 0x1000;
    case 7:
        if (((D_8009C590.buttons[0] << 8) | D_8009C590.buttons[1]) & 0x1000) {
            return 1;
        }
        return isStickUp(&D_8009C590);
    }
    return 0;
}

static __inline__ s32 isUpPressed(void) {
    switch (D_8009C590.type >> 4) {
    case 4:
        return (((D_8009C590.buttons[0] << 8) | D_8009C590.buttons[1]) & 0x1000) && !(((D_8009C5A0.buttons[0] << 8) | D_8009C5A0.buttons[1]) & 0x1000);
    case 7:
        if ((((D_8009C590.buttons[0] << 8) | D_8009C590.buttons[1]) & 0x1000) && !(((D_8009C5A0.buttons[0] << 8) | D_8009C5A0.buttons[1]) & 0x1000)) {
            return 1;
        }
        return isStickUp(&D_8009C590) && !isStickUp(&D_8009C5A0);
    }
    return 0;
}

static __inline__ s32 isUpRepeated(s32 delay, s32 interval) {
    if (isUpHeld()) {
        if (isUpPressed()) {
            D_8009C028 = 0;
            D_8009C080 = 0;
            return 1;
        }
        D_8009C080++;
        if (D_8009C028 == 0) {
            if (D_8009C080 > delay) {
                D_8009C028 = 1;
                D_8009C080 = 0;
                return 1;
            }
        } else if (D_8009C080 > interval) {
            D_8009C080 = 0;
            return 1;
        }
    }
    return 0;
}

static __inline__ s32 isDownHeld(void) {
    switch (D_8009C590.type >> 4) {
    case 4:
        return ((D_8009C590.buttons[0] << 8) | D_8009C590.buttons[1]) & 0x4000;
    case 7:
        if (((D_8009C590.buttons[0] << 8) | D_8009C590.buttons[1]) & 0x4000) {
            return 1;
        }
        return isStickDown(&D_8009C590);
    }
    return 0;
}

static __inline__ s32 isDownPressed(void) {
    switch (D_8009C590.type >> 4) {
    case 4:
        return (((D_8009C590.buttons[0] << 8) | D_8009C590.buttons[1]) & 0x4000) && !(((D_8009C5A0.buttons[0] << 8) | D_8009C5A0.buttons[1]) & 0x4000);
    case 7:
        if ((((D_8009C590.buttons[0] << 8) | D_8009C590.buttons[1]) & 0x4000) && !(((D_8009C5A0.buttons[0] << 8) | D_8009C5A0.buttons[1]) & 0x4000)) {
            return 1;
        }
        return isStickDown(&D_8009C590) && !isStickDown(&D_8009C5A0);
    }
    return 0;
}

static __inline__ s32 isDownRepeated(s32 delay, s32 interval) {
    if (isDownHeld()) {
        if (isDownPressed()) {
            D_8009C028 = 0;
            D_8009C080 = 0;
            return 1;
        }
        D_8009C080++;
        if (D_8009C028 == 0) {
            if (D_8009C080 > delay) {
                D_8009C028 = 1;
                D_8009C080 = 0;
                return 1;
            }
        } else if (D_8009C080 > interval) {
            D_8009C080 = 0;
            return 1;
        }
    }
    return 0;
}

#endif
