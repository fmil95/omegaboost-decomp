#include "common.h"
#include "hive.h"
#include "bolt.h"
#include "halo.h"
#include "shell.h"
#include "target.h"
#include "wall.h"
#include "wall_shot.h"
#include "helpers.h"
#include "debug.h"
#include "debug_matrix.h"

S5Hive *D_80132984 = 0;

static __inline__ void setFlag0(void)
{
    Flags7DC0 *p = (Flags7DC0 *) &D_800A7DC0;

    p->unk10 = 0;
    p->bit0 = 1;
}

static __inline__ void setFlag1(void)
{
    Flags7DC0 *p = (Flags7DC0 *) &D_800A7DC0;

    p->unk10 = 0;
    p->bit1 = 1;
}

static __inline__ void initPodLock(S5Pod *obj, Vec3 *pos, s32 size, s32 kind, void *owner)
{
    obj->gun.lock.type = 4;
    obj->gun.lock.unk1 = 0;
    obj->gun.lock.unk2 = 0;
    obj->gun.lock.unk3 = 0;
    obj->gun.lock.unkC = 0;
    obj->gun.lock.pos = pos;
    obj->gun.lock.size = size;
    obj->gun.lock.unk18 = -0x424;
    obj->gun.lock.unk1C = kind;
    obj->gun.lock.owner = owner;
    obj->gun.lock.unk28 = 0;
    obj->gun.lock.unk24 = 0;
    obj->gun.lock.unk2C = 0;
    obj->gun.lock.unk30 = 0;
    obj->gun.lock.unk38 = 1;
    obj->gun.lock.unk3C = 1;
}

static __inline__ void initPodGlow(S5Pod *obj, Vec3 *pos, s32 size, s32 strength)
{
    obj->gun.glow.type = 1;
    obj->gun.glow.unk1 = 0;
    obj->gun.glow.unk2 = 0;
    obj->gun.glow.unk3 = 0;
    obj->gun.glow.strength = strength;
    obj->gun.glow.unk6 = 0;
    obj->gun.glow.unk8 = 0;
    obj->gun.glow.unkC = 0;
    obj->gun.glow.pos = pos;
    obj->gun.glow.size = size;
    obj->gun.glow.unk18 = 1;
}

static __inline__ void initHiveGlow(S5Hive *obj, Vec3 *pos, s32 size, s32 strength)
{
    obj->glow.type = 1;
    obj->glow.unk1 = 0;
    obj->glow.unk2 = 0;
    obj->glow.unk3 = 0;
    obj->glow.strength = strength;
    obj->glow.unk6 = 0;
    obj->glow.unk8 = 0;
    obj->glow.unkC = 0;
    obj->glow.pos = pos;
    obj->glow.size = size;
    obj->glow.unk18 = 0;
}

static __inline__ void clearPair(s32 *a, s32 *b)
{
    *a = 0;
    *b = 0;
}

static __inline__ void initPod(S5Pod *obj)
{
    clearPair(&obj->gun.pos.xy, (s32 *) &obj->gun.pos.z);
    obj->motion.accel.x = 0;
    obj->motion.accel.y = 0;
    obj->motion.accel.z = 0;
    obj->motion.speed.x = 0;
    obj->motion.speed.y = 0;
    obj->motion.speed.z = 0;
    obj->motion.pos.x = 0;
    obj->motion.pos.y = 0;
    obj->motion.pos.z = 0;
    obj->gun.recoil.x = 0;
    obj->gun.recoil.y = 0;
    obj->gun.recoil.z = 0;
    obj->gun.angle.x = 0;
    obj->gun.angle.y = 0;
    obj->gun.angle.z = 0;
    obj->gun.muzzle.x = 0;
    obj->gun.muzzle.y = 0;
    obj->gun.muzzle.z = 0;
    initPodGlow(obj, &obj->gun.center, 0x600, 0xA);
    initPodLock(obj, &obj->gun.center, 0xA000, 1, D_80132984);
    obj->gun.flare.x = 0;
    obj->gun.flare.y = 0;
    obj->gun.flare.z = 0;
    obj->gun.health = 0x2710;
    obj->gun.unkA4 = 0;
    obj->gun.unkA8 = 0;
    obj->gun.unkAC = 0;
    obj->gun.unkB0 = 0;
    obj->gun.unkB4 = 0;
    obj->gun.unkB8 = 0;
    obj->gun.unkBC = 0;
}

static __inline__ void initHiveLock(Lock *lock, Vec3 *pos, s32 size, s32 kind, void *owner)
{
    lock->type = 4;
    lock->unk1 = 0;
    lock->unk2 = 0;
    lock->unk3 = 0;
    lock->unkC = 0;
    lock->pos = pos;
    lock->size = size;
    lock->unk18 = -0x424;
    lock->unk1C = kind;
    lock->owner = owner;
    lock->unk28 = 0;
    lock->unk24 = 0;
    lock->unk2C = 0;
    lock->unk30 = 0;
    lock->unk38 = 1;
    lock->unk3C = 1;
}

void func_8012C088(void *arg0)
{
    s32 i;
    s32 j;
    S5Hive *obj = func_8007A198(arg0, sizeof(S5Hive), func_8012C3E4, func_80131160, 0);

    D_80132984 = obj;
    obj->motion.accel.x = 0;
    obj->motion.accel.y = 0;
    obj->motion.accel.z = 0;
    obj->motion.speed.x = 0;
    obj->motion.speed.y = 0;
    obj->motion.speed.z = 0;
    obj->motion.pos.x = 0;
    obj->motion.pos.y = 0;
    obj->motion.pos.z = 0;
    obj->motion.pos.x = 0;
    obj->motion.pos.y = -0x1000;
    obj->motion.pos.z = D_8009C064->pos.z - 0x20000;
    obj->spin.accel.x = 0;
    obj->spin.accel.y = 0;
    obj->spin.accel.z = 0;
    obj->spin.speed.x = 0;
    obj->spin.speed.y = 0;
    obj->spin.speed.z = 0;
    obj->spin.pos.x = 0;
    obj->spin.pos.y = 0;
    obj->spin.pos.z = 0;
    obj->matrix.m[0] = 0x1000;
    obj->matrix.m[1] = 0;
    obj->matrix.m[2] = 0x1000;
    obj->matrix.m[3] = 0;
    obj->matrix.m[4] = 0x1000;
    obj->matrix.t[0] = 0;
    obj->matrix.t[1] = 0;
    obj->matrix.t[2] = 0;
    initHiveGlow(obj, &obj->motion.pos, 0xC00, 0);
    for (i = 0; i < 4; i++)
    {
        initHiveLock(&obj->locks[i], &obj->points[i], 0xA000, 4, obj);
    }
    func_8003B7A8(obj->node, &obj->motion.pos, 0x3000);
    for (j = 0; j < 6; j++)
    {
        initPod(&obj->pods[j]);
    }
    obj->health = 0x2EE0;
    obj->maxHealth = 0x2EE0;
    obj->unk730 = 0;
    obj->mode = 0;
    obj->step = 0;
    obj->timer = 0;
    obj->swing = 0;
    obj->voice = -1;
    obj->isCrowded = 0;
    obj->unk74C = 0;
    func_8012A5B0((S5Obj_8012A5B0 *) obj->spring);
    obj->charge = 0;
    obj->isAngry = 0;
    countSpawn();
    setFlag0();
    setFlag1();
    func_80049080((s32) obj, obj->health, 0);
    func_8003AE00();
}

