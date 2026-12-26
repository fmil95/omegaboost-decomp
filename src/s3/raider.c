#include "common.h"
#include "raider.h"
#include "missile.h"
#include "shell.h"
#include "helpers.h"
#include "debug.h"
#include "debug_matrix.h"

s32 D_80121F78[8] IN_RODATA = { 0x3A000000, 0x3A5C5C5C, 0x3A5C5C5C, 0x3A5C5C5C,
                                0x3A4E4E4E, 0x3A323232, 0x3A191919, 0x3A000000 };

S3Obj_80121F98 D_80121F98 IN_RODATA = { { 120, 31, 18, 128 }, 2 };

u8 D_80121F9D IN_RODATA = 0;

u8 D_80121F9E IN_RODATA = 1;

u8 D_80121FA0[20] IN_RODATA = { 32, 40, 32, 36, 170, 0, 0, 0, 0, 1, 0, 0, 30, 0, 0, 0, 1, 0, 0, 0 };

u8 D_80121FB4[8] IN_RODATA = { 255, 255, 128, 58, 0, 6, 0, 0 };

void func_80134F38(S3Obj_80134F38_2 *arg0, s32 arg1)
{
    S3Obj_80134F38 *t;
    s32 i;
    Vec3 *pos;
    Vec3 sp18;
    Vec3 *sp18_p;
    u32 temp_a2;
    u32 temp_v0;
    u32 temp_v0_2;
    S3Obj_80135258 *temp_s1;
    Vec3 *temp_v1;

    temp_s1 = func_8007A198(arg0, sizeof(S3Obj_80135258), func_80135258, func_8013666C, func_80136BE4);
    if (D_800A7C34 != 0)
    {
        temp_s1->unk0 = 1;
        temp_s1->unk1 = 0;
        temp_s1->unk2 = 0;
        temp_s1->unk3 = 0;
        temp_s1->unk4 = 0x50;
        temp_s1->unk6 = 0;
        temp_s1->unk8 = 0;
        temp_s1->unkC = 0;
        temp_s1->unk10 = (void *) (&temp_s1->unk94);
        temp_s1->unk14 = 0x400;
        temp_s1->unk18 = 1;
    }
    else
    {
        temp_s1->unk0 = 1;
        temp_s1->unk1 = 0;
        temp_s1->unk2 = 0;
        temp_s1->unk3 = 0;
        temp_s1->unk4 = 0;
        temp_s1->unk6 = 0;
        temp_s1->unk8 = 0;
        temp_s1->unkC = 0;
        temp_s1->unk10 = (void *) (&temp_s1->unk94);
        temp_s1->unk14 = 0x400;
        temp_s1->unk18 = 1;
    }
    temp_s1->unk1C = 4;
    temp_s1->unk1D = 0;
    temp_s1->unk1E = 0;
    temp_s1->unk1F = 0;
    temp_s1->unk28 = 0;
    temp_s1->unk2C = (void *) (&temp_s1->unk94);
    temp_s1->unk30 = 0xA000;
    temp_s1->unk34 = -0x424;
    temp_s1->unk38 = 1;
    temp_s1->unk3C = temp_s1;
    temp_s1->unk44 = 0;
    temp_s1->unk40 = 0;
    temp_s1->unk48 = 0;
    temp_s1->unk4C = 0;
    temp_s1->unk54 = 1;
    temp_s1->unk58 = 1;
    func_80072A3C((u8 *) temp_s1 + 0x5C);
    temp_s1->unk74 = arg0;
    temp_s1->unk78 = arg1;
    temp_v1 = arg0->unk4 + (arg1 * 0xC);
    temp_s1->unk7C = 0;
    temp_s1->unk80 = 0;
    temp_s1->unk84 = 0;
    temp_s1->unk88 = 0;
    temp_s1->unk8C = 0;
    temp_s1->unk90 = 0;
    temp_s1->unk94 = temp_v1->x;
    temp_s1->unk98 = temp_v1->y;
    temp_s1->unk9C = temp_v1->z;
    temp_s1->unkA0 = 0;
    temp_s1->unkA4 = 0;
    temp_s1->unkA8 = 0;
    temp_s1->unkAC = 0;
    temp_s1->unkB0 = 0;
    temp_s1->unkB4 = 0;
    temp_v0 = arg0->unk34;
    temp_s1->unkB8 = temp_v0;
    temp_v0_2 = arg0->unk38;
    temp_s1->unkBC = temp_v0_2;
    temp_s1->unkC0 = arg0->unk3C;
    sp18_p = &sp18;
    func_8007897C(sp18_p, -0x480, temp_s1->unkB8, temp_s1->unkBC);
    sp18.x += temp_s1->unk94;
    sp18.y += temp_s1->unk98;
    sp18.z += temp_s1->unk9C;
    temp_s1->unk60 = &D_80121F98;
    temp_s1->unk64 = 8;
    temp_s1->unk6C = 0;
    temp_s1->unk70 = D_80121F98.unk4;
    temp_s1->unk72 = 0;
    t = &temp_s1->unk60;
    pos = (Vec3 *) (sp18_p);
    temp_s1->unk68 = func_8007A53C((8 << temp_s1->unk70) * 0xC);
    i = 0;
    if (i < (temp_s1->unk64 << temp_s1->unk70))
    {
        do
        {
            Vec3 *p = (Vec3 *) (i * 0xC + (s32) t->unk8);
            p->x = pos->x;
            p->y = pos->y;
            p->z = pos->z;
            i++;
        } while (i < (t->unk4 << t->unk10));
    }
    temp_s1->unkC4 = 5;
    temp_s1->unkC8 = 0;
    temp_s1->unkCC = 0;
    temp_s1->unkD0 = 0;
    temp_s1->unkD4 = 0;
    temp_s1->unkDC = 0;
    temp_a2 = (D_8009C020 * 0x5D588B65) + 1;
    D_8009C05C += 1;
    temp_s1->unkD8 = (s32) ((temp_a2 >> 0x10) << 0x10);
    D_8009C020 = temp_a2;
    countSpawn();
}

