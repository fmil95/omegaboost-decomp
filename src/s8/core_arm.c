#include "common.h"
#include "core_arm.h"
#include "arc.h"
#include "launcher.h"
#include "missile.h"
#include "sparks.h"
#include "helpers.h"
#include "debug.h"
#include "debug_matrix.h"

s32 D_80120D3C[2] IN_RODATA = { 0x3AC0FFFF, 0x00000800 };

u8 D_80120D44[20] IN_RODATA = { 128, 128, 64, 36, 153, 0, 0, 0, 0, 2, 0, 0, 90, 0, 0, 0, 1, 0, 0, 0 };

u8 D_80120D58[112] IN_RODATA = {
    0,   0,   59,  1,   22,  0,   0,   0,   144, 253, 195, 255, 10,  1,  0,   0,   102, 254, 185,
    3,   134, 253, 0,   0,   253, 251, 195, 255, 181, 252, 0,   0,   0,  0,   66,  2,   181, 5,
    0,   0,   0,   0,   16,  3,   140, 251, 0,   0,   154, 1,   185, 3,  134, 253, 0,   0,   3,
    4,   195, 255, 181, 252, 0,   0,   112, 2,   195, 255, 10,  1,   0,  0,   0,   0,   166, 4,
    151, 5,   0,   0,   0,   0,   218, 255, 161, 12,  0,   0,   0,   0,  226, 255, 106, 243, 0,
    0,   144, 253, 2,   255, 10,  1,   0,   0,   112, 2,   2,   255, 10, 1,   0,   0,
};

u8 D_80120DC8[72] IN_RODATA = {
    126, 240, 28, 252, 142, 0,   0, 0, 121, 246, 1,   12,  106, 251, 0, 0, 130, 240, 50,  252, 210, 254, 0, 0,
    0,   0,   64, 1,   243, 15,  0, 0, 177, 255, 249, 13,  55,  248, 0, 0, 135, 9,   1,   12,  106, 251, 0, 0,
    126, 15,  50, 252, 210, 254, 0, 0, 130, 15,  28,  252, 142, 0,   0, 0, 0,   0,   205, 15,  130, 2,   0, 0,
};

Vec3 D_80120E10 IN_RODATA = { 0, 8192, 40960 };

Vec3 D_80120E1C IN_RODATA = { 0, 0x80000000, 0 };

Vec3 D_80120E28[4] IN_RODATA = {
    { 0, 0x071C71C7, 0 },
    { 0, 0xF8E38E39, 0 },
    { 0xF8E38E39, 0x071C71C7, 0 },
    { 0xF8E38E39, 0xF8E38E39, 0 },
};

SVec4 D_80120E58 IN_RODATA = { 0, -1664, -3222, 0 };

void func_80128438(S8Arm *arg0, Vec3 *arg1, Vec3 *arg2, s32 arg3)
{
    void *temp_a1;

    arg0->motion.accel.x = 0;
    arg0->motion.accel.y = 0;
    arg0->motion.accel.z = 0;
    arg0->motion.speed.x = 0;
    arg0->motion.speed.y = 0;
    arg0->motion.speed.z = 0;
    arg0->motion.pos.x = arg1->x;
    arg0->motion.pos.y = arg1->y;
    arg0->motion.pos.z = arg1->z;
    arg0->spin.accel.x = 0;
    arg0->spin.accel.y = 0;
    arg0->spin.accel.z = 0;
    arg0->spin.speed.x = 0;
    arg0->spin.speed.y = 0;
    arg0->spin.speed.z = 0;
    arg0->spin.pos.x = arg2->x;
    arg0->spin.pos.y = arg2->y;
    temp_a1 = &arg0->motion.pos.x;
    arg0->spin.pos.z = arg2->z;
    arg0->glow.type = 1;
    arg0->glow.unk1 = 0;
    arg0->glow.unk2 = 0;
    arg0->glow.unk3 = 0;
    arg0->glow.strength = 0;
    arg0->glow.unk6 = 0;
    arg0->glow.unk8 = 0;
    arg0->glow.unkC = 0;
    arg0->glow.pos = temp_a1;
    arg0->glow.size = 0x600;
    arg0->glow.unk18 = 1;
    arg0->lock.type = 4;
    arg0->lock.unk1 = 0;
    arg0->lock.unk2 = 0;
    arg0->lock.unk3 = 0;
    arg0->lock.unkC = 0;
    arg0->lock.pos = temp_a1;
    arg0->lock.size = 0x8000;
    arg0->lock.unk18 = -0x424;
    arg0->lock.unk1C = 2;
    arg0->lock.owner = (void *) arg3;
    arg0->lock.unk28 = 0;
    arg0->lock.unk24 = 0;
    arg0->lock.unk2C = 0;
    arg0->lock.unk30 = 0;
    arg0->lock.unk38 = 1;
    arg0->lock.unk3C = 1;
    arg0->matrix.m[0] = 0x1000;
    arg0->matrix.m[1] = 0;
    arg0->matrix.m[2] = 0x1000;
    arg0->matrix.m[3] = 0;
    arg0->matrix.m[4] = 0x1000;
    arg0->matrix.t[0] = 0;
    arg0->matrix.t[1] = 0;
    arg0->matrix.t[2] = 0;
    arg0->owner = (void *) arg3;
    arg0->health = 1;
    arg0->alive = 1;
}

