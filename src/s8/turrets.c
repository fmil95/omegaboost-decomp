#include "common.h"
#include "turrets.h"
#include "flyer.h"
#include "helpers.h"
#include "debug.h"
#include "debug_matrix.h"

u8 D_801228F8[32] IN_RODATA = {
    131, 8, 22,  4,   227, 255, 0, 0, 125, 247, 22, 4, 227, 255, 0, 0,
    0,   0, 159, 254, 33,  11,  0, 0, 16,  0,   58, 6, 167, 7,   0, 0,
};

SVec4 D_80122918[3] IN_RODATA = { { 0, 0, 640, 0 }, { 1536, 0, -1280, 0 }, { -1536, 0, -1280, 0 } };

u8 D_80122930[24] IN_RODATA = { 255, 255, 192, 58, 0,  16, 0, 0, 199, 1, 0, 0,
                                9,   0,   0,   0,  45, 0,  0, 0, 2,   0, 0, 0 };

u8 D_80122948[24] IN_RODATA = {
    48, 48, 16, 58, 0, 0, 0, 58, 80, 80, 16, 58, 48, 48, 16, 58, 0, 0, 0, 58, 0, 0, 0, 58,
};

static __inline__ void initCarrierGlow(S8Carrier *obj, s32 size, s32 strength)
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

static __inline__ void setLockOn(Lock *lock, Vec3 *pos, s32 size, s32 on, void *owner)
{
    lock->type = 4;
    lock->unk1 = 0;
    lock->unk2 = 0;
    lock->unk3 = 0;
    lock->unkC = 0;
    lock->pos = pos;
    lock->size = size;
    lock->unk18 = -0x424;
    lock->unk1C = on;
    lock->owner = owner;
    lock->unk28 = 0;
    lock->unk24 = 0;
    lock->unk2C = 0;
    lock->unk30 = 0;
    lock->unk38 = 1;
    lock->unk3C = 1;
}

static __inline__ void initDamage(S8Carrier *obj, Vec3 *pos, Vec3 *rot, s32 health)
{
    func_8003B7A8(obj->node, pos, 0x2000);
    obj->health = health;
    obj->firing = 1;
    obj->mode = 0;
    obj->step = 0;
    obj->timer = 0;
    obj->strafe = 0;
    obj->aimPitch.accel = 0;
    obj->aimPitch.vel = 0;
    obj->aimPitch.pos = 0;
    obj->aimYaw.pos = rot->y;
    obj->aimYaw.accel = 0;
    obj->aimYaw.vel = 0;
}

void func_80131220(void *arg0, Vec3 *offset)
{
    Vec3 rot;
    s32 i;
    s32 j;
    S8Carrier *obj = func_8007A198(arg0, sizeof(S8Carrier), func_80131560, func_801329A8, func_80132D98);

    obj->models[0] = D_8009C03C + 0x1493C;
    obj->models[1] = D_8009C03C + 0x13FB8;
    obj->models[2] = D_8009C03C + 0x141A4;
    obj->models[3] = D_8009C03C + 0x14570;
    initCarrierGlow(obj, 0xC2A, 0);
    for (i = 0; i < 4; i++)
    {
        setLockOn(&obj->locks[i], &obj->lockPos[i], 0x7000, 4, obj);
    }
    obj->motion.accel.x = 0;
    obj->motion.accel.y = 0;
    obj->motion.accel.z = 0;
    obj->motion.speed.x = 0;
    obj->motion.speed.y = 0;
    obj->motion.speed.z = 0;
    obj->motion.pos.x = offset->x;
    obj->motion.pos.y = offset->y;
    obj->motion.pos.z = offset->z;
    obj->motion.pos.x += D_8009C064->unk34;
    obj->motion.pos.z += D_8009C064->unk3C;
    rot.y = func_8007A858(D_8009C064->unk34 - obj->motion.pos.x, D_8009C064->unk3C - obj->motion.pos.z);
    rot.x = 0;
    rot.z = 0;
    obj->spin.accel.x = 0;
    obj->spin.accel.y = 0;
    obj->spin.accel.z = 0;
    obj->spin.speed.x = 0;
    obj->spin.speed.y = 0;
    obj->spin.speed.z = 0;
    obj->spin.pos.x = rot.x;
    obj->spin.pos.y = rot.y;
    obj->spin.pos.z = rot.z;
    obj->mtx.m[0] = 0x1000;
    obj->mtx.m[1] = 0;
    obj->mtx.m[2] = 0x1000;
    obj->mtx.m[3] = 0;
    obj->mtx.m[4] = 0x1000;
    obj->mtx.t[0] = 0;
    obj->mtx.t[1] = 0;
    obj->mtx.t[2] = 0;
    initDamage(obj, &obj->motion.pos, &obj->spin.pos, 0x2BC);
    for (j = 0; j < 3; j++)
    {
        obj->turrets[j] = func_801336EC(arg0, &obj->motion.pos, obj);
    }
    startSound(&obj->sound, &obj->motion.pos, 0, 0);
    countSpawn();
}

