#include "common.h"
#include "launcher.h"
#include "helpers.h"
#include "debug.h"
#include "debug_matrix.h"

s32 D_80120B2C[8] IN_RODATA = { 0x3A00C0FF, 0x3A00C0FF, 0x3A00C0FF, 0x3A00C0FF,
                                0x3A00C0FF, 0x3A00C0FF, 0x3A00C0FF, 0x3A00C0FF };

S8Obj_80120B4C D_80120B4C IN_RODATA = { { 44, 11, 18, 128 }, 0 };

u8 D_80120B51 IN_RODATA = 0;

u8 D_80120B52 IN_RODATA = 1;

u8 D_80120B54[24] IN_RODATA = { 255, 255, 192, 58, 0,  4, 0, 0, 85, 0, 0, 0,
                                6,   0,   0,   0,  15, 0, 0, 0, 2,  0, 0, 0 };

u8 D_80120B6C[24] IN_RODATA = { 255, 255, 192, 58, 0,  4, 0, 0, 227, 0, 0, 0,
                                9,   0,   0,   0,  30, 0, 0, 0, 2,   0, 0, 0 };

void func_80124F3C(S8BossShot *obj, Vec3 *pos, s32 owner)
{
    Trail *trail;
    s32 i;
    s32 j;

    obj->motion.accel.x = 0;
    obj->motion.accel.y = 0;
    obj->motion.accel.z = 0;
    obj->motion.speed.x = 0;
    obj->motion.speed.y = 0;
    obj->motion.speed.z = 0;
    obj->motion.pos.x = pos->x;
    obj->motion.pos.y = pos->y;
    obj->motion.pos.z = pos->z;
    obj->muzzle = pos;
    obj->trail.style = (s32 *) &D_80120B4C;
    obj->trail.count = 8;
    obj->trail.index = 0;
    obj->trail.shift = D_80120B4C.unk4;
    obj->trail.age = 0;
    trail = &obj->trail;
    obj->trail.points = func_8007A53C((8 << obj->trail.shift) * 0xC);
    i = 0;
    if (i < (obj->trail.count << obj->trail.shift))
    {
        do
        {
            Vec3 *p = (Vec3 *) (i * 0xC + (s32) trail->points);
            p->x = pos->x;
            p->y = pos->y;
            p->z = pos->z;
            i++;
        } while (i < (trail->count << trail->shift));
    }
    for (j = 0; j < 8; j++)
    {
        Vec3 *point = (Vec3 *) ((s32) obj->trail.points + j * 0xC);
        setupGlow((Glow *) (j * 0x1C + (u8 *) obj + 0x3C), point, 0x300, 0x14);
    }
    obj->unk120 = 0;
    obj->unk124 = 0;
    obj->isActive = 0;
    obj->owner = owner;
    obj->unk12C = 0;
}

static __inline__ s16 shotSine(u32 index)
{
    return ((S8SineTable *) PSX_SPAD(0x1F80039C))->sine[index];
}

static __inline__ u32 getHeadingFrom(Vec3 *pos)
{
    return func_8007A858(D_8009C064->pos.x - pos->x, D_8009C064->pos.z - pos->z);
}

static __inline__ void linkShotGlow(Glow *glow)
{
    Obj20 *list = &D_800A7EF8;

    glow->unk1 = 0;
    if (!(glow->unk2 & 2))
    {
        glow->unkC = (s32) list->unk10;
        list->unk10 = glow;
    }
}

static __inline__ void copyPoint(Vec3 *out, Vec3 *in)
{
    out->x = in->x;
    out->y = in->y;
    out->z = in->z;
}

static __inline__ void linkShotGlows(S8BossShot *obj)
{
    s32 i;

    for (i = 0; i < 8; i++)
    {
        linkShotGlow(&obj->glows[i]);
    }
}

static __inline__ Vec3 *getPoint(Trail *trail, s32 i)
{
    return (Vec3 *) (i * sizeof(Vec3) + (s32) trail->points);
}

