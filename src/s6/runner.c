#include "common.h"
#include "runner.h"
#include "bullet.h"
#include "helpers.h"
#include "debug.h"
#include "debug_matrix.h"

u8 D_801208D4[24] IN_RODATA = { 255, 255, 192, 58, 0,  4, 0, 0, 170, 0, 0, 0,
                                9,   0,   0,   0,  15, 0, 0, 0, 2,   0, 0, 0 };

static __inline__ void initGlow(S6Target *obj, s32 size, s32 strength)
{
    obj->glow.type = 1;
    obj->glow.unk1 = 0;
    obj->glow.unk2 = 0;
    obj->glow.unk3 = 0;
    obj->glow.strength = strength;
    obj->glow.unk6 = 0;
    obj->glow.unk8 = 0;
    obj->glow.unkC = 0;
    obj->glow.pos = &obj->center;
    obj->glow.size = size;
    obj->glow.unk18 = 1;
}

static __inline__ void initLock(S6Target *obj, s32 size, s32 kind)
{
    obj->lock.type = 4;
    obj->lock.unk1 = 0;
    obj->lock.unk2 = 0;
    obj->lock.unk3 = 0;
    obj->lock.unkC = 0;
    obj->lock.pos = &obj->center;
    obj->lock.size = size;
    obj->lock.unk18 = -0x424;
    obj->lock.unk1C = kind;
    obj->lock.owner = obj;
    obj->lock.unk28 = 0;
    obj->lock.unk24 = 0;
    obj->lock.unk2C = 0;
    obj->lock.unk30 = 0;
    obj->lock.unk38 = 1;
    obj->lock.unk3C = 1;
}

void func_80122C94(void *arg0, void *arg1, S6Obj_80122C94 *arg2, s32 arg3)
{
    void *temp_s1;
    S6Obj_80122ED4_4 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(S6Obj_80122ED4_4), func_80122ED4, func_8012469C, func_80124B1C);
    temp_s1 = (u8 *) temp_v0 + 4;
    temp_v0->unk0 = arg2;
    func_8006730C(temp_s1, (*(void **) &D_8009C03C));
    switch (arg3)
    {
    case 0:
        break;
    case 1:
        func_80067358(temp_s1, (s32) ((*(void **) &D_8009C03C) + 0x10734), 0x5B);
        break;
    case 2:
        func_80067358(temp_s1, (s32) ((*(void **) &D_8009C03C) + 0x13620), 0x5B);
        break;
    }
    func_80072A3C((s32 *) ((u8 *) temp_v0 + 0x14));
    temp_v0->unk18 = 0;
    temp_v0->unk1C = 0;
    temp_v0->unk20 = 0;
    temp_v0->unk24 = 0;
    temp_v0->unk28 = 0;
    temp_v0->unk2C = 0;
    temp_v0->unk30 = (s32) (arg2->unk0 + D_8009C064->pos.x);
    temp_v0->unk34 = (s32) (arg2->unk4 + D_8009C064->pos.y);
    temp_v0->unk38 = (s32) (arg2->unk8 + D_8009C064->pos.z);
    temp_v0->unk3C = 0;
    temp_v0->unk40 = 0;
    temp_v0->unk44 = 0;
    temp_v0->unk48 = 0;
    temp_v0->unk4C = 0;
    temp_v0->unk50 = 0;
    temp_v0->unk54 = arg2->unkC;
    temp_v0->unk58 = arg2->unk10;
    temp_v0->unk5C = arg2->unk14;
    initGlow((S6Target *) temp_v0, 0x800, 0);
    initLock((S6Target *) temp_v0, 0xA000, 3);
    temp_v0->unkBC = 0x50;
    temp_v0->unkC0 = 0;
    temp_v0->unkC4 = 0;
    temp_v0->unkC8 = 0;
    temp_v0->unkCC = 0;
    temp_v0->unkD0 = 0;
    temp_v0->unkD4 = 0;
    temp_v0->unkD8 = 0;
    temp_v0->unkDC = 1;
    temp_v0->unkE0 = 0;
    temp_v0->unkE4 = arg1;
    countSpawn();
}

static __inline__ void addBonus(S6Obj_80122ED4_2 *lock)
{
    s32 *score = (s32 *) &D_8009C048;
    s32 hp = lock->unk30;

    score[1] = 1;
    D_8009C048.unk0 += hp * 0x280;
}