static __inline__ void placeCarrierWork(S8Carrier *obj)
{
    Matrix *m = WORK_MATRIX;

    resetWorkRotation();
    m->t[0] = obj->motion.pos.x;
    m->t[1] = obj->motion.pos.y;
    m->t[2] = obj->motion.pos.z;
}

static __inline__ void linkCarrierGlow(S8Carrier *obj)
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

static __inline__ void placeCarrier(S8Carrier *obj, s32 x, s32 y, s32 z)
{
    obj->mtx.t[0] = x;
    obj->mtx.t[1] = y;
    obj->mtx.t[2] = z;
}

/* where a turret is on the carrier */
static __inline__ void getMount(Vec3 *out, SVec4 *offset, S8Carrier *obj)
{
    placeCarrierWork(obj);
    func_80078014(WORK_ROTATION, &obj->spin.pos);
    func_80077CE0(WORK_MATRIX, WORK_ROTATION);
    applyMatrix(out, offset, WORK_MATRIX);
}

static __inline__ void placeTurrets(S8Carrier *obj)
{
    s32 i;

    for (i = 0; i < 3; i++)
    {
        if (obj->turrets[i] != NULL)
        {
            Vec3 pos;
            S8Turret *turret;

            getMount(&pos, &D_80122918[i], obj);
            turret = obj->turrets[i];
            turret->motion.pos.x = pos.x;
            turret->motion.pos.y = pos.y;
            turret->motion.pos.z = pos.z;
            turret->spin.pos.x = obj->spin.pos.x;
            turret->spin.pos.y = obj->spin.pos.y;
            turret->spin.pos.z = obj->spin.pos.z;
        }
    }
}

void func_80131560(S8Carrier *obj)
{
    s32 i;

    switch (obj->mode)
    {
    case 0:
        func_80131EFC(obj);
        break;
    case 1:
        func_801322F4((S8Body_801322F4 *) obj);
        break;
    case 2:
        func_8013250C((S8Obj_8013250C *) obj);
        break;
    case 3:
        func_8013260C(obj);
        break;
    }
    placeTurrets(obj);
    if (obj->health > 0)
    {
        Glow *glow = &obj->glow;

        if (obj->glow.unk1 == 2)
        {
            func_800735E0(obj, obj->glow.unk8, D_80017058);
            playSoundCycleB((void *) glow->unk8, 1, 4);
            obj->health -= obj->glow.unk6;
            if (obj->health <= 0)
            {
                for (i = 0; i < 4; i++)
                {
                    rewardLock(&obj->locks[i], obj->locks[i].unk30);
                }
            }
        }
        for (i = 0; i < 4; i++)
        {
            switch (obj->locks[i].unk1)
            {
            case 7:
            case 8:
                playBoltSoundCycle(&obj->lockPos[i], 2, 3);
                func_80064F04((s32) obj, &obj->lockPos[i], (s32) D_8001567C, 0x1A);
                obj->health -= obj->locks[i].damage;
                break;
            }
        }
        if (obj->health <= 0)
        {
            obj->mode = 3;
            obj->step = 0;
            for (i = 0; i < 4; i++)
            {
                unlockTarget(&obj->locks[i]);
            }
            countKill();
            D_8009C048.unk0 += 0x640;
            stopSound(&obj->sound);
        }
    }
    obj->spin.accel.x += getTurn(0, obj->spin.pos.x, 4);
    obj->spin.accel.z += getTurn(0, obj->spin.pos.z, 4);
    updateMotion(&obj->motion, 0x28);
    updateSpin(&obj->spin, 0x28);
    func_80078014(&obj->mtx, &obj->spin.pos);
    placeCarrier(obj, obj->motion.pos.x, obj->motion.pos.y, obj->motion.pos.z);
    placeLocks(obj->lockPos, obj->locks, D_801228F8, NULL, 4, 0, &obj->mtx);
    if (obj->health > 0)
    {
        linkCarrierGlow(obj);
        for (i = 0; i < 4; i++)
        {
            linkLock(&obj->locks[i]);
        }
    }
}