static __inline__ void placeShotTrail(S8BossShot *obj)
{
    Vec3 step;
    Vec3 *muzzle = obj->muzzle;
    Trail *trail;
    Vec3 *end;
    s32 i;

    step.x = obj->motion.pos.x - muzzle->x;
    step.y = obj->motion.pos.y - muzzle->y;
    step.z = obj->motion.pos.z - muzzle->z;
    step.x /= 8;
    step.y /= 8;
    step.z /= 8;
    trail = &obj->trail;
    copyPoint(&trail->points[0], obj->muzzle);
    end = trail->points;
    end[7].x = obj->motion.pos.x;
    end[7].y = obj->motion.pos.y;
    end[7].z = obj->motion.pos.z;
    for (i = 1; i < 7; i++)
    {
        s32 previous = i - 1;
        Vec3 *from = &obj->trail.points[previous];
        Vec3 *to = getPoint(&obj->trail, i);

        to->x = from->x + step.x;
        to->y = from->y + step.y;
        to->z = from->z + step.z;
    }
}

void func_801250D0(S8BossShot *obj)
{
    s32 i;
    Vec3 *pos;

    if (obj->isActive == 0)
    {
        return;
    }
    switch (obj->unk120)
    {
    case 0:
        obj->unk120 = 1;
        obj->unk124 = 0;
    case 1:
        obj->motion.speed.x += obj->motion.accel.x;
        obj->motion.speed.y += obj->motion.accel.y;
        obj->motion.speed.z += obj->motion.accel.z;
        obj->motion.accel.x = 0;
        obj->motion.accel.y = 0;
        obj->motion.accel.z = 0;
        obj->motion.pos.x += obj->motion.speed.x >> 12;
        obj->motion.pos.y += obj->motion.speed.y >> 12;
        obj->motion.pos.z += obj->motion.speed.z >> 12;
        if (obj->motion.pos.y < 0)
        {
            u32 index = getHeadingFrom(&obj->motion.pos) >> 0x13;

            obj->motion.speed.x = shotSine(index) * 0x180;
            obj->motion.speed.y = 0;
            obj->motion.speed.z = shotSine(index + 0x800) * 0x180;
            obj->motion.pos.y = 0;
            obj->unk120++;
            obj->unk124 = 0x1E;
        }
        break;
    case 2:
    {
        u32 index = getHeadingFrom(&obj->motion.pos) >> 0x13;

        obj->motion.accel.x += shotSine(index) * 0x71;
        obj->motion.accel.z += shotSine(index + 0x800) * 0x71;
        updateMotion(&obj->motion, 0xCC);
        pos = &obj->motion.pos;
        if (!(obj->unk124 & 1))
        {
            func_800547C4(obj->owner, pos, D_80120B54);
            if (isEven(nextRandom() >> 0x10))
            {
                playSoundAt(pos, 1, 6);
            }
        }
        if (--obj->unk124 < 0)
        {
            obj->isActive = 0;
            return;
        }
        break;
    }
    }
    placeShotTrail(obj);
    if (obj->unk12C <= 0)
    {
        for (i = 0; i < 8; i++)
        {
            if (obj->glows[i].unk1 == 1)
            {
                playBoltSoundAt(&D_8009C064->pos, 1, 0xD);
                obj->unk12C = 0xF;
            }
        }
    }
    if (obj->unk12C > 0)
    {
        obj->unk12C--;
    }
    linkShotGlows(obj);
}

static __inline__ void initLock(S8Boss *obj, Lock *lock, Vec3 *pos, s32 size, s32 kind)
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

static __inline__ void initBossGlow(S8Boss *obj, Vec3 *pos)
{
    obj->glow.type = 1;
    obj->glow.unk1 = 0;
    obj->glow.unk2 = 0;
    obj->glow.unk3 = 0;
    obj->glow.strength = 0x28;
    obj->glow.unk6 = 0;
    obj->glow.unk8 = 0;
    obj->glow.unkC = 0;
    obj->glow.pos = pos;
    obj->glow.size = 0x400;
    obj->glow.unk18 = 1;
}

static __inline__ void placeBoss(S8Boss *obj, s32 x, s32 y, s32 z)
{
    obj->matrix.t[0] = x;
    obj->matrix.t[1] = y;
    obj->matrix.t[2] = z;
}

