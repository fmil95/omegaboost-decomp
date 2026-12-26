#ifndef SCREEN_POINT_H
#define SCREEN_POINT_H

/* Points that move on the screen, for the crosshairs and boxes of the briefings. */

#include "inlines.h"

/* position along one axis of the screen */
typedef struct
{
    /* 0x0 */ s32 accel;
    /* 0x4 */ s32 speed;
    /* 0x8 */ s32 pos;
} ScreenAxis;

typedef struct
{
    /* 0x00 */ ScreenAxis x;
    /* 0x0C */ ScreenAxis y;
} ScreenPoint;

/* crosshair that swings around a point of the screen */
typedef struct
{
    /* 0x00 */ ScreenPoint point;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ s32 unk1C;
    /* 0x20 */ s32 state;
    /* 0x24 */ s32 timer;
} Crosshair; /* size 0x28 */

/* frame that opens around a point of the screen */
typedef struct
{
    /* 0x00 */ s32 x;
    /* 0x04 */ s32 y;
    /* 0x08 */ s32 cornerX[4];
    /* 0x18 */ s32 cornerY[4];
    /* 0x28 */ s32 state;
    /* 0x2C */ s32 timer;
    /* 0x30 */ u8 r;
    /* 0x31 */ u8 g;
    /* 0x32 */ u8 b;
} OpeningFrame; /* size 0x34 */

/* box whose corners shake */
typedef struct
{
    /* 0x00 */ ScreenPoint parts[4]; /* offsets of the corners; the first axis is the vertical one */
    /* 0x60 */ s32 x;
    /* 0x64 */ s32 y;
    /* 0x68 */ s32 state;
    /* 0x6C */ s32 timer;
    /* 0x70 */ s32 unk70;
} ShakyBox; /* size 0x74 */

static __inline__ void pushAxis(ScreenAxis *axis, s32 amount)
{
    axis->accel += amount;
}

/* pulls towards a position, harder the farther away it is */
static __inline__ void pullPoint(ScreenPoint *p, s32 x, s32 y, s32 strengthX, s32 strengthY)
{
    s32 pullX = x - p->x.pos;
    s32 pullY = y - p->y.pos;

    pullX *= strengthX;
    pullY *= strengthY;
    p->x.accel += pullX;
    p->y.accel += pullY;
}

/* moves a point, slowed down by a factor */
static __inline__ void movePoint(ScreenPoint *p, s32 factor)
{
    p->x.speed += p->x.accel;
    p->x.speed -= scaleFixed(p->x.speed, factor);
    p->x.pos += p->x.speed >> 12;
    p->y.speed += p->y.accel;
    p->y.speed -= scaleFixed(p->y.speed, factor);
    p->y.pos += p->y.speed >> 12;
    p->x.accel = 0;
    p->y.accel = 0;
}

/* keeps a point between the origin and a limit */
static __inline__ void clampPoint(ScreenPoint *p, s32 limit)
{
    if (p->x.pos > limit)
    {
        p->x.pos = limit;
        p->x.speed = 0;
        p->x.accel = 0;
    }
    if (p->y.pos > limit)
    {
        p->y.pos = limit;
        p->y.speed = 0;
        p->y.accel = 0;
    }
    if (p->x.pos < 0)
    {
        p->x.pos = 0;
        p->x.speed = 0;
        p->x.accel = 0;
    }
    if (p->y.pos < 0)
    {
        p->y.pos = 0;
        p->y.speed = 0;
        p->y.accel = 0;
    }
}

static __inline__ void resetPoints(ShakyBox *obj)
{
    s32 i;

    for (i = 0; i < 4; i++)
    {
        obj->parts[i].x.accel = 0;
        obj->parts[i].x.speed = 0;
        obj->parts[i].x.pos = 0;
        obj->parts[i].y.accel = 0;
        obj->parts[i].y.speed = 0;
        obj->parts[i].y.pos = 0;
    }
}

/* how far the corners of an opening frame are from its centre */
static __inline__ s32 getFrameOffset(OpeningFrame *obj)
{
    return (12 - obj->timer) * 50 / 12;
}

#endif /* SCREEN_POINT_H */
