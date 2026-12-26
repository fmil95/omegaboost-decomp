#include "common.h"
#include "gunner.h"
#include "fighter.h"
#include "missile.h"
#include "debug.h"
#include "debug_matrix.h"

u8 D_80120998[20] IN_RODATA = { 64, 64, 64, 36, 51, 1, 0, 0, 0, 2, 0, 0, 30, 0, 0, 0, 1, 0, 0, 0 };

s32 D_801209AC[2] IN_RODATA = { 1496, 1181 };

u8 D_801209B4[96] IN_RODATA = {
    15,  0,   204, 250, 142, 254, 0,   0,   0,   0,   7,   243, 224, 253, 0,   0,   255, 255, 230, 249,
    181, 250, 0,   0,   255, 255, 135, 244, 6,   251, 0,   0,   255, 255, 41,  241, 46,  251, 0,   0,
    135, 252, 164, 247, 229, 254, 0,   0,   121, 3,   164, 247, 229, 254, 0,   0,   117, 254, 136, 244,
    245, 255, 0,   0,   139, 1,   136, 244, 245, 255, 0,   0,   0,   0,   221, 252, 153, 2,   0,   0,
    111, 252, 213, 247, 80,  252, 0,   0,   145, 3,   213, 247, 80,  252, 0,   0,
};

u8 D_80120A14[80] IN_RODATA = {
    252, 255, 225, 255, 1,   240, 0,   0,   255, 255, 209, 254, 12,  240, 0,   0,   0,   0,   2, 252,
    130, 240, 0,   0,   246, 241, 171, 253, 78,  7,   0,   0,   10,  14,  171, 253, 78,  7,   0, 0,
    208, 249, 22,  252, 57,  14,  0,   0,   48,  6,   22,  252, 57,  14,  0,   0,   0,   0,   0, 0,
    0,   16,  0,   0,   119, 243, 65,  253, 115, 246, 0,   0,   137, 12,  65,  253, 115, 246, 0, 0,
};

u8 D_80120A64[24] IN_RODATA = {
    255, 255, 192, 58, 255, 255, 192, 58, 192, 192, 128, 58, 192, 192, 128, 58, 0, 0, 0, 58, 0, 0, 0, 58,
};

u8 D_80120A7C[24] IN_RODATA = { 255, 255, 192, 58, 0,  8, 0, 0, 113, 0, 0, 0,
                                9,   0,   0,   0,  45, 0, 0, 0, 2,   0, 0, 0 };

u8 D_80120A94[24] IN_RODATA = { 255, 255, 192, 58, 0,  16, 0, 0, 227, 0, 0, 0,
                                9,   0,   0,   0,  45, 0,  0, 0, 1,   0, 0, 0 };

u8 D_80120AAC[24] IN_RODATA = { 255, 255, 192, 58, 0,  32, 0, 0, 199, 1, 0, 0,
                                9,   0,   0,   0,  75, 0,  0, 0, 2,   0, 0, 0 };

Vec3 D_80120AC4 IN_RODATA = { 0, 0, 0x00020000 };

SVECTOR D_80120AD0[1] IN_RODATA = { { -512, -166, 6656, 0 } };

s32 D_80120AD8 IN_RODATA = 0;

U6Obj_8012690C *D_80126A6C = 0;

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

static __inline__ void setLockKind(Lock *lock, s32 kind)
{
    lock->unk38 = kind;
}

static __inline__ void initLock(U6Boss *obj, Lock *lock, Vec3 *pos, s32 size, s32 kind)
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
    lock->owner = obj;
    lock->unk28 = 0;
    lock->unk24 = 0;
    lock->unk2C = 0;
    lock->unk30 = 0;
    lock->unk38 = 1;
    lock->unk3C = 1;
}

static __inline__ void initBossGlow(U6Boss *obj, Vec3 *pos, s32 size, s32 strength)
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
    obj->glow.unk18 = 1;
}

