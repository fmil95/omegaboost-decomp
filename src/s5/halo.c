#include "common.h"
#include "halo.h"
#include "debug.h"
#include "debug_matrix.h"

void func_8012B138(void *arg0, s32 arg1)
{
    s32 i;
    s32 j;
    S5Body_8012B138 *obj;

    obj = func_8007A104(arg0, sizeof(S5Body_8012B138), func_8012B248, func_8012B38C, 0);
    obj->unkC = 0x800;
    obj->unk10 = 0x800;
    obj->unk0 = 0;
    obj->unk4 = 0;
    obj->depth = arg1;
    obj->unk14 = 0;
    obj->timer = 0x3C;
    for (i = 0; i < 0x10; i++)
    {
        setupGlow((Glow *) (i * 0x1C + (u8 *) obj + 0x1C), i * 0xC + (u8 *) obj + 0x1DC, 0x400, 0x14);
    }
    for (j = 0; j < 0x10; j++)
    {
        s16 *q = (s16 *) (D_80121338 + j * 4);
        obj->points[j].x = q[0];
        obj->points[j].y = q[1];
        obj->points[j].z = obj->depth;
    }
}

static __inline__ void linkGlow(Glow *box)
{
    Obj20 *list = &D_800A7EF8;

    box->unk1 = 0;
    if (!(box->unk2 & 2))
    {
        box->unkC = list->unk10;
        list->unk10 = (s32) box;
    }
}

void func_8012B248(RingBody *arg0)
{
    s32 i;

    switch (arg0->unk14)
    {
    case 0:
        arg0->unkC += 0x300;
        if (arg0->unkC > 0x1E00)
        {
            arg0->unkC = 0x1E00;
            arg0->timer = 7;
            arg0->unk14++;
        }
        break;
    case 1:
        if (--arg0->timer < 0)
        {
            arg0->timer = 0x78;
            arg0->unk14++;
        }
        break;
    case 2:
        arg0->depth += 0x800;
        if (--arg0->timer < 0)
        {
            TASK(arg0)->update = 0;
            return;
        }
        break;
    }
    {
        s32 scroll = D_8009C030->unk4C;
        arg0->depth += scroll;
    }
    for (i = 0; i < 0x10; i++)
    {
        arg0->points[i].z = arg0->depth;
    }
    for (i = 0; i < 0x10; i++)
    {
        linkGlow((Glow *) (i * 0x1C + (u8 *) arg0 + 0x1C));
    }
}

static __inline__ s32 toHaloDepth(s32 z)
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

/* point of the ring at the current angle */
#define getHaloPoint(s, point) \
    { \
        s32 _value; \
\
        gte_lwIR1(&(s)->sine); \
        gte_lwIR2(&(s)->cosine); \
        gte_gpf12(); \
        gte_read(_value, 9); \
        (s)->point.vx = _value; \
        gte_read(_value, 10); \
        (s)->point.vy = _value; \
    }

static __inline__ void setHaloRadius(s32 *radius)
{
    gte_lddp(*radius);
}

void func_8012B38C(RingBody *obj)
{
    HaloScratch *s;
    HaloQuad *prim;
    s32 i;
    s32 radius;
    s32 width;
    s32 w0;
    s32 w1;
    s32 w2;
    s32 w3;
    s32 z;
    s32 *colors;

    s = HALO_SCRATCH;
    pushTranslateFar((Vec3 *) obj);
    s->shift = loadShiftedMatrix(D_8009C010);
    popMatrix();
    prim = (HaloQuad *) D_8009C08C;
    radius = obj->unkC;
    width = obj->unk10;
    s->mode = 0xE1000220;
    s->angle = 0;
    s->from.vx = s->firstFrom.vx = 0;
    s->to.vx = s->firstTo.vx = 0;
    s->radius = radius;
    s->width = width;
    colors = D_80121330;
    s->inner = colors[0];
    s->outer = colors[1];
    s->firstFrom.vy = s->radius;
    s->from.vy = s->radius;
    s->to.vy = s->radius - s->width;
    s->firstTo.vy = s->radius - s->width;
    for (i = 31; i >= 0; i--)
    {
        s->angle += 0x7D27D27;
        gte_ldvxy0(&s->from);
        gte_ldVZ0(0);
        gte_ldvxy1(&s->to);
        gte_ldvz1(0);
        sinCos(&s->sine, &s->cosine, s->angle);
        if (i == 0)
        {
            gte_ldvxy2(&s->firstFrom);
            gte_ldvz2(0);
        }
        else
        {
            setHaloRadius(&s->radius);
            getHaloPoint(s, from);
            gte_ldvxy2(&s->from);
            gte_ldvz2(0);
        }
        w0 = s->inner;
        gte_nop();
        gte_rtpt_b();
        prim->color0 = w0;
        prim->color2 = w0;
        {
            s32 flag;

            gte_readcontrol(flag, 31);
            if (flag & 0x20000)
            {
                continue;
            }
        }
        gte_stsxy3c(s->corners);
        if (i == 0)
        {
            gte_ldvxy0(&s->firstTo);
            gte_ldVZ0(0);
        }
        else
        {
            gte_lddp(s->radius - s->width);
            getHaloPoint(s, to);
            gte_ldvxy0(&s->to);
            gte_ldVZ0(0);
        }
        w1 = s->outer;
        gte_nop();
        gte_rtps_b();
        prim->color1 = w1;
        prim->color3 = w1;
        {
            s32 flag;

            gte_readcontrol(flag, 31);
            if (flag & 0x20000)
            {
                continue;
            }
        }
        gte_stsxy(&s->corners[3]);
        rejectOffScreen(s->corners, 0x140, 0xE0, continue) gte_avsz4_b();
        w0 = *(s32 *) &s->corners[0];
        w1 = *(s32 *) &s->corners[1];
        w2 = *(s32 *) &s->corners[2];
        w3 = *(s32 *) &s->corners[3];
        prim->xy0 = w0;
        prim->xy1 = w1;
        prim->xy2 = w2;
        prim->xy3 = w3;
        prim->mode = s->mode;
        gte_read(z, 7);
        z = toHaloDepth(z << s->shift);
        {
            u8 *ot = (u8 *) D_8009C058 + (z * 4 + 0x90);
            addPrimFast(ot, prim, 9);
        }
        prim++;
    }
    D_8009C08C = (u8 *) prim;
}

s32 D_80121330[2] IN_RODATA = { 0x3A000000, 0x3A2080FF };

u8 D_80121338[64] IN_RODATA = {
    0,   0,   0,  26,  243, 9,   5,   24, 98,  18,  98,  18, 5,   24,  243, 9,   255, 25,  0,   0,   5,   24,
    13,  246, 98, 18,  158, 237, 243, 9,  251, 231, 0,   0,  1,   230, 13,  246, 251, 231, 158, 237, 158, 237,
    251, 231, 13, 246, 1,   230, 0,   0,  251, 231, 243, 9,  158, 237, 98,  18,  13,  246, 5,   24,
};
