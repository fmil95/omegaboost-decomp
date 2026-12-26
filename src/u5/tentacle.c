#include "common.h"
#include "tentacle.h"
#include "helpers.h"
#include "debug.h"
#include "debug_matrix.h"

u8 D_801203F0[12] IN_RODATA = { 128, 32, 16, 78, 0, 1, 0, 0, 17, 1, 0, 0 };

u8 D_801203FC[8] IN_RODATA = { 255, 32, 16, 58, 255, 32, 16, 58 };

u8 D_80120404[8] IN_RODATA = { 255, 128, 16, 58, 0, 0, 0, 58 };

static __inline__ s32 randomDelay(void)
{
    return (nextRandom() >> 0x10) * 0x5555 - 0x2AAAAAAA;
}

void func_80122760(void *arg0, Vec3 *arg1, s32 arg2)
{
    s32 i;
    Tentacle *obj = func_8007A198(arg0, sizeof(Tentacle), func_8012294C, func_80122EC8, 0);

    obj->pos.x = arg1->x;
    obj->pos.y = arg1->y;
    obj->pos.z = arg1->z;
    obj->pos.z += D_8009C064->unk3C;
    obj->tip.x = arg1->x;
    obj->tip.y = arg1->y;
    obj->tip.z = arg1->z;
    obj->rest = arg2;
    obj->length.accel = 0;
    obj->length.speed = 0;
    obj->length.value = 0x2000;
    obj->angle.accel = 0;
    obj->angle.speed = 0;
    obj->angle.value = arg2 + randomDelay();
    for (i = 0; i < 4; i++)
    {
        copyVec(&obj->nodes[i], arg1);
        setupGlow(&obj->boxes[i], &obj->nodes[i], 0x400, 0xA);
    }
    initLock(obj, 0x10000);
}

static __inline__ s16 playSoundNear(void *pos, s16 id)
{
    u32 screenPos;

    func_80028400(pos, &screenPos);
    return playSoundFrom(getSound(), screenPos, id);
}

static __inline__ s32 isEven(u16 v)
{
    return (v & 1) == 0;
}

void func_8012294C(Tentacle *obj)
{
    s32 i;
    s32 stepX;
    s32 stepY;
    s32 x;
    s32 y;
    Lock *lock;
    Lock *lock2;
    Obj20 *list2;
    s32 time;
    Vec3 dir;

    for (i = 0; i < 4; i++)
    {
        if ((u8) obj->boxes[i].unk1 == 1)
        {
            hurtPlayer(0x3C);
            func_800735E0(obj, &D_8009C064->unk34, (s32) D_80017058);
            playSoundNear(&D_8009C064->unk34, 0xD);
        }
    }
    switch ((u8) obj->lock.unk1)
    {
    case 7:
    case 8:
        playSoundCycleB(obj, 2, 3);
        func_80064F04((s32) obj, obj, (s32) D_8001567C, 0x1A);
        obj->length.accel -= 0x58E38E;
        break;
    }
    obj->length.accel += 0x471C7;
    obj->angle.accel += getTurn(obj->rest, obj->angle.value, 0x14);
    moveTentacle(obj, 0x199);
    clampLength(obj, 0x2000);
    if (obj->pos.z < D_8009C064->unk3C - 0x10000)
    {
        unlockTentacle(obj);
        TASK(obj)->update = 0;
        return;
    }
    moveTip(obj);
    obj->tip.z = obj->pos.z;
    stepX = (obj->tip.x - obj->pos.x) >> 2;
    stepY = (obj->tip.y - obj->pos.y) >> 2;
    x = stepX;
    y = stepY;
    for (i = 0; i < 4; i++)
    {
        obj->nodes[i].x = obj->pos.x + x;
        obj->nodes[i].y = obj->pos.y + y;
        obj->nodes[i].z = obj->pos.z;
        x += stepX;
        y += stepY;
    }
    if (obj->length.value > 0x80 && isEven(nextRandom() >> 0x10))
    {
        dir.x = obj->tip.x - obj->pos.x;
        dir.y = obj->tip.y - obj->pos.y;
        dir.z = obj->tip.z - obj->pos.z;
        func_80050244(obj, &obj->pos, &dir, D_801203F0);
    }
    for (i = 0; i < 4; i++)
    {
        linkHitBox(&obj->boxes[i]);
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

void func_80122EC8(Tentacle *arg0)
{
    SVec4 sp10;
    SVec4 *vec;
    void *temp_s1;

    if (arg0->length.value >= 0x80)
    {
        temp_s1 = &arg0->tip;
        vec = &sp10;
        *(s32 *) &sp10 = ((arg0->pos.y - arg0->tip.y) << 0x10) | ((arg0->pos.x - arg0->tip.x) & 0xFFFF);
        sp10.z = (u16) arg0->pos.z - (u16) arg0->tip.z;
        func_8005911C(D_801203FC, (s32) temp_s1, (s32) vec, 0x01800180);
        func_8005911C(D_80120404, (s32) temp_s1, (s32) vec, 0x140);
    }
    if ((D_800A7E90.unk8 != 0) && (D_800A7D90.unk0 != 0) && (arg0->lock.unk24 > 0))
    {
        func_80065B0C(arg0->lock.pos, (s32) arg0->lock.pad34);
    }
}