/* folds a pod out */
static __inline__ void openPod(S5Pod *pod)
{
    pod->motion.accel.x += 0x329161;
    pod->gun.recoil.x += 0xCA4587;
    pod->gun.unkA8 = 1;
}

/* turns the hive by a part of what is left to the wanted angle */
static __inline__ void turnHive(S5Hive *obj, Vec3 *angle, s32 factor)
{
    Vec3 turn;

    turn.x = angle->x - obj->spin.pos.x;
    turn.y = angle->y - obj->spin.pos.y;
    turn.z = angle->z - obj->spin.pos.z;
    turn.x = scaleFixed(turn.x, factor);
    turn.y = scaleFixed(turn.y, factor);
    turn.z = scaleFixed(turn.z, factor);
    obj->spin.accel.x += turn.x;
    obj->spin.accel.y += turn.y;
    obj->spin.accel.z += turn.z;
}

/* swings the pods to one side, and back when the time is over */
static __inline__ void swingPods(S5Hive *obj)
{
    if (obj->swing > 0)
    {
        obj->pods[0].motion.accel.y += 0x143A27;
        obj->pods[1].motion.accel.y += 0x143A27;
        obj->pods[2].motion.accel.y -= 0x143A27;
        obj->pods[3].motion.accel.y -= 0x143A27;
        obj->pods[4].motion.accel.y += 0x143A27;
        obj->pods[5].motion.accel.y += 0x143A27;
        obj->swing--;
        if (obj->swing <= 0)
        {
            obj->swing = ((s32) ((nextRandom() >> 0x10) * 0xF) >> 0xE) - 0x5A;
        }
    }
    else
    {
        obj->pods[0].motion.accel.y += -0x143A27;
        obj->pods[1].motion.accel.y += -0x143A27;
        obj->pods[2].motion.accel.y += 0x143A27;
        obj->pods[3].motion.accel.y += 0x143A27;
        obj->pods[4].motion.accel.y -= 0x143A27;
        obj->pods[5].motion.accel.y -= 0x143A27;
        obj->swing++;
        if (obj->swing > 0)
        {
            obj->swing = ((s32) ((nextRandom() >> 0x10) * 0xF) >> 0xE) + 0x1E;
        }
    }
}

#define WORK_VECTOR ((Vec3 *) PSX_SPAD(0x1F800360))

/* stores the last transformed point as a short vector */
#ifndef PLATFORM_PC
#define gte_stsvmac(r0) \
    __asm__ volatile("mfc2 $12, $25;mfc2 $13, $26;mfc2 $14, $27;sh $12, 0(%0);sh $13, 2(%0);sh $14, 4(%0)" \
                     : \
                     : "r"(r0) \
                     : "$12", "$13", "$14", "memory")
#endif

/* turns the hive a bit when a shot hits it */
static __inline__ void shakeHive(S5Hive *obj)
{
    Vec3 jolt;

    jolt.x = (nextRandom() >> 0x10) * 0xA1 + 0xFFAF1764;
    jolt.y = (nextRandom() >> 0x10) * 0xA1 + 0xFFAF1764;
    jolt.z = (nextRandom() >> 0x10) * 0xA1 + 0xFFAF1764;
    obj->spin.accel.x += jolt.x;
    obj->spin.accel.y += jolt.y;
    obj->spin.accel.z += jolt.z;
}

/* turns the hive more when a missile hits it */
static __inline__ void kickHive(S5Hive *obj)
{
    Vec3 jolt;

    jolt.x = (nextRandom() >> 0x10) * 0xCA5;
    jolt.x += 0xF9ADD3C1;
    jolt.y = (nextRandom() >> 0x10) * 0xCA5;
    jolt.y += 0xF9ADD3C1;
    jolt.z = (nextRandom() >> 0x10) * 0xCA5;
    jolt.z += 0xF9ADD3C1;
    obj->spin.accel.x += jolt.x;
    obj->spin.accel.y += jolt.y;
    obj->spin.accel.z += jolt.z;
}

static __inline__ void placeHive(S5Hive *obj, s32 x, s32 y, s32 z)
{
    obj->matrix.t[0] = x;
    obj->matrix.t[1] = y;
    obj->matrix.t[2] = z;
}

static __inline__ void turnPod(S5Pod *pod, Vec3 *angle, s32 factor)
{
    Vec3 turn;

    turn.x = angle->x - pod->motion.pos.x;
    turn.y = angle->y - pod->motion.pos.y;
    turn.z = angle->z - pod->motion.pos.z;
    turn.x = scaleFixed(turn.x, factor);
    turn.y = scaleFixed(turn.y, factor);
    turn.z = scaleFixed(turn.z, factor);
    pod->motion.accel.x += turn.x;
    pod->motion.accel.y += turn.y;
    pod->motion.accel.z += turn.z;
}

static __inline__ void dampPod(S5Pod *pod, s32 factor)
{
    updateSpin(&pod->motion, factor);
}

static __inline__ void unlockGun(S5PodGun *gun)
{
    Obj20 *list = &D_800A7EF8;
    s32 left = gun->lock.unk24 - gun->lock.unk30;

    gun->lock.unk1 = 0;
    ((Obj18 *) list->unk4)->unk14 -= left;
    gun->lock.unk28 = 0;
    gun->lock.unk24 = 0;
    gun->lock.unk2C = 0;
    gun->lock.unk30 = 0;
    gun->lock.unk2 |= 2;
}

/* the muzzle of a gun that touches the wall is pushed back, with sparks */
static __inline__ void touchWall(S5PodGun *gun)
{
    if (!isHit(D_8009C030, &gun->muzzle))
    {
        gun->recoil.x += 0xCA4587;
        if (((nextRandom() >> 0x10) & 3) == 0)
        {
            func_80073B30(D_80132984, &gun->muzzle, func_8007A858(gun->muzzle.y, gun->muzzle.x) + 0x40000000,
                          D_80017058);
            playSoundNearA(&gun->muzzle, 2, 3);
        }
    }
}

static __inline__ void moveRecoil(S5PodGun *gun, s32 rest)
{
    s32 speed;

    gun->recoil.x += getTurn(rest, gun->recoil.z, 0x28);
    speed = gun->recoil.y + gun->recoil.x;
    gun->recoil.x = 0;
    speed -= scaleFixed(speed, 0x199);
    gun->recoil.y = speed;
    gun->recoil.z += speed;
    if (gun->recoil.z - rest < 0)
    {
        gun->recoil.z = rest;
    }
}

static __inline__ void linkGunGlow(S5PodGun *gun)
{
    Obj20 *list;
    Glow *glow = &gun->glow;

    gun->glow.unk1 = 0;
    if (!(gun->glow.unk2 & 2))
    {
        list = &D_800A7EF8;
        gun->glow.unkC = list->unkC;
        list->unkC = (s32) glow;
    }
}

