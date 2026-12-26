#include "common.h"
#include "fighter.h"
#include "bullet.h"
#include "debug.h"
#include "debug_matrix.h"

Vec3 D_8012077C IN_RODATA = { 0, 0, 0x00444444 };

Vec3 D_80120788 IN_RODATA = { 0, 0, 0x00555555 };

s32 D_80120794 IN_RODATA = 0;

s32 D_80126A68 = 0;

void func_80120E3C(void *arg0, Vec3 *arg1, Vec3 *arg2)
{
    MainTask *task;
    void *temp_a1;
    U6Drone *obj;

    obj = func_8007A104(arg0, sizeof(U6Drone), func_80121000, func_801222CC, func_801226C8);
    obj->motion.accel.x = 0;
    obj->motion.accel.y = 0;
    obj->motion.accel.z = 0;
    obj->motion.speed.x = 0;
    obj->motion.speed.y = 0;
    obj->motion.speed.z = 0;
    obj->motion.pos.x = arg1->x;
    obj->motion.pos.y = arg1->y;
    obj->motion.pos.z = arg1->z;
    obj->spin.accel.x = 0;
    obj->spin.accel.y = 0;
    obj->spin.accel.z = 0;
    obj->spin.speed.x = 0;
    obj->spin.speed.y = 0;
    obj->spin.speed.z = 0;
    obj->spin.pos.x = arg2->x;
    obj->spin.pos.y = arg2->y;
    obj->spin.pos.z = arg2->z;
    obj->target.x = 0;
    obj->target.y = 0;
    obj->target.z = 0;
    func_8006730C(&obj->anim, D_8009C03C + 0x30A8);
    temp_a1 = &obj->motion.pos;
    obj->glow.type = 1;
    obj->glow.unk1 = 0;
    obj->glow.unk2 = 0;
    obj->glow.unk3 = 0;
    obj->glow.strength = 0;
    obj->glow.unk6 = 0;
    obj->glow.unk8 = 0;
    obj->glow.unkC = 0;
    obj->glow.pos = temp_a1;
    obj->glow.size = 0x400;
    obj->glow.unk18 = 1;
    obj->lock.type = 4;
    obj->lock.unk1 = 0;
    obj->lock.unk2 = 0;
    obj->lock.unk3 = 0;
    obj->lock.unkC = 0;
    obj->lock.pos = temp_a1;
    obj->lock.size = 0x10E00;
    obj->lock.unk18 = -0x424;
    obj->lock.unk1C = 1;
    obj->lock.owner = obj;
    obj->lock.unk28 = 0;
    obj->lock.unk24 = 0;
    obj->lock.unk2C = 0;
    obj->lock.unk30 = 0;
    obj->lock.unk38 = 1;
    obj->lock.unk3C = 1;
    func_8003B7A8(obj->node, temp_a1, 0x1000);
    func_80072A3C(&obj->flare);
    obj->health = 0x19;
    obj->unkD8 = 0;
    obj->step = 0;
    obj->timer = 0;
    task = &D_800A7940;
    task->unkA++;
    D_80126A68 += 1;
}

