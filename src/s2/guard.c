#include "common.h"
#include "guard.h"
#include "helpers.h"
#include "debug.h"
#include "debug_matrix.h"

s32 D_801207A4 IN_RODATA = 0;

s32 D_80132CF4 FILE_BSS = 0;

static __inline__ void initGlow(S2Drone *obj, s32 size, s32 strength)
{
    obj->glow.type = 1;
    obj->glow.unk1 = 0;
    obj->glow.unk2 = 0;
    obj->glow.unk3 = 0;
    obj->glow.strength = strength;
    obj->glow.unk6 = 0;
    obj->glow.unk8 = 0;
    obj->glow.unkC = 0;
    obj->glow.pos = &obj->motion.pos;
    obj->glow.size = size;
    obj->glow.unk18 = 1;
}

void func_801236A0(void *arg0, Vec3 *arg1, Vec3 *arg2, s32 arg3)
{
    s32 var_v1;
    S2Drone *temp_s0;

    var_v1 = 4;
    if (D_800A7C34 != 0)
    {
        var_v1 = 8;
    }
    if (var_v1 >= D_80132CF4)
    {
        D_80132CF4 += 1;
        temp_s0 = func_8007A104(arg0, sizeof(S2Drone), func_80123898, func_801242D4, func_80124660);
        if (arg3 != 0)
        {
            func_8006730C(temp_s0, D_8009C03C + 0x1890);
        }
        else
        {
            func_8006730C(temp_s0, D_8009C03C + 0x2C10);
        }
        temp_s0->motion.accel.x = 0;
        temp_s0->motion.accel.y = 0;
        temp_s0->motion.accel.z = 0;
        temp_s0->motion.speed.x = 0;
        temp_s0->motion.speed.y = 0;
        temp_s0->motion.speed.z = 0;
        temp_s0->motion.pos.x = arg1->x;
        temp_s0->motion.pos.y = arg1->y;
        temp_s0->motion.pos.z = arg1->z;
        temp_s0->spin.accel.x = 0;
        temp_s0->spin.accel.y = 0;
        temp_s0->spin.accel.z = 0;
        temp_s0->spin.speed.x = 0;
        temp_s0->spin.speed.y = 0;
        temp_s0->spin.speed.z = 0;
        temp_s0->spin.pos.x = 0;
        temp_s0->spin.pos.y = 0;
        temp_s0->spin.pos.z = 0;
        temp_s0->push.x = arg2->x;
        temp_s0->push.y = arg2->y;
        temp_s0->push.z = arg2->z;
        initGlow(temp_s0, 0x800, 0x28);
        temp_s0->lock.type = 4;
        temp_s0->lock.unk1 = 0;
        temp_s0->lock.unk2 = 0;
        temp_s0->lock.unk3 = 0;
        temp_s0->lock.unkC = 0;
        temp_s0->lock.pos = &temp_s0->motion.pos;
        temp_s0->lock.size = 0x8000;
        temp_s0->lock.unk18 = -0x424;
        temp_s0->lock.unk1C = 1;
        temp_s0->lock.owner = temp_s0;
        temp_s0->lock.unk28 = 0;
        temp_s0->lock.unk24 = 0;
        temp_s0->lock.unk2C = 0;
        temp_s0->lock.unk30 = 0;
        temp_s0->lock.unk38 = 1;
        temp_s0->lock.unk3C = 1;
        temp_s0->health = 0x19;
        temp_s0->step = 0;
        temp_s0->timer = 0;
        countSpawn();
    }
}

static __inline__ void unlockDrone(S2Drone *obj)
{
    s32 left = obj->lock.unk24 - obj->lock.unk30;

    obj->lock.unk1 = 0;
    D_800A7EE0.unk1C->unk14 -= left;
    obj->lock.unk28 = 0;
    obj->lock.unk24 = 0;
    obj->lock.unk2C = 0;
    obj->lock.unk30 = 0;
    obj->lock.unk2 |= 2;
}

static __inline__ void turnTowards(S2Drone *obj, Vec3 *angle, s32 factor)
{
    obj->spin.accel.x += getTurn(angle->x, obj->spin.pos.x, factor);
    obj->spin.accel.y += getTurn(angle->y, obj->spin.pos.y, factor);
}

static __inline__ void linkDroneGlow(S2Drone *obj)
{
    Glow *glow = &obj->glow;

    obj->glow.unk1 = 0;
    if (!(obj->glow.unk2 & 2))
    {
        Obj20 *list = &D_800A7EF8;

        obj->glow.unkC = list->unkC;
        list->unkC = (s32) glow;
    }
}

