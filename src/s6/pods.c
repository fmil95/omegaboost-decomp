#include "common.h"
#include "pods.h"
#include "bolt.h"
#include "dart.h"
#include "missile.h"
#include "spread.h"
#include "helpers.h"
#include "debug.h"
#include "debug_matrix.h"

s32 D_80121100[5] IN_RODATA = { 3840, 3840, 3840, 3840, 1280 };

u8 D_80121114[264] IN_RODATA = {
#include "assets/s6/D_80121114.inc"
};

u8 D_8012121C[144] IN_RODATA = {
    206, 244, 50,  11,  71,  2,   0,   0,   206, 244, 50,  11, 185, 253, 0,   0,  206, 244, 206, 244, 71,
    2,   0,   0,   206, 244, 206, 244, 185, 253, 0,   0,   50, 11,  50,  11,  71, 2,   0,   0,   50,  11,
    50,  11,  185, 253, 0,   0,   50,  11,  206, 244, 71,  2,  0,   0,   50,  11, 206, 244, 185, 253, 0,
    0,   28,  240, 248, 255, 215, 1,   0,   0,   3,   240, 0,  0,   109, 255, 0,  0,   3,   240, 0,   0,
    109, 255, 0,   0,   228, 15,  248, 255, 215, 1,   0,   0,  253, 15,  0,   0,  109, 255, 0,   0,   253,
    15,  0,   0,   109, 255, 0,   0,   0,   0,   0,   0,   0,  240, 0,   0,   0,  0,   213, 15,  183, 253,
    0,   0,   0,   0,   221, 15,  236, 253, 0,   0,   0,   0,  1,   240, 49,  0,  0,   0,
};

u8 D_801212AC[20] IN_RODATA = { 2, 2, 2, 2, 2, 2, 2, 2, 1, 4, 1, 1, 4, 1, 1, 1, 1, 1, 0, 0 };

SVec4 D_801212C0[1] IN_RODATA = { { 0, 4096, 0, 0 } };

s32 D_801212C8[2] IN_RODATA = { 61440, 0 };

s32 D_801212D0[2] IN_RODATA = { 0xF0000000, 0 };

s32 D_801212D8[2] IN_RODATA = { 4096, 0 };

s32 D_801212E0[2] IN_RODATA = { 0xF0000000, 0 };

s32 D_801212E8[2] IN_RODATA = { 0x10000000, 0 };

u8 D_801212F0[80] IN_RODATA = {
    255, 255, 192, 58, 0,  0,  0, 58, 0,   8,   0,  0,  1,   0,   0,   0,  255, 255, 192, 58,
    0,   0,   0,   58, 0,  16, 0, 0,  7,   0,   0,  0,  192, 192, 128, 58, 0,   0,   0,   58,
    0,   16,  0,   0,  1,  0,  0, 0,  128, 128, 64, 58, 0,   0,   0,   58, 0,   16,  0,   0,
    1,   0,   0,   0,  64, 64, 0, 58, 0,   0,   0,  58, 0,   16,  0,   0,  1,   0,   0,   0,
};

u8 D_80121340[80] IN_RODATA = {
    255, 255, 192, 58, 0,  0,  0, 58, 0,   16,  0,  0,  1,   0,   0,   0,  255, 255, 192, 58,
    0,   0,   0,   58, 0,  32, 0, 0,  60,  0,   0,  0,  192, 192, 128, 58, 0,   0,   0,   58,
    0,   32,  0,   0,  1,  0,  0, 0,  128, 128, 64, 58, 0,   0,   0,   58, 0,   32,  0,   0,
    1,   0,   0,   0,  64, 64, 0, 58, 0,   0,   0,  58, 0,   32,  0,   0,  1,   0,   0,   0,
};

u8 D_80121390[48] IN_RODATA = {
    128, 0,  0, 58, 0, 0, 128, 58, 0,  16, 0, 0,  15, 0, 0,  0,  64, 0, 0, 58, 0, 0, 64, 58,
    0,   16, 0, 0,  1, 0, 0,   0,  64, 0,  0, 58, 0,  0, 64, 58, 0,  8, 0, 0,  1, 0, 0,  0,
};

u8 D_801213C0[20] IN_RODATA = { 128, 112, 96, 36, 153, 0, 0, 0, 0, 2, 0, 0, 90, 0, 0, 0, 1, 0, 0, 0 };

u8 D_801213D4[20] IN_RODATA = { 48, 48, 96, 34, 136, 0, 0, 0, 0, 4, 0, 0, 60, 0, 0, 0, 32, 2, 0, 225 };

u8 D_801213E8[20] IN_RODATA = { 96, 48, 48, 34, 136, 0, 0, 0, 0, 4, 0, 0, 60, 0, 0, 0, 32, 2, 0, 225 };

u8 D_801213FC[20] IN_RODATA = { 72, 48, 72, 34, 136, 0, 0, 0, 0, 4, 0, 0, 60, 0, 0, 0, 32, 2, 0, 225 };

SVec4 D_80121410[6] IN_RODATA = {
    { 0, 384, 2816, 0 }, { -384, 0, 2816, 0 }, { 0, -384, 2816, 0 },
    { 384, 0, 2816, 0 }, { 0, -384, 2816, 0 }, { 0, 1024, 0, 0 },
};

u8 D_80121440[8] IN_RODATA = { 255, 255, 128, 58, 0, 32, 0, 0 };

MoveRect D_80121448 IN_RODATA = { 0x00EC0280, 0x00010040 };

s32 D_80121450 IN_RODATA = 0;

void func_8012C678(S6Pod *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5)
{
    Vec3 *pos;

    arg0->models[0] = (s32) (arg1 + 0x10);
    arg0->models[1] = (s32) (arg2 + 0x10);
    arg0->models[2] = (s32) (arg3 + 0x10);
    pos = &arg0->pos;
    arg0->glow.type = 1;
    arg0->glow.unk1 = 0;
    arg0->glow.unk2 = 0U;
    arg0->glow.unk3 = 0;
    arg0->glow.strength = 0;
    arg0->glow.unk6 = 0;
    arg0->glow.unk8 = 0;
    arg0->glow.unkC = 0;
    arg0->glow.pos = pos;
    arg0->glow.size = 0x800;
    arg0->glow.unk18 = 1;
    arg0->lock.type = 4;
    arg0->lock.unk1 = 0;
    arg0->lock.unk2 = 0U;
    arg0->lock.unk3 = 0;
    arg0->lock.unkC = 0;
    arg0->lock.pos = pos;
    arg0->lock.size = 0xA000;
    arg0->lock.unk18 = -0x424;
    arg0->lock.unk1C = 1;
    arg0->lock.unk28 = 0;
    arg0->lock.unk24 = 0;
    arg0->lock.unk2C = 0;
    arg0->lock.unk30 = 0;
    arg0->lock.unk38 = 1;
    arg0->glow.unk2 = (u8) (arg0->glow.unk2 | 1);
    arg0->lock.owner = arg5;
    arg0->lock.unk3C = 1;
    arg0->lock.unk38 = 0;
    arg0->pos.x = 0;
    arg0->pos.y = 0;
    arg0->pos.z = 0;
    arg0->spin.accel.x = 0;
    arg0->spin.accel.y = 0;
    arg0->spin.accel.z = 0;
    arg0->spin.speed.x = 0;
    arg0->spin.speed.y = 0;
    arg0->spin.speed.z = 0;
    arg0->spin.pos.x = 0;
    arg0->spin.pos.y = 0;
    arg0->spin.pos.z = 0;
    arg0->matrix.m[0] = 0x1000;
    arg0->matrix.m[1] = 0;
    arg0->matrix.m[2] = 0x1000;
    arg0->matrix.m[3] = 0;
    arg0->matrix.m[4] = 0x1000;
    arg0->matrix.t[0] = 0;
    arg0->matrix.t[1] = 0;
    arg0->matrix.t[2] = 0;
    arg0->health = 0xFA;
    arg0->firing = 0;
    arg0->state = 0;
    arg0->timer = 0;
    arg0->index = arg4;
    arg0->shielded = 1;
    arg0->alive = 1;
    arg0->lock.unk2 = (u8) (arg0->lock.unk2 | 1);
}

static __inline__ void unlockPod(S6Pod *obj)
{
    s32 damage = obj->lock.unk24 - obj->lock.unk30;

    obj->lock.unk1 = 0;
    D_800A7EE0.unk1C->unk14 -= damage;
    obj->lock.unk28 = 0;
    obj->lock.unk24 = 0;
    obj->lock.unk2C = 0;
    obj->lock.unk30 = 0;
    obj->lock.unk2 |= 2;
}

static __inline__ void linkPodGlow(S6Pod *obj)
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

static __inline__ void linkPodLock(S6Pod *obj)
{
    Lock *lock = &obj->lock;
    s32 time;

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
        time = lock->unk2C;
        if (time > 0)
        {
            lock->unk2C = time - 1;
        }
    }
}

static __inline__ s32 isPodNear(S6Pod *obj, Obj7F4 *player, s32 range)
{
    s32 d;

    d = player->unk34 - obj->pos.x;
    if (abs(d) > range)
    {
        return 0;
    }
    d = player->unk38 - obj->pos.y;
    if (abs(d) > range)
    {
        return 0;
    }
    d = player->unk3C - obj->pos.z;
    return abs(d) <= range;
}

static __inline__ s32 getFireTime(void)
{
    return ((s32) ((nextRandom() >> 0x10) * 0xF) >> 0x10) + 0xF;
}

