#include "common.h"
#include "flyer.h"
#include "bullet2.h"
#include "helpers.h"
#include "debug.h"
#include "debug_matrix.h"

SVec4 D_80122E00 IN_RODATA = { 0, -640, -320, 0 };

SVec4 D_80122E08 IN_RODATA = { 0, -1152, -576, 0 };

s32 D_80122E10[2] IN_RODATA = { 0x3A000000, 0x3A000080 };

static __inline__ s32 randomBelow(s32 n)
{
    return (s32) ((nextRandom() >> 0x10) * n) >> 0x10;
}

static __inline__ void placeScaled(Matrix *m, s32 scale, S8Turret *obj)
{
    ((s32 *) m)[0] = scale;
    ((s32 *) m)[1] = 0;
    ((s32 *) m)[2] = scale;
    ((s32 *) m)[3] = 0;
    ((s32 *) m)[4] = scale;
    m->t[0] = obj->motion.pos.x;
    m->t[1] = obj->motion.pos.y;
    m->t[2] = obj->motion.pos.z;
}

static __inline__ void initTurretGlow(S8Turret *obj, Vec3 *pos, s32 size, s32 strength)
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

static __inline__ void initTurretLock(S8Turret *obj, Vec3 *pos, s32 size, s32 kind, void *owner)
{
    obj->lock.type = 4;
    obj->lock.unk1 = 0;
    obj->lock.unk2 = 0;
    obj->lock.unk3 = 0;
    obj->lock.unkC = 0;
    obj->lock.pos = pos;
    obj->lock.size = size;
    obj->lock.unk18 = -0x424;
    obj->lock.unk1C = kind;
    obj->lock.owner = owner;
    obj->lock.unk28 = 0;
    obj->lock.unk24 = 0;
    obj->lock.unk2C = 0;
    obj->lock.unk30 = 0;
    obj->lock.unk38 = 1;
    obj->lock.unk3C = 1;
}

S8Turret *func_801336EC(void *arg0, Vec3 *pos, void *owner)
{
    s32 scale;
    S8Turret *obj = func_8007A198(arg0, sizeof(S8Turret), func_80133AA4, func_80135450, func_801359BC);

    func_8006730C(&obj->anim, D_8009C03C);
    obj->anim.frame = obj->anim.start + obj->anim.model->stride * randomBelow(obj->anim.model->frames);
    initTurretGlow(obj, &obj->motion.pos, 0x800, 0);
    initTurretLock(obj, &obj->motion.pos, 0x7000, 2, obj);
    obj->lock.unk38 = 2;
    obj->spin.accel.x = 0;
    obj->spin.accel.y = 0;
    obj->spin.accel.z = 0;
    obj->spin.speed.x = 0;
    obj->spin.speed.y = 0;
    obj->spin.speed.z = 0;
    obj->spin.pos.x = 0;
    obj->spin.pos.y = 0;
    obj->spin.pos.z = 0;
    func_8005C090(&obj->beam, 0x3A000000, 0x3A000080);
    obj->delay = 0xA;
    obj->health = 0x64;
    obj->owner = owner;
    if (owner != NULL)
    {
        obj->mode = 0;
        obj->unk110 = 0;
        obj->unk114 = 0;
        func_80067358(obj, (s32) (D_8009C03C + 0x174B8), 0x10);
    }
    else
    {
        obj->mode = 2;
        obj->unk110 = 0;
        obj->unk114 = 0;
        obj->motion.accel.x = 0;
        obj->motion.accel.y = 0;
        obj->motion.accel.z = 0;
        obj->motion.speed.x = 0;
        obj->motion.speed.y = 0;
        obj->motion.speed.z = 0;
        obj->motion.pos.x = pos->x;
        obj->motion.pos.y = pos->y;
        obj->motion.pos.z = pos->z;
        obj->motion.pos.x += D_8009C064->pos.x;
        obj->motion.pos.y = 0x800;
        obj->motion.pos.z += D_8009C064->pos.z;
        func_8003B7A8(obj->node, &obj->motion.pos, 0x1000);
    }
    scale = 0x1000;
    placeScaled(WORK_MATRIX, scale, obj);
    func_80078014(PSX_SPAD(0x1F800320), &obj->spin.pos);
    func_80077CE0(WORK_MATRIX, PSX_SPAD(0x1F800320));
    applyMatrix(&obj->beamStart, &D_80122E00, WORK_MATRIX);
    applyCurrent(&obj->beamEnd, &D_80122E08);
    obj->beamPhase = 0;
    countSpawn();
    return obj;
}

static __inline__ void unlockTurret(S8Turret *obj)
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

static __inline__ void linkTurretGlow(S8Turret *obj)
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

static __inline__ void linkTurretLock(S8Turret *obj)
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

