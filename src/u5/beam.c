#include "common.h"
#include "beam.h"
#include "debug.h"
#include "debug_matrix.h"

SVECTOR D_80120170 IN_RODATA = { 8192, 0, 0, 0 };

SVECTOR D_80120178[17] IN_RODATA = {
    { 8192, 0, 2048, 0 },  { 8192, 783, 1892, 0 },   { 8192, 1448, 1448, 0 },   { 8192, 1892, 783, 0 },
    { 8192, 2048, 0, 0 },  { 8192, 1892, -783, 0 },  { 8192, 1448, -1448, 0 },  { 8192, 783, -1892, 0 },
    { 8192, 0, -2048, 0 }, { 8192, -783, -1892, 0 }, { 8192, -1448, -1448, 0 }, { 8192, -1892, -783, 0 },
    { 8192, -2048, 0, 0 }, { 8192, -1892, 783, 0 },  { 8192, -1448, 1448, 0 },  { 8192, -783, 1892, 0 },
    { 8192, 0, 2048, 0 },
};

static __inline__ s32 toBeamDepth(s32 z)
{
    if (z < 0x4000)
    {
        z >>= 5;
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

static __inline__ s16 sineOf(u32 index)
{
    return (*(s16 **) PSX_SPAD(0x1F80039C))[index];
}

/* turns a matrix around its z axis */
static __inline__ void rollMatrix(Matrix *m, u32 angle)
{
    SVECTOR v;
    SVECTOR out;
    u32 index = angle >> 0x13;
    s16 sine = sineOf(index);
    s16 cosine = sineOf(index + 0x800);

    gte_SetRotMatrix(m);
    v.vx = cosine;
    v.vy = sine;
    v.vz = 0;
    gte_ldv0(&v);
    gte_rtv0();
    v.vx = -sine;
    v.vy = cosine;
    gte_stsv(&out);
    ((s16 *) m)[0] = out.vx;
    ((s16 *) m)[3] = out.vy;
    ((s16 *) m)[6] = out.vz;
    gte_ldv0(&v);
    gte_rtv0();
    gte_stsv(&out);
    ((s16 *) m)[1] = out.vx;
    ((s16 *) m)[4] = out.vy;
    ((s16 *) m)[7] = out.vz;
}

void func_80120EE4(void *arg0)
{
    GlowScratch *s;
    ModeQuad *prim;
    s32 i;
    s32 angle;
    s32 facing;
    s32 z;
    s32 w0;
    s32 w1;
    s32 w2;
    s32 w3;

    s = GLOW_SCRATCH;
    GLOW_X = 0;
    GLOW_Y = 0;
    GLOW_Z = 0;
    GLOW_Z = D_8009C064->pos.z;
    angle = func_8007A858(D_8009C064->pos.y, D_8009C064->pos.x);
    pushTranslateFarXYZ(GLOW_X, GLOW_Y, GLOW_Z);
    rollMatrix(D_8009C010, angle);
    s->shift = loadShiftedMatrix(D_8009C010);
    popMatrix();
    s->size.vx = 0x140;
    s->size.vy = 0xE0;
    s->mode = 0xE1000240;
    s->inner = 0x3A404040;
    s->outer = 0x3A000000;
    gte_ldv0(&D_80120170);
    gte_rtps();
    gte_stsxy(&s->corners[2]);
    gte_read(z, 19);
    z <<= s->shift;
    s->z = z;
    z = toBeamDepth(z);
    s->z = z;
    prim = (ModeQuad *) D_8009C08C;
    for (i = 0; i < 16; i += 2)
    {
        gte_ldv0(&D_80120178[i]);
        gte_ldv1(&D_80120178[i + 1]);
        gte_ldv2(&D_80120178[i + 2]);
        gte_rtpt();
        gte_stsxy0(&s->corners[0]);
        gte_stsxy1(&s->corners[1]);
        gte_stsxy(&s->corners[3]);
        gte_nclip_b();
        gte_read(facing, 24);
        if (facing > 0)
        {
            continue;
        }
        rejectOffScreen(s->corners, s->size.vx, s->size.vy, continue) w0 = s->outer;
        w1 = s->inner;
        w2 = s->mode;
        *(s32 *) &prim->r0 = w0;
        *(s32 *) &prim->r1 = w0;
        *(s32 *) &prim->r2 = w1;
        *(s32 *) &prim->r3 = w0;
        *(s32 *) &prim->mode = w2;
        {
            s32 w0;
            s32 w1;
            s32 w2;
            s32 w3;

            w0 = *(s32 *) &s->corners[0];
            w1 = *(s32 *) &s->corners[1];
            w2 = *(s32 *) &s->corners[2];
            w3 = *(s32 *) &s->corners[3];
            *(s32 *) &prim->x0 = w0;
            *(s32 *) &prim->x1 = w1;
            *(s32 *) &prim->x2 = w2;
            *(s32 *) &prim->x3 = w3;
        }
        {
            u8 *ot = (u8 *) D_8009C058 + (s->z * 4 + 0x90);
            addPrimFast(ot, prim, 9);
        }
        prim++;
    }
    D_8009C08C = (u8 *) prim;
}

void func_801216A8(void *arg0)
{
    *(s32 *) func_8007A198(arg0, 4, func_801216E0, func_80120EE4, 0) = 0;
}

void func_801216E0(void)
{
}
