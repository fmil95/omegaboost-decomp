#include "common.h"
#include "segment.h"
#include "countdown.h"
#include "snake.h"
#include "spark.h"
#include "helpers.h"
#include "debug.h"
#include "debug_matrix.h"

s32 D_801216E4[2849] IN_RODATA = {
#include "assets/s9/D_801216E4.inc"
};

u8 D_80124368[56] IN_RODATA = {
    208, 0,   46,  0,  40,  0,   12, 0,  200, 0,   45, 0,  200, 47,  18,  128, 72, 54, 18,
    128, 200, 60,  18, 128, 228, 22, 18, 128, 212, 35, 18, 128, 255, 255, 192, 58, 0,  32,
    0,   0,   199, 1,  0,   0,   9,  0,  0,   0,   45, 0,  0,   0,   2,   0,   0,  0,
};

Vec3 D_801243A0 IN_RODATA = { 0, 0xFFFE8000, 0 };

u8 D_801243AC[12] IN_RODATA = { 0 };

s32 D_801243B8[9] IN_RODATA = { 0xF8E38E39, 0x60000000, 0, -20480, 13256, 0x000A1D13, 0, 409, 65535 };

CVECTOR D_801243DC IN_RODATA = { 192, 192, 255, 58 };

s32 D_801243E0[5] IN_RODATA = { 3072, 227, 9, 15, 2 };

CVECTOR D_801243F4 IN_RODATA = { 128, 128, 128, 34 };

s32 D_801243F8[4] IN_RODATA = { 68, 512, 180, 0xE1000220 };

void func_80134A6C(void *arg0)
{
    Obj14 *ptr;
    Vec3 *ptr2;
    MainTask *task;
    s16 var_v0;
    void *temp_s1;
    S9SlotMark *obj;

    obj = func_8007A104(arg0, sizeof(S9SlotMark), func_80134C40, func_801361B4, func_801365D8);
    ptr2 = &D_801243A0;
    obj->pos.x = ptr2->x;
    obj->pos.y = ptr2->y;
    obj->pos.z = ptr2->z;
    temp_s1 = &obj->set;
    func_8004CD58(temp_s1, D_80124368, obj);
    func_8004CBAC(temp_s1, &D_801243A0, D_801243AC);
    func_8003B7A8(obj->node, &obj->slots[obj->slot].motion.pos, 0x4000);
    obj->delay = 0x5A;
    obj->health = 0x1770;
    obj->mode = 1;
    obj->unk2C = 0;
    obj->unk30 = 0;
    obj->step = 0;
    obj->u.timer = 0;
    obj->swingY = 0;
    obj->unk44 = 0;
    var_v0 = playSound(2, 0);
    obj->voice = (s32) var_v0;
    obj->color[0].z = 0x90000;
    obj->color[1].z = 0x80000;
    obj->color[2].z = 0x20000;
    obj->color[0].x = 0;
    obj->color[0].y = 0;
    obj->color[1].x = 0;
    obj->color[1].y = 0;
    obj->color[2].x = 0;
    obj->color[2].y = 0;
    ptr = &D_800A7DC0;
    ptr->target = 0;
    ptr->flags |= 1;
    ptr->target = 0;
    ptr->flags |= 2;
    func_80049080((s32) obj, obj->health, 0);
    playSoundB(4, 4);
    task = &D_800A7940;
    task->unkA++;
}

void func_80134C40(S9SlotMark *obj)
{
    s32 i;
    S9Slot *slot;
    SoundState *snd;

    if (obj->health > 0)
    {
        snd = &D_800A7C20;
        slot = obj->slots;
        for (i = 0;; slot++, i++)
        {
            Vec3 kick;
            Vec3 shove;

            if (i >= obj->set->count)
            {
                break;
            }
            if (slot->box.unk1 == 2)
            {
                func_800735E0(slot->lock.owner, slot->box.unk8, D_80017058);
                playCycleFrom(snd, &slot->motion.pos, 1, 4);
                kick.x = randomPush();
                kick.y = randomPush();
                kick.z = randomPush();
                slot->spin.accel.x += kick.x;
                slot->spin.accel.y += kick.y;
                slot->spin.accel.z += kick.z;
                obj->unk2C = 0x1E;
                obj->health -= slot->box.unk6;
                setGauge(obj->health);
            }
            if (slot->lock.unk1 != 0)
            {
                func_80064F04(slot->lock.owner, &slot->motion.pos, D_80015A24, 0x34);
                playCycleFrom(snd, &slot->motion.pos, 2, 3);
                shove.x = randomShove();
                shove.y = randomShove();
                shove.z = randomShove();
                slot->spin.accel.x += shove.x;
                slot->spin.accel.y += shove.y;
                slot->spin.accel.z += shove.z;
                obj->unk2C = 0x1E;
                obj->health -= slot->lock.damage;
                setGauge(obj->health);
            }
        }
        if (obj->health <= 0)
        {
            slot = obj->slots;
            for (i = 0;; i++, slot++)
            {
                Lock *lock = &slot->lock;

                if (i >= obj->set->count)
                {
                    break;
                }
                unlockSlot(lock);
            }
            if (D_8009C054 != NULL)
            {
                D_8009C054->unk20 = 2;
                D_8009C054->unk0 = 0;
            }
            D_8009C064->unk1A0 = 1;
            countKill();
            D_8009C048.unk0 += 0x13880;
            obj->unk30 = 1;
            obj->step = 0;
        }
    }
    if (obj->unk2C > 0)
    {
        obj->unk2C--;
    }
    switch (obj->unk30)
    {
    case 0:
        func_801354A4(obj);
        break;
    case 1:
        func_8013597C(obj);
        break;
    }
    if (obj->unk30 != 1 && ((nextRandom() >> 0x10) & 0xFF) == 0)
    {
        playSound(3, 5);
    }
    if (obj->unk44 == 0)
    {
        springMove(obj->color[0], 0x199);
        springKeep(obj->color[0], 0xFF000);
        springMove(obj->color[1], 0x199);
        springKeep(obj->color[1], 0xFF000);
        springMove(obj->color[2], 0x199);
        springKeep(obj->color[2], 0xFF000);
        func_8004CE7C(&obj->set, obj->health > 0);
    }
}

