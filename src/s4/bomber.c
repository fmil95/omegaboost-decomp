#include "common.h"
#include "bomber.h"
#include "burst.h"
#include "circle.h"
#include "helpers.h"
#include "debug.h"
#include "debug_matrix.h"

u8 D_80120A04[24] IN_RODATA = { 255, 255, 128, 58, 0,  4, 0, 0, 64, 0, 0, 0,
                                8,   0,   0,   0,  15, 0, 0, 0, 2,  0, 0, 0 };

static __inline__ void initGlow(S4Body_80124C20 *obj, s32 size, s32 strength)
{
    obj->glow.type = 1;
    obj->glow.unk1 = 0;
    obj->glow.unk2 = 0;
    obj->glow.unk3 = 0;
    obj->glow.strength = strength;
    obj->glow.unk6 = 0;
    obj->glow.unk8 = 0;
    obj->glow.unkC = 0;
    obj->glow.pos = &obj->pos;
    obj->glow.size = size;
    obj->glow.unk18 = 1;
}

void func_80124C20(void *arg0, Vec3 *arg1)
{
    S4Body_80124C20 *obj;

    obj = func_8007A198(arg0, sizeof(S4Body_80124C20), func_80124DC0, func_80125BD0, 0);
    obj->unk0 = 0;
    obj->unk4 = 0;
    obj->unk8 = 0;
    obj->unkC = 0;
    obj->unk10 = 0;
    obj->unk14 = 0;
    obj->pos.x = arg1->x + D_8009C064->pos.x;
    obj->pos.y = arg1->y + D_8009C064->pos.y;
    obj->pos.z = arg1->z + D_8009C064->pos.z;
    obj->unk24[0] = 0;
    obj->unk24[1] = 0;
    obj->unk24[2] = 0;
    obj->unk24[3] = 0;
    obj->unk24[4] = 0;
    obj->unk24[5] = 0;
    obj->unk24[6] = 0;
    obj->unk24[7] = 0;
    obj->unk24[8] = 0;
    initGlow(obj, 0x600, 1);
    obj->unk64 = 4;
    obj->unk65 = 0;
    obj->unk66 = 0;
    obj->unk67 = 0;
    obj->unk70 = 0;
    obj->unk74 = &obj->pos;
    obj->unk78 = 0xA000;
    obj->unk7C = -0x424;
    obj->unk80 = 1;
    obj->unk84 = obj;
    obj->unk8C = 0;
    obj->unk88 = 0;
    obj->unk90 = 0;
    obj->unk94 = 0;
    obj->unk9C = 1;
    obj->unkA0 = 1;
    func_8006730C(obj->unkA4, D_8009C03C + 0x4450);
    func_8003B7A8(obj->unkB4, &obj->pos, 0x1000);
    obj->unkC4 = 0;
    obj->unkC8 = 0;
    obj->unkCC = 0;
    obj->unkD0 = 0;
    obj->unkD4 = 0;
    obj->unkD8 = 0x14;
    countSpawn();
}

static __inline__ void unlockDrone(S4Drone *obj)
{
    Obj20 *list = &D_800A7EF8;
    s32 left = obj->lock.unk24 - obj->lock.unk30;

    obj->lock.unk1 = 0;
    ((Obj18_2 *) list->unk4)->unk14 -= left;
    obj->lock.unk28 = 0;
    obj->lock.unk24 = 0;
    obj->lock.unk2C = 0;
    obj->lock.unk30 = 0;
    obj->lock.unk2 |= 2;
}