static __inline__ void initTurretGlow(Glow *glow, Vec3 *pos, s32 size, s32 strength)
{
    glow->type = 1;
    glow->unk1 = 0;
    glow->unk2 = 0;
    glow->unk3 = 0;
    glow->strength = strength;
    glow->unk6 = 0;
    glow->unk8 = 0;
    glow->unkC = 0;
    glow->pos = pos;
    glow->size = size;
    glow->unk18 = 1;
}

static __inline__ void placeBoss(U6Boss *obj, s32 x, s32 y, s32 z)
{
    obj->matrix.t[0] = x;
    obj->matrix.t[1] = y;
    obj->matrix.t[2] = z;
}

static __inline__ void transformPoint(Vec3 *out, void *in)
{
    gte_ldv0(in);
    gte_rtv0tr();
    gte_stlvnl(out);
}

static __inline__ void addFlagP(s32 flag, void *pos)
{
    Obj14 *p = &D_800A7DC0;

    p->target = pos;
    p->flags |= flag;
}

s32 func_80123150(void *arg0)
{
    U6Boss *obj = func_8007A198(arg0, sizeof(U6Boss), func_801236B8, func_80126218, 0);
    U6Turret *turret;
    Vec3 *vertex;
    Obj7F4 *player;
    Vec3 *pos;
    s32 i;
    s32 j;

    D_80126A6C = (void *) obj;
    player = D_8009C064;
    obj->motion.accel.x = 0;
    obj->motion.accel.y = 0;
    obj->motion.accel.z = 0;
    obj->motion.speed.x = 0;
    obj->motion.speed.y = 0;
    obj->motion.speed.z = 0;
    obj->motion.pos.x = D_80120AC4.x + player->unk34;
    obj->motion.pos.y = D_80120AC4.y + player->unk38;
    obj->motion.pos.z = D_80120AC4.z + player->unk3C;
    obj->spin.accel.x = 0;
    obj->spin.accel.y = 0;
    obj->spin.accel.z = 0;
    obj->spin.speed.x = 0;
    obj->spin.speed.y = 0;
    obj->spin.speed.z = 0;
    obj->spin.pos.x = 0;
    obj->spin.pos.y = 0;
    obj->spin.pos.z = 0;
    func_8006730C(&obj->anim, D_8009C03C);
    func_80078014(&obj->matrix, &obj->spin.pos);
    placeBoss(obj, obj->motion.pos.x, obj->motion.pos.y, obj->motion.pos.z);
    initBossGlow(obj, &obj->motion.pos, 0x600, 0);
    for (i = 0; i < 4; i++)
    {
        initLock(obj, &obj->locks[i], &obj->points[i], 0x10000, 1);
        setLockKind(&obj->locks[i], 3);
    }
    func_8003B7A8(&obj->node, &obj->motion.pos, 0x3000);
    gte_SetRotMatrix(&obj->matrix);
    gte_SetTransMatrix(&obj->matrix);
    vertex = &obj->anim.frame[4];
    transformPoint(&obj->points[0], vertex);
    vertex = &obj->anim.frame[5];
    transformPoint(&obj->points[1], vertex);
    vertex = &obj->anim.frame[6];
    transformPoint(&obj->points[2], vertex);
    vertex = &obj->anim.frame[7];
    transformPoint(&obj->points[3], vertex);
    obj->health = 0x2710;
    obj->isVisible = 1;
    obj->mode = 0;
    obj->step = 0;
    obj->timer = 0;
    obj->salvo = 0;
    obj->turret.owner = obj;
    obj->turret.pos = &obj->motion.pos;
    obj->turret.angle = &obj->spin.pos;
    obj->turret.spin.accel.x = 0;
    obj->turret.spin.accel.y = 0;
    obj->turret.spin.accel.z = 0;
    obj->turret.spin.speed.x = 0;
    obj->turret.spin.speed.y = 0;
    obj->turret.spin.speed.z = 0;
    obj->turret.spin.pos.x = obj->spin.pos.x;
    obj->turret.spin.pos.y = obj->spin.pos.y;
    obj->turret.spin.pos.z = obj->spin.pos.z;
    func_80078014(&obj->turret.matrix, &obj->turret.spin.pos);
    turret = &obj->turret;
    pos = turret->pos;
    obj->turret.matrix.t[0] = pos->x;
    obj->turret.matrix.t[1] = pos->y;
    obj->turret.matrix.t[2] = pos->z;
    placeLocks(turret->points, turret->locks, D_801209B4, D_80120A14, 12, 10, &turret->matrix);
    for (j = 0; j < 2; j++)
    {
        initTurretGlow(&turret->glows[j], &turret->points[j], D_801209AC[j], 1);
    }
    for (j = 0; j < 10; j++)
    {
        initLock(obj, &turret->locks[j], &turret->points[j], 0x10000, 1);
    }
    turret->visible = 1;
    addFlagP(1, &obj->motion.pos);
    addFlagP(2, &obj->motion.pos);
    func_80049080((s32) obj, obj->health, 0);
    playSoundB(4, 4);
    func_801226B8();
    countSpawn();
}

