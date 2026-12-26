#include "common.h"
#include "raider.h"
#include "bullet.h"
#include "debug.h"
#include "debug_matrix.h"

s32 D_801207FC[5] IN_RODATA = { 0x3A000000, 0x3A5C5C5C, 0x3A5C5C5C, 0x3A191919, 0x3A000000 };

U3Obj_80120810 D_80120810 IN_RODATA = { { 252, 7, 18, 128 }, 2 };

u8 D_80120815 IN_RODATA = 0;

u8 D_80120816 IN_RODATA = 1;

u8 D_80120818[20] IN_RODATA = { 32, 40, 32, 36, 170, 0, 0, 0, 0, 1, 0, 0, 30, 0, 0, 0, 1, 0, 0, 0 };

u8 D_8012082C[8] IN_RODATA = { 255, 255, 128, 58, 0, 6, 0, 0 };

Obj8_2 *D_8012358C = 0;

void func_80121564(Obj8_2 *arg0, Vec3 *arg1)
{
    s32 temp2;
    u32 temp1;
    U3Obj_80121564 *t;
    s32 i;
    Vec3 *pos;
    Vec3 sp18;
    Vec3 *sp18_p;
    u32 temp_a2;
    void *temp_s0;
    U3Obj_80121844 *temp_v0;

    temp_v0 = func_8007A104(arg0, sizeof(U3Obj_80121844), func_80121844, func_80122A44, func_80122FF4);
    temp_v0->unk0 = 1;
    temp_s0 = &temp_v0->unk8C;
    temp_v0->unk1 = 0;
    temp_v0->unk4 = 0x64;
    temp_v0->unk2 = 0;
    temp_v0->unk3 = 0;
    temp_v0->unk6 = 0;
    temp_v0->unk8 = 0;
    temp_v0->unkC = 0;
    temp_v0->unk10 = temp_s0;
    temp_v0->unk14 = 0x400;
    temp_v0->unk18 = 1;
    temp_v0->unk1C = 4;
    temp_v0->unk1D = 0;
    temp_v0->unk1E = 0;
    temp_v0->unk1F = 0;
    temp_v0->unk28 = 0;
    temp_v0->unk2C = temp_s0;
    temp_v0->unk30 = 0xA000;
    temp_v0->unk34 = -0x424;
    temp_v0->unk38 = 1;
    temp_v0->unk3C = temp_v0;
    temp_v0->unk44 = 0;
    temp_v0->unk40 = 0;
    temp_v0->unk48 = 0;
    temp_v0->unk4C = 0;
    temp_v0->unk54 = 1;
    temp_v0->unk58 = 1;
    func_80072A3C((u8 *) temp_v0 + 0x5C);
    temp_v0->unk74 = 0;
    temp_v0->unk78 = 0;
    temp_v0->unk7C = 0;
    temp_v0->unk80 = 0;
    temp_v0->unk84 = 0;
    temp_v0->unk88 = 0;
    temp_v0->unk8C = (s32) (arg1->x + D_8009C064->unk34);
    temp_v0->unk90 = (s32) (arg1->y + D_8009C064->unk38);
    temp_v0->unk94 = (s32) (arg1->z + D_8009C064->unk3C);
    temp_v0->unk98 = 0;
    temp_v0->unk9C = 0;
    temp_v0->unkA0 = 0;
    temp_v0->unkA4 = 0;
    temp_v0->unkA8 = 0;
    temp_v0->unkAC = 0;
    temp_v0->unkB0 = 0U;
    temp_v0->unkB4 = 0U;
    temp_v0->unkB8 = 0;
    func_80078A9C(&temp_v0->unkB0, arg1, &D_8009C064->unk34);
    sp18_p = &sp18;
    func_8003B7A8((u8 *) temp_v0 + 0xBC, temp_s0, 0x1000);
    func_8007897C(sp18_p, -0x480, temp_v0->unkB0, temp_v0->unkB4);
    sp18.x += temp_v0->unk8C;
    sp18.y += temp_v0->unk90;
    sp18.z += temp_v0->unk94;
    temp_v0->unk60 = &D_80120810;
    temp_v0->unk64 = 5;
    temp_v0->unk6C = 0;
    temp_v0->unk70 = D_80120810.unk4;
    temp_v0->unk72 = 0;
    t = &temp_v0->unk60;
    temp_v0->unk68 = func_8007A53C((5 << temp_v0->unk70) * 0xC);
    pos = (Vec3 *) (sp18_p);
    i = 0;
    if (i < (temp_v0->unk64 << temp_v0->unk70))
    {
        do
        {
            Vec3 *p = (Vec3 *) (i * 0xC + (s32) t->unk8);
            p->x = pos->x;
            temp2 = pos->y;
            p->y = temp2;
            temp1 = pos->z;
            p->z = temp1;
            i++;
        } while (i < (t->unk4 << t->unk10));
    }
    temp_v0->unkD0 = 0;
    temp_v0->unkCC = 5;
    temp_v0->unkD4 = 0;
    D_8009C05C += 1;
    temp_v0->unkD8 = 0;
    temp_a2 = (D_8009C020 * 0x5D588B65) + 1;
    temp_v0->unkE0 = 0;
    temp_v0->unkDC = (s32) ((temp_a2 >> 0x10) << 0x10);
    D_8009C020 = temp_a2;
    countSpawn();
}