void func_80124DC0(S4Drone *obj)
{
    Obj20 *list;
    Obj20 *list2;
    Lock *lock;
    Glow *glow;

    if (obj->mode != 1 && obj->life > 0)
    {
        if (obj->lock.unk1 != 0)
        {
            playSoundCycleB(&obj->pos, 2, 3);
            obj->life -= obj->lock.damage;
        }
        switch (obj->glow.unk1)
        {
        case 2:
            playSoundCycleB(&obj->pos, 1, 4);
            obj->life -= obj->glow.unk6;
            if (obj->life <= 0)
            {
                Lock *bonus = &obj->lock;

                if (obj->lock.unk30 > 0)
                {
                    addLockBonus(bonus);
                }
            }
            break;
        case 1:
            if (obj->life > 0)
            {
                obj->mode = 1;
                obj->step = 0;
                unlockDrone(obj);
                func_8003B7D8(obj->node);
                obj->offset.xy =
                    ((obj->pos.y - D_8009C064->pos.y) << 0x10) | ((obj->pos.x - D_8009C064->pos.x) & 0xFFFF);
                obj->offset.z = obj->pos.z - D_8009C064->pos.z;
                playSoundAt(&obj->pos, 0, 5);
            }
            break;
        }
        if (obj->life <= 0)
        {
            Vec3 *pos = &obj->pos;

            func_80064F04(obj, pos, D_8001567C, 0x1A);
            func_8005E70C(obj, obj->body, pos, &obj->spin.pos, 0x1E);
            unlockDrone(obj);
            func_8003B7D8(obj->node);
            countKill();
            D_8009C048.unk0 += 0x190;
            TASK(obj)->update = 0;
            return;
        }
    }
    switch (obj->mode)
    {
    case 0:
        func_80125278((S4Bomb *) obj);
        break;
    case 1:
        func_801257BC(obj);
        break;
    }
    if (TASK(obj)->update != 0 && obj->mode != 1 && obj->life > 0)
    {
        glow = &obj->glow;
        obj->glow.unk1 = 0;
        if (!(obj->glow.unk2 & 2))
        {
            list = &D_800A7EF8;
            obj->glow.unkC = list->unkC;
            list->unkC = (s32) glow;
        }
        lock = &obj->lock;
        obj->lock.unk1 = 0;
        if (!(obj->lock.unk2 & 2))
        {
            list2 = &D_800A7EF8;
            obj->lock.unkC = list2->unk1C;
            list2->unk1C = (s32) lock;
            if (obj->lock.unk24 > 0 && obj->lock.unk30 <= 0)
            {
                if (--obj->lock.unk28 < 0)
                {
                    ((Obj18 *) D_800A7EF8.unk4)->unk14 -= obj->lock.unk24;
                    obj->lock.unk24 = 0;
                    obj->lock.unk2C = 0;
                }
            }
            if (lock->unk2C > 0)
            {
                lock->unk2C--;
            }
        }
    }
}

#ifdef NON_MATCHING
/* Equivalent, but not matching: about 4 instructions are in another order or use other registers */
static __inline__ void unlockBomb(S4Bomb *obj)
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

static __inline__ void explodeB(S4Bomb *obj)
{
    s32 i;

    func_8013097C(obj, &obj->motion.pos);
    for (i = 15; i >= 0; i--)
    {
        func_80131510(obj, &obj->motion.pos);
    }
}

void func_80125278(S4Bomb *obj)
{
    s32 i;

    switch (obj->step)
    {
    case 0:
        obj->step = 1;
    case 1:
        if (D_800A7C34 != 0)
        {
            obj->motion.accel.y += -0x13E93;
        }
        else
        {
            obj->motion.accel.y += -0xB60B;
        }
        if (((nextRandom() >> 0x10) & 3) == 0)
        {
            Vec3 target;

            func_8007897C(&target, 0x1000, D_8009C064->unk8C, D_8009C064->unk90);
            target.x += D_8009C064->pos.x;
            target.y += D_8009C064->pos.y;
            target.z += D_8009C064->pos.z;
            if (D_800A7C34 != 0)
            {
                obj->motion.accel.x += getPull(target.x, obj->motion.pos.x, 0x28);
                obj->motion.accel.z += getPull(target.z, obj->motion.pos.z, 0x28);
            }
            else
            {
                obj->motion.accel.x += getPull(target.x, obj->motion.pos.x, 0x14);
                obj->motion.accel.z += getPull(target.z, obj->motion.pos.z, 0x14);
            }
        }
        if (((nextRandom() >> 0x10) & 3) == 0)
        {
            obj->spin.accel.y += 0x28744E;
        }
        if (obj->motion.pos.y < -0x7F)
        {
            explodeB(obj);
            unlockBomb(obj);
            func_8003B7D8(obj->node);
            TASK(obj)->update = 0;
            return;
        }
        break;
    }
    updateMotion(&obj->motion, 0x28);
    updateSpin(&obj->spin, 0x28);
}
#else
INCLUDE_ASM("asm/s4/nonmatchings/bomber", func_80125278);
#endif

