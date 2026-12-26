#include "common.h"
#include "fighter.h"
#include "bullet.h"
#include "helpers.h"
#include "debug.h"
#include "debug_matrix.h"

u8 D_80120D1C[8] IN_RODATA = { 0 };

u8 D_80120D24[24] IN_RODATA = { 255, 255, 192, 58, 0,  16, 0, 0, 199, 1, 0, 0,
                                9,   0,   0,   0,  45, 0,  0, 0, 2,   0, 0, 0 };

static __inline__ void initGlow(S3Lancer *obj, s32 size, s32 strength)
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

void func_8012912C(void *arg0, Vec3 *arg1)
{
    Vec3 rot;
    s32 i;
    S3Lancer *obj = func_8007A198(arg0, sizeof(S3Lancer), func_8012935C, func_8012AF38, 0);

    func_8006730C(obj, (*(void **) &D_8009C03C));
    initGlow(obj, 0x600, 0);
    for (i = 0; i < 3; i++)
    {
        setupLock(&obj->locks[i], &obj->points[i], 0x10000, 1, obj);
    }
    obj->motion.accel.x = 0;
    obj->motion.accel.y = 0;
    obj->motion.accel.z = 0;
    obj->motion.speed.x = 0;
    obj->motion.speed.y = 0;
    obj->motion.speed.z = 0;
    obj->motion.pos.x = arg1->x + D_8009C064->pos.x;
    obj->motion.pos.y = arg1->y + D_8009C064->pos.y;
    obj->motion.pos.z = arg1->z + D_8009C064->pos.z;
    rot.y = func_8007A858(D_8009C064->pos.x - obj->motion.pos.x, D_8009C064->pos.z - obj->motion.pos.z);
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
    func_8003B7A8(obj->node, &obj->motion.pos, 0x1800);
    if (D_800A7C34 == 0)
    {
        obj->health = 0x69;
    }
    else
    {
        obj->health = 0x9C;
    }
    obj->mode = 0;
    obj->step = 0;
    obj->timer = 0;
    countSpawn();
}

void func_8012935C(S3Lancer *obj)
{
    s32 i;
    Vec3 *point;
    Glow *box;
    Obj20 *list;

    if (obj->health > 0)
    {
        Glow *glow = &obj->glow;

        if (obj->glow.unk1 == 2)
        {
            func_800735E0(obj, (Vec3 *) obj->glow.unk8, D_80017058);
            playSoundCycleB((void *) glow->unk8, 1, 4);
            obj->health -= obj->glow.unk6;
            if (obj->health <= 0)
            {
                for (i = 0; i < 3; i++)
                {
                    rewardLock(&obj->locks[i], obj->locks[i].unk30);
                }
            }
        }
        for (i = 0; i < 3; i++)
        {
            switch (obj->locks[i].unk1)
            {
            case 7:
            case 8:
                playBoltSoundCycle(&obj->points[i], 2, 3);
                func_80064F04(obj, &obj->points[i], D_8001567C, 0x1A);
                obj->health -= obj->locks[i].damage;
                break;
            }
        }
        if (obj->health <= 0)
        {
            obj->mode = 3;
            obj->step = 0;
            countKill();
            D_8009C048.unk0 += 0x258;
            for (i = 0; i < 3; i++)
            {
                unlock(&obj->locks[i]);
            }
            if (isLinked(obj->node))
            {
                func_8003B7D8(obj->node);
            }
        }
    }
    switch (obj->mode)
    {
    case 0:
        func_80129918((S3Chaser *) obj);
        break;
    case 1:
        func_80129DB0((S3Gunner *) obj);
        break;
    case 2:
        func_8012A34C((S3Gunner *) obj);
        if (TASK(obj)->update == 0)
        {
            return;
        }
        break;
    case 3:
        func_8012A8B4((S3Falling *) obj);
        if (TASK(obj)->update == 0)
        {
            return;
        }
        break;
    }
    func_80078014(&obj->matrix, &obj->spin.pos);
    obj->matrix.t[0] = obj->motion.pos.x;
    obj->matrix.t[1] = obj->motion.pos.y;
    obj->matrix.t[2] = obj->motion.pos.z;
    point = &obj->anim.frame[3];
    applyMatrix(&obj->points[0], point, &obj->matrix);
    point = &obj->anim.frame[4];
    transformPoint(&obj->points[1], point);
    transformPoint(&obj->points[2], D_80120D1C);
    if (obj->health > 0)
    {
        box = &obj->glow;
        obj->glow.unk1 = 0;
        if (!((u8) obj->glow.unk2 & 2))
        {
            list = &D_800A7EF8;
            obj->glow.unkC = list->unkC;
            list->unkC = (s32) box;
        }
        for (i = 0; i < 3; i++)
        {
            linkLock(&obj->locks[i]);
        }
    }
}