void func_80121000(U6Drone *obj)
{
    Glow *hit;
    s32 damage;
    Lock *box2;
    Obj20 *list2;
    void *box;
    Obj20 *list;
    s32 temp_v0_4;
    s32 temp_v1_2;
    Lock *temp_a1;
    void *temp_s0_3;

    if (obj->health > 0)
    {
        hit = &obj->glow;
        switch (obj->glow.unk1)
        {
        case 1:
            break;
        case 2:
            func_800735E0(obj, obj->glow.unk8, (s32) D_80017058);
            playSoundCycleB(hit->unk8, 1, 4);
            obj->health -= obj->glow.unk6;
            break;
        }
        temp_v1_2 = obj->lock.unk1;
        switch (temp_v1_2)
        {
        case 7:
        case 8:
            playSoundCycleB(&obj->motion.pos, 2, 3);
            obj->health -= obj->lock.damage;
            break;
        }
        if (obj->health <= 0)
        {
            temp_s0_3 = &obj->motion.pos;
            damage = obj->lock.unk24 - obj->lock.unk30;
            obj->lock.unk1 = 0U;
            D_800A7EE0.unk1C->unk14 -= damage;
            obj->lock.unk28 = 0;
            obj->lock.unk24 = 0;
            obj->lock.unk2C = 0;
            obj->lock.unk30 = 0;
            obj->lock.unk2 |= 2;
            func_80064F04(obj, (s32) temp_s0_3, (s32) D_8001567C, 0x1A);
            func_8005E70C(obj, &obj->anim, temp_s0_3, (s32) (&obj->spin.pos), 0x1E);
            func_8003B7D8(obj->node);
            countKill();
            D_8009C048.unk0 += 0x3E8;
            TASK(obj)->update = 0;
            return;
        }
        goto block_17;
    }
block_17:
    if (obj->unkD8 == 0)
    {
        func_80121350(obj);
    }
    if (obj->health > 0)
    {
        box = &obj->glow;
        obj->glow.unk1 = 0U;
        if (!(obj->glow.unk2 & 2))
        {
            list = &D_800A7EF8;
            obj->glow.unkC = list->unkC;
            list->unkC = (s32) box;
        }
        temp_a1 = &obj->lock;
        box2 = temp_a1;
        obj->lock.unk1 = 0U;
        if (!(obj->lock.unk2 & 2))
        {
            list2 = &D_800A7EF8;
            obj->lock.unkC = list2->unk1C;
            list2->unk1C = (s32) box2;
            if (((obj->lock.unk24 > 0) && (obj->lock.unk30 <= 0)) && (--obj->lock.unk28 < 0))
            {
                {
                    ((Obj18 *) D_800A7EF8.unk4)->unk14 -= obj->lock.unk24;
                    obj->lock.unk24 = 0;
                    obj->lock.unk2C = 0;
                }
            }
            temp_v0_4 = temp_a1->unk2C;
            if (temp_v0_4 > 0)
            {
                temp_a1->unk2C = (s32) (temp_v0_4 - 1);
            }
        }
    }
}

static __inline__ void stepDroneAnim(U6Drone *obj)
{
    u32 size = obj->anim.model->stride * sizeof(Vec3);

    if ((u32) obj->anim.frame < (u32) obj->anim.end - size)
    {
        obj->anim.frame = (Vec3 *) ((u32) obj->anim.frame + size);
    }
}

static __inline__ s32 isAtTarget(U6Drone *obj, s32 range)
{
    s32 d;

    d = obj->motion.pos.x - obj->target.x;
    if (abs(d) > range)
    {
        return 0;
    }
    d = obj->motion.pos.y - obj->target.y;
    if (abs(d) > range)
    {
        return 0;
    }
    d = obj->motion.pos.z - obj->target.z;
    return abs(d) <= range;
}

static __inline__ s32 times(s32 v, s32 factor)
{
    return v * factor;
}

static __inline__ void pickTarget(U6Drone *obj)
{
    u32 pitch = nextRandom();
    u32 yaw = nextRandom();

    func_8007897C(&obj->target, 0x2000, pitch, yaw);
    obj->target.x += D_8009C064->unk34;
    obj->target.y += D_8009C064->unk38;
    obj->target.z += D_8009C064->unk3C;
}

/* how far an angle is from the one it turns to */
static __inline__ s32 getGap(s32 target, s32 angle)
{
    s32 gap = -angle;

    gap += target;
    return gap;
}

static __inline__ void shoot(U6Drone *obj)
{
    Vec3 shot;

    if (D_800A7C34 != 0)
    {
        func_80079C58(&shot, &D_80120788, &obj->spin.pos);
    }
    else
    {
        func_80079C58(&shot, &D_8012077C, &obj->spin.pos);
    }
    func_801226E0(obj, &obj->motion.pos, &shot);
}

