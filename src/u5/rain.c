#include "common.h"
#include "rain.h"
#include "debug.h"
#include "debug_matrix.h"

CVECTOR D_80120284 IN_RODATA = { 128, 255, 255, 82 };

s32 D_80120288 IN_RODATA = 0x52000000;

void func_801216E8(Obj40 *arg0)
{
    s32 var_a2;
    u32 temp_a0;
    u32 temp_v1_2;
    u32 temp_v1_3;
    Obj10_2 *temp_a1;
    void *temp_t2;

    temp_t2 = func_8007A198(arg0, 0x40C, func_801220B0, func_801217EC, 0);
    var_a2 = 0;
    do
    {
        temp_a0 = nextRandom();
        temp_a1 = (void *) ((var_a2 * 0x10) + (s32) temp_t2);
        temp_a1 = (Obj10_2 *) &temp_a1->unkC;
        var_a2 += 1;
        temp_a1->unk8 = 0;
        temp_a1->unkC = 1;
        temp_v1_2 = nextRandom();
        temp_a1->unk0 = (s16) ((u32) ((temp_a0 >> 0x10) * 3) >> 4);
        temp_a1->unk2 = (s16) ((u32) ((temp_v1_2 >> 0x10) * 3) >> 4);
        temp_v1_3 = nextRandom();
        temp_a1->unk4 = (s16) ((u32) ((temp_v1_3 >> 0x10) * 3) >> 4);
    } while (var_a2 < 0x40);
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

    gte_ldrgb(&D_80120284);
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

void func_801217EC(RainField *field)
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

void func_801220B0(void)
{
}
