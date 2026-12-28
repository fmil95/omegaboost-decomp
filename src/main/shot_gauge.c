#include "common.h"
#include "shot_gauge.h"
#include "beam.h"
#include "math.h"
#include "player.h"
#include "render.h"
#include "status.h"
#include "helpers.h"
#include "debug.h"
#include "debug_matrix.h"

s32 D_8009BDEC = 0x280000C0;

s32 D_8009BDF0 = 0x28C00000;

#define BAR_HIGH (((Vec3 *) PSX_SPAD(0x1F800004))->x)
#define BAR_FULL (((Vec3 *) PSX_SPAD(0x1F800008))->x)
#define BAR_COUNT (((Vec3 *) PSX_SPAD(0x1F80000C))->x)
#define BAR_S16(address) (((TextPos *) (address))->x)

static __inline__ void setCorners(BarPacket *bar, s32 a, s32 b, s32 c, s32 d)
{
    bar->corners.xy[0] = a;
    bar->corners.xy[1] = b;
    bar->corners.xy[2] = c;
    bar->corners.xy[3] = d;
}

/* draws a bar for each shot that is left; the ones that just got ready are brighter */
void func_80061598(ShotGauge *arg0)
{
    BarWork *work = (BarWork *) PSX_SPAD(0x1F800000);
    s32 i;
    s32 count;

    if (D_800A7EE0.unk10 != 0)
    {
        return;
    }
    count = arg0->count;
    BAR_COUNT = count;
    BAR_HIGH = count - arg0->unk14;
    BAR_FULL = count - arg0->unk18;
    arg0->glow = pulse(&arg0->phase, 0x11111111);
    work->color = func_80079AF4(0x28C0C000, 0x2880FF00, arg0->glow);
    BAR_S16(PSX_SPAD(0x1F800010)) = 0x15;
    BAR_S16(PSX_SPAD(0x1F800012)) = 0x18;
    BAR_S16(PSX_SPAD(0x1F800014)) = BAR_S16(PSX_SPAD(0x1F800010)) + 4;
    BAR_S16(PSX_SPAD(0x1F800016)) = BAR_S16(PSX_SPAD(0x1F800012));
    BAR_S16(PSX_SPAD(0x1F800018)) = BAR_S16(PSX_SPAD(0x1F800010)) - 6;
    BAR_S16(PSX_SPAD(0x1F80001A)) = BAR_S16(PSX_SPAD(0x1F800012)) + 6;
    BAR_S16(PSX_SPAD(0x1F80001C)) = BAR_S16(PSX_SPAD(0x1F800014)) - 6;
    BAR_S16(PSX_SPAD(0x1F80001E)) = BAR_S16(PSX_SPAD(0x1F80001A));
    for (i = 0; i < arg0->count; i++)
    {
        BarPacket *bar;
        u8 *ot;
        s32 *color;

        if (i >= work->full)
        {
            work->color = D_8009BDEC;
        }
        else if (i >= work->high)
        {
            work->color = D_8009BDF0;
        }
        bar = (BarPacket *) D_8009C08C;
        setCorners(bar, *(s32 *) &work->corners[0], *(s32 *) &work->corners[1], *(s32 *) &work->corners[2],
                   *(s32 *) &work->corners[3]);
        color = (s32 *) &bar->color;
        *color = work->color;
        ot = D_8009C058;
        addPrimFast(ot + 0x74, bar, 5);
        work->corners[0].x += 6;
        work->corners[1].x = work->corners[0].x + 4;
        work->corners[2].x = work->corners[0].x - 6;
        work->corners[3].x = work->corners[1].x - 6;
        D_8009C08C = (u8 *) (bar + 1);
    }
}

void func_80061798(Obj_80061798 *arg0)
{
    if (D_800A7D90.unk0 != 0)
    {
        Settings *settings = &D_800A7E90;

        if (settings->unk8 != 0)
        {
            func_8004B8CC((u8 *) arg0 + 0x88, arg0->unk94);
        }
        if (settings->unkC[0] != 0)
        {
#ifdef PLATFORM_PC
            HUD_START
            func_80061598((ShotGauge *) arg0);
            HUD_TO_LEFT
            hudPrims = D_8009C08C;
            func_80038BFC();
            HUD_TO_RIGHT
#else
            func_80061598((ShotGauge *) arg0);
            func_80038BFC();
#endif
        }
    }
    if (arg0->unk84 != 0)
    {
        s32 *colors = (s32 *) D_80012FB4;

        func_8005D88C((Vec3 *) ((u8 *) D_8009C064 + 0x504), colors[D_800A7EE0.index], 0x3A000000, 0x200);
    }
}
