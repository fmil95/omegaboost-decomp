#include "common.h"
#include "raider.h"
#include "shell.h"
#include "helpers.h"
#include "debug.h"
#include "debug_matrix.h"

s32 D_80132980 = 0;

void func_8012761C(void *arg0, Vec3 *arg1, s32 arg2)
{
    S5Obj_8012761C *t;
    Vec3 *pos;
    s32 i;
    Vec3 sp18;
    Vec3 *sp18_p;
    u32 temp_a1;
    void *temp_t0;
    S5Obj_80127914 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(S5Obj_80127914), func_80127914, func_801285A8, func_80128AF0);
    temp_v0->unk0 = 0;
    temp_v0->unk4 = 0;
    temp_v0->unk8 = 0;
    temp_v0->unkC = 0;
    temp_v0->unk10 = 0;
    temp_v0->unk14 = 0;
    temp_v0->unk18 = arg1->x;
    temp_v0->unk1C = arg1->y;
    temp_v0->unk20 = (arg1->z);
    temp_v0->unk20 += D_8009C064->pos.z;
    temp_v0->unk24 = arg1->x;
    temp_v0->unk28 = arg1->y;
    temp_v0->unk2C = arg1->z;
    temp_v0->unk30 = arg2;
    temp_v0->unk34 = 0;
    temp_v0->unk38 = 0;
    temp_v0->unk3C = 0;
    temp_v0->unk40 = 0;
    temp_v0->unk44 = 0;
    temp_v0->unk48 = 0;
    temp_v0->unk4C = 0U;
    temp_v0->unk50 = 0U;
    temp_v0->unk54 = 0;
    temp_v0->unk58 = 1;
    temp_v0->unk59 = 0;
    temp_v0->unk5A = 0;
    temp_v0->unk5B = 0;
    temp_v0->unk5C = 0;
    temp_v0->unk5E = 0;
    temp_v0->unk60 = 0;
    temp_v0->unk64 = 0;
    temp_t0 = &temp_v0->unk18;
    temp_v0->unk68 = temp_t0;
    temp_v0->unk6C = 0x200;
    temp_v0->unk70 = 1;
    temp_v0->unk74 = 4;
    temp_v0->unk75 = 0;
    temp_v0->unk76 = 0;
    temp_v0->unk77 = 0;
    temp_v0->unk80 = 0;
    temp_v0->unk84 = temp_t0;
    temp_v0->unk88 = 0x10000;
    temp_v0->unk8C = -0x424;
    temp_v0->unk90 = 1;
    temp_v0->unk94 = temp_v0;
    temp_v0->unk9C = 0;
    temp_v0->unk98 = 0;
    temp_v0->unkA0 = 0;
    temp_v0->unkA4 = 0;
    temp_v0->unkAC = 1;
    temp_v0->unkB0 = 1;
    sp18_p = &sp18;
    func_8007897C(sp18_p, -0x500, temp_v0->unk4C, temp_v0->unk50);
    sp18.x += temp_v0->unk18;
    sp18.y += temp_v0->unk1C;
    sp18.z += temp_v0->unk20;
    temp_v0->unkB4 = (s32 *) &D_80120FC4;
    temp_v0->unkB8 = 8;
    temp_v0->unkC0 = 0;
    temp_v0->unkC4 = D_80120FC4.unk4;
    temp_v0->unkC6 = 0;
    pos = (Vec3 *) sp18_p;
    t = (S5Obj_8012761C *) &temp_v0->unkB4;
    temp_v0->unkBC = func_8007A53C((8 << temp_v0->unkC4) * 0xC);
    i = 0;
    if (i < (temp_v0->unkB8 << temp_v0->unkC4))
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
    temp_v0->unkC8 = 0;
    temp_v0->unkCC = 0;
    temp_v0->unkD0 = 0;
    temp_v0->unkD4 = 0;
    temp_v0->unkD8 = 0xA;
    temp_v0->unkDC = 0x400;
    temp_a1 = (D_8009C020 * 0x5D588B65) + 1;
    temp_v0->unkE0 = (s32) ((temp_a1 >> 0x10) << 0x10);
    D_8009C020 = temp_a1;
    countSpawn();
    D_8009C05C += 1;
    if (temp_v0->unk30 < 0)
    {
        D_80132980 += 1;
    }
}

