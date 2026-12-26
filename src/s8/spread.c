#include "common.h"
#include "spread.h"
#include "debug.h"
#include "debug_matrix.h"

s32 D_80120A3C[10] IN_RODATA = {
    0x3A80C0FF, 0x3A63A0E2, 0x3A478CC6, 0x3A2A50AA, 0x3A0E288E,
    0x3A001471, 0x3A000A57, 0x3A00003E, 0x3A000025, 0x3A000000,
};

S8TrailDef D_80120A64 IN_RODATA = { (s32) &D_80120A3C, 0, { 0 } };

SVec4 D_80120A6C IN_RODATA = { -1, 15040, 128, 0 };

s32 D_80120A74[4] IN_RODATA = { 341, 6, 30, 2 };

SVec4 D_80120A84 IN_RODATA = { -1, 15040, 256, 3072 };

s32 D_80120A8C IN_RODATA = 3;

Vec3 D_80120A90 IN_RODATA = { 0, 0x555555, 0 };

SVec4 D_80120A9C IN_RODATA = { 0, 0x4000, 0, 0 };

s32 D_80120AA4 IN_RODATA = 0;

static __inline__ s32 randomSpread(void)
{
    return (nextRandom() >> 0x10) * 0x2AAB - 0x15555555;
}

void func_80124860(void *arg0, Vec3 *pos, Vec3 *dir)
{
    S8Homing *obj;
    Vec3 angle;
    Trail *trail;
    Vec3 *start;
    Vec3 *from;
    s32 i;

    obj = func_8007A198(arg0, sizeof(S8Homing), func_80124B10, func_80124EEC, func_80124F18);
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
    func_80079C58(&obj->motion.speed, &D_80120A90, &angle);
    obj->trail.style = (s32 *) &D_80120A64;
    obj->trail.count = 0xA;
    obj->trail.index = 0;
    obj->trail.shift = D_80120A64.shift;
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
    obj->glow.size = 0x200;
    obj->glow.unk18 = 1;
    obj->life = 0x40;
    obj->timer = 6;
    obj->motion.accel.x =
        (((D_8009C064->unk34 - obj->motion.pos.x) << 12) >> 11) - (obj->motion.speed.x >> 5);
    obj->motion.accel.y =
        (((D_8009C064->unk38 - obj->motion.pos.y) << 12) >> 11) - (obj->motion.speed.y >> 5);
    obj->motion.accel.z =
        (((D_8009C064->unk3C - obj->motion.pos.z) << 12) >> 11) - (obj->motion.speed.z >> 5);
    obj->unk64 = 0;
    obj->timer--;
}

static __inline__ void splash(void *obj, Vec3 *hit)
{
    func_800547C4(obj, hit, &D_80120A6C);
    func_800539C8(obj, hit, &D_80120A84, &D_80120A9C);
}

void func_80124B10(S8Homing *obj)
{
    Glow *box;
    Obj20 *list;
    s32 time;
    s32 shift;
    void *pos;
    Vec3 *center;
    Trail *trail;
    Vec3 *point;
    Vec3 hit;

    if (obj->unk64 == 0 && obj->glow.unk1 == 1)
    {
        pos = &obj->motion.pos;
        func_80064F04(obj, (s32) pos, (s32) D_80015A24, 0x34);
        playSoundCycleB(pos, 2, 3);
        obj->unk64 = 1;
        obj->life = 0;
    }
    if (obj->unk64 == 0)
    {
        time = --obj->life;
        if (time >= 5)
        {
            shift = obj->timer;
            if (time == (1 << shift))
            {
                obj->motion.accel.x = (((D_8009C064->unk34 - obj->motion.pos.x) << 0xC) >> (shift * 2 - 1)) -
                                      (obj->motion.speed.x >> (shift - 1));
                obj->motion.accel.y = (((D_8009C064->unk38 - obj->motion.pos.y) << 0xC) >> (shift * 2 - 1)) -
                                      (obj->motion.speed.y >> (shift - 1));
                obj->motion.accel.z = (((D_8009C064->unk3C - obj->motion.pos.z) << 0xC) >> (shift * 2 - 1)) -
                                      (obj->motion.speed.z >> (shift - 1));
                obj->timer--;
            }
        }
        obj->motion.speed.x += obj->motion.accel.x;
        obj->motion.speed.y += obj->motion.accel.y;
        obj->motion.speed.z += obj->motion.accel.z;
        obj->motion.pos.x += obj->motion.speed.x >> 0xC;
        obj->motion.pos.y += obj->motion.speed.y >> 0xC;
        obj->motion.pos.z += obj->motion.speed.z >> 0xC;
        center = &obj->motion.pos;
        if (obj->motion.pos.y < 0)
        {
            hit.x = obj->motion.pos.x;
            hit.y = obj->motion.pos.y;
            hit.z = obj->motion.pos.z;
            hit.y = 0;
            splash(obj, &hit);
            playSoundCycleB(center, 2, 3);
            obj->unk64 = 1;
        }
        box = &obj->glow;
        obj->glow.unk1 = 0;
        if (!(obj->glow.unk2 & 2))
        {
            list = &D_800A7EF8;
            obj->glow.unkC = list->unk10;
            list->unk10 = (s32) box;
        }
    }
    else if (isPast(++obj->trail.age, obj->trail.count - 1))
    {
        TASK(obj)->update = 0;
        return;
    }
    trail = &obj->trail;
    if (--obj->trail.index < 0)
    {
        obj->trail.index = (obj->trail.count << obj->trail.shift) - 1;
    }
    point = (Vec3 *) (trail->index * 0xC + (s32) trail->points);
    point->x = obj->motion.pos.x;
    point->y = obj->motion.pos.y;
    point->z = obj->motion.pos.z;
}

void func_80124EEC(S8Obj_80124EEC *arg0)
{
    func_8004B9D8(&arg0->unk2C, 0x20, *arg0->unk2C);
}

void func_80124F18(S8Obj_80124F18 *arg0)
{
    func_8007A6BC(arg0->unk34);
}