#ifdef NON_MATCHING
/* Equivalent, but not matching: one load is scheduled the other way around */
static __inline__ void setGauge(s32 v)
{
    Obj24_2 *g = D_8009C054;

    if (g != NULL)
    {
        if (g->unk0 < v)
        {
            if (g->unk8 == 0)
            {
                g->unk8 = 1;
                g->unkC = 0;
                g->unk10 = 0;
                g->unk14 = g->unk0 << 0xC;
            }
        }
        else if (g->unk8 == 1)
        {
            g->unk8 = 0;
            g->unkC = 0;
            g->unk10 = 0;
            g->unk14 = g->unk0 << 0xC;
        }
        g->unk0 = v;
        if (g->unk18 <= 0)
        {
            g->unk18 = 7;
        }
    }
}

static __inline__ void unlock(Lock *lock)
{
    Obj20 *list = &D_800A7EF8;
    s32 left = lock->unk24 - lock->unk30;

    lock->unk1 = 0;
    ((Obj18 *) list->unk4)->unk14 -= left;
    lock->unk28 = 0;
    lock->unk24 = 0;
    lock->unk2C = 0;
    lock->unk30 = 0;
    lock->unk2 |= 2;
}

static __inline__ void linkLock(Lock *lock)
{
    Obj20 *list = &D_800A7EF8;

    lock->unk1 = 0;
    if (!(lock->unk2 & 2))
    {
        lock->unkC = list->unk1C;
        list->unk1C = (s32) lock;
        if (lock->unk24 > 0 && lock->unk30 <= 0)
        {
            if (--lock->unk28 < 0)
            {
                ((Obj18 *) list->unk4)->unk14 -= lock->unk24;
                lock->unk24 = 0;
                lock->unk2C = 0;
            }
        }
        if (lock->unk2C > 0)
        {
            lock->unk2C--;
        }
    }
}

static __inline__ void linkGlow(Glow *glow)
{
    Obj20 *list = &D_800A7EF8;

    glow->unk1 = 0;
    if (!(glow->unk2 & 2))
    {
        glow->unkC = list->unkC;
        list->unkC = (s32) glow;
    }
}

static __inline__ s32 randomJolt(void)
{
    return (s32) (nextRandom() >> 0x10) * 0x195 - 0xCA4587;
}

static __inline__ void linkBossGlow(U6Boss *obj)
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

static __inline__ void placeTurret(U6Turret *turret, Vec3 *pos)
{
    turret->matrix.t[0] = pos->x;
    turret->matrix.t[1] = pos->y;
    turret->matrix.t[2] = pos->z;
}

static __inline__ void getTurretTurn(Vec3 *turn, U6Turret *turret, Vec3 *angle, s32 factor)
{
    turn->x = angle->x - turret->spin.pos.x;
    turn->y = angle->y - turret->spin.pos.y;
    turn->z = angle->z - turret->spin.pos.z;
    turn->x = scaleFixed(turn->x, factor);
    turn->y = scaleFixed(turn->y, factor);
    turn->z = scaleFixed(turn->z, factor);
}

