#ifndef PAD_H
#define PAD_H

#include "common.h"

/* state of a controller */
typedef struct
{
    /* 0x0 */ u8 status;
    /* 0x1 */ u8 type; /* kind of controller in the upper half: 4 is the plain one, 7 has sticks */
    /* 0x2 */ u8 buttons[2];
    /* 0x4 */ s8 rightX;
    /* 0x5 */ s8 rightY;
    /* 0x6 */ s8 x;
    /* 0x7 */ s8 y;
} PadState; /* size 0x8 */

/* one for each of the two ports; the second follows the first */
extern PadState D_8009C590[2]; /* now */
extern PadState D_8009C5A0[2]; /* one frame before */
/* a direction that is held down repeats: first after a delay, then at a shorter interval */
extern s32 D_8009C028; /* the first delay has passed */
extern s32 D_8009C080; /* frames since the last repeat */

static __inline__ s32 isStickTilted(PadState *pad, s32 buttons)
{
    if ((buttons & 0x8000) && pad->x < -0x40)
    {
        return 1;
    }
    if ((buttons & 0x2000) && pad->x > 0x40)
    {
        return 1;
    }
    if ((buttons & 0x1000) && pad->y < -0x40)
    {
        return 1;
    }
    if ((buttons & 0x4000) && pad->y > 0x40)
    {
        return 1;
    }
    return 0;
}

static __inline__ s32 isPadHeld(s32 buttons)
{
    switch (D_8009C590[0].type >> 4)
    {
    case 4:
        return (D_8009C590[0].buttons[0] << 8 | D_8009C590[0].buttons[1]) & buttons;
    case 7:
        if ((D_8009C590[0].buttons[0] << 8 | D_8009C590[0].buttons[1]) & buttons)
        {
            return 1;
        }
        return isStickTilted(&D_8009C590[0], buttons);
    }
    return 0;
}

static __inline__ s32 isPadPressed(s32 buttons)
{
    switch (D_8009C590[0].type >> 4)
    {
    case 4:
        return ((D_8009C590[0].buttons[0] << 8 | D_8009C590[0].buttons[1]) & buttons) &&
               !((D_8009C5A0[0].buttons[0] << 8 | D_8009C5A0[0].buttons[1]) & buttons);
    case 7:
        if (((D_8009C590[0].buttons[0] << 8 | D_8009C590[0].buttons[1]) & buttons) &&
            !((D_8009C5A0[0].buttons[0] << 8 | D_8009C5A0[0].buttons[1]) & buttons))
        {
            return 1;
        }
        return isStickTilted(&D_8009C590[0], buttons) && !isStickTilted(&D_8009C5A0[0], buttons);
    }
    return 0;
}

static __inline__ s32 isPadRepeated(s32 buttons, s32 delay, s32 interval)
{
    if (isPadHeld(buttons))
    {
        if (isPadPressed(buttons))
        {
            D_8009C028 = 0;
            D_8009C080 = 0;
            return 1;
        }
        D_8009C080++;
        if (D_8009C028 == 0)
        {
            if (D_8009C080 > delay)
            {
                D_8009C028 = 1;
                D_8009C080 = 0;
                return 1;
            }
        }
        else if (D_8009C080 > interval)
        {
            D_8009C080 = 0;
            return 1;
        }
    }
    return 0;
}

#endif
