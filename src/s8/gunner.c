#include "common.h"
#include "gunner.h"
#include "bullet2.h"
#include "helpers.h"
#include "debug.h"
#include "debug_matrix.h"

u8 D_80122834[16] IN_RODATA = { 128, 2, 0, 0, 0, 1, 0, 0, 128, 253, 0, 0, 0, 1, 0, 0 };

u8 D_80122844[24] IN_RODATA = { 255, 255, 192, 58, 128, 0, 0, 0, 149, 2, 0, 0,
                                6,   0,   0,   0,  30,  0, 0, 0, 2,   0, 0, 0 };

u8 D_8012285C[12] IN_RODATA = { 255, 255, 192, 58, 0, 2, 0, 12, 3, 0, 0, 0 };

u8 D_80122868[12] IN_RODATA = { 0, 0, 0, 64, 0, 0, 0, 0, 0, 0, 0, 0 };

static __inline__ void initGlow(S8Gunship *obj, s32 size, s32 strength)
{
    obj->glow.type = 1;
    obj->glow.unk1 = 0;
    obj->glow.unk2 = 0;
    obj->glow.unk3 = 0;
    obj->glow.strength = strength;
    obj->glow.unk6 = 0;
    obj->glow.unk8 = 0;
    obj->glow.unkC = 0;
    obj->glow.pos = &obj->motion.pos;
    obj->glow.size = size;
    obj->glow.unk18 = 1;
}

void func_8012F91C(void *arg0, Vec3 *arg1)
{
    Vec3 rot;
    s32 i;
    S8Gunship *obj = func_8007A198(arg0, sizeof(S8Gunship), func_8012FBD8, func_80130E94, 0);

    func_8006730C(obj, D_8009C03C + 0x2E1C);
    initGlow(obj, 0x800, 0xA);
    for (i = 0; i < 2; i++)
    {
        setupLock(&obj->locks[i], &obj->guns[i], 0x7000, 1, obj);
    }
    obj->motion.accel.x = 0;
    obj->motion.accel.y = 0;
    obj->motion.accel.z = 0;
    obj->motion.speed.x = 0;
    obj->motion.speed.y = 0;
    obj->motion.speed.z = 0;
    obj->motion.pos.x = arg1->x;
    obj->motion.pos.y = arg1->y;
    obj->motion.pos.z = arg1->z;
    obj->motion.pos.x += D_8009C064->unk34;
    obj->motion.pos.z += D_8009C064->unk3C;
    rot.y = func_8007A858(D_8009C064->unk34 - obj->motion.pos.x, D_8009C064->unk3C - obj->motion.pos.z);
    rot.x = 0;
    rot.z = 0;
    obj->spin.accel.x = 0;
    obj->spin.accel.y = 0;
    obj->spin.accel.z = 0;
    obj->spin.speed.x = 0;
    obj->spin.speed.y = 0;
    obj->spin.speed.z = 0;
    obj->spin.pos.x = rot.x;
    obj->spin.pos.y = rot.y;
    obj->spin.pos.z = rot.z;
    obj->matrix.m[0] = 0x1000;
    obj->matrix.m[1] = 0;
    obj->matrix.m[2] = 0x1000;
    obj->matrix.m[3] = 0;
    obj->matrix.m[4] = 0x1000;
    obj->matrix.t[0] = 0;
    obj->matrix.t[1] = 0;
    obj->matrix.t[2] = 0;
    func_8003B7A8(obj->node, &obj->motion.pos, 0x800);
    obj->pitch.pos = 0x2AAAAAAA;
    obj->pitch.accel = 0;
    obj->pitch.vel = 0;
    obj->health = 0x64;
    obj->mode = 0;
    obj->state = 0;
    obj->timer = 0;
    startSound(&obj->sound, &obj->motion.pos, 0, 3);
    countSpawn();
}

static __inline__ void linkGunshipGlow(S8Gunship *obj)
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

static __inline__ void placeGunship(S8Gunship *obj, s32 x, s32 y, s32 z)
{
    obj->matrix.t[0] = x;
    obj->matrix.t[1] = y;
    obj->matrix.t[2] = z;
}