static __inline__ void linkGunLock(S5PodGun *gun)
{
    Lock *lock = &gun->lock;
    s32 time;

    gun->lock.unk1 = 0;
    if (!(gun->lock.unk2 & 2))
    {
        gun->lock.unkC = D_800A7EF8.unk1C;
        D_800A7EF8.unk1C = (s32) lock;
        if (gun->lock.unk24 > 0 && gun->lock.unk30 <= 0 && --gun->lock.unk28 < 0)
        {
            ((Obj18_2 *) D_800A7EF8.unk4)->unk14 -= gun->lock.unk24;
            gun->lock.unk24 = 0;
            gun->lock.unk2C = 0;
        }
        time = lock->unk2C;
        if (time > 0)
        {
            lock->unk2C = time - 1;
        }
    }
}

static __inline__ void updateGun(S5Pod *pod)
{
    S5PodGun *gun = &pod->gun;
    s32 rest = pod->motion.pos.x;

    if (pod->gun.health > 0)
    {
        Glow *glow = &pod->gun.glow;

        switch (pod->gun.glow.unk1)
        {
        case 2:
            func_800735E0(D_80132984, (Vec3 *) pod->gun.glow.unk8, D_80017058);
            playSoundCycleB((void *) glow->unk8, 1, 4);
            gun->health -= gun->glow.unk6;
            func_80131B6C(gun->glow.unk6);
            gun->recoil.x += (nextRandom() >> 0x10) * 0xCA;
            break;
        case 1:
            hurtPlayer(0x3C);
            playSoundNearA(&D_8009C064->pos, 3, 1);
            func_800735E0(D_80132984, &D_8009C064->pos, D_80017058);
            break;
        }
        switch (gun->lock.unk1)
        {
        case 7:
        case 8:
            playSoundCycleB(&gun->center, 2, 3);
            func_80064FCC(D_80132984, &gun->center, D_8001567C, 0x1A);
            func_8005C0A4(D_80132984, &gun->center, D_80121568);
            gun->health -= gun->lock.damage;
            func_80131B6C(gun->lock.damage);
            gun->recoil.x += (nextRandom() >> 0x10) * 0x7E6;
            if (func_80131B8C() == 2 && gun->unkAC == 0 && gun->health < 0x24B8)
            {
                func_8005C0A4(D_80132984, &gun->center, D_80121590);
                func_8005C0A4(D_80132984, &gun->center, D_80121590);
                func_8005E3F4(D_80132984, &gun->center, D_801215A4);
                gun->unkAC = 1;
            }
            break;
        }
        if (gun->unkA4 != 0)
        {
            gun->health = 0;
        }
        if (gun->health <= 0)
        {
            unlockGun(gun);
        }
    }
    touchWall(gun);
    moveRecoil(gun, rest);
    gun->flare.x -= gun->flare.z * 0x10;
    springMove(gun->flare, 0x28);
    springKeep(gun->flare, 0x400);
    if (gun->health > 0)
    {
        if (gun->unkA8 == 0)
        {
            linkGunGlow(gun);
        }
        else
        {
            gun->unkA8 = 0;
        }
        linkGunLock(gun);
    }
}

static __inline__ void unpackVec(Vec3 *pos, PackedVec *in)
{
    s32 xy = in->xy;

    pos->x = (s16) xy;
    pos->y = xy >> 0x10;
    pos->z = in->z;
}

static __inline__ void placeJoint(PackedVec *in)
{
    unpackVec(WORK_VECTOR, in);
    resetWorkRotation();
    WORK_MATRIX->t[0] = WORK_VECTOR->x;
    WORK_MATRIX->t[1] = WORK_VECTOR->y;
    WORK_MATRIX->t[2] = WORK_VECTOR->z;
}

static __inline__ void transformJoint(SVec4 *out, Vec3 *angle, SVec4 *offset)
{
    func_80078014(WORK_ROTATION, angle);
    func_80077CE0(WORK_MATRIX, WORK_ROTATION);
    gte_SetRotMatrix(WORK_MATRIX);
    gte_SetTransMatrix(WORK_MATRIX);
    gte_ldv0(offset);
    gte_rtv0tr();
    gte_stsvmac(out);
}

static __inline__ void placeAtGun(S5Pod *pod)
{
    s32 xy = pod->gun.pos.xy;
    Vec3 *pos = WORK_VECTOR;

    pos->x = (s16) xy;
    pos->y = xy >> 0x10;
    pos->z = pod->gun.pos.z;
    resetWorkRotation();
    WORK_MATRIX->t[0] = WORK_VECTOR->x;
    WORK_MATRIX->t[1] = WORK_VECTOR->y;
    WORK_MATRIX->t[2] = WORK_VECTOR->z;
}

static __inline__ void turnGun(S5Pod *pod)
{
    pod->gun.angle.x = pod->motion.pos.x;
    pod->gun.angle.y = pod->motion.pos.y;
    pod->gun.angle.z = pod->motion.pos.z;
    pod->gun.angle.x = pod->gun.recoil.z;
}

static __inline__ void placePod(S5Pod *pod, SVec4 *offset, Vec3 *angle)
{
    SVec4 point;

    func_80079F98(&pod->gun.unkB0, offset, angle);
    placeJoint((PackedVec *) offset);
    transformJoint((SVec4 *) &pod->gun.pos, &pod->motion.pos, &D_80121520);
    turnGun(pod);
    placeAtGun(pod);
    transformJoint(&point, &pod->gun.angle, &D_80121528);
    applyMatrix(&pod->gun.muzzle, &point, (Matrix *) func_80131B5C());
    placeAtGun(pod);
    transformJoint(&point, &pod->gun.angle, &D_80121530);
    applyMatrix(&pod->gun.center, &point, (Matrix *) func_80131B5C());
}

static __inline__ void placeLocks(Vec3 *points, Lock *locks, void *offsets, void *defs, s32 count,
                                  s32 lockCount, Matrix *m)
{
    gte_SetRotMatrix(m);
    gte_SetTransMatrix(m);
    func_80079BD0(points, offsets, count);
    if (defs != NULL)
    {
        func_80065954(locks, defs, lockCount, m);
    }
}

static __inline__ void linkHiveGlow(S5Hive *obj)
{
    Obj20 *list;
    Glow *glow = &obj->glow;

    obj->glow.unk1 = 0;
    if (!(obj->glow.unk2 & 2))
    {
        list = &D_800A7EF8;
        obj->glow.unkC = list->unkC;
        list->unkC = (s32) glow;
    }
}

static __inline__ void addKill(void)
{
    D_800A7940.unkC++;
}

static __inline__ void breakPod(S5Pod *pod)
{
    pod->gun.unkA4 = 1;
}

static __inline__ void burst(S5Hive *obj, Vec3 *pos)
{
    func_80064FCC(obj, pos, D_8001567C, 0x1A);
    func_8005C0A4(obj, pos, D_8012157C);
}

static __inline__ void addScore(s32 points)
{
    D_8009C048.unk0 += points;
}

static __inline__ void updatePod(S5Pod *pod, Vec3 *angle)
{
    turnPod(pod, angle, 0x28);
    dampPod(pod, 0x199);
    updateGun(pod);
}