static __inline__ void addTurretBonus(Lock *lock)
{
    s32 *score = (s32 *) &D_8009C048;
    s32 hp = lock->unk30;

    score[1] = 1;
    D_8009C048.unk0 += hp * 0x280;
}

static __inline__ s32 randomTwist(void)
{
    return (s32) (nextRandom() >> 0x10) * 0xFCD - 0x7E6B74F;
}

static __inline__ s32 randomSway(void)
{
    return (s32) (nextRandom() >> 0x10) * 0x195 - 0xCA4587;
}

static __inline__ void moveBeam(S8Turret *obj, s32 factor)
{
    Vec3 drag;

    obj->beam.aim.speed.x += obj->beam.aim.accel.x;
    obj->beam.aim.speed.y += obj->beam.aim.accel.y;
    obj->beam.aim.speed.z += obj->beam.aim.accel.z;
    drag.x = scaleFixed(obj->beam.aim.speed.x, factor);
    drag.y = scaleFixed(obj->beam.aim.speed.y, factor);
    drag.z = scaleFixed(obj->beam.aim.speed.z, factor);
    obj->beam.aim.speed.x -= drag.x;
    obj->beam.aim.speed.y -= drag.y;
    obj->beam.aim.speed.z -= drag.z;
    obj->beam.aim.pos.x += obj->beam.aim.speed.x;
    obj->beam.aim.pos.y += obj->beam.aim.speed.y;
    obj->beam.aim.pos.z += obj->beam.aim.speed.z;
    obj->beam.aim.accel.x = 0;
    obj->beam.aim.accel.y = 0;
    obj->beam.aim.accel.z = 0;
}

void func_80133AA4(S8Turret *obj)
{
    Vec3 *angle;

    switch (obj->mode)
    {
    case 0:
        func_801359B0((S8Obj_801359B0 *) obj);
        break;
    case 1:
        func_80134138((S8Lander *) obj);
        break;
    case 2:
        func_801347C0((S8Walker *) obj);
        break;
    case 3:
        func_80134D44((S8Walker *) obj);
        break;
    }
    if (TASK(obj)->update == 0)
    {
        return;
    }
    if (obj->glow.unk1 == 2)
    {
        func_800735E0(obj, &obj->motion.pos, D_80017058);
        playSoundCycleB(&obj->motion.pos, 1, 4);
        obj->health -= obj->glow.unk6;
        if (obj->health <= 0)
        {
            Lock *bonus = &obj->lock;

            if (obj->lock.unk30 > 0)
            {
                addTurretBonus(bonus);
            }
        }
    }
    switch ((u8) obj->lock.unk1)
    {
    case 7:
    case 8:
        obj->spin.accel.y += randomTwist();
        playSoundCycleB(&obj->motion.pos, 2, 3);
        func_80064F04(obj, &obj->motion.pos, D_8001567C, 0x1A);
        obj->health -= obj->lock.damage;
        break;
    }
    if (obj->health <= 0)
    {
        func_80064F04(obj, &obj->motion.pos, D_80015A24, 0x34);
        func_8005ECA4((s32) obj, obj, &obj->motion.pos, &obj->spin.pos, 0x3C);
        unlockTurret(obj);
        countKill();
        D_8009C048.unk0 += 0x320;
        killTask(obj);
        return;
    }
    angle = &obj->spin.pos;
    func_8007897C(&obj->beam.end, 0x400, obj->spin.pos.x, obj->spin.pos.y);
    obj->beam.end.x += obj->motion.pos.x;
    obj->beam.end.y += obj->motion.pos.y;
    obj->beam.end.z += obj->motion.pos.z;
    obj->beam.aim.accel.x += getTurn(0, obj->beam.aim.pos.x, 0x28);
    obj->beam.aim.accel.y += getTurn(angle->y, obj->beam.aim.pos.y, 0x28);
    obj->beam.aim.accel.x += randomSway();
    obj->beam.aim.accel.y += randomSway();
    moveBeam(obj, 0x28);
    if (obj->delay > 0)
    {
        obj->delay--;
    }
    if (obj->mode != 0)
    {
        linkTurretGlow(obj);
        linkTurretLock(obj);
    }
}

static __inline__ void playLanderAnim(S8Lander *obj)
{
    if (obj->anim.frame < obj->anim.end - obj->anim.model->stride)
    {
        obj->anim.frame += obj->anim.model->stride;
    }
}

static __inline__ void transformVec(Vec3 *out, SVec4 *in)
{
    gte_ldv0(in);
    gte_rtv0tr();
    gte_stlvnl(out);
}

static __inline__ void placeLander(Matrix *m, s32 scale, S8Lander *obj)
{
    ((s32 *) m)[0] = scale;
    ((s32 *) m)[1] = 0;
    ((s32 *) m)[2] = scale;
    ((s32 *) m)[3] = 0;
    ((s32 *) m)[4] = scale;
    m->t[0] = obj->motion.pos.x;
    m->t[1] = obj->motion.pos.y;
    m->t[2] = obj->motion.pos.z;
}

