#include "common.h"
#include "flyer.h"
#include "pods.h"
#include "shot.h"
#include "helpers.h"
#include "debug.h"
#include "debug_matrix.h"

u8 D_80120C10[40] IN_RODATA = {
    0,   0,  0, 0, 128, 243, 0,  0, 0,  0,   0, 0, 0,   0,   0,  0, 0,  0,   0, 0,
    128, 12, 0, 0, 29,  6,   55, 1, 48, 246, 0, 0, 227, 249, 55, 1, 48, 246, 0, 0,
};

S6Obj_80129DB0 D_80120C38 IN_RODATA = { 1024, 8192, 1280, 120 };

s32 D_80120C48[2] IN_RODATA = { 0x3AC0FFFF, 0x00000800 };

u8 D_80120C50[36] IN_RODATA = {
    64, 64, 64,  36, 153, 0,  0, 0, 0, 2,  0,   0,   90,  0,  0,   0,   1,   0,
    0,  0,  255, 16, 16,  58, 0, 0, 0, 58, 128, 128, 128, 58, 255, 128, 128, 58,
};

static __inline__ void setTranslation(S6Guard *obj, s32 x, s32 y, s32 z)
{
    obj->matrix.t[0] = x;
    obj->matrix.t[1] = y;
    obj->matrix.t[2] = z;
}

void func_801271D0(void *arg0, Vec3 *pos, Vec3 *angle, s32 index)
{
    s32 i;
    Vec3 *offset;
    Vec3 *offset2;
    S6Guard *obj = func_8007A198(arg0, sizeof(S6Guard), func_80128F40, func_8012954C, func_80129AA8);

    obj->model = (void *) (D_8009C03C + 0xA408);
    offset = (Vec3 *) func_80133920(index);
    obj->motion.accel.x = 0;
    obj->motion.accel.y = 0;
    obj->motion.accel.z = 0;
    obj->motion.speed.x = 0;
    obj->motion.speed.y = 0;
    obj->motion.speed.z = 0;
    obj->motion.pos.x = pos->x + offset->x;
    obj->motion.pos.y = pos->y + offset->y;
    obj->motion.pos.z = pos->z + offset->z;
    obj->home.x = pos->x;
    obj->home.y = pos->y;
    obj->home.z = pos->z;
    offset2 = (Vec3 *) func_80133920(index);
    obj->target.x = obj->home.x + offset2->x;
    obj->target.y = obj->home.y + offset2->y;
    obj->target.z = obj->home.z + offset2->z;
    obj->spin.accel.x = 0;
    obj->spin.accel.y = 0;
    obj->spin.accel.z = 0;
    obj->spin.speed.x = 0;
    obj->spin.speed.y = 0;
    obj->spin.speed.z = 0;
    obj->spin.pos.x = angle->x;
    obj->spin.pos.y = angle->y;
    obj->spin.pos.z = angle->z;
    obj->homeAngle.x = angle->x;
    obj->homeAngle.y = angle->y;
    obj->homeAngle.z = angle->z;
    func_80078014(&obj->matrix, &obj->spin.pos);
    setTranslation(obj, obj->motion.pos.x, obj->motion.pos.y, obj->motion.pos.z);
    gte_SetRotMatrix(&obj->matrix);
    gte_SetTransMatrix(&obj->matrix);
    func_80079BD0(obj->points, D_80120C10, 3);
    for (i = 0; i < 3; i++)
    {
        setupGlow(&obj->boxes[i], &obj->points[i], 0x780, 0);
    }
    for (i = 0; i < 3; i++)
    {
        setupLock(&obj->locks[i], &obj->points[i], 0xAA00, 3, obj);
    }
    func_8003B7A8(obj->node, &obj->motion.pos, 0x2000);
    obj->unk1F0 = 0;
    obj->unk1F4 = 0;
    obj->unk1F8 = 0;
    obj->unk1FC = 0;
    obj->unk200 = 0;
    obj->unk204 = 0;
    obj->timer = 0x5A;
    obj->health = 0x12C;
    obj->unk210 = 0;
    obj->unk214 = 0;
    obj->index = index;
    countSpawn();
}

static __inline__ s32 getPull(s32 target, s32 value, s32 factor)
{
    s32 pull = target - value;

    pull = pull * factor;
    return pull;
}

static __inline__ void clampFlare(S6Sentry *obj, s32 max)
{
    if (obj->flare.value > max)
    {
        obj->flare.value = max;
        obj->flare.speed = 0;
        obj->flare.accel = 0;
    }
    if (obj->flare.value < 0)
    {
        obj->flare.value = 0;
        obj->flare.speed = 0;
        obj->flare.accel = 0;
    }
}