static __inline__ void moveBy(S5Hive *obj, s32 speed)
{
    obj->motion.pos.z += speed;
}

SVec4 D_80121520 IN_RODATA = { 0, 1024, 2048, 0 };

SVec4 D_80121528 IN_RODATA = { 0, 0, 4864, 0 };

SVec4 D_80121530 IN_RODATA = { 0, 0, 2048, 0 };

SVec4 D_80121538[6] IN_RODATA = {
    { 1544, -1073, 1373, 0 }, { -1544, -1073, 1373, 0 }, { 1944, -1073, 0, 0 },
    { -1944, -1073, 0, 0 },   { 1566, -1073, -1300, 0 }, { -1566, -1073, -1300, 0 },
};

Vec3 D_80121568[1] IN_RODATA = { { 0x24401010, 170, 512 } };

s32 D_80121574[2] IN_RODATA = { 30, 1 };

Vec3 D_8012157C[1] IN_RODATA = { { 0x24202020, 170, 512 } };

s32 D_80121588[2] IN_RODATA = { 30, 1 };

Vec3 D_80121590[1] IN_RODATA = { { 0x24804020, 170, 1024 } };

s32 D_8012159C[2] IN_RODATA = { 60, 1 };

Vec3 D_801215A4[2] IN_RODATA = { { 0x3AC0FFFF, 2048, 113 }, { 4, 15, 2 } };

Vec3 D_801215BC[6] IN_RODATA = {
    { 0, 0x20000000, 0 }, { 0, 0xE0000000, 0 }, { 0, 0x40000000, 0 },
    { 0, 0xC0000000, 0 }, { 0, 0x60000000, 0 }, { 0, 0xA0000000, 0 },
};

SVec4 D_80121604[2] IN_RODATA = { { 10, 1236, -4, 0 }, { 22, -681, 0, 0 } };

SVec4 D_80121614 IN_RODATA = { 0, -466, 2802, 0 };

SVec4 D_8012161C IN_RODATA = { 0, -488, -2781, 0 };

s32 D_80121624[2] IN_RODATA = { 0xF0000000, 0 };

u8 D_8012162C[32] IN_RODATA = {
    0, 0, 0,   16,  0,  0,  0, 0, 0, 0, 0,   240, 0,   0,   0, 0,
    0, 0, 176, 244, 80, 11, 0, 0, 0, 0, 176, 244, 176, 244, 0, 0,
};

void func_8012C3E4(S5Hive *obj)
{
    Glow *glow;
    s32 i;

    if (obj->health > 0)
    {
        glow = &obj->glow;
        if (obj->glow.unk1 == 2)
        {
            func_800735E0(obj, (Vec3 *) obj->glow.unk8, D_80017058);
            playSoundCycleB((void *) glow->unk8, 1, 4);
            obj->health -= obj->glow.unk6;
            setGauge(obj->health);
            shakeHive(obj);
            if (obj->health <= 0)
            {
                for (i = 0; i < 4; i++)
                {
                    scoreIfLocked(&obj->locks[i], obj->locks[i].unk30);
                }
            }
        }
        for (i = 0; i < 4; i++)
        {
            switch (obj->locks[i].unk1)
            {
            case 7:
            case 8:
            {
                Vec3 *pos;

                playSoundCycleB(&obj->points[i], 2, 3);
                pos = &obj->points[i];
                burst(obj, pos);
                obj->health -= obj->locks[i].damage;
                setGauge(obj->health);
                kickHive(obj);
                obj->unk74C += 0xA;
                break;
            }
            }
        }
        obj->health -= obj->unk730;
        obj->unk730 = 0;
        if (obj->health <= 0)
        {
            s32 j;

            obj->mode = 5;
            obj->step = 0;
            for (i = 0; i < 4; i++)
            {
                unlock(&obj->locks[i]);
            }
            for (j = 0; j < 6; j++)
            {
                breakPod(&obj->pods[j]);
            }
            D_8009C064->unk1A0 = 1;
            addKill();
            addScore(0xC350);
            if (D_8009C054 != NULL)
            {
                D_8009C054->unk20 = 2;
                D_8009C054->unk0 = 0;
            }
        }
    }
    if (obj->unk74C > 0)
    {
        obj->unk74C--;
    }
    switch (obj->mode)
    {
    case 0:
        func_8012DDD8(obj);
        break;
    case 1:
        func_8012E190(obj);
        break;
    case 2:
        func_8012E948(obj);
        break;
    case 3:
        func_8012F0D8(obj);
        break;
    case 4:
        func_8012FBAC(obj);
        break;
    case 5:
        func_8013042C(obj);
        if (TASK(obj)->update == 0)
        {
            return;
        }
        break;
    }
    if (((nextRandom() >> 0x10) & 7) == 0)
    {
        if (randomSide())
        {
            playSoundAt(&obj->motion.pos, 2, 4);
        }
        else
        {
            playSoundAt(&obj->motion.pos, 2, 5);
        }
    }
    obj->motion.accel.z += 0x38E38;
    updateMotion(&obj->motion, 0x199);
    updateSpin(&obj->spin, 0x199);
    moveBy(obj, D_8009C030->unk4C);
    func_80078014(&obj->matrix, &obj->spin.pos);
    placeHive(obj, obj->motion.pos.x, obj->motion.pos.y, obj->motion.pos.z);
    for (i = 0; i < 6; i++)
    {
        updatePod(&obj->pods[i], &D_801215BC[i]);
    }
    for (i = 0; i < 6; i++)
    {
        placePod(&obj->pods[i], &D_80121538[i], &obj->spin.pos);
    }
    placeLocks(obj->points, obj->locks, D_80121604, D_8012162C, 5, 4, &obj->matrix);
    if (obj->health > 0)
    {
        linkHiveGlow(obj);
        for (i = 0; i < 4; i++)
        {
            linkLock(&obj->locks[i]);
        }
    }
}

Vec3 D_80121664 IN_RODATA = { 0xC0000000, 0, 0 };

s32 D_80121670 IN_RODATA = 0;

/* how far a point is out of a circle around the z axis, in squared units */
static __inline__ s32 getOverlap(Vec3 *pos, s32 radius)
{
    s32 sum;

    gte_lwIR1(&pos->x);
    gte_lwIR2(&pos->y);
    gte_ldIR3(radius);
    gte_sqr12();
    sum = readMac1();
    sum += readMac2();
    sum -= readMac3();
    return sum;
}

static __inline__ s16 cosineOf(u32 angle)
{
    s16 *table = *(s16 **) PSX_SPAD(0x1F80039C);
    u32 i = (angle >> 19) + 0x800;

    return table[i];
}

static __inline__ void addPull(s32 *accel, s32 target, s32 value, s32 factor)
{
    value = target - value;
    value = value * factor;
    *accel += value;
}