static __inline__ void linkDroneLock(S2Drone *obj)
{
    Lock *lock = &obj->lock;

    obj->lock.unk1 = 0;
    if (!(obj->lock.unk2 & 2))
    {
        Obj20 *list = &D_800A7EF8;

        obj->lock.unkC = list->unk1C;
        list->unk1C = (s32) lock;
        if (obj->lock.unk24 > 0 && obj->lock.unk30 <= 0 && --obj->lock.unk28 < 0)
        {
            ((Obj18 *) list->unk4)->unk14 -= obj->lock.unk24;
            obj->lock.unk24 = 0;
            obj->lock.unk2C = 0;
        }
        if (lock->unk2C > 0)
        {
            lock->unk2C--;
        }
    }
}

void func_80123898(S2Drone *obj)
{
    Vec3 a;
    Vec3 b;
    Vec3 c;
    Vec3 d;

    if (obj->health > 0)
    {
        switch (obj->glow.unk1)
        {
        case 2:
            func_800735E0(obj, (Vec3 *) obj->glow.unk8, D_80017058);
            playSoundCycleB(&obj->motion.pos, 1, 4);
            obj->health -= obj->glow.unk6;
            if (obj->health <= 0)
            {
                rewardHits(&obj->lock, obj->lock.unk30);
            }
            break;
        case 1:
            func_80064F04(obj, &obj->motion.pos, D_80015A24, 0x34);
            playSoundCycleB(&obj->motion.pos, 2, 3);
            obj->health = 0;
            break;
        }
        if (obj->lock.unk1 != 0)
        {
            func_80064F04(obj, &obj->motion.pos, D_80015A24, 0x34);
            playSoundCycleB(&obj->motion.pos, 2, 3);
            obj->health -= obj->lock.damage;
        }
        if (obj->health <= 0)
        {
            countKill();
            D_8009C048.unk0 += 500;
            unlockDrone(obj);
            func_80064F04(obj, &obj->motion.pos, D_80015A24, 0x34);
            func_8005E70C(obj, obj, &obj->motion.pos, &obj->spin.pos, 0xF);
            TASK(obj)->update = 0;
            return;
        }
    }
    switch (obj->step)
    {
    case 0:
        obj->timer = 0xF;
        obj->step++;
    case 1:
        obj->spin.accel.x += 0xCA4587;
        obj->motion.accel.x += obj->push.x;
        obj->motion.accel.y += obj->push.y;
        obj->motion.accel.z += obj->push.z;
        if (--obj->timer < 0)
        {
            if (D_800A7C34 != 0)
            {
                obj->timer = 0xF;
            }
            else
            {
                obj->timer = 0x3C;
            }
            obj->step++;
        }
        break;
    case 2:
        func_80078A9C(&a, &obj->motion.pos, &D_8009C064->pos);
        if (D_800A7C34 != 0)
        {
            turnTowards(obj, &a, 0xA3);
        }
        else
        {
            turnTowards(obj, &a, 0x51);
        }
        if (--obj->timer < 0)
        {
            obj->timer = 0x1E;
            obj->step++;
        }
        break;
    case 3:
        func_80078A9C(&b, &obj->motion.pos, &D_8009C064->pos);
        if (D_800A7C34 != 0)
        {
            turnTowards(obj, &b, 0x7A);
        }
        else
        {
            turnTowards(obj, &b, 0x28);
        }
        func_8007897C(&c, 0x471C7, obj->spin.pos.x, obj->spin.pos.y);
        obj->motion.accel.x += c.x;
        obj->motion.accel.y += c.y;
        obj->motion.accel.z += c.z;
        if (--obj->timer < 0)
        {
            obj->timer = 0x5A;
            obj->step++;
        }
        break;
    case 4:
        func_8007897C(&d, 0x71C71, obj->spin.pos.x, obj->spin.pos.y);
        obj->motion.accel.x += d.x;
        obj->motion.accel.y += d.y;
        obj->motion.accel.z += d.z;
        if (--obj->timer < 0)
        {
            unlockDrone(obj);
            TASK(obj)->update = 0;
            goto link;
        }
        break;
    }
    updateMotion(&obj->motion, 0x199);
    updateSpin(&obj->spin, 0x199);
link:
    if (obj->health > 0)
    {
        linkDroneGlow(obj);
        linkDroneLock(obj);
    }
}

void func_801242D4(S2Drone *arg0)
{
    pushTranslateFar(&arg0->motion.pos);
    if (!isOutOfView(0x400))
    {
        rotateMatrix(&arg0->spin.pos);
        setModelDepth(4);
        func_80066718(arg0);
        setModelDepth(8);
    }
    popMatrix();
    if ((D_800A7E90.unk8 != 0) && (D_800A7D90.unk0 != 0) && (arg0->lock.unk24 > 0))
    {
        func_80065B0C(arg0->lock.pos, (s32) &arg0->lock.pad34);
    }
}

void func_80124654(void)
{
    D_80132CF4 = 0;
}

void func_80124660(void)
{
    D_80132CF4 -= 1;
}
