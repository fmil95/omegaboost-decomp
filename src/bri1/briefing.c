#include "common.h"
#include "briefing.h"
#include "bars.h"
#include "gauges.h"
#include "opening.h"
#include "helpers.h"
#include "debug.h"
#include "debug_matrix.h"

s32 D_80120120 IN_RODATA = 0;

static __inline__ void stopVoice(u16 voice)
{
    if (voice < 0x18)
    {
        func_8008BA70(voice);
    }
}

static __inline__ void endTask(void)
{
    MainTask *task = &D_800A7940;

    task->unk14 = 0;
    task->unk4 = 1;
}

void func_80120F24(Bri1Obj_80120F24 *obj)
{
    if (obj->step == 3 && (((D_8009C590[0].buttons[0] << 8) | D_8009C590[0].buttons[1]) & 0x800))
    {
        killPart(obj->part18);
        killPart(obj->part1C);
        killPart(obj->part20);
        killPart(obj->part24);
        killPart(obj->part28);
        killPart(obj->part2C);
        obj->step = 4;
        obj->timer = 0x18;
        func_8008BBF4(1);
        playSound(1, 1);
    }
    switch (obj->step)
    {
    case 0:
        if (--obj->timer <= 0)
        {
            obj->timer = 0x18;
            obj->step++;
            playSound(1, 0);
        }
        break;
    case 1:
        obj->x -= 0xD;
        obj->width = (0x140 - obj->x) * 2;
        if (--obj->timer <= 0)
        {
            obj->timer = 0x18;
            obj->step++;
            playSound(1, 1);
        }
        break;
    case 2:
        obj->y -= 0xA;
        obj->height = (0xF0 - obj->y) * 2;
        if (--obj->timer <= 0)
        {
            obj->timer = 0x618;
            obj->step++;
            obj->part18 = func_80126830(obj, 0x3C);
            obj->part1C = func_80126704(obj, 0);
            obj->part20 = func_801263D8(obj, 0);
            obj->part24 = func_801227EC(obj, 0x78);
            obj->part2C = func_80121600(obj);
            obj->voice = playSound(1, 0x10);
        }
        break;
    case 3:
        if (--obj->timer <= 0)
        {
            obj->timer = 0x18;
            obj->step++;
            killPart(obj->part18);
            killPart(obj->part1C);
            killPart(obj->part20);
            killPart(obj->part24);
            killPart(obj->part28);
            killPart(obj->part2C);
            playSound(1, 1);
            stopVoice(obj->voice);
        }
        break;
    case 4:
        obj->y += 0xA;
        obj->height = (0xF0 - obj->y) * 2;
        if (--obj->timer <= 0)
        {
            obj->timer = 0x18;
            obj->step++;
            playSound(1, 0);
        }
        break;
    case 5:
        obj->x += 0xD;
        obj->width = (0x140 - obj->x) * 2;
        if (--obj->timer <= 0)
        {
            obj->timer = 0x30;
            obj->step++;
        }
        break;
    case 6:
        if (--obj->timer <= 0)
        {
            killTask(obj);
            endTask();
        }
        break;
    }
}

s32 D_80120140[6] IN_RODATA = { 240, 0x4CFFFFFF, 30, 30, 0, 640 };

Image D_80120158 IN_RODATA = { 0xE1000220, 0x60001800, 2 };

s32 D_80120164[2] IN_RODATA = { 0x4C000080, 0 };

static __inline__ void fillRectS(u16 x, u16 y, s16 w, s16 h, s32 color, s32 depth)
{
    func_80037080((y << 16) | x, (h << 16) | w, color, depth);
}

static __inline__ void drawImageAt(Image *image, u16 x, u16 y, s16 w, s16 h)
{
    func_80037114(image, (y << 16) | x, (h << 16) | w, image->uvClut);
}

static __inline__ void setDrawMode(s32 *code)
{
    *code = 0xE1000220;
}

