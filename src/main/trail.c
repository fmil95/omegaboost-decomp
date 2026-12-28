#include "common.h"
#include "trail.h"
#include "globals.h"
#include "math.h"
#include "ribbon.h"
#include "ship.h"
#include "target.h"
#include "turn.h"
#include "helpers.h"
#include "debug.h"
#include "debug_matrix.h"

const char D_80013C40[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80013C50[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80013C64[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80013C7C[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80013C90[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80013CA4[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

const char D_80013CBC[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80013CCC[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80013CE0[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80013CF8[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80013D0C[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80013D20[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

const char D_80013D38[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80013D48[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80013D5C[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80013D74[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80013D88[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80013D9C[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

const char D_80013DB4[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80013DC4[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80013DD8[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80013DF0[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80013E04[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80013E18[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

const char D_80013E30[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80013E40[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80013E54[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80013E6C[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80013E80[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80013E94[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

const char D_80013EAC[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80013EBC[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80013ED0[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80013EE8[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80013EFC[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80013F10[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

const char D_80013F28[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80013F38[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80013F4C[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80013F64[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80013F78[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80013F8C[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

const char D_80013FA4[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80013FB4[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80013FC8[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80013FE0[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80013FF4[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80014008[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

const char D_80014020[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80014030[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80014044[] IN_RODATA = "primitive : %d, %xh\n";

const char D_8001405C[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80014070[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80014084[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

const char D_8001409C[] IN_RODATA = "(%d, %d, %d)\n";

const char D_800140AC[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_800140C0[] IN_RODATA = "primitive : %d, %xh\n";

s32 D_8009BCA8 = 0x3A000000;

const char D_8009BCAC[8] = "%x, %d\n";

char D_8009BCB4[] = "(%4d)\n";

char D_8009BCBC[] = "(%4d)\n";

char D_8009BCC4[] = "(%4d)\n";

char D_8009BCCC[] = "(%4d)\n";

char D_8009BCD4[] = "(%4d)\n";

char D_8009BCDC[] = "(%4d)\n";

char D_8009BCE4[] = "(%4d)\n";

char D_8009BCEC[] = "(%4d)\n";

char D_8009BCF4[] = "(%4d)\n";

char D_8009BCFC[] = "(%4d)\n";

#ifdef NON_MATCHING
/* Equivalent, but not matching: registers differ and some copies are missing */
#define TRAIL_SCRATCH ((TrailScratch *) PSX_SPAD(0x1F800000))

#define XY_WORD(p) (*(s32 *) &(p))

#define COLOR_WORD(p) (*(s32 *) &(p))

/* gives a translation to the GTE, shifted right so that it fits */
#define loadTransFar(m, shift) \
    { \
        s32 z = (m)->t[2]; \
        s32 zeros; \
\
        gte_ldlzc(z); \
        gte_nop(); \
        gte_nop(); \
        gte_readClean(zeros, 31); \
        shift = 0; \
        if (zeros < 0x13) \
        { \
            shift = 0x13 - zeros; \
        } \
        gte_ldcontrol((m)->t[0] >> shift, 5); \
        NOTE_SHIFT(shift) \
        gte_ldcontrol((m)->t[1] >> shift, 6); \
        gte_ldcontrol(z >> shift, 7); \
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

/* whether a stretch of the ribbon lies outside of the screen along an axis */
#define skipRibbon(s, i, axis, size, skip) \
    { \
        s32 min, max; \
        s32 v1, v2, v3; \
        s32 less, more; \
        s32 limit; \
\
        min = max = (s)->nodes[i].left.axis; \
        less = (s)->nodes[i].right.axis < min; \
        v1 = (s)->nodes[i].right.axis; \
        more = max < v1; \
        if (less) \
        { \
            min = v1; \
        } \
        less = (s)->nodes[(i) + 1].left.axis < min; \
        if (more) \
        { \
            max = v1; \
        } \
        v2 = (s)->nodes[(i) + 1].left.axis; \
        more = max < v2; \
        if (less) \
        { \
            min = v2; \
        } \
        less = (s)->nodes[(i) + 1].right.axis < min; \
        if (more) \
        { \
            max = v2; \
        } \
        v3 = (s)->nodes[(i) + 1].right.axis; \
        more = max < v3; \
        if (less) \
        { \
            min = v3; \
        } \
        limit = size; \
        if (more) \
        { \
            max = v3; \
        } \
        if (max <= SCREEN_LOW(limit) || min >= SCREEN_HIGH(limit)) \
        { \
            skip; \
        } \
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

#define linkDrawMode(s, prim, z) \
    { \
        ((DR_MODE *) (prim))->code[0] = (s)->mode; \
        linkRibbon(prim, z, 1); \
        (s)->prim = (POLY_G4 *) ((DR_TPAGE *) (prim) + 1); \
    }

/* one of the two halves of a stretch of the ribbon */
#define addHalf(s, prim, i, side) \
    { \
        s32 color = (s)->colors[i]; \
        s32 next = (s)->colors[(i) + 1]; \
        s32 edge = (s)->edgeColor; \
        if ((s)->isInverted != 0) \
        { \
            setQuadColors(prim, edge, color, edge, next); \
        } \
        else \
        { \
            setQuadColors(prim, (color & 0xFFFFFF) | 0x3A000000, edge, next, edge); \
        } \
        setQuadPoints(prim, (s)->nodes[i].pos, (s)->nodes[i].side, (s)->nodes[(i) + 1].pos, \
                      (s)->nodes[(i) + 1].side); \
        linkQuad(prim, (s)->nodes[i].depth); \
        prim++; \
    }

static __inline__ void setupRibbon(Ribbon *strip, s32 size, s32 *colors)
{
    TRAIL_SCRATCH->size = size;
    TRAIL_SCRATCH->isInverted = strip->style->isInverted;
    TRAIL_SCRATCH->isOpen = strip->style->isOpen;
    TRAIL_SCRATCH->start = strip->start;
    TRAIL_SCRATCH->count = strip->count;
    TRAIL_SCRATCH->offset = strip->offset;
    TRAIL_SCRATCH->shift = strip->shift;
    TRAIL_SCRATCH->edgeColor = D_8009BCA8;
    TRAIL_SCRATCH->width = 320;
    TRAIL_SCRATCH->height = 224;
    TRAIL_SCRATCH->colors = colors;
    TRAIL_SCRATCH->mode = 0xE1000220;
    TRAIL_SCRATCH->sine = 0;
    TRAIL_SCRATCH->cosine = 0x1000;
    TRAIL_SCRATCH->points = strip->points;
}

#ifndef PLATFORM_PC
#define gte_readClean(r0, reg) __asm__ volatile("mfc2 %0, $" #reg : "=r"(r0) : "r"(0))
#endif

static __inline__ s32 getRelShift(s32 x, s32 y, s32 z)
{
    s32 bits, n;

    bits = x;
    if (bits < 0)
    {
        bits = -bits;
    }
    n = y;
    if (n < 0)
    {
        n = -n;
    }
    bits |= n;
    n = z;
    if (n < 0)
    {
        n = -n;
    }
    bits |= n;
    gte_ldlzc(bits);
    gte_nop();
    gte_nop();
    gte_readClean(n, 31);
    bits = 0;
    if (n < 0x13)
    {
        bits = 0x13 - n;
    }
    return bits;
}

static __inline__ void pushNode(Vec3 *pos)
{
    Matrix *m = D_8009C010;

    REL_X = pos->x - m->t[0];
    REL_Y = pos->y - m->t[1];
    REL_Z = pos->z - m->t[2];
    pushShifted(getRelShift(REL_X, REL_Y, REL_Z));
}

/* projects a point of the trail */
static __inline__ void placeNode(TrailScratch *s, s32 i)
{
    s32 index = s->offset + (i << s->shift);
    s32 total = s->count << s->shift;
    Vec3 *points = s->points;
    Vec3 *point;
    Matrix *m;

    if (index >= total)
    {
        index -= total;
    }
    point = &points[index];
    pushNode(point);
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
        loadTransFar(m, shift);
        popMatrix();
        projectOrigin(s->size >> shift);
        s->nodes[i].depth = getRibbonDepth(s->nodes[i].depth - (s->size << 4));
        gte_stsxy(&s->nodes[i].pos);
        gte_stdp(&s->nodes[i].size);
        s->nodes[i].isCorner = 0;
    }
}

/* draws a glowing ribbon through the points of a trail */
void func_8004B9D8(void *arg0, s32 size, s32 arg2)
{
    Ribbon *strip = arg0;
    s32 *colors = (s32 *) arg2;
    TrailScratch *s;
    POLY_G4 *prim;
    s32 i;

    setupRibbon(strip, size, colors);
    s = TRAIL_SCRATCH;
    for (i = TRAIL_SCRATCH->start; i < TRAIL_SCRATCH->count; i++)
    {
        placeNode(s, i);
    }
    for (i = s->start; i < s->count - 1; i++)
    {
        if (s->nodes[i].size > 0)
        {
            s16 *node = &s->nodes[i].size;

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
                scaleSide(s, node);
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
                scaleSide(s, node);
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
        skipRibbon(s, 0, vx, s->width, goto drawn);
        skipRibbon(s, 0, vy, s->height, goto drawn);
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
                edge = (s->colors[0] & 0xFFFFFF) | 0x3A000000;
                color = s->edgeColor;
            }
            else
            {
                color = s->colors[0];
                edge = s->edgeColor;
            }
            setQuadColors(prim, edge, edge, color, edge);
            linkQuad(prim, s->nodes[0].depth);
            prim++;
        }
        linkDrawMode(s, prim, s->nodes[0].depth);
    }
drawn:
    if ((u16) s->start >= 20)
    {
        printf(D_8009BCAC, s->start, s->count);
    }
    for (i = s->start; i < s->count - 1; i++)
    {
        if (s->nodes[i].size > 0 && s->nodes[i + 1].size > 0)
        {
            skipRibbon(s, i, vx, s->width, continue);
            skipRibbon(s, i, vy, s->height, continue);
            if (s->nodes[i].isCorner != 0)
            {
                prim = s->prim;
                COLOR_WORD(s->halfColor) = s->colors[i];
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
                linkDrawMode(s, prim, s->nodes[i].depth);
            }
            else
            {
                prim = s->prim;
                addHalf(s, prim, i, left);
                addHalf(s, prim, i, right);
                linkDrawMode(s, prim, s->nodes[i].depth);
            }
        }
    }
    D_8009C08C = (u8 *) s->prim;
}
#else
INCLUDE_ASM("asm/nonmatchings/main/trail", func_8004B9D8);
#endif

static __inline__ void setPart(Obj_8004D030 *part, Vec3 *at, Vec3 *angle)
{
    part->accel.x = 0;
    part->accel.y = 0;
    part->accel.z = 0;
    part->speed.x = 0;
    part->speed.y = 0;
    part->speed.z = 0;
    part->pos.x = at->x;
    part->pos.y = at->y;
    part->pos.z = at->z;
    part->spinAccel.x = 0;
    part->spinAccel.y = 0;
    part->spinAccel.z = 0;
    part->spin.x = 0;
    part->spin.y = 0;
    part->spin.z = 0;
    part->angle.x = angle->x;
    part->angle.y = angle->y;
    part->angle.z = angle->z;
}

static __inline__ void addPos(Vec3 *out, Vec3 *a, Vec3 *b)
{
    out->x = a->x + b->x;
    out->y = a->y + b->y;
    out->z = a->z + b->z;
}

void func_8004CBAC(void *arg0, void *arg1, void *arg2)
{
    Obj_8004CE7C *cloud = arg0;
    Vec3 *pos = arg1;
    Vec3 *angle = arg2;
    Matrix matrix;
    Vec3 at;
    s32 i;

    func_80078014((MATRIX *) &matrix, angle);
    matrix.t[0] = pos->x;
    matrix.t[1] = pos->y;
    matrix.t[2] = pos->z;
    gte_SetRotMatrix(&matrix);
    gte_SetTransMatrix(&matrix);
    for (i = 0; i < cloud->model->partCount; i++)
    {
        addPos(&at, &cloud->model->parts[i].offset, pos);

        setPart(&cloud->parts[i], &at, angle);
    }
}

void func_8004CD58(Obj_8004CE7C *arg0, Obj_8004CE7C_2 *model, s32 arg2)
{
    s32 i;

    arg0->parts = func_8007A53C(model->partCount * sizeof(Obj_8004D030));
    arg0->model = model;
    arg0->unk4 = model->unk4;
    for (i = 0; i < arg0->model->partCount; i++)
    {
        func_8004D030(&arg0->parts[i], &arg0->model->parts[i], arg2);
    }
    arg0->vectors = func_8007A53C(model->vectorCount * sizeof(Vec3));
}

void func_8004CE44(void *arg0)
{
    Obj_8004CE44 *obj = arg0;

    func_8007A6BC(obj->unkC);
    func_8007A6BC(obj->unk8);
}

void func_8004CE7C(Obj_8004CE7C *arg0, void *arg1)
{
    s32 i;

    for (i = 0; i < arg0->model->meshCount; i++)
    {
        func_8004DBF8((Joint *) arg0->model->meshes[i], arg0->parts);
    }
    for (i = 0; i < arg0->model->partCount; i++)
    {
        func_8004D0F0(&arg0->parts[i], arg1);
    }
}

static __inline__ void updateHit(Obj_8004D030 *part)
{
    if (D_800A7E90.unk8 != 0 && D_800A7D90.unk0 != 0 && part->unkA0 > 0)
    {
        func_80065B0C(part->unk8C, (ScreenXY *) &part->unkB0);
    }
}

void func_8004CF44(Obj_8004CE7C *arg0, s32 arg1)
{
    s32 i;

    for (i = 0; i < arg0->model->partCount; i++)
    {
        func_8004D4C8(&arg0->parts[i], (SVECTOR *) arg0->model->unkC, (SVECTOR *) arg0->model->unk10,
                      (MeshPoint *) arg0->vectors);
        updateHit(&arg0->parts[i]);
    }
    func_8004E270(arg0->model, (MeshPoint *) arg0->vectors, arg1);
}

void func_8004D030(Obj_8004D030 *arg0, Obj_8004D030_2 *arg1, s32 arg2)
{
    arg0->unk48 = arg1->unk24;
    arg0->unk4C = arg1->unk28;
    arg0->unk54 = arg1->unk3C;
    arg0->unk58 = arg1->unk40;
    arg0->unk5C = arg1->unk44;
    arg0->unk60 = 1;
    arg0->unk61 = 0;
    arg0->unk62 = 0;
    arg0->unk63 = 0;
    arg0->unk64 = 0;
    arg0->unk66 = 0;
    arg0->unk68 = 0;
    arg0->unk6C = 0;
    arg0->unk70 = &arg0->pos;
    arg0->unk74 = arg0->unk54;
    arg0->unk78 = 1;
    arg0->unk7C = 4;
    arg0->unk7D = 0;
    arg0->unk7E = 0;
    arg0->unk7F = 0;
    arg0->unk88 = 0;
    arg0->unk8C = &arg0->pos;
    arg0->unk90 = 0x7000;
    arg0->unk94 = -0x424;
    arg0->unk98 = 1;
    arg0->unk9C = arg2;
    arg0->unkA4 = 0;
    arg0->unkA0 = 0;
    arg0->unkA8 = 0;
    arg0->unkAC = 0;
    arg0->unkB4 = 1;
    arg0->unkB8 = 1;
}

#define turnBy(accel, speed, pos, factor) \
    { \
        Vec3 drag; \
\
        speed.x += accel.x; \
        speed.y += accel.y; \
        speed.z += accel.z; \
        drag.x = scaleFixed(speed.x, factor); \
        drag.y = scaleFixed(speed.y, factor); \
        drag.z = scaleFixed(speed.z, factor); \
        speed.x -= drag.x; \
        speed.y -= drag.y; \
        speed.z -= drag.z; \
        pos.x += speed.x; \
        pos.y += speed.y; \
        pos.z += speed.z; \
        accel.x = 0; \
        accel.y = 0; \
        accel.z = 0; \
    }

#define moveBy(accel, speed, pos, factor) \
    { \
        Vec3 drag; \
\
        speed.x += accel.x; \
        speed.y += accel.y; \
        speed.z += accel.z; \
        scaleFar(&drag, &speed, factor); \
        speed.x -= drag.x; \
        speed.y -= drag.y; \
        speed.z -= drag.z; \
        pos.x += speed.x >> 12; \
        pos.y += speed.y >> 12; \
        pos.z += speed.z >> 12; \
        accel.x = 0; \
        accel.y = 0; \
        accel.z = 0; \
    }

void func_8004D0F0(Obj_8004D030 *arg0, void *arg1)
{
    PartLock *lock;

    if (arg1 != NULL)
    {
        if (arg0->unk54 > 0)
        {
            u8 *node = &arg0->unk60;

            arg0->unk61 = 0;
            if (!(arg0->unk62 & 2))
            {
                Obj20 *list = &D_800A7EF8;

                arg0->unk6C = list->unkC;
                list->unkC = (s32) node;
            }
        }
        lock = (PartLock *) &arg0->unk7C;
        arg0->unk7D = 0;
        if (!(arg0->unk7E & 2))
        {
            Obj20 *list = &D_800A7EF8;

            arg0->unk88 = list->unk1C;
            list->unk1C = (s32) lock;
            if (arg0->unkA0 > 0 && arg0->unkAC <= 0)
            {
                if (--arg0->unkA4 < 0)
                {
                    ((Obj18_2 *) list->unk4)->unk14 -= arg0->unkA0;
                    arg0->unkA0 = 0;
                    arg0->unkA8 = 0;
                }
            }
            if (lock->flash > 0)
            {
                lock->flash--;
            }
        }
    }
    {
        s32 factor = arg0->unk48;

        moveBy(arg0->accel, arg0->speed, arg0->pos, factor);
    }
    {
        s32 factor = arg0->unk4C;

        turnBy(arg0->spinAccel, arg0->spin, arg0->angle, factor);
    }
}

#define MESH_POINTS (((MeshScratch *) PSX_SPAD(0x1F800000))->points)
#define MESH_NORMALS (((MeshScratch *) PSX_SPAD(0x1F800000))->normals)
#define MESH_OUT (((MeshScratch *) PSX_SPAD(0x1F800000))->out)
#define MESH_FIRST (((Vec3 *) PSX_SPAD(0x1F800030))->x)
#define MESH_END (((Vec3 *) PSX_SPAD(0x1F800034))->x)
#define MESH_U (((Vec3 *) PSX_SPAD(0x1F80003C))->x)
#define MESH_V (((Vec3 *) PSX_SPAD(0x1F800040))->x)
#ifndef PLATFORM_PC
#define gte_ldv3(r0) \
    __asm__ volatile( \
        "lwc2 $0, 0(%0);lwc2 $1, 4(%0);lwc2 $2, 8(%0);lwc2 $3, 12(%0);lwc2 $4, 16(%0);lwc2 $5, 20(%0)" \
        : \
        : "r"(r0))
#endif

/* texture coordinates of a point in a sphere map, from its normal */
#define setSphereUv(out, uv, normal) \
    { \
        s32 x; \
        s32 y; \
        s32 shift; \
\
        gte_ldv0(normal); \
        gte_rtv0(); \
        gte_read(x, 9); \
        shift = s->shift; \
        uv = (x << shift) + s->u; \
        gte_read(y, 10); \
        uv |= (y << (shift + 8)) + s->v; \
        out = uv; \
    }

/* the points of a part of a mesh, seen from the camera */
void func_8004D4C8(Obj_8004D030 *part, SVECTOR *points, SVECTOR *normals, MeshPoint *out)
{
    MeshScratch *s;
    s32 i;
    s32 z0;
    s32 z1;
    s32 z2;

    MESH_POINTS = points;
    MESH_NORMALS = normals;
    MESH_OUT = out;
    MESH_FIRST = part->unk58;
    MESH_END = part->unk5C;
    MESH_U = (u16) D_8009C040 + 0x40;
    MESH_V = ((u16) D_8009C042 + 0x40) << 8;
    s = (MeshScratch *) PSX_SPAD(0x1F800000);
    pushTranslateFar(&part->pos);
    rotateMatrix(&part->angle);
    s->shift = loadShiftedMatrix(D_8009C010);
    popMatrix();
    for (i = s->first; s->end >= i + 3; i += 3)
    {
        s32 flags;
        s32 uv;

        gte_ldv3(&s->points[i]);
        gte_rtpt();
        gte_stsxy3(&s->out[i], &s->out[i + 1], &s->out[i + 2]);
        gte_readflag(flags);
        if (flags & GTE_DEPTH_OVERFLOW)
        {
            z0 = z1 = z2 = -1;
        }
        else
        {
            s32 depth0;
            s32 depth1;
            s32 depth2;
            s32 shift;

            gte_read(depth0, 17);
            shift = s->shift;
            z0 = depth0 << shift;
            gte_read(depth1, 18);
            z1 = depth1 << shift;
            gte_read(depth2, 19);
            z2 = depth2 << shift;
        }
        s->out[i].z = z0;
        s->out[i + 1].z = z1;
        s->out[i + 2].z = z2;
        setSphereUv(s->out[i].uv, uv, &s->normals[i]);
        setSphereUv(s->out[i + 1].uv, uv, &s->normals[i + 1]);
        setSphereUv(s->out[i + 2].uv, uv, &s->normals[i + 2]);
    }
    for (; i < s->end; i++)
    {
        s32 flags;
        s32 uv;

        gte_ldv0(&s->points[i]);
        gte_rtps();
        gte_stsxy(&s->out[i]);
        gte_readflag(flags);
        if (flags & GTE_DEPTH_OVERFLOW)
        {
            z2 = -1;
        }
        else
        {
            s32 z;

            gte_read(z, 19);
            z2 = z << s->shift;
        }
        s->out[i].z = z2;
        setSphereUv(s->out[i].uv, uv, &s->normals[i]);
    }
}

#define subVec(out, a, b) \
    out.x = a.x - b.x; \
    out.y = a.y - b.y; \
    out.z = a.z - b.z

/* pulls a part toward pos */
#define pullPart(accel, pos, from, strength) \
    { \
        Vec3 force; \
        s32 factor = strength; \
\
        subVec(force, pos, from); \
        force.x *= factor; \
        force.y *= factor; \
        force.z *= factor; \
        accel.x += force.x; \
        accel.y += force.y; \
        accel.z += force.z; \
    }

/* turns a part toward angle */
#define turnPart(accel, angle, from, strength) \
    { \
        Vec3 force; \
        s32 factor = strength; \
\
        subVec(force, angle, from); \
        force.x = (force.x >> 12) * factor; \
        force.y = (force.y >> 12) * factor; \
        force.z = (force.z >> 12) * factor; \
        accel.x += force.x; \
        accel.y += force.y; \
        accel.z += force.z; \
    }

/* pulls and turns two parts of a model that hang together */
void func_8004DBF8(Joint *joint, Obj_8004D030 *parts)
{
    JointScratch *s = (JointScratch *) PSX_SPAD(0x1F800000);
    Obj_8004D030 *child = &parts[joint->child];
    Obj_8004D030 *parent = &parts[joint->parent];

    if (joint->type == 1)
    {
        func_80078014((MATRIX *) &s->matrix, &parent->angle);
        gte_SetRotMatrix(&s->matrix);
        rotateFar(&joint->parentOffset, &s->offset);
        subVec(s->pos, parent->pos, s->offset);
        pullPart(child->accel, s->pos, child->pos, joint->pull);
        subVec(s->angle, parent->angle, joint->angle);
        turnPart(child->spinAccel, s->angle, child->angle, joint->turn);
    }
    func_80078014((MATRIX *) &s->matrix, &child->angle);
    gte_SetRotMatrix(&s->matrix);
    rotateFar(&joint->childOffset, &s->offset);
    subVec(s->pos, child->pos, s->offset);
    if (joint->pull == 0x1000)
    {
        parent->pos.x = s->pos.x;
        parent->pos.y = s->pos.y;
        parent->pos.z = s->pos.z;
    }
    else
    {
        pullPart(parent->accel, s->pos, parent->pos, joint->pull);
    }
    s->angle.x = -joint->angle.x;
    s->angle.y = -joint->angle.y;
    s->angle.z = -joint->angle.z;
    subVec(s->angle, child->angle, s->angle);
    turnPart(parent->spinAccel, s->angle, parent->angle, joint->turn);
}

/* cells of the FaceScratch */
#define FACE_COLOR (((Vec3 *) PSX_SPAD(0x1F800038))->x)

#define FACE_TPAGE (((Vec3 *) PSX_SPAD(0x1F80003C))->x)
#define FACE_CLUT (((Vec3 *) PSX_SPAD(0x1F800040))->x)
#define FACE_TRIANGLES (((Vec3 *) PSX_SPAD(0x1F800044))->x)
#define FACE_QUADS (((Vec3 *) PSX_SPAD(0x1F800048))->x)
#define FACE_WIDTH (((Vec3 *) PSX_SPAD(0x1F80004C))->x)
#define FACE_HEIGHT (((Vec3 *) PSX_SPAD(0x1F800050))->x)
#define FACE_NEXT (((Vec3 *) PSX_SPAD(0x1F800054))->x)
#define FACE_CODE (((CVECTOR *) PSX_SPAD(0x1F80003B))->r)

/* skips a face that is out of the screen, or too large for the GPU, in one direction */
#define skipOutside3(first, second, third, limit, maxSize) \
    { \
        s32 min; \
        s32 max; \
        s32 less; \
        s32 greater; \
        s32 size; \
        s32 length; \
\
        min = first; \
        max = min; \
        less = second < min; \
        greater = max < second; \
        if (less) \
        { \
            min = second; \
        } \
        less = third < min; \
        if (greater) \
        { \
            max = second; \
        } \
        greater = max < third; \
        if (less) \
        { \
            min = third; \
        } \
        if (greater) \
        { \
            max = third; \
        } \
        size = limit; \
        length = max - min; \
        if (max <= SCREEN_LOW(size) || min >= SCREEN_HIGH(size) || length >= maxSize) \
        { \
            continue; \
        } \
    }

#define skipOutside4(first, second, third, fourth, limit, maxSize) \
    { \
        s32 min; \
        s32 max; \
        s32 less; \
        s32 greater; \
        s32 size; \
        s32 length; \
\
        min = first; \
        max = min; \
        less = second < min; \
        greater = max < second; \
        if (less) \
        { \
            min = second; \
        } \
        less = third < min; \
        if (greater) \
        { \
            max = second; \
        } \
        greater = max < third; \
        if (less) \
        { \
            min = third; \
        } \
        less = fourth < min; \
        if (greater) \
        { \
            max = third; \
        } \
        greater = max < fourth; \
        if (less) \
        { \
            min = fourth; \
        } \
        if (greater) \
        { \
            max = fourth; \
        } \
        size = limit; \
        length = max - min; \
        if (max <= SCREEN_LOW(size) || min >= SCREEN_HIGH(size) || length >= maxSize) \
        { \
            continue; \
        } \
    }

#ifndef PLATFORM_PC
#define gte_ldsxy0m(r0) __asm__ volatile("lwc2 $12, 0(%0)" : : "r"(r0))
#define gte_ldsxy1m(r0) __asm__ volatile("lwc2 $13, 0(%0)" : : "r"(r0))
#define gte_ldsxy2m(r0) __asm__ volatile("lwc2 $14, 0(%0)" : : "r"(r0))
#endif

/* draws the faces of a model, with a sphere map as texture */
void func_8004E270(Obj_8004CE7C_2 *model, MeshPoint *points, s32 color)
{
    FaceScratch *s;
    s32 i;
    POLY_FT3 *triangle;
    POLY_FT4 *quad;

    triangle = (POLY_FT3 *) D_8009C08C;
    s = (FaceScratch *) PSX_SPAD(0x1F800000);
    s->points = points;
    FACE_CLUT = D_8009C060;
    FACE_TPAGE = D_8009C06C;
    FACE_TRIANGLES = model->triangleCount;
    FACE_COLOR = color;
    FACE_QUADS = model->quadCount;
    FACE_WIDTH = 320;
    FACE_HEIGHT = 224;
    FACE_NEXT = model->unk14 - sizeof(MeshFace);
    FACE_CODE = 0x24;
    for (i = FACE_TRIANGLES - 1; i >= 0; i--)
    {
        s32 a;
        s32 b;
        s32 c;
        u32 d;
        u32 e;
        s32 z;
        s32 sum;
        MeshFace *face;
        ScreenXY *p0;
        ScreenXY *p1;
        ScreenXY *p2;
        s32 side;
        u8 *ot;

        face = s->face;
        s->face = face + 1;
        d = face[1].points01;
        e = face[1].points23 & 0xFFFF;
        a = s->points[d & 0xFFFF].xy.word;
        b = s->points[d >> 16].xy.word;
        c = s->points[e].xy.word;
        s->xy[0].word = a;
        s->xy[1].word = b;
        s->xy[2].word = c;
        a = s->points[d & 0xFFFF].z;
        b = s->points[d >> 16].z;
        c = s->points[e].z;
        s->z[0] = a;
        s->z[1] = b;
        s->z[2] = c;
        a = s->points[d & 0xFFFF].uv;
        b = s->points[d >> 16].uv;
        c = s->points[e].uv;
        d = s->clut;
        s->uv[0] = d | (a & 0xFFFF);
        s->uv[1] = s->tpage | (b & 0xFFFF);
        s->uv[2] = c;
        p0 = &s->xy[0];
        p1 = &s->xy[1];
        p2 = &s->xy[2];
        skipOutside3(s->xy[0].pos.vx, s->xy[1].pos.vx, s->xy[2].pos.vx, s->width, 0x400);
        skipOutside3(s->xy[0].pos.vy, s->xy[1].pos.vy, s->xy[2].pos.vy, s->height, 0x200);
        gte_ldsxy0m(p0);
        gte_ldsxy1m(p1);
        gte_ldsxy2m(p2);
        sum = s->z[0] + s->z[1] + s->z[2];
        gte_nclip_b();
        s->depth = sum * 0x555 >> 12;
        gte_read(side, 24);
        if (side < 0)
        {
            continue;
        }
        a = *(s32 *) &s->color;
        b = s->xy[0].word;
        c = s->xy[1].word;
        d = s->xy[2].word;
        *(s32 *) &triangle->r0 = a;
        *(s32 *) &triangle->x0 = b;
        *(s32 *) &triangle->x1 = c;
        *(s32 *) &triangle->x2 = d;
        a = s->uv[0];
        b = s->uv[1];
        c = s->uv[2];
        *(s32 *) &triangle->u0 = a;
        *(s32 *) &triangle->u1 = b;
        *(s32 *) &triangle->u2 = c;
        z = s->depth;
        toLineDepth(z);
        ot = D_8009C058 + (z * 4 + 0x90);
        addPrimFast(ot, triangle, 7);
        triangle++;
    }
    quad = (POLY_FT4 *) triangle;
    s->color.cd = 0x2C;
    for (i = s->quadCount - 1; i >= 0; i--)
    {
        s32 a;
        s32 b;
        s32 c;
        s32 d;
        u32 e;
        u32 f;
        s32 z;
        MeshFace *face;
        ScreenXY *last;
        s32 side;
        s32 value;
        u8 *ot;

        face = s->face;
        s->face = face + 1;
        e = face[1].points01;
        f = face[1].points23;
        a = s->points[e & 0xFFFF].xy.word;
        b = s->points[e >> 16].xy.word;
        c = s->points[f & 0xFFFF].xy.word;
        d = s->points[f >> 16].xy.word;
        s->xy[0].word = a;
        s->xy[1].word = b;
        s->xy[2].word = c;
        s->xy[3].word = d;
        a = s->points[e & 0xFFFF].z;
        b = s->points[e >> 16].z;
        c = s->points[f & 0xFFFF].z;
        d = s->points[f >> 16].z;
        s->z[0] = a;
        s->z[1] = b;
        s->z[2] = c;
        s->z[3] = d;
        a = s->points[e & 0xFFFF].uv;
        b = s->points[e >> 16].uv;
        c = s->clut;
        d = s->tpage;
        s->uv[0] = c | (a & 0xFFFF);
        s->uv[1] = d | (b & 0xFFFF);
        c = s->points[f & 0xFFFF].uv;
        d = s->points[f >> 16].uv;
        s->uv[2] = c;
        s->uv[3] = d;
        skipOutside4(s->xy[0].pos.vx, s->xy[1].pos.vx, s->xy[2].pos.vx, s->xy[3].pos.vx, s->width, 0x400);
        skipOutside4(s->xy[0].pos.vy, s->xy[1].pos.vy, s->xy[2].pos.vy, s->xy[3].pos.vy, s->height, 0x200);
        last = &s->xy[3];
        gte_ldsxy0m(&s->xy[0]);
        gte_ldsxy1m(&s->xy[1]);
        gte_ldsxy2m(&s->xy[2]);
        gte_nclip();
        s->depth = (s->z[0] + s->z[1] + s->z[2] + s->z[3]) >> 2;
        gte_read(side, 24);
        gte_ldsxy0m(last);
        gte_nclip();
        a = *(s32 *) &s->color;
        *(s32 *) &quad->r0 = a;
        gte_read(value, 24);
        side &= -value;
        gte_ldsxy2m(&s->xy[0]);
        a = s->xy[0].word;
        b = s->xy[1].word;
        c = s->xy[2].word;
        d = s->xy[3].word;
        *(s32 *) &quad->x0 = a;
        *(s32 *) &quad->x1 = b;
        *(s32 *) &quad->x2 = c;
        *(s32 *) &quad->x3 = d;
        gte_nclip();
        gte_read(value, 24);
        side &= -value;
        gte_ldsxy1m(&s->xy[2]);
        gte_nclip();
        a = s->uv[0];
        b = s->uv[1];
        c = s->uv[2];
        d = s->uv[3];
        *(s32 *) &quad->u0 = a;
        *(s32 *) &quad->u1 = b;
        *(s32 *) &quad->u2 = c;
        *(s32 *) &quad->u3 = d;
        gte_read(value, 24);
        side &= value;
        if (side < 0)
        {
            continue;
        }
        z = s->depth;
        toLineDepth(z);
        ot = D_8009C058 + (z * 4 + 0x90);
        addPrimFast(ot, quad, 9);
        quad++;
    }
    D_8009C08C = (u8 *) quad;
}

void *func_8004EA58(void *arg0, void *target, void *arg2)
{
    OrbitConfig *config = arg2;
    OrbitCamera *camera =
        func_8007A198(arg0, sizeof(OrbitCamera), func_8004EC40, func_8004EE14, func_8004EE5C);

    camera->accel.x = 0;
    camera->accel.y = 0;
    camera->accel.z = 0;
    camera->speed.x = 0;
    camera->speed.y = 0;
    camera->speed.z = 0;
    camera->angle.x = config->angle.x;
    camera->angle.y = config->angle.y;
    camera->angle.z = config->angle.z;
    func_8007897C(&camera->pos, config->distance, camera->angle.x, camera->angle.y);
    camera->pos.x += ((Vec3 *) target)->x;
    camera->pos.y += ((Vec3 *) target)->y;
    camera->pos.z += ((Vec3 *) target)->z;
    camera->target = target;
    if (config->time < 0)
    {
        camera->timer = 0x1A5E0;
    }
    else
    {
        camera->timer = config->time;
    }
    func_80078A9C(&camera->view, &camera->pos, camera->target);
    D_800A7D18.unk0 = camera->pos.x;
    D_800A7D18.unk4 = camera->pos.y;
    D_800A7D18.unk8 = camera->pos.z;
    D_800A7D18.unkC = camera->view.x;
    D_800A7D18.unk10 = camera->view.y;
    D_800A7D18.unk14 = camera->view.z;
    camera->config = config;
    if (config->hidePlayer != 0)
    {
        func_800341C0((Controls *) D_8009C064, config->time);
    }
    if (D_800A7E90.unk4 == 0)
    {
        if (D_8009C034 != NULL)
        {
            D_8009C034->unk68 = 1;
        }
        D_800A7E90.unkC[0] = 0;
        D_800A7E90.unk8 = 0;
        D_800A7E90.unkC[1] = 0;
    }
    else
    {
        D_800A7DC0.unk0 = 1;
        camera->zoom = D_8009C084;
        D_8009C084 = 0x100;
    }
    return camera;
}

void func_8004EC40(OrbitCamera *arg0)
{
    Vec3 drag;
    OrbitConfig *config = arg0->config;
    Vec3 *target;
    s32 friction;

    arg0->accel.x += config->accel.x;
    arg0->accel.y += config->accel.y;
    arg0->accel.z += config->accel.z;
    friction = config->drag;
    arg0->speed.x += arg0->accel.x;
    arg0->speed.y += arg0->accel.y;
    arg0->speed.z += arg0->accel.z;
    drag.x = (arg0->speed.x >> 12) * friction;
    drag.y = (arg0->speed.y >> 12) * friction;
    drag.z = (arg0->speed.z >> 12) * friction;
    arg0->speed.x -= drag.x;
    arg0->speed.y -= drag.y;
    arg0->speed.z -= drag.z;
    arg0->angle.x += arg0->speed.x;
    arg0->angle.y += arg0->speed.y;
    arg0->angle.z += arg0->speed.z;
    arg0->accel.x = 0;
    arg0->accel.y = 0;
    arg0->accel.z = 0;
    func_8007897C(&arg0->pos, arg0->config->distance, arg0->angle.x, arg0->angle.y);
    target = arg0->target;
    arg0->pos.x += target->x;
    arg0->pos.y += target->y;
    arg0->pos.z += target->z;
    func_80078A9C(&arg0->view, &arg0->pos, target);
    if (--arg0->timer < 0)
    {
        TASK(arg0)->update = 0;
    }
    else
    {
        D_8009C064->unk784 = 0x12C;
    }
}

void func_8004EE14(Obj_8004EE14 *arg0)
{
    D_800A7D18.unk0 = arg0->pos.x;
    D_800A7D18.unk4 = arg0->pos.y;
    D_800A7D18.unk8 = arg0->pos.z;
    D_800A7D18.unkC = arg0->angle.x;
    D_800A7D18.unk10 = arg0->angle.y;
    D_800A7D18.unk14 = arg0->angle.z;
}

void func_8004EE5C(Obj_8004EE5C *arg0)
{
    D_8009C064->unk784 = -1;
    if (D_800A7E90.unk4 == 0)
    {
        D_800A7E90.unkC[1] = 1;
        D_800A7E90.unk8 = 1;
        D_800A7E90.unkC[0] = 1;
        if (D_8009C034 != NULL)
        {
            D_8009C034->unk68 = 0;
        }
    }
    else
    {
        s32 next = arg0->unk48;

        D_800A7DC0.unk0 = 0;
        D_8009C084 = next;
    }
}

#ifdef NON_MATCHING
#define GROUND_WORK ((GroundWork *) PSX_SPAD(0x1F800000))

#define GROUND_TILE 0x1000

#ifndef PLATFORM_PC
#define gte_stv0(r0) __asm__ volatile("swc2 $0, 0(%0);swc2 $1, 4(%0)" : : "r"(r0) : "memory")

#define gte_stv1(r0) __asm__ volatile("swc2 $2, 0(%0);swc2 $3, 4(%0)" : : "r"(r0) : "memory")

#define gte_stv2(r0) __asm__ volatile("swc2 $4, 0(%0);swc2 $5, 4(%0)" : : "r"(r0) : "memory")
#endif

/* the sides of the screen that a point is out of */
static __inline__ s32 getOutside(s16 x, s16 y, s32 width, s32 height)
{
    s32 outside = ((x - SCREEN_LOW(width)) >> 0x1F) & 2;

    outside |= (SCREEN_HIGH(width) < x) << 2;
    if (y < SCREEN_LOW(height))
    {
        outside |= 8;
    }
    return outside | (SCREEN_HIGH(height) < y) << 4;
}

#define checkCorner(corner) \
    (corner).outside = getOutside((corner).screen.vx, (corner).screen.vy, s->width, s->height)

/* the colour of a point in the distance; reg is the depth that the GTE has for it */
#define readFogDepth(depth, reg) \
    gte_read(depth, reg); \
    depth = (u32) (depth << s->shift) >> 3

#define fadeCorner(out, reg) \
    { \
        s32 depth; \
\
        readFogDepth(depth, reg); \
        gte_lddp_r(depth); \
        gte_dpcs(); \
        gte_strgb(out); \
    }

#define fadeCornerOr(out, reg, next) \
    { \
        s32 depth; \
\
        readFogDepth(depth, reg); \
        if ((u32) depth > 0x1000) \
        { \
            goto next; \
        } \
        gte_lddp_r(depth); \
        gte_dpcs(); \
        gte_strgb(out); \
    }

#define setMiddles(m, a, b, c, d, field) \
    { \
        s32 v0 = (a)->field; \
        s32 v1 = (b)->field; \
        s32 v2 = (c)->field; \
        s32 v3 = (d)->field; \
\
        (m)->left.field = (u32) (v0 + v2) >> 1; \
        (m)->bottom.field = (u32) (v2 + v3) >> 1; \
        (m)->right.field = (u32) (v1 + v3) >> 1; \
        (m)->top.field = (u32) (v0 + v1) >> 1; \
        (m)->center.field = (u32) (v0 + v1 + v2 + v3) >> 2; \
    }

/* moves a point away from the centre, so that there are no holes between the pieces */
#define pushOut(point, center) \
    if ((center) < (point)) \
    { \
        (point)++; \
    } \
    else \
    { \
        (point)--; \
    }

#define pushOutAll(m, axis) \
    pushOut((m)->left.screen.axis, (m)->center.screen.axis); \
    pushOut((m)->bottom.screen.axis, (m)->center.screen.axis); \
    pushOut((m)->right.screen.axis, (m)->center.screen.axis); \
    pushOut((m)->top.screen.axis, (m)->center.screen.axis)

#define skipIfOff(axis, size, next) \
    { \
        s32 low = s->screen[0].axis; \
        s32 high = low; \
        s32 i; \
\
        for (i = 1; i < 4; i++) \
        { \
            s32 value = s->screen[i].axis; \
\
            if (value < low) \
            { \
                low = value; \
            } \
            if (high < value) \
            { \
                high = value; \
            } \
        } \
        if (high <= SCREEN_LOW(size) || low >= SCREEN_HIGH(size)) \
        { \
            goto next; \
        } \
    }

#ifdef PLATFORM_PC
/* tells the renderer which texels the whole face has (psxpc.h) */
#define keepImage(prim, corners, count) \
    { \
        s32 u0 = (corners)[0].u, v0 = (corners)[0].v, u1 = u0, v1 = v0, i; \
\
        for (i = 1; i < (count); i++) \
        { \
            u0 = (corners)[i].u < u0 ? (corners)[i].u : u0; \
            u1 = (corners)[i].u > u1 ? (corners)[i].u : u1; \
            v0 = (corners)[i].v < v0 ? (corners)[i].v : v0; \
            v1 = (corners)[i].v > v1 ? (corners)[i].v : v1; \
        } \
        (prim)->uv1 |= PSX_PIECE; \
        (prim)->uv2 = ((prim)->uv2 & 0xFFFF) | u0 << 16 | v0 << 24; \
        (prim)->uv3 = ((prim)->uv3 & 0xFFFF) | u1 << 16 | v1 << 24; \
    }

/* the points in the middle of a piece's sides are right on them, for stable geometry */
#define keepMiddles(m, a, b, c, d) \
    psx_exact_between(&(m)->left.screen, &(a)->screen, &(c)->screen); \
    psx_exact_between(&(m)->bottom.screen, &(c)->screen, &(d)->screen); \
    psx_exact_between(&(m)->right.screen, &(b)->screen, &(d)->screen); \
    psx_exact_between(&(m)->top.screen, &(a)->screen, &(b)->screen); \
    psx_exact_between(&(m)->center.screen, &(m)->left.screen, &(m)->right.screen);

#define keepTriMiddles(m, a, b, c) \
    psx_exact_between(&(m)->right.screen, &(a)->screen, &(c)->screen); \
    psx_exact_between(&(m)->top.screen, &(b)->screen, &(c)->screen); \
    psx_exact_between(&(m)->center.screen, &(a)->screen, &(b)->screen);

/* a corner's word was copied into a packet */
#define keepCorner(xy, corner) psx_exact_copy(&(xy), &(corner)->screen);
#else
#define keepImage(prim, corners, count)
#define keepMiddles(m, a, b, c, d)
#define keepTriMiddles(m, a, b, c)
#define keepCorner(xy, corner)
#endif

/* draws a tile that is near: splits it in four parts until they are small enough */
static __inline__ GroundQuad *drawNearTile(GroundWork *s, GroundQuad *prim)
{
    GroundCorner **piece = s->pieces[0];
    GroundMiddles *m = s->middles;
    s32 level = 0;
    s32 part;

    s->prim = prim;
    piece[0] = &s->corners[0];
    piece[1] = &s->corners[1];
    piece[2] = &s->corners[2];
    piece[3] = &s->corners[3];
split:
    setMiddles(m, piece[0], piece[1], piece[2], piece[3], x);
    setMiddles(m, piece[0], piece[1], piece[2], piece[3], y);
    setMiddles(m, piece[0], piece[1], piece[2], piece[3], z);
    gte_ldv0(&m->center.x);
    gte_ldv1(&m->top.x);
    gte_ldv2(&m->right.x);
    gte_rtpt();
    setMiddles(m, piece[0], piece[1], piece[2], piece[3], u);
    gte_stsxy3(&m->center.screen, &m->top.screen, &m->right.screen);
    checkCorner(m->center);
    checkCorner(m->top);
    checkCorner(m->right);
    gte_ldrgb(&s->color);
    fadeCorner(&m->center.color, 17);
    fadeCorner(&m->top.color, 18);
    fadeCorner(&m->right.color, 19);
    gte_ldv1(&m->bottom.x);
    gte_ldv2(&m->left.x);
    gte_rtpt();
    setMiddles(m, piece[0], piece[1], piece[2], piece[3], v);
    gte_stsxy1(&m->bottom.screen);
    gte_stsxy(&m->left.screen);
    checkCorner(m->bottom);
    checkCorner(m->left);
    gte_ldrgb(&s->color);
    fadeCorner(&m->bottom.color, 17);
    pushOutAll(m, vx);
    fadeCorner(&m->left.color, 18);
    pushOutAll(m, vy);
    keepMiddles(m, piece[0], piece[1], piece[2], piece[3])
    part = 3;
    do
    {
        while (part >= 0)
        {
            GroundCorner *a;
            GroundCorner *b;
            GroundCorner *c;
            GroundCorner *d;
            s32 area;
            s32 side;

            if (part == 0)
            {
                a = piece[0];
                b = &m->top;
                c = &m->left;
                d = &m->center;
            }
            else if (part == 1)
            {
                a = &m->top;
                b = piece[1];
                c = &m->center;
                d = &m->right;
            }
            else if (part == 2)
            {
                a = &m->bottom;
                b = piece[2];
                c = &m->center;
                d = &m->left;
            }
            else
            {
                a = piece[3];
                b = &m->bottom;
                c = &m->right;
                d = &m->center;
            }
            part--;
            if (a->outside & b->outside & c->outside & d->outside & 0x1F)
            {
                continue;
            }
            gte_ldsxy0m(&c->screen);
            gte_ldsxy1m(&a->screen);
            gte_ldsxy2m(&b->screen);
            prim = s->prim;
            gte_nclip();
            prim->uv0 = s->clut | *(u16 *) &a->u;
            prim->uv1 = s->tpage | *(u16 *) &b->u;
            gte_read(area, 24);
            gte_ldsxy1m(&d->screen);
            prim->uv2 = WORD(c->u);
            gte_nclip();
            prim->uv3 = WORD(d->u);
            prim->xy0 = WORD(a->screen);
            gte_read(side, 24);
            area -= side;
            gte_stsxy0(&prim->xy2);
            if (area < 0)
            {
                continue;
            }
            if (area >= s->maxArea && level < s->maxDepth)
            {
                s->parts[level++] = part;
                piece += 4;
                m++;
                piece[0] = a;
                piece[1] = b;
                piece[2] = c;
                piece[3] = d;
                goto split;
            }
            gte_stsxy1(&prim->xy3);
            gte_stsxy(&prim->xy1);
            prim->color0 = a->color;
            prim->color1 = b->color;
            prim->color2 = c->color;
            prim->color3 = d->color;
            keepCorner(prim->xy0, a)
            keepImage(prim, s->corners, 4)
            addPrimFast(D_8009C058 + 0x84, prim, 0xC);
            s->prim = prim + 1;
        }
        level--;
        part = s->parts[level];
        piece -= 4;
        m--;
    } while (level >= 0);
    return s->prim;
}

/* draws the ground around the camera */
void func_8004EEC0(s32 arg0, s32 clut, s32 tpage)
{
    GroundMap *map = (GroundMap *) arg0;
    GroundWork *s;
    GroundQuad *prim;
    s32 x;
    s32 z;

    if (D_800A7D18.unk4 < 0)
    {
        return;
    }
    s = GROUND_WORK;
    s->color = 0x3C808080;
    s->clut = clut << 0x10;
    s->tpage = tpage << 0x10;
    s->width = 0x140;
    s->height = 0xE0;
    s->maxArea = 0x800;
    s->maxDepth = 3;
    s->columns = map->columns;
    s->rows = map->rows;
    s->imageWidth = map->imageWidth;
    s->imageHeight = map->imageHeight;
    s->rowShift = map->rowShift;
    s->cells = map->cells;
    s->images = (s32 *) &map->cells[map->cellCount];
    func_8007897C(&s->center, 0x7000, D_800A7D18.unkC, D_800A7D18.unk10);
    s->center.x += D_800A7D18.unk0;
    s->center.y += D_800A7D18.unk4;
    s->center.z += D_800A7D18.unk8;
    s->origin.x = s->center.x & -GROUND_TILE;
    s->origin.y = 0;
    s->origin.z = s->center.z & -GROUND_TILE;
    s->lastU = map->imageWidth - 1;
    s->lastV = (map->imageHeight - 1) << 8;
    pushTranslateFar(&s->origin);
    s->shift = loadShiftedMatrix(D_8009C010);
    popMatrix();
    prim = (GroundQuad *) D_8009C08C;
    for (z = -0x8000; z < 0x7000; z += GROUND_TILE)
    {
        s32 row = (((s->origin.z + z) >> 12) & (s->columns - 1)) << s->rowShift;

        for (x = -0x8000; x < 0x7000; x += GROUND_TILE)
        {
            s32 image = s->images[s->cells[row + (((s->origin.x + x) >> 12) & (s->columns - 1))]];
            s32 u = image & 0xFF;
            s32 v = image & 0xFF00;
            s32 right = x + GROUND_TILE;
            s32 bottom = z + GROUND_TILE;
            s32 isNear = 0;
            s32 flag;
            s32 area;
            s32 side;

            gte_ldvxy0r(x);
            gte_ldvz0r(z);
            gte_ldVXY1(right);
            gte_ldVZ1(z);
            gte_ldVXY2(x);
            gte_ldVZ2(bottom);
            gte_rtpt();
            prim->uv0 = s->clut | u | v;
            prim->uv1 = s->tpage | (u + s->lastU) | v;
            gte_readflag(flag);
            if (flag & GTE_DEPTH_OVERFLOW)
            {
                isNear = -1;
            }
            gte_stsxy0(&s->corners[0].screen);
            gte_stsxy3c(s->screen);
            gte_nclip();
            gte_ldvxy0r(right);
            gte_ldvz0r(bottom);
            gte_read(area, 24);
            gte_rtps();
            prim->uv2 = u | (v + s->lastV);
            prim->uv3 = (u + s->lastU) | (v + s->lastV);
            gte_readflag(flag);
            if (flag & GTE_DEPTH_OVERFLOW)
            {
                isNear = -1;
            }
            gte_stsxy(&s->screen[3]);
            gte_nclip();
            gte_read(side, 24);
            area -= side;
            if (s->maxArea < area || isNear < 0)
            {
                gte_ldrgb(&s->color);
                fadeCornerOr(&s->corners[0].color, 16, next);
                fadeCornerOr(&s->corners[1].color, 17, next);
                fadeCornerOr(&s->corners[2].color, 18, next);
                fadeCornerOr(&s->corners[3].color, 19, next);
                WORD(s->corners[0].u) = prim->uv0;
                WORD(s->corners[1].u) = prim->uv1;
                WORD(s->corners[2].u) = prim->uv2;
                WORD(s->corners[3].u) = prim->uv3;
                WORD(s->corners[0].x) = x;
                WORD(s->corners[0].z) = z;
                gte_stv0(&s->corners[3].x);
                gte_stv1(&s->corners[1].x);
                gte_stv2(&s->corners[2].x);
                gte_stsxy3(&s->corners[1].screen, &s->corners[2].screen, &s->corners[3].screen);
                checkCorner(s->corners[0]);
                checkCorner(s->corners[1]);
                checkCorner(s->corners[2]);
                checkCorner(s->corners[3]);
                s->x = x;
                s->z = z;
                prim = drawNearTile(s, prim);
            }
            else
            {
                skipIfOff(vx, s->width, next);
                skipIfOff(vy, s->height, next);
                gte_ldrgb(&s->color);
                fadeCornerOr(&prim->color0, 16, next);
                prim->xy0 = WORD(s->screen[0]);
                fadeCornerOr(&prim->color1, 17, next);
                prim->xy1 = WORD(s->screen[1]);
                fadeCornerOr(&prim->color2, 18, next);
                prim->xy2 = WORD(s->screen[2]);
                fadeCornerOr(&prim->color3, 19, next);
                prim->xy3 = WORD(s->screen[3]);
                addPrimFast(D_8009C058 + 0x84, prim, 0xC);
                prim++;
            }
        next:;
        }
    }
    D_8009C08C = (u8 *) prim;
}
#else
INCLUDE_ASM("asm/nonmatchings/main/trail", func_8004EEC0);
#endif

#ifdef NON_MATCHING
/* Equivalent, but not matching: the position is copied in another order, registers differ */
static __inline__ s32 centerRandom(u32 value, s32 size)
{
    s32 range = size * 2;

    return ((s32) (value * range) >> 16) - size;
}

void func_80050244(void *arg0, Vec3 *pos, Vec3 *dir, BoltConfig *config)
{
    Bolt *bolt = func_8007A198(arg0, sizeof(Bolt), func_80050A4C, func_80050918, 0);
    s32 x, y, z;
    s32 i;

    bolt->pos.x = pos->x;
    bolt->pos.y = pos->y;
    bolt->pos.z = pos->z;
    x = dir->x >> 3;
    y = dir->y >> 3;
    z = dir->z >> 3;
    *(s32 *) &bolt->points[0].x = 0;
    *(s32 *) &bolt->points[0].z = 0;
    for (i = 1; i < 8; i++)
    {
        bolt->points[i].x = x * i + centerRandom(nextRandom() >> 16, config->spread);
        bolt->points[i].y = y * i + centerRandom(nextRandom() >> 16, config->spread);
        bolt->points[i].z = z * i + centerRandom(nextRandom() >> 16, config->spread);
    }
    *(s32 *) &bolt->end.x = dir->y << 16 | (dir->x & 0xFFFF);
    bolt->end.z = dir->z;
    bolt->color = config->color;
    bolt->fade = 0;
    bolt->fadeSpeed = config->fadeSpeed;
    bolt->moved = 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/main/trail", func_80050244);
#endif

static __inline__ s32 toShapeDepth(s32 z)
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

static __inline__ void loadMatrixShifted(Matrix *m, s32 shift)
{
    gte_ldcontrol(((((s16 *) m)[1] >> shift) << 0x10) | ((((s16 *) m)[0] >> shift) & 0xFFFF), 0);
    gte_ldcontrol(((((s16 *) m)[3] >> shift) << 0x10) | ((((s16 *) m)[2] >> shift) & 0xFFFF), 1);
    gte_ldcontrol(((((s16 *) m)[5] >> shift) << 0x10) | ((((s16 *) m)[4] >> shift) & 0xFFFF), 2);
    gte_ldcontrol(((((s16 *) m)[7] >> shift) << 0x10) | ((((s16 *) m)[6] >> shift) & 0xFFFF), 3);
    gte_ldcontrol(((s16 *) m)[8] >> shift, 4);
    gte_ldcontrol(m->t[0] >> shift, 5);
    NOTE_SHIFT(shift)
    gte_ldcontrol(m->t[1] >> shift, 6);
    gte_ldcontrol(m->t[2] >> shift, 7);
}

static __inline__ s32 loadShiftedMatrixAt(Matrix *m, s32 z)
{
    s32 shift = getShiftFor(z);

    loadMatrixShifted(m, shift);
    return shift;
}

s32 func_80050448(SpriteShape *shape)
{
    s32 z;

    pushTranslateFar(&shape->pos);
    z = D_8009C010->t[2];
    if (z < D_8009C084 / 2)
    {
        popMatrix();
        return 0;
    }
    loadShiftedMatrixAt(D_8009C010, z);
    popMatrix();
    gte_ldv0(&shape->corners[0]);
    gte_ldv1(&shape->corners[1]);
    gte_ldv2(&shape->corners[2]);
    gte_rtpt();
    shape->depth = toShapeDepth(z);
    gte_stsxy0(&shape->screen[0]);
    gte_stsxy1(&shape->screen[1]);
    gte_stsxy(&shape->screen[2]);
    gte_ldv0(&shape->corners[3]);
    gte_ldv1(&shape->corners[4]);
    gte_ldv2(&shape->corners[5]);
    gte_rtpt();
    gte_stsxy0(&shape->screen[3]);
    gte_stsxy1(&shape->screen[4]);
    gte_stsxy(&shape->screen[5]);
    gte_ldv0(&shape->corners[6]);
    gte_ldv1(&shape->corners[7]);
    gte_ldv2(&shape->corners[8]);
    gte_rtpt();
    gte_stsxy0(&shape->screen[6]);
    gte_stsxy1(&shape->screen[7]);
    gte_stsxy(&shape->screen[8]);
    return 1;
}

#define copyWords4(to, from, i) \
    a = (from)[i]; \
    b = (from)[i + 1]; \
    c = (from)[i + 2]; \
    d = (from)[i + 3]; \
    (to)[i] = a; \
    (to)[i + 1] = b; \
    (to)[i + 2] = c; \
    (to)[i + 3] = d

void func_80050918(Obj_80050918 *arg0)
{
    LinePacket *line;
    u8 *ot;

    arg0->fade += arg0->fadeSpeed;
    if (arg0->fade >= 0x1000)
    {
        TASK(arg0)->update = 0;
        return;
    }
    if (arg0->moved != 0)
    {
        if (func_80050448((SpriteShape *) arg0) == 0)
        {
            TASK(arg0)->update = 0;
            return;
        }
        arg0->moved = 0;
    }
    line = (LinePacket *) D_8009C08C;
    gte_ldrgb(&arg0->color);
    gte_lddpm(&arg0->fade);
    gte_dpcs();
    line->tpage = 0xE1000220;
    line->end = 0x55555555;
    gte_strgb(&line->color);
    {
        s32 a, b, c, d;

        copyWords4(line->points.points, arg0->points.points, 0);
        copyWords4(line->points.points, arg0->points.points, 4);
    }
    *(s32 *) &line->last = *(s32 *) &arg0->last;
    ot = D_8009C058 + (arg0->depth * 4 + 0x90);
    addPrimFast(ot, line, 12);
    D_8009C08C = (u8 *) (line + 1);
}

void func_80050A4C(void)
{
}

static __inline__ s32 randomBelow(s32 range)
{
    return (s32) ((nextRandom() >> 16) * range) >> 16;
}

static __inline__ s32 randomAround(s32 size)
{
    return randomBelow(size * 2) - size;
}

#ifdef NON_MATCHING
/* Equivalent, but not matching: the size is in another register */
static __inline__ void placePoint(CloudPoint *point, s32 x, s32 y, s32 z)
{
    point->x = x;
    point->y = y;
    point->z = z;
}

void func_80050A54(void *arg0, void *arg1, CloudConfig *config)
{
    Cloud *cloud = func_8007A198(arg0, sizeof(Cloud), func_80050BC4, func_80050D44, 0);
    s32 i;

    cloud->unk404 = config->unk0;
    cloud->time = config->time;
    cloud->shift = config->shift;
    cloud->size = config->size;
    for (i = 63; i >= 0; i--)
    {
        s32 size = cloud->size;
        s32 x = randomAround(size);
        s32 y = randomAround(size);
        s32 z = randomAround(size);

        cloud->points[i].x = x;
        cloud->points[i].y = y;
        cloud->points[i].z = z;
        cloud->points[i].unk8 = 0;
        cloud->points[i].unkC = 1;
    }
    cloud->unk400 = arg1;
    cloud->unk414 = 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/main/trail", func_80050A54);
#endif

void func_80050BC4(Cloud *arg0)
{
    s32 i;

    for (i = 0; i < 64; i++)
    {
        CloudPoint *point = &arg0->points[i];
        s32 shift = arg0->shift;
        s32 size = arg0->size;
        s32 x = point->x >> shift;
        s32 y = point->y >> shift;
        s32 z = point->z >> shift;

        if (x < 13 && y < 13 && z < 13)
        {
            point->x = randomAround(size);
            point->y = randomAround(size);
            point->z = randomAround(size);
            point->unkC = 1;
        }
        else
        {
            point->x -= x;
            point->y -= y;
            point->z -= z;
        }
    }
    if (--arg0->time < 0)
    {
        TASK(arg0)->update = 0;
    }
}

void func_80050D44(Cloud *cloud)
{
    Vec3 *pos;
    CloudPoint *point;
    u8 *next;
    s32 color;
    s32 tpage;
    s32 shift;
    s32 i;

    pos = cloud->unk400;
    pushTranslateFar(pos);
    if (isFarOutOfView(cloud->size))
    {
        cloud->unk414 = 1;
        popMatrix();
        return;
    }
    shift = loadShiftedMatrix(D_8009C010);
    popMatrix();
    i = 0;
    tpage = 0xE1000220;
    point = cloud->points;
    next = D_8009C08C;
    color = cloud->unk404;
loop:
{
    StreakPacket *line = (StreakPacket *) next;
    s32 restart = cloud->unk414;
    s32 screen;
    s32 last;
    s32 far;
    s32 z;

    gte_ldv0(point);
    gte_nop();
    gte_rtps_b();
    line->color = color;
    last = 0x52000000;
    line->code = last;
    last = point->unk8;
    gte_read(screen, 14);
    line->from = screen;
    if (restart != 0 || point->unkC != 0)
    {
        point->unkC = 0;
        line->to = screen;
    }
    else
    {
        line->to = last;
    }
    point->unk8 = screen;
    gte_read(far, 19);
    z = far << shift;
    line->tpage = tpage;
    toLineDepth(z);
    next = D_8009C058;
    next += z * 4 + 0x90;
    addPrimFast(next, line, 5);
    next = (u8 *) (line + 1);
    i++;
    point++;
    if (i < 64)
    {
        goto loop;
    }
}
    D_8009C08C = next;
    cloud->unk414 = 0;
}

#ifdef NON_MATCHING
/* Equivalent, but not matching: registers differ and the loops are laid out in another way */
#define SPLIT ((SplitScratch *) PSX_SPAD(0x1F800000))

#define SPLIT_AREA (((Vec3 *) PSX_SPAD(0x1F80007C))->x)

#define SPLIT_LEVELS (((Vec3 *) PSX_SPAD(0x1F800080))->x)

#define SPLIT_WIDTH 0x400

#define SPLIT_HEIGHT 0x200

/* as skipFaceOff3; the sign of the flag tells that the face has to be split */
#define skipFaceOffOr3(next, axis, size, large) \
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
        flag |= (large) - (max - min); \
    }

#define skipFaceOffOr4(next, axis, size, large) \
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
        flag |= (large) - (max - min); \
    }

/* the sides of a triangle: center is between a and b, top between b and c, right between a and c */
#define setTriMiddles(m, a, b, c, field) \
    { \
        s32 v0 = (a)->field; \
        s32 v1 = (b)->field; \
        s32 v2 = (c)->field; \
\
        (m)->right.field = (u32) (v0 + v2) >> 1; \
        (m)->top.field = (u32) (v2 + v1) >> 1; \
        (m)->center.field = (u32) (v1 + v0) >> 1; \
    }

/* the furthest depth of a triangle */
#define getFarDepth() \
    { \
        gte_read(far, 17); \
        gte_read(z1, 18); \
        gte_read(z2, 19); \
        if (far < z1) \
        { \
            far = z1; \
        } \
        if (far < z2) \
        { \
            far = z2; \
        } \
    }

/* leaves out a triangle that is too close or seen from behind; some have two sides */
#define testSplitTriangle(next, flags) \
    { \
        gte_readflag(flag); \
        getFarDepth(); \
        skipIf(next, flag &GTE_DEPTH_OVERFLOW); \
        gte_nclip_b(); \
        gte_read(side, 24); \
        if (side <= 0 && !((flags) & 2)) \
        { \
            goto next; \
        } \
    }

/* the same for a quad, whose first three corners are known */
#define testSplitQuad(next, flags) \
    { \
        gte_read(side, 24); \
        gte_readflag(flag); \
        getFarDepth(); \
        skipIf(next, flag &GTE_DEPTH_OVERFLOW); \
        gte_rtps_b(); \
        gte_readflag(flag2); \
        flag |= flag2; \
        skipIf(next, flag &GTE_DEPTH_OVERFLOW); \
        gte_stsxy(&s->xy[3]); \
        gte_read(z1, 19); \
        gte_nclip_b(); \
        if (far < z1) \
        { \
            far = z1; \
        } \
        gte_read(side2, 24); \
        side -= side2; \
        if (side <= 0 && !((flags) & 2)) \
        { \
            goto next; \
        } \
    }

/* fades the colour of a face into the distance */
#define fadeFace(next) \
    { \
        s32 fog = far >> s->fogShift; \
\
        if (fog >= 0x1000) \
        { \
            goto next; \
        } \
        gte_lddp(fog); \
        gte_ldrgb(&face->color); \
        gte_dpcs(); \
    }

/* the parts of an image that a piece has */
#define setPieceImage(prim, a, b, c, d) \
    { \
        prim->uv0 = s->clut | *(u16 *) &(a)->u; \
        prim->uv1 = s->tpage | *(u16 *) &(b)->u; \
        prim->uv2 = WORD((c)->u); \
        prim->uv3 = WORD((d)->u); \
    }

/* splits a triangle in four until the pieces are small enough */
static __inline__ MeshFT4Packet *splitTriangle(void)
{
    SplitScratch *s = SPLIT;
    PieceCorner **piece = s->pieces[0];
    PieceMiddles *m = s->middles;
    s32 level = 0;
    s32 part;

    piece[0] = &s->corners[0];
    piece[1] = &s->corners[1];
    piece[2] = &s->corners[2];
split:
    setTriMiddles(m, piece[0], piece[1], piece[2], x);
    setTriMiddles(m, piece[0], piece[1], piece[2], y);
    setTriMiddles(m, piece[0], piece[1], piece[2], z);
    gte_ldv0(&m->center.x);
    gte_ldv1(&m->top.x);
    gte_ldv2(&m->right.x);
    setTriMiddles(m, piece[0], piece[1], piece[2], u);
    gte_rtpt();
    setTriMiddles(m, piece[0], piece[1], piece[2], v);
    gte_stsxy3(&m->center.screen, &m->top.screen, &m->right.screen);
    checkCorner(m->center);
    checkCorner(m->top);
    checkCorner(m->right);
    keepTriMiddles(m, piece[0], piece[1], piece[2])
    part = 3;
    do
    {
        while (part >= 0)
        {
            PieceCorner *a;
            PieceCorner *b;
            PieceCorner *c;
            PieceCorner *d;
            MeshFT4Packet *prim;
            s32 area;

            if (part == 0)
            {
                a = &m->center;
                b = &m->top;
                c = &m->right;
                d = piece[2];
            }
            else if (part == 1)
            {
                a = &m->right;
                b = piece[0];
                c = &m->center;
                d = piece[1];
            }
            else if (part == 2)
            {
                a = &m->center;
                b = piece[1];
                c = &m->top;
                d = piece[2];
            }
            else
            {
                a = &m->top;
                b = piece[2];
                c = &m->right;
                d = piece[0];
            }
            part--;
            if (a->outside & b->outside & c->outside & d->outside & 0x1F)
            {
                continue;
            }
            gte_ldsxy0m(&a->screen);
            gte_ldsxy1m(&b->screen);
            gte_ldsxy2m(&c->screen);
            prim = s->prim;
            gte_nclip();
            prim->color = s->color;
            setPieceImage(prim, a, b, c, d);
            prim->xy0 = WORD(a->screen);
            gte_read(area, 24);
            gte_stsxy0(&prim->xy0);
            if (area <= 0)
            {
                continue;
            }
            if (area >= s->maxArea && level < s->maxLevel)
            {
                s->parts[level++] = part;
                piece += 4;
                m++;
                piece[0] = a;
                piece[1] = b;
                piece[2] = c;
                goto split;
            }
            gte_stsxy1(&prim->xy1);
            gte_stsxy(&prim->xy2);
            prim->xy3 = WORD(d->screen);
            keepCorner(prim->xy0, a)
            keepCorner(prim->xy3, d)
            keepImage(prim, s->corners, 3)
            addFace(prim, s->depth, 9);
            s->prim = prim;
        }
        level--;
        part = s->parts[level];
        piece -= 4;
        m--;
    } while (level >= 0);
    return s->prim;
}

/* splits a quad in four until the pieces are small enough */
static __inline__ MeshFT4Packet *splitQuad(void)
{
    SplitScratch *s = SPLIT;
    PieceCorner **piece = s->pieces[0];
    PieceMiddles *m = s->middles;
    s32 level = 0;
    s32 part;

    piece[0] = &s->corners[0];
    piece[1] = &s->corners[1];
    piece[2] = &s->corners[2];
    piece[3] = &s->corners[3];
split:
    setMiddles(m, piece[0], piece[1], piece[2], piece[3], x);
    setMiddles(m, piece[0], piece[1], piece[2], piece[3], y);
    setMiddles(m, piece[0], piece[1], piece[2], piece[3], z);
    gte_ldv0(&m->center.x);
    gte_ldv1(&m->top.x);
    gte_ldv2(&m->right.x);
    gte_rtpt();
    setMiddles(m, piece[0], piece[1], piece[2], piece[3], u);
    gte_stsxy3(&m->center.screen, &m->top.screen, &m->right.screen);
    checkCorner(m->center);
    checkCorner(m->top);
    checkCorner(m->right);
    gte_ldv1(&m->bottom.x);
    gte_ldv2(&m->left.x);
    gte_rtpt();
    setMiddles(m, piece[0], piece[1], piece[2], piece[3], v);
    gte_stsxy1(&m->bottom.screen);
    gte_stsxy(&m->left.screen);
    checkCorner(m->bottom);
    checkCorner(m->left);
    pushOutAll(m, vx);
    pushOutAll(m, vy);
    keepMiddles(m, piece[0], piece[1], piece[2], piece[3])
    part = 3;
    do
    {
        while (part >= 0)
        {
            PieceCorner *a;
            PieceCorner *b;
            PieceCorner *c;
            PieceCorner *d;
            MeshFT4Packet *prim;
            s32 area;
            s32 side;

            if (part == 0)
            {
                a = piece[0];
                b = &m->top;
                c = &m->left;
                d = &m->center;
            }
            else if (part == 1)
            {
                a = &m->top;
                b = piece[1];
                c = &m->center;
                d = &m->right;
            }
            else if (part == 2)
            {
                a = &m->bottom;
                b = piece[2];
                c = &m->center;
                d = &m->left;
            }
            else
            {
                a = piece[3];
                b = &m->bottom;
                c = &m->right;
                d = &m->center;
            }
            part--;
            if (a->outside & b->outside & c->outside & d->outside & 0x1F)
            {
                continue;
            }
            gte_ldsxy0m(&c->screen);
            gte_ldsxy1m(&a->screen);
            gte_ldsxy2m(&b->screen);
            prim = s->prim;
            gte_nclip();
            prim->color = s->color;
            gte_read(area, 24);
            gte_ldsxy1m(&d->screen);
            setPieceImage(prim, a, b, c, d);
            gte_nclip();
            prim->xy0 = WORD(a->screen);
            gte_read(side, 24);
            area -= side;
            gte_stsxy0(&prim->xy2);
            if (area < 0)
            {
                continue;
            }
            if (area >= s->maxArea && level < s->maxLevel)
            {
                s->parts[level++] = part;
                piece += 4;
                m++;
                piece[0] = a;
                piece[1] = b;
                piece[2] = c;
                piece[3] = d;
                goto split;
            }
            gte_stsxy1(&prim->xy3);
            gte_stsxy(&prim->xy1);
            keepCorner(prim->xy0, a)
            keepImage(prim, s->corners, 4)
            addFace(prim, s->depth, 9);
            s->prim = prim;
        }
        level--;
        part = s->parts[level];
        piece -= 4;
        m--;
    } while (level >= 0);
    return s->prim;
}

/* draws the faces of a part of a model that is near: splits the ones with an image that are large */
void func_800512B4(void *arg0)
{
    MeshPart *part = arg0;
    void *faces;
    s32 counts;
    s32 uvCounts;

    PART_POINTS = part->points;
    PART_SHIFT = loadShiftedMatrix(D_8009C010);
    PART_WIDTH = 0x140;
    PART_HEIGHT = 0xE0;
    SPLIT_LEVELS = 3;
    SPLIT_AREA = 0x800;
    MESH_FOG_SHIFT = D_8009C068;
    counts = part->flatCounts;
    uvCounts = part->flatUvCounts;
    faces = part->faces;
    if (counts != 0 || uvCounts != 0)
    {
        s32 *all = &PART_COUNTS;

        *all = counts;
        MESH_UV_COUNTS = uvCounts;
        {
            MeshF3 *face = faces;
            MeshF3Packet *prim = (MeshF3Packet *) D_8009C08C;
            s32 count = *(u16 *) all;
            SplitScratch *s = SPLIT;

            for (; count != 0; face++)
            {
                u32 corners = face->corners;
                SVECTOR *points = s->points;
                s32 flag, side;
                s32 far, z1, z2;

                loadCorners(points, corners);
                gte_rtpt_b();
                count--;
                prim->color = face->color;
                testSplitTriangle(next1, corners >> 24);
                gte_stsxy3c(s->xy);
                skipFaceOff3(next1, vx, s->width);
                skipFaceOff3(next1, vy, s->height);
                far <<= s->shift;
                fadeFace(next1);
                copyWords3(prim->xy0, prim->xy1, prim->xy2, WORD(s->xy[0]), WORD(s->xy[1]), WORD(s->xy[2]));
                gte_strgb(&prim->color);
                addFace(prim, far, 4);
            next1:;
            }
            D_8009C08C = (u8 *) prim;
            faces = face;
        }
        {
            MeshF4 *face = faces;
            MeshF4Packet *prim = (MeshF4Packet *) D_8009C08C;
            s32 count = *(u16 *) PSX_SPAD(0x1F80000A);
            SplitScratch *s = SPLIT;

            for (; count != 0; face++)
            {
                u32 corners = face->corners;
                SVECTOR *last = PART_FOURTH;
                SVECTOR *points = s->points;
                s32 flag, side;
                s32 far, z1, z2;
                s32 flag2, side2;

                loadCorners4(s, points, corners);
                gte_rtpt_b();
                count--;
                prim->color = face->color;
                gte_nclip_b();
                gte_ldv0(last);
                gte_stsxy3c(s->xy);
                testSplitQuad(next2, face->flags);
                skipFaceOff4(next2, vx, s->width);
                skipFaceOff4(next2, vy, s->height);
                far <<= s->shift;
                fadeFace(next2);
                copyQuadWords(prim->xy0, prim->xy1, prim->xy2, prim->xy3, WORD(s->xy[0]), WORD(s->xy[1]),
                              WORD(s->xy[2]), WORD(s->xy[3]));
                gte_strgb(&prim->color);
                addFace(prim, far, 5);
            next2:;
            }
            D_8009C08C = (u8 *) prim;
            faces = face;
        }
        {
            MeshFT3 *face = faces;
            MeshFT3Packet *prim = (MeshFT3Packet *) D_8009C08C;
            s32 count = *(u16 *) PSX_SPAD(0x1F80000C);
            SplitScratch *s = SPLIT;

            for (; count != 0; face++)
            {
                u32 corners = face->corners;
                SVECTOR *points = s->points;
                s32 flag, side;
                s32 far, z1, z2;

                loadCorners(points, corners);
                gte_rtpt_b();
                count--;
                copyWords3(prim->uv0, prim->uv1, prim->uv2, face->uv[0], face->uv[1], face->uv[2]);
                testSplitTriangle(next3, corners >> 24);
                if (side >= 0x800)
                {
                    flag = -1;
                }
                gte_stsxy3c(s->xy);
                skipFaceOffOr3(next3, vx, s->width, SPLIT_WIDTH);
                skipFaceOffOr3(next3, vy, s->height, SPLIT_HEIGHT);
                far <<= s->shift;
                s->depth = far;
                fadeFace(next3);
                prim->color = face->color;
                copyWords3(prim->xy0, prim->xy1, prim->xy2, WORD(s->xy[0]), WORD(s->xy[1]), WORD(s->xy[2]));
                gte_strgb(&s->color);
                if (flag < 0)
                {
                    ((u8 *) &s->color)[3] = 0x2C;
                    s->prim = (MeshFT4Packet *) prim;
                    s->clut = face->uv[0] & 0xFFFF0000;
                    s->tpage = face->uv[1] & 0xFFFF0000;
                    WORD(s->corners[0].u) = face->uv[0];
                    WORD(s->corners[1].u) = face->uv[1];
                    WORD(s->corners[2].u) = face->uv[2];
                    gte_stv0(&s->corners[0].x);
                    gte_stv1(&s->corners[1].x);
                    gte_stv2(&s->corners[2].x);
                    gte_stsxy3(&s->corners[0].screen, &s->corners[1].screen, &s->corners[2].screen);
                    checkCorner(s->corners[0]);
                    checkCorner(s->corners[1]);
                    checkCorner(s->corners[2]);
                    s->face = face;
                    s->count = count;
                    prim = (MeshFT3Packet *) splitTriangle();
                    s = SPLIT;
                    face = s->face;
                    count = s->count;
                }
                else
                {
                    prim->color = s->color;
                    addFace(prim, s->depth, 7);
                }
            next3:;
            }
            D_8009C08C = (u8 *) prim;
            faces = face;
        }
        {
            MeshFT4 *face = faces;
            MeshFT4Packet *prim = (MeshFT4Packet *) D_8009C08C;
            s32 count = *(u16 *) PSX_SPAD(0x1F80000E);
            SplitScratch *s = SPLIT;

            for (; count != 0; face++)
            {
                u32 corners = face->corners;
                SVECTOR *last = PART_FOURTH;
                SVECTOR *points = s->points;
                s32 flag, side;
                s32 far, z1, z2;
                s32 flag2, side2;

                loadCorners4(s, points, corners);
                gte_stv0(&s->corners[0].x);
                gte_rtpt_b();
                count--;
                copyWords3(prim->uv0, prim->uv1, prim->uv2, face->uv[0], face->uv[1], face->uv[2]);
                gte_nclip_b();
                gte_ldv0(last);
                prim->uv3 = face->uv[3];
                gte_stsxy3c(s->xy);
                gte_stsxy0(&s->corners[0].screen);
                testSplitQuad(next4, face->uv[2] >> 24);
                if (side >= 0x800)
                {
                    flag = -1;
                }
                skipFaceOffOr4(next4, vx, s->width, SPLIT_WIDTH);
                skipFaceOffOr4(next4, vy, s->height, SPLIT_HEIGHT);
                far <<= s->shift;
                s->depth = far;
                fadeFace(next4);
                gte_strgb(&s->color);
                if (flag < 0)
                {
                    s->prim = (MeshFT4Packet *) prim;
                    s->clut = face->uv[0] & 0xFFFF0000;
                    s->tpage = face->uv[1] & 0xFFFF0000;
                    WORD(s->corners[0].u) = face->uv[0];
                    WORD(s->corners[1].u) = face->uv[1];
                    WORD(s->corners[2].u) = face->uv[2];
                    WORD(s->corners[3].u) = face->uv[3];
                    gte_stv0(&s->corners[3].x);
                    gte_stv1(&s->corners[1].x);
                    gte_stv2(&s->corners[2].x);
                    gte_stsxy3(&s->corners[1].screen, &s->corners[2].screen, &s->corners[3].screen);
                    checkCorner(s->corners[0]);
                    checkCorner(s->corners[1]);
                    checkCorner(s->corners[2]);
                    checkCorner(s->corners[3]);
                    s->face = face;
                    s->count = count;
                    prim = (MeshFT4Packet *) splitQuad();
                    s = SPLIT;
                    face = s->face;
                    count = s->count;
                }
                else
                {
                    prim->color = s->color;
                    copyQuadWords(prim->xy0, prim->xy1, prim->xy2, prim->xy3, WORD(s->xy[0]), WORD(s->xy[1]),
                                  WORD(s->xy[2]), WORD(s->xy[3]));
                    addFace(prim, s->depth, 9);
                }
            next4:;
            }
            D_8009C08C = (u8 *) prim;
            faces = face;
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/main/trail", func_800512B4);
#endif

void func_800530A8(void *arg0, s32 arg1, s32 arg2, s32 arg3)
{
    Obj_800530A8 *obj = func_8007A198(arg0, 0x14, func_80053184, func_8005318C, 0);

    obj->unk0 = arg1;
    obj->unk4 = arg2;
    obj->unk8 = arg3;
    func_8007A030(&obj->vector, 0x4000, ((nextRandom() >> 16) << 15) + 0xC0000000,
                  (nextRandom() >> 16) << 16);
}

void func_80053184(void)
{
}

void func_8005318C(Obj_8005318C *arg0)
{
    SVec4 dir;

    func_80079F98(&dir, &arg0->unkC, arg0->unk8);
    func_80058558(arg0->unk0, arg0->unk4, &dir, 0x4000100);
}
