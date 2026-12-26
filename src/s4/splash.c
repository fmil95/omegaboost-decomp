#include "common.h"
#include "splash.h"
#include "debug.h"
#include "debug_matrix.h"

s32 D_80121594[33][5] IN_RODATA = {
#include "assets/s4/D_80121594.inc"
};

s32 D_80121828[33][5] IN_RODATA = {
#include "assets/s4/D_80121828.inc"
};

SplashUv D_80121ABC[4] IN_RODATA = {
    { 0x3EA80000, 0x001D0010, 2048, 2064 },
    { 0x3EA80810, 0x001D0820, 4112, 4128 },
    { 0x3EA81020, 0x001D1030, 6176, 6192 },
    { 0x3EA81830, 0x001D1840, 8240, 8256 },
};

static __inline__ s16 sineOf(u32 index)
{
    return (*(s16 **) PSX_SPAD(0x1F80039C))[index];
}

/* turns a matrix around its y axis */
static __inline__ void yawMatrix(Matrix *m, u32 angle)
{
    SVECTOR v;
    SVECTOR out;
    u32 index = angle >> 0x13;
    s16 sine = sineOf(index);
    s16 cosine = sineOf(index + 0x800);

    gte_SetRotMatrix(m);
    v.vx = cosine;
    v.vy = 0;
    v.vz = -sine;
    gte_ldv0(&v);
    gte_rtv0();
    v.vx = sine;
    v.vz = cosine;
    gte_stsv(&out);
    ((s16 *) m)[0] = out.vx;
    ((s16 *) m)[3] = out.vy;
    ((s16 *) m)[6] = out.vz;
    gte_ldv0(&v);
    gte_rtv0();
    gte_stsv(&out);
    ((s16 *) m)[2] = out.vx;
    ((s16 *) m)[5] = out.vy;
    ((s16 *) m)[8] = out.vz;
}

void func_80130A38(S4Obj_801314E8 *obj)
{
    SplashScratch *s = SPLASH_SCRATCH;
    SplashQuad *prim;
    s32 i;
    s32 flag;
    s32 z;
    s32 fade;
    s32 w0;
    s32 w1;
    s32 w2;
    s32 w3;

    pushTranslateFar(&obj->pos);
    if (isOutOfView(0x400))
    {
        popMatrix();
        return;
    }
    yawMatrix(D_8009C010, obj->angle);
    s->shift = loadShiftedMatrix(D_8009C010);
    popMatrix();
    s->frame = obj->frame;
    s->back = -0x200;
    s->width = 0x140;
    s->height = 0xE0;
    s->depthShift = 3;
    for (i = 4; i >= 0; i--)
    {
        s->colors[i] = D_80121828[s->frame][i];
    }
    prim = (SplashQuad *) D_8009C08C;
    for (i = 3; i >= 0; i--)
    {
        gte_ldvxy0(&D_80121594[s->frame][i]);
        gte_ldvxy1(&D_80121594[s->frame][i + 1]);
        gte_ldvxy2(&D_80121594[s->frame + 1][i]);
        gte_ldVZ0(0);
        gte_ldvz1(0);
        gte_lwVZ2(&s->back);
        gte_rtpt();
        s->uv0 = SPLASH_UV(uv0, obj->texture + i);
        s->uv1 = SPLASH_UV(uv1, obj->texture + i);
        gte_readcontrol(flag, 31);
        if (flag & 0x20000)
        {
            continue;
        }
        gte_nclip_b();
        s->uv2 = SPLASH_UV(uv2, obj->texture + i);
        gte_stopz(&s->depth);
        if (s->depth <= 0)
        {
            continue;
        }
        gte_stsxy3c(s->corners);
        gte_ldvxy0(&D_80121594[s->frame + 1][i + 1]);
        gte_lwVZ0(&s->back);
        gte_rtps();
        s->uv3 = SPLASH_UV(uv3, obj->texture + i);
        gte_readcontrol(flag, 31);
        if (flag & 0x20000)
        {
            continue;
        }
        gte_stsxy(&s->corners[3]);
        rejectOffScreen(s->corners, s->width, s->height, continue) gte_avsz4_b();
        gte_read(z, 7);
        z <<= s->shift;
        fade = s->depthShift;
        fade = z >> fade;
        s->depth = z;
        if (fade >= 0x1000)
        {
            continue;
        }
        gte_lddp(fade);
        gte_ldrgb(&s->colors[i]);
        gte_dpcs();
        z <<= s->shift;
        toLineDepth(z) s->depth = z;
        gte_strgb(&prim->color0);
        gte_strgb(&prim->color2);
        gte_ldrgb(&s->colors[i + 1]);
        gte_dpcs();
        gte_strgb(&prim->color1);
        gte_strgb(&prim->color3);
        w0 = *(s32 *) &s->corners[0];
        w1 = *(s32 *) &s->corners[1];
        w2 = *(s32 *) &s->corners[2];
        w3 = *(s32 *) &s->corners[3];
        prim->xy0 = w0;
        prim->xy1 = w1;
        prim->xy2 = w2;
        prim->xy3 = w3;
        w0 = s->uv0;
        w1 = s->uv1;
        w2 = s->uv2;
        w3 = s->uv3;
        prim->uv0 = w0;
        prim->uv1 = w1;
        prim->uv2 = w2;
        prim->uv3 = w3;
        {
            u8 *ot = (u8 *) D_8009C058 + (s->depth * 4 + 0x90);

            addPrimFast(ot, prim, 12);
        }
        prim++;
    }
    D_8009C08C = (u8 *) prim;
}

void func_80131444(void *arg0, Vec3 *arg1, s32 arg2)
{
    S4Obj_801314E8 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(S4Obj_801314E8), func_801314E8, func_80130A38, 0);
    temp_v0->pos.x = arg1->x;
    temp_v0->pos.y = arg1->y;
    temp_v0->pos.z = arg1->z;
    temp_v0->pos.y = 0;
    temp_v0->angle = arg2;
    temp_v0->frame = 0;
    temp_v0->texture = nextRandom() >> 0x1E;
}

void func_801314E8(S4Obj_801314E8 *arg0)
{
    s32 temp_v0;

    temp_v0 = arg0->frame + 1;
    arg0->frame = temp_v0;
    if (temp_v0 >= 0x20)
    {
        TASK(arg0)->update = 0;
    }
}