void func_8012FBD8(S8Gunship *obj)
{
    s32 i;
    Vec3 *angle;

    switch (obj->mode)
    {
    case 0:
        func_80130480(obj);
        break;
    case 1:
        func_801305D0(obj);
        break;
    case 2:
        func_801309C4(obj);
        if (TASK(obj)->update == 0)
        {
            return;
        }
        break;
    case 3:
        func_80130B18(obj);
        if (TASK(obj)->update == 0)
        {
            return;
        }
        break;
    }
    if (obj->health > 0)
    {
        Glow *glow = &obj->glow;

        if (obj->glow.unk1 == 2)
        {
            func_800735E0(obj, obj->glow.unk8, D_80017058);
            playSoundCycleB((void *) glow->unk8, 1, 4);
            obj->health -= obj->glow.unk6;
            if (obj->health <= 0)
            {
                for (i = 0; i < 2; i++)
                {
                    rewardLock(&obj->locks[i], obj->locks[i].unk30);
                }
            }
        }
        for (i = 0; i < 2; i++)
        {
            switch (obj->locks[i].unk1)
            {
            case 7:
            case 8:
                playBoltSoundCycle(&obj->guns[i], 2, 3);
                func_80064F04((s32) obj, &obj->guns[i], (s32) D_8001567C, 0x1A);
                obj->health -= obj->locks[i].damage;
                break;
            }
        }
        if (obj->health <= 0)
        {
            obj->mode = 3;
            obj->state = 0;
            for (i = 0; i < 2; i++)
            {
                unlockTarget(&obj->locks[i]);
            }
            countKill();
            D_8009C048.unk0 += 1000;
            stopSound(&obj->sound);
        }
    }
    obj->spin.accel.x += getTurn(0, obj->spin.pos.x, 4);
    if (obj->mode != 3)
    {
        obj->spin.accel.z += getTurn(0, obj->spin.pos.z, 4);
    }
    updateMotion(&obj->motion, 0xA3);
    updateSpin(&obj->spin, 0x51);
    angle = &obj->spin.pos;
    obj->anim.frame += obj->anim.model->stride;
    if (obj->anim.frame >= obj->anim.end)
    {
        obj->anim.frame = obj->anim.start;
    }
    func_80078014(&obj->matrix, angle);
    placeGunship(obj, obj->motion.pos.x, obj->motion.pos.y, obj->motion.pos.z);
    placeLocks(obj->guns, obj->locks, D_80122834, NULL, 2, 0, &obj->matrix);
    if (obj->health > 0)
    {
        linkGunshipGlow(obj);
        for (i = 0; i < 2; i++)
        {
            linkLock(&obj->locks[i]);
        }
    }
}

void func_80130480(S8Gunship *arg0)
{
    Vec3 push;

    switch (arg0->state)
    {
    case 0:
        arg0->state = 1;
    case 1:
        arg0->spin.accel.y += getTurn(
            func_8007A858(D_8009C064->unk34 - arg0->motion.pos.x, D_8009C064->unk3C - arg0->motion.pos.z),
            arg0->spin.pos.y, 8);
        arg0->spin.accel.z = -arg0->spin.accel.y >> 2;
        if (abs(D_8009C064->unk34 - arg0->motion.pos.x) + abs(D_8009C064->unk38 - arg0->motion.pos.y) +
                abs(D_8009C064->unk3C - arg0->motion.pos.z) <=
            0x6000)
        {
            arg0->mode = 1;
            arg0->state = 0;
        }
        break;
    }
    func_8007897C(&push, 0xE38E, arg0->spin.pos.x, arg0->spin.pos.y);
    arg0->motion.accel.x += push.x;
    arg0->motion.accel.y += push.y;
    arg0->motion.accel.z += push.z;
}

static __inline__ s32 getPlayerDirection(S8Gunship *obj)
{
    return func_8007A858(D_8009C064->unk34 - obj->motion.pos.x, D_8009C064->unk3C - obj->motion.pos.z);
}

static __inline__ void movePitch(S8Gunship *obj, s32 factor)
{
    obj->pitch.vel += obj->pitch.accel;
    obj->pitch.vel -= scaleFixed(obj->pitch.vel, factor);
    obj->pitch.pos += obj->pitch.vel;
    obj->pitch.accel = 0;
}

static __inline__ s32 getBurst(void)
{
    return ((s32) ((nextRandom() >> 0x10) * 0xF) >> 0xF) + 0x1E;
}