static __inline__ s32 isCarrierNear(S8Carrier *obj, Obj7F4 *player, s32 range)
{
    s32 d;

    d = obj->motion.pos.x - player->unk34;
    if (abs(d) > range)
    {
        return 0;
    }
    d = obj->motion.pos.z - player->unk3C;
    return abs(d) <= range;
}

static __inline__ s32 getPlayerYaw(S8Carrier *obj)
{
    return func_8007A858(D_8009C064->unk34 - obj->motion.pos.x, D_8009C064->unk3C - obj->motion.pos.z);
}

static __inline__ void moveArm1(S8Carrier *obj, s32 factor)
{
    obj->aimPitch.vel += obj->aimPitch.accel;
    obj->aimPitch.vel -= scaleFixed(obj->aimPitch.vel, factor);
    obj->aimPitch.pos += obj->aimPitch.vel;
    obj->aimPitch.accel = 0;
}

static __inline__ void moveArm2(S8Carrier *obj, s32 factor)
{
    obj->aimYaw.vel += obj->aimYaw.accel;
    obj->aimYaw.vel -= scaleFixed(obj->aimYaw.vel, factor);
    obj->aimYaw.pos += obj->aimYaw.vel;
    obj->aimYaw.accel = 0;
}

void func_80131EFC(S8Carrier *obj)
{
    Vec3 push;
    s32 random;

    func_8007897C(&push, 0xB60, obj->spin.pos.x, obj->spin.pos.y);
    obj->motion.accel.x += push.x;
    obj->motion.accel.y += push.y;
    obj->motion.accel.z += push.z;
    switch (obj->step)
    {
    case 0:
        obj->step = 1;
    case 1:
        if (obj->strafe > 0)
        {
            obj->spin.accel.y += 0xA1D13;
            obj->spin.accel.z -= 0x50E89;
            obj->strafe--;
        }
        if (obj->strafe < 0)
        {
            obj->spin.accel.y -= 0xA1D13;
            obj->spin.accel.z += 0x50E89;
            obj->strafe++;
        }
        random = nextRandom() >> 0x10;
        if ((random >> 5) & 1)
        {
            if ((random >> 4) & 1)
            {
                obj->strafe = ((s32) ((nextRandom() >> 0x10) * 0xF) >> 0xE) + 0x1E;
            }
            else
            {
                obj->strafe = ((s32) ((nextRandom() >> 0x10) * 0xF) >> 0xE) - 0x5A;
            }
        }
        obj->spin.accel.y += getTurn(getPlayerYaw(obj), obj->spin.pos.y, 2);
        if (isCarrierNear(obj, D_8009C064, 0x3200))
        {
            obj->firing = 0;
            obj->step++;
            obj->timer = ((s32) ((nextRandom() >> 0x10) * 0xF) >> 0xF) + 0xF;
        }
        if (((nextRandom() >> 0x10) & 3) == 0)
        {
            obj->aimPitch.accel += 0x143A27;
            obj->aimYaw.accel += 0x143A27;
        }
        obj->aimPitch.accel += getTurn(0x40000000, obj->aimPitch.pos, 0x14);
        obj->aimYaw.accel += getTurn(0, obj->aimYaw.pos, 0x14);
        moveArm1(obj, 0x28);
        moveArm2(obj, 0x28);
        break;
    case 2:
        if (--obj->timer < 0)
        {
            obj->mode = 1;
            obj->step = 0;
        }
        break;
    }
}