void func_80121350(U6Drone *obj)
{
    switch (obj->step)
    {
    case 0:
        obj->timer = 0xF;
        obj->step++;
    case 1:
        obj->spin.accel.y += 0xCA4587;
        updateMotion(&obj->motion, 0x14);
        updateSpin(&obj->spin, 0x199);
        if (--obj->timer < 0)
        {
            obj->timer = 0x1F;
            obj->step++;
        }
        break;
    case 2:
    {
        Vec3 aim;
        Vec3 turn;

        obj->spin.accel.y += 0xCA4587;
        stepDroneAnim(obj);
        func_80078A9C(&aim, &obj->motion.pos, &D_8009C064->unk34);
        turn.x = getGap(aim.x, obj->spin.pos.x);
        turn.y = getGap(aim.y, obj->spin.pos.y);
        turn.z = getGap(aim.z, obj->spin.pos.z);
        turn.x = scaleFixed(turn.x, 0xCC);
        turn.y = scaleFixed(turn.y, 0xCC);
        turn.z = scaleFixed(turn.z, 0xCC);
        obj->spin.accel.x += turn.x;
        obj->spin.accel.y += turn.y;
        obj->spin.accel.z += turn.z;
        updateMotion(&obj->motion, 0x199);
        obj->spin.speed.x += obj->spin.accel.x;
        obj->spin.speed.y += obj->spin.accel.y;
        obj->spin.speed.z += obj->spin.accel.z;
        turn.x = scaleFixed(obj->spin.speed.x, 0x199);
        turn.y = scaleFixed(obj->spin.speed.y, 0x199);
        turn.z = scaleFixed(obj->spin.speed.z, 0x199);
        obj->spin.speed.x -= turn.x;
        obj->spin.speed.y -= turn.y;
        obj->spin.speed.z -= turn.z;
        obj->spin.pos.x += obj->spin.speed.x;
        obj->spin.pos.y += obj->spin.speed.y;
        obj->spin.pos.z += obj->spin.speed.z;
        obj->spin.accel.x = 0;
        obj->spin.accel.y = 0;
        obj->spin.accel.z = 0;
        if (--obj->timer < 0)
        {
            obj->step++;
            pickTarget(obj);
        }
        break;
    }
    case 3:
    {
        Vec3 way;

        way.x = obj->target.x - obj->motion.pos.x;
        way.y = obj->target.y - obj->motion.pos.y;
        way.z = obj->target.z - obj->motion.pos.z;
        way.x = times(way.x, 0x333);
        way.y = times(way.y, 0x333);
        way.z = times(way.z, 0x333);
        obj->motion.speed.x = way.x;
        obj->motion.speed.y = way.y;
        obj->motion.speed.z = way.z;
        obj->motion.accel.x = 0;
        obj->motion.accel.y = 0;
        obj->motion.accel.z = 0;
        obj->motion.speed.x += obj->motion.accel.x;
        obj->motion.speed.y += obj->motion.accel.y;
        obj->motion.speed.z += obj->motion.accel.z;
        obj->motion.pos.x += obj->motion.speed.x >> 12;
        obj->motion.pos.y += obj->motion.speed.y >> 12;
        obj->motion.pos.z += obj->motion.speed.z >> 12;
        obj->motion.accel.x = 0;
        obj->motion.accel.y = 0;
        obj->motion.accel.z = 0;
        func_80078A9C(&obj->spin.pos, &obj->motion.pos, &D_8009C064->unk34);
        if (isAtTarget(obj, 0x1000))
        {
            obj->timer = 7;
            obj->step++;
        }
        break;
    }
    case 4:
        updateMotion(&obj->motion, 0x333);
        func_80078A9C(&obj->spin.pos, &obj->motion.pos, &D_8009C064->unk34);
        if (--obj->timer < 0)
        {
            obj->timer = 0xF;
            obj->step++;
            playSoundAtB(&obj->motion.pos, 2, 2);
            shoot(obj);
        }
        break;
    case 5:
        updateMotion(&obj->motion, 0x333);
        func_80078A9C(&obj->spin.pos, &obj->motion.pos, &D_8009C064->unk34);
        if (--obj->timer < 0)
        {
            pickTarget(obj);
            obj->step = 3;
        }
        break;
    }
}

void func_801222CC(U6Drone *obj)
{
    pushTranslateFar(&obj->motion.pos);
    if (isOutOfView(0x800))
    {
        popMatrix();
        return;
    }
    if (D_8009C010->t[2] > 0x10000)
    {
        func_80072520(&obj->flare);
    }
    else
    {
        rotateMatrix(&obj->spin.pos);
        func_80066718(&obj->anim);
    }
    popMatrix();
    if ((D_800A7E90.unk8 != 0) && (D_800A7D90.unk0 != 0) && (obj->lock.unk24 > 0))
    {
        func_80065B0C(obj->lock.pos, (s32) obj->lock.pad34);
    }
}

void func_801226AC(void)
{
    D_80126A68 = 0;
}

s32 func_801226B8(void)
{
    return D_80126A68;
}

void func_801226C8(void)
{
    D_80126A68 -= 1;
}