static __inline__ s32 multiply(s32 v, s32 factor)
{
    return v * factor;
}

void func_801354A4(S9SlotMark *obj)
{
    Vec3 pull;
    S9Slot *slot;
    s32 id;
    S9Slot *slots;

    slot = &obj->slots[obj->slot];
    pull.x = obj->pos.x - slot->motion.pos.x;
    pull.y = obj->pos.y - slot->motion.pos.y;
    pull.z = obj->pos.z - slot->motion.pos.z;
    pull.x = multiply(pull.x, 0x199);
    pull.y = multiply(pull.y, 0x199);
    pull.z = multiply(pull.z, 0x199);
    slot->motion.accel.x += pull.x;
    slot->motion.accel.y += pull.y;
    slot->motion.accel.z += pull.z;
    if (obj->unk2C > 0)
    {
        if (obj->u.swingX < 0)
        {
            slot->spin.accel.x += 0x329161F;
            obj->u.swingX++;
            if (obj->u.swingX >= 0)
            {
                obj->u.swingX = ((s32) ((nextRandom() >> 0x10) * 0x39) >> 0x10) + 3;
            }
        }
        else
        {
            slot->spin.accel.x -= 0x329161F;
            obj->u.swingX--;
            if (obj->u.swingX < 0)
            {
                obj->u.swingX = ((s32) ((nextRandom() >> 0x10) * 0x39) >> 0x10) - 0x3C;
            }
        }
        if (obj->swingY < 0)
        {
            slot->spin.accel.y += 0x329161F;
            obj->swingY++;
            if (obj->swingY >= 0)
            {
                obj->swingY = ((s32) ((nextRandom() >> 0x10) * 0x39) >> 0x10) + 3;
            }
        }
        else
        {
            slot->spin.accel.y -= 0x329161F;
            obj->swingY--;
            if (obj->swingY < 0)
            {
                obj->swingY = ((s32) ((nextRandom() >> 0x10) * 0x39) >> 0x10) - 0x3C;
            }
        }
    }
    if (D_800A7C34 != 0 && --obj->delay < 0)
    {
        func_80125B18(obj, &slot->motion.pos);
        obj->delay = ((s32) ((nextRandom() >> 0x10) * 0x11) >> 0x10) + 7;
    }
    id = randomBelow(obj->set->count);
    slots = obj->slots;
    kickX(&slots[id].spin.accel, randomTorque());
    kickY(&slots[id].spin.accel, randomTorque());
    kickZ(&slots[id].spin.accel, randomTorque());
}

static __inline__ s32 randomOffset(void)
{
    return (nextRandom() >> 0x15) - 0x400;
}

static __inline__ s32 randomKick(void)
{
    return (nextRandom() >> 0x10) * 0x17B5 - 0xBDA12F6;
}

static __inline__ s32 pullTo(s32 value, s32 target, s32 factor)
{
    s32 pull = target - value;

    pull *= factor;
    return pull;
}

