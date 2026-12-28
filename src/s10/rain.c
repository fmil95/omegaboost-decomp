#include "common.h"
#include "rain.h"
#include "debug.h"
#include "debug_matrix.h"

void *func_80134500(S10Obj_801342A4 *arg0)
{
    struct
    {
        s16 x;
        s16 y;
        s16 z;
        s32 unk8;
        s32 unkC;
    } *entry;
    s32 i;
    void *temp_v0;

    temp_v0 = func_8007A198(arg0, 0x40C, func_80134EC8, func_80134604, 0);
    for (i = 0; i < 0x40; i++)
    {
        entry = (void *) (i * 0x10 + (s32) temp_v0);
        entry = (void *) ((u8 *) entry + 0xC);
        entry->x = ((nextRandom() >> 0x10) * 0x3000) >> 0x10;
        entry->y = ((nextRandom() >> 0x10) * 0x3000) >> 0x10;
        entry->z = ((nextRandom() >> 0x10) * 0x3000) >> 0x10;
        entry->unk8 = 0;
        entry->unkC = 1;
    }
    return temp_v0;
}

static __inline__ void loadStar(RainScratch *s, Star *star, SVECTOR *point)
{
    *(s32 *) &star->x = *(s32 *) &s->point.vx;
    *(s32 *) &star->z = *(s32 *) &s->point.vz;
    gte_ldv0(point);
}

static __inline__ void drawStars(Star *stars)
{
    RainScratch *s;
    s32 i;
    Star *star;
    RainLine *prim;

    gte_ldrgb(&D_80123908);
    s = RAIN_SCRATCH;
    prim = (RainLine *) D_8009C08C;
    for (i = 0x3F; i >= 0; i--)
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
        loadStar(s, star, &s->point);
        code = s->code;
        gte_nop();
        gte_rtps_b();
        old = star->screen;
        *(s32 *) &prim->r1 = code;
        *(s32 *) &s->last = old;
        gte_stsxy(&s->screen);
        rejectOffScreen(&s->screen, s->width, s->height, star->hidden = 1; continue);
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
                star->hidden = 1;
                continue;
            }
            here = *(s32 *) &s->screen;
            there = *(s32 *) &s->last;
            *(s32 *) &prim->x0 = here;
            *(s32 *) &prim->x1 = there;
            star->screen = here;
        }
        gte_stsz(&s->depth);
        gte_read(fade, 19);
        fade <<= s->shift;
        depth = ((u32) fade >> 2) - ((u32) fade >> 4);
        gte_lddp(depth);
        gte_dpcs();
        prim->mode = 0xE1000220;
        distance = s->depth << s->shift;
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

void func_80134604(RainField *field)
{
    RainScratch *s = (RainScratch *) PSX_SPAD(0x1F800000);
    s32 x, y, z;
    s32 i;
    Vec3 *angle = (Vec3 *) D_800A7D24;

    getStarCenter(&STAR_SCRATCH->center, 0x2000, angle);
    STAR_CENTER_X += angle[-1].x;
    STAR_CENTER_Y += angle[-1].y;
    STAR_CENTER_Z += angle[-1].z;
    x = field->center.x - STAR_CENTER_X;
    y = field->center.y - STAR_CENTER_Y;
    z = field->center.z - STAR_CENTER_Z;
    if (!(abs(x) <= 0x4000 && abs(y) <= 0x4000 && abs(z) <= 0x4000))
    {
        for (i = 0; i < 0x40; i++)
        {
            hideStar(&field->stars[i]);
        }
        clearMoved((StarScratch *) s);
    }
    else
    {
        setMoved(STAR_SCRATCH, x, y, z);
    }
    copyStarCenter(&field->center, &s->center);
    pushStarCenter(&s->center);
    s->shift = loadShiftedMatrix(D_8009C010);
    popMatrix();
    s->count = 0x80;
    s->size = 0x3000;
    s->limit = 0x1800;
    s->width = 0x140;
    s->height = 0xE0;
    s->code = 0x52000000;
    drawStars(field->stars);
}

void func_80134EC8(void)
{
}

CVECTOR D_80123908 IN_RODATA = { 128, 255, 255, 82 };

s32 D_8012390C IN_RODATA = 0x52000000;