void func_8012DDD8(S5Hive *obj)
{
    Vec3 target;
    Vec3 pull;
    s32 factor;
    s32 sine;
    s32 cosine;
    s32 over;
    s32 wave;
    s32 push;

    target.x = 0;
    target.y = 0;
    target.z = func_8007A858(obj->motion.pos.y, obj->motion.pos.x) + 0x40000000;
    swingPods(obj);
    over = getOverlap(&obj->motion.pos, 0x1000);
    if (over > 0)
    {
        sinCos(&sine, &cosine, target.z);
        push = (-over * sine) >> 3;
        obj->motion.accel.x += push;
        push = (over * cosine) >> 3;
        obj->motion.accel.y += push;
    }
    wave = cosineOf(target.z);
    addPull(&obj->motion.accel.x, wave, obj->motion.pos.x, 0x14);
    wave = -getSine(target.z);
    addPull(&obj->motion.accel.y, wave, obj->motion.pos.y, 0x14);
    obj->motion.accel.z += 0x38E38;
    factor = 0x51;
    pull.x = target.x - obj->spin.pos.x;
    pull.y = target.y - obj->spin.pos.y;
    pull.z = target.z - obj->spin.pos.z;
    pull.x = scaleFixed(pull.x, factor);
    pull.y = scaleFixed(pull.y, factor);
    pull.z = scaleFixed(pull.z, factor);
    obj->spin.accel.x += pull.x;
    obj->spin.accel.y += pull.y;
    obj->spin.accel.z += pull.z;
    if (obj->motion.pos.z > D_8009C064->pos.z - 0x8000)
    {
        obj->mode = 1;
        obj->step = 0;
    }
}

/* now and then a pod shoots at the player, otherwise its gun loads */
static __inline__ void updatePodGun(S5Pod *pod)
{
    S5PodGun *gun = &pod->gun;
    Vec3 angle;
    Obj7F4 *player;

    if (((nextRandom() >> 0x10) & 0xF) == 0)
    {
        player = D_8009C064;
        func_80078A9C(&angle, &gun->center, &player->pos);
        func_8012BCBC(D_80132984, &gun->center, (u32 *) &angle);
        playBoltSoundAt(&gun->center, 2, 0);
        gun->flare.x = 0;
        gun->flare.y = 0;
        gun->flare.z = 0x300;
    }
    else
    {
        pod->gun.flare.x += 0xE38E;
    }
}

void func_8012E190(S5Hive *obj)
{
    s32 i;

    if (obj->unk74C > 0x32)
    {
        obj->isCrowded = 1;
    }
    else
    {
        obj->isCrowded = 0;
    }
    switch (obj->step)
    {
    case 0:
        obj->timer = 0;
        obj->swing = 0;
        obj->step++;
    case 1:
        obj->spin.accel.x += 0x6522C3;
        for (i = 0; i < 6; i++)
        {
            openPod(&obj->pods[i]);
        }
        if (obj->motion.pos.z > D_8009C064->pos.z - 0x8000)
        {
            obj->timer = 0x1E;
            obj->swing = 0;
            obj->step++;
        }
        break;
    case 2:
        turnHive(obj, &D_80121664, 0x28);
        if (--obj->timer < 0)
        {
            obj->timer = 0x2D;
            obj->step++;
        }
        break;
    case 3:
        turnHive(obj, &D_80121664, 0x28);
        if (D_800A7C30.unk4 != 0)
        {
            obj->motion.accel.z += getPull(D_8009C064->pos.z - 0x4000, obj->motion.pos.z, 0x14);
        }
        else
        {
            obj->motion.accel.z += getPull(D_8009C064->pos.z - 0x8000, obj->motion.pos.z, 0x14);
        }
        if (obj->isCrowded != 0)
        {
            obj->step = 5;
            obj->timer = 0xF;
        }
        if (--obj->timer < 0)
        {
            obj->swing = 0;
            obj->step++;
        }
        break;
    case 4:
        turnHive(obj, &D_80121664, 0x28);
        obj->motion.accel.z += getPull(D_8009C064->pos.z - 0x8000, obj->motion.pos.z, 0x14);
        for (i = 0; i < 6; i++)
        {
            updatePodGun(&obj->pods[i]);
        }
        swingPods(obj);
        if (obj->isCrowded != 0)
        {
            obj->step = 5;
            obj->timer = 0x3C;
        }
        break;
    case 5:
        obj->spin.accel.x += 0x6522C3;
        for (i = 0; i < 6; i++)
        {
            openPod(&obj->pods[i]);
        }
        if (--obj->timer < 0)
        {
            obj->timer = 0x18;
            obj->step = 2;
        }
        break;
    }
    obj->motion.accel.x += getPull(0, obj->motion.pos.x, 0x14);
    obj->motion.accel.y += getPull(0, obj->motion.pos.y, 0x14);
    if (obj->maxHealth - obj->health >= 1001)
    {
        obj->maxHealth = obj->health;
        obj->mode = 2;
        obj->step = 0;
    }
}

Vec3 D_8012168C IN_RODATA = { 0xC0000000, 0, 0 };

s32 D_80121698 IN_RODATA = 0;

void func_8012E948(S5Hive *obj)
{
    s32 i;

    if (obj->unk74C > 0x1E)
    {
        obj->isCrowded = 1;
    }
    else
    {
        obj->isCrowded = 0;
    }
    switch (obj->step)
    {
    case 0:
        obj->timer = 0;
        obj->swing = 0;
        obj->step++;
    case 1:
        obj->motion.accel.z += 0x38E38;
        obj->spin.accel.x += 0x6522C3;
        for (i = 0; i < 6; i++)
        {
            openPod(&obj->pods[i]);
        }
        if (obj->motion.pos.z > D_8009C064->pos.z + 0x4000)
        {
            obj->timer = 0x1E;
            obj->swing = 0;
            obj->step++;
        }
        break;
    case 2:
        turnHive(obj, &D_8012168C, 0x28);
        if (--obj->timer < 0)
        {
            obj->timer = 0x2D;
            obj->step++;
        }
        break;
    case 3:
        turnHive(obj, &D_8012168C, 0x28);
        obj->motion.accel.z += getPull(D_8009C064->pos.z, obj->motion.pos.z, 0x14);
        if (obj->isCrowded != 0)
        {
            obj->step = 5;
            obj->timer = 0xF;
        }
        if (--obj->timer < 0)
        {
            obj->swing = 0;
            obj->step++;
        }
        break;
    case 4:
        turnHive(obj, &D_8012168C, 0x28);
        obj->motion.accel.z += getPull(D_8009C064->pos.z, obj->motion.pos.z, 0x14);
        if (((nextRandom() >> 0x10) & 3) == 0)
        {
            func_8012A7D0(obj, &obj->pods[((nextRandom() >> 0x10) * 6) >> 0x10].gun.center, 1);
        }
        swingPods(obj);
        if (obj->isCrowded != 0)
        {
            obj->step = 5;
            obj->timer = 0x3C;
        }
        break;
    case 5:
        obj->spin.accel.x += 0x6522C3;
        for (i = 0; i < 6; i++)
        {
            openPod(&obj->pods[i]);
        }
        if (--obj->timer < 0)
        {
            obj->timer = 0x18;
            obj->step = 2;
        }
        break;
    }
    obj->motion.accel.x += getPull(0, obj->motion.pos.x, 0x14);
    obj->motion.accel.y += getPull(0, obj->motion.pos.y, 0x14);
    if (obj->maxHealth - obj->health >= 1501)
    {
        obj->maxHealth = obj->health;
        if (obj->health < 6000)
        {
            if (obj->isAngry == 0)
            {
                obj->mode = 4;
                obj->isAngry = 1;
            }
            else
            {
                if (isEven(nextRandom() >> 0x10))
                {
                    obj->mode = 3;
                }
                else
                {
                    obj->mode = 4;
                }
            }
        }
        else
        {
            if (isEven(nextRandom() >> 0x10))
            {
                obj->mode = 3;
            }
            else
            {
                obj->mode = 1;
            }
        }
        obj->step = 0;
    }
}