static __inline__ void updateTurret(U6Boss *obj)
{
    U6Turret *turret = &obj->turret;
    Vec3 kick;
    Vec3 turn;
    s32 damage;
    s32 i;

    if (obj->turret.visible)
    {
        damage = 0;
        i = 0;
        switch (obj->turret.glows[i].unk1)
        {
        case 1:
            break;
        case 2:
            func_800735E0(turret->owner, &turret->points[0], D_80017058);
            playSoundCycleB(&turret->points[0], 1, 4);
            damage += (turret->glows + i)->unk6;
            break;
        }
        for (i = 0; i < 10; i++)
        {
            switch (turret->locks[i].unk1)
            {
            case 7:
            case 8:
                playSoundCycleB(&turret->points[i + 2], 2, 3);
                func_80064F04(turret->owner, &turret->points[i + 2], D_8001567C, 0x1A);
                damage += turret->locks[i].damage;
                kick.x = randomJolt();
                kick.y = randomJolt();
                kick.z = randomJolt();
                turret->spin.accel.x += kick.x;
                turret->spin.accel.y += kick.y;
                turret->spin.accel.z += kick.z;
                func_8005C0A4(turret->owner, &turret->points[i + 2], D_80120998);
                break;
            }
        }
        if (damage > 0)
        {
            func_8012690C(damage);
        }
    }
    getTurretTurn(&turn, turret, turret->angle, 0x51);
    turret->spin.accel.x += turn.x;
    turret->spin.accel.y += turn.y;
    turret->spin.accel.z += turn.z;
    turret->spin.speed.x += turret->spin.accel.x;
    turret->spin.speed.y += turret->spin.accel.y;
    turret->spin.speed.z += turret->spin.accel.z;
    kick.x = scaleFixed(turret->spin.speed.x, 0x333);
    kick.y = scaleFixed(turret->spin.speed.y, 0x333);
    kick.z = scaleFixed(turret->spin.speed.z, 0x333);
    turret->spin.speed.x -= kick.x;
    turret->spin.speed.y -= kick.y;
    turret->spin.speed.z -= kick.z;
    turret->spin.pos.x += turret->spin.speed.x;
    turret->spin.pos.y += turret->spin.speed.y;
    turret->spin.pos.z += turret->spin.speed.z;
    turret->spin.accel.x = 0;
    turret->spin.accel.y = 0;
    turret->spin.accel.z = 0;
    func_80078014(&turret->matrix, &turret->spin.pos);
    placeTurret(turret, turret->pos);
    placeLocks(turret->points, turret->locks, D_801209B4, D_80120A14, 12, 10, &turret->matrix);
    if (turret->visible)
    {
        for (i = 0; i < 2; i++)
        {
            linkGlow(&turret->glows[i]);
        }
        for (i = 0; i < 10; i++)
        {
            linkLock(&turret->locks[i]);
        }
    }
}

static __inline__ void hideTurret(U6Turret *turret)
{
    s32 i;

    for (i = 0; i < 10; i++)
    {
        unlock(&turret->locks[i]);
    }
    turret->visible = 0;
}

