#include "common.h"
#include "sparks.h"
#include "debug.h"
#include "debug_matrix.h"

SparkForce4 D_80120CA8 IN_RODATA = { 128 };

const SparkLook D_80120CAC IN_RODATA = { 0x520080FF, 30 };

CVECTOR D_80120CB4 IN_RODATA = { 0, 0, 0, 82 };

static __inline__ void randomSpeed(SVECTOR *out, s16 length)
{
    s32 rx = -((nextRandom() >> 0x10) << 14);
    s32 ry = nextRandom();

    func_8007A030(out, length, rx, ry);
}

static __inline__ void setSpark4(Spark *spark, SparkForce4 *from)
{
    s32 length = from->word;

    *(s32 *) &spark->pos.vx = 0;
    *(s32 *) &spark->pos.vz = 0;
    randomSpeed(&spark->speed, length);
}

void func_80127C48(void *parent, Vec3 *pos, Vec3 *speed)
{
    S8Sparks *obj;
    s32 i;

    obj = func_8007A104(parent, sizeof(S8Sparks), func_80128384, func_80127DC0, 0);
    for (i = 15; i >= 0; i--)
    {
        setSpark4(&obj->sparks[i], &D_80120CA8);
    }
    obj->pos.x = pos->x;
    obj->pos.y = pos->y;
    obj->pos.z = pos->z;
    obj->speed.x = speed->x;
    obj->speed.y = speed->y;
    obj->speed.z = speed->z;
    *(s32 *) &obj->color = D_80120CAC.color;
    obj->light = D_80120CAC.light;
    obj->isNew = 1;
}

static __inline__ s32 toSparkDepth(s32 z)
{
    s32 depth = z >> 5;

    if (z >= 0x4000)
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

void func_80127DC0(S8Sparks *obj)
{
    SparkLine *prim;
    Spark *spark;
    s32 i;
    s32 depth;
    SparkScratch *s;
    s32 color;

    pushTranslateFar(&obj->pos);
    if (isOutOfView(0x400))
    {
        obj->isNew = 1;
        popMatrix();
        return;
    }
    SPARK_SHIFT = loadShiftedMatrix(D_8009C010);
    popMatrix();
    if (obj->light < 0)
    {
        gte_ldrgb(&obj->color);
        gte_lddp(-obj->light << 8);
        gte_dpcs();
        SPARK_IS_NEW = obj->isNew;
        gte_strgb(&SPARK_COLOR);
    }
    else
    {
        SPARK_COLOR = *(s32 *) &obj->color;
        SPARK_IS_NEW = obj->isNew;
    }
    spark = obj->sparks;
    prim = (SparkLine *) D_8009C08C;
    s = SPARK_SCRATCH;
    s->mode = 0xE1000220;
    SPARK_FAR_COLOR = *(s32 *) &D_80120CB4;
    for (i = 16; i > 0; i--)
    {
        gte_ldv0(&spark->pos);
        color = s->color;
        gte_nop();
        gte_rtps_b();
        *(s32 *) &prim->r1 = s->farColor;
        *(s32 *) &prim->r0 = color;
        gte_stsxy(&prim->x0);
        if (s->isNew)
        {
            gte_stsxy(&prim->x1);
        }
        else
        {
            *(s32 *) &prim->x1 = *(s32 *) &spark->last;
        }
        gte_stsxy(&spark->last);
        prim->mode = s->mode;
        gte_read(depth, 19);
        depth <<= s->shift;
        depth = toSparkDepth(depth);
        {
            u8 *ot = D_8009C058;
            ot += depth * 4 + 0x90;
            addPrimFast(ot, prim, 5);
        }
        prim++;
        spark++;
    }
    D_8009C08C = (u8 *) prim;
    obj->isNew = 0;
}

#ifdef NON_MATCHING
/* Equivalent, but not matching: about 10 instructions are in another order or use other registers */
static __inline__ s32 sumXY(s32 a, s32 b)
{
    s32 y;
    s32 v;
    s32 x;
    s32 w;

    y = a >> 16;
    x = (s16) a;
    v = b >> 16;
    y += v;
    w = (s16) b;
    y = y << 16;
    x += w;
    x &= 0xFFFF;
    return y | x;
}

static __inline__ void addPacked(S8Packed *v, S8Packed *d)
{
    v->xy = sumXY(v->xy, d->xy);
    v->z = ((s16) v->z + (s16) d->z) & 0xFFFF;
}

void func_80128384(S8Shards *obj)
{
    s32 i;

    for (i = 15; i >= 0; i--)
    {
        addPacked(&obj->shards[i].pos, &obj->shards[i].vel);
    }
    obj->pos.x += obj->vel.x;
    obj->pos.y += obj->vel.y;
    obj->pos.z += obj->vel.z;
    if (--obj->timer < -15)
    {
        TASK(obj)->update = 0;
    }
}
#else
INCLUDE_ASM("asm/s8/nonmatchings/sparks", func_80128384);
#endif