static __inline__ void unlockRaider(S5Raider *obj)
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

static __inline__ void explodeRaider(S5Raider *obj, void *pos)
{
    func_80064F04(obj, pos, D_8001567C, 0x1A);
    func_800733D0(obj, pos, (s32) D_80016FD0);
    unlockRaider(obj);
}

void func_80127914(S5Raider *obj)
{
    Glow *box;
    Lock *lock;
    Lock *lock2;
    Lock *bonus;
    Obj20 *list;
    Obj20 *list2;
    s32 time;
    void *pos;
    Trail *trail;
    Vec3 *point;
    Vec3 tip;

    if (obj->health > 0)
    {
        if (obj->glow.unk1 == 2)
        {
            playSoundCycleB(&obj->motion.pos, 1, 4);
            obj->health -= obj->glow.unk6;
            if (obj->health <= 0)
            {
                bonus = &obj->lock;
                if (obj->lock.unk30 > 0)
                {
                    addBonus(bonus);
                }
            }
        }
        if (obj->lock.unk1 != 0)
        {
            playSoundCycleB(&obj->motion.pos, 2, 3);
            obj->health -= obj->lock.damage;
        }
        if (obj->health <= 0)
        {
            explodeRaider(obj, &obj->motion.pos);
            countKill();
            D_8009C048.unk0 += 0x3E8;
            TASK(obj)->update = 0;
            return;
        }
        if (D_8009C064->pos.z > obj->motion.pos.z + 0x10000)
        {
            unlockRaider(obj);
            TASK(obj)->update = 0;
            return;
        }
    }
    switch (obj->mode)
    {
    case 0:
        func_80128A50((S5Obj_80128A50 *) obj);
        break;
    case 1:
        func_80127EAC(obj);
        if (!isInField(D_8009C030, &obj->motion.pos))
        {
            obj->health = 0;
            pos = &obj->motion.pos;
            explodeRaider(obj, pos);
            func_8005C0A4(obj, pos, (s32) D_80015208);
            TASK(obj)->update = 0;
            return;
        }
        break;
    }
    if (obj->mode > 0 && obj->health > 0)
    {
        func_8007897C(&tip, -0x500, obj->spin.pos.x, obj->spin.pos.y);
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
    }
    if (obj->mode > 0 && obj->health > 0)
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

static __inline__ void scaleTurn(Vec3 *v, s32 k)
{
    v->x = (v->x >> 12) * k;
    v->y = (v->y >> 12) * k;
    v->z = (v->z >> 12) * k;
}

static __inline__ void turnRaider(S5Raider *obj, Vec3 *to, s32 k)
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

static __inline__ s32 randomRoll(void)
{
    return (nextRandom() >> 0x10) * 0xFCD - 0x7E6B74F;
}

void func_80127EAC(S5Raider *obj)
{
    Vec3 push;
    Vec3 angle;

    switch (obj->step)
    {
    case 0:
        obj->step = 1;
        /* fallthrough */
    case 1:
        obj->motion.accel.z += 0x38E38;
        if (D_8009C064->pos.z + obj->distance - 0x1000 < obj->motion.pos.z)
        {
            obj->step++;
            obj->shots = randomBelow(8) + 7;
            obj->pull = randomBelow(0x29) + 0x28;
        }
        break;
    case 2:
        if ((D_800A7C34 != 0 ? (nextRandom() >> 0x10) & 0x3F : (nextRandom() >> 0x10) & 0x7F) == 0)
        {
            func_8012A7D0(obj, &obj->motion.pos, 0);
        }
        obj->target.z = obj->motion.pos.z + 0x8000;
        func_80078A9C(&angle, &obj->motion.pos, &obj->target);
        turnRaider(obj, &angle, 0x28);
        func_8007897C(&push, 0x71C71, angle.x, angle.y);
        {
            s32 y;

            obj->motion.accel.x += push.x;
            y = push.y;
            obj->motion.accel.y += y;
        }
        if (((nextRandom() >> 0x10) & 0x1F) == 0)
        {
            obj->target.x = (nextRandom() >> 0x13) - 0x1000;
            obj->target.y = (nextRandom() >> 0x13) - 0x1000;
        }
        obj->motion.accel.z += getPull(D_8009C064->pos.z + obj->distance, obj->motion.pos.z, obj->pull);
        if (((nextRandom() >> 0x10) & 0x3F) == 0)
        {
            obj->spin.accel.z += randomRoll();
        }
        break;
    }
    updateMotion(&obj->motion, 0xCC);
    {
        s32 scroll = D_8009C030->unk4C;

        obj->motion.pos.z += scroll;
    }
    updateSpin(&obj->spin, 0x28);
}

void func_801285A8(S5Obj_80127914 *arg0)
{
    Vec3 *pos;
    Vec3 sp10;
    SVec4 sp20;
    s32 temp_s2;
    s32 var_t2;

    var_t2 = 0;
    pushTranslateFar((Vec3 *) (&arg0->unk18));
    if (!isOutOfView(0x800))
    {
        rotateMatrix(&arg0->unk4C);
        func_80068FEC(D_8009C03C + 0xE468);
        var_t2 = 1;
    }
    popMatrix();
    if (var_t2 != 0)
    {
        pos = &sp10;
        temp_s2 = arg0->unkDC + (getSine(arg0->unkE0) >> 5);
        func_8007897C(pos, -0x500, arg0->unk4C, arg0->unk50);
        sp10.x += arg0->unk18;
        sp10.y += arg0->unk1C;
        sp10.z += arg0->unk20;
        getVectorBehind(&sp20, temp_s2, arg0->unk4C, arg0->unk50);
        temp_s2 = ((s32) (getSine(arg0->unkE0) * 0x19) >> 0xC) + 0x100;
        drawBlueFlame(pos, &sp20, temp_s2);
        if ((D_800A7E90.unk8 != 0) && (D_800A7D90.unk0 != 0) && (arg0->unk98 > 0))
        {
            func_80065B0C(arg0->unk84, (s32) ((u8 *) arg0 + 0xA8));
        }
    }
    func_8004B9D8(&arg0->unkB4, 0x20, *arg0->unkB4);
}

void func_80128A44(void)
{
    D_80132980 = 0;
}

void func_80128A50(S5Obj_80128A50 *arg0)
{
    s32 temp_v1;

    temp_v1 = arg0->unkCC;
    switch (temp_v1)
    {
    case 0:
        arg0->unkCC = 1;
    case 1:
        if (arg0->unk20 < D_8009C064->pos.z)
        {
            arg0->unkC8 = 1;
            arg0->unkCC = 0;
            return;
        }
        return;
    }
}

void func_80128AA4(void)
{
    D_80132980 += 1;
}

void func_80128ABC(void)
{
    s32 temp_v0;

    temp_v0 = D_80132980 - 1;
    D_80132980 = temp_v0;
    if (temp_v0 <= 0)
    {
        func_8003AB8C();
    }
}

void func_80128AF0(S5Obj_80128AF0 *arg0)
{
    s32 temp_v0;

    func_8007A6BC((void *) arg0->unkBC);
    if (arg0->unk30 < 0)
    {
        temp_v0 = D_80132980 - 1;
        D_80132980 = temp_v0;
        if (temp_v0 <= 0)
        {
            func_8003AB8C();
        }
    }
}

s32 D_80120FA4[8] IN_RODATA = { 0x3A252508, 0x3A5C5C08, 0x3A5C5C08, 0x3A5C5C08,
                                0x3A5C5C08, 0x3A404008, 0x3A252508, 0x3A000000 };

S5Obj_80120FC4 D_80120FC4 IN_RODATA = { { 164, 15, 18, 128 }, 1 };

u8 D_80120FC9 IN_RODATA = 0;

u8 D_80120FCA IN_RODATA = 1;

s32 D_80120FCC[2] IN_RODATA = { 0x3A808080, 0x3AFF8080 };