void func_801236B8(U6Boss *obj)
{
    Vec3 kick;
    Vec3 *vertex;
    s32 i;

    if (obj->health > 0)
    {
        switch (obj->glow.unk1)
        {
        case 1:
            break;
        case 2:
            func_800735E0(obj, &obj->motion.pos, D_80017058);
            playSoundCycleB(&obj->motion.pos, 1, 4);
            obj->health -= obj->glow.unk6;
            setGauge(obj->health);
            break;
        }
        for (i = 0; i < 4; i++)
        {
            switch (obj->locks[i].unk1)
            {
            case 7:
            case 8:
                playSoundCycleB(obj->locks[i].pos, 2, 3);
                func_80064F04(obj, obj->locks[i].pos, D_8001567C, 0x1A);
                obj->health -= obj->locks[i].damage;
                setGauge(obj->health);
                kick.x = randomJolt();
                kick.y = randomJolt();
                kick.z = randomJolt();
                obj->spin.accel.x += kick.x;
                obj->spin.accel.y += kick.y;
                obj->spin.accel.z += kick.z;
                func_8005C0A4(obj, obj->locks[i].pos, D_80120998);
                break;
            }
        }
    }
    if (obj->mode != 3 && obj->health <= 0)
    {
        obj->mode = 3;
        obj->step = 0;
        if (D_8009C054 != NULL)
        {
            D_8009C054->unk20 = 2;
            D_8009C054->unk0 = 0;
        }
        countKill();
        D_8009C048.unk0 += 0xEA60;
        for (i = 0; i < 4; i++)
        {
            unlock(&obj->locks[i]);
        }
        hideTurret(&obj->turret);
    }
    switch (obj->mode)
    {
    case 0:
        func_80124510((U6Hunter *) obj);
        break;
    case 1:
        func_80124AF4((U6Hunter *) obj);
        break;
    case 2:
        func_80125134(obj);
        break;
    case 3:
        func_80125908(obj);
        if (TASK(obj)->update == 0)
        {
            return;
        }
        break;
    }
    func_80078014(&obj->matrix, &obj->spin.pos);
    placeBoss(obj, obj->motion.pos.x, obj->motion.pos.y, obj->motion.pos.z);
    gte_SetRotMatrix(&obj->matrix);
    gte_SetTransMatrix(&obj->matrix);
    vertex = &obj->anim.frame[4];
    transformPoint(&obj->points[0], vertex);
    vertex = &obj->anim.frame[5];
    transformPoint(&obj->points[1], vertex);
    vertex = &obj->anim.frame[6];
    transformPoint(&obj->points[2], vertex);
    vertex = &obj->anim.frame[7];
    transformPoint(&obj->points[3], vertex);
    if (obj->health > 0)
    {
        linkBossGlow(obj);
        for (i = 0; i < 4; i++)
        {
            linkLock(&obj->locks[i]);
        }
    }
    updateTurret(obj);
}
#else
INCLUDE_ASM("asm/u6/nonmatchings/gunner", func_801236B8);
#endif

static __inline__ s32 isHunterNear(U6Hunter *obj, s32 range)
{
    s32 d;

    d = obj->motion.pos.x - D_8009C064->unk34;
    if (abs(d) > range)
    {
        return 0;
    }
    d = obj->motion.pos.y - D_8009C064->unk38;
    if (abs(d) > range)
    {
        return 0;
    }
    d = obj->motion.pos.z - D_8009C064->unk3C;
    return abs(d) <= range;
}

static __inline__ void stepAnim(ModelAnim *anim)
{
    anim->frame += anim->model->stride;
    if (anim->frame >= anim->end)
    {
        anim->frame = anim->start;
    }
}

void func_80124510(U6Hunter *obj)
{
    Vec3 angle;
    Vec3 dir;

    switch (obj->step)
    {
    case 0:
        func_80067358(obj, D_8009C03C + 0x1938, 0x32);
        obj->timer = 0x78;
        obj->step++;
    case 1:
        obj->timer--;
        if (isHunterNear(obj, 0x6000) && obj->timer < 0)
        {
            obj->mode = 2;
            obj->step = 0;
        }
        break;
    }
    func_80078A9C(&angle, &obj->motion.pos, &D_8009C064->unk34);
    obj->spin.accel.x += getTurn(angle.x, obj->spin.pos.x, 0x28);
    obj->spin.accel.y += getTurn(angle.y, obj->spin.pos.y, 0x28);
    obj->spin.accel.z = -obj->spin.accel.y >> 2;
    func_8007897C(&dir, 0x471C7, obj->spin.pos.x, obj->spin.pos.y);
    obj->motion.accel.x += dir.x;
    obj->motion.accel.y += dir.y;
    obj->motion.accel.z += dir.z;
    if (isHunterNear(obj, 0x4000))
    {
        obj->mode = 1;
        obj->step = 0;
    }
    stepAnim(&obj->anim);
    obj->spin.accel.x += getTurn(0, obj->spin.pos.x, 4);
    obj->spin.accel.z += getTurn(0, obj->spin.pos.z, 4);
    updateMotion(&obj->motion, 0xA3);
    updateSpin(&obj->spin, 0x199);
}

