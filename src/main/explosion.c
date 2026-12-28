#include "common.h"
#include "explosion.h"
#include "math.h"
#include "turn.h"
#include "helpers.h"
#include "debug.h"
#include "debug_matrix.h"

const u8 D_80015208[20] = { 96, 96, 96, 36, 17, 1, 0, 0, 0, 2, 0, 0, 30, 0, 0, 0, 1, 0, 0, 0 };

const s32 D_8001521C[6] = { 0x3DB5F0C0, 0x001BF0CF, 0x3DB5FFC0, 0x3DB5FFCF, 0x001BF0CF, 0x3DB5FFC0 };

const char D_80015234[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80015244[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80015258[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80015270[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80015284[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80015298[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

const char D_800152B0[] IN_RODATA = "(%d, %d, %d)\n";

const char D_800152C0[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_800152D4[] IN_RODATA = "primitive : %d, %xh\n";

const char D_800152EC[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80015300[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80015314[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

char D_8009BDB0[] = "(%4d)\n";

s32 D_8009BDB8 = 0x3A000000;

char D_8009BDBC[] = "(%4d)\n";

static __inline__ void startSpark(Spark *spark, Vec3 *pos, s32 speed)
{
    spark->x = pos->x;
    spark->y = pos->y;
    spark->z = pos->z;
    func_8007A030((SVec4 *) &spark->vx, speed, ((nextRandom() >> 16) << 15) + 0xC0000000,
                  (nextRandom() >> 16) << 16);
    spark->unk14 = 0;
    spark->unk18 = 0;
    spark->unk1C = 0;
    spark->unk20 = (nextRandom() >> 16) * 0x2F69 + 0xE84BDA13;
    spark->unk24 = (nextRandom() >> 16) * 0x2F69 + 0xE84BDA13;
}

void func_8005C0A4(void *arg0, Vec3 *pos, SparkConfig *config)
{
    SparkGroup *group = func_8007A104(arg0, sizeof(SparkGroup), func_8005D7F4, func_8005C9AC, NULL);
    s32 i;

    for (i = 15; i >= 0; i--)
    {
        startSpark(&group->sparks[i], pos, config->speed);
    }
    group->unk280 = config->unk0;
    group->unk284 = config->unk8;
    group->timer = config->time;
    group->kind = config->kind;
    if (group->kind == 0)
    {
        TASK(group)->draw = func_8005C2F0;
    }
    else if (group->kind == 1)
    {
        TASK(group)->draw = func_8005D080;
    }
}

/* the matrix of something that may be far away */
static __inline__ void placeFar(Matrix *out, Spark *next)
{
    Matrix *m = D_8009C010;
    s32 x = next[-1].x - m->t[0];
    s32 y = next[-1].y - m->t[1];
    s32 z = next[-1].z - m->t[2];
    s32 a, b;
    s32 shift;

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

/* whether a point seen from the camera is outside of the screen */
static __inline__ s32 isPointOutOfView(PieceScratch *s)
{
    Vec3 *pos = (Vec3 *) s->matrix.t;
    s32 a, b, c;
    s32 x, y, z;
    s32 shift;
    s32 flip;

    if (s->matrix.t[2] < D_8009C084 >> 1)
    {
        return 1;
    }
    gte_ldcontrol(D_8009C084, 8);
    gte_ldcontrol(0xA0, 9);
    gte_ldcontrol(D_8009C084 | 0x700000, 10);
    a = pos->x;
    b = pos->y;
    c = pos->z;
    if (a < 0)
    {
        a = -a;
    }
    if (b < 0)
    {
        b = -b;
    }
    a |= b;
    b = c;
    if (b < 0)
    {
        b = -b;
    }
    a |= b;
    b = countZeros(a);
    shift = getFarShift(b);
    x = pos->x;
    y = pos->y;
    z = pos->z;
    x >>= shift;
    y >>= shift;
    z >>= shift;
    gte_ldVXY0((y << 0x10) | (x & 0xFFFF));
    gte_ldVZ0(z);
    gte_llv0();
    flip = (-y << 0x10) | (-x & 0xFFFF);
    if (readMac2() < 0)
    {
        return 1;
    }
    if (readMac1() < 0)
    {
        return 1;
    }
    gte_ldVXY0(flip);
    gte_llv0();
    if (readMac2() < 0)
    {
        return 1;
    }
    return (u32) readMac1() >> 31;
}

#define PIECE_WIDTH (((SVec4 *) PSX_SPAD(0x1F800058))->x)
#define PIECE_HEIGHT (((SVec4 *) PSX_SPAD(0x1F80005A))->x)
#define PIECE_COLOR (((Vec3 *) PSX_SPAD(0x1F80005C))->x)
#define PIECE_SPARK (*(Spark **) PSX_SPAD(0x1F800060))
#define PIECE_KIND (((Vec3 *) PSX_SPAD(0x1F800064))->x)
#define PIECE_UV(n) (((Vec3 *) (PSX_SPAD(0x1F800064) + (n) * 4))->x)
#define PIECE_BACK_COLOR (((Vec3 *) PSX_SPAD(0x1F80007C))->x)
#define PIECE_SHAPE(n) (((Vec3 *) (PSX_SPAD(0x1F800048) + (n) * 4))->x)

/* a triangle around the middle of the piece */
static __inline__ void setPieceShape(s32 size)
{
    s32 half;

    PIECE_SHAPE(0) = -size << 16;
    half = size / 2;
    PIECE_SHAPE(1) = (half << 16) + (-half & 0xFFFF);
    PIECE_SHAPE(2) = (half << 16) + (half & 0xFFFF);
}

#define skipOutside3S(first, second, third, limit) \
    { \
        s32 min; \
        s32 max; \
        s32 less; \
        s32 greater; \
        s32 size; \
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
        size = limit; \
        if (greater) \
        { \
            max = third; \
        } \
        if (max <= SCREEN_LOW(size) || min >= SCREEN_HIGH(size)) \
        { \
            continue; \
        } \
    }

/* draws the pieces of an explosion */
void func_8005C2F0(SparkGroup *arg0)
{
    PieceScratch *s = (PieceScratch *) PSX_SPAD(0x1F800000);
    PieceF3 *prim;
    s32 i;

    prim = (PieceF3 *) D_8009C08C;
    setPieceShape(arg0->unk284);
    PIECE_WIDTH = 0x140;
    PIECE_HEIGHT = 0xE0;
    {
        s32 *color = &arg0->unk280;

        PIECE_COLOR = *color;
        PIECE_SPARK = (Spark *) color;
    }
    for (i = 15; i >= 0; i--)
    {
        Spark *spark = s->spark;
        s32 a, b, c;
        s32 z;

        s->spark = spark - 1;

        placeFar(&s->matrix, spark);
        if (isPointOutOfView(s))
        {
            continue;
        }
        func_80078014((MATRIX *) PSX_SPAD(0x1F800320), (Vec3 *) &s->spark->unk14);
        func_80077CE0(&s->matrix, (MATRIX *) PSX_SPAD(0x1F800320));
        s->shift = loadShiftedMatrix(&s->matrix);
        s->depth = s->matrix.t[2];
        gte_ldvxy0(&s->shape[0]);
        gte_ldVZ0(0);
        gte_ldvxy1(&s->shape[1]);
        gte_ldVZ1(0);
        gte_ldvxy2(&s->shape[2]);
        gte_ldVZ2(0);
        gte_rtpt();
        prim->color = s->color;
        z = s->depth;
        toLineDepth(z);
        s->depth = z;
        gte_stsxy3c(s->xy);
        skipOutside3S(s->xy[0].vx, s->xy[1].vx, s->xy[2].vx, s->width);
        skipOutside3S(s->xy[0].vy, s->xy[1].vy, s->xy[2].vy, s->height);
        {
            u8 *ot;

            a = WORD(s->xy[0]);
            b = WORD(s->xy[1]);
            c = WORD(s->xy[2]);
            prim->xy0 = a;
            prim->xy1 = b;
            prim->xy2 = c;
            ot = D_8009C058 + (s->depth * 4 + 0x90);
            addPrimFast(ot, prim, 4);
            prim++;
        }
    }
    D_8009C08C = (u8 *) prim;
}

/* prepares the scratchpad */
static __inline__ s32 setPieces(SparkGroup *group)
{
    s32 color;

    setPieceShape(group->unk284);
    PIECE_WIDTH = 0x140;
    PIECE_HEIGHT = 0xE0;
    color = group->unk280;
    PIECE_SPARK = (Spark *) &group->unk280;
    PIECE_COLOR = color;
    return color;
}

/* draws the pieces of an explosion, with a drawing mode */
void func_8005C9AC(SparkGroup *arg0)
{
    KindScratch *s = (KindScratch *) PSX_SPAD(0x1F800000);
    PieceModeF3 *prim;
    s32 i;

    setPieces(arg0);
    PIECE_KIND = arg0->kind;
    prim = (PieceModeF3 *) D_8009C08C;
    for (i = 15; i >= 0; i--)
    {
        Spark *spark = s->spark;
        s32 a, b, c;
        s32 z;

        s->spark = spark - 1;

        placeFar(&s->matrix, spark);
        if (isPointOutOfView((PieceScratch *) s))
        {
            continue;
        }
        func_80078014((MATRIX *) PSX_SPAD(0x1F800320), (Vec3 *) &s->spark->unk14);
        func_80077CE0(&s->matrix, (MATRIX *) PSX_SPAD(0x1F800320));
        s->shift = loadShiftedMatrix(&s->matrix);
        s->depth = s->matrix.t[2];
        gte_ldvxy0(&s->shape[0]);
        gte_ldVZ0(0);
        gte_ldvxy1(&s->shape[1]);
        gte_ldVZ1(0);
        gte_ldvxy2(&s->shape[2]);
        gte_ldVZ2(0);
        gte_rtpt();
        prim->color = s->color;
        prim->mode = s->kind;
        z = s->depth;
        toLineDepth(z);
        s->depth = z;
        gte_stsxy3c(s->xy);
        skipOutside3S(s->xy[0].vx, s->xy[1].vx, s->xy[2].vx, s->width);
        skipOutside3S(s->xy[0].vy, s->xy[1].vy, s->xy[2].vy, s->height);
        {
            u8 *ot;

            a = WORD(s->xy[0]);
            b = WORD(s->xy[1]);
            c = WORD(s->xy[2]);
            prim->xy0 = a;
            prim->xy1 = b;
            prim->xy2 = c;
            ot = D_8009C058 + (s->depth * 4 + 0x90);
            addPrimFast(ot, prim, 5);
            prim++;
        }
    }
    D_8009C08C = (u8 *) prim;
}

/* draws the pieces of an explosion, with a texture */
void func_8005D080(SparkGroup *arg0)
{
    TexturedScratch *s = (TexturedScratch *) PSX_SPAD(0x1F800000);
    PieceFT3 *prim;
    s32 i;

    PIECE_BACK_COLOR = func_80079AF4(setPieces(arg0), 0, 0xC00);
    prim = (PieceFT3 *) D_8009C08C;
    PIECE_UV(0) = D_8001521C[0];
    PIECE_UV(1) = D_8001521C[1];
    PIECE_UV(2) = D_8001521C[2];
    PIECE_UV(3) = D_8001521C[3];
    PIECE_UV(4) = D_8001521C[4];
    PIECE_UV(5) = D_8001521C[5];
    for (i = 15; i >= 0; i--)
    {
        Spark *spark = s->spark;
        s32 a, b, c;
        s32 z;

        s->spark = spark - 1;

        placeFar(&s->matrix, spark);
        if (isPointOutOfView((PieceScratch *) s))
        {
            continue;
        }
        func_80078014((MATRIX *) PSX_SPAD(0x1F800320), (Vec3 *) &s->spark->unk14);
        func_80077CE0(&s->matrix, (MATRIX *) PSX_SPAD(0x1F800320));
        s->shift = loadShiftedMatrix(&s->matrix);
        s->depth = s->matrix.t[2];
        gte_ldvxy0(&s->shape[0]);
        gte_ldVZ0(0);
        gte_ldvxy1(&s->shape[1]);
        gte_ldVZ1(0);
        gte_ldvxy2(&s->shape[2]);
        gte_ldVZ2(0);
        gte_rtpt();
        prim->color = s->color;
        z = s->depth;
        toLineDepth(z);
        s->depth = z;
        gte_stsxy3c(s->xy);
        skipOutside3S(s->xy[0].vx, s->xy[1].vx, s->xy[2].vx, s->width);
        skipOutside3S(s->xy[0].vy, s->xy[1].vy, s->xy[2].vy, s->height);
        {
            u8 *ot;
            s32 side;
            s32 uv0, uv1, uv2;

            gte_nclip_b();
            uv0 = (*(s->uv + (i & 1)))[0];
            uv1 = (*(s->uv + (i & 1)))[1];
            uv2 = (*(s->uv + (i & 1)))[2];
            prim->uv0 = uv0;
            prim->uv1 = uv1;
            prim->uv2 = uv2;
            gte_read(side, 24);
            if (side < 0)
            {
                prim->color = s->backColor;
            }
            a = WORD(s->xy[0]);
            b = WORD(s->xy[1]);
            c = WORD(s->xy[2]);
            prim->xy0 = a;
            prim->xy1 = b;
            prim->xy2 = c;
            ot = D_8009C058 + (s->depth * 4 + 0x90);
            addPrimFast(ot, prim, 7);
            prim++;
        }
    }
    D_8009C08C = (u8 *) prim;
}

void func_8005D7F4(SparkGroup *arg0)
{
    s32 i;

    for (i = 15; i >= 0; i--)
    {
        Spark *spark = &arg0->sparks[i];
        s32 dz;

        spark->x += spark->vx;
        spark->y += spark->vy;
        dz = D_8009C030->unk4C;
        spark->unk14 += spark->unk20;
        spark->unk18 += spark->unk24;
        spark->z += spark->vz + dz;
    }
    if (--arg0->timer < 0)
    {
        TASK(arg0)->update = 0;
    }
}