static __inline__ s32 isSentryNear(S6Sentry *obj, Obj7F4 *player, s32 range)
{
    s32 d;

    d = obj->motion.pos.x - player->pos.x;
    if (abs(d) > range)
    {
        return 0;
    }
    d = obj->motion.pos.y - player->pos.y;
    if (abs(d) > range)
    {
        return 0;
    }
    d = obj->motion.pos.z - player->pos.z;
    return abs(d) <= range;
}

static __inline__ s32 isSentryHome(S6Sentry *obj, s32 range)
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

void func_8012751C(S6Sentry *obj)
{
    Vec3 thrust;
    Vec3 dir;
    Vec3 *angle;
    s32 speed;
    s32 pull;

    func_8007897C(&thrust, 0x2D82, obj->spin.pos.x, obj->spin.pos.y);
    obj->motion.accel.x += thrust.x;
    obj->motion.accel.y += thrust.y;
    obj->motion.accel.z += thrust.z;
    dir.x = obj->target.x - obj->motion.pos.x;
    dir.y = obj->target.y - obj->motion.pos.y;
    dir.z = obj->target.z - obj->motion.pos.z;
    scaleLead(&dir, 4);
    obj->motion.accel.x += dir.x;
    obj->motion.accel.y += dir.y;
    obj->motion.accel.z += dir.z;
    dir.x = obj->homeAngle.x - obj->spin.pos.x;
    dir.y = obj->homeAngle.y - obj->spin.pos.y;
    dir.z = obj->homeAngle.z - obj->spin.pos.z;
    scaleTurn(&dir, 4);
    obj->spin.accel.x += dir.x;
    obj->spin.accel.y += dir.y;
    obj->spin.accel.z += dir.z;
    if (!isSentryHome(obj, 0x2000))
    {
        dir.x = obj->target.x - obj->motion.pos.x;
        dir.y = obj->target.y - obj->motion.pos.y;
        dir.z = obj->target.z - obj->motion.pos.z;
        scaleLead(&dir, 0x28);
        obj->motion.accel.x += dir.x;
        obj->motion.accel.y += dir.y;
        obj->motion.accel.z += dir.z;
    }
    obj->motion.speed.x += obj->motion.accel.x;
    obj->motion.speed.y += obj->motion.accel.y;
    obj->motion.speed.z += obj->motion.accel.z;
    applyDrag(&obj->motion, 0xCC);
    obj->spin.speed.x += obj->spin.accel.x;
    obj->spin.speed.y += obj->spin.accel.y;
    obj->spin.speed.z += obj->spin.accel.z;
    dir.x = scaleFixed(obj->spin.speed.x, 0xCC);
    dir.y = scaleFixed(obj->spin.speed.y, 0xCC);
    dir.z = scaleFixed(obj->spin.speed.z, 0xCC);
    obj->spin.speed.x -= dir.x;
    obj->spin.speed.y -= dir.y;
    obj->spin.speed.z -= dir.z;
    obj->spin.pos.x += obj->spin.speed.x;
    obj->spin.pos.y += obj->spin.speed.y;
    obj->spin.pos.z += obj->spin.speed.z;
    obj->spin.accel.x = 0;
    obj->spin.accel.y = 0;
    obj->spin.accel.z = 0;
    angle = &obj->spin.pos;
    if (obj->timer > 0)
    {
        obj->timer--;
    }
    else
    {
        func_80129DB0(obj, &obj->muzzles[0], angle, &D_80120C38);
        func_80129DB0(obj, &obj->muzzles[1], angle, &D_80120C38);
        playSoundAt(&obj->motion.pos, 0, 0);
        obj->timer = ((s32) ((nextRandom() >> 0x10) * 0xF) >> 0xD) + 0x1E;
    }
    if (obj->timer < 0x1E)
    {
        obj->flare.accel += 0xE38E;
    }
    obj->flare.accel += getPull(0, obj->flare.value, 0x28);
    obj->flare.speed += obj->flare.accel;
    obj->flare.speed -= scaleFixed(obj->flare.speed, 0x28);
    obj->flare.value += obj->flare.speed >> 12;
    obj->flare.accel = 0;
    clampFlare(obj, 0x800);
    obj->unk210 = 0;
    if (isSentryNear(obj, D_8009C064, 0x6000))
    {
        obj->mode = 1;
        obj->step = 0;
    }
}

