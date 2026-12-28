#include "common.h"
#include "wave.h"
#include "math.h"
#include "turn.h"
#include "helpers.h"
#include "debug.h"
#include "debug_matrix.h"

const char D_80014154[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80014164[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80014178[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80014190[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_800141A4[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_800141B8[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_8009BD0C = 0x3A000000;

char D_8009BD10[] = "(%4d)\n";

s32 D_8009BD18 = 0x3A000000;

/* skipOutside4 with the longest length in a variable */
#define skipOutsideFar4(first, second, third, fourth, limit, maxSize) \
    { \
        s32 min; \
        s32 max; \
        s32 less; \
        s32 greater; \
        s32 longest; \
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
        longest = maxSize; \
        if (greater) \
        { \
            max = fourth; \
        } \
        length = max - min; \
        if (max <= SCREEN_LOW(limit) || min >= SCREEN_HIGH(limit) || length > longest) \
        { \
            continue; \
        } \
    }

#define SHOCK_MATRIX ((Matrix *) PSX_SPAD(0x1F800024))
#define SHOCK_WORD(n) (((Vec3 *) (PSX_SPAD(0x1F800024) + (n) * 4))->x)
#define SHOCK_CORNER(n) ((DVECTOR *) (PSX_SPAD(0x1F800044) + (n) * 4))
#define SHOCK_CORNER_Y(n) (((SVec4 *) (PSX_SPAD(0x1F800046) + (n) * 4))->x)

/* x and y of the points of the wave */
#define SHOCK_PART(n) (((SVec4 *) (PSX_SPAD(0x1F800054) + (n) * 2))->x)

#define SHOCK_OUTER ((DVECTOR *) PSX_SPAD(0x1F800054))
#define SHOCK_INNER ((DVECTOR *) PSX_SPAD(0x1F800058))
#define SHOCK_FIRST_OUTER ((DVECTOR *) PSX_SPAD(0x1F80005C))
#define SHOCK_FIRST_INNER ((DVECTOR *) PSX_SPAD(0x1F800060))

static __inline__ s32 readScreenZ(void)
{
    s32 z;

    gte_read(z, 19);
    return z;
}

static __inline__ void copyShock(Matrix *m, s32 x, s32 y, s32 z, s32 shift)
{
    s32 word0, word1, word2, word3, word4;
    s32 tx, ty, tz;

    gte_ldVXY0((y << 0x10) | (x & 0xFFFF));
    gte_ldVZ0(z);
    gte_SetRotMatrix(m);
    gte_rtv0();
    word0 = m->m[0];
    word1 = m->m[1];
    word2 = m->m[2];
    word3 = m->m[3];
    SHOCK_WORD(1) = word1;
    SHOCK_WORD(2) = word2;
    SHOCK_WORD(3) = word3;
    word4 = m->m[4];
    SHOCK_WORD(0) = word0;
    SHOCK_WORD(4) = word4;
    tx = readMac1() << shift;
    ty = readMac2() << shift;
    tz = readMac3() << shift;
    SHOCK_WORD(5) = tx;
    SHOCK_WORD(6) = ty;
    SHOCK_WORD(7) = tz;
}

/* the matrix of the wave, its position seen from the camera */
static __inline__ void placeShock(Vec3 *pos)
{
    Matrix *m = D_8009C010;
    s32 x = pos->x - m->t[0];
    s32 y = pos->y - m->t[1];
    s32 z = pos->z - m->t[2];
    s32 a, b;
    s32 shift;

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
    shift = getFarShift(countZeros(a));
    x >>= shift;
    y >>= shift;
    z >>= shift;
    copyShock(D_8009C010, x, y, z, shift);
}

/* a point of the wave at a distance from its centre */
#define getShockPoint(n, radius) \
    { \
        s32 part; \
\
        gte_lddp(radius); \
        gte_ldir1(sine); \
        gte_ldir2(cosine); \
        gte_gpf12(); \
        gte_read(part, 9); \
        SHOCK_PART(n) = part; \
        gte_read(part, 10); \
        SHOCK_PART((n) + 1) = part; \
    }

/* the first points of the wave */
#define startShock(outer, inner) \
    { \
        s32 part; \
\
        startMul(inner, cosine); \
        gte_ldVXY0((outer << 16) | (outer & 0xFFFF)); \
        gte_ldVZ0(inner); \
        gte_ldcontrol(sine, 8); \
        gte_ldcontrol(0, 9); \
        gte_ldcontrol(cosine, 10); \
        gte_ldcontrol(0, 11); \
        gte_ldcontrol(sine, 12); \
        gte_llv0(); \
        readMul(a); \
        a = (u32) a >> 12; \
        SHOCK_PART(3) = a; \
        SHOCK_PART(7) = a; \
        gte_read(part, 9); \
        SHOCK_PART(4) = part; \
        gte_read(part, 9); \
        SHOCK_PART(0) = part; \
        gte_read(part, 10); \
        SHOCK_PART(5) = part; \
        gte_read(part, 10); \
        SHOCK_PART(1) = part; \
        gte_read(part, 11); \
        SHOCK_PART(6) = part; \
        gte_read(part, 11); \
        SHOCK_PART(2) = part; \
    }

/* draws a wave that spreads out on a plane */
void func_800531D4(Obj_800539C8 *arg0)
{
    s32 sine;
    s32 cosine;
    ModeQuad *prim;
    DVECTOR *xy0, *xy1, *xy2, *xy3;
    s32 shift;
    u32 angle;
    s32 i;
    s32 a, b, c, d;

    placeShock(&arg0->pos);
    if (SHOCK_WORD(7) < D_8009C084 - arg0->unk2C)
    {
        return;
    }
    func_80077CE0(SHOCK_MATRIX, (MATRIX *) &arg0->matrix);
    angle = 0;
    getRingAngle(&sine, &cosine, angle);
    {
        s32 outer = arg0->unk2C;
        s32 inner = outer - arg0->unk34;

        startShock(outer, inner);
    }
    shift = loadShiftedMatrix(SHOCK_MATRIX);
    prim = (ModeQuad *) D_8009C08C;
    for (i = 31; i >= 0; i--)
    {
        angle += 0x7D27D27;
        gte_ldvxy0(SHOCK_OUTER);
        gte_ldVZ0(0);
        gte_ldvxy1(SHOCK_INNER);
        gte_ldVZ1(0);
        getRingAngle(&sine, &cosine, angle);
        xy0 = SHOCK_CORNER(0);
        xy1 = SHOCK_CORNER(1);
        xy2 = SHOCK_CORNER(2);
        xy3 = SHOCK_CORNER(3);
        if (i == 0)
        {
            gte_ldvxy2(SHOCK_FIRST_OUTER);
            gte_ldVZ2(0);
        }
        else
        {
            getShockPoint(0, arg0->unk2C);
            gte_ldvxy2(SHOCK_OUTER);
            gte_ldVZ2(0);
        }
        if (arg0->unk3C > 0)
        {
            a = arg0->unk38;
        }
        else
        {
            gte_ldrgb(&arg0->unk38);
            gte_lddp(-arg0->unk3C << 8);
            gte_dpcs();
            gte_read(a, 22);
        }
        gte_rtpt_b();
        prim->color0 = a;
        prim->color2 = a;
        gte_stsxy3c(SHOCK_CORNER(0));
        if (i == 0)
        {
            gte_ldvxy0(SHOCK_FIRST_INNER);
            gte_ldVZ0(0);
        }
        else
        {
            getShockPoint(2, arg0->unk2C - arg0->unk34);
            gte_ldvxy0(SHOCK_INNER);
            gte_ldVZ0(0);
        }
        b = D_8009BD0C;
        gte_nop();
        gte_rtps();
        prim->color1 = b;
        prim->color3 = b;
        gte_stsxy(SHOCK_CORNER(3));
        skipOutsideFar4(xy0->vx, xy1->vx, xy2->vx, xy3->vx, 0x140, 0x400);
        skipOutsideFar4(SHOCK_CORNER_Y(0), SHOCK_CORNER_Y(1), SHOCK_CORNER_Y(2), SHOCK_CORNER_Y(3), 0xE0,
                        0x200);
        {
            u8 *ot;
            s32 z;

            prim->mode = 0xE1000220;
            a = WORD(*xy0);
            b = WORD(*xy1);
            c = WORD(*xy2);
            d = WORD(*xy3);
            prim->xy0 = a;
            prim->xy1 = b;
            prim->xy2 = c;
            prim->xy3 = d;
            z = readScreenZ() << shift;
            toLineDepth(z);
            ot = D_8009C058 + (z * 4 + 0x90);
            addPrimFast(ot, prim, 9);
            prim++;
        }
    }
    D_8009C08C = (u8 *) prim;
}

void func_800539C8(void *arg0, Vec3 *pos, Obj_80073478_2 *arg2, Vec3 *angle)
{
    Obj_800539C8 *obj = func_8007A104(arg0, 0x40, func_80053A88, func_800531D4, 0);

    obj->pos.x = pos->x;
    obj->pos.y = pos->y;
    obj->pos.z = pos->z;
    func_80078014((MATRIX *) &obj->matrix, angle);
    obj->unk38 = arg2->unk0;
    obj->unk2C = arg2->unk6;
    obj->unk30 = arg2->unk4;
    obj->unk34 = arg2->unk6;
    obj->unk3C = arg2->unk8;
}

void func_80053A88(Obj_80053A88 *arg0)
{
    arg0->unk2C += arg0->unk30;
    if (--arg0->timer < -0xF)
    {
        TASK(arg0)->update = 0;
    }
}

#ifdef NON_MATCHING
/* Equivalent, but not matching: two address calculations are swapped */
#define BALL_X (((Vec3 *) PSX_SPAD(0x1F800000))->x)

#define BALL_Y (((Vec3 *) PSX_SPAD(0x1F800004))->x)

#define BALL_Z (((Vec3 *) PSX_SPAD(0x1F800008))->x)

#define BALL_COLOR (((Vec3 *) PSX_SPAD(0x1F80005C))->x)

#define BALL_EDGE_COLOR (((Vec3 *) PSX_SPAD(0x1F800060))->x)

#define BALL_SIZE (((Vec3 *) PSX_SPAD(0x1F800064))->x)

/* the matrix of a point that may be far away */
static __inline__ void placeModel(Matrix *out, s32 x, s32 y, s32 z)
{
    Matrix *m = D_8009C010;
    s32 a, b;
    s32 shift;

    x -= m->t[0];
    y -= m->t[1];
    z -= m->t[2];
    a = x;
    if (x < 0)
    {
        a = -x;
    }
    b = y;
    if (y < 0)
    {
        b = -y;
    }
    a |= b;
    b = z;
    if (z < 0)
    {
        b = -z;
    }
    a |= b;
    shift = getFarShift(countZeros(a));
    x >>= shift;
    y >>= shift;
    z >>= shift;
    copyFar(out, D_8009C010, x, y, z, shift);
}

static __inline__ s32 getLongShift(s32 x, s32 y, s32 z)
{
    s32 a, b;

    a = x;
    if (x < 0)
    {
        a = -x;
    }
    b = y;
    if (y < 0)
    {
        b = -y;
    }
    a |= b;
    b = z;
    if (z < 0)
    {
        b = -z;
    }
    a |= b;
    return getFarShift(countZeros(a));
}

/* whether a ball seen from the camera is outside of the screen, wherever it is */
static __inline__ s32 isBallOutOfView(BallScratch *s, s32 radius)
{
    Vec3 *pos = (Vec3 *) s->matrix.t;
    s32 x, y, z;
    s32 shift;

    z = s->matrix.t[2] + radius;
    if (D_8009C084 >> 1 >= z)
    {
        return 1;
    }
    x = s->matrix.t[0] - radius;
    y = s->matrix.t[1] - radius;
    shift = getLongShift(x, y, z);
    x >>= shift;
    y >>= shift;
    z >>= shift;
    if (x * -D_8009C084 + z * VIEW_HALF < 0)
    {
        return 1;
    }
    if (y * -D_8009C084 + z * VIEW_HALF_HIGH < 0)
    {
        return 1;
    }
    x = pos->x + radius;
    y = pos->y + radius;
    z = pos->z + radius;
    shift = getLongShift(x, y, z);
    x >>= shift;
    y >>= shift;
    z >>= shift;
    if (x * D_8009C084 + z * VIEW_HALF < 0)
    {
        return 1;
    }
    return y * D_8009C084 + z * VIEW_HALF_HIGH < 0;
}

/* turns a matrix around the y axis */
#define turnMatrixY(matrix, angle) \
    { \
        MATRIX *mtx = &(matrix); \
        u32 index = (u32) (angle) >> 0x13; \
        s16 sine = lookUpSine(index); \
        s16 cosine = lookUpSine(index + 0x800); \
\
        gte_SetRotMatrix(mtx); \
        axis.x = cosine; \
        axis.y = 0; \
        axis.z = -sine; \
        gte_ldv0(&axis); \
        gte_rtv0(); \
        axis.x = sine; \
        axis.z = cosine; \
        gte_stsv(&out); \
        (matrix).m[0][0] = out.x; \
        (matrix).m[1][0] = out.y; \
        (matrix).m[2][0] = out.z; \
        gte_ldv0(&axis); \
        gte_rtv0(); \
        gte_stsv(&out); \
        (matrix).m[0][2] = out.x; \
        (matrix).m[1][2] = out.y; \
        (matrix).m[2][2] = out.z; \
    }

/* turns a matrix around the x axis */
#define turnMatrixX(matrix, angle) \
    { \
        SVec4 *column = &out; \
        MATRIX *mtx = &(matrix); \
        u32 index = (u32) (angle) >> 0x13; \
        s16 sine = lookUpSine(index); \
        s16 cosine = lookUpSine(index + 0x800); \
\
        gte_SetRotMatrix(mtx); \
        axis.x = 0; \
        axis.y = cosine; \
        axis.z = sine; \
        gte_ldv0(&axis); \
        gte_rtv0(); \
        axis.y = -sine; \
        axis.z = cosine; \
        gte_stsv(column); \
        (matrix).m[0][1] = out.x; \
        (matrix).m[1][1] = out.y; \
        (matrix).m[2][1] = out.z; \
        gte_ldv0(&axis); \
        gte_rtv0(); \
        gte_stsv(column); \
        (matrix).m[0][2] = out.x; \
        (matrix).m[1][2] = out.y; \
        (matrix).m[2][2] = out.z; \
    }

#define isViewFlipped() (VIEW_ANGLES->x < -0x40000000 || VIEW_ANGLES->x > 0x40000000)

#define rejectBox(p, axis, size, reject) \
    { \
        s32 min, max; \
        s32 less, more; \
        s32 v1, v2, v3; \
        s32 limit; \
\
        min = max = (p)[0].axis; \
        less = (p)[1].axis < min; \
        v1 = (p)[1].axis; \
        more = max < v1; \
        if (less) \
        { \
            min = v1; \
        } \
        less = (p)[2].axis < min; \
        if (more) \
        { \
            max = v1; \
        } \
        v2 = (p)[2].axis; \
        more = max < v2; \
        if (less) \
        { \
            min = v2; \
        } \
        less = (p)[3].axis < min; \
        if (more) \
        { \
            max = v2; \
        } \
        v3 = (p)[3].axis; \
        more = max < v3; \
        if (less) \
        { \
            min = v3; \
        } \
        limit = (size); \
        if (more) \
        { \
            max = v3; \
        } \
        if (max <= SCREEN_LOW(limit) || min >= SCREEN_HIGH(limit)) \
        { \
            reject; \
        } \
    }

/* a glowing ball: half a disc that lies flat and half a disc that stands */
void func_80053ABC(void *arg0, s32 color, s32 edgeColor, s32 size)
{
    Vec3 *pos = arg0;
    BallScratch *s = (BallScratch *) PSX_SPAD(0x1F800000);
    GlowQuad *prim;
    s32 i;
    s32 j;
    u8 *ot;
    SVec4 axis;
    SVec4 out;
    s32 a, b;

    a = pos->x;
    b = pos->z;
    BALL_X = a;
    BALL_Y = 0;
    BALL_Z = b;
    BALL_SIZE = size;
    BALL_COLOR = color;
    BALL_EDGE_COLOR = edgeColor;
    placeModel((Matrix *) &s->matrix, BALL_X, BALL_Y, BALL_Z);
    if (isBallOutOfView(s, s->size))
    {
        return;
    }
    turnMatrixY(s->matrix, VIEW_ANGLES->y);
    s->shift = loadShiftedMatrix((Matrix *) &s->matrix);
    s->depth = s->matrix.t[2];
    s->depth -= s->size;
    if (s->depth <= 0)
    {
        s->depth = 0;
    }
    {
        s32 z = s->depth;

        toLineDepth(z);
        s->depth = z;
    }
    prim = (GlowQuad *) D_8009C08C;
    for (i = 1; i >= 0; i--)
    {
        if (i == 1)
        {
            s->corners[0].vx = 0;
            s->corners[0].vy = 0;
            s->corners[0].vz = -s->size;
            s->corners[1].vx = s->size * 0xB50 >> 12;
            s->corners[1].vy = 0;
            s->corners[1].vz = -(s->size * 0xB50) >> 12;
            s->corners[2].vx = 0;
            s->corners[2].vy = 0;
            s->corners[2].vz = 0;
            s->corners[3].vx = s->size;
            s->corners[3].vy = 0;
            s->corners[3].vz = 0;
            if (isViewFlipped())
            {
                s->corners[0].vz = -s->corners[0].vz;
                s->corners[1].vz = -s->corners[1].vz;
            }
        }
        else
        {
            turnMatrixX(s->matrix, VIEW_ANGLES->x);
            loadShiftedMatrix((Matrix *) &s->matrix);
            s->corners[0].vx = 0;
            s->corners[0].vy = s->size;
            s->corners[0].vz = 0;
            s->corners[1].vx = -(s->size * 0xB50) >> 12;
            s->corners[1].vy = s->size * 0xB50 >> 12;
            s->corners[1].vz = 0;
            if (isViewFlipped())
            {
                s->corners[0].vy = -s->corners[0].vy;
                s->corners[1].vy = -s->corners[1].vy;
            }
        }
        for (j = 1; j >= 0; j--)
        {
            s32 flag;

            if (j == 0)
            {
                s->corners[1].vx = -s->corners[1].vx;
                s->corners[3].vx = -s->corners[3].vx;
            }
            gte_ldv0(&s->corners[0]);
            gte_ldv1(&s->corners[1]);
            gte_ldv2(&s->corners[2]);
            a = s->edgeColor;
            gte_nop();
            gte_rtpt_b();
            prim->color0 = a;
            prim->color1 = a;
            prim->color3 = a;
            gte_readflag(flag);
            if (flag & GTE_DEPTH_OVERFLOW)
            {
                continue;
            }
            gte_stsxy3c(s->xy);
            gte_ldv0(&s->corners[3]);
            a = s->color;
            gte_nop();
            gte_rtps_b();
            prim->color2 = a;
            gte_readflag(flag);
            if (flag & GTE_DEPTH_OVERFLOW)
            {
                continue;
            }
            gte_stsxy(&s->xy[3]);
            rejectBox(s->xy, vx, 0x140, goto hidden);
            rejectBox(s->xy, vy, 0xE0, goto hidden);
            goto visible;
        hidden:
            WORD(s->xy[0]) = WORD(s->xy[3]);
            continue;
        visible:
        {
            s32 c, d;

            a = WORD(s->xy[0]);
            b = WORD(s->xy[1]);
            c = WORD(s->xy[2]);
            d = WORD(s->xy[3]);
            WORD(prim->xy0) = a;
            WORD(prim->xy1) = b;
            WORD(prim->xy2) = c;
            WORD(prim->xy3) = d;
        }
            ot = D_8009C058 + (s->depth * 4 + 0x90);
            addPrimFast(ot, prim, 8);
            prim++;
        }
    }
    {
        DR_TPAGE *mode = (DR_TPAGE *) prim;

        D_8009C08C = (u8 *) (mode + 1);
        mode->code[0] = 0xE1000220;
        ot = D_8009C058 + (s->depth * 4 + 0x90);
        addPrimFast(ot, mode, 1);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/main/wave", func_80053ABC);
#endif

void func_800546C4(void *arg0, Vec3 *pos, s32 *arg2, s32 time)
{
    Obj_80054754 *obj = func_8007A104(arg0, 0x1C, func_80054878, func_800548A0, 0);

    obj->origin.x = pos->x;
    obj->origin.y = pos->y;
    obj->origin.z = pos->z;
    obj->pos = NULL;
    obj->x = arg2[0];
    obj->y = arg2[1];
    obj->timer = time;
}

void func_80054754(void *arg0, void *arg1, s32 *pos, s32 time)
{
    Obj_80054754 *obj = func_8007A198(arg0, 0x1C, func_80054878, func_800548A0, 0);

    obj->pos = arg1;
    obj->x = pos[0];
    obj->y = pos[1];
    obj->timer = time;
}

void func_800547C4(void *arg0, Vec3 *pos, Obj_800547C4_2 *arg2)
{
    Obj_800547C4 *obj = func_8007A104(arg0, 0x24, func_80054928, func_80054988, 0);

    obj->pos.x = pos->x;
    obj->pos.y = pos->y;
    obj->pos.z = pos->z;
    obj->size = arg2->size;
    obj->unk10 = arg2->unk8;
    obj->unk14 = arg2->unkC;
    obj->timer = arg2->timer;
    obj->color = arg2->color;
    obj->count = arg2->count;
}

void func_80054878(Obj_80054878 *arg0)
{
    if (--arg0->timer < -0xF)
    {
        TASK(arg0)->update = 0;
    }
}

void func_800548A0(Obj_80054754 *obj)
{
    s32 color;

    if (obj->timer < 0)
    {
        gte_ldrgb(&obj->x);
        gte_lddp(-obj->timer << 8);
        gte_dpcs();
        gte_read(color, 22);
    }
    else
    {
        color = obj->x;
    }
    if (obj->pos != NULL)
    {
        func_80053ABC(obj->pos, color, 0x3A000000, obj->y);
    }
    else
    {
        func_80053ABC(obj, color, 0x3A000000, obj->y);
    }
}

void func_80054928(Obj_80054928 *arg0)
{
    if (arg0->grow > 0)
    {
        arg0->size += arg0->speed;
        arg0->grow--;
        return;
    }
    if (--arg0->timer <= 0 && arg0->timer < -0xF)
    {
        TASK(arg0)->update = 0;
    }
}

void func_80054988(Obj_800547C4 *obj)
{
    s32 mode;
    s32 color;
    s32 i;

    if (obj->timer < 0)
    {
        gte_ldrgb(&obj->color);
        gte_lddp(-obj->timer << 8);
        gte_dpcs();
        mode = 0x3A000000;
        gte_read(color, 22);
    }
    else
    {
        color = obj->color;
        mode = 0x3A000000;
    }
    for (i = obj->count; i > 0; i--)
    {
        func_80053ABC(obj, color, mode, obj->size);
    }
}