static __inline__ void placeAtPlayer(Matrix *m, s32 scale, Obj7F4 *player)
{
    ((s32 *) m)[0] = scale;
    ((s32 *) m)[1] = 0;
    ((s32 *) m)[2] = scale;
    ((s32 *) m)[3] = 0;
    ((s32 *) m)[4] = scale;
    m->t[0] = player->pos.x;
    m->t[1] = player->pos.y;
    m->t[2] = player->pos.z;
}

static __inline__ void getTurnVec(Vec3 *out, S4Drone *obj, Vec3 *a)
{
    out->x = a->x - obj->spin.pos.x;
    out->y = a->y - obj->spin.pos.y;
    out->z = a->z - obj->spin.pos.z;
}

static __inline__ void getTurns(Vec3 *out, S4Drone *obj, Vec3 *a, s32 k)
{
    getTurnVec(out, obj, a);
    out->x = (out->x >> 12) * k;
    out->y = (out->y >> 12) * k;
    out->z = (out->z >> 12) * k;
}

static __inline__ void moveToPlayer(Vec3 *out, void *in, s32 scale, Obj7F4 *player)
{
    placeAtPlayer((Matrix *) PSX_SPAD(0x1F800340), scale, player);
    func_80078014(PSX_SPAD(0x1F800320), &player->unk8C);
    func_80077CE0(PSX_SPAD(0x1F800340), PSX_SPAD(0x1F800320));
    applyMatrix(out, in, (Matrix *) PSX_SPAD(0x1F800340));
}

void func_801257BC(S4Drone *obj)
{
    Vec3 target;
    Vec3 angle;
    Vec3 d;
    s32 scale;
    Glow *glow;

    switch (obj->step)
    {
    case 0:
        obj->step = 1;
        obj->timer = 0x1E;
    case 1:
        scale = 0x1000;
        moveToPlayer(&obj->pos, &obj->offset, scale, D_8009C064);
        target.x = D_8009C064->pos.x;
        target.y = D_8009C064->pos.y;
        target.z = D_8009C064->pos.z;
        target.y += 0x1000;
        func_80078A9C(&angle, &obj->pos, &target);
        getTurns(&d, obj, &angle, 0xCC);
        obj->spin.accel.x += d.x;
        obj->spin.accel.y += d.y;
        obj->spin.accel.z += d.z;
        if (--obj->timer < 0)
        {
            obj->step++;
            obj->glow.strength = 0x28;
            glow = &obj->glow;
            obj->glow.unk1 = 0;
            if (!(obj->glow.unk2 & 2))
            {
                Obj20 *list = &D_800A7EF8;

                obj->glow.unkC = list->unkC;
                list->unkC = (s32) glow;
            }
        }
        break;
    case 2:
        playSoundAtB(&obj->pos, 1, 0xB);
        func_8005E340(obj, &obj->pos, D_80120A04);
        func_8005E70C(obj, obj->body, &obj->pos, &obj->spin.pos, 0xF);
        countKill();
        D_8009C048.unk0 += 0x190;
        killTask(obj);
        break;
    }
    obj->spin.speed.x += obj->spin.accel.x;
    obj->spin.speed.y += obj->spin.accel.y;
    obj->spin.speed.z += obj->spin.accel.z;
    d.x = scaleFixed(obj->spin.speed.x, 0x333);
    d.y = scaleFixed(obj->spin.speed.y, 0x333);
    d.z = scaleFixed(obj->spin.speed.z, 0x333);
    obj->spin.speed.x -= d.x;
    obj->spin.speed.y -= d.y;
    obj->spin.speed.z -= d.z;
    obj->spin.pos.x += obj->spin.speed.x;
    obj->spin.pos.y += obj->spin.speed.y;
    obj->spin.pos.z += obj->spin.speed.z;
    obj->spin.accel.x = 0;
    obj->spin.accel.y = 0;
    obj->spin.accel.z = 0;
}

void func_80125BD0(S4Obj_80125BD0 *arg0)
{
    pushTranslateFar((Vec3 *) ((u8 *) arg0 + 0x18));
    if (!isOutOfView(0x800))
    {
        rotateMatrix((u8 *) arg0 + 0x3C);
        func_80066718((u8 *) arg0 + 0xA4);
    }
    popMatrix();
    if ((D_800A7E90.unk8 != 0) && (D_800A7D90.unk0 != 0) && (arg0->unk88 > 0))
    {
        func_80065B0C(arg0->unk74, (s32) ((u8 *) arg0 + 0x98));
    }
}
