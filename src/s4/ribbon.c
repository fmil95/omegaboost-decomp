#include "common.h"
#include "ribbon.h"
#include "debug.h"
#include "debug_matrix.h"

s32 D_80120AA0 IN_RODATA = 0x3A000000;

#ifdef NON_MATCHING
/* Equivalent, but not matching: the limits of the range test are compared before the previous ones are stored, and with it the registers */
/* a color or a screen position, copied as a whole */
#define COLOR_WORD(field) (*(s32 *) &(field))
#define XY_WORD(field) (*(s32 *) &(field))

static __inline__ s32 getTransShift(s32 z)
{
    s32 zeros;

    gte_ldlzc(z);
    gte_nop();
    gte_nop();
    gte_read(zeros, 31);
    return getFarShift(zeros);
}

/* gives a translation to the GTE, shifted right so that it fits; returns the shift */
static __inline__ s32 loadTransFar(Matrix *m)
{
    s32 shift = getTransShift(m->t[2]);

    gte_ldcontrol(m->t[0] >> shift, 5);
    NOTE_SHIFT(shift)
    gte_ldcontrol(m->t[1] >> shift, 6);
    gte_ldcontrol(m->t[2] >> shift, 7);
    return shift;
}

/* projects the origin of the matrix; the depth cue gives the size of the ribbon there */
static __inline__ void projectOrigin(s32 scale)
{
    gte_ldcontrol(scale, 27);
    gte_ldVXY0(0);
    gte_ldVZ0(0);
    gte_rtps();
}

/* fine steps up close, coarse ones far away */
static __inline__ s32 getRibbonDepth(s32 z)
{
    if (z < 0)
    {
        z = 0;
    }
    if (z < 0x4000)
    {
        z = z >> 5;
    }
    else
    {
        z = ((z - 0x4000) >> 8) + 0x200;
    }
    z++;
    if (z >= 0x400)
    {
        z = 0x3FF;
    }
    return z;
}

/* the offset of the border of the ribbon from its center */
#define scaleSide(s, size) \
    { \
        gte_lddpm(size); \
        gte_lwIR1(&(s)->sine); \
        gte_lwIR2(&(s)->cosine); \
        gte_gpf12(); \
    }

#define storeSide(s) \
    { \
        gte_stlvnl0(&(s)->x); \
        gte_stlvnl1(&(s)->y); \
    }

#define setSides(s, i) \
    { \
        (s)->nodes[i].left.vx = (s)->nodes[i].pos.vx - (s)->x; \
        (s)->nodes[i].left.vy = (s)->nodes[i].pos.vy + (s)->y; \
        (s)->nodes[i].right.vx = (s)->nodes[i].pos.vx + (s)->x; \
        (s)->nodes[i].right.vy = (s)->nodes[i].pos.vy - (s)->y; \
    }

static __inline__ void getSineCosine(s32 *sine, s32 *cosine, u32 angle)
{
    s32 index = angle >> 0x13;
    s32 a = D_80018338[index];
    s32 b = D_80018338[index + 0x800];

    *sine = a;
    *cosine = b;
}

#define setRibbonAngle(s, angle) getSineCosine(&(s)->sine, &(s)->cosine, angle)

/* turns around a node and places a corner there */
#define turnCorner(s, step, i, corner) \
    { \
        (s)->angle += (step); \
        setRibbonAngle(s, (s)->angle); \
        scaleSide(s, &(s)->nodes[i].size); \
        storeSide(s); \
        (s)->corners[corner].vx = (s)->nodes[i].pos.vx - (s)->x; \
        (s)->corners[corner].vy = (s)->nodes[i].pos.vy + (s)->y; \
    }

/* widens a range so that it takes in a value */
#define stretchRange(low, high, v) \
    { \
        if ((v) < low) \
        { \
            low = (v); \
        } \
        if (high < (v)) \
        { \
            high = (v); \
        } \
    }

/* limits of a coordinate over the four corners of a stretch of the ribbon */
#define getRange(s, i, axis, low, high) \
    { \
        low = high = (s)->nodes[i].left.axis; \
        stretchRange(low, high, (s)->nodes[i].right.axis); \
        stretchRange(low, high, (s)->nodes[(i) + 1].left.axis); \
        stretchRange(low, high, (s)->nodes[(i) + 1].right.axis); \
    }

#define setQuadPoints(prim, a, b, c, d) \
    { \
        s32 _a = XY_WORD(a); \
        s32 _b = XY_WORD(b); \
        s32 _c = XY_WORD(c); \
        s32 _d = XY_WORD(d); \
        XY_WORD((prim)->x0) = _a; \
        XY_WORD((prim)->x1) = _b; \
        XY_WORD((prim)->x2) = _c; \
        XY_WORD((prim)->x3) = _d; \
    }

