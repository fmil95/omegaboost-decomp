#include "common.h"
#include "dash.h"
#include "burst.h"
#include "globals.h"
#include "math.h"
#include "player.h"
#include "results.h"
#include "trail.h"
#include "helpers.h"
#include "debug.h"
#include "debug_matrix.h"

s32 D_800154D4[10] IN_RODATA = {
    0x3AF07171, 0x3AD45555, 0x3AB83838, 0x3A9C1C1C, 0x3A800000,
    0x3A640000, 0x3A4B0000, 0x3A320000, 0x3A190000, 0x3A000000,
};

s32 D_800154FC[10] IN_RODATA = {
    0x3AF07171, 0x3AD45555, 0x3AB83838, 0x3A9C1C1C, 0x3A800000,
    0x3A640000, 0x3A4B0000, 0x3A320000, 0x3A190000, 0x3A000000,
};

const s32 D_80015524[3] = { 0x42804000, 25, 45 };

const s32 D_80015530[3] = { 768, 0x52FF8040, 15 };

TrailStyle D_8009BDFC = { (s32) &D_800154D4, 0, 1 };

TrailStyle D_8009BE04 = { (s32) &D_800154FC, 0, 0 };

#define startTrailAt(trail_, length, trailStyle) \
    { \
        Trail *trail; \
        Vec3 *at; \
        s32 i; \
\
        (trail_).style = (s32 *) &trailStyle; \
        (trail_).count = length; \
        (trail_).index = 0; \
        (trail_).shift = trailStyle.shift; \
        (trail_).age = 0; \
        trail = &(trail_); \
        at = (Vec3 *) &D_8009C064->pos; \
        (trail_).points = func_8007A53C((length << (trail_).shift) * sizeof(Vec3)); \
        i = 0; \
        if (i < (trail_).count << (trail_).shift) \
        { \
            do \
            { \
                copyVec(&trail->points[i], at); \
                i++; \
            } while (i < trail->count << trail->shift); \
        } \
    }

static __inline__ void initTrail(Trail *trail, TrailStyle *style, s32 count)
{
    Vec3 *at;
    s32 i;

    trail->style = (s32 *) style;
    trail->count = count;
    trail->index = 0;
    trail->shift = style->shift;
    trail->age = 0;
    at = (Vec3 *) &D_8009C064->pos;
    trail->points = func_8007A53C((count << trail->shift) * sizeof(Vec3));
    for (i = 0; i < trail->count << trail->shift; i++)
    {
        copyVec(&trail->points[i], at);
    }
}

static __inline__ void dropTargets(LockOn *lock)
{
    s32 i;

    for (i = 0; i < 16; i++)
    {
        lock->targets[i] = 0;
    }
    lock->unk60 = 0;
    lock->unk64 = 0;
}

static __inline__ s32 isOpaque(RenderState *state)
{
    return ((u32) state->triColor >> 25 & 1) == 0;
}

static __inline__ void brightenRenderColor(void)
{
    RenderStack *stack = &D_800A7CD0;
    RenderState *state = &stack->states[stack->top];

    if (isOpaque(state))
    {
        state->triColor = 0x24FF1010;
        state->quadColor = 0x2CFF1010;
    }
    else
    {
        state->triColor = 0x26FF1010;
        state->quadColor = 0x2EFF1010;
    }
}

void func_80061850(Obj_80062EE4 *arg0)
{
    s32 i;

    arg0->unk4 = 0x3C;
    arg0->unk8 = (D_800A7EB8.unkC - 0x2D0) / 192;
    arg0->unk0 = 0;
    startTrailAt(arg0->trail, 10, D_8009BDFC);
    arg0->unkCC = 1;
    arg0->unk28 = 0;
    for (i = 0; i < 5; i++)
    {
        initTrail(&arg0->parts[i], &D_8009BE04, 10);
        arg0->angles[i].x = (nextRandom() >> 16) << 16;
        arg0->angles[i].y = (nextRandom() >> 16) << 16;
        arg0->angles[i].z = 0;
    }
    arg0->unkD0 = 1;
    D_800A7EF8.unk20 = 1;
    if (D_800A7E90.unk4 == 0)
    {
        D_800A7E90.unk8 = 0;
        D_800A7E90.unkC[1] = 0;
    }
    if (D_8009C034 != NULL)
    {
        D_8009C034->unk68 = 1;
    }
    func_80062780(&arg0->unkD4);
    dropTargets((LockOn *) D_800A7EF8.unk4);
    D_8009C064->unk230 = 1;
    D_8009C064->unk220 = 0;
    D_8009C064->unk224 = 0;
    D_8009C064->unk228 = 0;
    playSoundB(1, 7);
    playSoundB(4, 0xB);
    startMotor(0, 10000, 1);
    startMotor(1, 60, 0xC0);
    pushRenderState();
    brightenRenderColor();
    if (D_800A7950 == 0)
    {
        D_800A7AA8.unk160++;
    }
}