void func_801322F4(S8Body_801322F4 *arg0)
{
    Vec3 delta;
    s32 i;
    s32 j;

    switch (arg0->step)
    {
    case 0:
        arg0->step = 1;
        arg0->timer = 0x1E;
        /* fallthrough */
    case 1:
        arg0->timer--;
        if (!((nextRandom() >> 0x10) & 7))
        {
            s32 n = (s32) ((nextRandom() >> 0x10) * 3) >> 0x10;
            if (arg0->parts[n] != NULL)
            {
                func_801358F4(arg0->parts[n]);
                arg0->parts[n] = NULL;
            }
        }
        for (i = 0; i < 3; i++)
        {
            if (arg0->parts[i] != NULL)
            {
                break;
            }
        }
        if (i == 3)
        {
            arg0->state = 2;
            arg0->step = 0;
        }
        if (arg0->timer < 0)
        {
            for (j = 0; j < 3; j++)
            {
                if (arg0->parts[j] != NULL)
                {
                    func_801358F4(arg0->parts[j]);
                    arg0->parts[j] = NULL;
                }
            }
            playSoundAt(&arg0->unk28, 0, 5);
            arg0->state = 2;
            arg0->step = 0;
        }
        break;
    }
    func_8007897C(&delta, 0x16C1, arg0->unk4C, arg0->unk50);
    arg0->pos.x += delta.x;
    arg0->pos.y += delta.y;
    arg0->pos.z += delta.z;
}

static __inline__ s32 isNearPlayer(S8Placed *obj, s32 range)
{
    s32 d;

    d = obj->pos.x - D_8009C064->unk34;
    if (abs(d) > range)
    {
        return 0;
    }
    d = obj->pos.y - D_8009C064->unk38;
    if (abs(d) > range)
    {
        return 0;
    }
    d = obj->pos.z - D_8009C064->unk3C;
    return abs(d) <= range;
}

void func_8013250C(S8Obj_8013250C *arg0)
{
    Vec3 push;

    func_8007897C(&push, 0x5B05, arg0->unk4C, arg0->unk50);
    arg0->unk10 += push.x;
    arg0->unk14 += push.y;
    arg0->unk18 += push.z;
    if (!isNearPlayer((S8Placed *) arg0, 0x8000))
    {
        func_8003B7D8((u8 *) arg0 + 0x1C4);
        TASK(arg0)->update = 0;
    }
}

void func_8013260C(S8Carrier *obj)
{
    Vec3 push;
    s32 i;
    Vec3 spot;
    Vec3 *pos;

    func_8007897C(&push, 0x2D82, obj->spin.pos.x, obj->spin.pos.y);
    obj->motion.accel.x += push.x;
    obj->motion.accel.y += push.y;
    obj->motion.accel.z += push.z;
    switch (obj->step)
    {
    case 0:
        func_8003B7D8(obj->node);
        obj->timer = 0x5A;
        obj->step++;
    case 1:
        obj->spin.accel.x += 0x40BA1;
        if (randomSide())
        {
            spot.x = (nextRandom() >> 0x13) - 0x1000;
            spot.y = (nextRandom() >> 0x13) - 0x1000;
            spot.z = (nextRandom() >> 0x13) - 0x1000;
            spot.x += obj->motion.pos.x;
            spot.y += obj->motion.pos.y;
            spot.z += obj->motion.pos.z;
            func_80064F04((s32) obj, &spot, (s32) D_8001567C, 0x1A);
            if (randomSide())
            {
                playSoundCycleB(&spot, 2, 3);
            }
            obj->spin.accel.z += 0x143A27;
        }
        if (--obj->timer < 0)
        {
            for (i = 0; i < 3; i++)
            {
                if (obj->turrets[i] != 0)
                {
                    func_8013592C(obj->turrets[i]);
                    obj->turrets[i] = 0;
                }
            }
            obj->step++;
        }
        break;
    case 2:
        playSoundAtB(&obj->motion.pos, 1, 0xB);
        func_8005E340(obj, &obj->motion.pos, D_80122930);
        func_800733D0(obj, &obj->motion.pos, D_80016FD0);
        TASK(obj)->update = 0;
        break;
    }
}

void func_801329A8(S8Body_801329A8 *arg0)
{
    SVec4 sp10;
    s32 i;

    pushTranslateFar(&arg0->pos);
    func_80028658(&arg0->unk210);
    if (!isOutOfView(0x1000))
    {
        func_80077CE0(D_8009C010, arg0->unk58);
        func_80068FEC(arg0->unk0);
        func_80068FEC(arg0->unk4);
        func_80068FEC(arg0->unk8);
        func_80068FEC(arg0->unkC);
    }
    popMatrix();
    if (arg0->unk1E8 != 0)
    {
        func_8007A030(&sp10, 0x2000, arg0->unk1F4, arg0->unk200);
        func_80058558(D_80122948, &arg0->unk90, &sp10, 0x08000200);
    }
    for (i = 0; i < 4; i++)
    {
        drawShadow(&arg0->shadows[i]);
    }
}

void func_80132D98(void)
{
}