#define setQuadColors(prim, a, b, c, d) \
    { \
        COLOR_WORD((prim)->r0) = (a); \
        COLOR_WORD((prim)->r1) = (b); \
        COLOR_WORD((prim)->r2) = (c); \
        COLOR_WORD((prim)->r3) = (d); \
    }

static __inline__ void linkRibbon(void *prim, s32 z, s32 words)
{
    u8 *ot = D_8009C058;
    s32 offset = z * 4 + 0x90;

    ot += offset;
    addPrimFast(ot, prim, words);
}

#define linkQuad(prim, z) linkRibbon(prim, z, 8)

#define linkMode(s, prim, z) \
    { \
        ((DR_MODE *) (prim))->code[0] = (s)->mode; \
        linkRibbon(prim, z, 1); \
        (s)->prim = (POLY_G4 *) ((DR_TPAGE *) (prim) + 1); \
    }

/* one of the two halves of a stretch of the ribbon */
#define addHalf(s, prim, i, side) \
    { \
        s32 color = (s)->color; \
        s32 edge = (s)->edgeColor; \
        if ((s)->isInverted != 0) \
        { \
            setQuadColors(prim, edge, color, edge, color); \
        } \
        else \
        { \
            setQuadColors(prim, (color & 0xFFFFFF) | 0x3A000000, edge, color, edge); \
        } \
        setQuadPoints(prim, (s)->nodes[i].pos, (s)->nodes[i].side, (s)->nodes[(i) + 1].pos, \
                      (s)->nodes[(i) + 1].side); \
        linkQuad(prim, (s)->nodes[i].depth); \
        prim++; \
    }

static __inline__ void setupRibbon(RibbonScratch *s, S4Strip *strip, s32 size)
{
    s->size = size;
    s->isInverted = strip->frames[1];
    s->isOpen = strip->frames[2];
    s->start = strip->unk12;
    s->count = strip->count;
    s->offset = strip->unkC;
    s->shift = strip->time;
    s->first = strip->first;
    s->edgeColor = D_80120AA0;
    s->width = 320;
    s->height = 224;
    s->mode = 0xE1000220;
    s->sine = 0;
    s->cosine = 0x1000;
    s->color = strip->color;
}

/* projects the points of the trail */
static __inline__ void placeNodes(RibbonScratch *s)
{
    s32 i;

    for (i = s->start; i < s->count; i++)
    {
        s32 index = s->offset + (i << s->shift);
        Motion *motion;
        Matrix *m;

        if (index >= s->count << s->shift)
        {
            index -= s->count << s->shift;
        }
        motion = &s->first[index];
        pushTranslateFar(&motion->pos);
        m = D_8009C010;
        if (m->t[2] < 0)
        {
            s->nodes[i].size = 0;
            popMatrix();
        }
        else
        {
            s32 shift;

            s->nodes[i].depth = m->t[2];
            shift = loadTransFar(m);
            popMatrix();
            projectOrigin(s->size >> shift);
            s->nodes[i].depth = getRibbonDepth(s->nodes[i].depth - (s->size << 4));
            gte_stsxy(&s->nodes[i].pos);
            gte_stdp(&s->nodes[i].size);
            s->nodes[i].isCorner = 0;
        }
    }
}