void func_80128564(S8Obj_80128564_2 *arg0, Vec3 *arg1, Vec3 *arg2)
{
    S8Obj_80128564 *box2;
    Obj20 *list2;
    void *box;
    Obj20 *list;
    s32 temp_v0_4;
    S8Obj_80128564 *temp_a1;
    s32 y;

    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
    arg0->unkC = 0;
    arg0->unk10 = 0;
    arg0->unk14 = 0;
    arg0->unk18 = arg1->x;
    arg0->unk1C = arg1->y;
    arg0->unk20 = arg1->z;
    arg0->unk40 = arg2->y + 0x40000000;
    arg0->unk3C = -arg2->z;
    updateSpin(((Motion *) ((u8 *) arg0 + 0x24)), 0x199);
    func_80078014((u8 *) arg0 + 0xA4, &arg0->unk3C);
    arg0->unkB8 = ((Vec3 *) (&arg0->unk18))->x;
    arg0->unkBC = ((Vec3 *) (&arg0->unk18))->y;
    arg0->unkC0 = ((Vec3 *) (&arg0->unk18))->z;
    if (arg0->unkC8 > 0)
    {
        box = (u8 *) arg0 + 0x48;
        arg0->unk49 = 0U;
        if (!(arg0->unk4A & 2))
        {
            list = &D_800A7EF8;
            arg0->unk54 = list->unkC;
            list->unkC = (s32) box;
        }
        temp_a1 = (S8Obj_80128564 *) ((u8 *) arg0 + 0x64);
        box2 = temp_a1;
        arg0->unk65 = 0U;
        if (!(arg0->unk66 & 2))
        {
            list2 = &D_800A7EF8;
            arg0->unk70 = list2->unk1C;
            list2->unk1C = (s32) box2;
            if (((arg0->unk88 > 0) && (arg0->unk94 <= 0)) && (--arg0->unk8C < 0))
            {
                {
                    ((Obj18 *) D_800A7EF8.unk4)->unk14 -= arg0->unk88;
                    arg0->unk88 = 0;
                    arg0->unk90 = 0;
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

void func_801287AC(S8Obj_801287AC *arg0)
{
    if (arg0->unkCC != 0)
    {
        pushTranslateFar((Vec3 *) ((u8 *) arg0 + 0x18));
        if (!isOutOfView(0x1000))
        {
            func_80077CE0(D_8009C010, (u8 *) arg0 + 0xA4);
            func_80068FEC(D_8009C03C + 0x159D0);
        }
        popMatrix();
        if ((D_800A7E90.unk8 != 0) && (D_800A7D90.unk0 != 0) && (arg0->unk88 > 0))
        {
            func_80065B0C(arg0->unk74, (s32) ((u8 *) arg0 + 0x98));
        }
    }
}

static __inline__ void initCoreGlow(S8Core *obj, s32 size, s32 strength)
{
    obj->glow.type = 1;
    obj->glow.unk1 = 0;
    obj->glow.unk2 = 0;
    obj->glow.unk3 = 0;
    obj->glow.strength = strength;
    obj->glow.unk6 = 0;
    obj->glow.unk8 = 0;
    obj->glow.unkC = 0;
    obj->glow.pos = &obj->points[0];
    obj->glow.size = size;
    obj->glow.unk18 = 1;
}

static __inline__ void setTranslation(S8Core *obj, s32 x, s32 y, s32 z)
{
    obj->matrix.t[0] = x;
    obj->matrix.t[1] = y;
    obj->matrix.t[2] = z;
}

void func_80128B14(void *arg0)
{
    s32 i;
    Vec3 *pos;
    void *defs;
    S8Core *obj = func_8007A198(arg0, sizeof(S8Core), func_80128EBC, func_8012A8EC, 0);
    Obj7F4 *player = D_8009C064;

    obj->motion.accel.x = 0;
    obj->motion.accel.y = 0;
    obj->motion.accel.z = 0;
    obj->motion.speed.x = 0;
    obj->motion.speed.y = 0;
    obj->motion.speed.z = 0;
    obj->motion.pos.x = D_80120E10.x + player->pos.x;
    obj->motion.pos.y = D_80120E10.y + player->pos.y;
    obj->motion.pos.z = D_80120E10.z + player->pos.z;
    obj->spin.accel.x = 0;
    obj->spin.accel.y = 0;
    obj->spin.accel.z = 0;
    obj->spin.speed.x = 0;
    obj->spin.speed.y = 0;
    obj->spin.speed.z = 0;
    obj->spin.pos.x = D_80120E1C.x;
    obj->spin.pos.y = D_80120E1C.y;
    obj->spin.pos.z = D_80120E1C.z;
    initCoreGlow(obj, 0x698, 0);
    for (i = 0; i < 9; i++)
    {
        setupLock(&obj->locks[i], &obj->points[i + 1], 0x8000, 1, obj);
    }
    func_80078014(&obj->matrix, &obj->spin.pos);
    pos = &obj->motion.pos;
    setTranslation(obj, obj->motion.pos.x, obj->motion.pos.y, obj->motion.pos.z);
    placeLocks(obj->points, obj->locks, D_80120D58, D_80120DC8, 14, 9, &obj->matrix);
    func_8003B7A8(obj->node, pos, 0x2000);
    obj->health = 0xFA0;
    obj->unk380 = 0;
    obj->step = 0;
    obj->timer = 0;
    func_80128438(&obj->arms[0], &D_80120E10, &D_80120E1C, (s32) obj);
    func_80128438(&obj->arms[1], &D_80120E10, &D_80120E1C, (s32) obj);
    func_80127B1C(&obj->trails[0], (s32) obj, 0);
    func_80127B1C(&obj->trails[1], (s32) obj, 1);
    startSound(&obj->sound, pos, 1, 0);
    setFlag0();
    setFlag1();
    func_80049080((s32) obj, obj->health, 0);
    playSoundB(4, 4);
    countSpawn();
}

static __inline__ void rewardLocks(S8Core *obj)
{
    s32 i;

    for (i = 0; i < 9; i++)
    {
        rewardLock(&obj->locks[i], obj->locks[i].unk30);
    }
}

#define unlockArm(obj, n) \
    { \
        Obj20 *list = &D_800A7EF8; \
        s32 left = (obj)->arms[n].lock.unk24 - (obj)->arms[n].lock.unk30; \
\
        (obj)->arms[n].lock.unk1 = 0; \
        ((Obj18 *) list->unk4)->unk14 -= left; \
        (obj)->arms[n].lock.unk28 = 0; \
        (obj)->arms[n].lock.unk24 = 0; \
        (obj)->arms[n].lock.unk2C = 0; \
        (obj)->arms[n].lock.unk30 = 0; \
        (obj)->arms[n].lock.unk2 |= 2; \
    }

static __inline__ void linkCoreGlow(S8Core *obj)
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

#define hitCoreArm(obj, n, total) \
    { \
        S8Arm *arm = &(obj)->arms[n]; \
        s32 hits = 0; \
\
        if ((obj)->arms[n].health > 0) \
        { \
            if ((obj)->arms[n].glow.unk1 == 2) \
            { \
                func_800735E0((obj)->arms[n].owner, &arm->motion.pos, D_80017058); \
                playSoundCycleB(&arm->motion.pos, 1, 4); \
                hits += arm->glow.unk6; \
            } \
            switch (arm->lock.unk1) \
            { \
            case 7: \
            case 8: \
                playSoundCycleB(&arm->motion.pos, 2, 3); \
                func_80064F04(arm->owner, &arm->motion.pos, D_8001567C, 0x1A); \
                hits += arm->lock.damage; \
                break; \
            } \
        } \
        total += hits; \
    }

static __inline__ void linkCore(S8Core *obj)
{
    s32 i;

    linkCoreGlow(obj);
    for (i = 0; i < 9; i++)
    {
        linkLock(&obj->locks[i]);
    }
}

static __inline__ void unlockCore(S8Core *obj)
{
    s32 i;

    for (i = 0; i < 9; i++)
    {
        unlock(&obj->locks[i]);
    }
}

void func_80128EBC(S8Core *obj)
{
    Vec3 *angle;
    s32 damage;
    s32 lift;
    s32 i;

    if (obj->health > 0)
    {
        if (obj->glow.unk1 == 2)
        {
            func_800735E0(obj, &obj->motion.pos, D_80017058);
            playSoundCycleB(&obj->motion.pos, 1, 4);
            obj->health -= obj->glow.unk6;
            setGauge(obj->health);
            if (obj->health <= 0)
            {
                rewardLocks(obj);
            }
        }
        for (i = 0; i < 9; i++)
        {
            switch (obj->locks[i].unk1)
            {
            case 7:
            case 8:
                playSoundCycleB(&obj->points[i], 2, 3);
                func_80064F04(obj, &obj->points[i], D_8001567C, 0x1A);
                obj->health -= obj->locks[i].damage;
                setGauge(obj->health);
                break;
            }
        }
        damage = 0;
        hitCoreArm(obj, 0, damage);
        hitCoreArm(obj, 1, damage);
        if (damage > 0)
        {
            obj->health -= damage;
            setGauge(obj->health);
        }
        if (obj->health <= 0)
        {
            obj->unk380 = 1;
            obj->step = 0;
            unlockCore(obj);
            unlockArm(obj, 0);
            unlockArm(obj, 1);
            countKill();
            emptyGauge(D_8009C054);
            clearFlag0();
            clearFlag1();
            D_8009C048.unk0 += 0x5DC0;
            obj->arms[0].health = 0;
            obj->arms[1].health = 0;
            stopSound(&obj->sound);
        }
    }
    switch (obj->unk380)
    {
    case 0:
        func_80129DB0((S8Strider *) obj);
        break;
    case 1:
        func_8012A3D8(obj);
        if (TASK(obj)->update == 0)
        {
            return;
        }
        break;
    }
    obj->spin.accel.x += getTurn(0, obj->spin.pos.x, 0x28);
    obj->spin.accel.z += getTurn(0, obj->spin.pos.z, 0x28);
    updateMotion(&obj->motion, 0xCC);
    updateSpin(&obj->spin, 0x199);
    angle = &obj->spin.pos;
    if (obj->motion.pos.y < 0x400)
    {
        obj->motion.pos.y = 0x400;
    }
    func_80078014(&obj->matrix, angle);
    setTranslation(obj, obj->motion.pos.x, obj->motion.pos.y, obj->motion.pos.z);
    placeLocks(obj->points, obj->locks, D_80120D58, D_80120DC8, 14, 9, &obj->matrix);
    if (obj->health > 0)
    {
        linkCore(obj);
    }
    obj->motion.accel.y -= 0x1C71C;
    lift = 0x680 - obj->points[10].y;
    if (lift > 0)
    {
        obj->motion.speed.y = 0;
        obj->motion.pos.y += lift;
        for (i = 0; i < 14; i++)
        {
            obj->points[i].y += lift;
        }
    }
    lift = 0x680 - obj->points[11].y;
    if (lift > 0)
    {
        obj->motion.speed.y = 0;
        obj->motion.pos.y += lift;
        for (i = 0; i < 14; i++)
        {
            obj->points[i].y += lift;
        }
    }
    func_80128564((S8Obj_80128564_2 *) &obj->arms[0], &obj->points[10], &obj->spin.pos);
    func_80128564((S8Obj_80128564_2 *) &obj->arms[1], &obj->points[11], &obj->spin.pos);
    func_801277A4((S8Arc *) &obj->trails[0], &obj->points[12], (MATRIX *) &obj->matrix);
    func_801277A4((S8Arc *) &obj->trails[1], &obj->points[13], (MATRIX *) &obj->matrix);
}

static __inline__ s32 getPull(s32 target, s32 value, s32 factor)
{
    s32 pull = target - value;

    pull = pull * factor;
    return pull;
}

static __inline__ void aimShot(Vec3 *dir, s32 speed, S8Strider *obj)
{
    func_8007897C(dir, speed, obj->spin.pos.x, obj->spin.pos.y);
}

static __inline__ s32 getPlayerHeading(S8Strider *obj)
{
    return func_8007A858(D_8009C064->pos.x - obj->motion.pos.x, D_8009C064->pos.z - obj->motion.pos.z);
}

void func_80129DB0(S8Strider *obj)
{
    Vec3 step;
    Vec3 angle;
    Vec3 muzzle;
    Vec3 dir;
    Vec3 *pos;
    s32 heading;
    s32 diff;
    s32 i;

    switch (obj->step)
    {
    case 0:
        obj->step = 1;
        obj->timer = 0;
    case 1:
        pos = &obj->motion.pos;
        diff = getPlayerHeading(obj);
        diff -= obj->spin.pos.y;
        if (diff > -0x71C71C7 && diff < 0x71C71C7)
        {
            obj->step++;
            playSoundAt(pos, 1, 2);
            playSoundAt(&obj->motion.pos, 1, 1);
        }
        if (diff > 0)
        {
            obj->spin.accel.y += 0x50E89C;
            obj->spin.accel.z -= 0x50E89C;
        }
        else
        {
            obj->spin.accel.y -= 0x50E89C;
            obj->spin.accel.z += 0x50E89C;
        }
        func_8007897C(&step, 0x71C7, obj->spin.pos.x, obj->spin.pos.y);
        obj->motion.accel.x += step.x;
        obj->motion.accel.y += step.y;
        obj->motion.accel.z += step.z;
        obj->unk3B8 += 0x01948B0F;
        obj->unk488 += 0x0329161F;
        if (obj->timer > 0)
        {
            if (((nextRandom() >> 0x10) & 0xF) == 0)
            {
                for (i = 0; i < 4; i++)
                {
                    angle.x = obj->spin.pos.x + D_80120E28[i].x;
                    angle.y = obj->spin.pos.y + D_80120E28[i].y;
                    angle.z = obj->spin.pos.z + D_80120E28[i].z;
                    func_80135A58(obj, &obj->motion.pos, &angle);
                }
                playSoundAt(&obj->motion.pos, 1, 6);
            }
            if (--obj->timer <= 0)
            {
                obj->timer = ((s32) ((nextRandom() >> 0x10) * 0xF) >> 0x10) - 0x2D;
            }
        }
        else
        {
            if (++obj->timer > 0)
            {
                obj->timer = ((s32) ((nextRandom() >> 0x10) * 0xF) >> 0xF) + 0x3C;
            }
        }
        if (((nextRandom() >> 0x10) & 3) == 0)
        {
            func_80079DA8(&muzzle, &D_80120E58, &obj->spin.pos);
            muzzle.x += obj->motion.pos.x;
            muzzle.y += obj->motion.pos.y;
            muzzle.z += obj->motion.pos.z;
            if (muzzle.y < 0x700)
            {
                aimShot(&dir, -0x100, obj);
                func_80127C48(obj, &muzzle, &dir);
                playSoundAt(&muzzle, 1, 7);
            }
        }
        break;
    case 2:
        heading = getPlayerHeading(obj);
        obj->spin.accel.y += getTurn(heading, obj->spin.pos.y, 4);
        heading -= obj->spin.pos.y;
        if (heading < -0x40000000 || heading > 0x40000000)
        {
            obj->step--;
        }
        func_8007897C(&dir, 0x1C71C, obj->spin.pos.x, obj->spin.pos.y);
        obj->motion.accel.x += dir.x;
        obj->motion.accel.y += dir.y;
        obj->motion.accel.z += dir.z;
        obj->unk3B8 += 0x50E89C;
        obj->unk488 += 0x0329161F;
        obj->spin.accel.x -= 0x50E89C;
        obj->springs[0].spring.accel += getPull(0x1800, obj->springs[0].spring.pos, 0xCC);
        obj->springs[1].spring.accel += getPull(0x1800, obj->springs[1].spring.pos, 0xCC);
        break;
    }
}

static __inline__ s32 randomSwing(void)
{
    return (nextRandom() >> 0x10) * 0x653 - 0x329161F;
}

void func_8012A3D8(S8Core *obj)
{
    Vec3 spot;
    Vec3 push;
    Vec3 burst;
    Vec3 *pos;

    switch (obj->step)
    {
    case 0:
        obj->step = 1;
        obj->timer = 0x5A;
    case 1:
        if (((nextRandom() >> 0x10) & 3) == 0)
        {
            spot.x = (nextRandom() >> 0x14) - 0x800;
            spot.y = (nextRandom() >> 0x14) - 0x800;
            spot.z = (nextRandom() >> 0x14) - 0x800;
            spot.x += obj->motion.pos.x;
            spot.y += obj->motion.pos.y;
            spot.z += obj->motion.pos.z;
            playSoundCycleB(&obj->motion.pos, 2, 3);
            func_80064F04(obj, &spot, D_80016174, 0x1A);
            obj->spin.accel.z += randomSwing();
        }
        obj->spin.accel.y += getTurn(
            func_8007A858(D_8009C064->pos.x - obj->motion.pos.x, D_8009C064->pos.z - obj->motion.pos.z),
            obj->spin.pos.y, 4);
        func_8007897C(&push, 0x4444, obj->spin.pos.x, obj->spin.pos.y);
        obj->motion.accel.x += push.x;
        obj->motion.accel.y += push.y;
        obj->motion.accel.z += push.z;
        obj->arms[0].spin.accel.z += 0x50E89C;
        obj->arms[1].spin.accel.z += 0x50E89C;
        if (--obj->timer < 0)
        {
            obj->timer = 0x1E;
            obj->step++;
        }
        break;
    case 2:
        if (randomSide())
        {
            pos = &burst;
            burst.x = (nextRandom() >> 0x14) - 0x800;
            burst.y = (nextRandom() >> 0x14) - 0x800;
            burst.z = (nextRandom() >> 0x14) - 0x800;
            burst.x += obj->motion.pos.x;
            burst.y += obj->motion.pos.y;
            burst.z += obj->motion.pos.z;
            func_8005E150(obj, pos, D_80120D3C, 0x1E);
            func_8005C0A4(obj, pos, D_80120D44);
            playSoundCycleB(pos, 2, 3);
        }
        if (obj->timer == 0xF)
        {
            Vec3 *angle = &obj->arms[0].spin.pos;

            obj->arms[0].alive = 0;
            func_80125804(obj, &obj->arms[0].motion.pos, angle, 0);
            obj->arms[1].alive = 0;
            func_80125804(obj, &obj->arms[1].motion.pos, angle, 1);
        }
        if (--obj->timer < 0)
        {
            obj->step++;
        }
        break;
    case 3:
        func_8003B7D8(obj->node);
        TASK(obj)->update = 0;
        break;
    }
}

void func_8012A8EC(void *arg0)
{
    s32 var_s0;

    pushTranslateFar((Vec3 *) ((u8 *) arg0 + 0x18));
    func_80028658((u8 *) arg0 + 0x5D4);
    if (!isOutOfView(0x1000))
    {
        func_80077CE0(D_8009C010, (u8 *) arg0 + 0x34C);
        func_80068FEC(D_8009C03C + 0x163BC);
    }
    popMatrix();
    for (var_s0 = 0; var_s0 < 9; var_s0++)
    {
        drawShadow((u8 *) arg0 + var_s0 * 0x40 + 0x64);
    }
    func_801287AC((u8 *) arg0 + 0x38C);
    func_801287AC((u8 *) arg0 + 0x45C);
    func_80127B98((u8 *) arg0 + 0x52C, (u8 *) arg0 + 0x334);
    func_80127B98((u8 *) arg0 + 0x580, (u8 *) arg0 + 0x340);
}