void func_80127CB8(S6Sentry *obj)
{
    Vec3 thrust;
    Vec3 dir;
    Vec3 turn;
    Motion *motion;
    Vec3 *angle;
    s32 speed;
    s32 pull;

    func_8007897C(&thrust, 0xB60B, obj->spin.pos.x, obj->spin.pos.y);
    motion = &obj->motion;
    obj->motion.accel.x += thrust.x;
    obj->motion.accel.y += thrust.y;
    obj->motion.accel.z += thrust.z;
    dir.x = obj->target.x - obj->motion.pos.x;
    dir.y = obj->target.y - obj->motion.pos.y;
    dir.z = obj->target.z - obj->motion.pos.z;
    scaleLead(&dir, 4);
    obj->motion.accel.x += dir.x;
    obj->motion.accel.y += dir.y;
    obj->motion.accel.z += dir.z;
    func_80078A9C(&dir, &obj->motion.pos, &D_8009C064->pos);
    turn.x = dir.x - obj->spin.pos.x;
    turn.y = dir.y - obj->spin.pos.y;
    turn.z = dir.z - obj->spin.pos.z;
    scaleTurn(&turn, 4);
    obj->spin.accel.x += turn.x;
    obj->spin.accel.y += turn.y;
    obj->spin.accel.z += turn.z;
    obj->motion.speed.x += obj->motion.accel.x;
    obj->motion.speed.y += obj->motion.accel.y;
    obj->motion.speed.z += obj->motion.accel.z;
    applyDrag(motion, 0xCC);
    obj->spin.speed.x += obj->spin.accel.x;
    obj->spin.speed.y += obj->spin.accel.y;
    obj->spin.speed.z += obj->spin.accel.z;
    turn.x = scaleFixed(obj->spin.speed.x, 0xCC);
    turn.y = scaleFixed(obj->spin.speed.y, 0xCC);
    turn.z = scaleFixed(obj->spin.speed.z, 0xCC);
    obj->spin.speed.x -= turn.x;
    obj->spin.speed.y -= turn.y;
    obj->spin.speed.z -= turn.z;
    obj->spin.pos.x += obj->spin.speed.x;
    obj->spin.pos.y += obj->spin.speed.y;
    obj->spin.pos.z += obj->spin.speed.z;
    obj->spin.accel.x = 0;
    obj->spin.accel.y = 0;
    obj->spin.accel.z = 0;
    angle = &obj->spin.pos;
    if (obj->timer > 0)
    {
        obj->timer--;
    }
    else
    {
        func_80129DB0(obj, &obj->muzzles[0], angle, &D_80120C38);
        func_80129DB0(obj, &obj->muzzles[1], angle, &D_80120C38);
        obj->timer = ((s32) ((nextRandom() >> 0x10) * 0xF) >> 0xD) + 0x1E;
    }
    if (obj->timer < 0x1E)
    {
        obj->flare.accel += 0xE38E;
    }
    obj->flare.accel += getPull(0, obj->flare.value, 0x28);
    obj->flare.speed += obj->flare.accel;
    obj->flare.speed -= scaleFixed(obj->flare.speed, 0x28);
    obj->flare.value += obj->flare.speed >> 12;
    obj->flare.accel = 0;
    clampFlare(obj, 0x800);
    obj->unk210 = 1;
    obj->phase += 0x55555555;
    if (!isSentryNear(obj, D_8009C064, 0x6000))
    {
        obj->mode = 0;
        obj->step = 0;
    }
}

static __inline__ void turnDocker(S6Docker *obj, Vec3 *angle, s32 factor)
{
    Vec3 turn;

    turn.x = angle->x - obj->spin.pos.x;
    turn.y = angle->y - obj->spin.pos.y;
    turn.z = angle->z - obj->spin.pos.z;
    scaleTurn(&turn, factor);
    obj->spin.accel.x += turn.x;
    obj->spin.accel.y += turn.y;
    obj->spin.accel.z += turn.z;
}

static __inline__ void getAimPort(Vec3 *angle, Motion *motion, S6Docker *obj)
{
    Vec3 *pos = &motion->pos;

    func_80078A9C(angle, pos, (Vec3 *) func_80133928(obj->port));
}

static __inline__ s32 isDockedAt(S6Docker *obj, Vec3 *target, s32 range)
{
    s32 d;

    d = obj->motion.pos.x - target->x;
    if (abs(d) > range)
    {
        return 0;
    }
    d = obj->motion.pos.y - target->y;
    if (abs(d) > range)
    {
        return 0;
    }
    d = obj->motion.pos.z - target->z;
    return abs(d) <= range;
}