void func_80125804(void *arg0, Vec3 *pos, Vec3 *angle, s32 arg3)
{
    S8Boss *obj = func_8007A104(arg0, sizeof(S8Boss), func_80125C3C, func_8012739C, func_80127780);
    Vec3 *center;
    s32 i;

    func_8006730C(obj, D_8009C03C + 0x3AD8);
    obj->motion.accel.x = 0;
    obj->motion.accel.y = 0;
    obj->motion.accel.z = 0;
    obj->motion.speed.x = 0;
    obj->motion.speed.y = 0;
    obj->motion.speed.z = 0;
    obj->motion.pos.x = pos->x;
    obj->motion.pos.y = pos->y;
    obj->motion.pos.z = pos->z;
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
    placeBoss(obj, obj->motion.pos.x, obj->motion.pos.y, obj->motion.pos.z);
    center = &obj->motion.pos;
    transformPoint(&obj->points[0], &obj->matrix, &obj->anim.frame[4]);
    transformPoint(&obj->points[1], &obj->matrix, &obj->anim.frame[3]);
    transformPoint(&obj->points[2], &obj->matrix, &obj->anim.frame[17]);
    transformPoint(&obj->points[3], &obj->matrix, &obj->anim.frame[18]);
    initBossGlow(obj, center);
    for (i = 0; i < 4; i++)
    {
        initLock(obj, &obj->locks[i], &obj->points[i], 0x7000, 4);
        setLockKind(&obj->locks[i], 4);
    }
    obj->unk1E0 = 0;
    func_8003B7A8(obj->node, &obj->motion.pos, 0x1000);
    obj->unk1D4 = arg3;
    obj->health = 0x5DC;
    obj->unk1DC = 1;
    obj->unk1E4 = 0;
    obj->unk1E8 = 0;
    obj->unk1EC = 0;
    obj->unk1F0 = 1;
    func_80124F3C(&obj->shot, obj->points, (s32) obj);
    countSpawn();
    setFlag0();
    setFlag1();
    obj->gauge = func_80049080((s32) obj, obj->health, arg3);
    playSoundB(4, 4);
}

static __inline__ void linkBossGlow(S8Boss *obj)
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

void func_80125C3C(S8Boss *obj)
{
    s32 i;

    if (obj->health > 0)
    {
        switch (obj->glow.unk1)
        {
        case 2:
            func_800735E0(obj, &obj->motion.pos, D_80017058);
            playSoundCycleB(&obj->motion.pos, 1, 4);
            setBossGauge(obj->gauge, obj->health -= obj->glow.unk6);
            if (obj->health <= 0)
            {
                for (i = 0; i < 4; i++)
                {
                    rewardLock(&obj->locks[i], obj->locks[i].unk30);
                }
            }
            break;
        case 1:
            setBossGauge(obj->gauge, obj->health = 0);
            break;
        }
        for (i = 0; i < 4; i++)
        {
            switch (obj->locks[i].unk1)
            {
            case 7:
            case 8:
                playBoltSoundCycle(&obj->motion.pos, 2, 3);
                func_80064F04(obj, &obj->motion.pos, D_8001567C, 0x1A);
                setBossGauge(obj->gauge, obj->health -= obj->locks[i].damage);
                break;
            }
        }
        if (obj->health <= 0)
        {
            obj->unk1E0 = 2;
            obj->unk1E4 = 0;
            for (i = 0; i < 4; i++)
            {
                unlockTarget(&obj->locks[i]);
            }
            countKill();
            emptyGauge(obj->gauge);
            D_8009C048.unk0 += 0x2710;
        }
    }
    switch (obj->unk1E0)
    {
    case 0:
        func_80126428(obj);
        break;
    case 1:
        func_80126AF4(obj);
        break;
    case 2:
        func_80127234((S8Obj_80127234 *) obj);
        if (TASK(obj)->update == 0)
        {
            return;
        }
        break;
    }
    func_80078014(&obj->matrix, &obj->spin.pos);
    placeBoss(obj, obj->motion.pos.x, obj->motion.pos.y, obj->motion.pos.z);
    transformPoint(&obj->points[0], &obj->matrix, &obj->anim.frame[4]);
    transformPoint(&obj->points[1], &obj->matrix, &obj->anim.frame[3]);
    transformPoint(&obj->points[2], &obj->matrix, &obj->anim.frame[17]);
    transformPoint(&obj->points[3], &obj->matrix, &obj->anim.frame[18]);
    func_801250D0(&obj->shot);
    if (obj->health > 0)
    {
        linkBossGlow(obj);
        for (i = 0; i < 4; i++)
        {
            linkLock(&obj->locks[i]);
        }
    }
}

static __inline__ void playBossAnim(S8Boss *obj)
{
    if (obj->anim.frame < obj->anim.end - obj->anim.model->stride)
    {
        obj->anim.frame += obj->anim.model->stride;
    }
}