Vec3 D_801216B4 IN_RODATA = { 0xFFFE38E4, 29127, 0 };

Vec3 D_801216C0 IN_RODATA = { 0x0001C71C, 29127, 0 };

u8 D_801216CC[16] IN_RODATA = { 255, 128, 16, 78, 0, 1, 0, 0, 17, 1, 0, 0, 0, 0, 0, 0 };

static __inline__ void bendPod(S5Pod *pod)
{
    pod->motion.accel.x += -0x329161;
    pod->gun.recoil.x += 0x6522C3;
}

/* shoots from a pod at the axis of the tunnel */
static __inline__ void shootAcross(S5Hive *obj, Vec3 *from)
{
    Vec3 pos;
    Vec3 dir;

    pos.x = 0;
    pos.y = 0;
    pos.z = obj->motion.pos.z;
    dir.x = -from->x;
    dir.y = -from->y;
    dir.z = pos.z - from->z;
    func_80050244(obj, from, &dir, D_801216CC);
}

/* turns the hive by a part of what is left to the wanted angle */
static __inline__ void turnHiveTo(S5Hive *obj, s32 x, s32 y, s32 z, s32 factor)
{
    Vec3 turn;

    turn.x = x - obj->spin.pos.x;
    turn.y = y - obj->spin.pos.y;
    turn.z = z - obj->spin.pos.z;
    turn.x = scaleFixed(turn.x, factor);
    turn.y = scaleFixed(turn.y, factor);
    turn.z = scaleFixed(turn.z, factor);
    obj->spin.accel.x += turn.x;
    obj->spin.accel.y += turn.y;
    obj->spin.accel.z += turn.z;
}

void func_8012F0D8(S5Hive *obj)
{
    Vec3 target;
    Vec3 push;
    Vec3 retreat;
    s32 i;
    s32 j;
    s32 sine;
    s32 cosine;
    s32 over;
    s32 wave;
    s32 side;

    target.x = 0;
    target.y = 0;
    target.z = func_8007A858(obj->motion.pos.y, obj->motion.pos.x) + 0x40000000;
    switch (obj->step)
    {
    case 0:
        obj->swing = 0;
        obj->step++;
        obj->timer = ((s32) ((nextRandom() >> 0x10) * 0xF) >> 0xF) + 0x1E;
    case 1:
        for (j = 0; j < 6; j++)
        {
            openPod(&obj->pods[j]);
        }
        if (--obj->timer < 0)
        {
            if (isEven(nextRandom() >> 0x10))
            {
                obj->step = 2;
            }
            else
            {
                obj->step = 3;
            }
            obj->timer = ((s32) ((nextRandom() >> 0x10) * 0x2D) >> 0xF) + 0x96;
        }
        break;
    case 2:
        func_80079C58(&push, &D_801216B4, &target);
        obj->motion.accel.x += push.x;
        obj->motion.accel.y += push.y;
        obj->motion.accel.z += push.z;
        for (j = 0; j < 6; j++)
        {
            bendPod(&obj->pods[j]);
        }
        if (--obj->timer < 0)
        {
            obj->step = 4;
            obj->timer = ((s32) ((nextRandom() >> 0x10) * 0xF) >> 0xF) + 0x1E;
        }
        if (((nextRandom() >> 0x10) & 0xF) == 0)
        {
            playSoundAtB(&obj->points[2], 2, 2);
            func_8012BAD8(obj, &obj->points[2]);
        }
        break;
    case 3:
        func_80079C58(&retreat, &D_801216C0, &target);
        obj->motion.accel.x += retreat.x;
        obj->motion.accel.y += retreat.y;
        obj->motion.accel.z += retreat.z;
        for (j = 0; j < 6; j++)
        {
            bendPod(&obj->pods[j]);
        }
        if (--obj->timer < 0)
        {
            obj->step = 4;
            obj->timer = ((s32) ((nextRandom() >> 0x10) * 0xF) >> 0xF) + 0x1E;
        }
        if (((nextRandom() >> 0x10) & 0xF) == 0)
        {
            func_8012BAD8(obj, &obj->points[2]);
        }
        break;
    case 4:
        for (i = 0; i < 6; i++)
        {
            if (((nextRandom() >> 0x10) & 3) == 0)
            {
                shootAcross(obj, &obj->pods[i].gun.center);
            }
        }
        if (((nextRandom() >> 0x10) & 0xF) == 0)
        {
            func_8012B138(obj, obj->motion.pos.z);
            playSoundAt(&obj->points[4], 2, 0);
            playSoundAt(&obj->points[4], 2, 0);
            playSoundAt(&obj->points[4], 2, 0);
        }
        if (--obj->timer < 0)
        {
            if (isEven(nextRandom() >> 0x10))
            {
                obj->step = 2;
            }
            else
            {
                obj->step = 3;
            }
            obj->timer = ((s32) ((nextRandom() >> 0x10) * 0x2D) >> 0xF) + 0x96;
        }
        break;
    }
    swingPods(obj);
    over = getOverlap(&obj->motion.pos, 0x1000);
    if (over > 0)
    {
        sinCos(&sine, &cosine, target.z);
        side = (-over * sine) >> 3;
        obj->motion.accel.x += side;
        side = (over * cosine) >> 3;
        obj->motion.accel.y += side;
    }
    wave = cosineOf(target.z) >> 1;
    addPull(&obj->motion.accel.x, wave, obj->motion.pos.x, 0x14);
    wave = -getSine(target.z) >> 1;
    addPull(&obj->motion.accel.y, wave, obj->motion.pos.y, 0x14);
    if (D_800A7C30.unk4 != 0)
    {
        obj->motion.accel.z += getPull(D_8009C064->pos.z - 0x6000, obj->motion.pos.z, 0x14);
    }
    else
    {
        obj->motion.accel.z += getPull(D_8009C064->pos.z - 0x8000, obj->motion.pos.z, 0x14);
    }
    turnHiveTo(obj, target.x, target.y, target.z, 0x51);
    if (obj->maxHealth - obj->health >= 2001)
    {
        obj->maxHealth = obj->health;
        obj->mode = 1;
        obj->step = 0;
    }
}

Vec3 D_801216F0 IN_RODATA = { 0x40000000, 0, 0 };

u8 D_801216FC[16] IN_RODATA = { 255, 255, 128, 82, 120, 0, 0, 0, 5, 0, 0, 16, 0, 0, 0, 0 };

static __inline__ s16 playMonoFromA(SoundState *snd, s32 id, s32 arg)
{
    if (snd->disabled != 0)
    {
        return -1;
    }
    return func_8008B910(snd->banks[1], id, arg);
}

