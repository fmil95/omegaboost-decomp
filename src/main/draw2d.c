#include "common.h"
#include "draw2d.h"
#include "math.h"
#include "helpers.h"
#include "debug.h"

const Obj_80012AE4 D_80012AE4[5][6] = {
    {
        { 0xE100021F, 0x7CBCC000, 0x000A003C },
        { 0xE100021F, 0x7CBCC044, 0x000A0032 },
        { 0xE100021F, 0x7CBCC082, 0x000A0025 },
        { 0xE100021F, 0x7CBCC0AE, 0x000A0044 },
        { 0xE100021F, 0x7CBCC000, 0x000A0078 },
        { 0xE100021F, 0x7CBCC082, 0x000A0070 },
    },
    {
        { 0xE100021F, 0x7CBCCA00, 0x000A003C },
        { 0xE100021F, 0x7CBCCA44, 0x000A0032 },
        { 0xE100021F, 0x7CBCCA82, 0x000A0025 },
        { 0xE100021F, 0x7CBCCAAE, 0x000A0044 },
        { 0xE100021F, 0x7CBCCA00, 0x000A0078 },
        { 0xE100021F, 0x7CBCCA82, 0x000A0070 },
    },
    {
        { 0xE100021F, 0x7CBCD400, 0x000A003C },
        { 0xE100021F, 0x7CBCD444, 0x000A0032 },
        { 0xE100021F, 0x7CBCD482, 0x000A0025 },
        { 0xE100021F, 0x7CBCD4AE, 0x000A0044 },
        { 0xE100021F, 0x7CBCD400, 0x000A0078 },
        { 0xE100021F, 0x7CBCD482, 0x000A0070 },
    },
    {
        { 0xE100021F, 0x7CBCDE00, 0x000A003C },
        { 0xE100021F, 0x7CBCDE44, 0x000A0032 },
        { 0xE100021F, 0x7CBCDE82, 0x000A0025 },
        { 0xE100021F, 0x7CBCDEAE, 0x000A0044 },
        { 0xE100021F, 0x7CBCDE00, 0x000A0078 },
        { 0xE100021F, 0x7CBCDE82, 0x000A0070 },
    },
    {
        { 0xE100021F, 0x7CBCE800, 0x000A003C },
        { 0xE100021F, 0x7CBCE844, 0x000A0032 },
        { 0xE100021F, 0x7CBCE882, 0x000A0025 },
        { 0xE100021F, 0x7CBCE8AE, 0x000A0044 },
        { 0xE100021F, 0x7CBCE800, 0x000A0078 },
        { 0xE100021F, 0x7CBCE882, 0x000A0070 },
    },
};

