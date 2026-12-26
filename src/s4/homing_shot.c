#include "common.h"
#include "homing_shot.h"
#include "debug.h"
#include "debug_matrix.h"

s32 D_80122A64[10] IN_RODATA = {
    0x3A2080FF, 0x3A1C71E2, 0x3A1863C6, 0x3A1555A9, 0x3A11478D,
    0x3A0E3871, 0x3A0A2A54, 0x3A071C38, 0x3A030E1C, 0x3A000000,
};

S4Obj_80122A8C D_80122A8C IN_RODATA = { { 100, 42, 18, 128 }, 0 };

u8 D_80122A94[24] IN_RODATA = { 255, 128, 32, 58, 128, 0, 0, 0, 149, 2, 0, 0,
                                6,   0,   0,  0,  30,  0, 0, 0, 2,   0, 0, 0 };

u8 D_80122AAC[12] IN_RODATA = { 255, 128, 32, 58, 0, 2, 0, 12, 3, 0, 0, 0 };

u8 D_80122AB8[12] IN_RODATA = { 0, 0, 0, 64, 0, 0, 0, 0, 0, 0, 0, 0 };

void func_80139EC0(void *arg0, Vec3 *arg1, S4Obj_80139EC0 *arg2)
{
    void *temp7;
    s32 temp5;
    s32 **temp1;
    s32 temp8;
    u32 temp3;
    void *temp4;
    u32 temp2;
    u32 temp6;
    S4Obj_80139EC0_2 *t;
    s32 i;
    Vec3 *pos;
    u32 temp_v0_2;
    S4Obj_8013A0CC *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(S4Obj_8013A0CC), func_8013A0CC, func_8013A594, func_8013A5E8);
    temp_v0->unk0 = 0;
    temp_v0->unk4 = 0;
    temp_v0->unk8 = 0;
    temp_v0->unkC = 0;
    temp_v0->unk10 = 0;
    temp_v0->unk14 = 0;
    temp2 = arg1->x;
    temp_v0->unk18 = temp2;
    temp_v0->unk1C = arg1->y;
    temp5 = arg1->z;
    temp_v0->unk24 = 0xD5555556;
    temp6 = temp5;
    temp_v0->unk20 = temp6;
    D_8009C05C += 1;
    temp_v0_2 = (D_8009C020 * 0x5D588B65) + 1;
    D_8009C020 = temp_v0_2;
    if (((temp_v0_2 >> 0x10) ^ 1) & 1)
    {
        temp_v0->unk28 = arg2->unk4 + 0x40000000;
    }
    else
    {
        temp_v0->unk28 = arg2->unk4 + 0xC0000000;
    }
    func_8007897C((Vec3 *) &temp_v0->unkC, 0x444444, arg2->unk0, arg2->unk4);
    temp_v0->unk2C = (s32 *) &D_80122A8C;
    temp1 = &temp_v0->unk2C;
    t = (S4Obj_80139EC0_2 *) temp1;
    temp_v0->unk30 = 0xA;
    temp_v0->unk38 = 0;
    temp8 = D_80122A8C.unk4;
    temp_v0->unk3E = 0;
    temp_v0->unk3C = temp8;
    pos = (Vec3 *) (&temp_v0->unk18);
    temp7 = func_8007A53C((0xA << temp_v0->unk3C) * 0xC);
    temp_v0->unk34 = temp7;
    i = 0;
    if (i < (temp_v0->unk30 << temp_v0->unk3C))
    {
        do
        {
            Vec3 *p = (Vec3 *) (i * 0xC + (s32) t->unk8);
            temp3 = pos->x;
            p->x = temp3;
            p->y = pos->y;
            p->z = pos->z;
            i++;
        } while (i < (t->unk4 << t->unk10));
    }
    temp_v0->unk41 = 0;
    temp_v0->unk42 = 0;
    temp_v0->unk43 = 0;
    temp_v0->unk40 = 1;
    temp_v0->unk44 = 0x64;
    temp_v0->unk46 = 0;
    temp_v0->unk48 = 0;
    temp4 = (void *) (&temp_v0->unk18);
    temp_v0->unk50 = temp4;
    temp_v0->unk54 = 0x400;
    temp_v0->unk58 = 1;
    temp_v0->unk4C = 0;
    temp_v0->unk5C = 0x3C;
    temp_v0->unk60 = 5;
    temp_v0->unk64 = 0;
}

static __inline__ void steerHoming(S4Homing *obj)
{
    s32 shift = obj->timer;

    obj->motion.accel.x = (((D_8009C064->pos.x - obj->motion.pos.x) << 0xC) >> (shift * 2 - 1)) -
                          (obj->motion.speed.x >> (shift - 1));
    obj->motion.accel.y = (((D_8009C064->pos.y - obj->motion.pos.y) << 0xC) >> (shift * 2 - 1)) -
                          (obj->motion.speed.y >> (shift - 1));
    obj->motion.accel.z = (((D_8009C064->pos.z - obj->motion.pos.z) << 0xC) >> (shift * 2 - 1)) -
                          (obj->motion.speed.z >> (shift - 1));
    obj->timer--;
}

static __inline__ void splashHoming(void *obj, Vec3 *hit)
{
    func_800547C4(obj, hit, D_80122A94);
    func_800539C8((s32) obj, hit, D_80122AAC, (s32) D_80122AB8);
}

void func_8013A0CC(S4Homing *obj)
{
    Glow *box;
    Obj20 *list;
    s32 life;
    s32 limit;
    void *pos;
    Trail *trail;
    Vec3 *point;
    Vec3 *center;
    Vec3 hit;

    if (obj->done == 0 && obj->glow.unk1 == 1)
    {
        pos = &obj->motion.pos;
        func_80064F04(obj, pos, D_80015A24, 0x34);
        playSoundCycleB(pos, 2, 3);
        obj->done = 1;
        obj->life = 0;
    }
    if (obj->life >= -0xE)
    {
        if (--obj->life >= 0)
        {
            if (obj->done == 0)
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
            life = obj->life;
            if (life < 0x20)
            {
                limit = 8;
                if (D_800A7C34 != 0)
                {
                    limit = 4;
                }
                if (life > limit)
                {
                    if (life == (1 << obj->timer))
                    {
                        steerHoming(obj);
                    }
                }
            }
            else if (life == 0x20)
            {
                func_8007897C(&obj->motion.speed, 0x888888, obj->pitch, obj->yaw);
                steerHoming(obj);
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
            obj->life = -0x64;
            splashHoming(obj, &hit);
            playSoundCycleB(center, 2, 3);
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

void func_8013A594(S4Obj_8013A0CC *arg0)
{
    void *temp_s1;

    temp_s1 = &arg0->unk2C;
    func_8004B9D8(temp_s1, 0x40, *arg0->unk2C);
    func_8004B9D8(temp_s1, 0x20, *arg0->unk2C);
}

void func_8013A5E8(S4Obj_8013A5E8 *arg0)
{
    func_8007A6BC(arg0->unk34);
}