void func_80122ED4(S6Obj_80122ED4_4 *arg0)
{
    S6Obj_80122ED4 *box2;
    Obj20 *list2;
    void *box;
    Obj20 *list;
    s32 temp_v0_4;
    S6Obj_80122ED4 *temp_a1;
    S6Obj_80122ED4_2 *lock;
    S6Obj_80122ED4_3 *parent;

    if (arg0->unkBC > 0)
    {
        if (arg0->unk61 == 2)
        {
            func_800735E0(arg0, (Vec3 *) &arg0->unk30, D_80017058);
            playSoundCycleB(&arg0->unk30, 1, 4);
            arg0->unkBC -= arg0->unk66;
            if (arg0->unkBC <= 0)
            {
                lock = (S6Obj_80122ED4_2 *) ((u8 *) arg0 + 0x7C);
                if (arg0->unkAC > 0)
                {
                    addBonus(lock);
                }
            }
        }
        if (arg0->unk7D != 0)
        {
            func_80064F04(arg0, (Vec3 *) &arg0->unk30, D_8001567C, 0x1A);
            playSoundCycleB(&arg0->unk30, 2, 3);
            arg0->unkBC -= arg0->unk82;
        }
        if (arg0->unkBC <= 0)
        {
            func_8005E340(arg0, &arg0->unk30, D_801208D4);
            func_800733D0(arg0, &arg0->unk30, D_80016FD0);
            func_8005ECA4(arg0, (u8 *) arg0 + 4, &arg0->unk30, &arg0->unk54, 0x1E);
            countKill();
            D_8009C048.unk0 += 0x4B0;
            TASK(arg0)->update = 0;
            return;
        }
    }
    switch (arg0->unkC0)
    {
    case 0:
        func_8012331C((S6Fighter *) arg0);
        break;
    case 1:
        func_80123898((S6Fighter *) arg0);
        break;
    case 2:
        func_80123F74((S6Fighter *) arg0);
        if (TASK(arg0)->update == 0)
        {
            return;
        }
        break;
    }
    parent = arg0->unkE4;
    parent->unk24 += arg0->unk30;
    parent->unk28 += arg0->unk34;
    parent->unk2C += arg0->unk38;
    parent->unk44 += 1;
    box = (u8 *) arg0 + 0x60;
    arg0->unk61 = 0U;
    if (!(arg0->unk62 & 2))
    {
        list = &D_800A7EF8;
        arg0->unk6C = list->unkC;
        list->unkC = (s32) box;
    }
    temp_a1 = (S6Obj_80122ED4 *) ((u8 *) arg0 + 0x7C);
    box2 = temp_a1;
    arg0->unk7D = 0U;
    if (!(arg0->unk7E & 2))
    {
        list2 = &D_800A7EF8;
        arg0->unk88 = list2->unk1C;
        list2->unk1C = (s32) box2;
        if (((arg0->unkA0 > 0) && (arg0->unkAC <= 0)) && (--arg0->unkA4 < 0))
        {
            {
                ((Obj18 *) D_800A7EF8.unk4)->unk14 -= arg0->unkA0;
                arg0->unkA0 = 0;
                arg0->unkA8 = 0;
            }
        }
        temp_v0_4 = temp_a1->unk2C;
        if (temp_v0_4 > 0)
        {
            temp_a1->unk2C = (s32) (temp_v0_4 - 1);
        }
    }
    func_8007897C((Vec3 *) &arg0->unkD0, -0x200, arg0->unk54, arg0->unk58);
    arg0->unkD0 += arg0->unk30;
    arg0->unkD4 += arg0->unk34;
    arg0->unkD8 += arg0->unk38;
    arg0->unkE0 += 0x55555555;
}

static __inline__ void turnTowards(S6Fighter *obj, Vec3 *to, s32 k)
{
    Vec3 v;

    v.x = to->x - obj->spin.pos.x;
    v.y = to->y - obj->spin.pos.y;
    v.z = to->z - obj->spin.pos.z;
    scaleTurn(&v, k);
    obj->spin.accel.x += v.x;
    obj->spin.accel.y += v.y;
    obj->spin.accel.z += v.z;
}

/* near = whether the object is less than range away from target, on each axis */
#define checkNear(near, obj, target, range) \
    { \
        s32 max = range; \
        s32 d; \
\
        d = (obj)->motion.pos.x - target.x; \
        if (abs(d) > max) \
        { \
            near = 0; \
        } \
        else \
        { \
            d = (obj)->motion.pos.y - target.y; \
            if (abs(d) > max) \
            { \
                near = 0; \
            } \
            else \
            { \
                d = (obj)->motion.pos.z - target.z; \
                near = max >= abs(d); \
            } \
        } \
    }