static __inline__ s32 isChaserNear(S3Chaser *obj, s32 range)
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

void func_80129918(S3Chaser *obj)
{
    Vec3 angle;
    Vec3 dir;

    func_80078A9C(&angle, &obj->motion.pos, &D_8009C064->pos);
    obj->spin.accel.x += getTurn(angle.x, obj->spin.pos.x, 8);
    obj->spin.accel.y += getTurn(angle.y, obj->spin.pos.y, 8);
    obj->spin.accel.z = -obj->spin.accel.y >> 2;
    func_8007897C(&dir, 0x38E38, obj->spin.pos.x, obj->spin.pos.y);
    obj->motion.accel.x += dir.x;
    obj->motion.accel.y += dir.y;
    obj->motion.accel.z += dir.z;
    if (isChaserNear(obj, 0x4000))
    {
        obj->mode = 1;
        obj->step = 0;
    }
    obj->spin.accel.x += getTurn(0, obj->spin.pos.x, 4);
    obj->spin.accel.z += getTurn(0, obj->spin.pos.z, 4);
    updateMotion(&obj->motion, 0xA3);
    updateSpin(&obj->spin, 0x51);
}

static __inline__ void aimShot(Vec3 *dir, s32 speed, S3Gunner *obj)
{
    func_8007897C(dir, speed, obj->spin.pos.x, obj->spin.pos.y);
}

void func_80129DB0(S3Gunner *obj)
{
    Vec3 dir;
    Vec3 shot;
    Vec3 angle;
    Motion *motion;

    switch (obj->step)
    {
    case 0:
        obj->step = 1;
        obj->timer = 0x3D;
    case 1:
        playAnim(&obj->anim);
        func_8007897C(&dir, 0xE38E, obj->spin.pos.x, obj->spin.pos.y);
        obj->motion.accel.x += dir.x;
        obj->motion.accel.y += dir.y;
        obj->motion.accel.z += dir.z;
        if (--obj->timer < 0)
        {
            obj->step++;
            obj->timer = 0xF0;
        }
        break;
    case 2:
        if (((nextRandom() >> 0x10) & 0xF) == 0)
        {
            aimShot(&shot, 0x222222, obj);
            func_80128E60(obj, &obj->muzzles[0], &shot);
            func_80128E60(obj, &obj->muzzles[1], &shot);
            playSoundAtB(&obj->motion.pos, 2, 2);
        }
        if (--obj->timer < 0)
        {
            obj->mode = 2;
            obj->step = 0;
        }
        break;
    }
    motion = &obj->motion;
    func_80078A9C(&angle, &obj->motion.pos, &D_8009C064->pos);
    obj->spin.accel.x += getTurn(angle.x, obj->spin.pos.x, 8);
    obj->spin.accel.y += getTurn(angle.y, obj->spin.pos.y, 8);
    obj->spin.accel.z = -obj->spin.accel.y >> 2;
    obj->spin.accel.x += getTurn(0, obj->spin.pos.x, 4);
    obj->spin.accel.z += getTurn(0, obj->spin.pos.z, 4);
    obj->motion.speed.x += obj->motion.accel.x;
    obj->motion.speed.y += obj->motion.accel.y;
    obj->motion.speed.z += obj->motion.accel.z;
    applyDrag(motion, 0xA3);
    updateSpin(&obj->spin, 0x51);
}