static __inline__ void addBonus(Lock *lock)
{
    s32 *score = (s32 *) &D_8009C048;
    s32 hp = lock->unk30;

    score[1] = 1;
    D_8009C048.unk0 += hp * 0x280;
}

static __inline__ void unlockRaider(S3Raider *obj)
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

void func_80135258(S3Raider *obj)
{
    Glow *box;
    Lock *lock;
    Lock *lock2;
    Lock *bonus;
    Obj20 *list;
    Obj20 *list2;
    s32 time;
    s32 falls;
    void *pos;
    Trail *trail;
    Vec3 *point;
    Vec3 tip;

    if (obj->health > 0)
    {
        falls = 0;
        switch (obj->glow.unk1)
        {
        case 2:
            playSoundCycleB(&obj->motion.pos, 1, 4);
            falls = 1;
            obj->health -= obj->glow.unk6;
            if (obj->health <= 0)
            {
                bonus = &obj->lock;
                if (obj->lock.unk30 > 0)
                {
                    addBonus(bonus);
                }
            }
            break;
        case 1:
            if (D_800A7C34 != 0)
            {
                playSoundCycleB(&obj->motion.pos, 2, 3);
                obj->health = 0;
                func_8005E150((s32) obj, &obj->motion.pos, D_80121FB4, 0x1E);
            }
            break;
        }
        if (obj->lock.unk1 != 0)
        {
            obj->health -= obj->lock.damage;
            D_8009C05C += 1;
            D_8009C020 = D_8009C020 * 0x5D588B65 + 1;
            if ((((u32) D_8009C020 >> 0x10) & 3) == 0)
            {
                falls = 1;
            }
        }
        if (obj->health <= 0)
        {
            obj->squad->alive--;
            unlockRaider(obj);
            countKill();
            D_8009C048.unk0 += 0x12C;
            if (falls)
            {
                obj->mode = 1;
                obj->step = 0;
            }
            else
            {
                pos = &obj->motion.pos;
                func_80064F04((s32) obj, pos, (s32) D_8001567C, 0x1A);
                func_800733D0(obj, pos, (s32) D_80016FD0);
                playSoundCycleB(pos, 2, 3);
                func_8005C0A4(obj, &obj->motion.pos, (s32) D_80121FA0);
                TASK(obj)->update = 0;
                return;
            }
        }
    }
    switch (obj->mode)
    {
    case 0:
        func_801357F0(obj);
        break;
    case 1:
        func_80136088((S3Wreck *) obj);
        if (TASK(obj)->update == 0)
        {
            return;
        }
        break;
    }
    func_8007897C(&tip, -0x480, obj->spin.pos.x, obj->spin.pos.y);
    tip.x += obj->motion.pos.x;
    tip.y += obj->motion.pos.y;
    tip.z += obj->motion.pos.z;
    trail = &obj->trail;
    if (--obj->trail.index < 0)
    {
        obj->trail.index = (obj->trail.count << obj->trail.shift) - 1;
    }
    point = (Vec3 *) (trail->index * 0xC + (s32) trail->points);
    point->x = tip.x;
    point->y = tip.y;
    point->z = tip.z;
    if (obj->health > 0)
    {
        box = &obj->glow;
        obj->glow.unk1 = 0;
        if (!(obj->glow.unk2 & 2))
        {
            list = &D_800A7EF8;
            obj->glow.unkC = list->unkC;
            list->unkC = (s32) box;
        }
        lock = &obj->lock;
        lock2 = lock;
        obj->lock.unk1 = 0;
        if (!(obj->lock.unk2 & 2))
        {
            list2 = &D_800A7EF8;
            obj->lock.unkC = list2->unk1C;
            list2->unk1C = (s32) lock2;
            if (obj->lock.unk24 > 0 && obj->lock.unk30 <= 0 && --obj->lock.unk28 < 0)
            {
                ((Obj18 *) D_800A7EF8.unk4)->unk14 -= obj->lock.unk24;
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
    obj->phase += 0x55555555;
}

static __inline__ s32 isRaiderNear(S3Raider *obj, s32 range)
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

static __inline__ void pullRaider(S3Raider *obj, s32 factor)
{
    Vec3 pull;
    Vec3 *place = &obj->squad->places[obj->index];

    pull.x = place->x - obj->motion.pos.x;
    pull.y = place->y - obj->motion.pos.y;
    pull.z = place->z - obj->motion.pos.z;
    pull.x = pull.x * factor;
    pull.y = pull.y * factor;
    pull.z = pull.z * factor;
    obj->motion.accel.x += pull.x;
    obj->motion.accel.y += pull.y;
    obj->motion.accel.z += pull.z;
}

void func_801357F0(S3Raider *obj)
{
    if (obj->squad->orders & 1)
    {
        if (((nextRandom() >> 0x10) & 7) == 0)
        {
            func_80136C48(D_8009C064, &obj->motion.pos, &obj->spin.pos, 5);
            if (((nextRandom() >> 0x10) & 3) == 0)
            {
                playSoundAtB(&obj->motion.pos, 2, 0);
            }
        }
    }
    if (obj->hasFired == 0 && D_800A7C34 != 0 && (obj->squad->orders & 4))
    {
        if (((nextRandom() >> 0x10) & 3) == 0)
        {
            obj->hasFired = 1;
            func_80122FF4(D_8009C064, &obj->motion.pos, &obj->spin.pos);
        }
    }
    if (D_800A7C34 != 0 && (obj->squad->orders & 8))
    {
        if (((nextRandom() >> 0x10) & 3) == 0)
        {
            func_80122FF4(D_8009C064, &obj->motion.pos, &obj->spin.pos);
        }
    }
    pullRaider(obj, 0x28);
    obj->spin.accel.x += getTurn(obj->squad->angle.x, obj->spin.pos.x, 0xCC);
    obj->spin.accel.y += getTurn(obj->squad->angle.y, obj->spin.pos.y, 0xCC);
    obj->spin.accel.z = -obj->spin.accel.y;
    if (obj->squad->orders & 2)
    {
        obj->spin.accel.z += (nextRandom() >> 0x10) * 0xA1;
    }
    else
    {
        obj->spin.accel.z += getTurn(obj->squad->angle.z, obj->spin.pos.z, 4);
        if (((nextRandom() >> 0x10) & 0x7F) == 0)
        {
            obj->spin.accel.z += 0xCA4587;
        }
    }
    if (obj->hasPassed == 0)
    {
        if (isRaiderNear(obj, 0x1800))
        {
            if (isEven(nextRandom() >> 0x10))
            {
                playSoundAt(&obj->motion.pos, 0, 0);
            }
            else
            {
                playSoundAt(&obj->motion.pos, 0, 1);
            }
            obj->hasPassed = 1;
        }
    }
    updateMotion(&obj->motion, 0x199);
    updateSpin(&obj->spin, 0x51);
}

void func_80136088(S3Wreck *obj)
{
    Vec3 spot;
    Vec3 dir;
    void *pos;

    switch (obj->step)
    {
    case 0:
        obj->step = 1;
        obj->timer = ((s32) ((nextRandom() >> 0x10) * 0xF) >> 0xF) + 0x1E;
    case 1:
        if (--obj->timer < 0)
        {
            pos = &obj->motion.pos;
            func_80064F04(obj, (s32) pos, (s32) D_8001567C, 0x1A);
            func_800733D0(obj, pos, (s32) D_80016FD0);
            playSoundCycleB(pos, 2, 3);
            TASK(obj)->update = 0;
            return;
        }
        break;
    }
    if (isEven(nextRandom() >> 0x10))
    {
        spot.x = (nextRandom() >> 0x16) - 0x200;
        spot.y = (nextRandom() >> 0x16) - 0x200;
        spot.z = (nextRandom() >> 0x16) - 0x200;
        spot.x += obj->motion.pos.x;
        spot.y += obj->motion.pos.y;
        spot.z += obj->motion.pos.z;
        func_80064F04(obj, (s32) &spot, (s32) D_8001567C, 0x1A);
    }
    obj->spin.accel.z += 0x01948B0F;
    obj->spin.accel.x += getTurn(0x20000000, obj->spin.pos.x, 0x28);
    func_8007897C(&dir, 0x38E38, obj->spin.pos.x, obj->spin.pos.y);
    obj->motion.accel.x += dir.x;
    obj->motion.accel.y += dir.y;
    obj->motion.accel.z += dir.z;
    updateMotion(&obj->motion, 0x199);
    updateSpin(&obj->spin, 0x199);
}

void func_8013666C(S3Fighter *obj)
{
    s32 isFar = 0;
    s32 visible = 0;
    Vec3 flame;
    SVec4 dir;
    Vec3 *pos;
    s32 size;

    pushTranslateFar(&obj->pos);
    if (D_8009C010->t[2] > 0xC000)
    {
        isFar = 1;
        if (!isOutOfView(0x80))
        {
            func_80072520(&obj->sprite);
        }
    }
    else if (!isOutOfView(0x800))
    {
        rotateMatrix(&obj->rx);
        func_80068FEC(D_8009C03C + 0xD128);
        visible = 1;
    }
    popMatrix();
    if (visible != 0 && obj->phase != 1)
    {
        pos = &flame;
        size = (getSine(obj->flicker) >> 5) + 0x400;
        func_8007897C(pos, -0x500, obj->rx, obj->ry);
        flame.x += obj->pos.x;
        flame.y += obj->pos.y;
        flame.z += obj->pos.z;
        getVectorBehind(&dir, size, obj->rx, obj->ry);
        size = ((s32) (getSine(obj->flicker) * 0x19) >> 0xC) + 0x100;
        drawFlame(pos, &dir, size);
        if ((D_800A7E90.unk8 != 0) && (D_800A7D90.unk0 != 0) && (obj->shadow.unk24 > 0))
        {
            func_80065B0C(obj->shadow.model, obj->shadow.unk34);
        }
    }
    if (isFar == 0)
    {
        func_8004B9D8(&obj->smoke, 0x20, *obj->smoke);
    }
}

static __inline__ s32 getDamage(S3Obj_80136BE4 *arg0)
{
    return arg0->unk40 - arg0->unk4C;
}

void func_80136BE4(S3Obj_80136BE4 *arg0)
{
    arg0->unk1D = 0;
    D_800A7EE0.unk1C->unk14 -= getDamage(arg0);
    arg0->unk44 = 0;
    arg0->unk40 = 0;
    arg0->unk48 = 0;
    arg0->unk4C = 0;
    arg0->unk1E |= 2;
    func_8007A6BC(arg0->unk68);
}