static __inline__ void getStepX(Vec3 *step, s32 length, Vec3 *angle)
{
    func_8007897C(step, length, angle->x, angle->y);
}

static __inline__ void shootTrail(Trail *trail, Obj7F4 *ship, Vec3 *step)
{
    s32 i;
    Vec3 *first = trail->points;

    first->x = ship->pos.x;
    first->y = ship->pos.y;
    first->z = ship->pos.z;
    for (i = 1; i < (trail->count << trail->shift); i++)
    {
        Vec3 *p = (Vec3 *) (i * 0xC + (s32) trail->points);

        p->x = p[-1].x + step->x;
        p->y = p[-1].y + step->y;
        p->z = p[-1].z + step->z;
    }
}

static __inline__ s32 randomBend(void)
{
    return (s32) (nextRandom() >> 0x10) * 0x16C + 0x16C16C1;
}

static __inline__ void addSpeed(Obj7F4 *ship)
{
    ship->pos.x += ship->speed.x >> 12;
    ship->pos.y += ship->speed.y >> 12;
    ship->pos.z += ship->speed.z >> 12;
}

static __inline__ s32 getPull(s32 target, s32 pos, s32 speed, s32 shift)
{
    s32 way = target - pos;

    return ((way << 12) >> (shift * 2 - 1)) - (speed >> (shift - 1));
}

static __inline__ void aimDash(Obj7F4 *ship, Vec3 *target, s32 shift)
{
    ship->accel.x = getPull(target->x, ship->pos.x, ship->speed.x, shift);
    ship->accel.y = getPull(target->y, ship->pos.y, ship->speed.y, shift);
    ship->accel.z = getPull(target->z, ship->pos.z, ship->speed.z, shift);
}

static __inline__ void setShipSpeed(Obj7F4 *ship, Vec3 *speed)
{
    ship->speed.x = speed->x;
    ship->speed.y = speed->y;
    ship->speed.z = speed->z;
}

static __inline__ void moveShip(Obj7F4 *ship)
{
    ship->speed.x += ship->accel.x;
    ship->speed.y += ship->accel.y;
    ship->speed.z += ship->accel.z;
    ship->pos.x += ship->speed.x >> 12;
    ship->pos.y += ship->speed.y >> 12;
    ship->pos.z += ship->speed.z >> 12;
}

/* bounces off the ground */
static __inline__ void bounce(Obj7F4 *ship)
{
    if (ship->speed.y < 0)
    {
        ship->pos.y -= ship->speed.y >> 12;
        ship->speed.y = -ship->speed.y;
    }
}

static __inline__ void followShip(Obj_80062EE4 *obj, Obj7F4 *ship)
{
    Trail *trail = &obj->trail;
    Vec3 *point;

    if (--obj->trail.index < 0)
    {
        obj->trail.index = (obj->trail.count << obj->trail.shift) - 1;
    }
    point = (Vec3 *) (trail->index * 0xC + (s32) trail->points);
    point->x = ship->pos.x;
    point->y = ship->pos.y;
    point->z = ship->pos.z;
}

static __inline__ void hitTarget(Lock *target, s32 damage)
{
    target->unk1 |= 8;
    target->damage = damage;
}