/* moves a pod and its gun in a square */
static __inline__ void circlePod(S5Pod *pod, s32 speed)
{
    pod->motion.accel.x += speed;
    switch (pod->gun.unkB8)
    {
    case 0:
        pod->motion.accel.x -= 0x6522C3;
        pod->gun.recoil.x -= 0x6522C3;
        break;
    case 1:
        pod->motion.accel.x += 0x6522C3;
        pod->gun.recoil.x -= 0x6522C3;
        break;
    case 2:
        pod->motion.accel.x += 0x6522C3;
        pod->gun.recoil.x += 0x6522C3;
        break;
    case 3:
        pod->motion.accel.x -= 0x6522C3;
        pod->gun.recoil.x += 0x6522C3;
        break;
    }
    if (--pod->gun.unkBC < 0)
    {
        if (++pod->gun.unkB8 >= 4)
        {
            pod->gun.unkB8 = 0;
        }
        pod->gun.unkBC = 0xF;
    }
}

static __inline__ void startCircle(S5Pod *pod)
{
    pod->gun.unkB8 = nextRandom() >> 0x1E;
    pod->gun.unkBC = 0xF;
}

void func_8012FBAC(S5Hive *obj)
{
    s32 i;

    switch (obj->step)
    {
    case 0:
        obj->timer = 0;
        obj->swing = 0;
        obj->step++;
    case 1:
        obj->spin.accel.x += 0x6522C3;
        for (i = 0; i < 6; i++)
        {
            openPod(&obj->pods[i]);
        }
        if (obj->motion.pos.z > D_8009C064->pos.z + 0x4000)
        {
            obj->timer = 0x1E;
            obj->swing = 0;
            obj->step++;
        }
        break;
    case 2:
        turnHive(obj, &D_801216F0, 0x28);
        if (--obj->timer < 0)
        {
            obj->timer = 0x2D;
            obj->step++;
        }
        break;
    case 3:
        turnHive(obj, &D_801216F0, 0x28);
        obj->motion.accel.z += getPull(D_8009C064->pos.z + 0x8000, obj->motion.pos.z, 0x14);
        if (--obj->timer < 0)
        {
            obj->swing = 0;
            obj->step++;
            for (i = 0; i < 6; i++)
            {
                startCircle(&obj->pods[i]);
            }
            func_8012A594((Obj14_2 *) obj->spring, (s32) &obj->points[4]);
            obj->charge = 0x78;
            func_80050A54(obj, &obj->points[4], D_801216FC);
        }
        break;
    case 4:
        turnHive(obj, &D_801216F0, 0x28);
        obj->motion.accel.z += getPull(D_8009C064->pos.z + 0x2000, obj->motion.pos.z, 0x14);
        func_8012A5BC((Spring *) obj->spring, 0x2D82);
        if (obj->charge == 0x5A)
        {
            {
                SoundState *snd = &D_800A7C20;
                s16 voice;

                if (snd->disabled != 0)
                {
                    voice = -1;
                }
                else
                {
                    voice = func_8008B910(snd->banks[1], 2, 1);
                }
                obj->voice = voice;
            }
        }
        if (--obj->charge == 0x3C)
        {
            setTarget(&obj->motion.pos);
        }
        if (obj->charge < 0)
        {
            func_8012A5B0((S5Obj_8012A5B0 *) obj->spring);
            func_80129E7C(obj, &obj->points[4]);
            if (obj->voice >= 0)
            {
                freeVoice(obj->voice);
            }
            playMonoFrom(getSound(), 1, 0xC);
            playMonoFromA(getSound(), 2, 2);
            playMonoFromA(getSound(), 2, 2);
            obj->mode = 2;
            obj->step = 0;
        }
        for (i = 0; i < 6; i++)
        {
            circlePod(&obj->pods[i], 0x3CAE75);
        }
        swingPods(obj);
        break;
    }
    obj->motion.accel.x += getPull(0, obj->motion.pos.x, 0x14);
    obj->motion.accel.y += getPull(0, obj->motion.pos.y, 0x14);
    if (obj->maxHealth - obj->health >= 1501)
    {
        func_8012A5B0((S5Obj_8012A5B0 *) obj->spring);
        obj->maxHealth = obj->health;
        if (isEven(nextRandom() >> 0x10))
        {
            obj->mode = 3;
        }
        else
        {
            obj->mode = 1;
        }
        obj->step = 0;
    }
}

u8 D_80121720[24] IN_RODATA = {
    192, 192, 128, 58, 192, 192, 128, 58, 128, 128, 64, 58, 128, 128, 64, 58, 0, 0, 0, 58, 0, 0, 0, 58,
};

s32 D_80121738[2] IN_RODATA = { 0x3A80FFFF, 0x00000800 };

s32 D_80121740[3] IN_RODATA = { 0x3A80FFFF, 0x00002000, 0 };

static __inline__ s16 playMonoB(s32 kind, s16 id)
{
    SoundState *snd = &D_800A7C20;

    if (snd->disabled != 0)
    {
        return -1;
    }
    return func_8008B910(snd->banks[0], kind, id);
}

static __inline__ void shakePad(s32 frames, s32 power)
{
    if (D_800A7E90.unk4 == 0 && D_8009C014 != 0)
    {
        Obj_8010A100 *pad = &D_8010A100;

        pad->unk8[1] = frames;
        pad->active[1] = power;
    }
}

/* moves a pod and its gun in a square */
static __inline__ void whirlPod(S5Pod *pod)
{
    switch (pod->gun.unkB8)
    {
    case 0:
        pod->motion.accel.x -= 0x6522C3;
        pod->gun.recoil.x -= 0x6522C3;
        break;
    case 1:
        pod->motion.accel.x += 0x6522C3;
        pod->gun.recoil.x -= 0x6522C3;
        break;
    case 2:
        pod->motion.accel.x += 0x6522C3;
        pod->gun.recoil.x += 0x6522C3;
        break;
    case 3:
        pod->motion.accel.x -= 0x6522C3;
        pod->gun.recoil.x += 0x6522C3;
        break;
    }
    if (--pod->gun.unkBC < 0)
    {
        if (++pod->gun.unkB8 >= 4)
        {
            pod->gun.unkB8 = 0;
        }
        pod->gun.unkBC = 0xF;
    }
}

/* turns the hive a bit to a random side */
static __inline__ void joltHive(S5Hive *obj)
{
    Vec3 jolt;

    jolt.x = (nextRandom() >> 0x10) * 0x329 - 0x1948B0F;
    jolt.y = (nextRandom() >> 0x10) * 0x329 - 0x1948B0F;
    jolt.z = (nextRandom() >> 0x10) * 0x329 - 0x1948B0F;
    obj->spin.accel.x += jolt.x;
    obj->spin.accel.y += jolt.y;
    obj->spin.accel.z += jolt.z;
}

