#include "common.h"
#include "boss_motion.h"
#include "boss.h"
#include "breakup.h"
#include "dash.h"
#include "trail.h"
#include "helpers.h"
#include "debug.h"
#include "debug_matrix.h"

s32 D_80121798[2] IN_RODATA = { 0x3AFFFF00, 0x00000180 };

u8 D_801217A0[12] IN_RODATA = { 0, 128, 255, 78, 32, 0, 0, 0, 17, 1, 0, 0 };

SVECTOR D_801217AC IN_RODATA = { 0, 128, 0, 0 };

SVECTOR D_801217B4 IN_RODATA = { 0, 512, 0, 0 };

Vec3 D_801217BC IN_RODATA = { 0x00155553, 0, 0 };

Vec3 D_801217C8 IN_RODATA = { 0xFFEAAAAD, 0, 0 };

Vec3 D_801217D4 IN_RODATA = { 0, 0xFFEAAAAD, 0 };

Vec3 D_801217E0 IN_RODATA = { 0, 0x00155553, 0 };

static __inline__ s16 sineOf(u32 index)
{
    return (*(s16 **) PSX_SPAD(0x1F80039C))[index];
}

/* throws a spark from one point away from another */
static __inline__ void throwSpark(void *owner, Vec3 *from, Vec3 *center, void *effect)
{
    Vec3 dir;

    dir.x = center->x - from->x;
    dir.y = center->y - from->y;
    dir.z = center->z - from->z;
    func_80050244(owner, from, &dir, effect);
}

static __inline__ void setStick(U7Pilot *obj, s32 x, s32 y)
{
    obj->stickX = x;
    obj->stickY = y;
}

