#include "common.h"
#include "dash.h"
#include "trail.h"
#include "debug.h"
#include "debug_matrix.h"

s32 D_80121A40[10] IN_RODATA = {
    0x3AF07171, 0x3AD45555, 0x3AB83838, 0x3A9C1C1C, 0x3A800000,
    0x3A640000, 0x3A4B0000, 0x3A320000, 0x3A190000, 0x3A000000,
};

U7TrailDef D_80121A68 IN_RODATA = { (s32) &D_80121A40, 0, { 1, 0, 0 } };

s32 D_80121A70[10] IN_RODATA = {
    0x3AF07171, 0x3AD45555, 0x3AB83838, 0x3A9C1C1C, 0x3A800000,
    0x3A640000, 0x3A4B0000, 0x3A320000, 0x3A190000, 0x3A000000,
};

U7TrailDef D_80121A98 IN_RODATA = { (s32) &D_80121A70, 0, { 0 } };

u8 D_80121AA0[12] IN_RODATA = { 0, 64, 128, 66, 25, 0, 0, 0, 45, 0, 0, 0 };

u8 D_80121AAC[12] IN_RODATA = { 0, 3, 0, 0, 64, 128, 255, 82, 15, 0, 0, 0 };

static __inline__ void setupTrail(Trail *trail, U7TrailDef *def, Vec3 *start)
{
    s32 i;

    trail->style = (s32 *) def;
    trail->count = 10;
    trail->index = 0;
    trail->shift = def->shift;
    trail->age = 0;
    trail->points = func_8007A53C((10 << trail->shift) * sizeof(Vec3));
    i = 0;
    if (i < (trail->count << trail->shift))
    {
        do
        {
            Vec3 *p = (Vec3 *) (i * 0xC + (s32) trail->points);

            p->x = start->x;
            p->y = start->y;
            p->z = start->z;
            i++;
        } while (i < (trail->count << trail->shift));
    }
}

static __inline__ void setFocus(Vec3 *pos)
{
    Obj14 *p = &D_800A7DC0;

    p->unk8 = pos;
    p->unkC = 0;
}

void func_8012C620(U7Beams *obj)
{
    s32 i;
    s32 j;
    U7Boss *boss;
    Vec3 *start;
    Trail *trail;

    obj->timer = 0x3C;
    obj->unk8 = 0x2710;
    obj->step = 0;
    boss = func_80123B80();
    obj->main.style = (s32 *) &D_80121A68;
    obj->main.count = 10;
    obj->main.index = 0;
    obj->main.shift = D_80121A68.shift;
    obj->main.age = 0;
    trail = &obj->main;
    start = (Vec3 *) &boss->unk34;
    obj->main.points = func_8007A53C((10 << obj->main.shift) * sizeof(Vec3));
    j = 0;
    if (j < (obj->main.count << obj->main.shift))
    {
        do
        {
            Vec3 *p = (Vec3 *) (j * 0xC + (s32) trail->points);

            p->x = start->x;
            p->y = start->y;
            p->z = start->z;
            j++;
        } while (j < (trail->count << trail->shift));
    }
    obj->active = 1;
    obj->length = 0;
    for (i = 0; i < 5; i++)
    {
        setupTrail(&obj->trails[i], &D_80121A98, (Vec3 *) &func_80123B80()->unk34);
        obj->angles[i].x = (nextRandom() >> 0x10) << 0x10;
        obj->angles[i].y = (nextRandom() >> 0x10) << 0x10;
        obj->angles[i].z = 0;
    }
    obj->unkD0 = 1;
    boss = func_80123B80();
    boss->unk3CC = 1;
    boss->unk3BC = 0;
    boss->unk3C0 = 0;
    boss->unk3C4 = 0;
    setFocus((Vec3 *) &func_80123B80()->unk34);
}

static __inline__ s32 randomBend(void)
{
    return (s32) (nextRandom() >> 0x10) * 0x16C + 0x16C16C1;
}

static __inline__ void getStep(Vec3 *step, s32 length, Vec3 *angle)
{
    func_8007897C(step, length, angle->x, angle->y);
}

static __inline__ void shootTrail(Trail *trail, U7Boss *boss, Vec3 *step)
{
    s32 i;
    Vec3 *first = trail->points;

    first->x = boss->unk34;
    first->y = boss->unk38;
    first->z = boss->unk3C;
    for (i = 1; i < (trail->count << trail->shift); i++)
    {
        Vec3 *p = (Vec3 *) (i * 0xC + (s32) trail->points);

        p->x = p[-1].x + step->x;
        p->y = p[-1].y + step->y;
        p->z = p[-1].z + step->z;
    }
}

static __inline__ void addSpeed(U7Boss *boss)
{
    boss->unk34 += boss->speed.x >> 12;
    boss->unk38 += boss->speed.y >> 12;
    boss->unk3C += boss->speed.z >> 12;
}

static __inline__ void moveBoss(U7Boss *boss)
{
    boss->speed.x += boss->accel.x;
    boss->speed.y += boss->accel.y;
    boss->speed.z += boss->accel.z;
    boss->unk34 += boss->speed.x >> 12;
    boss->unk38 += boss->speed.y >> 12;
    boss->unk3C += boss->speed.z >> 12;
}

static __inline__ void setSpeed(U7Boss *boss, Vec3 *speed)
{
    boss->speed.x = speed->x;
    boss->speed.y = speed->y;
    boss->speed.z = speed->z;
}

/* bounces off the ground */
static __inline__ void bounce(U7Boss *boss)
{
    if (boss->speed.y < 0)
    {
        boss->unk38 -= boss->speed.y >> 12;
        boss->speed.y = -boss->speed.y;
    }
}