static __inline__ s32 isBeyondDock(Spring *spring, s32 max)
{
    return spring->pos > max;
}

static __inline__ void stepDock(S6Docker *obj, s32 factor)
{
    obj->dock.vel += obj->dock.accel;
    obj->dock.vel -= springDrag(obj->dock.vel, factor);
    obj->dock.pos += obj->dock.vel >> 12;
    obj->dock.accel = 0;
}

void func_80128318(S6Docker *obj)
{
    Vec3 dir;
    Vec3 angle;
    s32 damping;
    s32 max;

    func_8007897C(&dir, 0xB60B, obj->spin.pos.x, obj->spin.pos.y);
    obj->motion.accel.x += dir.x;
    obj->motion.accel.y += dir.y;
    obj->motion.accel.z += dir.z;
    getAimPort(&angle, &obj->motion, obj);
    turnDocker(obj, &angle, 4);
    updateMotion(&obj->motion, 0xCC);
    updateSpin(&obj->spin, 0xCC);
    obj->dock.accel += getPull(0, obj->dock.pos, 0x28);
    stepDock(obj, 0x28);
    if (isBeyondDock(&obj->dock, 0x800))
    {
        obj->dock.pos = 0x800;
        obj->dock.vel = 0;
        obj->dock.accel = 0;
    }
    if (obj->dock.pos < 0)
    {
        obj->dock.pos = 0;
        obj->dock.vel = 0;
        obj->dock.accel = 0;
    }
    obj->active = 1;
    obj->dock.unk0 += 0x55555555;
    switch (obj->step)
    {
    case 0:
        if (isDockedAt(obj, (Vec3 *) func_80133928(obj->port), 0x2000))
        {
            func_80133944((S6Wreck *) obj->port);
            obj->step++;
        }
        break;
    case 1:
        if (func_80133950((S6Wreck *) obj->port) != 0)
        {
            obj->timer = 0xF;
            obj->step++;
        }
        break;
    case 2:
        if (--obj->timer <= 0)
        {
            obj->done = 1;
        }
        break;
    }
}

void func_801288DC(S6Debris *obj)
{
    Vec3 spot;
    Vec3 *point;
    Vec3 *pos;
    s32 i;

    switch (obj->step)
    {
    case 0:
        obj->step = 1;
        obj->timer = 0x5A;
    case 1:
        if (randomSide())
        {
            pos = &spot;
            point = asPoint(&obj->points[(s32) ((nextRandom() >> 0x10) * 3) >> 0x10]);
            spot.x = ((nextRandom() >> 0x10) * 3 >> 6) - 0x600;
            spot.y = ((nextRandom() >> 0x10) * 3 >> 6) - 0x600;
            spot.z = ((nextRandom() >> 0x10) * 3 >> 6) - 0x600;
            spot.x += point->x;
            spot.y += point->y;
            spot.z += point->z;
            func_8005E150(obj, pos, D_80120C48, 0x1E);
            obj->spin.accel.x += (s32) ((nextRandom() >> 0x10) << 0x10) >> 0xB;
            obj->spin.accel.y += (s32) ((nextRandom() >> 0x10) << 0x10) >> 0xB;
            obj->spin.accel.z += (s32) ((nextRandom() >> 0x10) << 0x10) >> 8;
            if (randomSide())
            {
                playSoundCycleB(pos, 2, 3);
            }
        }
        obj->timer--;
        if (obj->timer == 0)
        {
            for (i = 0; i < 3; i++)
            {
                func_8005C0A4(obj, &obj->points[i], D_80120C50);
            }
        }
        if (obj->timer < 0)
        {
            TASK(obj)->update = 0;
            return;
        }
        break;
    }
    updateMotion(&obj->motion, 0x199);
    updateSpin(&obj->spin, 0x199);
}

static __inline__ void playBoltSoundCycle(void *pos, s32 kind, s32 base)
{
    playBoltSoundAt(pos, kind, D_8009C018 + base);
    if (++D_8009C018 >= 3)
    {
        D_8009C018 = 0;
    }
}