/* draws a glowing ribbon through the points of a trail */
void func_80125F3C(S4Strip *strip, s32 size)
{
    RibbonScratch *s;
    POLY_G4 *prim;
    s32 i;
    s32 low, high;

    setupRibbon(RIBBON, strip, size);
    s = RIBBON;
    placeNodes(s);
    for (i = s->start; i < s->count - 1; i++)
    {
        if (s->nodes[i].size > 0)
        {
            if (s->nodes[i + 1].size > 0)
            {
                s32 dx = s->nodes[i + 1].pos.vx - s->nodes[i].pos.vx;
                s32 dy = s->nodes[i + 1].pos.vy - s->nodes[i].pos.vy;
                u32 angle = func_8007A858(dy, dx);

                setRibbonAngle(s, angle);
                if (i == 0)
                {
                    s->angle = angle;
                }
                scaleSide(s, &s->nodes[i].size);
                if (dx < 0)
                {
                    dx = -dx;
                }
                if (dy < 0)
                {
                    dy = -dy;
                }
                if (dx >= 0x400 || dy >= 0x200)
                {
                    s->nodes[i].size = 0;
                }
                if (dx + dy < s->nodes[i].size / 2)
                {
                    s->nodes[i].isCorner = 1;
                }
                storeSide(s);
                setSides(s, i);
                if (i == 0)
                {
                    s->corners[0].vx = s->nodes[0].left.vx - s->y;
                    s->corners[0].vy = s->nodes[0].left.vy - s->x;
                    s->corners[1].vx = s->nodes[0].right.vx - s->y;
                    s->corners[1].vy = s->nodes[0].right.vy - s->x;
                }
            }
            else
            {
                scaleSide(s, &s->nodes[i].size);
                storeSide(s);
                setSides(s, i);
            }
        }
    }
    if (s->nodes[i].size > 0)
    {
        scaleSide(s, &s->nodes[i].size);
        storeSide(s);
        setSides(s, i);
    }
    s->prim = (POLY_G4 *) D_8009C08C;
    if (s->isOpen == 0 && s->start == 0 && s->nodes[0].size > 0 && s->nodes[0].isCorner == 0 &&
        s->nodes[1].size > 0 && s->nodes[1].isCorner == 0)
    {
        getRange(s, 0, vx, low, high);
        if (high > SCREEN_LOW(s->width) && low < SCREEN_HIGH(s->width))
        {
            getRange(s, 0, vy, low, high);
            if (high > 0 && low < s->height)
            {
                prim = s->prim;
                XY_WORD(s->last) = XY_WORD(s->nodes[0].left);
                for (s->side = 3; s->side >= 0; s->side--)
                {
                    s32 color, edge;

                    turnCorner(s, 0x10000000, 0, 0);
                    if (s->side != 0)
                    {
                        turnCorner(s, 0x10000000, 0, 1);
                    }
                    else
                    {
                        XY_WORD(s->corners[1]) = XY_WORD(s->nodes[0].right);
                    }
                    setQuadPoints(prim, s->last, s->corners[0], s->nodes[0].pos, s->corners[1]);
                    XY_WORD(s->last) = XY_WORD(s->corners[1]);
                    if (s->isInverted != 0)
                    {
                        edge = (s->color & 0xFFFFFF) | 0x3A000000;
                        color = s->edgeColor;
                    }
                    else
                    {
                        color = s->color;
                        edge = s->edgeColor;
                    }
                    setQuadColors(prim, edge, edge, color, edge);
                    linkQuad(prim, s->nodes[0].depth);
                    prim++;
                }
                linkMode(s, prim, s->nodes[0].depth);
            }
        }
    }
    for (i = s->start; i < s->count - 1; i++)
    {
        if (s->nodes[i].size > 0 && s->nodes[i + 1].size > 0)
        {
            getRange(s, i, vx, low, high);
            if (high > SCREEN_LOW(s->width) && low < SCREEN_HIGH(s->width))
            {
                getRange(s, i, vy, low, high);
                if (high > 0 && low < s->height)
                {
                    if (s->nodes[i].isCorner != 0)
                    {
                        prim = s->prim;
                        COLOR_WORD(s->halfColor) = s->color;
                        s->halfColor.cd = 0x3A;
                        s->halfColor.r >>= 1;
                        s->halfColor.g >>= 1;
                        s->halfColor.b >>= 1;
                        s->last.vx = s->nodes[i].pos.vx;
                        s->last.vy = s->nodes[i].pos.vy + s->nodes[i].size;
                        s->angle = 0;
                        for (s->side = 3; s->side >= 0; s->side--)
                        {
                            s32 color, edge;

                            turnCorner(s, 0xE0000000, i, 0);
                            turnCorner(s, 0xE0000000, i, 1);
                            setQuadPoints(prim, s->last, s->corners[0], s->nodes[i].pos, s->corners[1]);
                            XY_WORD(s->last) = XY_WORD(s->corners[1]);
                            if (s->isInverted != 0)
                            {
                                edge = COLOR_WORD(s->halfColor);
                                color = s->edgeColor;
                            }
                            else
                            {
                                color = COLOR_WORD(s->halfColor);
                                edge = s->edgeColor;
                            }
                            setQuadColors(prim, edge, edge, color, edge);
                            linkQuad(prim, s->nodes[i].depth);
                            prim++;
                        }
                        linkMode(s, prim, s->nodes[i].depth);
                    }
                    else
                    {
                        prim = s->prim;
                        addHalf(s, prim, i, left);
                        addHalf(s, prim, i, right);
                        linkMode(s, prim, s->nodes[i].depth);
                    }
                }
            }
        }
    }
    D_8009C08C = (u8 *) s->prim;
}
#else
INCLUDE_ASM("asm/s4/nonmatchings/ribbon", func_80125F3C);
#endif
