#include "common.h"
#include "drum.h"
#include "helpers.h"
#include "debug.h"
#include "debug_matrix.h"

SVECTOR D_80120D94[5][17] IN_RODATA = {
    {
        { 4096, 0, 0, 0 },
        { 3784, 0, 1567, 0 },
        { 2896, 0, 2896, 0 },
        { 1567, 0, 3784, 0 },
        { 0, 0, 4096, 0 },
        { -1567, 0, 3784, 0 },
        { -2896, 0, 2896, 0 },
        { -3784, 0, 1567, 0 },
        { -4096, 0, 0, 0 },
        { -3784, 0, -1567, 0 },
        { -2896, 0, -2896, 0 },
        { -1567, 0, -3784, 0 },
        { 0, 0, -4096, 0 },
        { 1567, 0, -3784, 0 },
        { 2896, 0, -2896, 0 },
        { 3784, 0, -1567, 0 },
        { 4096, 0, 0, 0 },
    },
    {
        { 2560, 0, 0, 0 },
        { 2365, 0, 979, 0 },
        { 1810, 0, 1810, 0 },
        { 979, 0, 2365, 0 },
        { 0, 0, 2560, 0 },
        { -979, 0, 2365, 0 },
        { -1810, 0, 1810, 0 },
        { -2365, 0, 979, 0 },
        { -2560, 0, 0, 0 },
        { -2365, 0, -979, 0 },
        { -1810, 0, -1810, 0 },
        { -979, 0, -2365, 0 },
        { 0, 0, -2560, 0 },
        { 979, 0, -2365, 0 },
        { 1810, 0, -1810, 0 },
        { 2365, 0, -979, 0 },
        { 2560, 0, 0, 0 },
    },
    {
        { 5632, 0, 0, 0 },
        { 5203, 0, 2155, 0 },
        { 3982, 0, 3982, 0 },
        { 2155, 0, 5203, 0 },
        { 0, 0, 5632, 0 },
        { -2155, 0, 5203, 0 },
        { -3982, 0, 3982, 0 },
        { -5203, 0, 2155, 0 },
        { -5632, 0, 0, 0 },
        { -5203, 0, -2155, 0 },
        { -3982, 0, -3982, 0 },
        { -2155, 0, -5203, 0 },
        { 0, 0, -5632, 0 },
        { 2155, 0, -5203, 0 },
        { 3982, 0, -3982, 0 },
        { 5203, 0, -2155, 0 },
        { 5632, 0, 0, 0 },
    },
    {
        { 4096, 1536, 0, 0 },
        { 3784, 1536, 1567, 0 },
        { 2896, 1536, 2896, 0 },
        { 1567, 1536, 3784, 0 },
        { 0, 1536, 4096, 0 },
        { -1567, 1536, 3784, 0 },
        { -2896, 1536, 2896, 0 },
        { -3784, 1536, 1567, 0 },
        { -4096, 1536, 0, 0 },
        { -3784, 1536, -1567, 0 },
        { -2896, 1536, -2896, 0 },
        { -1567, 1536, -3784, 0 },
        { 0, 1536, -4096, 0 },
        { 1567, 1536, -3784, 0 },
        { 2896, 1536, -2896, 0 },
        { 3784, 1536, -1567, 0 },
        { 4096, 1536, 0, 0 },
    },
    {
        { 4096, -1536, 0, 0 },
        { 3784, -1536, 1567, 0 },
        { 2896, -1536, 2896, 0 },
        { 1567, -1536, 3784, 0 },
        { 0, -1536, 4096, 0 },
        { -1567, -1536, 3784, 0 },
        { -2896, -1536, 2896, 0 },
        { -3784, -1536, 1567, 0 },
        { -4096, -1536, 0, 0 },
        { -3784, -1536, -1567, 0 },
        { -2896, -1536, -2896, 0 },
        { -1567, -1536, -3784, 0 },
        { 0, -1536, -4096, 0 },
        { 1567, -1536, -3784, 0 },
        { 2896, -1536, -2896, 0 },
        { 3784, -1536, -1567, 0 },
        { 4096, -1536, 0, 0 },
    },
};

static __inline__ s32 sineAt(u32 index)
{
    return ((S1Scratch *) PSX_SPAD(0x1F800000))->sines[index];
}

void func_80122658(void *arg0, Vec3 *pos)
{
    S1Ring *obj;
    s32 i;
    u32 angle;

    obj = func_8007A198(arg0, sizeof(S1Ring), func_801228FC, func_80122CAC, 0);
    obj->motion.accel.x = 0;
    obj->motion.accel.y = 0;
    obj->motion.accel.z = 0;
    obj->motion.speed.x = 0;
    obj->motion.speed.y = 0;
    obj->motion.speed.z = 0;
    obj->motion.pos.x = pos->x;
    obj->motion.pos.y = pos->y;
    obj->motion.pos.z = pos->z;
    for (i = 0; i < 16; i++)
    {
        setupGlow(&obj->boxes[i], &obj->points[i], 0x300, 5);
    }
    angle = 0;
    for (i = 0; i < 16; i++)
    {
        obj->points[i].x = sineAt((angle >> 0x13) + 0x800);
        obj->points[i].y = 0;
        obj->points[i].z = sineAt(angle >> 0x13);
        obj->points[i].x += obj->motion.pos.x;
        obj->points[i].y += obj->motion.pos.y;
        obj->points[i].z += obj->motion.pos.z;
        angle += 0xFA4FA4F;
    }
    if (D_800A7C34 != 0)
    {
        obj->push.y = 0x8E38E;
        obj->push.x = (nextRandom() >> 0x10) * 9 - 0x471C7;
        obj->push.z = (nextRandom() >> 0x10) * 9 - 0x471C7;
    }
    else
    {
        obj->push.y = 0x471C7;
        obj->push.x = (nextRandom() >> 0x10) - 0x16C1;
        obj->push.z = (nextRandom() >> 0x10) - 0x16C1;
    }
    obj->timer = 0x78;
    playSound(2, 4);
}