void func_8012134C(Bri1Obj_80120F24 *obj)
{
    Bri1Gradient *prim;
    Bri1Gradient *next;
    s32 color;
    u8 *ot;
    u8 *ot2;

    switch (obj->step)
    {
    case 1:
    case 5:
        func_80074BE0(0x60000000);
        fillRectS(obj->x, 0xF0, obj->width, 1, 0x4CFFFFFF, 1);
        color = 0x3A202020;
        prim = (Bri1Gradient *) D_8009C08C;
        setDrawMode(&prim->texturePage);
        prim->color0 = 0x3A000000;
        prim->color1 = 0x3A000000;
        prim->color2 = color;
        prim->color3 = color;
        prim->x0 = obj->x;
        prim->x1 = obj->x + obj->width;
        prim->x2 = obj->x;
        prim->x3 = obj->x + obj->width;
        prim->y0 = 0xD2;
        prim->y1 = 0xD2;
        prim->y2 = 0xF0;
        prim->y3 = 0xF0;
        ot = D_8009C058;
        addPrimFast(ot + 0x74, prim, 9);
        next = prim + 1;
        D_8009C08C = (u8 *) next;
        setDrawMode(&next->texturePage);
        prim[1].color0 = 0x3A202020;
        prim[1].color1 = 0x3A202020;
        prim[1].color2 = 0x3A000000;
        prim[1].color3 = 0x3A000000;
        prim[1].x0 = obj->x;
        prim[1].x1 = obj->x + obj->width;
        prim[1].x2 = obj->x;
        prim[1].x3 = obj->x + obj->width;
        prim[1].y0 = 0xF0;
        prim[1].y1 = 0xF0;
        prim[1].y2 = 0x10E;
        prim[1].y3 = 0x10E;
        ot2 = D_8009C058;
        addPrimFast(ot2 + 0x74, (prim + 1), 9);
        D_8009C08C = (u8 *) (prim + 2);
        break;
    case 2:
    case 4:
        func_80074BE0(0x60000000);
        fillRectS(0, obj->y, 0x280, obj->height, 0x4C000080, 1);
        fillRectS(0, obj->y + 1, 0x280, obj->height, 0x4C000080, 1);
        drawImageAt(&D_80120158, 0, obj->y, 0x280, obj->height);
        break;
    case 3:
        func_80074BE0(0x60001800);
        break;
    case 0:
    case 6:
    default:
        func_80074BE0(0x60000000);
        break;
    }
}

const char D_80120188[] IN_RODATA = "(%4d)\n";

const char D_80120190[] IN_RODATA = "(%d, %d, %d)\n";

