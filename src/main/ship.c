#include "common.h"
#include "ship.h"
#include "arrow.h"
#include "dash.h"
#include "globals.h"
#include "math.h"
#include "pilot.h"
#include "player.h"
#include "results.h"
#include "ship_breakup.h"
#include "stage_result.h"
#include "status.h"
#include "trail.h"
#include "turn.h"
#include "helpers.h"
#include "debug.h"
#include "debug_matrix.h"

u8 D_80012634[12] IN_RODATA = { 0, 128, 255, 78, 32, 0, 0, 0, 17, 1, 0, 0 };

SVECTOR D_80012640 IN_RODATA = { 0, 128, 0, 0 };

SVECTOR D_80012648 IN_RODATA = { 0, 512, 0, 0 };

const Vec3 D_80012650 = { 0x00155553, 0, 0 };

const Vec3 D_8001265C = { 0xFFEAAAAD, 0, 0 };

const Vec3 D_80012668 = { 0, 0xFFEAAAAD, 0 };

const Vec3 D_80012674 = { 0, 0x00155553, 0 };

s32 D_8009BB68[2] = { 0x3AFFFF00, 384 };

static __inline__ void initGlow(Glow *glow, s32 strength, void *pos, s32 size)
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

static __inline__ void setZ(Vec3 *v, s32 z)
{
    v->z = z;
}

/* the ship at the start of a stage */
void func_800302D4(Controls *arg0)
{
    Matrix *matrix = &arg0->matrix;
    Vec3 *aim = &arg0->aim;
    Matrix *view = &arg0->view;
    Vec3 *heading = &arg0->heading;

    initGlow(&arg0->glow, 10, &arg0->motion.pos, 0x200);
    clearVec3(arg0->motion.accel);
    clearVec3(arg0->motion.speed);
    setZ(&arg0->motion.speed, 0x100000);
    clearVec3(arg0->motion.pos);
    setIdentityM(arg0->matrix);
    clearVec3(arg0->aim);
    setIdentityM(arg0->view);
    clearVec3(arg0->heading);
    setIdentityM(arg0->inverse);
    if (D_800A7C30.unk0 == 10 || D_800A7C30.unk0 == 0x13)
    {
        arg0->aim.x = 0x40000000;
        arg0->heading.x = 0x40000000;
        func_80078014((MATRIX *) matrix, aim);
        func_80078014((MATRIX *) view, heading);
    }
    arg0->stickX = 0;
    arg0->stickY = 0;
    clearVec3(arg0->push);
    clearVec3(arg0->unkC8);
    clearVec3(arg0->unkD4);
    clearVec3(arg0->sway.accel);
    clearVec3(arg0->sway.speed);
    clearVec3(arg0->sway.pos);
    clearVec3(arg0->turn.accel);
    clearVec3(arg0->turn.speed);
    clearVec3(arg0->turn.pos);
    arg0->unk128 = 0;
    arg0->step = 0;
    arg0->unk130 = 0;
    arg0->unk134 = 0;
    arg0->unk138 = 1;
    D_8009C064->unk230 = 1;
    D_8009C064->unk220 = 0;
    D_8009C064->unk224 = 0;
    D_8009C064->unk228 = 0;
    arg0->unk13C = 0;
    arg0->unk140 = 0;
    arg0->unk144 = 0;
    arg0->unk148 = 0;
    arg0->unk14C = 0;
    arg0->unk150 = 0;
    arg0->unk154 = 0;
    arg0->button.held = 1;
    arg0->button.pressed = 0;
    arg0->button.released = 0;
    arg0->trigger.held = 0;
    arg0->trigger.last = 0;
    arg0->trigger.pressed = 0;
    arg0->unk174 = 0;
    arg0->unk178 = 0;
    arg0->unk17C = 0;
    arg0->unk180 = 0;
    arg0->unk184 = 0;
    arg0->unk188 = 0;
    arg0->unk18C = 0;
    arg0->unk198 = D_800A7EB8.unk4 << 12;
    arg0->unk190 = 0;
    arg0->unk194 = 0;
    arg0->unk19C = 0;
    arg0->unk1A0 = 0;
    arg0->unk1A4 = 0;
    arg0->unk1A8 = 0;
    arg0->unk1AC = 0;
}

static __inline__ void setStick(Pilot *obj, s32 x, s32 y)
{
    obj->stickX = x;
    obj->stickY = y;
}

/* takes health from the pilot */
static __inline__ void takeHealth(Pilot *obj, s32 damage)
{
    if (obj->unk1A0 == 0 && D_800A7EB8.unk2C == 0)
    {
        D_800A7EB8.unk4 -= damage;
        if (D_800A7EB8.unk4 < 0)
        {
            D_800A7EB8.unk4 = 0;
        }
    }
}

static __inline__ s32 isLow(s32 most, s32 health)
{
    return health < most / 4;
}

static __inline__ s32 randomTilt(void)
{
    return (nextRandom() >> 0x10) * 0x653 - 0x329161F;
}