static __inline__ s16 playMonoFrom(SoundState *snd, s32 id, s32 arg)
{
    if (snd->disabled != 0)
    {
        return -1;
    }
    return func_8008B910(snd->banks[0], id, arg);
}

static __inline__ void linkRingBox(Glow *box)
{
    Obj20 *list = &D_800A7EF8;

    box->unk1 = 0;
    if (!(box->unk2 & 2))
    {
        box->unkC = (s32) list->unk10;
        list->unk10 = box;
    }
}

void func_801228FC(S1Ring *arg0)
{
    s32 i;
    u32 angle;

    if (--arg0->timer < 0)
    {
        TASK(arg0)->update = 0;
        return;
    }
    for (i = 0; i < 16; i++)
    {
        if ((u8) arg0->boxes[i].unk1 == 1)
        {
            playMonoFrom(getSound(), 1, 0xD);
        }
    }
    arg0->motion.accel.x += arg0->push.x;
    arg0->motion.accel.y += arg0->push.y;
    arg0->motion.accel.z += arg0->push.z;
    updateMotion(&arg0->motion, 0x199);
    angle = 0;
    for (i = 0; i < 16; i++)
    {
        arg0->points[i].x = sineAt((angle >> 0x13) + 0x800);
        arg0->points[i].y = 0;
        arg0->points[i].z = sineAt(angle >> 0x13);
        arg0->points[i].x += arg0->motion.pos.x;
        arg0->points[i].y += arg0->motion.pos.y;
        arg0->points[i].z += arg0->motion.pos.z;
        angle += 0x0FA4FA4F;
        linkRingBox(&arg0->boxes[i]);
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

void func_80122CAC(S1Ring *obj)
{
    DrumScratch *s;
    ModeQuad *prim;
    s32 i;
    s32 w0;
    s32 w1;
    s32 w2;
    s32 w3;
    s32 z;

    s = DRUM_SCRATCH;
    pushTranslateFar(&obj->motion.pos);
    if (isFarOutOfView(0x4000))
    {
        popMatrix();
        return;
    }
    s->shift = loadShiftedMatrix(D_8009C010);
    popMatrix();
    s->width = 0x140;
    s->height = 0xE0;
    s->mode = 0xE1000220;
    s->inner = 0x3A000080;
    s->outer = 0x3A000000;
    s->row = 0;
    prim = (ModeQuad *) D_8009C08C;
    while (++s->row < 5)
    {
        for (i = 0; i < 16; i++)
        {
            gte_ldv0(&D_80120D94[0][i]);
            gte_ldv1(&D_80120D94[0][i + 1]);
            gte_ldv2(&D_80120D94[s->row][i]);
            gte_rtpt();
            {
                s32 flag;

                gte_readcontrol(flag, 31);
                if (flag & 0x20000)
                {
                    continue;
                }
            }
            gte_stsxy3c(s->corners);
            gte_ldv0(&D_80120D94[s->row][i + 1]);
            gte_rtps();
            {
                s32 flag;

                gte_readcontrol(flag, 31);
                if (flag & 0x20000)
                {
                    continue;
                }
            }
            gte_stsxy(&s->corners[3]);
            rejectOffScreen(s->corners, s->width, s->height, continue)

                gte_avsz4_b();
            gte_read(s->z, 7);
            s->z = toHaloDepth(s->z << s->shift);
            w0 = s->inner;
            w1 = s->outer;
            w2 = s->mode;
            *(s32 *) &prim->r0 = w0;
            *(s32 *) &prim->r1 = w0;
            *(s32 *) &prim->r2 = w1;
            *(s32 *) &prim->r3 = w1;
            *(s32 *) &prim->mode = w2;
            w0 = *(s32 *) &s->corners[0];
            w1 = *(s32 *) &s->corners[1];
            w2 = *(s32 *) &s->corners[2];
            w3 = *(s32 *) &s->corners[3];
            *(s32 *) &prim->x0 = w0;
            *(s32 *) &prim->x1 = w1;
            *(s32 *) &prim->x2 = w2;
            *(s32 *) &prim->x3 = w3;
            {
                u8 *ot = (u8 *) D_8009C058 + (s->z * 4 + 0x90);
                addPrimFast(ot, prim, 9);
            }
            prim++;
        }
    }
    D_8009C08C = (u8 *) prim;
}