const char D_801201A0[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_801201B4[] IN_RODATA = "primitive : %d, %xh\n";

const char D_801201CC[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_801201E0[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_801201F4[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

const char D_8012020C[] IN_RODATA = "(%4d)\n";

const char D_80120214[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120224[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120238[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120250[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120264[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120278[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

void func_8012158C(void *arg0)
{
    Bri1Obj_80120F24 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(Bri1Obj_80120F24), func_80120F24, func_8012134C, 0);
    temp_v0->timer = 0x30;
    temp_v0->x = 0x140;
    temp_v0->step = 0;
    temp_v0->width = 0;
    temp_v0->y = 0xF0;
    temp_v0->height = 0;
    temp_v0->part18 = 0;
    temp_v0->part1C = 0;
    temp_v0->part20 = 0;
    temp_v0->part24 = 0;
    temp_v0->part28 = 0;
    temp_v0->part2C = 0;
    temp_v0->voice = 0;
}

void *func_80121600(void *arg0)
{
    s32 var_a2;
    u32 temp_a0;
    u32 temp_v1_2;
    u32 temp_v1_3;
    Obj10_3 *temp_a1;
    void *temp_t2;

    temp_t2 = func_8007A198(arg0, 0x80C, func_80121F4C, func_80121704, 0);
    var_a2 = 0;
    do
    {
        temp_a0 = nextRandom();
        temp_a1 = (void *) ((var_a2 * 0x10) + (s32) temp_t2);
        temp_a1 = (Obj10_3 *) &temp_a1->unkC;
        var_a2 += 1;
        temp_a1->unk8 = 0;
        temp_a1->unkC = 1;
        temp_v1_2 = nextRandom();
        temp_a1->unk0 = (s16) ((u32) ((temp_a0 >> 0x10) * 3) >> 4);
        temp_a1->unk2 = (s16) ((u32) ((temp_v1_2 >> 0x10) * 3) >> 4);
        temp_v1_3 = nextRandom();
        temp_a1->unk4 = (s16) ((u32) ((temp_v1_3 >> 0x10) * 3) >> 4);
    } while (var_a2 < 0x80);
    return temp_t2;
}

static __inline__ void drawStars(StarScratch *s, Star *stars)
{
    s32 i;
    Star *star;
    LINE_G2 *prim;
    DR_MODE *mode;

    gte_ldrgbc(0x5200E0E0);
    prim = (LINE_G2 *) D_8009C08C;
    for (i = 0x7F; i >= 0; i--)
    {
        s32 fade;
        s32 depth;
        s32 here;
        s32 there;
        s32 old;
        s32 code;

        star = &stars[i];
        s->point.vx = star->x + s->moved.vx;
        if (s->point.vx > s->limit)
        {
            s->point.vx = s->point.vx - s->size;
            star->hidden = 1;
        }
        else if (s->point.vx < -s->limit)
        {
            s->point.vx = s->point.vx + s->size;
            star->hidden = 1;
        }
        s->point.vy = star->y + s->moved.vy;
        if (s->point.vy > s->limit)
        {
            s->point.vy = s->point.vy - s->size;
            star->hidden = 1;
        }
        else if (s->point.vy < -s->limit)
        {
            s->point.vy = s->point.vy + s->size;
            star->hidden = 1;
        }
        s->point.vz = star->z + s->moved.vz;
        if (s->point.vz > s->limit)
        {
            s->point.vz = s->point.vz - s->size;
            star->hidden = 1;
        }
        else if (s->point.vz < -s->limit)
        {
            s->point.vz = s->point.vz + s->size;
            star->hidden = 1;
        }
        *(s32 *) &star->x = *(s32 *) &s->point.vx;
        *(s32 *) &star->z = *(s32 *) &s->point.vz;
        code = 0x52000000;
        gte_ldv0(&s->point);
        gte_nop();
        gte_rtps_b();
        old = star->screen;
        *(s32 *) &prim->r1 = code;
        *(s32 *) &s->last = old;
        gte_stsxy(&s->screen);
        if (s->screen.vx < 0 || s->screen.vx > s->width || s->screen.vy < 0 || s->screen.vy > s->height)
        {
            goto hide;
        }
        if (star->hidden)
        {
            here = *(s32 *) &s->screen;
            *(s32 *) &prim->x0 = here;
            *(s32 *) &prim->x1 = here;
            star->screen = here;
            star->hidden = 0;
        }
        else
        {
            if (s->last.vx < 0 || s->last.vx > s->width || s->last.vy < 0 || s->last.vy > s->height)
            {
            hide:
                star->hidden = 1;
                continue;
            }
            here = *(s32 *) &s->screen;
            there = *(s32 *) &s->last;
            *(s32 *) &prim->x0 = here;
            *(s32 *) &prim->x1 = there;
            star->screen = here;
        }
        gte_read(fade, 19);
        fade <<= s->shift;
        depth = ((u32) fade >> 2) - ((u32) fade >> 4);
        gte_lddp(depth);
        gte_dpcs();
        {
            u8 *ot = D_8009C058;
            addPrimFast(ot + 0x80, prim, 4);
        }
        gte_strgb(&prim->r0);
        prim++;
    }
    mode = (DR_MODE *) prim;
    D_8009C08C = (u8 *) (&mode->code[1]);
    mode->code[0] = 0xE1000220;
    {
        u8 *ot = D_8009C058;
        addPrimFast(ot + 0x80, mode, 1);
    }
}

void func_80121704(StarField *field)
{
    s32 x, y, z;
    s32 i;
    Vec3 *angle = (Vec3 *) &D_800A7D18.unkC;

    getStarCenter(&STAR_SCRATCH->center, 0x2000, angle);
    moveStarCenter(&STAR_SCRATCH->center, angle);
    x = field->center.x - STAR_CENTER_X;
    y = field->center.y - STAR_CENTER_Y;
    z = field->center.z - STAR_CENTER_Z;
    if (!(abs(x) <= 0x4000 && abs(y) <= 0x4000 && abs(z) <= 0x4000))
    {
        for (i = 0; i < 0x80; i++)
        {
            hideStar(&field->stars[i]);
        }
        clearMoved(STAR_SCRATCH);
    }
    else
    {
        setMoved(STAR_SCRATCH, x, y, z);
    }
    copyStarCenter(&field->center, &STAR_SCRATCH->center);
    pushStarCenter(&STAR_SCRATCH->center);
    STAR_SCRATCH->shift = loadShiftedMatrix(D_8009C010);
    popMatrix();
    STAR_FALL = 0x80;
    STAR_SIZE = 0x3000;
    STAR_LIMIT = 0x1800;
    STAR_SCREEN_WIDTH = 0x280;
    STAR_SCREEN_HEIGHT = 0x1E0;
    drawStars(STAR_SCRATCH, field->stars);
}

void func_80121F4C(void)
{
}