void func_8012331C(S6Fighter *obj)
{
    switch (obj->step)
    {
    case 0:
        obj->step = 1;
        obj->isFast = 1;
        /* fallthrough */
    case 1:
    {
        Vec3 target;
        Vec3 dir;
        Vec3 angle;
        S6Route *route = obj->route;
        s32 near;

        target.x = route->unk18.x + D_8009C064->pos.x;
        target.y = route->unk18.y + D_8009C064->pos.y;
        target.z = route->unk18.z + D_8009C064->pos.z;
        func_80078A9C(&angle, &obj->motion.pos, &target);
        turnTowards(obj, &angle, 0x51);
        func_8007897C(&dir, 0x55555, angle.x, angle.y);
        obj->motion.accel.x += dir.x;
        obj->motion.accel.y += dir.y;
        obj->motion.accel.z += dir.z;
        checkNear(near, obj, target, 0x4000) if (near)
        {
            obj->isFast = 0;
        }
        checkNear(near, obj, target, 0x2000) if (near)
        {
            obj->mode = 1;
            obj->step = 0;
        }
        break;
    }
    }
    updateMotion(&obj->motion, 0x199);
    updateSpin(&obj->spin, 0x199);
}

static __inline__ void advanceAnim(S6Fighter *obj)
{
    s32 size = obj->anim.model->stride;

    if (obj->anim.frame < obj->anim.end - size)
    {
        obj->anim.frame += size;
    }
}

/* turns a part of the way towards a direction */
#define turnTo(obj, turn, angle, factor) \
    { \
        s32 k = factor; \
\
        turn.x = angle.x - (obj)->spin.pos.x; \
        turn.y = angle.y - (obj)->spin.pos.y; \
        turn.z = angle.z - (obj)->spin.pos.z; \
        turn.x = scaleFixed(turn.x, k); \
        turn.y = scaleFixed(turn.y, k); \
        turn.z = scaleFixed(turn.z, k); \
        (obj)->spin.accel.x += turn.x; \
        (obj)->spin.accel.y += turn.y; \
        (obj)->spin.accel.z += turn.z; \
    }

static __inline__ s32 hasReached(S6Fighter *obj, s32 vertex)
{
    return obj->anim.frame >= obj->anim.start + vertex;
}

static __inline__ void shoot(S6Fighter *obj, Vec3 *pos, Vec3 *angle, Vec3 *push)
{
    func_8007897C(push, 0x355555, angle->x, angle->y);
    func_80122598(obj, pos, push);
    playSoundAtB(pos, 2, 0);
}

void func_80123898(S6Fighter *obj)
{
    Vec3 target;
    Vec3 step;
    Vec3 angle;
    Vec3 push;

    switch (obj->step)
    {
    case 0:
        obj->step = 1;
        obj->timer = obj->route->unk24;
        obj->shots = -7;
        obj->isFast = 0;
        /* fallthrough */
    case 1:
    {
        S6Route *route = obj->route;
        Obj7F4 *player = D_8009C064;

        target.x = route->unk18.x + player->pos.x;
        target.y = route->unk18.y + player->pos.y;
        target.z = route->unk18.z + player->pos.z;
        step.x = target.x - obj->motion.pos.x;
        step.y = target.y - obj->motion.pos.y;
        step.z = target.z - obj->motion.pos.z;
        step.x *= 4;
        step.y *= 4;
        step.z *= 4;
        obj->motion.accel.x += step.x;
        obj->motion.accel.y += step.y;
        obj->motion.accel.z += step.z;
        func_80078A9C(&step, &obj->motion.pos, &player->pos);
        turnTo(obj, angle, step, 0x51);
        if (--obj->timer < 0)
        {
            obj->mode = 2;
            obj->step = 0;
        }
        break;
    }
    }
    advanceAnim(obj);
    advanceAnim(obj);
    if (obj->shots > 0 && hasReached(obj, 0x2D6))
    {
        if ((obj->timer & 7) == 0)
        {
            func_80078A9C(&angle, &obj->motion.pos, &D_8009C064->pos);
            shoot(obj, &obj->motion.pos, &angle, &push);
        }
        if (--obj->shots <= 0)
        {
            obj->shots = ((s32) ((nextRandom() >> 0x10) * 0xF) >> 0x10) - 0x1E;
        }
    }
    else
    {
        if (++obj->shots > 0)
        {
            obj->shots = ((s32) ((nextRandom() >> 0x10) * 0xF) >> 0x10) + 0x1E;
        }
    }
    updateMotion(&obj->motion, 0x199);
    updateSpin(&obj->spin, 0x199);
}