void func_80128F40(S6Guard *obj)
{
    s32 i;
    Vec3 *offset;

    if (obj->health > 0)
    {
        if (obj->unk214 != 0)
        {
            obj->health = 0;
        }
        for (i = 0; i < 3; i++)
        {
            if ((u8) obj->boxes[i].unk1 == 2)
            {
                func_800735E0(obj, (Vec3 *) obj->boxes[i].unk8, D_80017058);
                playBoltSoundCycle(&obj->points[i], 1, 4);
                obj->health -= obj->boxes[i].unk6 / 2;
            }
        }
        if (obj->health <= 0)
        {
            for (i = 0; i < 3; i++)
            {
                rewardLock(&obj->locks[i], obj->locks[i].unk30);
            }
        }
        for (i = 0; i < 3; i++)
        {
            if (obj->locks[i].unk1 != 0)
            {
                func_80064F04(obj, &obj->points[i], D_80015A24, 0x34);
                playBoltSoundCycle(&obj->points[i], 2, 3);
                obj->spin.accel.z += (s32) ((nextRandom() >> 0x10) << 0x10) >> 7;
                obj->health -= obj->locks[i].damage;
            }
        }
        if (obj->health <= 0)
        {
            for (i = 0; i < 3; i++)
            {
                unlockTarget(&obj->locks[i]);
            }
            obj->timer = 0x2D;
            func_8003B7D8(obj->node);
            countKill();
            D_8009C048.unk0 += 0x7D0;
            obj->unk200 = 3;
            obj->unk204 = 0;
        }
    }
    switch (obj->unk200)
    {
    case 0:
        func_8012751C((S6Sentry *) obj);
        break;
    case 1:
        func_80127CB8((S6Sentry *) obj);
        break;
    case 2:
        func_80128318((S6Docker *) obj);
        break;
    case 3:
        func_801288DC((S6Debris *) obj);
        if (TASK(obj)->update == 0)
        {
            return;
        }
        break;
    }
    offset = (Vec3 *) func_80133920(obj->index);
    obj->target.x = obj->home.x + offset->x;
    obj->target.y = obj->home.y + offset->y;
    obj->target.z = obj->home.z + offset->z;
    if (obj->unk200 != 2 && obj->unk200 != 3 && func_80133930((S6Wreck *) obj->index) != 0)
    {
        obj->unk200 = 2;
        obj->unk204 = 0;
    }
    func_80078014(&obj->matrix, &obj->spin.pos);
    setTranslation(obj, obj->motion.pos.x, obj->motion.pos.y, obj->motion.pos.z);
    gte_SetRotMatrix(&obj->matrix);
    gte_SetTransMatrix(&obj->matrix);
    func_80079BD0(obj->points, D_80120C10, 5);
    if (obj->health > 0)
    {
        for (i = 0; i < 3; i++)
        {
            linkGlow(&obj->boxes[i]);
            linkLock(&obj->locks[i]);
        }
    }
}

void func_8012954C(S6Body_8012954C *arg0)
{
    Vec3 *pos;
    Vec3 sp10;
    SVec4 sp20;
    s32 temp_a3_2;
    s32 size;
    s32 i;

    if ((arg0->unk20C > 0) || (arg0->unk208 >= 3))
    {
        pushTranslateFar(&arg0->pos);
        if (isOutOfView(0x1000))
        {
            popMatrix();
            return;
        }
        func_80077CE0(D_8009C010, arg0->unk70);
        if (D_8009C010->t[2] < 0x2000)
        {
            func_800512B4(arg0->unk0);
        }
        else
        {
            func_80068FEC(arg0->unk0);
        }
        popMatrix();
        if (arg0->unk20C > 0)
        {
            for (i = 0; i < 3; i++)
            {
                drawShadow(&arg0->shadows[i]);
            }
            temp_a3_2 = arg0->unk1FC;
            if (temp_a3_2 > 0)
            {
                func_8005D88C(&arg0->unkB4, 0x3A1010FF, 0x3A000000, temp_a3_2);
                func_8005D88C(&arg0->unkC0, 0x3A1010FF, 0x3A000000, arg0->unk1FC);
            }
            if (arg0->unk210 != 0)
            {
                pos = &sp10;
                size = (getSine(arg0->unk1F0) >> 4) + 0xC00;
                func_8007897C(pos, -0x1A00, arg0->unk40, arg0->unk44);
                sp10.x += arg0->pos.x;
                sp10.y += arg0->pos.y;
                sp10.z += arg0->pos.z;
                getVectorBehind(&sp20, size, arg0->unk40, arg0->unk44);
                size = (getSine(arg0->unk1F0) >> 6) + 0x400;
                drawFlame(pos, &sp20, size);
            }
        }
    }
}

void func_80129AA8(S6Obj_80129AA8 *arg0)
{
    func_801338E4(arg0->unk218);
}
