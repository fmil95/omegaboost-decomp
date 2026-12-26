#include "common.h"
#include "shaky_box.h"
#include "helpers.h"
#include "debug.h"
#include "debug_matrix.h"

Clip D_801213F8 IN_RODATA = { 0xE1000220, 0x62404040, 2 };

void func_80129700(ShakyBox *obj)
{
    s32 i;

    switch (obj->state)
    {
    case 0:
        if (--obj->timer <= 0)
        {
            obj->timer = 0xB4;
            obj->state++;
        }
        break;
    case 1:
        for (i = 0; i < 4; i++)
        {
            if (((nextRandom() >> 0x10) & 3) == 0)
            {
                pushAxis(&obj->parts[i].x, 0x1638E38);
            }
            if (((nextRandom() >> 0x10) & 3) == 0)
            {
                pushAxis(&obj->parts[i].y, 0x1638E38);
            }
            pullPoint(&obj->parts[i], 0, 0, 0x28, 0x28);
            movePoint(&obj->parts[i], 0x199);
            clampPoint(&obj->parts[i], 0xC8000);
        }
        if (--obj->timer <= 0)
        {
            obj->timer = 0xEA24;
            obj->state++;
            resetPoints(obj);
        }
        break;
    case 2:
        if (--obj->timer <= 0)
        {
            obj->state++;
        }
        break;
    }
}

void func_801299DC(ShakyBox *arg0)
{
    PolyFT4 *prim;
    u8 *ot;

    if (arg0->state == 2)
    {
        Clip clip = D_801213F8;
        func_80037114(&clip, 0, 0x1E00280, clip.color);
    }
    if (arg0->state == 0)
    {
        return;
    }
    if (arg0->state < 0)
    {
        return;
    }
    if (arg0->state < 4)
    {
        prim = (PolyFT4 *) D_8009C08C;
        prim->r = 0x40;
        prim->g = 0;
        prim->b = 0;
        prim->code = 0x2E;
        prim->x0 = arg0->x - (arg0->parts[0].y.pos >> 12);
        prim->y0 = arg0->y - (arg0->parts[0].x.pos >> 12);
        prim->x1 = arg0->x + offset(arg0->parts[1].y.pos, 0x60);
        prim->y1 = arg0->y - (arg0->parts[1].x.pos >> 12);
        prim->x2 = arg0->x - (arg0->parts[2].y.pos >> 12);
        prim->y2 = arg0->y + offset(arg0->parts[2].x.pos, 0x1B);
        prim->x3 = arg0->x + offset(arg0->parts[3].y.pos, 0x60);
        prim->y3 = arg0->y + offset(arg0->parts[3].x.pos, 0x1B);
        prim->u0 = 0;
        prim->v0 = 0x8D;
        prim->clut = 0x7F3B;
        prim->u1 = 0x60;
        prim->v1 = 0x8D;
        prim->tpage = 0x3D;
        prim->u2 = 0;
        prim->v2 = 0xA8;
        prim->u3 = 0x60;
        prim->v3 = 0xA8;
        ot = D_8009C058;
        addPrimFast(ot + 0x74, prim, 9);
        D_8009C08C = (u8 *) (prim + 1);
    }
}

static __inline__ void initParts(ShakyBox *p, s32 n)
{
    s32 i;

    p->x = 0x110;
    p->y = 0xF0;
    p->state = 0;
    p->timer = n;
    for (i = 0; i < 4; i++)
    {
        p->parts[i].x.accel = 0;
        p->parts[i].x.speed = 0;
        p->parts[i].x.pos = 0;
        p->parts[i].y.accel = 0;
        p->parts[i].y.speed = 0;
        p->parts[i].y.pos = 0;
    }
}

void *func_80129B90(void *arg0, s32 arg1)
{
    ShakyBox *obj = func_8007A198(arg0, sizeof(ShakyBox), func_80129700, func_801299DC, 0);

    initParts(obj, arg1);
    return obj;
}