const char D_80012C4C[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80012C5C[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80012C70[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80012C88[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80012C9C[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80012CB0[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

char D_8009BBA8[] = "(%4d)\n";

static __inline__ void setStrip(StripPrim *prim, s32 color, s32 pos, s32 texture, s32 size)
{
    setWord((s32 *) &prim->color, color);
    setWord((s32 *) &prim->pos, pos);
    setWord((s32 *) &prim->texture, texture);
    setWord((s32 *) &prim->size, size);
}

#define STRIP_LEFT ((StripLeft *) PSX_SPAD(0x1F800008))

/* draws an image in columns of the width of the texture window */
void func_80036F18(const void *arg0, s32 pos, s32 depth, s32 color)
{
    const StripImage *image = arg0;
    StripWork *work = (StripWork *) PSX_SPAD(0x1F800000);
    s32 offset;
    StripPrim *prim;
    u8 *code;
    u8 *ot;

    *(s32 *) &work->pos = pos;
    STRIP_LEFT->word = *(s32 *) &image->width;
    {
        s32 texture = image->texture;

        setWord((s32 *) &work->color, color);
        setWord((s32 *) &work->page, image->page);
        setWord((s32 *) &work->texture, texture);
    }
    code = &work->color.cd;
    if (*code != 0x64 && *code != 0x66)
    {
        *code = 0x64;
    }
    work->depth = depth;
    if (((work->page >> 7) & 3) == 0)
    {
        work->step = 0x40;
    }
    else
    {
        work->step = 0x20;
    }
    offset = depth * 4 + 0x70;
    prim = (StripPrim *) D_8009C08C;
    work->size.x = 0;
    work->size.y = image->height;
    do
    {
        if (work->left.x > work->step)
        {
            work->size.x = work->step;
        }
        else
        {
            work->size.x = work->left.x;
        }
        {
            s32 color = *(s32 *) &work->color;
            s32 page = work->page;

            setStrip(prim, color, *(s32 *) &work->pos, *(s32 *) &work->texture, *(s32 *) &work->size);
            ot = D_8009C058 + offset;
            prim->page = page;
            addPrimFast(ot, prim, 5);
        }
        prim++;
        work->pos.x += work->step;
        work->texture.u += work->step;
        work->left.x -= work->step;
    } while (work->left.x > 0);
    D_8009C08C = (u8 *) prim;
}

/* draws the outline of a rectangle; pos and size hold two halves each */
void func_80037080(s32 pos, s32 size, u32 color, s32 depth)
{
    FrameLine *line = (FrameLine *) D_8009C08C;
    s32 x = pos & 0xFFFF;
    s32 y = pos & 0xFFFF0000;
    s32 right = x + (size & 0xFFFF);
    s32 word = y | right;
    s32 bottom = y + (size & 0xFFFF0000);
    u8 *ot;

    setWord((s32 *) &line->xy[0], pos);
    setWord((s32 *) &line->xy[1], word);
    setWord((s32 *) &line->xy[2], bottom | right);
    setWord((s32 *) &line->xy[3], bottom | x);
    setWord((s32 *) &line->xy[4], pos);
    setWord((s32 *) &line->color, color);
    ot = D_8009C058 + (depth * 4 + 0x70);
    word = 0x55555555;
    setWord((s32 *) &line->end, word);
    addPrimFast(ot, line, 7);
    D_8009C08C = (u8 *) (line + 1);
}

void func_80037114(void *arg0, s32 uv, s32 size, s32 pos)
{
    Obj_80037114 *style = arg0;
    SpritePacket *sprite = (SpritePacket *) D_8009C08C;
    u8 *ot;

    sprite->color = style->color;
    sprite->pos = pos;
    sprite->uv = uv;
    sprite->size = size;
    ot = D_8009C058 + (style->depth * 4 + 0x70);
    addPrimFast(ot, sprite, 4);
    D_8009C08C = (u8 *) (sprite + 1);
}

static __inline__ const Obj_80012AE4 *getItem(const Obj_80012AE4 *items, s32 i)
{
    return &items[i];
}

void func_80037178(s32 i, s32 x, s32 y, s32 depth)
{
    s32 stage = D_800A7D90.stage;
    const Obj_80012AE4 *item;

    if (stage == 0 || (stage == 1 || stage == 6))
    {
        item = getItem((Obj_80012AE4 *) D_80012AE4[0], i);
    }
    else
    {
        stage--;
        if ((u32) stage >= 6)
        {
            return;
        }
        item = &D_80012AE4[stage][i];
    }
    func_80036F18(item, (y << 16) | (x & 0xFFFF), depth, 0x66808080);
}

#ifdef NON_MATCHING
/* Equivalent, but not matching: registers differ and two copies are missing */
#define WIRE_POINTS (((WireScratch *) PSX_SPAD(0x1F800000))->points)

#define WIRE_COUNTS (((Vec3 *) PSX_SPAD(0x1F800008))->x)

#define WIRE_UV_COUNTS (((Vec3 *) PSX_SPAD(0x1F80000C))->x)

#define WIRE_SHIFT (*(u16 *) PSX_SPAD(0x1F800010))

#define WIRE_WIDTH (*(u16 *) PSX_SPAD(0x1F800028))

#define WIRE_HEIGHT (*(u16 *) PSX_SPAD(0x1F80002A))

#define skipOff3(next, axis, size) \
    { \
        s32 min, max; \
        s32 less, more; \
        s32 v1, v2; \
        s32 limit; \
\
        min = s->xy[0].axis; \
        max = min; \
        less = s->xy[1].axis < min; \
        v1 = s->xy[1].axis; \
        more = max < v1; \
        if (less) \
        { \
            min = v1; \
        } \
        less = s->xy[2].axis < min; \
        if (more) \
        { \
            max = v1; \
        } \
        v2 = s->xy[2].axis; \
        more = max < v2; \
        if (less) \
        { \
            min = v2; \
        } \
        if (more) \
        { \
            max = v2; \
        } \
        limit = size; \
        if (max <= SCREEN_LOW(limit) || min >= SCREEN_HIGH(limit)) \
        { \
            goto next; \
        } \
    }

#define skipOff4(next, axis, size) \
    { \
        s32 min, max; \
        s32 less, more; \
        s32 v1, v2, v3; \
        s32 limit; \
\
        min = s->xy[0].axis; \
        max = min; \
        less = s->xy[1].axis < min; \
        v1 = s->xy[1].axis; \
        more = max < v1; \
        if (less) \
        { \
            min = v1; \
        } \
        less = s->xy[2].axis < min; \
        if (more) \
        { \
            max = v1; \
        } \
        v2 = s->xy[2].axis; \
        more = max < v2; \
        if (less) \
        { \
            min = v2; \
        } \
        less = s->xy[3].axis < min; \
        if (more) \
        { \
            max = v2; \
        } \
        v3 = s->xy[3].axis; \
        more = max < v3; \
        if (less) \
        { \
            min = v3; \
        } \
        if (more) \
        { \
            max = v3; \
        } \
        limit = size; \
        if (max <= SCREEN_LOW(limit) || min >= SCREEN_HIGH(limit)) \
        { \
            goto next; \
        } \
    }

static __inline__ s32 readScreenZ1(void)
{
    s32 r;

    gte_read(r, 17);
    return r;
}

static __inline__ s32 readScreenZ2(void)
{
    s32 r;

    gte_read(r, 18);
    return r;
}

static __inline__ s32 readScreenZ3(void)
{
    s32 r;

    gte_read(r, 19);
    return r;
}

static __inline__ s32 toWireDepth(s32 z)
{
    s32 depth;

    if (z < 0x4000)
    {
        depth = z >> 5;
    }
    else
    {
        depth = ((z - 0x4000) >> 8) + 0x200;
    }
    depth++;
    if (depth >= 0x400)
    {
        depth = 0x3FF;
    }
    return depth;
}

#define WIRE_FOURTH ((SVECTOR *) PSX_SPAD(0x1F800048))

#define addWire(prim, z, words) \
    { \
        u8 *ot; \
\
        ot = D_8009C058 + (toWireDepth(z) * 4 + 0x90); \
        addPrimFast(ot, prim, words); \
        prim++; \
    }

/* draws a part of a model as lines */
void func_8003721C(void *arg0, u16 width, u16 height)
{
    WirePart *part = arg0;
    void *faces;
    s32 plainCounts;
    s32 uvCounts;

    WIRE_POINTS = part->points;
    WIRE_SHIFT = loadShiftedMatrix(D_8009C010);
    WIRE_WIDTH = width;
    WIRE_HEIGHT = height;
    faces = part->faces;
    plainCounts = part->plainCounts;
    uvCounts = part->uvCounts;
    if (plainCounts != 0 || uvCounts != 0)
    {
        WireTri *face = faces;
        WireLine3 *prim;
        s32 count;
        WireScratch *s;
        s32 *counts = &WIRE_COUNTS;

        *counts = plainCounts;
        WIRE_UV_COUNTS = uvCounts;
        prim = (WireLine3 *) D_8009C08C;
        count = *(u16 *) counts;
        s = (WireScratch *) PSX_SPAD(0x1F800000);
        for (; count != 0; face++)
        {
            u32 corners = face->corners;
            SVECTOR *points = s->points;
            s32 flag, side;
            s32 far, near, a, b, c, d, z1, z2, high1, high2;

            gte_ldv0(&points[corners & 0xFF]);
            gte_ldv1(&points[(corners >> 8) & 0xFF]);
            gte_ldv2(&points[(corners >> 16) & 0xFF]);
            gte_rtpt_b();
            count--;
            {
                s32 color = face->color;

                z1 = color & 0xFFFFFF;
                prim->color = z1 | 0x4C000000;
            }
            gte_readflag(flag);
            gte_read(far, 17);
            gte_read(high1, 18);
            z1 = high1;
            gte_read(high2, 19);
            z2 = high2;
            skipIf(next1, flag & GTE_DEPTH_OVERFLOW);
            gte_nclip_b();
            near = far;
            addDepths(z1, z2, high1, high2);
            gte_read(side, 24);
            gte_stsxy3c(s->xy);
            skipOff3(next1, vx, s->width);
            skipOff3(next1, vy, s->height);
            {

                far += near;
                far /= 2;
                far <<= s->shift;
                prim->end = 0x55555555;
                a = WORD(s->xy[0]);
                b = WORD(s->xy[1]);
                c = WORD(s->xy[2]);
                prim->xy1 = b;
                prim->xy0 = a;
                prim->xy2 = c;
                prim->xy3 = a;
            }
            addWire(prim, far, 6);
        next1:;
        }
        {
            WireQuad *quad = (WireQuad *) face;
            WireLine4 *line = (WireLine4 *) prim;
            s32 count = *(u16 *) PSX_SPAD(0x1F80000A);
            WireScratch *s = (WireScratch *) PSX_SPAD(0x1F800000);

            D_8009C08C = (u8 *) line;
            for (; count != 0; quad++)
            {
                u32 corners = quad->corners;
                SVECTOR *last = WIRE_FOURTH;
                SVECTOR *points = s->points;
                s32 flag, flag2, side;
                s32 far, near, a, b, c, d, z0, z1, z2, high1, high2, z3;

                {
                    s32 *fourth = (s32 *) &points[corners >> 24];
                    s32 low = fourth[0];
                    s32 high = fourth[1];

                    gte_ldv0(&points[corners & 0xFF]);
                    gte_ldv1(&points[(corners >> 8) & 0xFF]);
                    gte_ldv2(&points[(corners >> 16) & 0xFF]);
                    ((s32 *) &s->fourth)[0] = low;
                    ((s32 *) &s->fourth)[1] = high;
                }
                gte_rtpt_b();
                count--;
                {
                    s32 color = quad->color;

                    z1 = color & 0xFFFFFF;
                    line->color = z1 | 0x4C000000;
                }
                gte_nclip_b();
                gte_ldv0(last);
                gte_stsxy3c(s->xy);
                gte_read(side, 24);
                gte_readflag(flag);
                gte_read(z0, 17);
                gte_read(high1, 18);
                z1 = high1;
                gte_read(high2, 19);
                z2 = high2;
                skipIf(next2, flag & GTE_DEPTH_OVERFLOW);
                gte_rtps_b();
                far = z0;
                near = far;
                addDepths(z1, z2, high1, high2);
                gte_readflag(flag2);
                flag |= flag2;
                skipIf(next2, flag & GTE_DEPTH_OVERFLOW);
                gte_stsxy(&s->xy[3]);
                gte_read(z3, 19);
                gte_nclip_b();
                if (far < z3)
                {
                    far = z3;
                }
                if (z3 < near)
                {
                    near = z3;
                }
                gte_read(side, 24);
                skipOff4(next2, vx, s->width);
                skipOff4(next2, vy, s->height);
                {

                    far += near;
                    far /= 2;
                    far <<= s->shift;
                    line->end = 0x55555555;
                    a = WORD(s->xy[0]);
                    b = WORD(s->xy[1]);
                    c = WORD(s->xy[2]);
                    d = WORD(s->xy[3]);
                    line->xy2 = d;
                    line->xy0 = a;
                    line->xy1 = b;
                    line->xy3 = c;
                    line->xy4 = a;
                }
                addWire(line, far, 7);
            next2:;
            }
            {
                WireUvTri *tri = (WireUvTri *) quad;
                WireLine3 *prim = (WireLine3 *) line;
                s32 count = *(u16 *) PSX_SPAD(0x1F80000C);
                WireScratch *s = (WireScratch *) PSX_SPAD(0x1F800000);

                D_8009C08C = (u8 *) prim;
                for (; count != 0; tri++)
                {
                    u32 corners = tri->corners;
                    SVECTOR *points = s->points;
                    s32 flag, side;
                    s32 far, near, a, b, c, d, z0, z1, z2, high1, high2;

                    gte_ldv0(&points[corners & 0xFF]);
                    gte_ldv1(&points[(corners >> 8) & 0xFF]);
                    gte_ldv2(&points[(corners >> 16) & 0xFF]);
                    gte_rtpt_b();
                    count--;
                    gte_readflag(flag);
                    gte_read(z0, 17);
                    gte_read(high1, 18);
                    z1 = high1;
                    gte_read(high2, 19);
                    z2 = high2;
                    skipIf(next3, flag & GTE_DEPTH_OVERFLOW);
                    gte_nclip_b();
                    far = z0;
                    near = far;
                    addDepths(z1, z2, high1, high2);
                    gte_read(side, 24);
                    gte_stsxy3c(s->xy);
                    skipOff3(next3, vx, s->width);
                    skipOff3(next3, vy, s->height);
                    {

                        far += near;
                        far /= 2;
                        far <<= s->shift;
                        s->depth = far;
                        a = WORD(s->xy[0]);
                        b = WORD(s->xy[1]);
                        c = WORD(s->xy[2]);
                        prim->xy0 = a;
                        prim->xy2 = c;
                        prim->xy3 = a;
                        prim->end = 0x55555555;
                        prim->xy1 = b;
                    }
                    {
                        s32 color = tri->color;

                        color = (color & 0xFFFFFF) | 0x4C000000;
                        s->color = color;
                        prim->color = color;
                    }
                    {
                        s32 z = s->depth;

                        addWire(prim, z, 6);
                    next3:;
                    }
                }
                {
                    WireUvQuad *quad = (WireUvQuad *) tri;
                    WireLine4 *line = (WireLine4 *) prim;
                    s32 count = *(u16 *) PSX_SPAD(0x1F80000E);
                    WireScratch *s = (WireScratch *) PSX_SPAD(0x1F800000);

                    D_8009C08C = (u8 *) line;
                    if (count != 0)
                    {
                        for (; count != 0; quad++)
                        {
                            u32 corners = quad->corners;
                            SVECTOR *last = WIRE_FOURTH;
                            SVECTOR *points = s->points;
                            s32 flag, flag2, side;
                            s32 far, near, a, b, c, d, z0, z1, z2, high1, high2, z3;

                            {
                                s32 *fourth = (s32 *) &points[corners >> 24];
                                s32 low = fourth[0];
                                s32 high = fourth[1];

                                gte_ldv0(&points[corners & 0xFF]);
                                gte_ldv1(&points[(corners >> 8) & 0xFF]);
                                gte_ldv2(&points[(corners >> 16) & 0xFF]);
                                ((s32 *) &s->fourth)[0] = low;
                                ((s32 *) &s->fourth)[1] = high;
                            }
                            gte_rtpt_b();
                            count--;
                            gte_nclip_b();
                            gte_stsxy3c(s->xy);
                            gte_read(side, 24);
                            gte_readflag(flag);
                            gte_read(z0, 17);
                            gte_read(high1, 18);
                            z1 = high1;
                            gte_read(high2, 19);
                            z2 = high2;
                            gte_ldv0(last);
                            skipIf(next4, flag & GTE_DEPTH_OVERFLOW);
                            gte_rtps_b();
                            far = z0;
                            near = far;
                            addDepths(z1, z2, high1, high2);
                            gte_readflag(flag2);
                            flag |= flag2;
                            skipIf(next4, flag & GTE_DEPTH_OVERFLOW);
                            gte_stsxy(&s->xy[3]);
                            gte_read(z3, 19);
                            gte_nclip_b();
                            if (far < z3)
                            {
                                far = z3;
                            }
                            if (z3 < near)
                            {
                                near = z3;
                            }
                            gte_read(side, 24);
                            skipOff4(next4, vx, s->width);
                            skipOff4(next4, vy, s->height);
                            far += near;
                            far /= 2;
                            far <<= s->shift;
                            s->depth = far;
                            {
                                s32 color = quad->color;

                                color = (color & 0xFFFFFF) | 0x4C000000;
                                s->color = color;
                                line->color = color;
                            }
                            {

                                a = WORD(s->xy[0]);
                                b = WORD(s->xy[1]);
                                c = WORD(s->xy[2]);
                                d = WORD(s->xy[3]);
                                line->end = 0x55555555;
                                line->xy0 = a;
                                line->xy1 = b;
                                line->xy2 = d;
                                line->xy3 = c;
                                line->xy4 = a;
                            }
                            {
                                s32 z = s->depth;

                                addWire(line, z, 7);
                            next4:;
                            }
                        }
                        D_8009C08C = (u8 *) line;
                    }
                }
            }
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/main/draw2d", func_8003721C);
#endif

#ifdef NON_MATCHING
/* Equivalent, but not matching: registers and the order of the loads differ */
#define FLASH_XY ((TextPos *) PSX_SPAD(0x1F800000))

void func_8003802C(LockFlash *arg0)
{
    FlashPacket *packet;
    u8 *ot;
    s32 sc[2];
    s32 x;
    s32 y;
    s32 a;
    s32 b;

    arg0->angle += 0x8000000;
    arg0->size -= 8;
    if (arg0->size < 0)
    {
        TASK(arg0)->update = 0;
        return;
    }
    *(s32 *) PSX_SPAD(0x1F800010) = 0x5EC0A0A0;
    *(s32 *) PSX_SPAD(0x1F800014) = 0x5E200000;
    sc[0] = D_80018338[(u32) arg0->angle >> 19];
    sc[1] = D_80018338[((u32) arg0->angle >> 19) + 0x800];
    a = (sc[0] + sc[1]) * arg0->size >> 12;
    b = (sc[0] - sc[1]) * arg0->size >> 12;
    x = arg0->pos->x;
    y = arg0->pos->y;
    FLASH_XY[0].x = x - a;
    FLASH_XY[0].y = y + b;
    FLASH_XY[1].x = x - b;
    FLASH_XY[1].y = y - a;
    FLASH_XY[2].x = x + a;
    FLASH_XY[2].y = y - b;
    FLASH_XY[3].x = x + b;
    FLASH_XY[3].y = y + a;
    packet = (FlashPacket *) D_8009C08C;
    packet->color0 = *(s32 *) PSX_SPAD(0x1F800010);
    packet->color1 = *(s32 *) PSX_SPAD(0x1F800014);
    packet->xy0 = *(s32 *) &FLASH_XY[0];
    packet->xy1 = *(s32 *) &FLASH_XY[1];
    packet->color2 = *(s32 *) PSX_SPAD(0x1F800010);
    packet->color3 = *(s32 *) PSX_SPAD(0x1F800014);
    packet->xy3 = *(s32 *) &FLASH_XY[3];
    packet->xy2 = *(s32 *) &FLASH_XY[2];
    packet->color4 = *(s32 *) PSX_SPAD(0x1F800010);
    packet->xy4 = *(s32 *) &FLASH_XY[0];
    packet->end = 0x55555555;
    packet->tpage = 0xE1000220;
    ot = D_8009C058;
    addPrimFast(ot + 0x78, packet, 12);
    D_8009C08C = (u8 *) (packet + 1);
}
#else
INCLUDE_ASM("asm/nonmatchings/main/draw2d", func_8003802C);
#endif

void func_800381D8(void *arg0, s32 arg1)
{
    s32 *obj = func_8007A198(arg0, 0xC, func_80038228, func_8003802C, 0);

    obj[2] = 0x20000000;
    obj[0] = arg1;
    obj[1] = 0x40;
}

void func_80038228(void)
{
}