static __inline__ void hitGauge(s32 damage)
{
    Obj24_2 *g = D_8009C054;

    if (g != NULL)
    {
        if (g->unk8 == 1)
        {
            g->unkC = 0;
            g->unk10 = 0;
            g->unk8 = 0;
            g->unk14 = g->unk0 << 12;
        }
        g->unk0 -= damage;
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

static __inline__ void linkPilotGlow(U7Pilot *obj)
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

/* takes health from the pilot, and shakes it more the bigger the damage is */
static __inline__ void hurtPilot(s32 damage)
{
    U7Boss *boss;

    if (damage > 0)
    {
        boss = func_80123B80();
        boss->unk340 -= damage;
        if (boss->unk340 < 0)
        {
            boss->unk340 = 0;
        }
        hitGauge(damage);
        if (damage < 6)
        {
            func_80129A70();
        }
        else if (damage < 0x19)
        {
            func_80129C3C();
        }
        else
        {
            func_80129E08();
        }
    }
}

/* the more damage, the more often it gives off sparks */
static __inline__ s32 hasSparks(void)
{
    s32 result = 0;

    if (func_80123B80()->unk340 <= 0x2D0)
    {
        if (func_80123B80()->unk340 > 0x168)
        {
            result = isZero((nextRandom() >> 0x10) & 0xF);
        }
        else if (((nextRandom() >> 0x10) & 3) == 0)
        {
            result = 1;
        }
    }
    return result;
}

static __inline__ void linkPilotLocks(U7Pilot *obj)
{
    s32 i;

    for (i = 0; i < 6; i++)
    {
        linkLock(&obj->locks[i]);
    }
}

void func_8012401C(U7Pilot *obj)
{
    s32 i;

    obj->force.x = 0;
    obj->force.y = 0;
    obj->force.z = 0;
    obj->steer.x = 0;
    obj->steer.y = 0;
    obj->steer.z = 0;
    if (obj->muted == 0)
    {
        if (func_80122200(0x1000))
        {
            if (func_80122200(0x8000))
            {
                setStick(obj, -0xB50, -0xB50);
            }
            else if (func_80122200(0x2000))
            {
                setStick(obj, 0xB50, -0xB50);
            }
            else
            {
                setStick(obj, 0, -0x1000);
            }
        }
        else if (func_80122200(0x4000))
        {
            if (func_80122200(0x8000))
            {
                setStick(obj, -0xB50, 0xB50);
            }
            else if (func_80122200(0x2000))
            {
                setStick(obj, 0xB50, 0xB50);
            }
            else
            {
                setStick(obj, 0, 0x1000);
            }
        }
        else if (func_80122200(0x8000))
        {
            setStick(obj, -0x1000, 0);
        }
        else if (func_80122200(0x2000))
        {
            setStick(obj, 0x1000, 0);
        }
        else
        {
            obj->stickX = obj->stickY = 0;
        }
        obj->wasThrust = obj->thrust;
        if (obj->hurtTime > 0)
        {
            obj->thrust = 0;
        }
        else if (D_800A7960.holdToThrust != 0)
        {
            obj->thrust = func_80122200(D_800A7960.thrustButton);
        }
        else
        {
            obj->thrust = func_80122200(D_800A7960.thrustButton) == 0;
        }
        if (obj->thrust != 0 && obj->wasThrust == 0)
        {
            obj->boostStarted = 1;
        }
        else
        {
            obj->boostStarted = 0;
        }
        if (obj->thrust == 0 && obj->wasThrust != 0)
        {
            obj->dashStarted = 1;
        }
        else
        {
            obj->dashStarted = 0;
        }
        obj->wasLocked = obj->isLocked;
        obj->isLocked = func_80122200(D_800A7960.lockButton);
        if (obj->isLocked != 0 && obj->wasLocked == 0)
        {
            obj->lockStarted = 1;
        }
        else
        {
            obj->lockStarted = 0;
        }
        if (func_80122210(D_800A7960.boostButton) && obj->boostTime <= 0)
        {
            func_80125838((U7Boost *) obj);
        }
        if (obj->isLocked != 0)
        {
            obj->tapStep = 0;
            obj->dodgePitch = 0;
            obj->dodgeYaw = 0;
        }
        switch (obj->tapStep)
        {
        case 0:
            if (obj->stickX > 0xCCC)
            {
                obj->tapButton = 0x2000;
                obj->tapTime = 0;
                obj->tapStep++;
            }
            else if (obj->stickX < -0xCCC)
            {
                obj->tapButton = 0x8000;
                obj->tapTime = 0;
                obj->tapStep++;
            }
            else if (obj->stickY > 0xCCC)
            {
                obj->tapButton = 0x4000;
                obj->tapTime = 0;
                obj->tapStep++;
            }
            else if (obj->stickY < -0xCCC)
            {
                obj->tapButton = 0x1000;
                obj->tapTime = 0;
                obj->tapStep++;
            }
            break;
        case 1:
            if (++obj->tapTime >= 4)
            {
                obj->tapStep = 0x64;
            }
            else if (obj->tapButton == 0x2000)
            {
                if (obj->stickX < 0x800)
                {
                    obj->tapTime = 0;
                    obj->tapStep++;
                }
            }
            else if (obj->tapButton == 0x8000)
            {
                if (obj->stickX > -0x800)
                {
                    obj->tapTime = 0;
                    obj->tapStep++;
                }
            }
            else if (obj->tapButton == 0x4000)
            {
                if (obj->stickY < 0x800)
                {
                    obj->tapTime = 0;
                    obj->tapStep++;
                }
            }
            else if (obj->tapButton == 0x1000)
            {
                if (obj->stickY > -0x800)
                {
                    obj->tapTime = 0;
                    obj->tapStep++;
                }
            }
            break;
        case 2:
            if (++obj->tapTime >= 3)
            {
                obj->tapStep = 0;
            }
            else if (obj->tapButton == 0x2000)
            {
                if (obj->stickX > 0xCCC)
                {
                    obj->tapStep = 0x65;
                    obj->dodgeYaw = -9;
                }
            }
            else if (obj->tapButton == 0x8000)
            {
                if (obj->stickX < -0xCCC)
                {
                    obj->tapStep = 0x65;
                    obj->dodgeYaw = 9;
                }
            }
            else if (obj->tapButton == 0x4000)
            {
                if (obj->stickY > 0xCCC)
                {
                    obj->tapStep = 0x65;
                    obj->dodgePitch = -9;
                }
            }
            else if (obj->tapButton == 0x1000)
            {
                if (obj->stickY < -0xCCC)
                {
                    obj->tapStep = 0x65;
                    obj->dodgePitch = 9;
                }
            }
            break;
        case 0x64:
            if (obj->tapButton == 0x2000)
            {
                if (obj->stickX < 0x800)
                {
                    obj->tapStep = 0;
                }
            }
            else if (obj->tapButton == 0x8000)
            {
                if (obj->stickX > -0x800)
                {
                    obj->tapStep = 0;
                }
            }
            else if (obj->tapButton == 0x4000)
            {
                if (obj->stickY < 0x800)
                {
                    obj->tapStep = 0;
                }
            }
            else if (obj->tapButton == 0x1000)
            {
                if (obj->stickY > -0x800)
                {
                    obj->tapStep = 0;
                }
            }
            break;
        case 0x65:
            if (obj->dodgeYaw == 0 && obj->dodgePitch == 0)
            {
                obj->tapStep = 0;
            }
            break;
        }
        if (obj->dodgeYaw > 0)
        {
            obj->dodgeYaw--;
        }
        else if (obj->dodgeYaw < 0)
        {
            obj->dodgeYaw++;
        }
        if (obj->dodgePitch > 0)
        {
            obj->dodgePitch--;
        }
        else if (obj->dodgePitch < 0)
        {
            obj->dodgePitch++;
        }
    }
    else
    {
        *(s32 *) &obj->stickX = 0;
        obj->lockStarted = 0;
        obj->boostStarted = 0;
        obj->dashStarted = 0;
    }
    if (obj->cooldown > 0)
    {
        obj->cooldown--;
    }
    switch (obj->mode)
    {
    case 0:
        if (obj->glow.unk1 == 2)
        {
            hurtPilot(obj->glow.unk6);
        }
        for (i = 0; i < 6; i++)
        {
            if (obj->locks[i].unk1 != 0)
            {
                hurtPilot(obj->locks[i].damage);
                playSoundCycleB(obj->locks[i].pos, 2, 3);
                func_80064F04(obj, obj->locks[i].pos, D_8001567C, 0x1A);
            }
        }
        if (func_80123B80()->unk340 <= 0)
        {
            D_8009C048.unk0 += 0x2710;
            countKill();
            func_8012D490(&func_80123B80()->unk8D0);
            obj->mode = 2;
            obj->muted = 1;
            resetGun(func_80123B80(), 1);
            if (D_8009C054 != NULL)
            {
                D_8009C054->unk20 = 2;
                D_8009C054->unk0 = 0;
            }
            for (i = 0; i < 6; i++)
            {
                unlock(&obj->locks[i]);
            }
            break;
        }
        if (obj->lockStarted != 0)
        {
            obj->unk154 = 1;
            func_80126FA8((U7Obj_80126FA8 *) obj);
        }
        if (obj->boostTime > 0)
        {
            func_80125AD4(obj);
        }
        else if (obj->isLocked != 0)
        {
            func_80126958(obj);
        }
        else
        {
            if (obj->dodgeYaw > 0)
            {
                obj->turning.accel.y += 0x3F35BA7;
            }
            else if (obj->dodgeYaw < 0)
            {
                obj->turning.accel.y -= 0x3F35BA7;
            }
            if (obj->dodgePitch > 0)
            {
                obj->turning.accel.x += 0x3F35BA7;
            }
            else if (obj->dodgePitch < 0)
            {
                obj->turning.accel.x -= 0x3F35BA7;
            }
            func_80126308(obj);
        }
        if (D_8009C064->unk72C != 0)
        {
            obj->mode = 1;
            obj->muted = 1;
            resetGun(func_80123B80(), 1);
            obj->hurtTime = 0;
            obj->dodgePitch = 0;
            obj->dodgeYaw = 0;
            func_801271E0((U7Obj_801271E0 *) obj);
            func_8012C620((U7Beams *) func_80123B80()->unk7FC);
        }
        linkPilotGlow(obj);
        linkPilotLocks(obj);
        break;
    case 1:
        if (func_80123B80()->unk8CC == 0)
        {
            Vec3 *aim = &obj->aim;
            s32 roll = obj->aim.z;

            func_80078CBC(aim, &obj->motion.speed);
            obj->aim.z += 0xFA4FA4F;
            obj->aim.z += roll;
            func_80078014(&obj->view, aim);
        }
        else
        {
            func_80127234((U7Obj_80127234 *) obj);
            func_80126308(obj);
        }
        func_8012C8BC((U7Beams *) func_80123B80()->unk7FC);
        linkPilotLocks(obj);
        break;
    case 2:
        func_80127234((U7Obj_80127234 *) obj);
        func_80126308(obj);
        if (func_8012D13C(&func_80123B80()->unk8D0))
        {
            if (isLinked(obj->node))
            {
                func_8003B7D8(obj->node);
            }
            TASK(func_80123B80())->update = 0;
            return;
        }
        break;
    }
    if (hasSparks())
    {
        SVECTOR offset;
        Vec3 nozzles[2];
        Vec3 center;
        u32 index = nextRandom() >> 0x13;

        offset.vx = sineOf(index + 0x800) >> 4;
        offset.vy = 0x140;
        offset.vz = sineOf(index) >> 4;
        applyMatrix(&center, &offset, func_80123B80()->matrix);
        transformPoint(&nozzles[0], &D_801217AC);
        transformPoint(&nozzles[1], &D_801217B4);
        throwSpark(func_80123B80(), &nozzles[0], &center, D_801217A0);
        throwSpark(func_80123B80(), &nozzles[1], &center, D_801217A0);
    }
    if (func_80123B80()->unk13C != 0 && randomSide())
    {
        func_80026EC8(func_80123B80(), D_80011FE8, &func_80123B80()->unk34);
    }
}

static __inline__ s32 isSmall(s32 v)
{
    return (u32) (v + 4) < 9;
}

static __inline__ void snapX(s32 *v)
{
    if (isSmall(*v))
    {
        *v = 0;
    }
}

void func_8012505C(U7Obj_8012505C *arg0)
{
    Vec3 *rot;
    void *mat;
    s32 x;
    s32 y;

    arg0->unk134 = 0x1000;
    arg0->unkE4 += -arg0->unkB8 * 0x91A;
    arg0->unkE0 += -arg0->unkBA * 0x91A;
    x = pull(arg0->unkF8, 0x400);
    y = pull(arg0->unkFC, 0x400);
    arg0->unkE0 += x;
    arg0->unkE4 += y;
    updateSpin(((Motion *) (&arg0->unkE0)), 0x800);
    rot = (Vec3 *) (&arg0->unkF8);
    snapX(&rot->x);
    snapX(&rot->y);
    if (arg0->unkF8 != 0 || arg0->unkFC != 0)
    {
        mat = (u8 *) arg0 + 0x40;
        func_80078014(PSX_SPAD(0x1F800320), &arg0->unkF8);
        func_80077CE0(mat, PSX_SPAD(0x1F800320));
        func_80078580(mat, (u8 *) arg0 + 0x60);
    }
}

static __inline__ void rotateNear(SVec4 *v, Vec3 *out, Vec3 *in)
{
    s32 x;
    s32 y;
    s32 z;
    s32 shift;

    x = in->x;
    y = in->y;
    z = in->z;
    if (x < 0)
    {
        x = -x;
    }
    if (y < 0)
    {
        y = -y;
    }
    if (z < 0)
    {
        z = -z;
    }
    x |= y;
    x |= z;
    shift = getFarShift(countZeros(x));
    v->x = in->x >> shift;
    v->y = in->y >> shift;
    v->z = in->z >> shift;
    gte_ldv0(v);
    gte_rtv0();
    gte_stlvnl(out);
    out->x <<= shift;
    out->y <<= shift;
    out->z <<= shift;
}

void func_80125278(U7Steering *obj)
{
    Vec3 aim;
    Vec3 push;
    Vec3 speed;
    SVec4 near;

    if (obj->turn < 0x1000)
    {
        obj->turn += 0x44;
        func_80078A9C(&aim, &obj->pos, (Vec3 *) ((u8 *) D_8009C064 + 0x34));
        func_800796BC(&obj->angle, &aim, obj->turn);
    }
    else
    {
        func_80078A9C(&aim, &obj->pos, (Vec3 *) ((u8 *) D_8009C064 + 0x34));
        obj->angle.x = aim.x;
        obj->angle.y = aim.y;
        obj->angle.z = aim.z;
    }
    func_80078014(&obj->matrix, &obj->angle);
    push.x = -obj->stickX * 0x28;
    push.y = obj->stickY * 0x28;
    push.z = 0;
    gte_SetRotMatrix(&obj->matrix);
    rotateNear(&near, &speed, &push);
    obj->speed.x += speed.x;
    obj->speed.y += speed.y;
    obj->speed.z += speed.z;
    obj->offset.x += obj->speed.x;
    obj->offset.y += obj->speed.y;
    obj->offset.z += obj->speed.z;
}

/* swings the pilot, taking away a part of the speed */
static __inline__ void swingPilot(U7Pilot *obj, s32 factor)
{
    Vec3 drag;

    obj->lean.speed.x += obj->lean.accel.x;
    obj->lean.speed.y += obj->lean.accel.y;
    obj->lean.speed.z += obj->lean.accel.z;
    drag.x = scaleFixed(obj->lean.speed.x, factor);
    drag.y = scaleFixed(obj->lean.speed.y, factor);
    drag.z = scaleFixed(obj->lean.speed.z, factor);
    obj->lean.speed.x -= drag.x;
    obj->lean.speed.y -= drag.y;
    obj->lean.speed.z -= drag.z;
    obj->lean.pos.x += obj->lean.speed.x;
    obj->lean.pos.y += obj->lean.speed.y;
    obj->lean.pos.z += obj->lean.speed.z;
    obj->lean.accel.x = 0;
    obj->lean.accel.y = 0;
    obj->lean.accel.z = 0;
}

static __inline__ s32 getSpring(s32 angle, s32 factor)
{
    s32 pull = -angle;

    pull = (pull >> 12) * factor;
    return pull;
}

/* the transpose of a rotation is its inverse */
static __inline__ void invertView(U7Pilot *obj)
{
    obj->inverse.rot.words[0] = (u16) obj->view.rot.words[0] | (obj->view.rot.words[1] & 0xFFFF0000);
    obj->inverse.rot.words[1] = (u16) obj->view.rot.words[3] | (obj->view.rot.words[0] & 0xFFFF0000);
    obj->inverse.rot.words[2] = (u16) obj->view.rot.words[2] | (obj->view.rot.words[3] & 0xFFFF0000);
    obj->inverse.rot.words[3] = (u16) obj->view.rot.words[1] | (obj->view.rot.words[2] & 0xFFFF0000);
    obj->inverse.rot.words[4] = obj->view.rot.words[4];
}

static __inline__ void getAngles(U7Pilot *obj)
{
    obj->aim.x = -func_8007A938(obj->view.rot.m[1][2]);
    obj->aim.y = func_8007A858(obj->view.rot.m[0][2], obj->view.rot.m[2][2]);
    obj->aim.z = func_8007A858(obj->view.rot.m[1][0], obj->view.rot.m[1][1]);
}

static __inline__ void copyMatrix(U7Pilot *obj)
{
    s32 a, b, c, d;

    a = obj->matrix.rot.words[0];
    b = obj->matrix.rot.words[1];
    c = obj->matrix.rot.words[2];
    d = obj->matrix.rot.words[3];
    obj->view.rot.words[0] = a;
    obj->view.rot.words[1] = b;
    obj->view.rot.words[2] = c;
    obj->view.rot.words[3] = d;
    a = obj->matrix.rot.words[4];
    b = obj->matrix.pos.x;
    c = obj->matrix.pos.y;
    d = obj->matrix.pos.z;
    obj->view.rot.words[4] = a;
    obj->view.pos.x = b;
    obj->view.pos.y = c;
    obj->view.pos.z = d;
}

static __inline__ void rotateBy(U7Matrix *m, Vec3 *angle)
{
    func_80078014(PSX_SPAD(0x1F800320), angle);
    func_80077CE0(m, PSX_SPAD(0x1F800320));
}

void func_801254A4(U7Pilot *obj)
{
    if (obj->hurtTime <= 0)
    {
        s32 x = getSpring(obj->lean.pos.x, 0xF5);
        s32 y = getSpring(obj->lean.pos.y, 0xF5);
        s32 z = getSpring(obj->lean.pos.z, 0x51);

        obj->lean.accel.x -= obj->stickY << 12;
        obj->lean.accel.y -= obj->stickX << 12;
        obj->lean.accel.z += obj->stickX * 0xC00;
        obj->lean.accel.x += x;
        obj->lean.accel.y += y;
        obj->lean.accel.z += z;
        swingPilot(obj, 0x400);
    }
    else
    {
        obj->hurtTime--;
        swingPilot(obj, 0xCC);
    }
    copyMatrix(obj);
    rotateBy(&obj->view, &obj->lean.pos);
    invertView(obj);
    getAngles(obj);
}

static __inline__ void resetMarks(U7Marks *marks, U7Gun *gun)
{
    s32 i;

    for (i = 0; i < 0x10; i++)
    {
        marks->unk20[i] = 0;
    }
    marks->unk60 = 0;
    marks->unk64 = 0;
    gun->unk70 = 0;
    gun->unk74 = 0;
}

static __inline__ s32 tryDodge(U7Boost *obj)
{
    s32 isDodging = 1;
    Vec3 dir;

    obj->boost.x = 0;
    obj->boost.y = 0;
    obj->boost.z = 0;
    if (randomSide())
    {
        if (randomSide())
        {
            func_80079C58(&dir, &D_801217BC, &obj->aim);
        }
        else
        {
            func_80079C58(&dir, &D_801217C8, &obj->aim);
        }
    }
    else
    {
        if (randomSide())
        {
            func_80079C58(&dir, &D_801217D4, &obj->aim);
        }
        else
        {
            func_80079C58(&dir, &D_801217E0, &obj->aim);
        }
    }
    obj->boost.x += dir.x;
    obj->boost.y += dir.y;
    obj->boost.z += dir.z;
    return isDodging;
}

void func_80125838(U7Boost *obj)
{
    s32 isDodging = 0;
    U7Boss *boss;

    if (obj->muted == 0)
    {
        playSoundAtB(&func_80123B80()->unk34, 1, 9);
    }
    if (D_800A7EE0.unk14 == 0 || !(isDodging = tryDodge(obj)))
    {
        func_8007897C(&obj->boost, 0x71C71, obj->aim.x, obj->aim.y);
    }
    if (D_8009C030->unk4C != 0)
    {
        obj->boost.z = 0;
    }
    if (!isDodging)
    {
        if (obj->stickX > 0x800)
        {
            obj->roll = 0x6522C3F;
        }
        else if (obj->stickX < -0x800)
        {
            obj->roll = 0xF9ADD3C1;
        }
        else
        {
            obj->roll = 0;
        }
        obj->boostTime = 0x12;
    }
    else
    {
        obj->roll = 0;
        obj->boostTime = 6;
    }
    resetMarks(*(U7Marks **) &D_800A7EE0.unk1C, (U7Gun *) &func_80123B80()->pad34C);
    boss = func_80123B80();
    boss->unk3CC = 1;
    boss->unk3BC = 0;
    boss->unk3C0 = 0;
    boss->unk3C4 = 0;
}

static __inline__ void playPilotSound(s32 kind, s32 id)
{
    playSoundAtB(&func_80123B80()->unk34, kind, id);
}

/* keeps the pilot between the floor and the ceiling of the stage */
static __inline__ void stopFall(U7Pilot *obj)
{
    if (obj->motion.speed.y < 0)
    {
        obj->motion.pos.y -= obj->motion.speed.y >> 12;
        obj->motion.speed.y = 0;
    }
}

static __inline__ void stopRise(U7Pilot *obj)
{
    if (obj->motion.speed.y > 0)
    {
        obj->motion.pos.y -= obj->motion.speed.y >> 12;
        obj->motion.speed.y = 0;
    }
}

void func_80125AD4(U7Pilot *obj)
{
    Motion *motion;
    Vec3 drag;
    s32 x;
    s32 y;

    if (--obj->boostTime < 2)
    {
        func_801271E0((U7Obj_801271E0 *) obj);
    }
    x = getSpring(obj->lean.pos.x, 0xF5);
    y = getSpring(obj->lean.pos.y, 0xF5);
    obj->force.x += obj->boost.x;
    obj->force.y += obj->boost.y;
    obj->force.z += obj->boost.z;
    {
        s32 roll = obj->roll;

        obj->lean.accel.z += roll;
    }
    obj->lean.accel.x += x;
    obj->lean.accel.y += y;
    obj->lean.speed.x += obj->lean.accel.x;
    obj->lean.speed.y += obj->lean.accel.y;
    obj->lean.speed.z += obj->lean.accel.z;
    drag.x = scaleFixed(obj->lean.speed.x, 0x400);
    drag.y = scaleFixed(obj->lean.speed.y, 0x400);
    drag.z = scaleFixed(obj->lean.speed.z, 0x400);
    obj->lean.speed.x -= drag.x;
    obj->lean.speed.y -= drag.y;
    obj->lean.speed.z -= drag.z;
    obj->lean.pos.x += obj->lean.speed.x;
    obj->lean.pos.y += obj->lean.speed.y;
    obj->lean.pos.z += obj->lean.speed.z;
    obj->lean.accel.x = 0;
    obj->lean.accel.y = 0;
    obj->lean.accel.z = 0;
    copyMatrix(obj);
    rotateBy(&obj->view, &obj->lean.pos);
    invertView(obj);
    getAngles(obj);
    if (obj->boostStarted != 0 && obj->muted == 0)
    {
        playPilotSound(1, 0xA);
    }
    if (obj->dashStarted != 0)
    {
        if (obj->muted == 0)
        {
            playPilotSound(1, 0xA);
        }
        func_801271E0((U7Obj_801271E0 *) obj);
    }
    motion = &obj->motion;
    obj->motion.accel.x += obj->force.x;
    obj->motion.accel.y += obj->force.y;
    obj->motion.accel.z += obj->force.z;
    if (obj->hurtTime <= 0)
    {
        obj->motion.speed.x += obj->motion.accel.x;
        obj->motion.speed.y += obj->motion.accel.y;
        obj->motion.speed.z += obj->motion.accel.z;
        applyDrag(motion, 0x199);
    }
    else
    {
        obj->motion.speed.x += obj->motion.accel.x;
        obj->motion.speed.y += obj->motion.accel.y;
        obj->motion.speed.z += obj->motion.accel.z;
        applyDrag(motion, 0xCC);
    }
    if (D_8009C030->unk40 != 0 && obj->motion.pos.y < 0x400)
    {
        stopFall(obj);
        obj->motion.pos.y = 0x400;
    }
    obj->motion.pos.z += D_8009C030->unk4C;
    if (D_8009C030->unk50 != 0)
    {
        if (obj->motion.pos.y < D_8009C030->unk54 + 0x400)
        {
            stopFall(obj);
        }
        if (obj->motion.pos.y > D_8009C030->unk58 - 0x400)
        {
            stopRise(obj);
        }
    }
    obj->view.pos.x = obj->motion.pos.x;
    obj->view.pos.y = obj->motion.pos.y;
    obj->view.pos.z = obj->motion.pos.z;
}

void func_80126308(U7Pilot *obj)
{
    Motion *motion;

    func_8012505C((U7Obj_8012505C *) obj);
    func_801254A4(obj);
    if (obj->thrust != 0)
    {
        Vec3 dir;

        func_8007897C(&dir, 0x238E3, obj->aim.x, obj->aim.y);
        if (D_8009C030->unk4C != 0)
        {
            dir.z = 0;
        }
        obj->force.x += dir.x;
        obj->force.y += dir.y;
        obj->force.z += dir.z;
    }
    if (obj->boostStarted != 0 && obj->muted == 0)
    {
        playPilotSound(1, 0xA);
    }
    if (obj->dashStarted != 0)
    {
        if (obj->muted == 0)
        {
            playPilotSound(1, 0xA);
        }
        func_801271E0((U7Obj_801271E0 *) obj);
    }
    motion = &obj->motion;
    obj->motion.accel.x += obj->force.x;
    obj->motion.accel.y += obj->force.y;
    obj->motion.accel.z += obj->force.z;
    if (obj->hurtTime <= 0)
    {
        obj->motion.speed.x += obj->motion.accel.x;
        obj->motion.speed.y += obj->motion.accel.y;
        obj->motion.speed.z += obj->motion.accel.z;
        applyDrag(motion, 0x199);
    }
    else
    {
        obj->motion.speed.x += obj->motion.accel.x;
        obj->motion.speed.y += obj->motion.accel.y;
        obj->motion.speed.z += obj->motion.accel.z;
        applyDrag(motion, 0xCC);
    }
    if (D_8009C030->unk40 != 0 && obj->motion.pos.y < 0x400)
    {
        stopFall(obj);
        obj->motion.pos.y = 0x400;
    }
    obj->motion.pos.z += D_8009C030->unk4C;
    if (D_8009C030->unk50 != 0)
    {
        if (obj->motion.pos.y < D_8009C030->unk54 + 0x400)
        {
            stopFall(obj);
        }
        if (obj->motion.pos.y > D_8009C030->unk58 - 0x400)
        {
            stopRise(obj);
        }
    }
    obj->view.pos.x = obj->motion.pos.x;
    obj->view.pos.y = obj->motion.pos.y;
    obj->view.pos.z = obj->motion.pos.z;
}

void func_80126958(U7Pilot *obj)
{
    Motion *motion;

    func_80125278((U7Steering *) obj);
    func_801254A4(obj);
    if (obj->thrust != 0)
    {
        Vec3 dir;

        func_8007897C(&dir, 0x238E3, obj->heading.x, obj->heading.y);
        if (D_8009C030->unk4C != 0)
        {
            dir.z = 0;
        }
        obj->force.x += dir.x;
        obj->force.y += dir.y;
        obj->force.z += dir.z;
    }
    if (obj->boostStarted != 0 && obj->muted == 0)
    {
        playPilotSound(1, 0xA);
    }
    if (obj->dashStarted != 0)
    {
        if (obj->muted == 0)
        {
            playPilotSound(1, 0xA);
        }
        func_801271E0((U7Obj_801271E0 *) obj);
    }
    motion = &obj->motion;
    obj->motion.accel.x += obj->force.x;
    obj->motion.accel.y += obj->force.y;
    obj->motion.accel.z += obj->force.z;
    if (obj->hurtTime <= 0)
    {
        obj->motion.speed.x += obj->motion.accel.x;
        obj->motion.speed.y += obj->motion.accel.y;
        obj->motion.speed.z += obj->motion.accel.z;
        applyDrag(motion, 0x199);
    }
    else
    {
        obj->motion.speed.x += obj->motion.accel.x;
        obj->motion.speed.y += obj->motion.accel.y;
        obj->motion.speed.z += obj->motion.accel.z;
        applyDrag(motion, 0xCC);
    }
    if (D_8009C030->unk40 != 0 && obj->motion.pos.y < 0x400)
    {
        stopFall(obj);
        obj->motion.pos.y = 0x400;
    }
    obj->motion.pos.z += D_8009C030->unk4C;
    if (D_8009C030->unk50 != 0)
    {
        if (obj->motion.pos.y < D_8009C030->unk54 + 0x400)
        {
            stopFall(obj);
        }
        if (obj->motion.pos.y > D_8009C030->unk58 - 0x400)
        {
            stopRise(obj);
        }
    }
    obj->view.pos.x = obj->motion.pos.x;
    obj->view.pos.y = obj->motion.pos.y;
    obj->view.pos.z = obj->motion.pos.z;
}

void func_80126FA8(U7Obj_80126FA8 *arg0)
{
    U7Boss *temp_s0;
    U7Boss *temp_s0_2;
    U7Boss *temp_s0_3;
    U7Boss *temp_s0_4;
    U7Boss *temp_v0;

    if (arg0->unk138 == 0)
    {
        playSoundAtB((u8 *) func_80123B80() + 0x34, 1, 0);
    }
    arg0->unk13C = 0;
    if (arg0->unk140 > 0)
    {
        arg0->unk140 = 0;
        arg0->unk134 = 0;
        arg0->unk150 = 0;
        arg0->unk144 = 0;
        arg0->unk148 = 0;
        arg0->unk14C = 0;
        temp_v0 = func_80123B80();
        temp_v0->unk3CC = 0;
        temp_v0->unk3BC = 0;
        temp_v0->unk3C0 = 0;
        temp_v0->unk3C4 = 0;
    }
    temp_s0 = func_80123B80();
    func_8005E150(temp_s0, (Vec3 *) ((u8 *) func_80123B80() + 0x6E8), D_80121798, 6);
    temp_s0_2 = func_80123B80();
    func_8005E150(temp_s0_2, (Vec3 *) ((u8 *) func_80123B80() + 0x730), D_80121798, 6);
    temp_s0_3 = func_80123B80();
    func_8005E150(temp_s0_3, (Vec3 *) ((u8 *) func_80123B80() + 0x778), D_80121798, 6);
    temp_s0_4 = func_80123B80();
    func_8005E150(temp_s0_4, (Vec3 *) ((u8 *) func_80123B80() + 0x7C0), D_80121798, 6);
    arg0->unk134 = 0;
    arg0->unkE0 = 0;
    arg0->unkE4 = 0;
    arg0->unkE8 = 0;
    arg0->unkEC = 0;
    arg0->unkF0 = 0;
    arg0->unkF4 = 0;
    arg0->unkF8 = 0;
    arg0->unkFC = 0;
    arg0->unk100 = 0;
    arg0->unk180 = 0;
    arg0->unk184 = 0;
}

void func_80127144(U7Body_80127144 *arg0)
{
    s32 i;

    for (i = 0; i < 6; i++)
    {
        drawShadow(&arg0->shadows[i]);
    }
}

void func_801271E0(U7Obj_801271E0 *arg0)
{
    U7Boss *temp_v0;

    if (arg0->unk140 > 0)
    {
        arg0->unk140 = 0;
        arg0->unk134 = 0;
        arg0->unk150 = 0;
        arg0->unk144 = 0;
        arg0->unk148 = 0;
        arg0->unk14C = 0;
        temp_v0 = func_80123B80();
        temp_v0->unk3CC = 0;
        temp_v0->unk3BC = 0;
        temp_v0->unk3C0 = 0;
        temp_v0->unk3C4 = 0;
    }
}

void func_80127234(U7Obj_80127234 *arg0)
{
    arg0->unk15C = arg0->unk158;
    arg0->unk158 = 0;
    arg0->unk160 = 0;
    if ((arg0->unk158 == 0) && (arg0->unk15C != 0))
    {
        arg0->unk164 = 1;
    }
    else
    {
        arg0->unk164 = 0;
    }
    arg0->unk16C = arg0->unk168;
    arg0->unk168 = 0;
    arg0->unk170 = 0;
}