void func_8013042C(S5Hive *obj)
{
    s32 i;
    Vec3 *pos;

    switch (obj->step)
    {
    case 0:
        obj->step++;
        for (i = 0; i < 6; i++)
        {
            startCircle(&obj->pods[i]);
        }
    case 1:
        obj->motion.accel.z += 0x38E38;
        obj->spin.accel.x += 0x6522C3;
        for (i = 0; i < 6; i++)
        {
            whirlPod(&obj->pods[i]);
        }
        if (((nextRandom() >> 0x10) & 3) == 0)
        {
            Vec3 pos;

            pos.x = (nextRandom() >> 0x13) - 0x1000;
            pos.y = (nextRandom() >> 0x13) - 0x1000;
            pos.z = (nextRandom() >> 0x13) - 0x1000;
            pos.x += obj->motion.pos.x;
            pos.y += obj->motion.pos.y;
            pos.z += obj->motion.pos.z;
            playSoundCycleB(&pos, 2, 3);
            func_80064F04(obj, &pos, D_8001567C, 0x1A);
            joltHive(obj);
        }
        pos = &obj->motion.pos;
        if (obj->motion.pos.z > D_8009C064->pos.z)
        {
            obj->step++;
            obj->timer = 0x5A;
            setTarget(pos);
        }
        break;
    case 2:
        obj->spin.accel.x += 0x6522C3;
        for (i = 0; i < 6; i++)
        {
            whirlPod(&obj->pods[i]);
        }
        if (((nextRandom() >> 0x10) & 3) == 0)
        {
            Vec3 pos;

            pos.x = (nextRandom() >> 0x13) - 0x1000;
            pos.y = (nextRandom() >> 0x13) - 0x1000;
            pos.z = (nextRandom() >> 0x13) - 0x1000;
            pos.x += obj->motion.pos.x;
            pos.y += obj->motion.pos.y;
            pos.z += obj->motion.pos.z;
            playSoundCycleB(&pos, 2, 3);
            func_80064F04(obj, &pos, D_8001567C, 0x1A);
            joltHive(obj);
        }
        obj->motion.accel.z += getPull(D_8009C064->pos.z, obj->motion.pos.z, 0x14);
        if (--obj->timer < 0)
        {
            obj->timer = 0x96;
            obj->swing = 0;
            obj->step++;
            func_8003AB8C();
        }
        break;
    case 3:
        obj->spin.accel.x += 0x6522C3;
        obj->spin.accel.z += 0x6522C3;
        for (i = 0; i < 6; i++)
        {
            whirlPod(&obj->pods[i]);
        }
        if (((nextRandom() >> 0x10) & 3) == 0)
        {
            joltHive(obj);
        }
        if (((nextRandom() >> 0x10) & 7) == 0)
        {
            func_8012A6B4(obj, (s32) D_80121720, (s32) &obj->motion.pos, (s32) &obj->spin.pos);
            playMonoB(3, 5 - obj->swing);
            if (++obj->swing >= 6)
            {
                obj->swing = 5;
            }
        }
        if (--obj->timer < 0)
        {
            obj->timer = 0;
            obj->step++;
        }
        break;
    case 4:
        func_8005E150(obj, &obj->motion.pos, D_80121738, 0x3C);
        func_8005E150(obj, &obj->motion.pos, D_80121740, 0x39);
        func_8005E150(obj, &obj->motion.pos, D_80121740, 0x36);
        shakePad(0x3C, 0x80);
        func_800733D0(obj, &obj->motion.pos, D_80016FD0);
        playMonoFrom(getSound(), 2, 6);
        func_8003B7D8(obj->node);
        clearFlag0();
        clearFlag1();
        setTarget(NULL);
        TASK(obj)->update = 0;
        return;
    }
    obj->motion.accel.x += getPull(0, obj->motion.pos.x, 0x14);
    obj->motion.accel.y += getPull(0, obj->motion.pos.y, 0x14);
}

static __inline__ void drawPodGun(S5PodGun *gun)
{
    pushTranslate(&gun->pos);
    rotateMatrix(&gun->angle);
    if (gun->unkAC == 0)
    {
        func_80068FEC(D_8009C03C + 0x107D0);
    }
    else
    {
        func_80068FEC(D_8009C03C + 0x109FC);
    }
    popMatrix();
}

static __inline__ void drawPod(S5Pod *pod, SVec4 *offset)
{
    pushTranslate(offset);
    rotateMatrix(&pod->motion.pos);
    func_80068FEC(D_8009C03C + 0x10EC0);
    popMatrix();
    drawPodGun(&pod->gun);
}

static __inline__ void drawHatch(SVec4 *offset)
{
    pushTranslate(offset);
    func_80068FEC(D_8009C03C + 0x106C0);
    popMatrix();
}

static __inline__ void drawPodLock(S5Pod *pod)
{
    S5PodGun *gun = &pod->gun;

    if (D_800A7E90.unk8 != 0 && D_800A7D90.unk0 != 0 && pod->gun.lock.unk24 > 0)
    {
        func_80065B0C(pod->gun.lock.pos, &pod->gun.lock.pad34);
    }
    if (gun->flare.z > 0)
    {
        func_8005D88C(&gun->center, 0x3A1010FF, 0x3A000000, gun->flare.z);
    }
}

void func_80131160(S5Hive *obj)
{
    s32 i;
    s32 j;
    s32 k;

    pushTranslateFar(&obj->motion.pos);
    if (!isOutOfView(0x2000))
    {
        func_80077CE0(D_8009C010, &obj->matrix);
        func_80068FEC(D_8009C03C + 0xF66C);
        for (i = 0; i < 6; i++)
        {
            drawPod(&obj->pods[i], &D_80121538[i]);
        }
        drawHatch(&D_80121614);
        drawHatch(&D_8012161C);
    }
    popMatrix();
    func_8012A64C((Obj14_3 *) obj->spring);
    for (j = 0; j < 4; j++)
    {
        drawLock(&obj->locks[j]);
    }
    for (k = 0; k < 6; k++)
    {
        drawPodLock(&obj->pods[k]);
    }
}

s32 func_80131B5C(void)
{
    return (s32) &D_80132984->matrix;
}

void func_80131B6C(s32 arg0)
{
    D_80132984->unk730 = (s32) (D_80132984->unk730 + arg0);
}

s32 func_80131B8C(void)
{
    return D_80132984->mode;
}

void func_80131BA4(void *arg0)
{
    func_80123198(arg0, 2, 0x10000, 0U);
    func_80123198(arg0, 2, 0x14000, 0x20000000U);
    func_80123198(arg0, 2, 0x18000, 0x40000000U);
    func_80123198(arg0, 2, 0x1C000, 0x60000000U);
    func_80123198(arg0, 2, 0x20000, 0x80000000U);
    func_80123198(arg0, 2, 0x24000, 0xA0000000U);
    func_80123198(arg0, 2, 0x28000, 0xC0000000U);
    func_80123198(arg0, 2, 0x2C000, 0xE0000000U);
    func_80123198(arg0, 2, 0x30000, 0x80000000U);
    func_80123198(arg0, 2, 0x34000, 0x60000000U);
    func_80123198(arg0, 2, 0x38000, 0x40000000U);
    func_80123198(arg0, 2, 0x3C000, 0x20000000U);
    func_80123198(arg0, 2, 0x40000, 0U);
    func_80123198(arg0, 2, 0x44000, 0xE0000000U);
    func_80123198(arg0, 2, 0x48000, 0xC0000000U);
    func_80123198(arg0, 2, 0x4C000, 0xA0000000U);
}

void func_80131D30(void)
{
}
