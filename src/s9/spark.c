#include "common.h"
#include "spark.h"
#include "debug.h"
#include "debug_matrix.h"

s32 D_801204AC[10] IN_RODATA = {
    0x3A408080, 0x3A408080, 0x3A408080, 0x3A408080, 0x3A408080,
    0x3A408080, 0x3A306060, 0x3A204040, 0x3A102020, 0x3A000000,
};

S9Obj_801204D4 D_801204D4 IN_RODATA = { { 172, 4, 18, 128 }, 0 };

void func_80126168(void *arg0, Vec3 *arg1)
{
    S9Obj_80126168 *t;
    s32 i;
    Vec3 sp18;
    S9Obj_80126358 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(S9Obj_80126358), func_80126358, func_80126890, 0);
    temp_v0->unk0 = 0;
    temp_v0->unk4 = 0;
    temp_v0->unk8 = 0;
    temp_v0->unkC = 0;
    temp_v0->unk10 = 0;
    temp_v0->unk14 = 0;
    temp_v0->unk18 = arg1->x;
    temp_v0->unk1C = arg1->y;
    temp_v0->unk20 = arg1->z;
    temp_v0->unk24 = 0;
    temp_v0->unk28 = 0;
    temp_v0->unk2C = 0;
    temp_v0->unk30 = 0;
    temp_v0->unk34 = 0;
    temp_v0->unk38 = 0;
    temp_v0->unk3C = 0;
    temp_v0->unk40 = 0;
    temp_v0->unk44 = 0;
    temp_v0->unk3C = nextRandom();
    temp_v0->unk40 = nextRandom();
    func_8007897C(&sp18, 0x11C71C, temp_v0->unk3C, temp_v0->unk40);
    temp_v0->unk0 += sp18.x;
    temp_v0->unk4 += sp18.y;
    temp_v0->unk8 += sp18.z;
    temp_v0->unk48 = (s32 *) &D_801204D4;
    temp_v0->unk4C = 0xA;
    temp_v0->unk54 = 0;
    temp_v0->unk58 = D_801204D4.unk4;
    temp_v0->unk5A = 0;
    t = (S9Obj_80126168 *) &temp_v0->unk48;
    temp_v0->unk50 = func_8007A53C((0xA << temp_v0->unk58) * 0xC);
    i = 0;
    if (i < (temp_v0->unk4C << temp_v0->unk58))
    {
        do
        {
            Vec3 *p = (Vec3 *) (i * 0xC + (s32) t->unk8);
            p->x = ((Vec3 *) (arg1))->x;
            p->y = ((Vec3 *) (arg1))->y;
            p->z = ((Vec3 *) (arg1))->z;
            i++;
        } while (i < (t->unk4 << t->unk10));
    }
    temp_v0->unk5C = 0;
    temp_v0->unk60 = 0;
    temp_v0->unk64 = 0;
    temp_v0->unk68 = 0x3C;
}

static __inline__ s32 isLost(Vec3 *pos)
{
    return func_8003B8D8(pos) == 0;
}

static __inline__ s32 ageTrail(S9Spark *obj)
{
    obj->trail.age++;
    return obj->trail.age >= obj->trail.count - 1;
}

static __inline__ void addTrailPoint(S9Spark *obj)
{
    Trail *trail = &obj->trail;
    Vec3 *point;

    if (--obj->trail.index < 0)
    {
        obj->trail.index = (obj->trail.count << obj->trail.shift) - 1;
    }
    point = (Vec3 *) (trail->index * 0xC + (s32) trail->points);
    point->x = obj->motion.pos.x;
    point->y = obj->motion.pos.y;
    point->z = obj->motion.pos.z;
}

void func_80126358(S9Spark *obj)
{
    if (obj->dying == 0)
    {
        Vec3 dir;
        Vec3 *pos;

        switch (obj->way)
        {
        case 0:
            obj->spin.accel.x += 0x01948B0F;
            break;
        case 1:
            obj->spin.accel.x -= 0x01948B0F;
            break;
        case 2:
            obj->spin.accel.y += 0x01948B0F;
            break;
        case 3:
            obj->spin.accel.y += 0x01948B0F;
            break;
        }
        if (--obj->turnTimer < 0)
        {
            obj->way = nextRandom() >> 0x1E;
            obj->turnTimer = ((s32) ((nextRandom() >> 0x10) * 0xF) >> 0x10) + 7;
        }
        func_8007897C(&dir, 0x8E38E, obj->spin.pos.x, obj->spin.pos.y);
        obj->motion.accel.x += dir.x;
        obj->motion.accel.y += dir.y;
        obj->motion.accel.z += dir.z;
        updateSpin(&obj->spin, 0x199);
        updateMotion(&obj->motion, 0x199);
        pos = &obj->motion.pos;
        if (--obj->life < 0 || isLost(pos))
        {
            obj->dying = 1;
        }
    }
    else if (ageTrail(obj))
    {
        TASK(obj)->update = 0;
        return;
    }
    addTrailPoint(obj);
}

void func_80126890(S9Obj_80126358 *arg0)
{
    func_8004B9D8(&arg0->unk48, 0x20, *arg0->unk48);
}