static __inline__ void unlockRaider(U3Raider *obj)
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

void func_80121844(U3Raider *obj)
{
    Glow *box;
    Lock *lock;
    Lock *lock2;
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
            break;
        case 1:
            playSoundCycleB(&obj->motion.pos, 2, 3);
            obj->health = 0;
            func_8005E150((s32) obj, &obj->motion.pos, D_8012082C, 0x1E);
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
                playSoundCycleB(pos, 2, 3);
                func_8005C0A4(obj, &obj->motion.pos, (s32) D_80120818);
                TASK(obj)->update = 0;
                return;
            }
        }
    }
    switch (obj->mode)
    {
    case 0:
        func_80121D60(obj);
        break;
    case 1:
        func_80122474((U3Wreck *) obj);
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

static __inline__ s32 isRaiderNear(U3Raider *obj, Obj7F4 *b, s32 range)
{
    s32 d = obj->motion.pos.x - b->unk34;

    if (abs(d) > range)
    {
        return 0;
    }
    d = obj->motion.pos.y - b->unk38;
    if (abs(d) > range)
    {
        return 0;
    }
    d = obj->motion.pos.z - b->unk3C;
    return abs(d) <= range;
}

void func_80121D60(U3Raider *obj)
{
    Vec3 target;
    Vec3 f;
    s32 factor;

    if (obj->voiceDelay > 0)
    {
        obj->voiceDelay--;
    }
    else if (isRaiderNear(obj, D_8009C064, 0x1800))
    {
        if (((nextRandom() >> 0x10) ^ 1) & 1)
        {
            playSoundAt(&obj->motion.pos, 0, 0);
        }
        else
        {
            playSoundAt(&obj->motion.pos, 0, 1);
        }
        obj->voiceDelay = 0x3C;
    }
    if (((nextRandom() >> 0x10) & 0x3F) == 0)
    {
        func_80123098(D_8009C064, &obj->motion.pos, (Obj8_4 *) &obj->spin.pos, 5);
        playSoundAtB(&obj->motion.pos, 2, 0);
    }
    if (obj->timer > 0)
    {
        func_80078A9C(&target, &obj->motion.pos, (Vec3 *) &D_8009C064->unk34);
        factor = 0x28;
        f.x = target.x - obj->spin.pos.x;
        f.y = target.y - obj->spin.pos.y;
        f.z = target.z - obj->spin.pos.z;
        f.x = scaleFixed(f.x, factor);
        f.y = scaleFixed(f.y, factor);
        f.z = scaleFixed(f.z, factor);
        obj->spin.accel.x += f.x;
        obj->spin.accel.y += f.y;
        obj->spin.accel.z += f.z;
        obj->spin.accel.z -= obj->spin.accel.y;
        if (--obj->timer <= 0)
        {
            obj->timer = ((s32) ((nextRandom() >> 0x10) * 0xF) >> 0xE) - 0x5A;
        }
    }
    else if (++obj->timer > 0)
    {
        obj->timer = ((s32) ((nextRandom() >> 0x10) * 0xF) >> 0xE) + 0x1E;
    }
    func_8007897C(&f, 0x471C7, obj->spin.pos.x, obj->spin.pos.y);
    obj->motion.accel.x += f.x;
    obj->motion.accel.y += f.y;
    obj->motion.accel.z += f.z;
    obj->spin.accel.x += getTurn(0, obj->spin.pos.x, 4);
    updateMotion(&obj->motion, 0x199);
    updateSpin(&obj->spin, 0x199);
}

static __inline__ s32 isEven(u32 v)
{
    return (v & 1) == 0;
}

void func_80122474(U3Wreck *obj)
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

void func_80122A44(U3Obj_80121844 *arg0)
{
    s32 isFar = 0;
    s32 visible = 0;

    pushTranslateFar((Vec3 *) (&arg0->unk8C));
    if (D_8009C010->t[2] > 0xA000)
    {
        isFar = 1;
        if (!isOutOfView(0x80))
        {
            func_80072520((u8 *) arg0 + 0x5C);
        }
    }
    else if (!isOutOfView(0x800))
    {
        rotateMatrix(&arg0->unkB0);
        func_80068FEC(D_8009C03C + 0x10);
        visible = 1;
    }
    popMatrix();
    if (visible != 0 && arg0->unkD0 != 1 && (D_800A7E90.unk8 != 0) && (D_800A7D90.unk0 != 0) &&
        (arg0->unk40 > 0))
    {
        func_80065B0C(*(s32 **) &arg0->unk2C, (s32) ((u8 *) arg0 + 0x50));
    }
    if (isFar == 0)
    {
        func_8004B9D8(&arg0->unk60, 0x18, **(s32 **) &arg0->unk60);
    }
}

void func_80122EB8(Obj8_2 *arg0)
{
    Vec4 vel;
    Vec4 rot;
    Vec3 *p;

    if (arg0->unk4 < 0x20)
    {
        rot.x = ((nextRandom() >> 0x10) * 0xE39) + 0xF8E38E39;
        rot.y = nextRandom();
        rot.z = 0;
        p = &vel;
        func_8007897C(p, 0xB000, rot.x, rot.y);
        func_80121564(arg0, p);
        arg0->unk4++;
        if (--arg0->unk0 < 0)
        {
            TASK(arg0)->update = 0;
            D_8012358C = NULL;
        }
    }
}

void func_80122FB0(void *arg0)
{
    Obj8_2 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(Obj8_2), func_80122EB8, 0, 0);
    D_8012358C = temp_v0;
    temp_v0->unk0 = 0xC8;
    temp_v0->unk4 = 0;
}

void func_80122FF4(U3Obj_80122FF4 *arg0)
{
    s32 tmp;

    func_8003B7D8((u8 *) arg0 + 0xBC);
    arg0->unk1D = 0;
    tmp = arg0->unk40;
    D_800A7EE0.unk1C->unk14 = (s32) (D_800A7EE0.unk1C->unk14 - (tmp - arg0->unk4C));
    arg0->unk44 = 0;
    arg0->unk40 = 0;
    arg0->unk48 = 0;
    arg0->unk4C = 0;
    arg0->unk1E = (u8) (arg0->unk1E | 2);
    func_8007A6BC(arg0->unk68);
    func_8012306C();
}

void func_8012306C(void)
{
    if (D_8012358C != NULL)
    {
        D_8012358C->unk4--;
    }
}
