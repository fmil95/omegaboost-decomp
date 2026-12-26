#include "common.h"
#include "shaky_line.h"
#include "helpers.h"
#include "debug.h"
#include "debug_matrix.h"

u8 D_80121488[12] IN_RODATA = { 28, 2, 0, 225, 128, 211, 54, 127, 104, 0, 28, 0 };

u8 D_80121494[12] IN_RODATA = { 29, 2, 0, 225, 0, 141, 59, 127, 96, 0, 27, 0 };

const char D_801214A0[] IN_RODATA = "(%4d)\n";

const char D_801214A8[] IN_RODATA = "(%d, %d, %d)\n";

const char D_801214B8[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_801214CC[] IN_RODATA = "primitive : %d, %xh\n";

const char D_801214E4[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_801214F8[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_8012150C[24] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

static __inline__ void pullAxis(ScreenAxis *axis, s32 pos, s32 strength)
{
    s32 pull = pos - axis->pos;

    pull *= strength;
    axis->accel += pull;
}

static __inline__ void moveAxis(ScreenAxis *axis, s32 factor)
{
    axis->speed += axis->accel;
    axis->speed -= scaleFixed(axis->speed, factor);
    axis->pos += axis->speed >> 12;
    axis->accel = 0;
}

void func_80129C1C(ShakyLine *obj)
{
    switch (obj->state)
    {
    case 0:
        if (--obj->timer <= 0)
        {
            obj->state++;
        }
        break;
    case 1:
        if (((nextRandom() >> 0x10) & 7) == 0)
        {
            pushAxis(&obj->y, 0x58E38E);
        }
        pullAxis(&obj->y, 0, 0xCC);
        moveAxis(&obj->y, 0x199);
        if (obj->y.pos > 0xC8000)
        {
            obj->y.pos = 0xC8000;
            obj->y.speed = 0;
            obj->y.accel = 0;
        }
        if (obj->y.pos < 0)
        {
            obj->y.pos = 0;
            obj->y.speed = 0;
            obj->y.accel = 0;
        }
        break;
    }
}

void func_80129D50(Bri2Obj_80129C1C *arg0)
{
    Vec3 sp10;
    Vec3 sp20;

    if (arg0->unk14 == 1)
    {
        sp10 = *(Vec3 *) D_80121488;
        func_80036F18(&sp10, (((u16) arg0->unk10 - ((s32) arg0->unk8 >> 0xC)) << 0x10) | (u16) arg0->unkC, 1,
                      0x64000080);
        sp20 = *(Vec3 *) D_80121494;
        func_80036F18(&sp20, (((u16) arg0->unk10 - ((s32) arg0->unk8 >> 0xC)) << 0x10) | 0xAA, 1, 0x64000080);
    }
}

void *func_80129E18(void *arg0, s32 arg1)
{
    Bri2Obj_80129C1C *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(Bri2Obj_80129C1C), func_80129C1C, func_80129D50, 0);
    temp_v0->unkC = 0x32;
    temp_v0->unk10 = 0x17C;
    temp_v0->unk14 = 0;
    temp_v0->unk18 = arg1;
    temp_v0->unk0 = 0;
    temp_v0->unk4 = 0;
    temp_v0->unk8 = 0;
    return temp_v0;
}

void func_80129E78(ShakyBox *obj)
{
    s32 i;

    switch (obj->state)
    {
    case 0:
        obj->state = 1;
        break;
    case 1:
        for (i = 0; i < 4; i++)
        {
            if (((nextRandom() >> 0x10) & 3) == 0)
            {
                pushAxis(&obj->parts[i].x, 0x58E38E);
            }
            if (((nextRandom() >> 0x10) & 7) == 0)
            {
                pushAxis(&obj->parts[i].y, 0x1BC71C7);
            }
            pullPoint(&obj->parts[i], 0, 0, 0xA3, 0xA3);
            movePoint(&obj->parts[i], 0x199);
            clampPoint(&obj->parts[i], 0xC8000);
        }
        if (--obj->timer <= 0)
        {
            obj->state++;
            resetPoints(obj);
        }
        break;
    case 2:
        for (i = 0; i < 4; i++)
        {
            movePoint(&obj->parts[i], 0x4CC);
        }
        break;
    }
}

void func_8012A1A4(ShakyBox *obj)
{
    PolyFT4 *prim;
    u8 *ot;

    if (obj->state == 0)
    {
        return;
    }
    if (obj->state < 0)
    {
        return;
    }
    if (obj->state < 3)
    {
        prim = (PolyFT4 *) D_8009C08C;
        prim->r = 0x40;
        prim->g = 0;
        prim->b = 0;
        prim->code = 0x2E;
        prim->x0 = obj->x - (obj->parts[0].y.pos >> 12);
        prim->y0 = obj->y - (obj->parts[0].x.pos >> 12);
        prim->x1 = obj->x + offset(obj->parts[1].y.pos, 0x68);
        prim->y1 = obj->y - (obj->parts[1].x.pos >> 12);
        prim->x2 = obj->x - (obj->parts[2].y.pos >> 12);
        prim->y2 = obj->y + offset(obj->parts[2].x.pos, 0x1C);
        prim->x3 = obj->x + offset(obj->parts[3].y.pos, 0x68);
        prim->y3 = obj->y + offset(obj->parts[3].x.pos, 0x1C);
        prim->u0 = 0x80;
        prim->v0 = 0xD3;
        prim->clut = 0x7F36;
        prim->u1 = 0xE8;
        prim->v1 = 0xD3;
        prim->tpage = 0x3C;
        prim->u2 = 0x80;
        prim->v2 = 0xEF;
        prim->u3 = 0xE8;
        prim->v3 = 0xEF;
        {
            u8 *table = D_8009C058;

            addPrimFast(table + 0x74, prim, 9);
        }
        prim++;
        prim->r = 0x40;
        prim->g = 0;
        prim->b = 0;
        prim->code = 0x2E;
        prim->x0 = 0xAA - (obj->parts[0].y.pos >> 12);
        prim->y0 = 0x17C - (obj->parts[0].x.pos >> 12);
        prim->x1 = 0xAA + offset(obj->parts[1].y.pos, 0x60);
        prim->y1 = 0x17C - (obj->parts[1].x.pos >> 12);
        prim->x2 = 0xAA - (obj->parts[2].y.pos >> 12);
        prim->y2 = 0x17C + offset(obj->parts[2].x.pos, 0x1B);
        prim->x3 = 0xAA + offset(obj->parts[3].y.pos, 0x60);
        prim->y3 = 0x17C + offset(obj->parts[3].x.pos, 0x1B);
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
        {
            u8 *table = D_8009C058;

            addPrimFast(table + 0x74, prim, 9);
        }
        prim++;
        D_8009C08C = (u8 *) prim;
    }
}

static __inline__ void initPartsB(ShakyBox *p, s32 n)
{
    s32 i;

    p->x = 0x32;
    p->y = 0x17C;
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

void *func_8012A400(void *arg0, s32 arg1)
{
    ShakyBox *obj = func_8007A198(arg0, sizeof(ShakyBox), func_80129E78, func_8012A1A4, 0);

    initPartsB(obj, arg1 - 0x30);
    return obj;
}