static __inline__ s32 getPull(s32 target, s32 pos, s32 speed, s32 shift)
{
    s32 way = target - pos;

    return ((way << 12) >> (shift * 2 - 1)) - (speed >> (shift - 1));
}

static __inline__ void aimDash(U7Boss *boss, Obj7F4 *player, s32 shift)
{
    boss->accel.x = getPull(player->pos.x, boss->unk34, boss->speed.x, shift);
    boss->accel.y = getPull(player->pos.y, boss->unk38, boss->speed.y, shift);
    boss->accel.z = getPull(player->pos.z, boss->unk3C, boss->speed.z, shift);
}

static __inline__ void followBoss(U7Beams *obj, U7Boss *boss)
{
    Trail *trail = &obj->main;
    Vec3 *point;

    if (--obj->main.index < 0)
    {
        obj->main.index = (obj->main.count << obj->main.shift) - 1;
    }
    point = (Vec3 *) (trail->index * 0xC + (s32) trail->points);
    point->x = boss->unk34;
    point->y = boss->unk38;
    point->z = boss->unk3C;
}

void func_8012C8BC(U7Beams *obj)
{
    Vec3 step;
    Vec3 dir;
    Vec3 angle;
    s32 i;

    if (D_8009C064->unk72C == 0)
    {
        func_8012CFA4((U7Obj_8012CFA4 *) obj);
        return;
    }
    switch (obj->step)
    {
    case 0:
        for (i = 0; i < 5; i++)
        {
            getStep(&step, 0x200, &obj->angles[i]);
            shootTrail(&obj->trails[i], func_80123B80(), &step);
            obj->angles[i].x += randomBend();
            obj->angles[i].y += randomBend();
        }
        obj->length += 0x22;
        if (obj->timer >= 0x10)
        {
            func_80026EC8(func_80123B80(), D_80121AA0, &func_80123B80()->unk34);
        }
        if (--obj->timer < 0)
        {
            if (D_8009C030->unk48 == 0 && D_8009C030->unk50 == 0)
            {
                func_80123B80()->speed.y += 0x10AAAAA;
            }
            obj->unkD0 = 0;
            obj->length = 0x30;
            obj->step++;
        }
        break;
    case 1:
        obj->timer = 0x10;
        obj->step++;
        obj->dashShift = 4;
        addSpeed(func_80123B80());
        break;
    case 2:
        if (obj->timer == 1 << obj->dashShift)
        {
            aimDash(func_80123B80(), D_8009C064, obj->dashShift);
            obj->dashShift--;
        }
        if (--obj->timer == 0)
        {
            func_80078CBC(&angle, &func_80123B80()->speed);
            angle.x += 0x10000000;
            func_8007897C(&dir, 0x6AAAAA, angle.x, angle.y);
            setSpeed(func_80123B80(), &dir);
            obj->step = 1;
        }
        moveBoss(func_80123B80());
        if (D_8009C030->unk40 != 0 && func_80123B80()->unk38 < 0x400)
        {
            bounce(func_80123B80());
            obj->dashShift++;
            obj->timer = 1 << obj->dashShift;
            aimDash(func_80123B80(), D_8009C064, obj->dashShift);
        }
        func_80073CB0(func_80123B80(), (Vec3 *) &func_80123B80()->unk34, D_80121AAC);
        break;
    case 100:
        func_8012CFA4((U7Obj_8012CFA4 *) obj);
        return;
    }
    followBoss(obj, func_80123B80());
}

void func_8012CFA4(U7Obj_8012CFA4 *arg0)
{
    Obj14 *ptr = &D_800A7DC0;
    s32 var_s0;
    s32 var_s1;
    U7Boss *temp_v0;
    U7Boss *temp_v0_2;
    U7Boss *temp_v0_3;

    var_s1 = 0;
    ptr->unk8 = 0;
    ptr->unkC = 0;
    var_s0 = 0;
    arg0->unkCC = 0;
    arg0->unkD0 = 0;
    func_8007A6BC(arg0->unk1C);
    do
    {
        func_8007A6BC((void *) *(s32 *) (var_s0 + (s32) (u8 *) arg0 + 0x34));
        var_s0 += 0x14;
        var_s1++;
    } while (var_s1 < 5);
    arg0->unkCC = 0;
    if (func_80123B80()->unk8CC == 0)
    {
        temp_v0 = func_80123B80();
        temp_v0->unk108 = (s32) (temp_v0->unk108 + 0x2781948B);
        func_80123B80()->unk13C = 0x2D;
    }
    temp_v0_2 = func_80123B80();
    temp_v0_2->unk3CC = 0;
    temp_v0_2->unk3BC = 0;
    temp_v0_2->unk3C0 = 0;
    temp_v0_2->unk3C4 = 0;
    temp_v0_3 = func_80123B80();
    temp_v0_3->unk128 = 0;
    temp_v0_3->unk138 = 0;
}

void func_8012D080(U7Obj_8012D080 *arg0)
{
    s32 var_s0;
    s32 var_s1;

    if (arg0->unk0 > 0)
    {
        func_8004B9D8(&arg0->unk14, arg0->unk28, *arg0->unk14);
    }
    else
    {
        func_8005D88C((Vec3 *) ((u8 *) func_80123B80() + 0x34), 0x3AFF8020, 0x3A000000, arg0->unk28);
    }
    var_s1 = 0;
    if (arg0->unkD0 != 0)
    {
        var_s0 = 0;
        do
        {
            s32 p = var_s0 + (s32) arg0;
            p += 0x2C;
            func_8004B9D8((void *) p, 0xC, **(s32 **) p);
            var_s0 += 0x14;
            var_s1++;
        } while (var_s1 < 5);
    }
}
