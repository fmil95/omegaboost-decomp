#include "common.h"
#include "homing.h"
#include "globals.h"
#include "math.h"
#include "trail.h"
#include "helpers.h"
#include "debug.h"

s32 D_80012D04[16] IN_RODATA = {
    0x3A10A010, 0x3A10A010, 0x3A10A010, 0x3A10A010, 0x3A10A010, 0x3A10A010, 0x3A10A010, 0x3A10A010,
    0x3A10A010, 0x3A0D890D, 0x3A0B720B, 0x3A095B09, 0x3A064406, 0x3A042D04, 0x3A021602, 0x3A000000,
};

s32 D_80012D44[16] IN_RODATA = {
    0x3A32AD20, 0x3A32AD20, 0x3A32AD20, 0x3A32AD20, 0x3A32AD20, 0x3A32AD20, 0x3A32AD20, 0x3A32AD20,
    0x3A32AD20, 0x3A2A941B, 0x3A237B16, 0x3A1C6212, 0x3A154A0D, 0x3A0E3109, 0x3A071804, 0x3A000000,
};

s32 D_80012D84[16] IN_RODATA = {
    0x3A54BB30, 0x3A54BB30, 0x3A54BB30, 0x3A54BB30, 0x3A54BB30, 0x3A54BB30, 0x3A54BB30, 0x3A54BB30,
    0x3A54BB30, 0x3A48A029, 0x3A3C8522, 0x3A306A1B, 0x3A245014, 0x3A18350D, 0x3A0C1A06, 0x3A000000,
};

s32 D_80012DC4[16] IN_RODATA = {
    0x3A76C840, 0x3A76C840, 0x3A76C840, 0x3A76C840, 0x3A76C840, 0x3A76C840, 0x3A76C840, 0x3A76C840,
    0x3A76C840, 0x3A65AB36, 0x3A548E2D, 0x3A437224, 0x3A32551B, 0x3A213912, 0x3A101C09, 0x3A000000,
};

s32 D_80012E04[16] IN_RODATA = {
    0x3A98D650, 0x3A98D650, 0x3A98D650, 0x3A98D650, 0x3A98D650, 0x3A98D650, 0x3A98D650, 0x3A98D650,
    0x3A98D650, 0x3A82B744, 0x3A6C9839, 0x3A567A2D, 0x3A415B22, 0x3A2B3D16, 0x3A151E0B, 0x3A000000,
};

s32 D_80012E44[16] IN_RODATA = {
    0x3ABAE360, 0x3ABAE360, 0x3ABAE360, 0x3ABAE360, 0x3ABAE360, 0x3ABAE360, 0x3ABAE360, 0x3ABAE360,
    0x3ABAE360, 0x3A9FC252, 0x3A84A244, 0x3A6A8136, 0x3A4F6129, 0x3A35401B, 0x3A1A200D, 0x3A000000,
};

s32 D_80012E84[16] IN_RODATA = {
    0x3ADCF170, 0x3ADCF170, 0x3ADCF170, 0x3ADCF170, 0x3ADCF170, 0x3ADCF170, 0x3ADCF170, 0x3ADCF170,
    0x3ADCF170, 0x3ABCCE60, 0x3A9DAC50, 0x3A7D8940, 0x3A5E6730, 0x3A3E4420, 0x3A1F2210, 0x3A000000,
};

s32 D_80012EC4[16] IN_RODATA = {
    0x3AFFFF80, 0x3AFFFF80, 0x3AFFFF80, 0x3AFFFF80, 0x3AFFFF80, 0x3AFFFF80, 0x3AFFFF80, 0x3AFFFF80,
    0x3AFFFF80, 0x3ADADA6D, 0x3AB6B65B, 0x3A919149, 0x3A6D6D36, 0x3A484824, 0x3A242412, 0x3A000000,
};

s32 D_80012F04[16] IN_RODATA = {
    0x3AFFFF90, 0x3AFFFF90, 0x3AFFFF90, 0x3AFFFF90, 0x3AFFFF90, 0x3AFFFF90, 0x3AFFFF90, 0x3AFFFF90,
    0x3AFFFF90, 0x3ADADA7B, 0x3AB6B666, 0x3A919152, 0x3A6D6D3D, 0x3A484829, 0x3A242414, 0x3A000000,
};

const u8 D_80012F44[112] = {
    4,   45, 1, 128, 0, 0, 0, 0, 68,  45, 1, 128, 0, 0, 0, 0, 132, 45, 1, 128, 0, 0, 0, 0,
    196, 45, 1, 128, 0, 0, 0, 0, 4,   46, 1, 128, 0, 0, 0, 0, 68,  46, 1, 128, 0, 0, 0, 0,
    132, 46, 1, 128, 0, 0, 0, 0, 196, 46, 1, 128, 0, 0, 0, 0, 4,   47, 1, 128, 0, 0, 0, 0,
    4,   47, 1, 128, 0, 0, 0, 0, 132, 45, 1, 128, 0, 0, 0, 0, 4,   47, 1, 128, 0, 0, 0, 0,
    196, 46, 1, 128, 0, 0, 0, 0, 4,   47, 1, 128, 0, 0, 0, 0,
};