static __inline__ s32 getBossHeading(S8Boss *obj)
{
    if (obj->unk1D4 == 0)
    {
        return obj->spin.pos.y + 0xC0000000;
    }
    return obj->spin.pos.y + 0x40000000;
}

static __inline__ void getBossTurn(Vec3 *out, Vec3 *aim, S8Boss *obj, s32 factor)
{
    out->x = aim->x - obj->spin.pos.x;
    out->y = aim->y - obj->spin.pos.y;
    out->z = aim->z - obj->spin.pos.z;
    out->x = scaleFixed(out->x, factor);
    out->y = scaleFixed(out->y, factor);
    out->z = scaleFixed(out->z, factor);
}

void func_80126428(S8Boss *obj)
{
    Vec3 push;
    Vec3 sway;
    Vec3 aim;

    switch (obj->unk1E4)
    {
    case 0:
        obj->unk1E4 = 1;
        obj->unk1E8 = 0x3C;
        func_8007897C(&push, 0x1AAAAA, 0xD5555556, getBossHeading(obj));
        obj->motion.accel.x += push.x;
        obj->motion.accel.y += push.y;
        obj->motion.accel.z += push.z;
        obj->spin.accel.z += 0x28744E;
    case 1:
        if (obj->motion.pos.y < 0x680 && obj->motion.speed.y < 0)
        {
            obj->motion.pos.y -= obj->motion.speed.y >> 12;
            obj->motion.speed.y = -obj->motion.speed.y;
        }
        func_8007897C(&sway, 0x5B05, 0, getBossHeading(obj));
        obj->motion.accel.x += sway.x;
        obj->motion.accel.y += sway.y;
        obj->motion.accel.z += sway.z;
        if (--obj->unk1E8 < 0)
        {
            obj->unk1F0 = 0;
            obj->unk1E4++;
            obj->unk1E8 = 0x3C;
            playSoundAt(&obj->motion.pos, 1, 4);
        }
        break;
    case 2:
        playBossAnim(obj);
        obj->motion.accel.y += spring(0x1000, obj->motion.pos.y, 0x51);
        func_80078A9C(&aim, &obj->motion.pos, &D_8009C064->pos);
        {
            Vec3 turn;

            getBossTurn(&turn, &aim, obj, 0x28);
            obj->spin.accel.x += turn.x;
            obj->spin.accel.y += turn.y;
            obj->spin.accel.z += turn.z;
        }
        if (--obj->unk1E8 < 0)
        {
            obj->unk1E0 = 1;
            obj->unk1E4 = 0;
        }
        break;
    }
    obj->motion.accel.y += 0xFFFF1C72;
    updateMotion(&obj->motion, 0x199);
    if (obj->unk1E4 < 2)
    {
        obj->spin.speed.x += obj->spin.accel.x;
        obj->spin.speed.y += obj->spin.accel.y;
        obj->spin.speed.z += obj->spin.accel.z;
        obj->spin.pos.x += obj->spin.speed.x;
        obj->spin.pos.y += obj->spin.speed.y;
        obj->spin.pos.z += obj->spin.speed.z;
        obj->spin.accel.x = 0;
        obj->spin.accel.y = 0;
        obj->spin.accel.z = 0;
    }
    else
    {
        updateSpin(&obj->spin, 0x199);
    }
}

static __inline__ s32 getPlayerYawFrom(Vec3 *pos)
{
    return func_8007A858(D_8009C064->pos.x - pos->x, D_8009C064->pos.z - pos->z);
}

