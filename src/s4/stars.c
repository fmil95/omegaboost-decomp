#include "common.h"
#include "stars.h"
#include "debug.h"
#include "debug_matrix.h"

StarColors D_80122C60 IN_RODATA = { { 255, 128, 128, 82 }, { 0, 0, 0, 82 } };

static __inline__ s16 randomPos(void)
{
    return (((nextRandom() >> 0x10) * 3) >> 4) - 0x1800;
}

static __inline__ void initStar(Star *p)
{
    p->x = randomPos();
    p->y = randomPos();
    p->z = randomPos();
    p->screen = 0;
    p->hidden = 1;
}

void func_8013AD30(void *arg0)
{
    s32 i;
    S4Body_8013AD30 *obj = func_8007A198(arg0, sizeof(S4Body_8013AD30), func_8013B724, func_8013AE40, 0);

    for (i = 0; i < 0x100; i++)
    {
        initStar(&obj->stars[i]);
    }
    D_8009C01C = 0;
}

static __inline__ void drawStars(StarScratch *s, Star *stars)
{
    s32 i;
    Star *star;
    RainLine *prim;

    gte_ldrgb(&D_80122C60.near);
    prim = (RainLine *) D_8009C08C;
    for (i = 0xFF; i >= 0; i--)
    {
        s32 fade;
        s32 depth;
        s32 distance;
        s32 here;
        s32 there;
        s32 old;
        s32 code;

        star = &stars[i];
        s->point.vx = star->x + s->moved.vx;
        if (s->point.vx > s->limit)
        {
            s->point.vx = s->point.vx - s->size;
            star->hidden = 1;
        }
        else if (s->point.vx < -s->limit)
        {
            s->point.vx = s->point.vx + s->size;
            star->hidden = 1;
        }
        s->point.vz = star->z + s->moved.vz;
        if (s->point.vz > s->limit)
        {
            s->point.vz = s->point.vz - s->size;
            star->hidden = 1;
        }
        else if (s->point.vz < -s->limit)
        {
            s->point.vz = s->point.vz + s->size;
            star->hidden = 1;
        }
        star->y -= s->fall;
        s->point.vy = star->y + s->moved.vy;
        if (s->point.vy > s->limit)
        {
            s->point.vy = s->point.vy - s->size;
            star->hidden = 1;
        }
        else if (s->point.vy < -s->limit)
        {
            s->point.vy = s->point.vy + s->size;
            star->hidden = 1;
        }
        if (s->point.vy + s->center.y < 0)
        {
            *(s32 *) &star->x = *(s32 *) &s->point.vx;
            *(s32 *) &star->z = *(s32 *) &s->point.vz;
            star->hidden = 1;
            continue;
        }
        *(s32 *) &star->x = *(s32 *) &s->point.vx;
        *(s32 *) &star->z = *(s32 *) &s->point.vz;
        gte_ldv0(&s->point);
        code = *(s32 *) &D_80122C60.far;
        gte_nop();
        gte_rtps_b();
        old = star->screen;
        *(s32 *) &prim->r1 = code;
        *(s32 *) &s->last = old;
        gte_stsxy(&s->screen);
        if (s->screen.vx < SCREEN_LOW(s->width) || s->screen.vx > SCREEN_HIGH(s->width) || s->screen.vy < 0 || s->screen.vy > s->height)
        {
            goto hide;
        }
        if (star->hidden)
        {
            here = *(s32 *) &s->screen;
            *(s32 *) &prim->x0 = here;
            *(s32 *) &prim->x1 = here;
            star->screen = here;
            star->hidden = 0;
        }
        else
        {
            if (s->last.vx < SCREEN_LOW(s->width) || s->last.vx > SCREEN_HIGH(s->width) || s->last.vy < 0 || s->last.vy > s->height)
            {
            hide:
                star->hidden = 1;
                continue;
            }
            here = *(s32 *) &s->screen;
            there = *(s32 *) &s->last;
            *(s32 *) &prim->x0 = here;
            *(s32 *) &prim->x1 = there;
            star->screen = here;
        }
        gte_read(fade, 19);
        fade <<= s->shift;
        depth = ((u32) fade >> 2) - ((u32) fade >> 4);
        gte_lddp(depth);
        prim->mode = s->mode;
        gte_dpcs_b();
        gte_read(distance, 19);
        distance <<= s->shift;
        toLineDepth(distance);
        {
            u8 *ot = D_8009C058;
            ot += distance * 4 + 0x90;
            addPrimFast(ot, prim, 5);
        }
        gte_strgb(&prim->r0);
        prim++;
    }
    D_8009C08C = (u8 *) prim;
}

void func_8013AE40(S4Body_8013AD30 *field)
{
    s32 x, y, z;
    s32 i;
    s32 moved;
    Vec3 *angle = (Vec3 *) D_800A7D24;

    getStarCenter(&STAR_SCRATCH->center, 0x2000, angle);
    moveStarCenter(&STAR_SCRATCH->center, angle);
    x = field->center.x - STAR_CENTER_X;
    y = field->center.y - STAR_CENTER_Y;
    z = field->center.z - STAR_CENTER_Z;
    moved = D_8009C01C;
    D_8009C01C = 0;
    if (moved != 0 || !(abs(x) <= 0x2000 && abs(y) <= 0x2000 && abs(z) <= 0x2000))
    {
        for (i = 0; i < 0x100; i++)
        {
            hideStar(&field->stars[i]);
        }
        clearMoved(STAR_SCRATCH);
    }
    else
    {
        setMoved(STAR_SCRATCH, x, y, z);
    }
    copyStarCenter(&field->center, &STAR_SCRATCH->center);
    pushStarCenter(&STAR_SCRATCH->center);
    STAR_SCRATCH->shift = loadShiftedMatrix(D_8009C010);
    popMatrix();
    STAR_FALL = 0x80;
    STAR_SIZE = 0x3000;
    STAR_LIMIT = 0x1800;
    STAR_SCREEN_WIDTH = 0x140;
    STAR_SCREEN_HEIGHT = 0xE0;
    STAR_MODE = 0xE1000220;
    drawStars(STAR_SCRATCH, field->stars);
}

void func_8013B724(void)
{
}