void func_80134138(S8Lander *obj)
{
    s32 scale;
    Vec3 *muzzle;
    Vec3 *pos;

    switch (obj->step)
    {
    case 0:
        obj->motion.accel.x = 0;
        obj->motion.accel.y = 0;
        obj->motion.accel.z = 0;
        obj->motion.speed.x = 0;
        obj->motion.speed.y = 0;
        obj->motion.speed.z = 0;
        obj->step++;
    case 1:
        pos = &obj->motion.pos;
        if (obj->motion.pos.y > 0x800)
        {
            obj->motion.accel.y -= 0x2D82;
            playLanderAnim(obj);
        }
        else
        {
            func_80067358(obj, D_8009C03C + 0x17B78, 0x2D);
            playSoundAt(pos, 0, 6);
            obj->motion.pos.y = 0x800;
            obj->motion.speed.y = 0;
            obj->timer = 0x2B;
            obj->step++;
        }
        break;
    case 2:
        playLanderAnim(obj);
        if (--obj->timer < 0)
        {
            func_80067358(obj, D_8009C03C + 0x1B8C, 0x2C);
            playSoundAt(&obj->motion.pos, 0, 1);
            obj->mode = 2;
            obj->step = 0;
        }
        break;
    }
    obj->spin.accel.z += getTurn(0, obj->spin.pos.z, 0x14);
    updateMotion(&obj->motion, 0x14);
    updateSpin(&obj->spin, 0x333);
    obj->unk108 = 0xA;
    muzzle = &obj->muzzles[0];
    scale = 0x1000;
    placeLander(WORK_MATRIX, scale, obj);
    func_80078014(WORK_ROTATION, &obj->spin.pos);
    func_80077CE0(WORK_MATRIX, WORK_ROTATION);
    applyMatrix(muzzle, &D_80122E00, WORK_MATRIX);
    transformVec(&obj->muzzles[1], &D_80122E08);
    obj->angle += 0x55555555;
}