static __inline__ void explodePod(S6Pod *obj)
{
    Vec3 *pos = &obj->pos;

    func_80064F04((s32) obj->lock.owner, pos, (s32) D_80015A24, 0x34);
    playSoundCycleB(pos, 2, 3);
}

void func_8012C7B4(S6Pod *obj, s32 canFire)
{
    Vec3 spot;
    Vec3 *pos;

    if (obj->health > 0)
    {
        if (obj->glow.unk1 == 2 && obj->shielded == 0)
        {
            func_800735E0(obj->lock.owner, obj->glow.unk8, (s32) D_80017058);
            playSoundCycleB(&obj->pos, 1, 4);
            obj->health -= obj->glow.unk6;
        }
        if ((u8) obj->lock.unk1 != 0)
        {
            if (obj->shielded != 0)
            {
                func_8005E2D8(obj->lock.owner, &obj->pos, D_80121390, 3);
            }
            else
            {
                explodePod(obj);
                obj->health -= obj->lock.damage;
            }
        }
        if (obj->health <= 0)
        {
            pos = &obj->pos;
            unlockPod(obj);
            func_80064F04((s32) obj->lock.owner, pos, (s32) D_8001567C, 0x1A);
            func_8005C0A4(obj->lock.owner, pos, D_801213C0);
        }
    }
    else
    {
        if (obj->alive == 0)
        {
            return;
        }
        if (((nextRandom() >> 0x10) & 3) == 0)
        {
            spot.x = (nextRandom() >> 0x16) - 0x200;
            spot.y = (nextRandom() >> 0x16) - 0x200;
            spot.z = (nextRandom() >> 0x16) - 0x200;
            spot.x += obj->pos.x;
            spot.y += obj->pos.y;
            spot.z += obj->pos.z;
            func_80064F04((s32) obj->lock.owner, &spot, (s32) D_8001567C, 0x1A);
        }
    }
    if (obj->alive != 0 && obj->health > 0)
    {
        switch (obj->state)
        {
        case 0:
            if (isPodNear(obj, D_8009C064, 0x6000) && canFire != 0 && obj->lock.unk18 < -0x423 &&
                obj->shielded == 0)
            {
                obj->firing = 1;
                obj->state++;
                obj->timer = getFireTime();
            }
            break;
        case 1:
            if ((obj->timer & 7) == 0)
            {
                playSoundAtB(&obj->pos, 2, 2);
                applyMatrix(&spot, &D_80121410[obj->index], &obj->matrix);
                func_8012C390(obj->lock.owner, &spot, (s32) &obj->matrix);
            }
            if (--obj->timer < 0)
            {
                obj->firing = 0;
                obj->state++;
                obj->timer = getFireTime();
            }
            break;
        case 2:
            if (--obj->timer < 0)
            {
                obj->state = 0;
                obj->timer = 0;
            }
            break;
        }
        linkPodGlow(obj);
        linkPodLock(obj);
    }
}

void func_8012CE90(S6Pod *obj, s32 canFire)
{
    Vec3 spot;
    Vec3 *pos;

    if (obj->health > 0)
    {
        if (obj->glow.unk1 == 2 && obj->shielded == 0)
        {
            func_800735E0(obj->lock.owner, obj->glow.unk8, (s32) D_80017058);
            playSoundCycleB(&obj->pos, 1, 4);
            obj->health -= obj->glow.unk6;
        }
        if ((u8) obj->lock.unk1 != 0)
        {
            if (obj->shielded != 0)
            {
                func_8005E2D8(obj->lock.owner, &obj->pos, D_80121390, 3);
            }
            else
            {
                explodePod(obj);
                obj->health -= obj->lock.damage;
            }
        }
        if (obj->health <= 0)
        {
            pos = &obj->pos;
            unlockPod(obj);
            func_80064F04((s32) obj->lock.owner, pos, (s32) D_8001567C, 0x1A);
            func_8005C0A4(obj->lock.owner, pos, D_801213C0);
        }
    }
    else
    {
        if (obj->alive == 0)
        {
            return;
        }
        if (((nextRandom() >> 0x10) & 3) == 0)
        {
            spot.x = (nextRandom() >> 0x16) - 0x200;
            spot.y = (nextRandom() >> 0x16) - 0x200;
            spot.z = (nextRandom() >> 0x16) - 0x200;
            spot.x += obj->pos.x;
            spot.y += obj->pos.y;
            spot.z += obj->pos.z;
            func_80064F04((s32) obj->lock.owner, &spot, (s32) D_8001567C, 0x1A);
        }
    }
    if (obj->alive != 0 && obj->health > 0)
    {
        switch (obj->state)
        {
        case 0:
            if (isPodNear(obj, D_8009C064, 0x4000) && canFire != 0 && obj->lock.unk18 < -0x423 &&
                obj->shielded == 0)
            {
                obj->firing = 1;
                obj->state++;
                obj->timer = getFireTime();
            }
            break;
        case 1:
            if ((obj->timer & 7) == 0)
            {
                applyMatrix(&spot, &D_80121410[obj->index], &obj->matrix);
                func_80126538(obj->lock.owner, &spot);
                playSound(1, 2);
            }
            if (--obj->timer < 0)
            {
                obj->firing = 0;
                obj->state++;
                obj->timer = getFireTime();
            }
            break;
        case 2:
            if (--obj->timer < 0)
            {
                obj->state = 0;
                obj->timer = 0;
            }
            break;
        }
        linkPodGlow(obj);
        linkPodLock(obj);
    }
}

void func_8012D53C(S6Pod *arg0)
{
    Vec3 sp10;
    s32 temp_v1_4;

    if (arg0->health > 0)
    {
        pushTranslateFar((Vec3 *) ((u8 *) arg0 + 0x68));
        if (!isOutOfView(0x200))
        {
            func_80077CE0(D_8009C010, (u8 *) arg0 + 0x98);
            func_80068FEC(arg0->models[0]);
        }
        popMatrix();
        if ((D_800A7E90.unk8 != 0) && (D_800A7D90.unk0 != 0) && (arg0->lock.unk24 > 0))
        {
            func_80065B0C(arg0->lock.pos, (s32) ((u8 *) arg0 + 0x5C));
        }
        temp_v1_4 = arg0->index;
        if ((temp_v1_4 != 5) && (arg0->firing != 0))
        {
            applyMatrix(&sp10, &D_80121410[temp_v1_4], (u8 *) arg0 + 0x98);
            func_8005D88C(&sp10, 0x3A0040FF, 0x3A000000, 0x200);
        }
    }
}

