#include "common.h"
#include "beam.h"
#include "math.h"
#include "helpers.h"
#include "debug.h"
#include "debug_matrix.h"

const s32 D_80013B28[4] = { 0x3DB5F0D0, 0x003BF0DF, 65488, 65503 };

const s32 D_80013B38[4] = { 0x3DB5E0E0, 0x003BE0FF, 65504, 65535 };

const char D_80013B48[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80013B58[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80013B6C[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80013B84[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80013B98[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80013BAC[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

char D_8009BC98[] = "(%4d)\n";

#ifndef PLATFORM_PC
#define gte_stSZ3(r0) __asm__ volatile("swc2 $19, 0(%0)" : : "r"(r0) : "memory")
#endif
#define LASER_OFFSET_XY WORD(((SVECTOR *) PSX_SPAD(0x1F800040))->vx)
#define LASER_OFFSET_Z (((SVec4 *) PSX_SPAD(0x1F800044))->x)
#define LASER_COLOR (((Vec3 *) PSX_SPAD(0x1F80004C))->x)

static __inline__ void ldControl27(s32 *p)
{
    gte_ldcontrol(*p, 27);
}

/* a textured beam between two points */
void func_800493BC(Vec3 *from, Vec3 *to, s32 radius, s32 color)
{
    LaserScratch *s;
    POLY_FT4 *prim;
    s32 dx;
    s32 dy;
    s32 angle;
    s32 z;
    s32 depth;
    s32 w0;
    s32 w1;
    s32 w2;
    s32 w3;

    LASER_OFFSET_XY = ((to->y - from->y) << 16) | ((to->x - from->x) & 0xFFFF);
    LASER_OFFSET_Z = to->z - from->z;
    LASER_COLOR = color;
    s = (LaserScratch *) PSX_SPAD(0x1F800000);
    pushTranslateFar(from);
    s->z = D_8009C010->t[2];
    if (s->z < D_8009C084 >> 1)
    {
        popMatrix();
        return;
    }
    s->shift = loadShiftedMatrix(D_8009C010);
    popMatrix();
    if (s->z < 0x1000)
    {
        s->texture = D_80013B38;
    }
    else
    {
        s->texture = D_80013B28;
    }
    prim = (POLY_FT4 *) D_8009C08C;
    s->radius = radius >> (s->shift + 4);
    ldControl27(&s->radius);
    gte_ldv0(&s->offset);
    w0 = s->color;
    gte_nop();
    gte_rtps_b();
    w1 = s->texture[0];
    w2 = s->texture[1];
    WORD(prim->r0) = w0;
    WORD(prim->u0) = w1;
    WORD(prim->u1) = w2;
    gte_stsxy(&s->end);
    gte_stSZ3(&s->depth);
    gte_stIR0(&s->endRadius);
    ldControl27(&s->radius);
    gte_ldVXY0(0);
    gte_ldVZ0(0);
    w0 = s->texture[2];
    gte_nop();
    gte_rtps_b();
    w1 = s->texture[3];
    WORD(prim->u2) = w0;
    WORD(prim->u3) = w1;
    gte_stsxy(&s->start);
    gte_stIR0(&s->startRadius);
    dx = subtract(&s->end.vx, &s->start.vx);
    dy = subtract(&s->end.vy, &s->start.vy);
    if (dx > 0x400 || dy > 0x200)
    {
        return;
    }
    angle = func_8007A858(dy, dx);
    sinCos(&s->leftSine, &s->leftCosine, angle + 0x20000000);
    sinCos(&s->rightSine, &s->rightCosine, angle - 0x20000000);
    getSides(s->corners[0], s->corners[1], &s->start.vx, &s->start.vy, s->startRadius, s->leftSine,
             s->leftCosine, s->rightSine, s->rightCosine);
    getSides(s->corners[2], s->corners[3], &s->end.vx, &s->end.vy, s->endRadius, s->rightSine, s->rightCosine,
             s->leftSine, s->leftCosine);
    rejectOffScreen(s->corners, 0x140, 0xE0, return) w0 = WORD(s->corners[0]);
    w1 = WORD(s->corners[1]);
    w2 = WORD(s->corners[2]);
    w3 = WORD(s->corners[3]);
    WORD(prim->x0) = w0;
    WORD(prim->x1) = w1;
    WORD(prim->x2) = w2;
    WORD(prim->x3) = w3;
    z = (s->z + (s->depth << s->shift)) / 2;
    depth = toDepth(z);
    {
        u8 *ot = D_8009C058;

        ot += depth * 4 + 0x90;
        addPrimFast(ot, prim, 9);
    }
    D_8009C08C = (u8 *) (prim + 1);
}

/* gives a matrix to the GTE, shifted right so that the translation fits */
static __inline__ void loadShifted(Matrix *m)
{
    s32 far = m->t[2];
    s32 zeros;
    s32 shift;

    gte_ldlzc(far);
    gte_nop();
    gte_nop();
    gte_read(zeros, 31);
    shift = getFarShift(zeros);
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

static __inline__ void rotateSpritePos(s32 shift)
{
    ((SVECTOR *) PSX_SPAD(0x1F80036C))->vx = SPRITE_REL_X >> shift;
    ((SVECTOR *) PSX_SPAD(0x1F80036C))->vy = SPRITE_REL_Y >> shift;
    ((SVECTOR *) PSX_SPAD(0x1F80036C))->vz = SPRITE_REL_Z >> shift;
    gte_SetRotMatrix(D_8009C010);
    gte_ldv0(PSX_SPAD(0x1F80036C));
    gte_rtv0();
}

void func_80049D14(FlatSprite *sprite, Vec3 *pos)
{
    SpriteScratch *s = (SpriteScratch *) PSX_SPAD(0x1F800000);
    Matrix *m = D_8009C010;
    POLY_FT4 *prim;
    s32 a, b;
    s32 zeros;
    s32 shift;
    u32 uv0, uv1, uv2;
    u32 w0, w1, w2, w3;
    s32 z;
    u8 *ot;

    SPRITE_REL_X = pos->x - m->t[0];
    SPRITE_REL_Y = pos->y - m->t[1];
    SPRITE_REL_Z = pos->z - m->t[2];
    a = SPRITE_REL_X;
    if (a < 0)
    {
        a = -a;
    }
    b = SPRITE_REL_Y;
    if (b < 0)
    {
        b = -b;
    }
    a |= b;
    b = SPRITE_REL_Z;
    if (b < 0)
    {
        b = -b;
    }
    a |= b;
    gte_ldlzc(a);
    gte_nop();
    gte_nop();
    gte_read(zeros, 31);
    shift = getFarShift(zeros);
    rotateSpritePos(shift);
    s->matrix.m[0] = 0x1000;
    s->matrix.m[1] = 0;
    s->matrix.m[2] = 0x1000;
    s->matrix.m[3] = 0;
    s->matrix.m[4] = 0x1000;
    gte_stlvnl(s->matrix.t);
    s->matrix.t[0] <<= shift;
    s->matrix.t[1] <<= shift;
    s->matrix.t[2] <<= shift;
    s->depth = s->matrix.t[2];
    if (s->depth < D_8009C084 >> 1)
    {
        return;
    }
    loadShifted(&s->matrix);
    prim = (POLY_FT4 *) D_8009C08C;
    gte_ldvxy0(&sprite->topLeft);
    gte_ldVZ0(0);
    gte_ldvxy1(&sprite->bottomRight);
    gte_ldvz1(0);
    gte_rtpt();
    uv0 = sprite->uv0;
    uv1 = sprite->uv1;
    uv2 = sprite->uv2;
    *(u32 *) &prim->u0 = uv0;
    *(u32 *) &prim->u1 = uv1;
    *(u32 *) &prim->u2 = uv2;
    gte_stsxy0(&s->corners[0]);
    gte_stsxy1(&s->corners[3]);
    s->corners[1].vx = s->corners[3].vx;
    s->corners[1].vy = s->corners[0].vy;
    s->corners[2].vx = s->corners[0].vx;
    s->corners[2].vy = s->corners[3].vy;
    rejectOffScreen(s->corners, 0x140, 0xE0, return);
    w0 = sprite->color;
    w1 = sprite->uv3;
    *(u32 *) &prim->r0 = w0;
    *(u32 *) &prim->u3 = w1;
    w0 = *(s32 *) &s->corners[0];
    w1 = *(s32 *) &s->corners[1];
    w2 = *(s32 *) &s->corners[2];
    w3 = *(s32 *) &s->corners[3];
    *(s32 *) &prim->x0 = w0;
    *(s32 *) &prim->x1 = w1;
    *(s32 *) &prim->x2 = w2;
    *(s32 *) &prim->x3 = w3;
    s->depth -= sprite->bottomRight.vx;
    if (s->depth < 0)
    {
        s->depth = 0;
    }
    z = s->depth >> 5;
    if (s->depth >= 0x4000)
    {
        z = ((s->depth - 0x4000) >> 8) + 0x200;
    }
    z++;
    if (z >= 0x400)
    {
        z = 0x3FF;
    }
    ot = D_8009C058;
    ot += z * 4 + 0x90;
    addPrimFast(ot, prim, 9);
    D_8009C08C = (u8 *) (prim + 1);
}

void func_8004A26C(TurnedSprite *sprite, Vec3 *pos, u32 angle)
{
    TurnedScratch *s = (TurnedScratch *) PSX_SPAD(0x1F800000);
    Matrix *m = D_8009C010;
    POLY_FT4 *prim;
    s32 a, b;
    s32 zeros;
    s32 shift;
    u32 uv0, uv1, uv2, uv3;
    u32 w0, w1, w2, w3;
    s16 sine;
    s16 cosine;
    s32 z;
    u8 *ot;

    SPRITE_REL_X = pos->x - m->t[0];
    SPRITE_REL_Y = pos->y - m->t[1];
    SPRITE_REL_Z = pos->z - m->t[2];
    a = SPRITE_REL_X;
    if (a < 0)
    {
        a = -a;
    }
    b = SPRITE_REL_Y;
    if (b < 0)
    {
        b = -b;
    }
    a |= b;
    b = SPRITE_REL_Z;
    if (b < 0)
    {
        b = -b;
    }
    a |= b;
    gte_ldlzc(a);
    gte_nop();
    gte_nop();
    gte_read(zeros, 31);
    shift = getFarShift(zeros);
    rotateSpritePos(shift);
    sine = lookUpSine(angle >> 19);
    cosine = lookUpSine((angle >> 19) + 0x800);
    s->matrix.rot.m[0][0] = cosine;
    s->matrix.rot.m[0][1] = -sine;
    s->matrix.rot.m[0][2] = 0;
    s->matrix.rot.m[1][0] = sine;
    s->matrix.rot.m[1][1] = cosine;
    s->matrix.rot.m[1][2] = 0;
    s->matrix.rot.words[3] = 0;
    s->matrix.rot.words[4] = 0x1000;
    gte_stlvnl(&s->matrix.pos);
    s->matrix.pos.x <<= shift;
    s->matrix.pos.y <<= shift;
    s->matrix.pos.z <<= shift;
    s->depth = s->matrix.pos.z;
    if (s->depth < D_8009C084 >> 1)
    {
        return;
    }
    loadShifted((Matrix *) &s->matrix);
    prim = (POLY_FT4 *) D_8009C08C;
    gte_ldvxy0(&sprite->topLeft);
    gte_ldVZ0(0);
    gte_ldvxy1(&sprite->bottomRight);
    gte_ldvz1(0);
    gte_ldvxy2(&sprite->topRight);
    gte_ldvz2(0);
    gte_rtpt();
    uv0 = sprite->uv0;
    uv1 = sprite->uv1;
    uv2 = sprite->uv2;
    uv3 = sprite->uv3;
    *(u32 *) &prim->u0 = uv0;
    *(u32 *) &prim->u1 = uv1;
    *(u32 *) &prim->u2 = uv2;
    *(u32 *) &prim->u3 = uv3;
    gte_stsxy0(&s->corners[0]);
    gte_stsxy1(&s->corners[3]);
    gte_stsxy(&s->corners[1]);
    gte_ldvxy0(&sprite->bottomLeft);
    gte_ldVZ0(0);
    gte_nop();
    gte_nop();
    gte_rtps_b();
    *(u32 *) &prim->r0 = sprite->color;
    gte_stsxy(&s->corners[2]);
    rejectOffScreen(s->corners, 0x140, 0xE0, return);
    w0 = *(s32 *) &s->corners[0];
    w1 = *(s32 *) &s->corners[1];
    w2 = *(s32 *) &s->corners[2];
    w3 = *(s32 *) &s->corners[3];
    *(s32 *) &prim->x0 = w0;
    *(s32 *) &prim->x1 = w1;
    *(s32 *) &prim->x2 = w2;
    *(s32 *) &prim->x3 = w3;
    s->depth -= sprite->bottomRight.vx;
    if (s->depth < 0)
    {
        s->depth = 0;
    }
    z = s->depth >> 5;
    if (s->depth >= 0x4000)
    {
        z = ((s->depth - 0x4000) >> 8) + 0x200;
    }
    z++;
    if (z >= 0x400)
    {
        z = 0x3FF;
    }
    ot = D_8009C058;
    ot += z * 4 + 0x90;
    addPrimFast(ot, prim, 9);
    D_8009C08C = (u8 *) (prim + 1);
}

void func_8004A828(FlatSprite *sprite, Vec3 *pos)
{
    SpriteScratch *s = (SpriteScratch *) PSX_SPAD(0x1F800000);
    Matrix *m = D_8009C010;
    POLY_FT4 *prim;
    s32 a, b;
    s32 zeros;
    s32 shift;
    u32 uv0, uv1, uv2;
    u32 w0, w1, w2, w3;
    s32 z;
    s32 fog;
    u8 *ot;

    SPRITE_REL_X = pos->x - m->t[0];
    SPRITE_REL_Y = pos->y - m->t[1];
    SPRITE_REL_Z = pos->z - m->t[2];
    a = SPRITE_REL_X;
    if (a < 0)
    {
        a = -a;
    }
    b = SPRITE_REL_Y;
    if (b < 0)
    {
        b = -b;
    }
    a |= b;
    b = SPRITE_REL_Z;
    if (b < 0)
    {
        b = -b;
    }
    a |= b;
    gte_ldlzc(a);
    gte_nop();
    gte_nop();
    gte_read(zeros, 31);
    shift = getFarShift(zeros);
    rotateSpritePos(shift);
    s->matrix.m[0] = 0x1000;
    s->matrix.m[1] = 0;
    s->matrix.m[2] = 0x1000;
    s->matrix.m[3] = 0;
    s->matrix.m[4] = 0x1000;
    gte_stlvnl(s->matrix.t);
    s->matrix.t[0] <<= shift;
    s->matrix.t[1] <<= shift;
    s->matrix.t[2] <<= shift;
    s->depth = s->matrix.t[2];
    if (s->depth < D_8009C084 >> 1)
    {
        return;
    }
    loadShifted(&s->matrix);
    prim = (POLY_FT4 *) D_8009C08C;
    gte_ldvxy0(&sprite->topLeft);
    gte_ldVZ0(0);
    gte_ldvxy1(&sprite->bottomRight);
    gte_ldvz1(0);
    gte_rtpt();
    uv0 = sprite->uv0;
    uv1 = sprite->uv1;
    uv2 = sprite->uv2;
    *(u32 *) &prim->u0 = uv0;
    *(u32 *) &prim->u1 = uv1;
    *(u32 *) &prim->u2 = uv2;
    gte_stsxy0(&s->corners[0]);
    gte_stsxy1(&s->corners[3]);
    s->corners[1].vx = s->corners[3].vx;
    s->corners[1].vy = s->corners[0].vy;
    s->corners[2].vx = s->corners[0].vx;
    s->corners[2].vy = s->corners[3].vy;
    rejectOffScreen(s->corners, 0x140, 0xE0, return);
    fog = s->depth >> 3;
    if (fog >= 0x1000)
    {
        return;
    }
    gte_lddp(fog);
    gte_ldrgb(&sprite->color);
    gte_dpcs();
    *(u32 *) &prim->u3 = sprite->uv3;
    gte_strgb(&prim->r0);
    w0 = *(s32 *) &s->corners[0];
    w1 = *(s32 *) &s->corners[1];
    w2 = *(s32 *) &s->corners[2];
    w3 = *(s32 *) &s->corners[3];
    *(s32 *) &prim->x0 = w0;
    *(s32 *) &prim->x1 = w1;
    *(s32 *) &prim->x2 = w2;
    *(s32 *) &prim->x3 = w3;
    s->depth -= sprite->bottomRight.vx;
    if (s->depth < 0)
    {
        s->depth = 0;
    }
    z = s->depth >> 5;
    if (s->depth >= 0x4000)
    {
        z = ((s->depth - 0x4000) >> 8) + 0x200;
    }
    z++;
    if (z >= 0x400)
    {
        z = 0x3FF;
    }
    ot = D_8009C058;
    ot += z * 4 + 0x90;
    addPrimFast(ot, prim, 9);
    D_8009C08C = (u8 *) (prim + 1);
}

static __inline__ s32 getPositionShift(s32 z)
{
    s32 zeros;

    gte_ldlzc(z);
    gte_nop();
    gte_nop();
    gte_read(zeros, 31);
    return getFarShift(zeros);
}

/* gives the position of a matrix to the GTE, shifted right so that it fits; returns the shift */
static __inline__ s32 loadFarPosition(Matrix *m)
{
    s32 z = m->t[2];
    s32 shift = getPositionShift(z);

    gte_ldcontrol(m->t[0] >> shift, 5);
    NOTE_SHIFT(shift)
    gte_ldcontrol(m->t[1] >> shift, 6);
    gte_ldcontrol(z >> shift, 7);
    return shift;
}

#define STRETCH_MATRIX (*(Matrix *) PSX_SPAD(0x1F80002C))
#define STRETCH_DEPTH (((Vec3 *) PSX_SPAD(0x1F800028))->x)
#define STRETCH_FROM (*(Vec3 **) PSX_SPAD(0x1F80004C))
#define STRETCH_TO (*(Vec3 **) PSX_SPAD(0x1F800050))
#define STRETCH_SPRITE (*(FlatSprite **) PSX_SPAD(0x1F800058))

/* a picture stretched between two points of the world */
void func_8004ADB0(FlatSprite *sprite, Vec3 *from, Vec3 *to, s32 size)
{
    StretchScratch *s = (StretchScratch *) PSX_SPAD(0x1F800000);
    Matrix *old = D_8009C010;
    FlatSprite *picture;
    POLY_FT4 *prim;
    s32 angle;
    s32 shift;
    s32 i;
    s32 z;
    u32 w0, w1, w2, w3;
    u8 *ot;

    STRETCH_FROM = from;
    STRETCH_TO = to;
    STRETCH_SPRITE = sprite;
    STRETCH_DEPTH = 0;
    for (i = 1; i >= 0; i--)
    {
        Matrix *matrix = &STRETCH_MATRIX;
        Vec3 *pos = s->points[i];
        Matrix *m = D_8009C010;
        s32 x = pos->x - m->t[0];
        s32 y = pos->y - m->t[1];
        s32 z = pos->z - m->t[2];
        s32 a, b, zeros;
        s32 depth;
        s32 word0, word1, word2, word3, word4;
        Matrix *inner;

        a = x;
        if (a < 0)
        {
            a = -a;
        }
        b = y;
        if (b < 0)
        {
            b = -b;
        }
        a |= b;
        b = z;
        if (b < 0)
        {
            b = -b;
        }
        a |= b;
        gte_ldlzc(a);
        gte_nop();
        gte_nop();
        gte_read(zeros, 31);
        shift = getFarShift(zeros);
        old = m;
        x >>= shift;
        y >>= shift;
        z >>= shift;
        gte_ldVXY0((y << 0x10) | (x & 0xFFFF));
        gte_ldVZ0(z);
        gte_SetRotMatrix(old);
        gte_rtv0();
        word0 = old->m[0];
        word1 = old->m[1];
        word2 = old->m[2];
        word3 = old->m[3];
        matrix->m[1] = word1;
        matrix->m[2] = word2;
        matrix->m[3] = word3;
        word4 = old->m[4];
        matrix->m[0] = word0;
        matrix->m[4] = word4;
        {
            s32 tx = readMac1() << shift;
            s32 ty = readMac2() << shift;
            s32 tz = readMac3() << shift;

            matrix->t[0] = tx;
            matrix->t[1] = ty;
            matrix->t[2] = tz;
        }
        depth = s->matrix.t[2];
        s->depths[i] = depth;
        inner = &s->matrix;
        if (depth < 0)
        {
            return;
        }
        shift = loadFarPosition(inner);
        gte_ldcontrol(size >> shift, 27);
        gte_ldVXY0(0);
        gte_ldVZ0(0);
        gte_rtps();
        s->depth += depth / 2;
        gte_stsxy(&s->ends[i]);
        gte_stdp(&s->sizes[i]);
    }
    s->dx = s->ends[1].vx - s->ends[0].vx;
    s->dy = s->ends[1].vy - s->ends[0].vy;
    angle = func_8007A858(s->dy, s->dx);
    sinCos(&s->sine, &s->cosine, angle + 0x20000000);
    sinCos(&s->otherSine, &s->otherCosine, angle - 0x20000000);
    s->corners[0].vx = s->ends[0].vx + ((s->sizes[0] * -s->sine) >> 12);
    s->corners[0].vy = s->ends[0].vy + ((s->sizes[0] * s->cosine) >> 12);
    s->corners[1].vx = s->ends[0].vx + ((s->sizes[0] * s->otherSine) >> 12);
    s->corners[1].vy = s->ends[0].vy + ((s->sizes[0] * -s->otherCosine) >> 12);
    s->corners[2].vx = s->ends[1].vx + ((s->sizes[1] * -s->otherSine) >> 12);
    s->corners[2].vy = s->ends[1].vy + ((s->sizes[1] * s->otherCosine) >> 12);
    s->corners[3].vx = s->ends[1].vx + ((s->sizes[1] * s->sine) >> 12);
    s->corners[3].vy = s->ends[1].vy + ((s->sizes[1] * -s->cosine) >> 12);
    rejectOffScreen(s->corners, 0x140, 0xE0, return);
    prim = (POLY_FT4 *) D_8009C08C;
    w0 = *(s32 *) &s->corners[0];
    w1 = *(s32 *) &s->corners[1];
    w2 = *(s32 *) &s->corners[2];
    w3 = *(s32 *) &s->corners[3];
    *(s32 *) &prim->x0 = w0;
    *(s32 *) &prim->x1 = w1;
    *(s32 *) &prim->x2 = w2;
    *(s32 *) &prim->x3 = w3;
    picture = s->sprite;
    w0 = picture->uv0;
    w1 = picture->uv1;
    w2 = picture->uv2;
    w3 = picture->uv3;
    *(u32 *) &prim->u0 = w0;
    *(u32 *) &prim->u1 = w1;
    *(u32 *) &prim->u2 = w2;
    *(u32 *) &prim->u3 = w3;
    *(u32 *) &prim->r0 = sprite->color;
    z = s->depth >> 5;
    if (s->depth >= 0x4000)
    {
        z = ((s->depth - 0x4000) >> 8) + 0x200;
    }
    z++;
    if (z >= 0x400)
    {
        z = 0x3FF;
    }
    ot = D_8009C058;
    ot += z * 4 + 0x90;
    addPrimFast(ot, prim, 9);
    D_8009C08C = (u8 *) (prim + 1);
}

/* a line from a point in the world to an offset from it */
void func_8004B3D8(Vec3 *pos, SVECTOR *offset, s32 fromColor, s32 toColor)
{
    GradientLine *line;
    GradientLinePacket *packet;
    DR_TPAGE *mode;
    Matrix *matrix;
    s32 shift;
    s32 from;
    s32 to;
    s32 depth;
    s32 z;
    u8 *ot;

    pushTranslateFar(pos);
    depth = D_8009C010->t[2];
    if (depth < D_8009C084 >> 1)
    {
        popMatrix();
        return;
    }
    shift = loadFarMatrix(D_8009C010, depth);
    popMatrix();
    gte_ldVXY0(0);
    gte_ldVZ0(0);
    gte_ldv1(offset);
    line = (GradientLine *) D_8009C08C;
    gte_rtpt_b();
    gte_nop();
    line->fromColor = fromColor;
    line->toColor = toColor;
    gte_read(from, 12);
    gte_read(to, 13);
    rejectPoint(from, goto hidden);
    goto visible;
hidden:
    rejectPoint(to, return);
visible:
    line->from = from;
    line->to = to;
    gte_read(z, 18);
    packet = (GradientLinePacket *) D_8009C08C;
    D_8009C08C = (u8 *) (packet + 1);
    packet->mode.code[0] = 0xE1000220;
    mode = &packet->mode;
    {
        s32 half = (depth + (z << shift)) / 2;

        depth = toDepth(half);
    }
    ot = D_8009C058 + (depth * 4 + 0x90);
    addPrimPair(ot, line, 4, mode, 1);
}

static __inline__ void setMarkSprite(ModeSprite16 *prim, s32 tpage, s32 color, s32 xy, s32 uvClut)
{
    prim->tpage = tpage;
    prim->color = color;
    setWord(&prim->xy, xy);
    setWord(&prim->uvClut, uvClut);
}

/* draws the marker of a target, in one of 16 colours */
void func_8004B8CC(void *arg0, s32 arg1)
{
    s32 *uvClut = (s32 *) PSX_SPAD(0x1F800018);
    s32 *xy;
    s32 pos;
    ModeSprite16 *prim;
    u8 *ot;

    *uvClut = ((arg1 * 4 + 0x2E0) & 0x3F) << 2 | 0x3DB4F000;
    xy = (s32 *) PSX_SPAD(0x1F800014);
    if (func_800799AC(arg0, (void *) PSX_SPAD(0x1F800014)) == 0)
    {
        return;
    }
    pos = *xy;
    if ((u32) (pos >> 16) <= 0xE0 && (s16) pos >= VIEW_LEFT && (s16) pos <= VIEW_RIGHT)
    {
        TextPos *left = (TextPos *) PSX_SPAD(0x1F800014);
        TextPos *top = (TextPos *) PSX_SPAD(0x1F800016);

        left->x -= 8;
        top->x -= 8;
        prim = (ModeSprite16 *) D_8009C08C;
        setMarkSprite(prim, 0xE100023B, 0x7C40C0C0, *xy, *uvClut);
        ot = D_8009C058;
        addPrimFast(ot + 0x78, prim, 4);
        D_8009C08C = (u8 *) (prim + 1);
    }
}