static __inline__ s32 isWalkerNear(S8Walker *obj, s32 range)
{
    s32 d;

    d = obj->motion.pos.x - D_8009C064->pos.x;
    if (abs(d) > range)
    {
        return 0;
    }
    d = obj->motion.pos.y - D_8009C064->pos.y;
    if (abs(d) > range)
    {
        return 0;
    }
    d = obj->motion.pos.z - D_8009C064->pos.z;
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

void func_801347C0(S8Walker *obj)
{
    Vec3 dir;

    obj->timer--;
    switch (obj->step)
    {
    case 0:
        obj->awake = 1;
        obj->timer = ((s32) ((nextRandom() >> 0x10) * 0xF) >> 0xF) + 0x3C;
        obj->step++;
        obj->sway.accel.x = 0;
        obj->sway.accel.y = 0;
        obj->sway.accel.z = 0;
        obj->sway.speed.x = 0;
        obj->sway.speed.y = 0;
        obj->sway.speed.z = 0;
        obj->sway.pos.x = obj->spin.pos.x;
        obj->sway.pos.y = obj->spin.pos.y;
        obj->sway.pos.z = obj->spin.pos.z;
    case 1:
        obj->spin.accel.y += getTurn(
            func_8007A858(D_8009C064->pos.x - obj->motion.pos.x, D_8009C064->pos.z - obj->motion.pos.z),
            obj->spin.pos.y, 0x20);
        if (obj->timer < 0)
        {
            obj->mode = 3;
            obj->step = 0;
        }
        break;
    }
    func_8007897C(&dir, 0x71C7, obj->spin.pos.x, obj->spin.pos.y);
    obj->motion.accel.x += dir.x;
    obj->motion.accel.y += dir.y;
    obj->motion.accel.z += dir.z;
    if (!isWalkerNear(obj, 0x10000))
    {
        func_8003B7D8(&obj->node);
        TASK(obj)->update = 0;
        return;
    }
    stepAnim(&obj->anim);
    obj->spin.accel.z += getTurn(0, obj->spin.pos.z, 0x14);
    updateMotion(&obj->motion, 0xCC);
    updateSpin(&obj->spin, 0x333);
    obj->motion.pos.y -= obj->motion.speed.y >> 12;
    obj->motion.speed.y = 0;
}

void func_80134D44(S8Walker *obj)
{
    Vec3 angle;
    Vec3 dir;

    func_80078A9C(&angle, &obj->motion.pos, &D_8009C064->pos);
    obj->spin.accel.y += getTurn(angle.y, obj->spin.pos.y, 0x20);
    obj->timer--;
    switch (obj->step)
    {
    case 0:
        obj->timer = ((s32) ((nextRandom() >> 0x10) * 0xF) >> 0xF) + 0x3C;
        obj->step++;
        /* fallthrough */
    case 1:
        if (((nextRandom() >> 0x10) & 0x1F) == 0)
        {
            angle.y = obj->spin.pos.y;
            if (D_800A7C34 != 0)
            {
                func_8007897C(&dir, 0x355555, angle.x, angle.y);
            }
            else
            {
                func_8007897C(&dir, 0x1AAAAA, angle.x, angle.y);
            }
            func_80136874(obj, &obj->motion.pos, &dir);
            playSoundAt(&obj->motion.pos, 0, 2);
            playSoundAtB(&obj->motion.pos, 2, 0);
            obj->unk108 = 6;
        }
        if (obj->timer < 0)
        {
            obj->mode = 2;
            obj->step = 0;
        }
        break;
    }
    func_8007897C(&dir, 0x16C1, obj->spin.pos.x, obj->spin.pos.y);
    obj->motion.accel.x += dir.x;
    obj->motion.accel.y += dir.y;
    obj->motion.accel.z += dir.z;
    if (!isWalkerNear(obj, 0x10000))
    {
        func_8003B7D8(&obj->node);
        TASK(obj)->update = 0;
        return;
    }
    stepAnim(&obj->anim);
    if (obj->anim.frame == obj->anim.start + 0x48 || obj->anim.frame == obj->anim.start + 0x10E)
    {
        playSoundAt(&obj->motion.pos, 0, 1);
    }
    obj->spin.accel.z += getTurn(0, obj->spin.pos.z, 0x14);
    updateMotion(&obj->motion, 0xCC);
    updateSpin(&obj->spin, 0x333);
    obj->motion.pos.y -= obj->motion.speed.y >> 12;
    obj->motion.speed.y = 0;
}

static __inline__ void getAim(SVec4 *out, s32 length, s32 rx, s32 ry)
{
    func_8007A030(out, length, rx, ry);
}

void func_80135450(S8Drone *obj)
{
    SVec4 dir;
    SVec4 aim;
    s32 size;
    Vec3 *start;
    SVec4 *dirp;

    pushTranslateFar(&obj->pos);
    if (!isOutOfView(0x400))
    {
        rotateMatrix(obj->rot);
        func_80066718(obj);
    }
    popMatrix();
    if (obj->mode == 1 && obj->pos.y > 0x800)
    {
        start = &obj->beamStart;
        dirp = &dir;
        *(s32 *) &dir =
            ((obj->beamEnd.y - obj->beamStart.y) << 0x10) | ((obj->beamEnd.x - obj->beamStart.x) & 0xFFFF);
        dir.z = obj->beamEnd.z - obj->beamStart.z;
        size = (getSine(obj->beamPhase) >> 6) + 0x100;
        drawFlame(start, dirp, size);
        if ((D_800A7E90.unk8 != 0) && (D_800A7D90.unk0 != 0) && (obj->shadow.unk24 > 0))
        {
            func_80065B0C(obj->shadow.model, obj->shadow.unk34);
        }
    }
    if (obj->delay <= 0)
    {
        getAim(&aim, 0x2000, obj->rx, obj->ry);
        func_8005BA3C(obj->mtx, obj->mtxPos, &aim);
    }
    if ((D_800A7E90.unk8 != 0) && (D_800A7D90.unk0 != 0) && (obj->shadow.unk24 > 0))
    {
        func_80065B0C(obj->shadow.model, obj->shadow.unk34);
    }
}

void func_801358F4(S8Obj_801358F4 *arg0)
{
    arg0->unk10C = 1;
    arg0->unk110 = 0;
    func_8003B7A8((u8 *) arg0 + 0x6C, (Vec3 *) ((u8 *) arg0 + 0x94), 0x1000);
}

void func_8013592C(s32 arg0)
{
    MainTask *t;
    void *temp_s1;

    temp_s1 = (void *) (arg0 + 0x94);
    func_80064F04((void *) arg0, temp_s1, D_80015A24, 0x34);
    func_8005ECA4(arg0, (void *) arg0, temp_s1, arg0 + 0xB8, 0x3C);
    t = &D_800A7940;
    t->unkC++;
    D_8009C048.unk0 += 0x320;
    TASK(arg0)->update = 0;
}

void func_801359B0(S8Obj_801359B0 *arg0)
{
    arg0->unk108 = 0xA;
}

static __inline__ void removeChild(S8Parent *parent, void *child)
{
    s32 i;

    for (i = 0; i < 3; i++)
    {
        if (parent->children[i] == child)
        {
            parent->children[i] = NULL;
            return;
        }
    }
}

void func_801359BC(S8Body_801359BC *arg0)
{
    if (isLinked(arg0->unk6C))
    {
        func_8003B7D8(arg0->unk6C);
    }
    removeChild(arg0->parent, arg0);
}
