#include "common.h"
#include "spread.h"
#include "boss.h"
#include "debug.h"
#include "debug_matrix.h"

s32 D_80122548[10] IN_RODATA = {
    0x3A20A0C0, 0x3A20A0C0, 0x3A20A0C0, 0x3A20A0C0, 0x3A20A0C0,
    0x3A20A0C0, 0x3A20A0C0, 0x3A20A0C0, 0x3A105060, 0x3A000000,
};

S10TrailDef D_80122570 IN_RODATA = { 0x80122548, 0, { 0 } };

Vec3 D_80122578 IN_RODATA = { 0, 0x555555, 0 };

static __inline__ s32 randomSpread(void)
{
    return (nextRandom() >> 0x10) * 0x2AAB - 0x15555555;
}

void func_8012FD18(void *arg0, Vec3 *pos, Vec3 *dir)
{
    S10Homing *obj;
    Vec3 angle;
    Trail *trail;
    Vec3 *start;
    Vec3 *from;
    s32 i;

    obj = func_8007A198(arg0, sizeof(S10Homing), func_8012FFD0, func_801302E4, func_80130310);
    from = &obj->motion.pos;
    obj->motion.accel.x = 0;
    obj->motion.accel.y = 0;
    obj->motion.accel.z = 0;
    obj->motion.speed.x = 0;
    obj->motion.speed.y = 0;
    obj->motion.speed.z = 0;
    obj->motion.pos.x = pos->x;
    obj->motion.pos.y = pos->y;
    obj->motion.pos.z = pos->z;
    angle.x = dir->x;
    angle.y = dir->y;
    angle.z = dir->z;
    angle.z += randomSpread();
    func_80079C58(&obj->motion.speed, &D_80122578, &angle);
    obj->trail.style = (s32 *) &D_80122570;
    obj->trail.count = 0xA;
    obj->trail.index = 0;
    obj->trail.shift = D_80122570.shift;
    obj->trail.age = 0;
    trail = &obj->trail;
    start = from;
    obj->trail.points = func_8007A53C((0xA << obj->trail.shift) * sizeof(Vec3));
    i = 0;
    if ((obj->trail.count << obj->trail.shift) > 0)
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
    obj->glow.unk1 = 0;
    obj->glow.unk2 = 0;
    obj->glow.type = 1;
    obj->glow.strength = 0x28;
    obj->glow.unk3 = 0;
    obj->glow.unk6 = 0;
    obj->glow.unk8 = 0;
    obj->glow.unkC = 0;
    obj->glow.pos = &obj->motion.pos;
    obj->glow.size = 0x400;
    obj->glow.unk18 = 1;
    obj->life = 0x40;
    obj->timer = 6;
    obj->motion.accel.x =
        (((D_8009C064->pos.x - obj->motion.pos.x) << 12) >> 11) - (obj->motion.speed.x >> 5);
    obj->motion.accel.y =
        (((D_8009C064->pos.y - obj->motion.pos.y) << 12) >> 11) - (obj->motion.speed.y >> 5);
    obj->motion.accel.z =
        (((D_8009C064->pos.z - obj->motion.pos.z) << 12) >> 11) - (obj->motion.speed.z >> 5);
    obj->timer--;
    obj->unk64 = 0;
    obj->unk68 = 0x5A;
}

void func_8012FFD0(S10Obj_8012FFD0_2 *arg0)
{
    void *box;
    Obj20 *list;
    s32 time;
    s32 shift;
    void *pos;
    S10Obj_8012FFD0 *trail;
    Vec3 *point;

    if (arg0->unk64 == 0 && arg0->unk41 == 1)
    {
        pos = &arg0->pos;
        func_80064F04(arg0, pos, D_80015A24, 0x34);
        arg0->unk64 = 1;
        arg0->unk5C = 0;
        playSoundCycleB(pos, 2, 3);
    }
    if (--arg0->unk68 < 0)
    {
        arg0->unk64 = 1;
    }
    if (arg0->unk64 == 0)
    {
        time = --arg0->unk5C;
        if (time >= 8)
        {
            shift = arg0->unk60;
            if (time == (1 << shift))
            {
                arg0->accel.x = (((D_8009C064->pos.x - arg0->pos.x) << 0xC) >> (shift * 2 - 1)) -
                                (arg0->vel.x >> (shift - 1));
                arg0->accel.y = (((D_8009C064->pos.y - arg0->pos.y) << 0xC) >> (shift * 2 - 1)) -
                                (arg0->vel.y >> (shift - 1));
                arg0->accel.z = (((D_8009C064->pos.z - arg0->pos.z) << 0xC) >> (shift * 2 - 1)) -
                                (arg0->vel.z >> (shift - 1));
                arg0->unk60--;
            }
        }
        arg0->vel.x += arg0->accel.x;
        arg0->vel.y += arg0->accel.y;
        arg0->vel.z += arg0->accel.z;
        arg0->pos.x += arg0->vel.x >> 0xC;
        arg0->pos.y += arg0->vel.y >> 0xC;
        arg0->pos.z += arg0->vel.z >> 0xC;
        box = (u8 *) arg0 + 0x40;
        arg0->unk41 = 0;
        if (!(arg0->unk42 & 2))
        {
            list = &D_800A7EF8;
            arg0->unk4C = list->unk10;
            list->unk10 = box;
        }
    }
    else if (isPast(++arg0->unk3E, arg0->unk30 - 1))
    {
        TASK(arg0)->update = 0;
        return;
    }
    trail = (S10Obj_8012FFD0 *) ((u8 *) arg0 + 0x2C);
    if (--arg0->unk38 < 0)
    {
        arg0->unk38 = (arg0->unk30 << arg0->unk3C) - 1;
    }
    point = (Vec3 *) ((trail->unkC * 0xC) + trail->unk8);
    point->x = arg0->pos.x;
    point->y = arg0->pos.y;
    point->z = arg0->pos.z;
    if (func_80134284() == 0)
    {
        TASK(arg0)->update = 0;
    }
}

void func_801302E4(S10Obj_801302E4 *arg0)
{
    func_8004B9D8(&arg0->unk2C, 0x20, *arg0->unk2C);
}

void func_80130310(S10Obj_80130310 *arg0)
{
    func_8007A6BC((void *) arg0->unk34);
}