void func_80124AF4(U6Hunter *obj)
{
    Vec3 dir;
    Vec3 angle;

    switch (obj->step)
    {
    case 0:
        func_80067358(obj, D_8009C03C + 0x1938, 0x32);
        obj->step++;
        obj->timer = ((s32) ((nextRandom() >> 0x10) * 0xF) >> 0xE) + 0x3C;
    case 1:
        if (--obj->timer < 0)
        {
            obj->mode = 2;
            obj->step = 0;
        }
        break;
    }
    if (func_801226B8() < 0x10 && ((nextRandom() >> 0x10) & 3) == 0)
    {
        func_80120E3C(obj, &obj->motion.pos, &obj->spin.pos);
    }
    stepAnim(&obj->anim);
    func_8007897C(&dir, 0x1C71C, obj->spin.pos.x, obj->spin.pos.y);
    obj->motion.accel.x += dir.x;
    obj->motion.accel.y += dir.y;
    obj->motion.accel.z += dir.z;
    func_80078A9C(&angle, &obj->motion.pos, &D_8009C064->unk34);
    obj->spin.accel.x += getTurn(angle.x, obj->spin.pos.x, 4);
    obj->spin.accel.y += getTurn(angle.y, obj->spin.pos.y, 4);
    obj->spin.accel.z = -obj->spin.accel.y >> 2;
    if (!isHunterNear(obj, 0x10000))
    {
        Vec3 pull;

        pull.x = D_8009C064->unk34 - obj->motion.pos.x;
        pull.y = D_8009C064->unk38 - obj->motion.pos.y;
        pull.z = D_8009C064->unk3C - obj->motion.pos.z;
        pull.x *= 4;
        pull.y *= 4;
        pull.z *= 4;
        obj->motion.accel.x += pull.x;
        obj->motion.accel.y += pull.y;
        obj->motion.accel.z += pull.z;
    }
    obj->spin.accel.z += getTurn(0, obj->spin.pos.z, 4);
    updateMotion(&obj->motion, 0xA3);
    updateSpin(&obj->spin, 0x199);
}

static __inline__ s32 isBossNear(U6Boss *obj, s32 range)
{
    s32 d;

    d = obj->motion.pos.x - D_8009C064->unk34;
    if (abs(d) > range)
    {
        return 0;
    }
    d = obj->motion.pos.y - D_8009C064->unk38;
    if (abs(d) > range)
    {
        return 0;
    }
    d = obj->motion.pos.z - D_8009C064->unk3C;
    return abs(d) <= range;
}

static __inline__ void rewindAnim(ModelAnim *anim)
{
    if (anim->frame > anim->start)
    {
        anim->frame -= anim->model->stride;
    }
}

/* advances the animation and holds its last frame */
static __inline__ void holdAnim(ModelAnim *anim)
{
    s32 size = anim->model->stride;

    if (anim->frame < anim->end - size)
    {
        anim->frame += size;
    }
}

/* the angle from a moving object to the player */
static __inline__ void getAim(Vec3 *angle, Motion *motion)
{
    func_80078A9C(angle, &motion->pos, &D_8009C064->unk34);
}