/* the lightning dash: from one target to the next */
void func_80061D00(Obj_80062EE4 *obj)
{
    Vec3 step;
    Vec3 dir;
    Vec3 angle;
    s32 i;

    if (D_800A7EB8.unk30 == 0)
    {
        D_800A7EB8.unkC -= 0xC;
        if (D_800A7EB8.unkC < 0)
        {
            D_800A7EB8.unkC = 0;
        }
    }
    if (D_800A7EB8.unkC <= 0)
    {
        obj->unk0 = 100;
    }
    if (D_8009C064->unk730 == 0 && (PAD_BUTTONS(*(PadState *) &D_8010A048) & D_800A7960.unk14) &&
        !(PAD_BUTTONS(D_8010A120[0]) & D_800A7960.unk14))
    {
        func_80062598(obj);
        return;
    }
    switch (obj->unk0)
    {
    case 0:
        for (i = 0; i < 5; i++)
        {
            getStepX(&step, 0x200, &obj->angles[i]);
            shootTrail(&obj->parts[i], D_8009C064, &step);
            obj->angles[i].x += randomBend();
            obj->angles[i].y += randomBend();
        }
        obj->unk28 += 0x22;
        if (obj->unk4 >= 0x10)
        {
            func_80026EC8(D_8009C064, (Vec3 *) D_80015524, (s32) &D_8009C064->pos);
        }
        if (--obj->unk4 < 0)
        {
            D_800A7EF8.unk24 = 1;
            if (D_8009C030->unk48 == 0 && D_8009C030->unk50 == 0)
            {
                D_8009C064->speed.y += 0x10AAAAA;
            }
            obj->unkD0 = 0;
            obj->unk28 = 0x30;
            obj->unk0++;
            func_80062F9C(&obj->unkD4);
        }
        break;
    case 1:
        obj->target = (Lock *) D_800A7EF8.unk28;
        if (obj->target == NULL)
        {
            obj->unk0 = 100;
            break;
        }
        obj->unk4 = 0x10;
        obj->unkC = 4;
        obj->unk0++;
        addSpeed(D_8009C064);
        break;
    case 2:
        if (obj->unk4 == 1 << obj->unkC)
        {
            aimDash(D_8009C064, obj->target->pos, obj->unkC);
            obj->unkC--;
        }
        if (--obj->unk4 == 0)
        {
            func_80078CBC(&angle, &D_8009C064->speed);
            func_8007897C(&dir, 0x6AAAAA, angle.x, angle.y);
            setShipSpeed(D_8009C064, &dir);
            hitTarget(obj->target, 500);
            playSoundAtB(&D_8009C064->pos, 1, 8);
            startMotor(1, 6, 0xFF);
            D_800A7EF8.unk24 = 1;
            obj->unk0 = 1;
            if (--obj->unk8 <= 0)
            {
                obj->unk0 = 100;
            }
        }
        if (TASK(obj->target->owner)->update == 0)
        {
            D_800A7EF8.unk24 = 1;
            obj->unk0 = 1;
        }
        moveShip(D_8009C064);
        if (D_8009C030->unk40 != 0 && D_8009C064->pos.y < 0x400)
        {
            bounce(D_8009C064);
            obj->unkC++;
            obj->unk4 = 1 << obj->unkC;
            aimDash(D_8009C064, obj->target->pos, obj->unkC);
        }
        func_80073CB0(D_8009C064, (Vec3 *) &D_8009C064->pos, (void *) D_80015530);
        break;
    case 100:
        func_80062598(obj);
        return;
    }
    followShip(obj, D_8009C064);
    if (D_800A7E90.unk4 == 0)
    {
        func_80062874(&obj->unkD4);
    }
}

static __inline__ void freePart(Trail *part)
{
    func_8007A6BC(part->points);
}

void func_80062598(Obj_80062EE4 *arg0)
{
    s32 i;

    arg0->unkCC = 0;
    arg0->unkD0 = 0;
    func_8007A6BC(arg0->trail.points);
    for (i = 0; i < 5; i++)
    {
        freePart(&arg0->parts[i]);
    }
    arg0->unkCC = 0;
    if (D_800A7E90.unk4 == 0)
    {
        D_800A7E90.unk8 = 1;
        D_800A7E90.unkC[1] = 1;
    }
    if (D_8009C064->unk730 == 0)
    {
        D_8009C064->unk13C = 0x2D;
        D_8009C064->unk108 += 0x2781948B;
    }
    D_8009C064->unk230 = 0;
    D_8009C064->unk220 = 0;
    D_8009C064->unk224 = 0;
    D_8009C064->unk228 = 0;
    stopSpin();
    D_8009C064->unk128 = 3;
    D_8009C064->unk138 = 0;
    playSoundB(1, 0xE);
    stopMotor(0);
    stopMotor(1);
    if (D_800A7EB8.unk30 == 0)
    {
        D_800A7EB8.unkC -= 0x400;
        if (D_800A7EB8.unkC < 0)
        {
            D_800A7EB8.unkC = 0;
        }
    }
    popRenderState();
}

static __inline__ void placeAt(Vec3 *pos, s32 dist, Vec3 *angle)
{
    func_8007897C(pos, dist, angle->x, angle->y);
}