void func_8013597C(S9SlotMark *obj)
{
    s32 id;
    s32 n;
    s32 k;
    S9Slot *slot;
    S9Slot *slots;

    slot = &obj->slots[obj->slot];
    slots = obj->slots;
    {
        Vec3 pull;

        pull.x = obj->pos.x - slot->motion.pos.x;
        pull.y = obj->pos.y - slot->motion.pos.y;
        pull.z = obj->pos.z - slot->motion.pos.z;
        pull.x = multiply(pull.x, 0x199);
        pull.y = multiply(pull.y, 0x199);
        pull.z = multiply(pull.z, 0x199);
        slot->motion.accel.x += pull.x;
        slot->motion.accel.y += pull.y;
        slot->motion.accel.z += pull.z;
    }
    switch (obj->step)
    {
    case 0:
        obj->u.timer = 0x96;
        obj->step++;
        stopVoice(obj->voice);
        func_80137508();
        func_80034104(D_8009C064);
        func_8004EA58(obj, obj, D_801243B8);
    case 1:
        id = randomBelow(obj->set->count);
        kickX(&slots[id].spin.accel, randomKick());
        kickY(&slots[id].spin.accel, randomKick());
        kickZ(&slots[id].spin.accel, randomKick());
        if (((nextRandom() >> 0x10) & 7) == 0)
        {
            obj->color[0].x += pullTo(obj->color[0].z, 0xFF000, 0x199);
            obj->color[1].x += pullTo(obj->color[1].z, 0, 0x199);
            obj->color[2].x += pullTo(obj->color[2].z, 0, 0x199);
        }
        if (((nextRandom() >> 0x10) & 7) == 0)
        {
            obj->color[0].x += pullTo(obj->color[0].z, 0, 0x199);
            obj->color[0].x += pullTo(obj->color[0].z, 0xFF000, 0x199);
            obj->color[0].x += pullTo(obj->color[0].z, 0, 0x199);
        }
        if (((nextRandom() >> 0x10) & 7) == 0)
        {
            obj->color[1].x += pullTo(obj->color[1].z, 0, 0x199);
            obj->color[1].x += pullTo(obj->color[1].z, 0, 0x199);
            obj->color[1].x += pullTo(obj->color[1].z, 0xFF000, 0x199);
        }
        if (--obj->u.timer < 0)
        {
            obj->u.timer = 0xD2;
            obj->step++;
        }
        break;
    case 2:
    {
        s32 i;

        for (i = 0;; i++)
        {
            Vec3 f;

            if (i >= obj->set->count)
            {
                break;
            }
            f.x = obj->pos.x - slots[i].motion.pos.x;
            f.y = obj->pos.y - slots[i].motion.pos.y;
            f.z = obj->pos.z - slots[i].motion.pos.z;
            f.x = multiply(f.x, 0xCC);
            f.y = multiply(f.y, 0xCC);
            f.z = multiply(f.z, 0xCC);
            slots[i].motion.accel.x += f.x;
            slots[i].motion.accel.y += f.y;
            slots[i].motion.accel.z += f.z;
        }
        obj->color[0].x += pullTo(obj->color[0].z, 0x80000, 0x14);
        obj->color[1].x += pullTo(obj->color[1].z, 0x80000, 0x14);
        obj->color[2].x += pullTo(obj->color[2].z, 0x80000, 0x14);
        if (obj->u.timer > 0x78 && isEven(nextRandom() >> 0x10))
        {
            func_80126168(obj, &slot->motion.pos);
        }
        if (--obj->u.timer < 0)
        {
            obj->u.timer = 0x4B;
            obj->unk44 = 1;
            obj->step++;
        }
        break;
    }
    case 3:
        if (--obj->u.timer < 0)
        {
            obj->step++;
            func_8005E340(obj, &slot->motion.pos, &D_801243DC);
            playSoundB(3, 0);
            for (n = 0; n < 4; n++)
            {
                Vec3 pos;

                pos.x = slot->motion.pos.x;
                pos.y = slot->motion.pos.y;
                pos.z = slot->motion.pos.z;
                pos.x += randomOffset();
                pos.y += randomOffset();
                pos.z += randomOffset();
                func_8005C0A4(obj, &pos, &D_801243F4);
            }
            obj->u.timer = 0x1E;
        }
        break;
    case 4:
        if (obj->u.timer == 0xF)
        {
            obj->mode = 0;
        }
        if (--obj->u.timer < 0)
        {
            obj->step++;
        }
        break;
    case 5:
        for (k = 0;; k++)
        {
            S9Slot *slot = &slots[k];

            if (k >= obj->set->count)
            {
                break;
            }
            slot->motion.pos.y += 0x100;
        }
        break;
    }
}

FlatSprite D_80124420 IN_RODATA = { 0x2C808080, 0x37A80000,     0x000A003F,  16128,
                                    16191,      { -768, -768 }, { 768, 768 } };

s32 D_8012443C[2] IN_RODATA = { 0xFD000300, 0x0300FD00 };

void func_801361B4(S9SlotMark *obj)
{
    CVECTOR color;
    s32 tpage = getTPage(0, 1, 0x140, 0x100);
    s32 clut = getClut(0x280, 0xEA);
    S9Slot *slot;

    if (obj->mode == 1)
    {
        color.r = obj->color[0].z >> 0xC;
        color.g = obj->color[1].z >> 0xC;
        color.b = obj->color[2].z >> 0xC;
        func_8004CF44(&obj->set, *(s32 *) &color);
    }
    else
    {
        slot = &obj->slots[obj->slot];
        pushTranslateFar(&slot->motion.pos);
        if (!isOutOfView(0x1000))
        {
            pushRenderMode(tpage, clut, 0x40, 0x4000);
            setRenderColorSemi(0x80, 0x80, 0xFF);
            func_8006ACD4(D_8009C03C + 0xE590, 0);
            popRenderState();
        }
        popMatrix();
        func_80125C18(&D_80124420, &slot->motion.pos);
    }
}

void func_801365D8(S9SlotMark *obj)
{
    func_8003B7D8(obj->node);
    func_8004CE44(&obj->set);
}