static __inline__ void getAim(Vec3 *angle, Motion *motion)
{
    func_80078A9C(angle, &motion->pos, &D_8009C064->pos);
}

void func_8012A34C(S3Gunner *obj)
{
    Vec3 angle;

    switch (obj->step)
    {
    case 0:
        obj->step = 1;
        obj->timer = 0x3C;
    case 1:
        if (--obj->timer < 0)
        {
            obj->step++;
            if (isLinked(obj->node))
            {
                func_8003B7D8(obj->node);
            }
        }
        break;
    case 2:
        func_8007897C(&angle, 0x1C71C, obj->spin.pos.x, obj->spin.pos.y);
        obj->motion.accel.x += angle.x;
        obj->motion.accel.y += angle.y;
        obj->motion.accel.z += angle.z;
        if (!isChaserNear((S3Chaser *) obj, 0x10000))
        {
            TASK(obj)->update = 0;
            return;
        }
        break;
    }
    getAim(&angle, &obj->motion);
    angle.y += 0x80000000;
    angle.x = -angle.x;
    obj->spin.accel.x += getTurn(angle.x, obj->spin.pos.x, 8);
    obj->spin.accel.y += getTurn(angle.y, obj->spin.pos.y, 8);
    obj->spin.accel.z = -obj->spin.accel.y >> 2;
    obj->spin.accel.x += getTurn(0, obj->spin.pos.x, 4);
    obj->spin.accel.z += getTurn(0, obj->spin.pos.z, 4);
    updateMotion(&obj->motion, 0xA3);
    updateSpin(&obj->spin, 0x51);
}

void func_8012A8B4(S3Falling *obj)
{
    Vec3 spot;
    Vec3 thrust;

    switch (obj->step)
    {
    case 0:
        obj->step = 1;
        obj->timer = 0x3C;
    case 1:
        obj->spin.accel.x += 0x143A27;
        if (isEven(nextRandom() >> 0x10))
        {
            spot.x = (nextRandom() >> 0x15) - 0x400;
            spot.y = (nextRandom() >> 0x15) - 0x400;
            spot.z = (nextRandom() >> 0x15) - 0x400;
            spot.x += obj->motion.pos.x;
            spot.y += obj->motion.pos.y;
            spot.z += obj->motion.pos.z;
            func_80064F04(obj, &spot, D_8001567C, 0x1A);
        }
        if (((nextRandom() >> 0x10) & 7) == 0)
        {
            playSoundCycleB(&obj->motion.pos, 2, 3);
        }
        if (--obj->timer < 0)
        {
            playSoundCycleB(&obj->motion.pos, 2, 3);
            func_8005E340(obj, &obj->motion.pos, D_80120D24);
            func_800733D0(obj, &obj->motion.pos, (s32) D_80016FD0);
            func_8005E70C(obj, obj, &obj->motion.pos, &obj->spin.pos, 0x3C);
            TASK(obj)->update = 0;
            return;
        }
        break;
    }
    func_8007897C(&thrust, 0xE38E, obj->spin.pos.x, obj->spin.pos.y);
    obj->motion.accel.x += thrust.x;
    obj->motion.accel.y += thrust.y;
    obj->motion.accel.z += thrust.z;
    obj->spin.accel.x += getTurn(0, obj->spin.pos.x, 4);
    obj->spin.accel.z += getTurn(0, obj->spin.pos.z, 4);
    updateMotion(&obj->motion, 0xA3);
    updateSpin(&obj->spin, 0x51);
}

void func_8012AF38(void *arg0)
{
    s32 var_s0;

    pushTranslateFar((Vec3 *) ((u8 *) arg0 + 0x28));
    if (!isOutOfView(0x1000))
    {
        func_80077CE0(D_8009C010, (u8 *) arg0 + 0x58);
        func_80066718(arg0);
    }
    popMatrix();
    for (var_s0 = 0; var_s0 < 3; var_s0++)
    {
        drawShadow((u8 *) arg0 + var_s0 * 0x40 + 0xB8);
    }
}
