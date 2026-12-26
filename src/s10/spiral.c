#include "common.h"
#include "spiral.h"
#include "helpers.h"
#include "debug.h"
#include "debug_matrix.h"

s32 D_8012139C[16] IN_RODATA = {
    0x3A80C0E0, 0x3A80C0E0, 0x3A406070, 0x3A406070, 0x3A80C0E0, 0x3A80C0E0, 0x3A406070, 0x3A406070,
    0x3A80C0E0, 0x3A80C0E0, 0x3A406070, 0x3A406070, 0x3A6090A8, 0x3A406070, 0x3A203038, 0x3A000000,
};

S10Obj_801213DC D_801213DC IN_RODATA = { { 156, 19, 18, 128 }, 0 };

void func_80125FD8(void *arg0, Vec3 *arg1)
{
    S10Spiral *temp_v0;
    Trail *t;
    s32 i;

    temp_v0 = func_8007A198(arg0, sizeof(S10Spiral), func_80126148, func_8012646C, func_801264C0);
    temp_v0->pos.x = arg1->x;
    temp_v0->pos.y = arg1->y;
    temp_v0->pos.z = arg1->z;
    temp_v0->unkC = 0x1800;
    temp_v0->angle = func_8007A858(arg1->y, arg1->x);
    temp_v0->trail.style = (s32 *) &D_801213DC;
    temp_v0->trail.count = 0x10;
    temp_v0->trail.index = 0;
    temp_v0->trail.shift = D_801213DC.unk4;
    temp_v0->trail.age = 0;
    t = &temp_v0->trail;
    temp_v0->trail.points = func_8007A53C((0x10 << temp_v0->trail.shift) * sizeof(Vec3));
    i = 0;
    if (i < (temp_v0->trail.count << temp_v0->trail.shift))
    {
        do
        {
            Vec3 *p = (Vec3 *) (i * sizeof(Vec3) + (s32) t->points);
            p->x = temp_v0->pos.x;
            p->y = temp_v0->pos.y;
            p->z = temp_v0->pos.z;
            i++;
        } while (i < (t->count << t->shift));
    }
    temp_v0->glow.type = 1;
    temp_v0->glow.unk1 = 0;
    temp_v0->glow.unk2 = 0;
    temp_v0->glow.unk3 = 0;
    temp_v0->glow.strength = 0x28;
    temp_v0->glow.unk6 = 0;
    temp_v0->glow.unk8 = 0;
    temp_v0->glow.unkC = 0;
    temp_v0->glow.pos = temp_v0;
    temp_v0->glow.size = 0x800;
    temp_v0->glow.unk18 = 1;
    temp_v0->step = 0;
    temp_v0->timer = 0;
    temp_v0->exploded = 0;
}

static __inline__ s32 getScroll(void)
{
    return D_8009C030->unk4C;
}

static __inline__ void scrollSpiral(S10Spiral *obj, s32 scroll)
{
    Trail *trail = &obj->trail;
    s32 i;

    i = 0;
    if (i < obj->trail.count << obj->trail.shift)
    {
        do
        {
            if (i != trail->index)
            {
                trail->points[i].z += scroll;
            }
            i++;
        } while (i < trail->count << trail->shift);
    }
}

static __inline__ void setRadius(s32 *out, s32 wave)
{
    *out = wave * 3 >> 1;
}

static __inline__ void copyPoint(Vec3 *dst, Vec3 *src)
{
    dst->x = src->x;
    dst->y = src->y;
    dst->z = src->z;
}

void func_80126148(S10Spiral *obj)
{
    Glow *box;
    Obj20 *list;
    Trail *trail;
    Vec3 *point;

    if (obj->exploded == 0 && obj->glow.unk1 == 1)
    {
        func_80064F04(obj, (Vec3 *) obj, D_80015A24, 0x34);
        playSoundCycleB(obj, 2, 3);
        obj->exploded = 1;
    }
    switch (obj->step)
    {
    case 0:
        obj->step = 1;
        obj->timer = 0x5A;
    case 1:
        if (--obj->timer < 0)
        {
            obj->exploded = 1;
            obj->step++;
        }
        break;
    case 2:
        if (isPast(++obj->trail.age, obj->trail.count - 1))
        {
            TASK(obj)->update = 0;
            return;
        }
        break;
    }
    obj->pos.z += 0x400;
    setRadius((s32 *) &obj->pos, sineAt((obj->angle >> 19) + 0x800));
    setRadius(&obj->pos.y, sineAt(obj->angle >> 19));
    obj->angle += 0x08888888;
    trail = &obj->trail;
    if (--obj->trail.index < 0)
    {
        obj->trail.index = (obj->trail.count << obj->trail.shift) - 1;
    }
    point = (Vec3 *) (trail->index * sizeof(Vec3) + (s32) trail->points);
    copyPoint(point, &obj->pos);
    scrollSpiral(obj, getScroll());
    obj->pos.z += getScroll();
    if (obj->exploded == 0)
    {
        box = &obj->glow;
        obj->glow.unk1 = 0;
        if (!(obj->glow.unk2 & 2))
        {
            list = &D_800A7EF8;
            obj->glow.unkC = (s32) list->unk10;
            list->unk10 = box;
        }
    }
}

void func_8012646C(S10Spiral *arg0)
{
    Trail *trail = &arg0->trail;

    func_8004B9D8(trail, 0x40, *arg0->trail.style);
    func_8004B9D8(trail, 0x40, *arg0->trail.style);
}

void func_801264C0(S10Obj_801264C0 *arg0)
{
    func_8007A6BC(arg0->unk28);
}
