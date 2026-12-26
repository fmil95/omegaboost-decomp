#include "common.h"
#include "background.h"
#include "border.h"
#include "box.h"
#include "debug.h"
#include "debug_matrix.h"

u8 D_801201D0[8] IN_RODATA = "X:%d";

u8 D_801201D8[8] IN_RODATA = "Y:%d";

const char D_801201E0[] IN_RODATA = "(%4d)\n";

const char D_801201E8[] IN_RODATA = "(%d, %d, %d)\n";

const char D_801201F8[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_8012020C[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120224[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120238[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_8012024C[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

void func_80123D10(void *menu)
{
    s32 i;

    func_8003D3B8();
    func_8003D22C(2, 0);
    func_8003D2EC(0x48C9);
    func_8003D194(0x3C, 0x32);
    func_8003CAE0(D_8009769C[D_800A7D90.stage]);
    func_8003D22C(0, 0);
    func_8003D2EC(0x808080);
    func_8003D194(0x16, 0xB0);
    func_8003CED8(D_800976D4[D_800A7D90.stage]);
    func_8003D22C(0, 0);
    func_8003D2EC(0x808080);
    func_8003D194(0xC8, 0x77);
    func_8003CAE0(D_801201D0, D_800A7E20.unk58);
    func_8003D194(0xF0, 0x77);
    func_8003CAE0(D_801201D8, D_800A7E20.unk5A - 0xA);
    func_8003D410();
    func_8012F4CC(0x8C, 0x79, isPadRepeated(PADLleft, 0x1E, 4) ? 0x48C9 : 0x2073, 2);
    func_8012F4CC(0xB4, 0x79, isPadRepeated(PADLright, 0x1E, 4) ? 0x48C9 : 0x2073, 3);
    func_8012F4CC(0xA0, 0x68, isPadRepeated(PADLup, 0x1E, 4) ? 0x48C9 : 0x2073, 0);
    func_8012F4CC(0xA0, 0x8B, isPadRepeated(PADLdown, 0x1E, 4) ? 0x48C9 : 0x2073, 1);
    func_8012F8D0(1);
    func_8012F974(3);
    func_8012F974(0);
    func_8012F974(7);
    func_8012F6B0(0);
    func_8012F7B0(0x14, 0xBC, 0x118, 0x48C9);
    func_8012F7B0(0x3C, 0x4A, 0xF0, 0x48C9);
    for (i = 0; i < 5; i++)
    {
        func_8012F7B0(0x3C, 0x5D + i * 0x13, 0xF0, 0x2073);
    }
    func_8012F340();
}

static __inline__ void initStar(TitleStar *p)
{
    p->x = ((nextRandom() >> 0x10) * 3) >> 4;
    p->y = ((nextRandom() >> 0x10) * 3) >> 4;
    p->z = ((nextRandom() >> 0x10) * 3) >> 4;
    p->screen = 0;
    p->hidden = 1;
}

void func_801245F8(TitleBody_801245F8 *arg0)
{
    s32 i;
    u32 temp_a2;
    u32 temp_a3;

    for (i = 0; i < 0x400; i++)
    {
        initStar((TitleStar *) (i * 0xC + (u8 *) arg0 + 0xC));
    }
    arg0->pos.x = 0;
    arg0->unk300C.x = 0;
    arg0->unk300C.y = 0;
    arg0->unk300C.z = 0;
    arg0->unk3018.x = 0;
    arg0->unk3018.y = 0;
    arg0->unk3018.z = 0;
    arg0->pos.y = 0;
    arg0->pos.z = 0;
    arg0->unk3030.x = 0;
    arg0->unk3030.y = 0;
    arg0->unk3030.z = 0;
    arg0->unk303C.x = 0;
    arg0->unk303C.y = 0;
    arg0->unk303C.z = 0;
    arg0->rot[0] = 0;
    arg0->rot[1] = 0;
    arg0->rot[2] = 0;
    D_800A7D18.unk0 = arg0->pos.x;
    D_800A7D18.unk4 = arg0->pos.y;
    D_800A7D18.unk8 = arg0->pos.z;
    temp_a2 = arg0->rot[0];
    D_800A7D18.unkC = temp_a2;
    temp_a3 = arg0->rot[1];
    D_800A7D18.unk10 = temp_a3;
    D_800A7D18.unk14 = arg0->rot[2];
    func_8007897C(&arg0->view, 0x2000, temp_a2, temp_a3);
    arg0->view.x = (s32) (arg0->view.x + D_800A7D18.unk0);
    arg0->view.y = (s32) (arg0->view.y + D_800A7D18.unk4);
    arg0->view.z = (s32) (arg0->view.z + D_800A7D18.unk8);
    arg0->unk3054 = 0;
}

/* time until the roll changes direction */
static __inline__ u32 nextMenuRandom(void)
{
    D_8009C024 = D_8009C024 * 0x5D588B65 + 1;
    return D_8009C024 >> 0x10;
}

static __inline__ s32 randomTime(s32 min, s32 max)
{
    return ((nextMenuRandom() * (max - min)) >> 0x10) + min;
}

void func_801247C4(TitleBackground *obj)
{
    if (D_800A7D90.unk4[2] == 0)
    {
        obj->motion.speed.z = 0x80000;
    }
    else
    {
        obj->motion.speed.z = 0x100000;
    }

    if (obj->rollTime < 0)
    {
        if (D_800A7D90.unk4[2] == 0)
        {
            obj->spin.accel.z += 0x102E8;
        }
        else
        {
            obj->spin.accel.z += 0x19E40;
        }
        if (++obj->rollTime >= 0)
        {
            obj->rollTime = randomTime(0x78, 0x168);
        }
    }
    else
    {
        if (D_800A7D90.unk4[2] == 0)
        {
            obj->spin.accel.z += -0x102E8;
        }
        else
        {
            obj->spin.accel.z += -0x19E40;
        }
        if (--obj->rollTime < 0)
        {
            obj->rollTime = randomTime(-0x168, -0x78);
        }
    }
    updateMotion(&obj->motion, 0x28);
    updateSpin(&obj->spin, 0x28);
    D_800A7D18.unk0 = obj->motion.pos.x;
    D_800A7D18.unk4 = obj->motion.pos.y;
    D_800A7D18.unk8 = obj->motion.pos.z;
    D_800A7D18.unkC = obj->spin.pos.x;
    D_800A7D18.unk10 = obj->spin.pos.y;
    D_800A7D18.unk14 = obj->spin.pos.z;
}

static __inline__ void hideTitleStar(TitleStar *star)
{
    star->hidden = 1;
}

static __inline__ void drawStars(StarScratch *s, TitleStar *stars)
{
    s32 i;
    TitleStar *star;
    s32 x, y, z;
    LINE_G2 *prim;
    DR_MODE *mode;

    gte_ldrgbc(0x52C0C0C0);
    prim = (LINE_G2 *) D_8009C08C;
    for (i = 0x3FF; i >= 0; i--)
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
        x = s->point.vx;
        y = s->point.vy;
        z = s->point.vz;
        star->x = x;
        star->y = y;
        star->z = z;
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

void func_80124C40(TitleBody_801245F8 *field)
{
    s32 x, y, z;
    s32 i;
    Vec3 *angle = (Vec3 *) &D_800A7D18.unkC;

    getStarCenter(&STAR_SCRATCH->center, 0x2000, angle);
    moveStarCenter(&STAR_SCRATCH->center, angle);
    x = field->view.x - STAR_CENTER_X;
    y = field->view.y - STAR_CENTER_Y;
    z = field->view.z - STAR_CENTER_Z;
    if (!(abs(x) <= 0x2000 && abs(y) <= 0x2000 && abs(z) <= 0x2000))
    {
        for (i = 0; i < 0x400; i++)
        {
            hideTitleStar(&field->stars[i]);
        }
        clearMoved(STAR_SCRATCH);
    }
    else
    {
        setMoved(STAR_SCRATCH, x, y, z);
    }
    copyStarCenter(&field->view, &STAR_SCRATCH->center);
    pushStarCenter(&STAR_SCRATCH->center);
    STAR_SCRATCH->shift = loadShiftedMatrix(D_8009C010);
    popMatrix();
    STAR_FALL = 0x80;
    STAR_SIZE = 0x3000;
    STAR_LIMIT = 0x1800;
    STAR_SCREEN_WIDTH = 0x140;
    STAR_SCREEN_HEIGHT = 0xE0;
    drawStars(STAR_SCRATCH, field->stars);
}

void func_80125490(void *arg0)
{
    func_801245F8(func_8007A198(arg0, 0x3058, func_801247C4, func_80124C40, 0));
}