/* the gun may only shoot when this is not set */
static __inline__ void setBusy(Obj7F4 *ship, s32 busy)
{
    ship->unk230 = busy;
    ship->unk220 = 0;
    ship->unk224 = 0;
    ship->unk228 = 0;
}

/* locked on to something else than the last time */
static __inline__ s32 isNewTarget(GameState *game)
{
    s32 result = 0;

    if (game->unk3C != 0)
    {
        result = game->unk38 != game->unk3C;
    }
    return result;
}

static __inline__ s32 canDash(void)
{
    s32 result = 0;

    if (D_800A7EB8.unkC > 0x400)
    {
        result = D_800A7EB8.unk24 != 0;
    }
    return result;
}

static __inline__ void linkPilot(Pilot *obj)
{
    obj->glow.unk1 = 0;
    if (!(obj->glow.unk2 & 2))
    {
        D_800A7EF8.unk0 = (s32) obj;
    }
}

/* the more damage, the more often it gives off sparks */
static __inline__ s32 hasSparks(void)
{
    s32 result = 0;

    if (D_800A7EB8.unk4 <= 0x2D0)
    {
        if (D_800A7EB8.unk4 > 0x168)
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

static __inline__ s32 randomSide(void)
{
    return ((nextRandom() >> 0x10) ^ 1) & 1;
}

static __inline__ void playDashSound(void)
{
    if (D_8009C064->unk7F0 == 0)
    {
        playSoundAtB(&D_8009C064->pos, 1, 0xA);
    }
    else
    {
        playSoundAtB(&D_8009C064->pos, 6, 5);
    }
}

void func_80030558(Pilot *obj)
{
    obj->force.x = 0;
    obj->force.y = 0;
    obj->force.z = 0;
    obj->steer.x = 0;
    obj->steer.y = 0;
    obj->steer.z = 0;
    if (obj->muted == 0)
    {
        DVECTOR *stick = (DVECTOR *) &obj->stickX;

        switch (PAD_NOW.type >> 4)
        {
        case 4:
        {
            s32 buttons = PAD_BUTTONS(PAD_NOW);

            if (buttons & 0x1000)
            {
                if (buttons & 0x8000)
                {
                    setStick(obj, -0xB50, -0xB50);
                }
                else if (buttons & 0x2000)
                {
                    setStick(obj, 0xB50, -0xB50);
                }
                else
                {
                    setStick(obj, 0, -0x1000);
                }
            }
            else if (buttons & 0x4000)
            {
                if (buttons & 0x8000)
                {
                    setStick(obj, -0xB50, 0xB50);
                }
                else if (buttons & 0x2000)
                {
                    setStick(obj, 0xB50, 0xB50);
                }
                else
                {
                    setStick(obj, 0, 0x1000);
                }
            }
            else if (buttons & 0x8000)
            {
                setStick(obj, -0x1000, 0);
            }
            else if (buttons & 0x2000)
            {
                setStick(obj, 0x1000, 0);
            }
            else
            {
                obj->stickX = obj->stickY = 0;
            }
            break;
        }
        case 7:
        {
            s32 x = PAD_NOW.x << 5;
            s32 y = PAD_NOW.y << 5;

            if (x >= -0x400 && x <= 0x400 && y >= -0x400 && y <= 0x400)
            {
                *(s32 *) &obj->stickX = 0;
            }
            else
            {
                stick->vx = x;
                stick->vy = y;
            }
            break;
        }
        }
        if (D_800A7960.unk0 != 0)
        {
            stick->vy = -stick->vy;
        }
        obj->wasThrust = obj->thrust;
        if (obj->hurtTime > 0)
        {
            obj->thrust = 0;
        }
        else if (D_800A7960.unk4 != 0)
        {
            obj->thrust = PAD_BUTTONS(PAD_NOW) & D_800A7960.unk14;
        }
        else
        {
            obj->thrust = (PAD_BUTTONS(PAD_NOW) & D_800A7960.unk14) == 0;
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
        obj->isLocked = PAD_BUTTONS(PAD_NOW) & D_800A7960.unk10;
        if (obj->isLocked != 0 && obj->wasLocked == 0)
        {
            obj->lockStarted = 1;
        }
        else
        {
            obj->lockStarted = 0;
        }
        if ((PAD_BUTTONS(PAD_NOW) & D_800A7960.unkC) && !(PAD_BUTTONS(D_8010A120[0]) & D_800A7960.unkC) &&
            obj->boostTime <= 0 && D_8009C064->unk230 == 0 && D_8009C064->unk13C == 0)
        {
            func_80032144((Controls *) obj);
        }
        if (obj->isLocked != 0)
        {
            obj->tapStep = 0;
            obj->dodgePitch = 0;
            obj->dodgeYaw = 0;
        }
        if (PAD_NOW.type >> 4 == 4)
        {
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
                if (++obj->tapTime >= 3)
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
                else
                {
                    s32 dodged = 0;

                    if (obj->tapButton == 0x2000)
                    {
                        if (obj->stickX > 0xCCC)
                        {
                            obj->tapStep = 0x65;
                            obj->dodgeYaw = -9;
                            dodged = 1;
                        }
                    }
                    else if (obj->tapButton == 0x8000)
                    {
                        if (obj->stickX < -0xCCC)
                        {
                            obj->tapStep = 0x65;
                            obj->dodgeYaw = 9;
                            dodged = 1;
                        }
                    }
                    else if (obj->tapButton == 0x4000)
                    {
                        if (obj->stickY > 0xCCC)
                        {
                            obj->tapStep = 0x65;
                            obj->dodgePitch = -9;
                            dodged = 1;
                        }
                    }
                    else if (obj->tapButton == 0x1000)
                    {
                        if (obj->stickY < -0xCCC)
                        {
                            obj->tapStep = 0x65;
                            obj->dodgePitch = 9;
                            dodged = 1;
                        }
                    }
                    if (dodged)
                    {
                        playDashSound();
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
        }
        else if (PAD_NOW.type >> 4 == 7)
        {
            if ((PAD_BUTTONS(PAD_NOW) & 0x200) && !(PAD_BUTTONS(D_8010A120[0]) & 0x200) &&
                obj->dodgePitch <= 0 && obj->dodgeYaw <= 0)
            {
                s32 dodged = 0;

                if (obj->stickX > 0xCCC)
                {
                    obj->dodgeYaw = -9;
                    dodged = 1;
                }
                else if (obj->stickX < -0xCCC)
                {
                    obj->dodgeYaw = 9;
                    dodged = 1;
                }
                else if (obj->stickY > 0xCCC)
                {
                    obj->dodgePitch = -9;
                    dodged = 1;
                }
                else if (obj->stickY < -0xCCC)
                {
                    obj->dodgePitch = 9;
                    dodged = 1;
                }
                if (dodged)
                {
                    playDashSound();
                }
            }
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
        func_80034344((Controls *) obj);
        func_80032D50(obj);
        if (--D_8009C064->unk784 < 0)
        {
            obj->mode = 3;
            obj->muted = 0;
            setBusy(D_8009C064, 0);
            D_800A7A10.unk8 = 0;
        }
        break;
    case 1:
        func_800343A4((Controls *) obj);
        func_80032D50(obj);
        if (--D_8009C064->unk784 < 0)
        {
            obj->muted = 0;
            obj->mode = 3;
            setBusy(D_8009C064, 0);
        }
        break;
    case 2:
        func_800343E8((Controls *) obj);
        if (obj->lockStarted != 0)
        {
            func_80033C60((Obj7F4 *) obj);
        }
        func_800334D8(obj);
        if (--D_8009C064->unk784 < 0)
        {
            obj->muted = 0;
            obj->mode = 3;
            setBusy(D_8009C064, 0);
        }
        break;
    case 3:
        if (obj->glow.unk1 != 0)
        {
            s32 damage = obj->glow.unk6;

            if (damage > 0)
            {
                takeHealth(obj, damage);
                if (obj->unk188 == 0 && isLow(D_800A7EB8.unk0, D_800A7EB8.unk4))
                {
                    obj->unk188 = 1;
                    playSoundB(4, 3);
                }
                if (damage < 6)
                {
                    func_80043238();
                }
                else if (damage < 0x19)
                {
                    func_80043468();
                }
                else
                {
                    func_80043698();
                }
                D_8009C034->turn.accel.x += randomTilt();
                if (damage >= 0x15 && obj->cooldown <= 0)
                {
                    playSoundB(4, 6);
                    obj->cooldown = 0x1E;
                }
                if (obj->unk19C <= 0)
                {
                    obj->unk19C = 7;
                }
            }
        }
        if (D_800A7EB8.unk4 <= 0)
        {
            func_80055698((s32 *) ((u8 *) D_8009C064 + 0x788));
            obj->mode = 5;
            obj->muted = 1;
            setBusy(D_8009C064, 1);
            break;
        }
        if (obj->lockStarted != 0)
        {
            if (isNewTarget(D_8009C030))
            {
                obj->unk154 = 1;
            }
            else
            {
                obj->unk154 = 0;
            }
            func_80033C60((Obj7F4 *) obj);
        }
        if (obj->boostTime > 0)
        {
            func_80032414(obj);
        }
        else if (obj->isLocked != 0)
        {
            func_800334D8(obj);
        }
        else
        {
            if (obj->dodgeYaw > 0)
            {
                obj->turning.accel.y += 0x38E38E3;
            }
            else if (obj->dodgeYaw < 0)
            {
                obj->turning.accel.y -= 0x38E38E3;
            }
            if (obj->dodgePitch > 0)
            {
                obj->turning.accel.x += 0x38E38E3;
            }
            else if (obj->dodgePitch < 0)
            {
                obj->turning.accel.x -= 0x38E38E3;
            }
            func_80032D50(obj);
        }
        linkPilot(obj);
        if ((PAD_BUTTONS(PAD_NOW) & D_800A7960.unk18) && !(PAD_BUTTONS(D_8010A120[0]) & D_800A7960.unk18))
        {
            if (canDash())
            {
                obj->mode = 4;
                obj->muted = 1;
                setBusy(D_8009C064, 1);
                obj->hurtTime = 0;
                obj->dodgePitch = 0;
                obj->dodgeYaw = 0;
                func_800342FC((Controls *) obj);
                func_80061850(&((Player *) D_8009C064)->special);
            }
        }
        break;
    case 4:
        if (D_8009C064->unk730 == 0)
        {
            Vec3 *aim = &obj->aim;
            s32 roll = obj->aim.z;

            func_80078CBC(aim, &obj->motion.speed);
            obj->aim.z += 0xFA4FA4F;
            obj->aim.z += roll;
            func_80078014((MATRIX *) &obj->view, aim);
        }
        else
        {
            func_800343A4((Controls *) obj);
            func_80032D50(obj);
        }
        func_80061D00(&((Player *) D_8009C064)->special);
        break;
    case 5:
        func_800343A4((Controls *) obj);
        func_80032D50(obj);
        func_80055774((s32 *) ((u8 *) D_8009C064 + 0x788));
        break;
    case 6:
        if (obj->lockStarted != 0)
        {
            if (isNewTarget(D_8009C030))
            {
                obj->unk154 = 1;
            }
            else
            {
                obj->unk154 = 0;
            }
            func_80033C60((Obj7F4 *) obj);
        }
        if (obj->boostTime > 0)
        {
            func_80032414(obj);
        }
        else if (obj->isLocked != 0)
        {
            func_800334D8(obj);
        }
        else
        {
            if (obj->dodgeYaw > 0)
            {
                obj->turning.accel.y += 0x38E38E3;
            }
            else if (obj->dodgeYaw < 0)
            {
                obj->turning.accel.y -= 0x38E38E3;
            }
            if (obj->dodgePitch > 0)
            {
                obj->turning.accel.x += 0x3F35BA7;
            }
            else if (obj->dodgePitch < 0)
            {
                obj->turning.accel.x -= 0x3F35BA7;
            }
            func_80032D50(obj);
        }
        break;
    case 7:
        func_80033EC4((Controls *) obj);
        break;
    case 8:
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
        applyMatrix(&center, &offset, (u8 *) D_8009C064 + 0x6C);
        transformLoaded(&nozzles[0], &D_80012640);
        transformLoaded(&nozzles[1], &D_80012648);
        throwSpark(D_8009C064, &nozzles[0], &center, D_80012634);
        throwSpark(D_8009C064, &nozzles[1], &center, D_80012634);
    }
    if (D_8009C064->unk13C != 0 && randomSide())
    {
        func_80026EC8(D_8009C064, (Vec3 *) D_80011FE8, (s32) &D_8009C064->pos);
    }
}

s32 D_800126A4 IN_RODATA = 0;

static __inline__ void turnMatrix(Matrix *m, Vec3 *angle)
{
    func_80078014((MATRIX *) WORK_ROTATION, angle);
    func_80077CE0(m, (MATRIX *) WORK_ROTATION);
}

void func_80031818(Controls *arg0)
{
    Vec3 *angle;

    arg0->unk134 = 0x1000;
    if (D_800A7EE0.unkC != 0)
    {
        arg0->sway.accel.y += -arg0->stickX * 0x1234;
        arg0->sway.accel.x += -arg0->stickY * 0x1234;
    }
    else
    {
        arg0->sway.accel.y += -arg0->stickX * 0x91A;
        arg0->sway.accel.x += -arg0->stickY * 0x91A;
    }
    {
        s32 x = getTurn(0, arg0->sway.pos.x, 0x400);
        s32 y = getTurn(0, arg0->sway.pos.y, 0x400);

        arg0->sway.accel.x += x;
        arg0->sway.accel.y += y;
    }
    updateSpin(&arg0->sway, 0x800);
    angle = &arg0->sway.pos;
    if (arg0->sway.pos.x >= -4 && arg0->sway.pos.x <= 4)
    {
        arg0->sway.pos.x = 0;
    }
    if (arg0->sway.pos.y >= -4 && arg0->sway.pos.y <= 4)
    {
        arg0->sway.pos.y = 0;
    }
    if (arg0->sway.pos.x != 0 || arg0->sway.pos.y != 0)
    {
        turnMatrix(&arg0->matrix, angle);
        func_80078580((Obj_80078580 *) &arg0->matrix, (s32 *) &arg0->aim);
    }
}

void func_80031ABC(Controls *arg0)
{
    Vec3 push;
    Vec3 turned;

    if (arg0->unk134 < 0x1000)
    {
        arg0->unk134 += 0x44;
        func_800796BC(&arg0->aim, &D_8009C030->unk24, arg0->unk134);
    }
    else
    {
        arg0->aim.x = D_8009C030->unk24.x;
        arg0->aim.y = D_8009C030->unk24.y;
        arg0->aim.z = D_8009C030->unk24.z;
    }
    func_80078014((MATRIX *) &arg0->matrix, &arg0->aim);
    if (D_800A7EE0.unkC != 0)
    {
        push.x = -arg0->stickX * 0x50;
        push.y = arg0->stickY * 0x50;
        push.z = 0;
    }
    else
    {
        push.x = -arg0->stickX * 0x28;
        push.y = arg0->stickY * 0x28;
        push.z = 0;
    }
    gte_SetRotMatrix(&arg0->matrix);
    rotateFar(&push, &turned);
    arg0->push.x += turned.x;
    arg0->push.y += turned.y;
    arg0->push.z += turned.z;
    arg0->motion.accel.x += arg0->push.x;
    arg0->motion.accel.y += arg0->push.y;
    arg0->motion.accel.z += arg0->push.z;
    {
        Vec3 step;
        Vec3 dir;

        dir.x = push.x;
        dir.y = push.y;
        dir.z = 0;
        func_8007897C(&step, func_8003A0E0(&dir), D_8009C030->unk24.x, D_8009C030->unk24.y);
        arg0->motion.accel.x += step.x;
        arg0->motion.accel.y += step.y;
        arg0->motion.accel.z += step.z;
    }
}

/* swings the pilot, taking away a part of the speed */
static __inline__ void swingPilot(Pilot *obj, s32 factor)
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

static __inline__ void copyMatrix(Pilot *obj)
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

static __inline__ void rotateBy(ShortMatrix *m, Vec3 *angle)
{
    func_80078014((MATRIX *) PSX_SPAD(0x1F800320), angle);
    func_80077CE0(m, (MATRIX *) PSX_SPAD(0x1F800320));
}

/* the transpose of a rotation is its inverse */
static __inline__ void invertView(Pilot *obj)
{
    obj->inverse.rot.words[0] = (u16) obj->view.rot.words[0] | (obj->view.rot.words[1] & 0xFFFF0000);
    obj->inverse.rot.words[1] = (u16) obj->view.rot.words[3] | (obj->view.rot.words[0] & 0xFFFF0000);
    obj->inverse.rot.words[2] = (u16) obj->view.rot.words[2] | (obj->view.rot.words[3] & 0xFFFF0000);
    obj->inverse.rot.words[3] = (u16) obj->view.rot.words[1] | (obj->view.rot.words[2] & 0xFFFF0000);
    obj->inverse.rot.words[4] = obj->view.rot.words[4];
}

static __inline__ void getAngles(Pilot *obj)
{
    obj->aim.x = -func_8007A938(obj->view.rot.m[1][2]);
    obj->aim.y = func_8007A858(obj->view.rot.m[0][2], obj->view.rot.m[2][2]);
    obj->aim.z = func_8007A858(obj->view.rot.m[1][0], obj->view.rot.m[1][1]);
}

void func_80031DB0(Pilot *obj)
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

static __inline__ void clearTargets(LockOn *thrust, LockOn *lock)
{
    s32 i;

    for (i = 15; i >= 0; i--)
    {
        lock->targets[i] = 0;
    }
    lock->unk60 = 0;
    lock->unk64 = 0;
    thrust->unk70 = 0;
    thrust->unk74 = 0;
}

void func_80032144(Controls *arg0)
{
    Vec3 v;
    s32 moved = 0;

    if (arg0->unk138 == 0)
    {
        if (D_8009C064->unk7F0 == 0)
        {
            playSoundAtB(&D_8009C064->pos, 1, 9);
        }
        else
        {
            playSoundAtB(&D_8009C064->pos, 6, 4);
        }
    }
    if (D_800A7EE0.unk14 != 0)
    {
        arg0->unk144 = 0;
        arg0->unk148 = 0;
        arg0->unk14C = 0;
        if (arg0->stickX < -0x800)
        {
            func_80079C58(&v, &D_80012650, &arg0->heading);
            arg0->unk144 += v.x;
            arg0->unk148 += v.y;
            arg0->unk14C += v.z;
            moved = 1;
        }
        else if (arg0->stickX > 0x800)
        {
            func_80079C58(&v, &D_8001265C, &arg0->heading);
            arg0->unk144 += v.x;
            arg0->unk148 += v.y;
            arg0->unk14C += v.z;
            moved = 1;
        }
        if (arg0->stickY < -0x800)
        {
            func_80079C58(&v, &D_80012668, &arg0->heading);
            arg0->unk144 += v.x;
            arg0->unk148 += v.y;
            arg0->unk14C += v.z;
            moved = 1;
        }
        else if (arg0->stickY > 0x800)
        {
            func_80079C58(&v, &D_80012674, &arg0->heading);
            arg0->unk144 += v.x;
            arg0->unk148 += v.y;
            arg0->unk14C += v.z;
            moved = 1;
        }
        if (!moved)
        {
            func_8007897C((Vec3 *) &arg0->unk144, 0x71C71, arg0->heading.x, arg0->heading.y);
        }
    }
    else
    {
        func_8007897C((Vec3 *) &arg0->unk144, 0x71C71, arg0->heading.x, arg0->heading.y);
    }
    if (D_8009C030->unk4C != 0)
    {
        arg0->unk14C = 0;
    }
    if (!moved)
    {
        if (arg0->stickX > 0x800)
        {
            arg0->unk150 = 0x6522C3F;
        }
        else if (arg0->stickX < -0x800)
        {
            arg0->unk150 = 0xF9ADD3C1;
        }
        else
        {
            arg0->unk150 = 0;
        }
        arg0->unk140 = 0x12;
    }
    else
    {
        arg0->unk150 = 0;
        arg0->unk140 = 6;
    }
    clearTargets((LockOn *) ((u8 *) D_8009C064 + 0x1B0), (LockOn *) D_800A7EF8.unk4);
    D_8009C064->unk230 = 1;
    D_8009C064->unk220 = 0;
    D_8009C064->unk224 = 0;
    D_8009C064->unk228 = 0;
}

/* keeps the pilot between the floor and the ceiling of the stage */
static __inline__ void stopFall(Pilot *obj)
{
    if (obj->motion.speed.y < 0)
    {
        obj->motion.pos.y -= obj->motion.speed.y >> 12;
        obj->motion.speed.y = 0;
    }
}

static __inline__ void stopRise(Pilot *obj)
{
    if (obj->motion.speed.y > 0)
    {
        obj->motion.pos.y -= obj->motion.speed.y >> 12;
        obj->motion.speed.y = 0;
    }
}

void func_80032414(Pilot *obj)
{
    Motion *motion;
    Vec3 drag;
    Vec3 push;
    s32 x;
    s32 y;
    s32 z;

    if (--obj->boostTime < 2)
    {
        func_800342FC((Controls *) obj);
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
        playDashSound();
    }
    if (obj->dashStarted != 0)
    {
        if (obj->muted == 0)
        {
            playDashSound();
        }
        func_800342FC((Controls *) obj);
    }
    motion = &obj->motion;
    obj->motion.accel.x += obj->force.x;
    obj->motion.accel.y += obj->force.y;
    obj->motion.accel.z += obj->force.z;
    func_8003B964(&obj->unkD4);
    obj->motion.accel.x += obj->unkD4.x;
    obj->motion.accel.y += obj->unkD4.y;
    obj->motion.accel.z += obj->unkD4.z;
    func_8003A504(&push);
    obj->motion.accel.x += push.x;
    obj->motion.accel.y += push.y;
    obj->motion.accel.z += push.z;
    if (obj->hurtTime <= 0)
    {
        obj->motion.speed.x += obj->motion.accel.x;
        obj->motion.speed.y += obj->motion.accel.y;
        obj->motion.speed.z += obj->motion.accel.z;
        {
            Motion *m = motion;

            applyDrag(m, 0x199);
        };
    }
    else
    {
        obj->motion.speed.x += obj->motion.accel.x;
        obj->motion.speed.y += obj->motion.accel.y;
        obj->motion.speed.z += obj->motion.accel.z;
        {
            Motion *m = motion;

            applyDrag(m, 0xCC);
        };
    }
    if (D_8009C030->unk40 != 0 && obj->motion.pos.y < 0x400)
    {
        stopFall(obj);
    }
    {
        s32 speed = D_8009C030->unk4C;

        obj->motion.pos.z += speed;
    }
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

void func_80032D50(Pilot *obj)
{
    Motion *motion;
    Vec3 dir;
    Vec3 push;
    s32 z;

    func_80031818((Controls *) obj);
    func_80031DB0(obj);
    if (obj->thrust != 0)
    {
        if (D_800A7EE0.unkC != 0)
        {
            func_8007897C(&dir, 0x471C6, obj->aim.x, obj->aim.y);
        }
        else
        {
            func_8007897C(&dir, 0x238E3, obj->aim.x, obj->aim.y);
        }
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
        playDashSound();
    }
    if (obj->dashStarted != 0)
    {
        if (obj->muted == 0)
        {
            playDashSound();
        }
        func_800342FC((Controls *) obj);
    }
    motion = &obj->motion;
    obj->motion.accel.x += obj->force.x;
    obj->motion.accel.y += obj->force.y;
    obj->motion.accel.z += obj->force.z;
    func_8003B964(&obj->unkD4);
    obj->motion.accel.x += obj->unkD4.x;
    obj->motion.accel.y += obj->unkD4.y;
    obj->motion.accel.z += obj->unkD4.z;
    func_8003A504(&push);
    obj->motion.accel.x += push.x;
    obj->motion.accel.y += push.y;
    obj->motion.accel.z += push.z;
    if (obj->hurtTime <= 0)
    {
        obj->motion.speed.x += obj->motion.accel.x;
        obj->motion.speed.y += obj->motion.accel.y;
        obj->motion.speed.z += obj->motion.accel.z;
        {
            Motion *m = motion;

            applyDrag(m, 0x199);
        };
    }
    else
    {
        obj->motion.speed.x += obj->motion.accel.x;
        obj->motion.speed.y += obj->motion.accel.y;
        obj->motion.speed.z += obj->motion.accel.z;
        {
            Motion *m = motion;

            applyDrag(m, 0xCC);
        };
    }
    if (D_8009C030->unk40 != 0 && obj->motion.pos.y < 0x400)
    {
        stopFall(obj);
    }
    {
        s32 speed = D_8009C030->unk4C;

        obj->motion.pos.z += speed;
    }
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

void func_800334D8(Pilot *obj)
{
    Motion *motion;
    Vec3 dir;
    Vec3 push;
    s32 z;

    func_80031ABC((Controls *) obj);
    func_80031DB0(obj);
    if (obj->thrust != 0)
    {
        if (D_800A7EE0.unkC != 0)
        {
            func_8007897C(&dir, 0x471C6, obj->heading.x, obj->heading.y);
        }
        else
        {
            func_8007897C(&dir, 0x238E3, obj->heading.x, obj->heading.y);
        }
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
        playDashSound();
    }
    if (obj->dashStarted != 0)
    {
        if (obj->muted == 0)
        {
            playDashSound();
        }
        func_800342FC((Controls *) obj);
    }
    motion = &obj->motion;
    obj->motion.accel.x += obj->force.x;
    obj->motion.accel.y += obj->force.y;
    obj->motion.accel.z += obj->force.z;
    func_8003B964(&obj->unkD4);
    obj->motion.accel.x += obj->unkD4.x;
    obj->motion.accel.y += obj->unkD4.y;
    obj->motion.accel.z += obj->unkD4.z;
    func_8003A504(&push);
    obj->motion.accel.x += push.x;
    obj->motion.accel.y += push.y;
    obj->motion.accel.z += push.z;
    if (obj->hurtTime <= 0)
    {
        obj->motion.speed.x += obj->motion.accel.x;
        obj->motion.speed.y += obj->motion.accel.y;
        obj->motion.speed.z += obj->motion.accel.z;
        {
            Motion *m = motion;

            applyDrag(m, 0x199);
        };
    }
    else
    {
        obj->motion.speed.x += obj->motion.accel.x;
        obj->motion.speed.y += obj->motion.accel.y;
        obj->motion.speed.z += obj->motion.accel.z;
        {
            Motion *m = motion;

            applyDrag(m, 0xCC);
        };
    }
    if (D_8009C030->unk40 != 0 && obj->motion.pos.y < 0x400)
    {
        stopFall(obj);
    }
    {
        s32 speed = D_8009C030->unk4C;

        obj->motion.pos.z += speed;
    }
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

void func_80033C60(Obj7F4 *arg0)
{
    if (arg0->unk138 == 0)
    {
        if (D_8009C064->unk7F0 == 0)
        {
            playSoundAtB(&D_8009C064->pos, 1, 0);
        }
        else
        {
            playSoundAtB(&D_8009C064->pos, 6, 0);
        }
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
        D_8009C064->unk230 = 0;
        D_8009C064->unk220 = 0;
        D_8009C064->unk224 = 0;
        D_8009C064->unk228 = 0;
    }
    func_8005E150(D_8009C064, (Vec3 *) ((u8 *) D_8009C064 + 0x54C), D_8009BB68, 6);
    func_8005E150(D_8009C064, (Vec3 *) ((u8 *) D_8009C064 + 0x594), D_8009BB68, 6);
    func_8005E150(D_8009C064, (Vec3 *) ((u8 *) D_8009C064 + 0x5DC), D_8009BB68, 6);
    func_8005E150(D_8009C064, (Vec3 *) ((u8 *) D_8009C064 + 0x624), D_8009BB68, 6);
    arg0->unk134 = 0;
    func_80038F68();
    D_8009C030->unk8 = 0;
    D_8009C030->unk30 = 0;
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

static __inline__ void updateTrigger(Controls *controls, s32 held)
{
    controls->trigger.last = controls->trigger.held;
    controls->trigger.held = held;
    if (held && controls->trigger.last == 0)
    {
        controls->trigger.pressed = 1;
    }
    else
    {
        controls->trigger.pressed = 0;
    }
}

static __inline__ void stopBoost(Controls *arg0)
{
    Obj7F4 *player;

    if (arg0->unk140 > 0)
    {
        player = D_8009C064;
        arg0->unk140 = 0;
        arg0->unk134 = 0;
        arg0->unk150 = 0;
        arg0->unk144 = 0;
        arg0->unk148 = 0;
        arg0->unk14C = 0;
        player->unk230 = 0;
        player->unk220 = 0;
        player->unk224 = 0;
        player->unk228 = 0;
    }
}

void func_80033E28(Controls *arg0)
{
    arg0->unk138 = 1;
    updateTrigger(arg0, 0);
    clearTargets((LockOn *) ((u8 *) D_8009C064 + 0x1B0), (LockOn *) D_800A7EF8.unk4);
    arg0->unk13C = 0;
    stopBoost(arg0);
}

static __inline__ void updateButton(Controls *controls, s32 held)
{
    controls->button.last = controls->button.held;
    controls->button.held = held;
    if (held && controls->button.last == 0)
    {
        controls->button.pressed = 1;
    }
    else
    {
        controls->button.pressed = 0;
    }
    if (controls->button.held == 0 && controls->button.last != 0)
    {
        controls->button.released = 1;
    }
    else
    {
        controls->button.released = 0;
    }
}

void func_80033EC4(Controls *arg0)
{
    switch (arg0->step)
    {
    case 0:
        arg0->unk130 = 0x5A;
        arg0->step++;
    case 1:
        updateButton(arg0, 1);
        updateTrigger(arg0, 0);
        func_80032D50((Pilot *) arg0);
        if (--arg0->unk130 < 0)
        {
            arg0->trigger.pressed = 1;
            func_80033C60((Obj7F4 *) arg0);
            arg0->unk130 = 0x1E;
            arg0->step++;
        }
        break;
    case 2:
        updateButton(arg0, 1);
        updateTrigger(arg0, 0);
        arg0->trigger.held = 1;
        func_800334D8((Pilot *) arg0);
        if (--arg0->unk130 < 0)
        {
            arg0->unk130 = 0x1E;
            arg0->step++;
        }
        break;
    case 3:
        updateButton(arg0, 1);
        updateTrigger(arg0, 0);
        func_80032D50((Pilot *) arg0);
        if (--arg0->unk130 < 0)
        {
            arg0->trigger.pressed = 1;
            func_80033C60((Obj7F4 *) arg0);
            arg0->unk130 = 0x1E;
            arg0->step++;
        }
        break;
    case 4:
        updateButton(arg0, 1);
        updateTrigger(arg0, 0);
        arg0->trigger.held = 1;
        func_800334D8((Pilot *) arg0);
        break;
    }
}

static __inline__ void startBoost(Controls *arg0)
{
    arg0->unk128 = 7;
    D_8009C064->unk230 = 1;
    D_8009C064->unk220 = 0;
    D_8009C064->unk224 = 0;
    D_8009C064->unk228 = 0;
}

void func_80034104(Controls *arg0)
{
    if (arg0->unk128 != 5)
    {
        Obj7F4 *player = D_8009C064;
        void *trail = (u8 *) player + 0x660;

        if (player->unk72C != 0)
        {
            func_80062598(trail);
        }
        func_80045D80(D_8009C064);
        func_80033E28(arg0);
        arg0->unk130 = 0;
        if (D_800A7C30.unk0 == 9)
        {
            startBoost(arg0);
        }
        else if (D_800A7C30.unk0 == 10)
        {
            startBoost(arg0);
        }
        else
        {
            arg0->unk128 = 6;
            arg0->unk138 = 0;
        }
    }
}

void func_800341C0(Controls *arg0, s32 arg1)
{
    if (arg0->unk128 != 5)
    {
        Obj7F4 *player = D_8009C064;
        void *trail = (u8 *) player + 0x660;

        if (player->unk72C != 0)
        {
            func_80062598(trail);
        }
        arg0->unk128 = 2;
        func_80033E28(arg0);
        D_8009C064->unk230 = 1;
        D_8009C064->unk220 = 0;
        D_8009C064->unk224 = 0;
        D_8009C064->unk228 = 0;
        D_8009C064->unk784 = arg1;
    }
}

void func_8003424C(Controls *arg0)
{
    Obj7F4 *player = D_8009C064;
    void *trail = (u8 *) player + 0x660;

    if (player->unk72C != 0)
    {
        func_80062598(trail);
    }
    D_800A7940.unk18 = 1;
    D_800A7EB8.unk4 = 0;
    if (arg0->unk128 == 4)
    {
        func_80062598((Obj_80062EE4 *) ((u8 *) D_8009C064 + 0x660));
    }
    func_80055698((s32 *) ((u8 *) D_8009C064 + 0x788));
    arg0->unk128 = 5;
    arg0->unk138 = 1;
    D_8009C064->unk230 = 1;
    D_8009C064->unk220 = 0;
    D_8009C064->unk224 = 0;
    D_8009C064->unk228 = 0;
}

void func_800342FC(Controls *arg0)
{
    Obj7F4 *player;

    if (arg0->unk140 > 0)
    {
        player = D_8009C064;
        arg0->unk140 = 0;
        arg0->unk134 = 0;
        arg0->unk150 = 0;
        arg0->unk144 = 0;
        arg0->unk148 = 0;
        arg0->unk14C = 0;
        player->unk230 = 0;
        player->unk220 = 0;
        player->unk224 = 0;
        player->unk228 = 0;
    }
}

void func_80034344(Controls *arg0)
{
    updateButton(arg0, 1);
    updateTrigger(arg0, 0);
}

void func_800343A4(Controls *arg0)
{
    updateButton(arg0, 0);
    updateTrigger(arg0, 0);
}

void func_800343E8(Controls *arg0)
{
    updateButton(arg0, 0);
    updateTrigger(arg0, 1);
}
