#include "common.h"
#include "turret.h"
#include "wall_shot.h"
#include "helpers.h"
#include "debug.h"
#include "debug_matrix.h"

static __inline__ s32 randomDelay(void)
{
    return (nextRandom() >> 0x10) * 0x2AAB - 0x15555555;
}

void func_80128B48(void *arg0, Vec3 *arg1, s32 arg2)
{
    s32 i;
    Tentacle *obj = func_8007A198(arg0, sizeof(Tentacle), func_80128D44, func_801292FC, 0);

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

void func_80128D44(Tentacle *obj)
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
        func_80065094(obj, obj, (s32) D_8001567C, 0x1A);
        obj->length.accel -= 0x58E38E;
        unlockTentacle(obj);
        break;
    }
    obj->length.accel += 0xE38E;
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
        func_80050244(obj, &obj->pos, &dir, D_80121058);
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

void func_801292FC(Tentacle *arg0)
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
        func_80059ADC(D_80121064, temp_s1, vec, 0x01800180);
        func_80059ADC(D_8012106C, temp_s1, vec, 0x01400140);
    }
    if ((D_800A7E90.unk8 != 0) && (D_800A7D90.unk0 != 0) && (arg0->lock.unk24 > 0))
    {
        func_80065B0C(arg0->lock.pos, (s32) arg0->lock.pad34);
    }
}

static __inline__ void initGlow(S5Obj_801295DC *obj, s32 size)
{
    obj->unk28 = 1;
    obj->unk29 = 0;
    obj->unk2A = 0;
    obj->unk2B = 0;
    obj->unk2C = 0;
    obj->unk2E = 0;
    obj->unk30 = 0;
    obj->unk34 = 0;
    obj->unk38 = obj;
    obj->unk3C = size;
    obj->unk40 = 1;
}

static __inline__ void setupLock(S5Obj_801295DC *obj, void *pos, s32 size, s32 on, void *owner)
{
    obj->unk44 = 4;
    obj->unk45 = 0;
    obj->unk46 = 0;
    obj->unk47 = 0;
    obj->unk50 = 0;
    obj->unk54 = pos;
    obj->unk58 = size;
    obj->unk5C = -0x424;
    obj->unk60 = on;
    obj->unk64 = owner;
    obj->unk6C = 0;
    obj->unk68 = 0;
    obj->unk70 = 0;
    obj->unk74 = 0;
    obj->unk7C = 1;
    obj->unk80 = 1;
}

void func_801293F8(void *arg0, Vec3 *arg1, s32 arg2, s32 arg3)
{
    S5Obj_801295DC *obj = func_8007A198(arg0, sizeof(S5Obj_801295DC), func_801295DC, func_80129AC0, 0);

    obj->unk0 = arg1->x;
    obj->unk4 = arg1->y;
    obj->unk8 = arg1->z;
    obj->unk8 += D_8009C064->unk3C;
    obj->unkC = 0;
    obj->unk10 = 0x80000000;
    obj->unk14 = arg2;
    func_8006730C(&obj->unk18, D_8009C03C);
    initGlow(obj, 0x400);
    setupLock(obj, obj, 0x10000, 1, obj);
    obj->unk84 = arg3;
    if (obj->unk8 < D_8009C064->unk3C + arg3)
    {
        obj->unk20 = obj->unk24 - ((u16 *) obj->unk18)[4] * 0xC;
    }
    obj->unk88 = ((s32) ((nextRandom() >> 0x10) * 0xF) >> 0xF) + 0x1E;
    obj->unk8C = 5;
    countSpawn();
}

static __inline__ void unlockTurret(S5Turret *obj)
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

static __inline__ void playAnim(S5Turret *obj)
{
    s32 size = obj->anim.model->stride * sizeof(Vec3);

    if (obj->anim.frame < (Vec3 *) ((s32) obj->anim.end - size))
    {
        obj->anim.frame = (Vec3 *) ((s32) obj->anim.frame + size);
    }
}

void func_801295DC(S5Turret *obj)
{
    Glow *box;
    Lock *lock;
    Lock *lock2;
    Lock *bonus;
    Obj20 *list;
    Obj20 *list2;
    s32 time;
    Obj7F4 *player;
    Vec3 *target;
    Vec3 angle;

    if (obj->health > 0)
    {
        if (obj->glow.unk1 == 2)
        {
            playSoundCycleB(&obj->pos, 1, 4);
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
            playSoundCycleB(&obj->pos, 2, 3);
            obj->health -= obj->lock.damage;
        }
        if (obj->health <= 0)
        {
            func_80065094(obj, obj, D_8001567C, 0x1A);
            func_800733D0(obj, obj, (s32) D_80016FD0);
            unlockTurret(obj);
            countKill();
            D_8009C048.unk0 += 0x1F4;
            TASK(obj)->update = 0;
            return;
        }
    }
    if (D_8009C064->unk3C > obj->pos.z + 0xA000)
    {
        unlockTurret(obj);
        TASK(obj)->update = 0;
        return;
    }
    if (obj->pos.z < D_8009C064->unk3C + obj->range)
    {
        playAnim(obj);
    }
    if (--obj->timer < 0)
    {
        player = D_8009C064;
        target = &player->unk34;
        if (obj->pos.z < player->unk3C + 0xA000 && obj->pos.z > player->unk3C + 0x2000)
        {
            func_80078A9C(&angle, &obj->pos, target);
            func_8012BCBC(obj, &obj->pos, (u32 *) &angle);
            playSoundAtB(&obj->pos, 2, 0);
            obj->timer = ((s32) ((nextRandom() >> 0x10) * 0xF) >> 0xF) + 0x1E;
        }
    }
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

void func_80129AC0(S5Obj_801295DC *arg0)
{
    pushTranslateFar((Vec3 *) (&arg0->unk0));
    if (isOutOfView(0x800))
    {
        popMatrix();
        return;
    }
    rotateMatrix(&arg0->unkC);
    func_80066718(&arg0->unk18);
    popMatrix();
    if ((D_800A7E90.unk8 != 0) && (D_800A7D90.unk0 != 0) && (arg0->unk68 > 0))
    {
        func_80065B0C(arg0->unk54, (s32) ((u8 *) arg0 + 0x78));
    }
}

u8 D_80121058[12] IN_RODATA = { 128, 32, 16, 78, 0, 1, 0, 0, 17, 1, 0, 0 };

u8 D_80121064[8] IN_RODATA = { 255, 32, 16, 58, 255, 32, 16, 58 };

u8 D_8012106C[8] IN_RODATA = { 255, 128, 16, 58, 255, 128, 16, 58 };

const char D_80121074[] IN_RODATA = "(%4d)\n";

const char D_8012107C[] IN_RODATA = "(%d, %d, %d)\n";

const char D_8012108C[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_801210A0[] IN_RODATA = "primitive : %d, %xh\n";

const char D_801210B8[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_801210CC[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_801210E0[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";