const s32 D_80012FB4[14] = {
    0x2E40C040, 0x2E5BC949, 0x2E76D252, 0x2E91DB5B, 0x2EADE464, 0x2EC8ED6D, 0x2EE3F676,
    0x2EFEFF7F, 0x2EFFFF90, 0x2EFFFF90, 0x2E76D252, 0x2EFFFF90, 0x2EFEFF7F, 0x2EFEFF7F,
};

const char D_80012FEC[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80012FFC[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80013010[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80013028[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_8001303C[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80013050[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

const char D_80013068[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80013078[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_8001308C[] IN_RODATA = "primitive : %d, %xh\n";

const char D_800130A4[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_800130B8[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_800130CC[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

char D_8009BBB8[] = "(%4d)\n";

char D_8009BBC0[] = "(%4d)\n";

#define SHIP ((ShipLaunchers *) D_8009C064)

static __inline__ void initMotion(Motion *motion, Launcher *launcher)
{
    motion->accel.x = 0;
    motion->accel.y = 0;
    motion->accel.z = 0;
    motion->speed.x = 0;
    motion->speed.y = 0;
    motion->speed.z = 0;
    motion->pos.x = launcher->pos.x;
    motion->pos.y = launcher->pos.y;
    motion->pos.z = launcher->pos.z;
}

static __inline__ void setSpeed(Motion *motion, Launcher *launcher)
{
    motion->speed.x = launcher->speed.x;
    motion->speed.y = launcher->speed.y;
    motion->speed.z = launcher->speed.z;
}

void func_80038230(void *arg0, Lock *target, s32 arg2)
{
    LockShot *shot = func_8007A198(arg0, sizeof(LockShot), func_800384B8, func_80038BAC, func_80038BD8);
    Trail *trail;
    Vec3 *at;
    s32 i;
    s32 power;
    TrailLook *look;

    SHIP->nextLauncher++;
    SHIP->nextLauncher %= 4;
    shot->launcher = SHIP->nextLauncher;
    initMotion(&shot->motion, &SHIP->launchers[shot->launcher]);
    look = (TrailLook *) D_80012F44 + D_800A7EE0.index;
    shot->trail.style = (s32 *) look;
    shot->trail.count = 0x10;
    shot->trail.index = 0;
    shot->trail.shift = look->shift;
    shot->trail.age = 0;
    trail = &shot->trail;
    at = &shot->motion.pos;
    shot->trail.points = func_8007A53C((0x10 << shot->trail.shift) * sizeof(Vec3));
    i = 0;
    if (i < shot->trail.count << shot->trail.shift)
    {
        do
        {
            copyVec(&trail->points[i], at);
            i++;
        } while (i < trail->count << trail->shift);
    }
    shot->target = target;
    shot->score = 0;
    setSpeed(&shot->motion, &SHIP->launchers[shot->launcher]);
    shot->motion.speed.x <<= 12;
    shot->motion.speed.y <<= 12;
    shot->motion.speed.z <<= 12;
    shot->motion.speed.x += (arg2 >> 2) << 19;
    shot->unk44 = (1 << D_800A7EB8.unk10) + D_800A7EB8.unk14 + arg2;
    shot->beatShift = D_800A7EB8.unk10;
    shot->time = shot->unk44;
    shot->unk50 = 4;
    shot->unk54 = 0;
    target->unk30++;
    ((LockOn *) D_800A7EF8.unk4)->unk18++;
}

static __inline__ Vec3 *getTrailPoint(Trail *trail, s32 i)
{
    return (Vec3 *) (i * sizeof(Vec3) + (s32) trail->points);
}

static __inline__ s32 isLockValid(Lock *lock)
{
    if ((u32) lock->owner < PSX_RAM(0x80120000))
    {
        return 0;
    }
    if ((u32) lock->owner >= PSX_RAM(0x801F7F00))
    {
        return 0;
    }
    if ((u32) lock->pos < PSX_RAM(0x80120000))
    {
        return 0;
    }
    return (u32) lock->pos < PSX_RAM(0x801F7F00);
}

static __inline__ void hitLock(Lock *lock, s32 damage)
{
    lock->unk2C = 1;
    lock->damage = damage;
    lock->unk24--;
    lock->unk30--;
    lock->unk1 |= 7;
}

static __inline__ void countShot(LockOn *lock)
{
    lock->unk14--;
    lock->unk18--;
}

static __inline__ void addScore(s32 score)
{
    D_8009C048.unk0 += score;
}

/* a homing shot: leaves the launcher, then curves to its target */
void func_800384B8(LockShot *shot)
{
    s32 i;
    Vec3 *p;
    Trail *trail;

    if (shot->unk50 > 0)
    {
        Vec3 step;
        Vec3 *head;
        Vec3 *tail;
        Vec3 *points;

        step.x = shot->motion.speed.x >> 12;
        step.y = shot->motion.speed.y >> 12;
        step.z = shot->motion.speed.z >> 12;
        shot->motion.pos.x += step.x;
        shot->motion.pos.y += step.y;
        shot->motion.pos.z += step.z;
        head = getTrailPoint(&shot->trail, 0);
        head[0].x += step.x;
        head[0].y += step.y;
        head[0].z += step.z;
        tail = getTrailPoint(&shot->trail, 0);
        tail[15].x -= step.x;
        tail[15].y -= step.y;
        tail[15].z -= step.z;
        points = shot->trail.points;
        step.x = points[15].x - points[0].x;
        step.y = points[15].y - points[0].y;
        step.z = points[15].z - points[0].z;
        step.x /= 15;
        step.y /= 15;
        step.z /= 15;
        for (i = 1; i < 15; i++)
        {
            s32 prev = i - 1;
            Vec3 *from = &shot->trail.points[prev];
            Vec3 *to = getTrailPoint(&shot->trail, i);

            to->x = from->x + step.x;
            to->y = from->y + step.y;
            to->z = from->z + step.z;
        }
        shot->unk50--;
        return;
    }
    if (shot->time > 0)
    {
        if (shot->unk54 == 0)
        {
            if (!isLockValid(shot->target) || TASK(shot->target->owner)->update == 0 ||
                (shot->target->unk2 & 2))
            {
                countShot((LockOn *) D_800A7EF8.unk4);
                shot->time = -1;
            }
            else
            {
                if (shot->time <= 0x20 && shot->time == (1 << shot->beatShift))
                {
                    Vec3 *target = shot->target->pos;
                    s32 beat = shot->beatShift;
                    s32 half = beat * 2 - 1;

                    beat--;

                    shot->motion.accel.x =
                        (((target->x - shot->motion.pos.x) << 12) >> half) - (shot->motion.speed.x >> beat);
                    shot->motion.accel.y =
                        (((target->y - shot->motion.pos.y) << 12) >> half) - (shot->motion.speed.y >> beat);
                    shot->motion.accel.z =
                        (((target->z - shot->motion.pos.z) << 12) >> half) - (shot->motion.speed.z >> beat);
                    shot->beatShift--;
                }
                shot->motion.speed.x += shot->motion.accel.x;
                shot->motion.speed.y += shot->motion.accel.y;
                shot->motion.speed.z += shot->motion.accel.z;
                shot->motion.pos.x += shot->motion.speed.x >> 12;
                shot->motion.pos.y += shot->motion.speed.y >> 12;
                shot->motion.pos.z += shot->motion.speed.z >> 12;
                if (--shot->time == 0)
                {
                    if (!(shot->target->unk2 & 1))
                    {
                        addEnergy(4);
                        limitEnergy();
                        hitLock(shot->target, D_800A7EB8.unk1C);
                        countShot((LockOn *) D_800A7EF8.unk4);
                        addScore(shot->score);
                    }
                    else
                    {
                        shot->unk54 = 1;
                        shot->time = 0xF;
                        hitLock(shot->target, D_800A7EB8.unk1C);
                        countShot((LockOn *) D_800A7EF8.unk4);
                        shot->motion.speed.y = -shot->motion.speed.y;
                        shot->motion.speed.z = -shot->motion.speed.z;
                    }
                }
            }
        }
        else
        {
            shot->time--;
            shot->motion.speed.x += shot->motion.accel.x;
            shot->motion.speed.y += shot->motion.accel.y;
            shot->motion.speed.z += shot->motion.accel.z;
            shot->motion.pos.x += shot->motion.speed.x >> 12;
            shot->motion.pos.y += shot->motion.speed.y >> 12;
            shot->motion.pos.z += shot->motion.speed.z >> 12;
            shot->motion.accel.x = 0;
            shot->motion.accel.y = 0;
            shot->motion.accel.z = 0;
        }
    }
    else if (fadeTrail(&shot->trail))
    {
        TASK(shot)->update = 0;
        return;
    }
    trail = &shot->trail;
    if (--shot->trail.index < 0)
    {
        shot->trail.index = (shot->trail.count << shot->trail.shift) - 1;
    }
    p = (Vec3 *) (trail->index * sizeof(Vec3) + (s32) trail->points);
    p->x = shot->motion.pos.x;
    p->y = shot->motion.pos.y;
    p->z = shot->motion.pos.z;
}

void func_80038BAC(Obj_80038BAC *arg0)
{
    func_8004B9D8(&arg0->unk24, 0x10, *arg0->unk24);
}

void func_80038BD8(Obj_80038BD8 *arg0)
{
    func_8007A6BC(arg0->unk2C);
}