void func_80125134(U6Boss *obj)
{
    Vec3 muzzle;

    switch (obj->step)
    {
    case 0:
        obj->step = 1;
        func_80067358(obj, D_8009C03C + 0x7D1C, 0x46);
        obj->anim.frame = obj->anim.end - obj->anim.model->stride;
        obj->timer = 0x46;
        obj->salvo = 0;
        obj->node.isActive = 1;
        /* fallthrough */
    case 1:
        rewindAnim(&obj->anim);
        if (--obj->timer < 0)
        {
            obj->step++;
            obj->timer = ((s32) ((nextRandom() >> 0x10) * 0xF0) >> 0x10) + 0x78;
        }
        break;
    case 2:
        if (--obj->salvo <= 0)
        {
            applyMatrix(&muzzle, D_80120AD0, &obj->matrix);
            func_80122960(obj, &muzzle, &obj->spin.pos);
            func_800539C8((s32) obj, &muzzle, D_80016FD0, (s32) &obj->spin.pos);
            playSoundAt(&muzzle, 0, 0);
            obj->salvo = ((s32) ((nextRandom() >> 0x10) * 0xF) >> 0x10) + 0xF;
        }
        if (--obj->timer < 0)
        {
            obj->step++;
            obj->timer = 0x46;
        }
        break;
    case 3:
        holdAnim(&obj->anim);
        if (--obj->timer < 0)
        {
            obj->mode = 1;
            obj->step = 0;
            func_8003B880(&obj->node);
        }
        break;
    }
    if (!isBossNear(obj, 0x10000))
    {
        Vec3 pull;

        pull.x = D_8009C064->unk34 - obj->motion.pos.x;
        pull.y = D_8009C064->unk38 - obj->motion.pos.y;
        pull.z = D_8009C064->unk3C - obj->motion.pos.z;
        pull.x *= 4;
        pull.y *= 4;
        pull.z *= 4;
        obj->motion.accel.x += pull.x;
        obj->motion.accel.y += pull.y;
        obj->motion.accel.z += pull.z;
    }
    {
        Vec3 angle;

        getAim(&angle, &obj->motion);
        obj->spin.accel.x += getTurn(angle.x, obj->spin.pos.x, 0x28);
        obj->spin.accel.y += getTurn(angle.y, obj->spin.pos.y, 0x28);
        obj->spin.accel.z = -obj->spin.accel.y >> 2;
        obj->spin.accel.z += getTurn(0, obj->spin.pos.z, 4);
    }
    updateMotion(&obj->motion, 0xA3);
    updateSpin(&obj->spin, 0x199);
}

static __inline__ s16 playMonoB(s32 kind, s16 id)
{
    SoundState *snd = &D_800A7C20;

    if (snd->disabled != 0)
    {
        return -1;
    }
    return func_8008B910(snd->banks[0], kind, id);
}

static __inline__ void setTarget(void *pos)
{
    Obj14 *p = &D_800A7DC0;

    p->unk8 = pos;
    p->unkC = 0;
}

static __inline__ void clearFlag0(void)
{
    Flags7DC0 *p = (Flags7DC0 *) &D_800A7DC0;

    p->unk10 = 0;
    p->bit0 = 0;
}

static __inline__ void clearFlag1(void)
{
    Flags7DC0 *p = (Flags7DC0 *) &D_800A7DC0;

    p->unk10 = 0;
    p->bit1 = 0;
}

static __inline__ void flashSomewhere(U6Boss *obj)
{
    Vec3 pos;

    pos.x = (nextRandom() >> 0x14) - 0x800;
    pos.y = (nextRandom() >> 0x14) - 0x800;
    pos.z = (nextRandom() >> 0x14) - 0x800;
    pos.x += obj->motion.pos.x;
    pos.y += obj->motion.pos.y;
    pos.z += obj->motion.pos.z;
    playSoundCycleB(&obj->motion.pos, 2, 3);
    func_8005E340(obj, &pos, D_80120A7C);
    func_800733D0(obj, &pos, D_80016FD0);
}

static __inline__ void explodeSomewhere(U6Boss *obj)
{
    Vec3 pos;

    pos.x = (nextRandom() >> 0x14) - 0x800;
    pos.y = (nextRandom() >> 0x14) - 0x800;
    pos.z = (nextRandom() >> 0x14) - 0x800;
    pos.x += obj->motion.pos.x;
    pos.y += obj->motion.pos.y;
    pos.z += obj->motion.pos.z;
    playSoundCycleB(&pos, 2, 3);
    func_8005E340(obj, &pos, D_80120A94);
    func_8005C0A4(obj, &pos, D_80120998);
}