void func_80062780(DashCamera *arg0)
{
    arg0->turn.accel.x = 0;
    arg0->turn.accel.y = 0;
    arg0->turn.accel.z = 0;
    arg0->turn.speed.x = 0;
    arg0->turn.speed.y = 0;
    arg0->turn.speed.z = 0;
    arg0->turn.pos.x = 0;
    arg0->turn.pos.y = 0;
    arg0->turn.pos.z = 0;
    arg0->motion.accel.x = 0;
    arg0->motion.accel.y = 0;
    arg0->motion.accel.z = 0;
    arg0->motion.speed.x = 0;
    arg0->motion.speed.y = 0;
    arg0->motion.speed.z = 0;
    arg0->motion.pos.x = 0;
    arg0->motion.pos.y = 0;
    arg0->motion.pos.z = 0;
    arg0->turn.pos.y = (randomNumber() >> 16) << 16;
    placeAt(&arg0->motion.pos, 0x800, &arg0->turn.pos);
    arg0->motion.pos.x += D_8009C064->pos.x;
    arg0->motion.pos.y += D_8009C064->pos.y;
    arg0->motion.pos.z += D_8009C064->pos.z;
    arg0->time = 0;
    arg0->step = 0;
}

static __inline__ s32 getDistance(DashCamera *a, Obj7F4 *b)
{
    s32 x = abs(a->motion.pos.x - b->pos.x);
    s32 y = abs(a->motion.pos.y - b->pos.y);
    s32 z = abs(a->motion.pos.z - b->pos.z);

    return x + y + z;
}

void func_80062874(DashCamera *camera)
{
    switch (camera->step)
    {
    case 0:
        func_8007897C(&camera->motion.pos, -0x1000, camera->turn.pos.x, camera->turn.pos.y);
        camera->motion.pos.x += D_8009C064->pos.x;
        camera->motion.pos.y += D_8009C064->pos.y;
        camera->motion.pos.z += D_8009C064->pos.z;
        camera->turn.pos.y += 0x4444444;
        break;
    case 1:
        func_80078A9C(&camera->turn.pos, &camera->motion.pos, (Vec3 *) &D_8009C064->pos);
        if (--camera->time < 0)
        {
            camera->motion.pos.x = (randomNumber() >> 0x13) - 0x1000;
            camera->motion.pos.y = (randomNumber() >> 0x13) - 0x1000;
            camera->motion.pos.z = (randomNumber() >> 0x13) - 0x1000;
            camera->motion.pos.x += D_8009C064->pos.x;
            camera->motion.pos.y += D_8009C064->pos.y;
            camera->motion.pos.z += D_8009C064->pos.z;
            camera->time = scaleRandom(randomNumber() >> 16, 30) + 60;
        }
        break;
    case 2:
    {
        Vec3 aim;

        func_80078A9C(&aim, &camera->motion.pos, (Vec3 *) &D_8009C064->pos);
        camera->turn.accel.x += getStep(aim.x, camera->turn.pos.x, 0xA3);
        camera->turn.accel.y += getStep(aim.y, camera->turn.pos.y, 0xA3);
        if (getDistance(camera, D_8009C064) > 0x1800)
        {
            Vec3 pull;

            pull.x = D_8009C064->pos.x - camera->motion.pos.x;
            pull.y = D_8009C064->pos.y - camera->motion.pos.y;
            pull.z = D_8009C064->pos.z - camera->motion.pos.z;
            pull.x <<= 4;
            pull.y <<= 4;
            pull.z <<= 4;
            camera->motion.accel.x += pull.x;
            camera->motion.accel.y += pull.y;
            camera->motion.accel.z += pull.z;
        }
        updateMotion(&camera->motion, 0x199);
        camera->motion.pos.z += D_8009C030->unk4C >> 1;
        updateSpin(&camera->turn, 0x333);
        if (D_8009C030->unk40 != 0 && camera->motion.pos.y < 0)
        {
            camera->motion.pos.y = 0;
        }
        break;
    }
    }
    D_800A7D18.unk0 = camera->motion.pos.x;
    D_800A7D18.unk4 = camera->motion.pos.y;
    D_800A7D18.unk8 = camera->motion.pos.z;
    D_800A7D18.unkC = camera->turn.pos.x;
    D_800A7D18.unk10 = camera->turn.pos.y;
    D_800A7D18.unk14 = camera->turn.pos.z;
}

static __inline__ void drawPart(Trail *part)
{
    func_8004B9D8(part, 0xC, *part->style);
}

void func_80062EE4(Obj_80062EE4 *arg0)
{
    s32 i;

    if (arg0->unk0 > 0)
    {
        func_8004B9D8(&arg0->trail, arg0->unk28, *arg0->trail.style);
    }
    else
    {
        func_8005D88C((Vec3 *) ((u8 *) D_8009C064 + 0x34), 0x3AFF8020, 0x3A000000, arg0->unk28);
    }
    if (arg0->unkD0 != 0)
    {
        for (i = 0; i < 5; i++)
        {
            drawPart(&arg0->parts[i]);
        }
    }
}

void func_80062F9C(DashCamera *arg0)
{
    arg0->step = 2;
}