void func_801305D0(S8Gunship *obj)
{
    Vec3 speed;
    Vec3 dir;
    Vec3 push;
    s32 rot[2];

    switch (obj->state)
    {
    case 0:
        obj->state = 1;
        obj->timer = 0xF0;
        obj->delay = 0;
        obj->burst = getBurst();
    case 1:
        obj->spin.accel.y += getTurn(getPlayerDirection(obj), obj->spin.pos.y, 8);
        obj->spin.accel.z = -obj->spin.accel.y >> 2;
        if (obj->burst > 0)
        {
            if (obj->delay <= 0)
            {
                getSinCos(rot, obj->pitch.pos);
                speed.x = 0;
                if (D_800A7C34 != 0)
                {
                    speed.y = rot[0] * -0x445;
                    speed.z = rot[1] * 0x444;
                }
                else
                {
                    speed.y = rot[0] * -0x334;
                    speed.z = rot[1] * 0x333;
                }
                func_80079E34(&dir, &speed, &obj->matrix);
                func_80136874(obj, &obj->guns[1], &dir);
                func_80136874(obj, &obj->guns[0], &dir);
                playSoundAt(&obj->motion.pos, 0, 4);
                obj->delay = 3;
            }
            else
            {
                obj->delay--;
            }
            if (--obj->burst == 0)
            {
                obj->burst = ((s32) ((nextRandom() >> 0x10) * 0xF) >> 0x10) - 0x1E;
            }
        }
        else if (obj->burst < 0)
        {
            obj->pitch.pos = 0x2AAAAAAA;
            if (++obj->burst == 0)
            {
                obj->delay = 0;
                obj->burst = getBurst();
            }
        }
        if (--obj->timer < 0)
        {
            obj->mode = 2;
            obj->state = 0;
        }
        break;
    }
    obj->pitch.accel += getTurn(0xE38E38E, obj->pitch.pos, 0x51);
    movePitch(obj, 0x199);
    func_8007897C(&push, 0xE38E, obj->spin.pos.x, obj->spin.pos.y);
    obj->motion.accel.x += push.x;
    obj->motion.accel.y += push.y;
    obj->motion.accel.z += push.z;
}

static __inline__ s32 isGunshipNear(S8Gunship *obj, s32 range)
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

void func_801309C4(S8Gunship *obj)
{
    Vec3 push;

    func_8007897C(&push, 0xE38E, obj->spin.pos.x, obj->spin.pos.y);
    obj->motion.accel.x += push.x;
    obj->motion.accel.y += push.y;
    obj->motion.accel.z += push.z;
    obj->spin.accel.y += getTurn(getPlayerDirection(obj) + 0x80000000, obj->spin.pos.y, 0x14);
    obj->spin.accel.z = -obj->spin.accel.y >> 2;
    if (!isGunshipNear(obj, 0x8000))
    {
        func_8003B7D8(obj->node);
        TASK(obj)->update = 0;
    }
}

void func_80130B18(S8Gunship *obj)
{
    Vec3 push;

    func_8007897C(&push, 0x5B05, obj->spin.pos.x, obj->spin.pos.y);
    obj->motion.accel.x += push.x;
    obj->motion.accel.y += push.y;
    obj->motion.accel.z += push.z;
    obj->spin.accel.x += 0x143A27;
    obj->spin.accel.z += 0x28744E;
    switch (obj->state)
    {
    case 0:
        func_8003B7D8(obj->node);
        obj->state++;
    case 1:
        if (randomSide())
        {
            Vec3 p;

            p.x = (nextRandom() >> 0x15) - 0x400;
            p.y = (nextRandom() >> 0x15) - 0x400;
            p.z = (nextRandom() >> 0x15) - 0x400;
            p.x += obj->motion.pos.x;
            p.y += obj->motion.pos.y;
            p.z += obj->motion.pos.z;
            func_80064F04(obj, (s32) &p, (s32) D_8001567C, 0x1A);
            if (randomSide())
            {
                playSoundCycleB(&p, 2, 3);
            }
        }
        if (obj->motion.pos.y < 0x400)
        {
            obj->state++;
        }
        break;
    case 2:
    {
        Vec3 ground;

        playSoundAtB(&obj->motion.pos, 1, 0xB);
        func_800547C4(obj, &obj->motion.pos, D_80122844);
        ground.x = obj->motion.pos.x;
        ground.y = obj->motion.pos.y;
        ground.z = obj->motion.pos.z;
        ground.y = 0;
        func_800539C8(obj, &ground, D_8012285C, D_80122868);
        TASK(obj)->update = 0;
    }
    break;
    }
}

void func_80130E94(S8Gunship *obj)
{
    s32 i;

    pushTranslateFar(&obj->motion.pos);
    func_80028658(&obj->sound);
    if (!isOutOfView(0x1000))
    {
        func_80077CE0(D_8009C010, &obj->matrix);
        func_80066718(obj);
    }
    popMatrix();
    for (i = 0; i < 2; i++)
    {
        drawShadow(&obj->locks[i]);
    }
}