static __inline__ void placeWreck(S6Wreck *obj, s32 x, s32 y, s32 z)
{
    obj->matrix.t[0] = x;
    obj->matrix.t[1] = y;
    obj->matrix.t[2] = z;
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

static __inline__ void setGlowKind(Glow *glow, s32 kind)
{
    glow->unk18 = kind;
}

static __inline__ void setLockKind(Lock *lock, s32 kind)
{
    lock->unk38 = kind;
}

static __inline__ void lockOut(Lock *lock)
{
    lock->unk2 |= 1;
}

static __inline__ void rotateOffset(SVec4 *offset)
{
    gte_ldv0(offset);
    gte_rtv0();
}

s32 func_8012D940(void *arg0, Vec3 *pos, Vec3 *angle)
{
    S6Wreck *obj = func_8007A198(arg0, sizeof(S6Wreck), func_8012E178, func_80133078, func_8013386C);
    Vec3 *center;
    DR_MOVE *prim;
    s32 i;

    obj->models[0] = D_8009C03C + 0xA9D4;
    obj->models[1] = D_8009C03C + 0xECA8;
    obj->models[2] = D_8009C03C + 0xEE00;
    obj->models[3] = D_8009C03C + 0xED54;
    obj->models[4] = D_8009C03C + 0xEF6C;
    obj->models[5] = D_8009C03C + 0xDCA8;
    obj->models[6] = D_8009C03C + 0xDDEC;
    obj->models[7] = D_8009C03C + 0xDEA8;
    obj->models[8] = D_8009C03C + 0xDFEC;
    obj->models[9] = D_8009C03C + 0xE0A8;
    obj->models[10] = D_8009C03C + 0xE1EC;
    obj->models[11] = D_8009C03C + 0xE2A8;
    obj->models[12] = D_8009C03C + 0xE3EC;
    obj->models[13] = D_8009C03C + 0xE4A8;
    obj->models[14] = D_8009C03C + 0xE5EC;
    obj->models[15] = D_8009C03C + 0xE6A8;
    obj->models[16] = D_8009C03C + 0xE7EC;
    obj->models[17] = D_8009C03C + 0xE8A8;
    obj->models[18] = D_8009C03C + 0xE9EC;
    obj->models[19] = D_8009C03C + 0xEAA8;
    obj->models[20] = D_8009C03C + 0xEBEC;
    for (i = 0; i < 5; i++)
    {
        setupGlow(&obj->glows[i], &obj->points[i], D_80121100[i], 0);
        setGlowKind(&obj->glows[i], 0);
        obj->glows[i].unk2 |= 1;
    }
    for (i = 0; i < 2; i++)
    {
        setupGlow(&obj->coreGlows[i], &obj->cores[i], 0xC80, 0xA);
    }
    for (i = 0; i < 18; i++)
    {
        setupLock(&obj->locks[i], &obj->points[i + 5], 0x7000, D_801212AC[i], obj);
        setLockKind(&obj->locks[i], 0);
        lockOut(&obj->locks[i]);
    }
    obj->motion.accel.x = 0;
    obj->motion.accel.y = 0;
    obj->motion.accel.z = 0;
    obj->motion.speed.x = 0;
    obj->motion.speed.y = 0;
    obj->motion.speed.z = 0;
    obj->motion.pos.x = pos->x + D_8009C064->unk34;
    obj->motion.pos.y = pos->y + D_8009C064->unk38;
    obj->motion.pos.z = pos->z + D_8009C064->unk3C;
    obj->spin.accel.x = 0;
    obj->spin.accel.y = 0;
    obj->spin.accel.z = 0;
    obj->spin.speed.x = 0;
    obj->spin.speed.y = 0;
    obj->spin.speed.z = 0;
    obj->spin.pos.x = angle->x;
    obj->spin.pos.y = angle->y;
    obj->spin.pos.z = angle->z;
    func_80078014(&obj->matrix, &obj->spin.pos);
    placeWreck(obj, obj->motion.pos.x, obj->motion.pos.y, obj->motion.pos.z);
    center = &obj->motion.pos;
    placeLocks(obj->points, obj->locks, D_80121114, D_8012121C, 33, 18, &obj->matrix);
    rotateOffset(&D_801212C0[0]);
    gte_stlvnl2(&obj->pods[0].lock.unk18);
    rotateOffset(&D_801212C0[1]);
    gte_stlvnl2(&obj->pods[1].lock.unk18);
    rotateOffset(&D_801212C0[2]);
    gte_stlvnl2(&obj->pods[2].lock.unk18);
    rotateOffset(&D_801212C0[3]);
    gte_stlvnl2(&obj->pods[3].lock.unk18);
    rotateOffset(&D_801212C0[4]);
    gte_stlvnl2(&obj->pods[4].lock.unk18);
    rotateOffset(&D_801212C0[5]);
    gte_stlvnl2(&obj->pods[5].lock.unk18);
    func_8003B7A8(&obj->node, center, 0x5000);
    obj->node.unk8 = 0;
    func_8007897C(&obj->nozzle, -0x4200, obj->spin.pos.x, obj->spin.pos.y);
    obj->nozzle.x += obj->motion.pos.x;
    obj->nozzle.y += obj->motion.pos.y;
    obj->nozzle.z += obj->motion.pos.z;
    obj->health = 0x157C;
    obj->parts[0] = 0x1F4;
    obj->parts[1] = 0x1F4;
    obj->parts[2] = 0xB4;
    obj->parts[3] = 0xB4;
    obj->parts[4] = 0xB4;
    obj->parts[5] = 0xB4;
    obj->parts[6] = 0xB4;
    obj->parts[7] = 0xB4;
    obj->parts[8] = 0xB4;
    obj->parts[9] = 0xB4;
    obj->mode = 0;
    obj->state = 0;
    obj->timer = 0;
    obj->index = 0;
    obj->unk7E4 = 0;
    obj->voice = -1;
    obj->unkD30 = 1;
    obj->unkD34 = 0xF;
    obj->flare1.x = 0;
    obj->flare1.y = 0;
    obj->flare1.z = 0;
    obj->flare2.x = 0;
    obj->flare2.y = 0;
    obj->flare2.z = 0;
    obj->unk804 = 0;
    obj->unk808 = 0;
    obj->unk80C = 0;
    obj->unk810 = 0;
    func_8012C678(&obj->pods[0], D_8009C03C + 0xCE60, D_8009C03C + 0xC848, D_8009C03C + 0xCC58, 0, (s32) obj);
    func_8012C678(&obj->pods[1], D_8009C03C + 0xD07C, D_8009C03C + 0xC744, D_8009C03C + 0xCB54, 1, (s32) obj);
    func_8012C678(&obj->pods[2], D_8009C03C + 0xD298, D_8009C03C + 0xC94C, D_8009C03C + 0xCD5C, 2, (s32) obj);
    func_8012C678(&obj->pods[3], D_8009C03C + 0xD4B4, D_8009C03C + 0xC640, D_8009C03C + 0xCA50, 3, (s32) obj);
    func_8012C678(&obj->pods[4], D_8009C03C + 0xD6D0, D_8009C03C + 0xC434, D_8009C03C + 0xC330, 4, (s32) obj);
    func_8012C678(&obj->pods[5], D_8009C03C + 0xD8EC, D_8009C03C + 0xC538, D_8009C03C + 0xC5BC, 5, (s32) obj);
    obj->core.models[0] = D_8009C03C + 0xBF3C;
    obj->core.models[1] = D_8009C03C + 0xBCA8;
    obj->core.health = 0x7D;
    obj->core.unkC = 0;
    obj->core.unk10 = 0;
    obj->core.alive = 1;
    obj->sound.id = -1;
    obj->sound.unk2 = 0;
    obj->sound.unk4 = 0;
    obj->sound.unk8 = 0;
    func_80125338((S6Obj_80125338 *) &obj->charge);
    obj->unkD4C = 0;
    obj->unkD50 = 0;
    obj->charging = 1;
    obj->unkD58 = 0;
    prim = (DR_MOVE *) D_8009C08C;
    {
        u8 *ot;

        prim[0].code[0] = 0x01000000;
        prim[0].code[1] = 0x80000000;
        prim[0].code[2] = 0xEA0366;
        prim[0].code[3] = 0xEA0360;
        prim[0].code[4] = 0x10006;
        ot = D_8009C058;
        addPrimFast(ot + 0x8C, &prim[0], 5);
        D_8009C08C = (u8 *) &prim[1];
    }
    countSpawn();
    {
        u8 *ot;
        s32 pos = D_80121448.pos;
        s32 size = D_80121448.size;

        prim[1].code[0] = 0x01000000;
        prim[1].code[1] = 0x80000000;
        prim[1].code[2] = pos;
        prim[1].code[3] = 0xEA0280;
        prim[1].code[4] = size;
        ot = D_8009C058;
        addPrimFast(ot + 0x8C, &prim[1], 5);
        D_8009C08C = (u8 *) &prim[2];
    }
    return (s32) obj;
}

static __inline__ void setBossGauge(Obj24_2 *g, s32 v)
{
    if (g != NULL)
    {
        if (g->unk0 < v)
        {
            if (g->unk8 == 0)
            {
                g->unk8 = 1;
                g->unkC = 0;
                g->unk10 = 0;
                g->unk14 = (s32) (g->unk0 << 0xC);
            }
        }
        else if (g->unk8 == 1)
        {
            g->unk8 = 0;
            g->unkC = 0;
            g->unk10 = 0;
            g->unk14 = (s32) (g->unk0 << 0xC);
        }
        g->unk0 = v;
        if (g->unk18 <= 0)
        {
            g->unk18 = 7;
        }
    }
}

static __inline__ void emptyGauge(Obj24_2 *g)
{
    if (g != NULL)
    {
        g->unk20 = 2;
        g->unk0 = 0;
    }
}

static __inline__ void stopWreckSound(S6WreckSound *sound)
{
    if (sound->id >= 0)
    {
        if ((u16) sound->id < 0x18)
        {
            func_8008BA70(sound->id);
        }
        sound->id = -1;
    }
}

static __inline__ s32 isWreckNear(S6Wreck *obj, Obj7F4 *player, s32 range)
{
    s32 d;

    d = obj->motion.pos.x - player->unk34;
    if (abs(d) > range)
    {
        return 0;
    }
    d = obj->motion.pos.y - player->unk38;
    if (abs(d) > range)
    {
        return 0;
    }
    d = obj->motion.pos.z - player->unk3C;
    return abs(d) <= range;
}

static __inline__ void followPlayer(S6Wreck *obj, Obj7F4 *player, s32 factor)
{
    Vec3 pull;

    pull.x = player->unk34 - obj->motion.pos.x;
    pull.y = player->unk38 - obj->motion.pos.y;
    pull.z = player->unk3C - obj->motion.pos.z;
    pull.x = pull.x * factor;
    pull.y = pull.y * factor;
    pull.z = pull.z * factor;
    obj->motion.accel.x += pull.x;
    obj->motion.accel.y += pull.y;
    obj->motion.accel.z += pull.z;
}

static __inline__ s32 getSpeed(s32 speed, s32 force, s32 factor)
{
    speed += force;
    return speed - scaleFixed(speed, factor);
}

#define springStep(spring, factor) \
    { \
        s32 speed = getSpeed((spring).y, (spring).x, factor); \
\
        (spring).x = 0; \
        (spring).y = speed; \
        (spring).z += speed >> 12; \
    }

/* smoke and explosions once the core is destroyed */
static __inline__ void updateCore(S6Wreck *obj, S6WreckCore *core, Vec3 *pos)
{
    if (obj->core.health > 0)
    {
        return;
    }
    switch (obj->core.unkC)
    {
    case 0:
        obj->core.unk10 = 0x3C;
        obj->core.unkC++;
    case 1:
        if (((nextRandom() >> 0x10) & 3) == 0)
        {
            Vec3 spot;

            spot.x = (nextRandom() >> 0x14) - 0x800;
            spot.y = (nextRandom() >> 0x14) - 0x800;
            spot.z = (nextRandom() >> 0x14) - 0x800;
            spot.x += pos->x;
            spot.y += pos->y;
            spot.z += pos->z;
            func_80064F04((s32) obj, &spot, (s32) D_80015A24, 0x34);
            playSoundCycleB(pos, 2, 3);
            func_8005C0A4(obj, pos, D_801213C0);
        }
        if (--core->unk10 < 0)
        {
            func_8005C0A4(obj, pos, D_801213C0);
            func_8005E150((s32) obj, pos, D_80121440, 0x3C);
            func_8005E150((s32) obj, pos, D_80121440, 0x3C);
            playSoundAtB(pos, 1, 0xC);
            core->alive = 0;
            core->unkC++;
        }
        break;
    case 2:
        if (obj->mode == 2)
        {
            if (((nextRandom() >> 0x10) & 3) == 0)
            {
                Vec3 spot;

                spot.x = (nextRandom() >> 0x15) - 0x400;
                spot.y = (nextRandom() >> 0x15) - 0x400;
                spot.z = (nextRandom() >> 0x15) - 0x400;
                spot.x += obj->points[4].x;
                spot.y += obj->points[4].y;
                spot.z += obj->points[4].z;
                func_80064F04((s32) obj, &spot, (s32) D_8001567C, 0x1A);
            }
        }
        break;
    }
}

/* the inverse of a rotation */
#define getInverse(out, in) \
    { \
        (out).m[0] = (u16) (in).m[0] | ((in).m[1] & 0xFFFF0000); \
        (out).m[1] = (u16) (in).m[3] | ((in).m[0] & 0xFFFF0000); \
        (out).m[2] = (u16) (in).m[2] | ((in).m[3] & 0xFFFF0000); \
        (out).m[3] = (u16) (in).m[1] | ((in).m[2] & 0xFFFF0000); \
        (out).m[4] = (in).m[4]; \
    }

static __inline__ s16 sineOf(u32 index)
{
    return ((SineScratch *) 0x1F800000)->sines[index];
}

/* turn a pod around one of its axes */
static __inline__ void pitchPod(S6Pod *pod, Matrix *m, u32 angle)
{
    SVECTOR v;
    SVECTOR out;
    u32 index = angle >> 0x13;
    s16 sine = sineOf(index);
    s16 cosine = sineOf(index + 0x800);

    gte_SetRotMatrix(m);
    v.vx = 0;
    v.vy = cosine;
    v.vz = sine;
    gte_ldv0(&v);
    gte_rtv0();
    v.vy = -sine;
    v.vz = cosine;
    gte_stsv(&out);
    ((s16 *) &pod->matrix)[1] = out.vx;
    ((s16 *) &pod->matrix)[4] = out.vy;
    ((s16 *) &pod->matrix)[7] = out.vz;
    gte_ldv0(&v);
    gte_rtv0();
    gte_stsv(&out);
    ((s16 *) &pod->matrix)[2] = out.vx;
    ((s16 *) &pod->matrix)[5] = out.vy;
    ((s16 *) &pod->matrix)[8] = out.vz;
}

static __inline__ void yawPod(S6Pod *pod, Matrix *m, u32 angle)
{
    SVECTOR v;
    SVECTOR out;
    u32 index = angle >> 0x13;
    s16 sine = sineOf(index);
    s16 cosine = sineOf(index + 0x800);

    gte_SetRotMatrix(m);
    v.vx = cosine;
    v.vy = 0;
    v.vz = -sine;
    gte_ldv0(&v);
    gte_rtv0();
    v.vx = sine;
    v.vz = cosine;
    gte_stsv(&out);
    ((s16 *) &pod->matrix)[0] = out.vx;
    ((s16 *) &pod->matrix)[3] = out.vy;
    ((s16 *) &pod->matrix)[6] = out.vz;
    gte_ldv0(&v);
    gte_rtv0();
    gte_stsv(&out);
    ((s16 *) &pod->matrix)[2] = out.vx;
    ((s16 *) &pod->matrix)[5] = out.vy;
    ((s16 *) &pod->matrix)[8] = out.vz;
}

static __inline__ void rollPod(S6Pod *pod, Matrix *m, u32 angle)
{
    SVECTOR v;
    SVECTOR out;
    u32 index = angle >> 0x13;
    s16 sine = sineOf(index);
    s16 cosine = sineOf(index + 0x800);

    gte_SetRotMatrix(m);
    v.vx = cosine;
    v.vy = sine;
    v.vz = 0;
    gte_ldv0(&v);
    gte_rtv0();
    v.vx = -sine;
    v.vy = cosine;
    gte_stsv(&out);
    ((s16 *) &pod->matrix)[0] = out.vx;
    ((s16 *) &pod->matrix)[3] = out.vy;
    ((s16 *) &pod->matrix)[6] = out.vz;
    gte_ldv0(&v);
    gte_rtv0();
    gte_stsv(&out);
    ((s16 *) &pod->matrix)[1] = out.vx;
    ((s16 *) &pod->matrix)[4] = out.vy;
    ((s16 *) &pod->matrix)[7] = out.vz;
}

static __inline__ void turnPodMatrix(S6Pod *pod, Matrix *m, Vec3 *angle)
{
    pitchPod(pod, m, angle->x);
    yawPod(pod, m, angle->y);
    rollPod(pod, m, angle->z);
}

static __inline__ void placePod(S6Pod *pod, s32 x, s32 y, s32 z)
{
    pod->matrix.t[0] = x;
    pod->matrix.t[1] = y;
    pod->matrix.t[2] = z;
}

static __inline__ void turnPodTo(S6Pod *pod, Vec3 *to, s32 factor)
{
    Vec3 turn;

    turn.x = to->x - pod->spin.pos.x;
    turn.y = to->y - pod->spin.pos.y;
    turn.z = to->z - pod->spin.pos.z;
    turn.x = scaleFixed(turn.x, factor);
    turn.y = scaleFixed(turn.y, factor);
    turn.z = scaleFixed(turn.z, factor);
    pod->spin.accel.x += turn.x;
    pod->spin.accel.y += turn.y;
    pod->spin.accel.z += turn.z;
}

#define copyPoint(to, from) \
    { \
        s32 x = (from).x; \
        s32 y = (from).y; \
        s32 z = (from).z; \
        (to).x = x; \
        (to).y = y; \
        (to).z = z; \
    }

/* near = whether the player is less than range away from the point, on each axis */
#define checkPodNear(near, point, player, range) \
    { \
        s32 max = range; \
        s32 d; \
\
        d = (player)->unk34 - (point).x; \
        if (abs(d) > max) \
        { \
            near = 0; \
        } \
        else \
        { \
            d = (player)->unk38 - (point).y; \
            if (abs(d) > max) \
            { \
                near = 0; \
            } \
            else \
            { \
                d = (player)->unk3C - (point).z; \
                near = max >= abs(d); \
            } \
        } \
    }

#define movePod(obj, n, getAngle, inverse) \
    copyPoint((obj)->pods[n].pos, (obj)->points[23 + n]); \
    if ((obj)->pods[n].shielded == 0) \
    { \
        Vec3 angle; \
        Vec3 dir; \
        s32 near; \
\
        checkPodNear(near, (obj)->points[23 + n], D_8009C064, 0x6000); \
        if (near) \
        { \
            Obj7F4 *player = D_8009C064; \
\
            dir.x = player->unk34 - pod->pos.x; \
            dir.y = player->unk38 - pod->pos.y; \
            dir.z = player->unk3C - pod->pos.z; \
            func_80079E34(&dir, &dir, inverse); \
            getAngle(&angle, &dir); \
            turnPodTo(pod, &angle, 0x28); \
        } \
        updateSpin(&pod->spin, 0x199); \
    }

#define copyMatrix(out, in) \
    { \
        s32 w0 = (in)->m[0]; \
        s32 w1 = (in)->m[1]; \
        s32 w2 = (in)->m[2]; \
        s32 w3 = (in)->m[3]; \
\
        (out)->m[0] = w0; \
        (out)->m[1] = w1; \
        (out)->m[2] = w2; \
        (out)->m[3] = w3; \
        w0 = (in)->m[4]; \
        w1 = (in)->t[0]; \
        w2 = (in)->t[1]; \
        w3 = (in)->t[2]; \
        (out)->m[4] = w0; \
        (out)->t[0] = w1; \
        (out)->t[1] = w2; \
        (out)->t[2] = w3; \
    }

#define linkCoreGlow(obj, n) \
    { \
        Glow *glow = &(obj)->coreGlows[n]; \
\
        (obj)->coreGlows[n].unk1 = 0; \
        if (!((obj)->coreGlows[n].unk2 & 2)) \
        { \
            Obj20 *list = &D_800A7EF8; \
\
            (obj)->coreGlows[n].unkC = (s32) list->unk10; \
            list->unk10 = glow; \
        } \
    }

#define rotatePod(pod, wreck) \
    { \
        copyMatrix(&(pod)->matrix, wreck); \
        func_80078014((Matrix *) 0x1F800320, &(pod)->spin.pos); \
        func_80077CE0(&(pod)->matrix, (Matrix *) 0x1F800320); \
        placePod(pod, (pod)->pos.x, (pod)->pos.y, (pod)->pos.z); \
    }

#define turnPod(pod, wreck) \
    { \
        copyMatrix(&(pod)->matrix, wreck); \
        turnPodMatrix(pod, &(pod)->matrix, &(pod)->spin.pos); \
        placePod(pod, (pod)->pos.x, (pod)->pos.y, (pod)->pos.z); \
    }

static __inline__ void updatePod0(S6Wreck *obj, S6Pod *pod, Matrix *wreck, Matrix *back)
{
    s32 canFire = 1;

    movePod(obj, 0, func_80078CBC, back);
    {
        s32 *angle = &pod->spin.pos.x;

        if (*angle > 0)
        {
            *angle = 0;
        }
        if (*angle < (s32) 0xE0000000)
        {
            *angle = (s32) 0xE0000000;
            canFire = 0;
        }
    }
    func_8012C7B4(pod, canFire);
    rotatePod(pod, wreck);
}

static __inline__ void updatePod1(S6Wreck *obj, S6Pod *pod, Matrix *wreck, Matrix *back)
{
    s32 canFire = 1;

    movePod(obj, 1, func_800790A4, back);
    {
        s32 *angle = &pod->spin.pos.y;

        if (*angle > 0)
        {
            *angle = 0;
        }
        if (*angle < (s32) 0xE0000000)
        {
            *angle = (s32) 0xE0000000;
            canFire = 0;
        }
    }
    func_8012C7B4(pod, canFire);
    turnPod(pod, wreck);
}

static __inline__ void updatePod2(S6Wreck *obj, S6Pod *pod, Matrix *wreck, Matrix *back)
{
    s32 canFire = 1;

    movePod(obj, 2, func_80078CBC, back);
    {
        s32 *angle = &pod->spin.pos.x;

        if (*angle < 0)
        {
            *angle = 0;
        }
        if (*angle > 0x20000000)
        {
            *angle = 0x20000000;
            canFire = 0;
        }
    }
    func_8012C7B4(pod, canFire);
    rotatePod(pod, wreck);
}

static __inline__ void updatePod3(S6Wreck *obj, S6Pod *pod, Matrix *wreck, Matrix *back)
{
    s32 canFire = 1;

    movePod(obj, 3, func_800790A4, back);
    {
        s32 *angle = &pod->spin.pos.y;

        if (*angle < 0)
        {
            *angle = 0;
        }
        if (*angle > 0x20000000)
        {
            *angle = 0x20000000;
            canFire = 0;
        }
    }
    func_8012C7B4(pod, canFire);
    turnPod(pod, wreck);
}

static __inline__ void updatePod4(S6Wreck *obj, S6Pod *pod, Matrix *wreck, Matrix *back)
{
    s32 canFire = 1;

    movePod(obj, 4, func_80078CBC, back);
    {
        s32 *angle = &pod->spin.pos.x;

        if (*angle < 0)
        {
            *angle = 0;
        }
        if (*angle > 0x20000000)
        {
            *angle = 0x20000000;
            canFire = 0;
        }
    }
    func_8012C7B4(pod, canFire);
    rotatePod(pod, wreck);
}

static __inline__ void updatePod5(S6Wreck *obj, S6Pod *pod, Matrix *wreck, Matrix *back)
{
    s32 canFire = 1;

    movePod(obj, 5, func_80078CBC, back);
    {
        s32 *angle = &pod->spin.pos.x;

        if (*angle > 0)
        {
            canFire = 0;
        }
        *angle = 0;
    }
    func_8012CE90(pod, canFire);
    rotatePod(pod, wreck);
}

#define releaseLock(lock) \
    { \
        s32 left; \
\
        (lock).unk1 = 0; \
        left = (lock).unk24 - (lock).unk30; \
        ((Obj18_2 *) (&D_800A7EF8)->unk4)->unk14 -= left; \
        (lock).unk28 = 0; \
        (lock).unk24 = 0; \
        (lock).unk2C = 0; \
        (lock).unk30 = 0; \
        (lock).unk2 |= 2; \
    }

#define destroyPod(pod) \
    { \
        releaseLock((pod).lock); \
        (pod).alive = 0; \
    }

static __inline__ void stopCharge(S6Wreck *obj, S6Obj_80125338 *charge)
{
    if (obj->charged == 0)
    {
        func_80125338(charge);
    }
}

static __inline__ void unlockAll(S6Wreck *obj)
{
    s32 i;

    for (i = 0; i < 18; i++)
    {
        unlockTarget(&obj->locks[i]);
    }
}

static __inline__ void linkTargets(S6Wreck *obj)
{
    s32 i;

    for (i = 0; i < 5; i++)
    {
        linkGlow(&obj->glows[i]);
    }
    for (i = 0; i < 18; i++)
    {
        linkLock(&obj->locks[i]);
    }
}

static __inline__ s16 playShieldSound(SoundState *snd, u32 pos, s32 kind, s16 id)
{
    s32 x = pos & 0xFFFF;
    s32 y = pos >> 0x10;

    if (snd->disabled != 0)
    {
        return -1;
    }
    return func_8008B978(snd->banks[1], kind, id, (s16) x, (s16) y, 0x1000);
}

static __inline__ s16 playShieldSoundAt(void *pos, s32 kind, s16 id)
{
    u32 dir;

    func_80028400(pos, &dir);
    return playShieldSound(getSound(), dir, kind, id);
}

static __inline__ void hitGlow(S6Wreck *obj, Glow *glow, u8 hit, s32 i)
{
    if (hit == 2)
    {
        if (obj->unkD30 != 0)
        {
            func_80049120(obj, &obj->matrix, obj->glows[i].unk8, 0x1E);
            playShieldSoundAt((void *) glow->unk8, 3, 1);
        }
        else
        {
            func_800735E0(obj, (void *) obj->glows[i].unk8, D_80017058);
            playSoundCycleB(&obj->points[i], 1, 4);
            if (i == 4)
            {
                obj->core.health -= obj->glows[4].unk6 / 2;
                if (obj->core.health <= 0)
                {
                    obj->glows[4].unk2 |= 2;
                }
            }
            else
            {
                setBossGauge(D_8009C054, obj->health -= obj->glows[i].unk6 / 2);
            }
        }
    }
}

void func_8012E178(S6Wreck *obj)
{
    s32 i;
    Vec3 *angle;

    if (obj->mode != 3 && obj->mode != 4)
    {
        if (obj->coreGlows[0].unk1 == 1 || obj->coreGlows[1].unk1 == 1)
        {
            if (((nextRandom() >> 0x10) & 3) == 0)
            {
                playSound(1, 7);
            }
        }
        for (i = 0; i < 5; i++)
        {
            hitGlow(obj, &obj->glows[i], obj->glows[i].unk1, i);
        }
        if (obj->health <= 0)
        {
            for (i = 0; i < 18; i++)
            {
                rewardLock(&obj->locks[i], obj->locks[i].unk30);
            }
        }
        for (i = 0; i < 18; i++)
        {
            if (obj->locks[i].unk1 != 0)
            {
                if (obj->unkD30 != 0)
                {
                    func_8005E2D8(obj, &obj->points[i + 5], D_80121390, 3);
                    playShieldSoundAt(&obj->points[i + 5], 3, 2);
                }
                else
                {
                    func_80064F04((s32) obj, &obj->points[i + 5], (s32) D_80015A24, 0x34);
                    playSoundCycleB(&obj->points[i + 5], 2, 3);
                    obj->spin.accel.z += (s32) ((nextRandom() >> 0x10) << 0x10) >> 7;
                    setBossGauge(D_8009C054, obj->health -= obj->locks[i].damage);
                    switch (i)
                    {
                    case 15:
                        if ((obj->core.health -= obj->locks[i].damage) <= 0)
                        {
                            releaseLock(obj->locks[i]);
                            setBossGauge(D_8009C054, obj->health -= 0x1F4);
                        }
                        break;
                    case 12:
                        if ((obj->parts[0] -= obj->locks[i].damage) <= 0)
                        {
                            releaseLock(obj->locks[i]);
                            func_8005C0A4(obj, &obj->points[i + 5], D_801213C0);
                            setBossGauge(D_8009C054, obj->health -= 0x1F4);
                        }
                        break;
                    case 9:
                        if ((obj->parts[1] -= obj->locks[i].damage) <= 0)
                        {
                            releaseLock(obj->locks[i]);
                            func_8005C0A4(obj, &obj->points[i + 5], D_801213C0);
                            setBossGauge(D_8009C054, obj->health -= 0x1F4);
                        }
                        break;
                    case 0:
                        if ((obj->parts[2] -= obj->locks[i].damage) <= 0)
                        {
                            releaseLock(obj->locks[i]);
                            func_8005C0A4(obj, &obj->points[i + 5], D_801213C0);
                        }
                        break;
                    case 1:
                        if ((obj->parts[3] -= obj->locks[i].damage) <= 0)
                        {
                            releaseLock(obj->locks[i]);
                            func_8005C0A4(obj, &obj->points[i + 5], D_801213C0);
                        }
                        break;
                    case 2:
                        if ((obj->parts[4] -= obj->locks[i].damage) <= 0)
                        {
                            releaseLock(obj->locks[i]);
                            func_8005C0A4(obj, &obj->points[i + 5], D_801213C0);
                        }
                        break;
                    case 3:
                        if ((obj->parts[5] -= obj->locks[i].damage) <= 0)
                        {
                            releaseLock(obj->locks[i]);
                            func_8005C0A4(obj, &obj->points[i + 5], D_801213C0);
                        }
                        break;
                    case 4:
                        if ((obj->parts[6] -= obj->locks[i].damage) <= 0)
                        {
                            releaseLock(obj->locks[i]);
                            func_8005C0A4(obj, &obj->points[i + 5], D_801213C0);
                        }
                        break;
                    case 5:
                        if ((obj->parts[7] -= obj->locks[i].damage) <= 0)
                        {
                            releaseLock(obj->locks[i]);
                            func_8005C0A4(obj, &obj->points[i + 5], D_801213C0);
                        }
                        break;
                    case 6:
                        if ((obj->parts[8] -= obj->locks[i].damage) <= 0)
                        {
                            releaseLock(obj->locks[i]);
                            func_8005C0A4(obj, &obj->points[i + 5], D_801213C0);
                        }
                        break;
                    case 7:
                        if ((obj->parts[9] -= obj->locks[i].damage) <= 0)
                        {
                            releaseLock(obj->locks[i]);
                            func_8005C0A4(obj, &obj->points[i + 5], D_801213C0);
                        }
                        break;
                    }
                }
            }
        }
        if (obj->health <= 0)
        {
            stopCharge(obj, (S6Obj_80125338 *) &obj->charge);
            obj->mode = 3;
            obj->state = 0;
            unlockAll(obj);
            emptyGauge(D_8009C054);
            countKill();
            D_8009C048.unk0 += 0x4650;
            stopWreckSound(&obj->sound);
            destroyPod(obj->pods[0]);
            destroyPod(obj->pods[1]);
            destroyPod(obj->pods[2]);
            destroyPod(obj->pods[3]);
            destroyPod(obj->pods[4]);
            destroyPod(obj->pods[5]);
        }
    }
    switch (obj->mode)
    {
    case 0:
        func_801337E0(obj);
        break;
    case 1:
        func_80131FA4(obj);
        break;
    case 2:
        func_801313D4(obj);
        break;
    case 3:
        func_8013271C(obj);
        break;
    case 4:
        func_80132D4C(obj);
        if (TASK(obj)->update == 0)
        {
            return;
        }
        break;
    case 5:
        break;
    }
    if (!isWreckNear(obj, D_8009C064, 0x14000))
    {
        followPlayer(obj, D_8009C064, 0x14);
    }
    func_8007897C(&obj->nozzle, -0x4200, obj->spin.pos.x, obj->spin.pos.y);
    obj->nozzle.x += obj->motion.pos.x;
    obj->nozzle.y += obj->motion.pos.y;
    obj->nozzle.z += obj->motion.pos.z;
    updateMotion(&obj->motion, 0x199);
    updateSpin(&obj->spin, 0x266);
    springPull(obj->flare1, 0x10);
    springPull(obj->flare2, 0x10);
    springStep(obj->flare1, 0x28);
    springStep(obj->flare2, 0x28);
    angle = &obj->spin.pos;
    springKeep(obj->flare1, 0x800);
    springKeep(obj->flare2, 0x800);
    func_80078014(&obj->matrix, angle);
    placeWreck(obj, obj->motion.pos.x, obj->motion.pos.y, obj->motion.pos.z);
    placeLocks(obj->points, obj->locks, D_80121114, D_8012121C, 33, 18, &obj->matrix);
    rotateOffset(&D_801212C0[0]);
    gte_stlvnl2(&obj->pods[0].lock.unk18);
    rotateOffset(&D_801212C0[1]);
    gte_stlvnl2(&obj->pods[1].lock.unk18);
    rotateOffset(&D_801212C0[2]);
    gte_stlvnl2(&obj->pods[2].lock.unk18);
    rotateOffset(&D_801212C0[3]);
    gte_stlvnl2(&obj->pods[3].lock.unk18);
    rotateOffset(&D_801212C0[4]);
    gte_stlvnl2(&obj->pods[4].lock.unk18);
    rotateOffset(&D_801212C0[5]);
    gte_stlvnl2(&obj->pods[5].lock.unk18);
    updateCore(obj, &obj->core, &obj->points[4]);
    {
        Matrix inverse;

        getInverse(inverse, obj->matrix);
        updatePod0(obj, &obj->pods[0], &obj->matrix, &inverse);
        updatePod1(obj, &obj->pods[1], &obj->matrix, &inverse);
        updatePod2(obj, &obj->pods[2], &obj->matrix, &inverse);
        updatePod3(obj, &obj->pods[3], &obj->matrix, &inverse);
        updatePod4(obj, &obj->pods[4], &obj->matrix, &inverse);
        updatePod5(obj, &obj->pods[5], &obj->matrix, &inverse);
    }
    if (obj->mode != 3 && obj->mode != 4)
    {
        linkTargets(obj);
    }
    if (obj->charged != 0 && obj->charge.pos > 0x1000)
    {
        linkCoreGlow(obj, 0);
    }
    if (obj->mode == 2)
    {
        linkCoreGlow(obj, 1);
    }
    obj->unk7E4 += 0x55555555;
}

SVec4 D_801214AC IN_RODATA = { 16384, 0, 0, 0 };

SVec4 D_801214B4 IN_RODATA = { -16384, 0, 0, 0 };

MoveRect D_801214BC[4] IN_RODATA = {
    { 0x00EA0366, 0x00010006 },
    { 0x00EA0370, 0x00010006 },
    { 0x00EA0376, 0x00010006 },
    { 0x00EA0370, 0x00010006 },
};

MoveRect D_801214DC[4] IN_RODATA = {
    { 0x00EB0280, 0x00010040 },
    { 0x00EB02C0, 0x00010040 },
    { 0x00EB0300, 0x00010040 },
    { 0x00EB0340, 0x00010040 },
};

u8 D_801214FC[12] IN_RODATA = { 255, 255, 128, 82, 240, 0, 0, 0, 5, 0, 0, 16 };

MoveRect D_80121508 IN_RODATA = { 0x00EC02C0, 0x00010040 };

s32 D_80121510 IN_RODATA = 0;

#define randomBelow(count) ((s32) ((nextRandom() >> 0x10) * (count)) >> 0x10)

#define pushWreck(obj, push) \
    { \
        (obj)->motion.accel.x += (push).x; \
        (obj)->motion.accel.y += (push).y; \
        (obj)->motion.accel.z += (push).z; \
    }

static __inline__ s32 isCoreNear(S6Wreck *obj, Obj7F4 *player, s32 range)
{
    s32 d;

    d = obj->cores[0].x - player->unk34;
    if (abs(d) > range)
    {
        return 0;
    }
    d = obj->cores[0].y - player->unk38;
    if (abs(d) > range)
    {
        return 0;
    }
    d = obj->cores[0].z - player->unk3C;
    return abs(d) <= range;
}

static __inline__ void pullWreck(S6Wreck *obj, Obj7F4 *player)
{
    Vec3 pull;

    pull.x = player->unk34 - obj->motion.pos.x;
    pull.y = player->unk38 - obj->motion.pos.y;
    pull.z = player->unk3C - obj->motion.pos.z;
    pull.x = pull.x * 4;
    pull.y = pull.y * 4;
    pull.z = pull.z * 4;
    pushWreck(obj, pull);
}

#define smoke(obj, point) \
    { \
        Vec3 pos; \
\
        if (((nextRandom() >> 0x10) & 3) == 0) \
        { \
            pos.x = (nextRandom() >> 22) - 0x200; \
            pos.y = (nextRandom() >> 22) - 0x200; \
            pos.z = (nextRandom() >> 22) - 0x200; \
            pos.x += (point).x; \
            pos.y += (point).y; \
            pos.z += (point).z; \
            func_80064F04(obj, &pos, D_8001567C, 0x1A); \
        } \
    }

static __inline__ s32 getEyeFrame(s32 v)
{
    if (v >= 0x99A)
    {
        return 0;
    }
    if (v >= 0x334)
    {
        return 1;
    }
    if (v >= -0x332)
    {
        return 2;
    }
    return 3;
}

#define fireGun(obj, i, base) \
    { \
        Vec3 angle; \
        s32 turn; \
\
        angle.x = (obj)->spin.pos.x; \
        angle.y = (obj)->spin.pos.y; \
        angle.z = (obj)->spin.pos.z; \
        turn = (nextRandom() >> 0x10) * 0x2AAB + (base); \
        angle.y += turn; \
        func_8012B0BC(obj, &(obj)->points[i], (S6Obj_8012B0BC *) &angle); \
    }

static __inline__ s32 isWithin(s32 d, s32 range)
{
    return abs(d) <= range;
}

void func_801313D4(S6Wreck *obj)
{
    Vec3 push;
    s32 range;
    s32 near;
    s32 d;
    Obj7F4 *player;

    if (obj->unk80C > 0)
    {
        if (--obj->unk80C <= 0)
        {
            obj->unk80C = randomBelow(0x78) - 0xF0;
        }
        func_8007897C(&push, 0x71C7, obj->spin.pos.x, obj->spin.pos.y);
        pushWreck(obj, push);
    }
    else
    {
        if (++obj->unk80C > 0)
        {
            obj->unk80C = randomBelow(0x78) + 0x78;
        }
        func_8007897C(&push, -0x71C7, obj->spin.pos.x, obj->spin.pos.y);
        pushWreck(obj, push);
    }
    if (obj->unk810 > 0)
    {
        if (--obj->unk810 <= 0)
        {
            obj->unk810 = randomBelow(0x78) - 0xF0;
        }
        obj->spin.accel.y += 0x143A27;
    }
    else
    {
        if (++obj->unk810 > 0)
        {
            obj->unk810 = randomBelow(0x78) + 0x78;
        }
        obj->spin.accel.y += 0xFFEBC5D9;
    }
    if (!isWreckNear(obj, D_8009C064, 0x5000))
    {
        pullWreck(obj, D_8009C064);
    }
    /* the two guns fire at the player, then smoke */
    if (obj->parts[0] > 0)
    {
        applyMatrix(&push, &D_801214AC, &obj->matrix);
        range = 0x2000;
        if (D_800A7C34 != 0)
        {
            range = 0x4000;
        }
        player = D_8009C064;
        d = push.x - player->unk34;
        if (abs(d) > range)
        {
            near = 0;
        }
        else
        {
            d = push.y - player->unk38;
            if (abs(d) > range)
            {
                near = 0;
            }
            else
            {
                d = push.z - player->unk3C;
                near = isWithin(d, range);
            }
        }
        if (near)
        {
            obj->flare1.x += 0x1C71C;
            if (obj->timer < 0)
            {
                fireGun(obj, 17, 0x2AAAAAAA);
                playSound(1, 3);
                if (D_800A7C34 != 0)
                {
                    obj->timer = 6;
                }
                else
                {
                    obj->timer = 9;
                }
            }
            else
            {
                obj->timer--;
            }
        }
        else
        {
            obj->timer = 0xF;
        }
    }
    else
    {
        smoke(obj, obj->points[17]);
    }
    if (obj->parts[1] > 0)
    {
        applyMatrix(&push, &D_801214B4, &obj->matrix);
        range = 0x2000;
        if (D_800A7C34 != 0)
        {
            range = 0x4000;
        }
        player = D_8009C064;
        d = push.x - player->unk34;
        if (abs(d) > range)
        {
            near = 0;
        }
        else
        {
            d = push.y - player->unk38;
            if (abs(d) > range)
            {
                near = 0;
            }
            else
            {
                d = push.z - player->unk3C;
                near = isWithin(d, range);
            }
        }
        if (near)
        {
            obj->flare2.x += 0x1C71C;
            if (obj->index < 0)
            {
                fireGun(obj, 14, 0xAAAAAAAB);
                playSound(1, 3);
                if (D_800A7C34 != 0)
                {
                    obj->index = 6;
                }
                else
                {
                    obj->index = 9;
                }
            }
            else
            {
                obj->index--;
            }
        }
        else
        {
            obj->index = 0xF;
        }
    }
    else
    {
        smoke(obj, obj->points[14]);
    }
    if (isCoreNear(obj, D_8009C064, 0xC00))
    {
        Spring *charge = &obj->charge;

        if (obj->charged == 0)
        {
            func_8012531C((Obj14_2 *) charge, (s32) &obj->muzzle);
        }
        func_80125344(charge, 0xE38E);
    }
    else
    {
        Spring *charge = &obj->charge;

        if (obj->charged != 0)
        {
            func_80125344(charge, -0xE38E);
            if (obj->charge.pos < 0x100)
            {
                func_80125338((S6Obj_80125338 *) charge);
            }
        }
    }
    obj->spin.accel.z += getTurn(0, obj->spin.pos.z, 0x28);
    obj->unkD58++;
    obj->unkD58 &= 0x1F;
    if ((obj->unkD58 & 7) == 0)
    {
        addMoveImage(&D_801214BC[obj->unkD58 >> 3], 0xEA0360);
    }
    addMoveImage(&D_801214DC[getEyeFrame(getSine(obj->unk7E4))], 0xEA0280);
}

/* turns the wreck to the player */
static __inline__ void faceWreck(S6Wreck *obj, s32 factor)
{
    s32 angle = func_8007A858(D_8009C064->unk34 - obj->motion.pos.x, D_8009C064->unk3C - obj->motion.pos.z);

    obj->spin.accel.y += getTurn(angle, obj->spin.pos.y, factor);
}

static __inline__ void stopWreckVoice(u16 voice)
{
    if (voice < 0x18)
    {
        func_8008BA70(voice);
    }
}

#define hidePod(pod) \
    { \
        (pod).glow.unk2 &= 0xFE; \
        (pod).lock.unk2 &= 0xFE; \
        (pod).lock.unk38 = 1; \
        (pod).shielded = 0; \
    }

static __inline__ s32 playVoiceDir(s32 arg1, s16 arg2, s32 pitch, s32 yaw)
{
    SoundState *snd = &D_800A7C20;

    if (snd->disabled != 0)
    {
        return -1;
    }
    return func_8008B978(snd->banks[1], arg1, arg2, (s16) pitch, (s16) yaw, 0x1000);
}

static __inline__ s32 playVoiceAt(Vec3 *pos, s32 arg1, s16 arg2)
{
    u32 dir;

    func_80028400(pos, &dir);
    return playVoiceDir(arg1, arg2, dir & 0xFFFF, dir >> 0x10);
}

static __inline__ void startWreckSound(S6WreckSound *sound, Vec3 *pos, s32 kind, s16 id)
{
    sound->id = playVoiceAt(pos, kind, id);
    if (sound->id >= 0)
    {
        sound->unk2 = 0;
    }
}

static __inline__ void hideLock(Lock *lock, s32 *hidden)
{
    lock->unk2 &= 0xFE;
    *hidden = 1;
}

void func_80131FA4(S6Wreck *obj)
{
    Vec3 push;
    s32 i;

    switch (obj->state)
    {
    case 0:
        func_80050A54(obj, &obj->muzzle, D_801214FC);
        obj->timer = 0xF;
        obj->state++;
        /* fallthrough */
    case 1:
        faceWreck(obj, 0);
        if (--obj->timer < 0)
        {
            func_8012531C((Obj14_2 *) &obj->charge, (s32) &obj->muzzle);
            obj->voice = playSound(1, 0);
            obj->timer = 0xF0;
            obj->state++;
        }
        break;
    case 2:
        faceWreck(obj, 4);
        func_80125344(&obj->charge, 0x16C1);
        obj->timer--;
        if (obj->unkD4C != 0 && obj->timer < 0)
        {
            obj->timer = 0x1E;
            obj->state++;
            func_80125338((S6Obj_80125338 *) &obj->charge);
            func_80124C30(obj, &obj->muzzle, (S6Obj_80124C30 *) &obj->spin.pos);
            stopWreckVoice(obj->voice);
            obj->voice = -1;
            playSound(1, 1);
            obj->unkD50 = 1;
            func_8007897C(&push, -0x2C71C7, obj->spin.pos.x, obj->spin.pos.y);
            pushWreck(obj, push);
        }
        break;
    case 3:
        if (obj->timer > 0)
        {
            func_8007897C(&push, -0x471C7, obj->spin.pos.x, obj->spin.pos.y);
            pushWreck(obj, push);
        }
        if (--obj->timer < 0)
        {
            D_800A7DC0.unk8 = 0;
            D_800A7DC0.unkC = 0;
            obj->timer = 0x1E;
            obj->state++;
            playSound(3, 3);
        }
        break;
    case 4:
        if (((nextRandom() >> 0x10) & 3) == 0)
        {
            func_8005C0A4(obj, &obj->points[randomBelow(29)], D_801213D4);
        }
        if (((nextRandom() >> 0x10) & 3) == 0)
        {
            func_8005C0A4(obj, &obj->points[randomBelow(29)], D_801213E8);
        }
        if (((nextRandom() >> 0x10) & 3) == 0)
        {
            func_8005C0A4(obj, &obj->points[randomBelow(29)], D_801213FC);
        }
        if (--obj->timer < 0)
        {
            obj->timer = 0x1E;
            obj->state++;
        }
        break;
    case 5:
        if (--obj->timer < 0)
        {
            obj->timer = 0x3C;
            obj->state++;
            for (i = 0; i < 5; i++)
            {
                obj->glows[i].unk2 &= 0xFE;
            }
            for (i = 0; i < 18; i++)
            {
                hideLock(&obj->locks[i], &obj->locks[i].unk38);
            }
            obj->unkD30 = 0;
            hidePod(obj->pods[0]);
            hidePod(obj->pods[1]);
            hidePod(obj->pods[2]);
            hidePod(obj->pods[3]);
            hidePod(obj->pods[4]);
            hidePod(obj->pods[5]);
            func_80049080(obj, obj->health, 0);
            playSoundB(4, 4);
            D_800A7DC0.target = 0;
            D_800A7DC0.flags |= 2;
        }
        break;
    case 6:
        if (--obj->timer < 0)
        {
            obj->mode = 2;
            obj->state = 0;
            {
                DR_MOVE *prim = (DR_MOVE *) D_8009C08C;
                s32 pos;
                s32 size;
                u8 *ot;

                prim->code[0] = 0x01000000;
                pos = D_80121508.pos;
                size = D_80121508.size;
                prim->code[1] = 0x80000000;
                *(s32 *) &prim->code[2] = pos;
                prim->code[3] = 0xEA0280;
                prim->code[4] = size;
                ot = D_8009C058;
                addPrimFast(ot + 0x8C, prim, 5);
                D_8009C08C = (u8 *) (prim + 1);
            }
            startWreckSound(&obj->sound, &obj->nozzle, 1, 6);
        }
        break;
    }
}

s32 D_80121530 IN_RODATA = 0;

static __inline__ void stopVoice(u16 voice)
{
    if (voice < 0x18)
    {
        func_8008BA70(voice);
    }
}

void func_8013271C(S6Wreck *obj)
{
    Vec3 spot;
    Vec3 eye;
    Vec3 angle;
    Vec3 *pos;
    Vec3 *point;

    switch (obj->state)
    {
    case 0:
        obj->timer = 0x5A;
        obj->state++;
    case 1:
        if (randomSide())
        {
            pos = &spot;
            point = asPoint(&obj->points[(s32) ((nextRandom() >> 0x10) * 5) >> 0x10]);
            spot.x = ((nextRandom() >> 0x10) * 3 >> 5) - 0xC00;
            spot.y = ((nextRandom() >> 0x10) * 3 >> 5) - 0xC00;
            spot.z = ((nextRandom() >> 0x10) * 3 >> 5) - 0xC00;
            spot.x += point->x;
            spot.y += point->y;
            spot.z += point->z;
            func_8005E250(obj, pos, D_801212F0, 5);
            func_800733D0(obj, pos, D_80016FD0);
            playSoundCycleB(pos, 2, 3);
            obj->spin.accel.x += (s32) ((nextRandom() >> 0x10) << 0x10) >> 0xB;
            obj->spin.accel.y += (s32) ((nextRandom() >> 0x10) << 0x10) >> 0xB;
            obj->spin.accel.z += (s32) ((nextRandom() >> 0x10) << 0x10) >> 8;
        }
        obj->spin.accel.z += getTurn(0, obj->spin.pos.z, 0x28);
        if (--obj->timer < 0)
        {
            obj->timer = 0x1E;
            obj->state++;
        }
        break;
    case 2:
        if (--obj->timer < 0)
        {
            obj->timer = 0x1E;
            obj->state++;
            func_800579BC(func_8007A2A4(), D_80014E04);
            playSound(3, 0);
            func_8003B7D8(&obj->node);
        }
        break;
    case 3:
        if (--obj->timer < 0)
        {
            obj->charging = 0;
            obj->timer = 0x3C;
            obj->state++;
        }
        break;
    case 4:
        if (--obj->timer < 0)
        {
            obj->charging = 1;
            obj->state++;
            func_8012531C(&obj->charge, &obj->muzzle);
            obj->voice = playSound(1, 0);
            func_800579BC(func_8007A2A4(), D_80014DF4);
            if (D_800A7C34 != 0)
            {
                obj->timer = 0xF;
            }
            else
            {
                obj->timer = 0x3C;
            }
            func_8007897C(&eye, -0x6000, D_8009C064->unk60, D_8009C064->unk64);
            eye.x += D_8009C064->unk34;
            eye.y += D_8009C064->unk38;
            eye.z += D_8009C064->unk3C;
            obj->motion.accel.x = 0;
            obj->motion.accel.y = 0;
            obj->motion.accel.z = 0;
            obj->motion.speed.x = 0;
            obj->motion.speed.y = 0;
            obj->motion.speed.z = 0;
            obj->motion.pos.x = eye.x;
            obj->motion.pos.y = eye.y;
            obj->motion.pos.z = eye.z;
            func_80078A9C(&angle, &obj->motion.pos, &D_8009C064->unk34);
            obj->spin.accel.x = 0;
            obj->spin.accel.y = 0;
            obj->spin.accel.z = 0;
            obj->spin.speed.x = 0;
            obj->spin.speed.y = 0;
            obj->spin.speed.z = 0;
            obj->spin.pos.x = angle.x;
            obj->spin.pos.y = angle.y;
            obj->spin.pos.z = angle.z;
            func_8003B7A8(&obj->node, &obj->motion.pos, 0x5000);
        }
        break;
    case 5:
        func_80125344(&obj->charge, 0xE38E);
        if (--obj->timer < 0)
        {
            obj->timer = 0xF;
            obj->state++;
            func_80125338(&obj->charge);
            func_80124C30(obj, &obj->muzzle, &obj->spin.pos);
            stopVoice(obj->voice);
            obj->voice = -1;
            playSound(1, 1);
        }
        break;
    case 6:
        if (--obj->timer < 0)
        {
            obj->mode = 4;
            obj->state = 0;
        }
        break;
    }
}

void func_80132D4C(S6Wreck *obj)
{
    switch (obj->state)
    {
    case 0:
        obj->state = 1;
        obj->timer = 3;
    case 1:
        if (--obj->timer < 0)
        {
            obj->timer = 6;
            obj->index = 0;
            obj->state++;
            D_800A7DC0.unk8 = (s32) &obj->motion.pos;
            D_800A7DC0.unkC = 0;
            vibrate(1, 0x80, 0x3C);
        }
        break;
    case 2:
        if (randomSide())
        {
            Vec3 p;
            Vec3 *pos = &p;
            Vec3 *point;

            p.x = ((nextRandom() >> 0x10) * 3 >> 5) - 0xC00;
            p.y = ((nextRandom() >> 0x10) * 3 >> 5) - 0xC00;
            p.z = ((nextRandom() >> 0x10) * 3 >> 5) - 0xC00;
            point = asPoint(&obj->points[obj->index]);
            p.x += point->x;
            p.y += point->y;
            p.z += point->z;
            func_8005E250(obj, pos, D_80121340, 5);
            func_8005C0A4(obj, pos, D_801213C0);
            if (((nextRandom() >> 0x10) & 3) == 0)
            {
                if (randomSide())
                {
                    playSound(1, 4);
                }
                else
                {
                    playSound(1, 5);
                }
            }
        }
        if (--obj->timer < 0)
        {
            if (++obj->index >= 5)
            {
                D_800A7DC0.unk8 = 0;
                D_800A7DC0.unkC = 0;
                TASK(obj)->update = 0;
            }
            else
            {
                obj->timer = 6;
            }
        }
        break;
    }
}

static __inline__ void drawPod(S6Wreck *obj, s32 i)
{
    S6Pod *pod = &obj->pods[i];

    if (obj->pods[i].health > 0)
    {
        func_80068FEC(pod->models[1]);
    }
    else
    {
        func_80068FEC(pod->models[2]);
    }
}

static __inline__ void drawCore(S6Wreck *obj)
{
    S6WreckCore *core = &obj->core;

    if (obj->core.alive != 0)
    {
        func_80068FEC(core->models[0]);
    }
    else
    {
        func_80068FEC(core->models[1]);
    }
}

static __inline__ void drawExhaust(S6Wreck *obj, SVec4 *dir)
{
    Vec3 *pos;
    s32 size;

    size = (getSine(obj->unk7E4) >> 3) + 0x1800;
    func_8007A030(dir, -size, obj->spin.pos.x, obj->spin.pos.y);
    pos = &obj->nozzle;
    size = (getSine(obj->unk7E4) >> 5) + 0x800;
    drawFlame(pos, dir, size);
}

static __inline__ void drawLock(Lock *lock)
{
    if (D_800A7E90.unk8 != 0 && D_800A7D90.unk0 != 0 && lock->unk24 > 0)
    {
        func_80065B0C(lock->pos, &lock->pad34);
    }
}

void func_80133078(S6Wreck *obj)
{
    s32 i;

    if (obj->charging == 0)
    {
        return;
    }
    pushTranslateFar(&obj->motion.pos);
    if (!isFarOutOfView(0xA000))
    {
        func_80077CE0(D_8009C010, &obj->matrix);
        func_800512B4(obj->models[0]);
        func_80068FEC(obj->parts[0] > 0 ? obj->models[1] : obj->models[2]);
        func_80068FEC(obj->parts[1] > 0 ? obj->models[3] : obj->models[4]);
        func_80068FEC(obj->parts[2] > 0 ? obj->models[13] : obj->models[14]);
        func_80068FEC(obj->parts[3] > 0 ? obj->models[17] : obj->models[18]);
        func_80068FEC(obj->parts[4] > 0 ? obj->models[15] : obj->models[16]);
        func_80068FEC(obj->parts[5] > 0 ? obj->models[19] : obj->models[20]);
        func_80068FEC(obj->parts[6] > 0 ? obj->models[5] : obj->models[6]);
        func_80068FEC(obj->parts[7] > 0 ? obj->models[9] : obj->models[10]);
        func_80068FEC(obj->parts[8] > 0 ? obj->models[7] : obj->models[8]);
        func_80068FEC(obj->parts[9] > 0 ? obj->models[11] : obj->models[12]);
        drawCore(obj);
        drawPod(obj, 0);
        drawPod(obj, 1);
        drawPod(obj, 2);
        drawPod(obj, 3);
        drawPod(obj, 4);
        drawPod(obj, 5);
    }
    func_80028658(&obj->sound);
    popMatrix();
    for (i = 0; i < 18; i++)
    {
        drawLock(&obj->locks[i]);
    }
    if (obj->flare1.z > 0)
    {
        func_8005D88C(&obj->points[17], 0x3A1080FF, 0x3A000000, obj->flare1.z);
    }
    if (obj->flare2.z > 0)
    {
        func_8005D88C(&obj->points[14], 0x3A1080FF, 0x3A000000, obj->flare2.z);
    }
    if (obj->mode == 2)
    {
        SVec4 dir;

        drawExhaust(obj, &dir);
    }
    func_8012D53C(&obj->pods[0]);
    func_8012D53C(&obj->pods[1]);
    func_8012D53C(&obj->pods[2]);
    func_8012D53C(&obj->pods[3]);
    func_8012D53C(&obj->pods[4]);
    func_8012D53C(&obj->pods[5]);
    func_801253D4((Obj14_3 *) &obj->charge);
}

void func_801337E0(S6Wreck *arg0)
{
    Vec3 sp10;

    func_8007897C(&sp10, 0x2D82, arg0->spin.pos.x, arg0->spin.pos.y);
    arg0->motion.accel.x += sp10.x;
    arg0->motion.accel.y += sp10.y;
    arg0->motion.accel.z += sp10.z;
    arg0->spin.accel.z += getTurn(0, arg0->spin.pos.z, 0x28);
}

void func_8013386C(void *arg0)
{
    Obj14 *ptr;

    if (isLinked(arg0 + 0x724))
    {
        func_8003B7D8(arg0 + 0x724);
    }
    ptr = &D_800A7DC0;
    ptr->target = 0;
    ptr->flags |= 2;
}

void func_801338E4(S6Wreck *arg0)
{
    s32 temp_v0;

    temp_v0 = arg0->unkD34 - 1;
    arg0->unkD34 = temp_v0;
    if (temp_v0 == 1)
    {
        arg0->mode = 1;
        arg0->state = 0;
    }
    if (arg0->unkD34 == 0)
    {
        arg0->unkD4C = 1;
        arg0->node.unk8 = 1;
    }
}

s32 func_80133920(s32 arg0)
{
    return arg0 + 0x74C;
}

s32 func_80133928(s32 arg0)
{
    return arg0 + 0x1BC;
}

s32 func_80133930(S6Wreck *arg0)
{
    return arg0->mode == 1;
}

void func_80133944(S6Wreck *arg0)
{
    arg0->unkD4C = 1;
}

s32 func_80133950(S6Wreck *arg0)
{
    return arg0->unkD50;
}

void func_8013395C(void *arg0)
{
    func_80063C5C(arg0, 0x96);
}