/* turns a part of the way towards the direction in which it leaves */
#define turnToExit(obj, turn, factor) \
    { \
        S6Route *route = (obj)->route; \
        s32 k = factor; \
\
        turn.x = route->exitAngle.x - (obj)->spin.pos.x; \
        turn.y = route->exitAngle.y - (obj)->spin.pos.y; \
        turn.z = route->exitAngle.z - (obj)->spin.pos.z; \
        turn.x = scaleFixed(turn.x, k); \
        turn.y = scaleFixed(turn.y, k); \
        turn.z = scaleFixed(turn.z, k); \
        (obj)->spin.accel.x += turn.x; \
        (obj)->spin.accel.y += turn.y; \
        (obj)->spin.accel.z += turn.z; \
    }

#define pushForward(obj, push, speed) \
    { \
        func_8007897C(&push, speed, (obj)->spin.pos.x, (obj)->spin.pos.y); \
        (obj)->motion.accel.x += push.x; \
        (obj)->motion.accel.y += push.y; \
        (obj)->motion.accel.z += push.z; \
    }

static __inline__ s32 isNearPlayer(S6Fighter *obj, Obj7F4 *player, s32 range)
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

static __inline__ s32 isAfter(Vec3 *frame, Vec3 *start)
{
    return start < frame;
}

/* plays the animation backwards */
static __inline__ void rewindAnim(S6Fighter *obj)
{
    if (isAfter(obj->anim.frame, obj->anim.start))
    {
        obj->anim.frame -= obj->anim.model->stride;
    }
}

void func_80123F74(S6Fighter *obj)
{
    Vec3 step;

    switch (obj->step)
    {
    case 0:
        obj->step = 1;
        obj->timer = 7;
        obj->squad->isLeaving = 1;
        /* fallthrough */
    case 1:
        turnToExit(obj, step, 0x28);
        if (--obj->timer < 0)
        {
            obj->timer = 0x3C;
            obj->isFast = 1;
            obj->step++;
        }
        break;
    case 2:
        turnToExit(obj, step, 0x51);
        pushForward(obj, step, 0x55555);
        if (--obj->timer < 0)
        {
            obj->step++;
        }
        break;
    case 3:
    {
        Vec3 push;

        turnToExit(obj, push, 0x51);
        pushForward(obj, push, 0x8E38E);
        if (!isNearPlayer(obj, D_8009C064, 0x14000))
        {
            TASK(obj)->update = 0;
            return;
        }
        break;
    }
    }
    rewindAnim(obj);
    rewindAnim(obj);
    updateMotion(&obj->motion, 0x199);
    updateSpin(&obj->spin, 0x199);
}

void func_8012469C(S6Obj_80122ED4_4 *arg0)
{
    SVec4 sp10;
    s32 temp_s2;
    s32 var_s1;
    void *temp_s1;

    var_s1 = 0;
    pushTranslateFar((Vec3 *) (&arg0->unk30));
    if (!isOutOfView(0x1000))
    {
        if (D_8009C010->t[2] > 0x10000)
        {
            var_s1 = 1;
            func_80072520((u8 *) arg0 + 0x14);
        }
        else
        {
            rotateMatrix(&arg0->unk54);
            func_80066718((u8 *) arg0 + 4);
        }
    }
    popMatrix();
    if ((D_800A7E90.unk8 != 0) && (D_800A7D90.unk0 != 0) && (arg0->unkA0 > 0))
    {
        func_80065B0C(arg0->unk8C, (s32) ((u8 *) arg0 + 0xB0));
    }
    if ((arg0->unkDC != 0) && (var_s1 == 0))
    {
        temp_s2 = (getSine(arg0->unkE0) >> 5) + 0x800;
        getVectorBehind(&sp10, temp_s2, arg0->unk54, arg0->unk58);
        temp_s1 = &arg0->unkD0;
        temp_s2 = ((s32) (getSine(arg0->unkE0) * 0x19) >> 0xC) + 0x200;
        drawFlame(temp_s1, &sp10, temp_s2);
    }
}

void func_80124AFC(s32 arg0)
{
    func_8003B7D8((void *) (arg0 + 0x30));
}

void func_80124B1C(S6Obj_80124B1C_2 *arg0)
{
    s32 tmp;
    s32 temp_v0;
    S6Obj_80124B1C *temp_v1;

    arg0->unk7D = 0;
    tmp = arg0->unkA0;
    D_800A7EE0.unk1C->unk14 = (s32) (D_800A7EE0.unk1C->unk14 - (tmp - arg0->unkAC));
    temp_v1 = arg0->unkE4;
    arg0->unkA4 = 0;
    arg0->unkA0 = 0;
    arg0->unkA8 = 0;
    arg0->unkAC = 0;
    arg0->unk7E = (u8) (arg0->unk7E | 2);
    temp_v0 = temp_v1->unk40 - 1;
    temp_v1->unk40 = temp_v0;
    if (temp_v0 <= 0)
    {
        TASK(temp_v1)->update = 0;
    }
}