void func_80125908(U6Boss *obj)
{
    s32 roll;

    switch (obj->step)
    {
    case 0:
        obj->timer = 0x5A;
        obj->step++;
    case 1:
        if (--obj->timer < 0)
        {
            obj->timer = 0x3C;
            obj->salvo = 0;
            obj->step++;
            setTarget(&obj->motion.pos);
        }
        break;
    case 2:
        if (((nextRandom() >> 0x10) & 0x1F) == 0)
        {
            flashSomewhere(obj);
        }
        if (((nextRandom() >> 0x10) & 3) == 0)
        {
            func_800530A8(obj, D_80120A64, &obj->motion.pos, &obj->spin.pos);
            playMonoB(3, 5 - obj->salvo);
            if (++obj->salvo >= 6)
            {
                obj->salvo = 5;
            }
            roll = (nextRandom() >> 0x10) * 0x195 - 0xCA4587;
            obj->spin.accel.z += roll;
        }
        if (--obj->timer < 0)
        {
            obj->timer = 0x3C;
            obj->step++;
        }
        break;
    case 3:
        if (((nextRandom() >> 0x10) & 7) == 0)
        {
            explodeSomewhere(obj);
        }
        if (--obj->timer < 0)
        {
            playMonoB(2, 6);
            func_8005E340(obj, &obj->motion.pos, D_80120AAC);
            func_800733D0(obj, &obj->motion.pos, D_80016FD0);
            obj->timer = 0x3C;
            obj->isVisible = 0;
            obj->step++;
        }
        break;
    case 4:
        if (--obj->timer < 0)
        {
            clearFlag0();
            clearFlag1();
            func_8003B7D8(&obj->node);
            setTarget(NULL);
            TASK(obj)->update = 0;
            return;
        }
        break;
    }
    obj->spin.accel.x += getTurn(0, obj->spin.pos.x, 2);
    obj->spin.accel.z += getTurn(0, obj->spin.pos.z, 0x14);
    updateMotion(&obj->motion, 0x199);
    updateSpin(&obj->spin, 0xCC);
}

void func_80126218(U6Body_80126218 *arg0)
{
    s32 i;
    s32 j;
    Vec3 *target;
    U6Body_80126218_Part *part;

    if (arg0->unk1D8 != 0)
    {
        pushTranslateFar(&arg0->pos);
        if (!isOutOfView(0x2000))
        {
            func_80077CE0(D_8009C010, arg0->unk58);
            func_80066718(arg0);
        }
        popMatrix();
        for (i = 0; i < 4; i++)
        {
            drawShadow(&arg0->shadows[i]);
        }
        part = &arg0->part;
        target = part->unk4;
        pushTranslateFar(target);
        if (!isOutOfView(0x1000))
        {
            func_80077CE0(D_8009C010, part->unk30);
            func_80068FEC(D_8009C03C + 0x72A0);
        }
        popMatrix();
        for (j = 0; j < 0xA; j++)
        {
            drawShadow(&part->shadows[j]);
        }
    }
}

void func_8012690C(s32 arg0)
{
    Obj24_2 *ptr;
    U6Obj_8012690C *ptr2;

    ptr2 = D_80126A6C;
    ptr2->unk1D4 = (s32) (ptr2->unk1D4 - arg0);
    if (D_8009C054 != NULL)
    {
        ptr = D_8009C054;
        if (ptr->unk8 == 1)
        {
            ptr->unkC = 0;
            ptr->unk10 = 0;
            ptr->unk8 = 0;
            ptr->unk14 = (s32) (ptr->unk0 << 0xC);
        }
        ptr->unk0 = (s32) (ptr->unk0 - arg0);
        if (ptr->unk18 <= 0)
        {
            ptr->unk18 = 7;
        }
    }
}