void func_80126AF4(S8Boss *obj)
{
    switch (obj->unk1E4)
    {
    case 0:
        obj->unk1E4 = 1;
        if (obj->unk1D4 == 0)
        {
            obj->unk1E8 = 0x1E;
        }
        else
        {
            obj->unk1E8 = 0x3C;
        }
        obj->unk1EC = 0;
    case 1:
        obj->spin.accel.y += 0xCA4587;
        obj->motion.accel.y += 0xE38E;
        if (--obj->unk1E8 < 0)
        {
            obj->unk1EC = 0;
            obj->unk1E4++;
        }
        break;
    case 2:
    {
        Vec3 speed;
        Vec3 angle;

        obj->spin.accel.x += getTurn(0x40000000, obj->spin.pos.x, 0x28);
        if (obj->unk1EC > 0)
        {
            s32 yaw = getPlayerYawFrom(&obj->motion.pos);

            if (D_800A7C34 != 0)
            {
                obj->spin.accel.y += getTurn(yaw, obj->spin.pos.y, 0x3D);
            }
            else
            {
                obj->spin.accel.y += getTurn(yaw, obj->spin.pos.y, 0x28);
            }
            if (--obj->unk1EC <= 0)
            {
                obj->unk1EC = ((s32) ((nextRandom() >> 0x10) * 0xF) >> 0x10) - 0x2D;
            }
        }
        else if (++obj->unk1EC > 0)
        {
            obj->unk1EC = ((s32) ((nextRandom() >> 0x10) * 0x1E) >> 0x10) + 0x1E;
            speed.x = 0;
            speed.y = 0xFFCAAAAB;
            speed.z = 0;
            {
                S8BossShot *shot = &obj->shot;

                if (obj->shot.isActive == 0)
                {
                    Vec3 *from = shot->muzzle;

                    obj->shot.motion.accel.x = 0;
                    obj->shot.motion.accel.y = 0;
                    obj->shot.motion.accel.z = 0;
                    obj->shot.motion.speed.x = 0;
                    obj->shot.motion.speed.y = 0;
                    obj->shot.motion.speed.z = 0;
                    obj->shot.motion.pos.x = from->x;
                    obj->shot.motion.pos.y = from->y;
                    obj->shot.motion.pos.z = from->z;
                    obj->shot.isActive = 1;
                    obj->shot.unk120 = 0;
                    obj->shot.motion.speed.x = speed.x;
                    obj->shot.motion.speed.y = speed.y;
                    obj->shot.motion.speed.z = speed.z;
                    playSoundAtB(shot->muzzle, 2, 2);
                }
            }
            playSoundAt(&obj->motion.pos, 1, 5);
        }
        angle.x = 0;
        angle.y = obj->spin.pos.y;
        angle.z = 0;
        if (D_800A7C34 != 0)
        {
            func_8007897C(&speed, 0x2AAAA, angle.x, angle.y);
        }
        else
        {
            func_8007897C(&speed, 0x1C71C, angle.x, angle.y);
        }
        obj->motion.accel.x += speed.x;
        obj->motion.accel.y += speed.y;
        obj->motion.accel.z += speed.z;
        break;
    }
    }
    playBossAnim(obj);
    updateMotion(&obj->motion, 0x199);
    if (obj->motion.pos.y < 0x680 && obj->motion.speed.y < 0)
    {
        obj->motion.pos.y -= obj->motion.speed.y >> 12;
        obj->motion.speed.y = 0;
    }
    updateSpin(&obj->spin, 0x199);
}

void func_80127234(S8Obj_80127234 *arg0)
{
    void *temp_s0;

    switch (arg0->unk1E4)
    {
    case 0:
        arg0->unk1E4 = 1;
        clearFlag0();
        clearFlag1();
    case 1:
        temp_s0 = (u8 *) arg0 + 0x28;
        func_8005E340(arg0, temp_s0, (s32) D_80120B6C);
        func_800733D0(arg0, temp_s0, (s32) D_80016FD0);
        func_8005ECA4(arg0, arg0, temp_s0, (s32) ((u8 *) arg0 + 0x4C), 0x3C);
        playSoundAtB(temp_s0, 1, 0xB);
        func_8003B7D8((u8 *) arg0 + 0x1C4);
        arg0->unk1E8 = 0x1E;
        arg0->unk1DC = 0;
        arg0->unk1E4++;
        break;
    case 2:
        if (--arg0->unk1E8 < 0)
        {
            TASK(arg0)->update = 0;
        }
        break;
    }
}

void func_8012739C(S8Body_8012739C *arg0)
{
    s32 i;

    if (arg0->unk1DC != 0)
    {
        pushTranslateFar(&arg0->pos);
        if (!isOutOfView(0x800))
        {
            func_80077CE0(D_8009C010, arg0->unk88);
            if (arg0->unk1F0 != 0)
            {
                func_80068FEC(D_8009C03C + 0x159D0);
            }
            else
            {
                func_80066718(arg0);
            }
        }
        popMatrix();
        for (i = 0; i < 4; i++)
        {
            drawShadow(&arg0->shadows[i]);
        }
        if (arg0->unk310 != 0)
        {
            func_8004B9D8(&arg0->unk21C, 0x10, *arg0->unk21C);
        }
    }
}

void func_80127780(S8Obj_80127780 *arg0)
{
    func_8007A6BC((void *) arg0->unk224);
}
