#include "common.h"
#include "crawler.h"
#include "circle.h"
#include "debug.h"
#include "debug_matrix.h"

u8 D_80120778[8] IN_RODATA = { 0, 0, 0, 6, 0, 0, 0, 0 };

s32 D_80127020 = 0;

static __inline__ void initCrawlerGlow(U4Crawler *obj, void *pos, s32 size, s32 strength)
{
    obj->glow.type = 1;
    obj->glow.unk1 = 0;
    obj->glow.unk2 = 0;
    obj->glow.unk3 = 0;
    obj->glow.strength = strength;
    obj->glow.unk6 = 0;
    obj->glow.unk8 = 0;
    obj->glow.unkC = 0;
    obj->glow.pos = pos;
    obj->glow.size = size;
    obj->glow.unk18 = 1;
}

static __inline__ void initCrawlerLock(U4Crawler *obj, void *pos, s32 size)
{
    obj->lock.type = 4;
    obj->lock.unk1 = 0;
    obj->lock.unk2 = 0;
    obj->lock.unk3 = 0;
    obj->lock.unkC = 0;
    obj->lock.pos = pos;
    obj->lock.size = size;
    obj->lock.unk18 = -0x424;
    obj->lock.unk1C = 1;
    obj->lock.owner = obj;
    obj->lock.unk28 = 0;
    obj->lock.unk24 = 0;
    obj->lock.unk2C = 0;
    obj->lock.unk30 = 0;
    obj->lock.unk38 = 1;
    obj->lock.unk3C = 1;
}

void func_801213DC(void *arg0)
{
    MainTask *task;
    U4Crawler *obj = func_8007A198(arg0, sizeof(U4Crawler), func_80121624, func_80122664, 0);

    func_8006730C(&obj->anim, D_8009C03C + 0x13B0);
    obj->spin.accel.x = 0;
    obj->spin.accel.y = 0;
    obj->spin.accel.z = 0;
    obj->spin.speed.x = 0;
    obj->spin.speed.y = 0;
    obj->spin.speed.z = 0;
    obj->spin.pos.x = 0;
    obj->spin.pos.y = 0;
    obj->spin.pos.z = 0;
    obj->spin.pos.y = D_8009C064->unk90 + 0x80000000;
    obj->motion.accel.x = 0;
    obj->motion.accel.y = 0;
    obj->motion.accel.z = 0;
    obj->motion.speed.x = 0;
    obj->motion.speed.y = 0;
    obj->motion.speed.z = 0;
    obj->motion.pos.x = 0;
    obj->motion.pos.y = 0;
    obj->motion.pos.z = 0;
    obj->motion.pos.x = (((nextRandom() >> 0x10) * 3) >> 4) - 0x1800;
    obj->motion.pos.y = 0;
    obj->motion.pos.z = 0x8000;
    obj->motion.pos.x += D_8009C064->pos.x;
    obj->motion.pos.y += D_8009C064->pos.y;
    obj->motion.pos.z += D_8009C064->pos.z;
    obj->matrix.m[0] = 0x1000;
    obj->matrix.m[1] = 0;
    obj->matrix.m[2] = 0x1000;
    obj->matrix.m[3] = 0;
    obj->matrix.m[4] = 0x1000;
    obj->matrix.t[0] = 0;
    obj->matrix.t[1] = 0;
    obj->matrix.t[2] = 0;
    func_8003B7A8(obj->node, &obj->motion.pos, 0x800);
    initCrawlerGlow(obj, &obj->core, 0x400, 5);
    initCrawlerLock(obj, &obj->core, 0x7000);
    obj->core.x = obj->motion.pos.x;
    obj->core.y = obj->motion.pos.y;
    obj->core.z = obj->motion.pos.z;
    obj->health = 0x28;
    obj->mode = 0;
    obj->step = 0;
    obj->unkFC = 0;
    obj->unk100 = 0;
    obj->unk104 = 0;
    task = &D_800A7940;
    task->unkA++;
    D_80127020++;
}

void func_80121624(U4Obj_80121624_2 *arg0)
{
    U4Obj_80121624 *box2;
    Obj20 *list2;
    void *box;
    Obj20 *list;
    s32 temp_v0_4;
    s32 temp_v1;
    U4Obj_80121624 *temp_a1;
    void *temp_s0;

    if (arg0->unkF0 > 0)
    {
        temp_s0 = &arg0->unk28;
        if (arg0->unk89 == 2)
        {
            func_800735E0(arg0, temp_s0, D_80017058);
            playSoundCycleB(temp_s0, 1, 4);
            arg0->unkF0 -= arg0->unk8E;
        }
        temp_v1 = arg0->unkA5;
        switch (temp_v1)
        {
        case 7:
        case 8:
            playSoundCycleB((u8 *) arg0 + 0xE4, 2, 3);
            arg0->unkF0 -= arg0->unkAA;
            break;
        }
        if (arg0->unkF0 <= 0)
        {
            func_80064F04(arg0, (Vec3 *) ((u8 *) arg0 + 0xE4), D_80015A24, 0x34);
            func_8005E70C(arg0, arg0, &arg0->unk28, (s32) ((u8 *) arg0 + 0x4C), 0x1E);
            func_8003B7D8((u8 *) arg0 + 0x78);
            countKill();
            D_8009C048.unk0 += 0x320;
            TASK(arg0)->update = 0;
            D_80127020 -= 1;
            return;
        }
        goto block_16;
    }
block_16:
    switch (arg0->unkF4)
    {
    case 0:
        func_801219F8((U4Crawler *) arg0);
        break;
    case 1:
        func_80122064((U4Crawler *) arg0);
        if (TASK(arg0)->update == 0)
        {
            return;
        }
        break;
    }
    {
        func_80078014((u8 *) arg0 + 0x58, (u8 *) arg0 + 0x4C);
        arg0->unk6C = arg0->unk28;
        arg0->unk70 = arg0->unk2C;
        arg0->unk74 = arg0->unk30;
        applyMatrix((u8 *) arg0 + 0xE4, D_80120778, (u8 *) arg0 + 0x58);
        if (arg0->unkF0 > 0)
        {
            box = (u8 *) arg0 + 0x88;
            arg0->unk89 = 0U;
            if (!(arg0->unk8A & 2))
            {
                list = &D_800A7EF8;
                arg0->unk94 = list->unkC;
                list->unkC = (s32) box;
            }
            temp_a1 = (U4Obj_80121624 *) ((u8 *) arg0 + 0xA4);
            box2 = temp_a1;
            arg0->unkA5 = 0U;
            if (!(arg0->unkA6 & 2))
            {
                list2 = &D_800A7EF8;
                arg0->unkB0 = list2->unk1C;
                list2->unk1C = (s32) box2;
                if ((arg0->unkC8 > 0) && (arg0->unkD4 <= 0))
                {
                    if (--arg0->unkCC < 0)
                    {
                        ((Obj18 *) D_800A7EF8.unk4)->unk14 -= arg0->unkC8;
                        arg0->unkC8 = 0;
                        arg0->unkD0 = 0;
                    }
                }
                temp_v0_4 = temp_a1->unk2C;
                if (temp_v0_4 > 0)
                {
                    temp_a1->unk2C = (s32) (temp_v0_4 - 1);
                }
            }
        }
    }
}

static __inline__ void stepAnim(ModelAnim *anim)
{
    anim->frame += anim->model->stride;
    if (anim->frame >= anim->end)
    {
        anim->frame = anim->start;
    }
}

static __inline__ s32 getCrawlerHeading(U4Crawler *obj)
{
    return func_8007A858(D_8009C064->pos.x - obj->motion.pos.x, D_8009C064->pos.z - obj->motion.pos.z);
}

static __inline__ s32 isCrawlerNear(U4Crawler *obj, s32 range)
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

static __inline__ void killCrawler(U4Crawler *obj)
{
    s32 left = obj->lock.unk24 - obj->lock.unk30;

    obj->lock.unk1 = 0;
    D_800A7EE0.unk1C->unk14 -= left;
    obj->lock.unk28 = 0;
    obj->lock.unk24 = 0;
    obj->lock.unk2C = 0;
    obj->lock.unk30 = 0;
    obj->lock.unk2 |= 2;
}

void func_801219F8(U4Crawler *obj)
{
    s32 i;

    switch (obj->step)
    {
    case 0:
        obj->step = 1;
        obj->unk100 = 0xD2F0;
        obj->unkFC = 0;
        func_80067358(obj, D_8009C03C + 0x42A0, 0x26);
    case 1:
    {
        Vec3 dir;

        stepAnim(&obj->anim);
        if (((nextRandom() >> 0x10) & 0x3F) == 0)
        {
            playSoundAt(&obj->motion.pos, 0, 4);
        }
        obj->spin.accel.y += getTurn(getCrawlerHeading(obj), obj->spin.pos.y, 0x51);
        func_8007897C(&dir, 0x16C1, obj->spin.pos.x, obj->spin.pos.y);
        obj->motion.accel.x += dir.x;
        obj->motion.accel.y += dir.y;
        obj->motion.accel.z += dir.z;
        if (((nextRandom() >> 0x10) & 0xF) == 0)
        {
            Vec3 dust;

            dust.x = obj->motion.pos.x;
            dust.y = obj->motion.pos.y;
            dust.z = obj->motion.pos.z;
            dust.y = 0;
            for (i = 3; i >= 0; i--)
            {
                func_80126310(obj, &dust);
            }
        }
        break;
    }
    }
    obj->motion.accel.y -= 0x38E38;
    updateMotion(&obj->motion, 0x199);
    if (obj->motion.pos.y < 0)
    {
        if (obj->motion.speed.y < 0)
        {
            obj->motion.pos.y -= obj->motion.speed.y >> 12;
            obj->motion.speed.y = 0;
        }
        obj->motion.pos.y = 0;
    }
    updateSpin(&obj->spin, 0x199);
    if (!isCrawlerNear(obj, 0xA000))
    {
        killCrawler(obj);
        func_8003B7D8(obj->node);
        TASK(obj)->update = 0;
        D_80127020--;
    }
}

void func_80122064(U4Crawler *obj)
{
    s32 i;

    switch (obj->step)
    {
    case 0:
        obj->step = 1;
        /* fallthrough */
    case 1:
    {
        Vec3 push;

        stepAnim(&obj->anim);
        stepAnim(&obj->anim);
        obj->spin.accel.y += getTurn(getCrawlerHeading(obj) + 0x80000000, obj->spin.pos.y, 0x28);
        func_8007897C(&push, 0x2AAAA, obj->spin.pos.x, obj->spin.pos.y);
        obj->motion.accel.x += push.x;
        obj->motion.accel.y += push.y;
        obj->motion.accel.z += push.z;
        if (((nextRandom() >> 0x10) & 3) == 0)
        {
            Vec3 dust;

            dust.x = obj->motion.pos.x;
            dust.y = obj->motion.pos.y;
            dust.z = obj->motion.pos.z;
            dust.y = 0;
            for (i = 3; i >= 0; i--)
            {
                func_80126310(obj, &dust);
            }
        }
        break;
    }
    }
    obj->motion.accel.y -= 0x38E38;
    updateMotion(&obj->motion, 0x199);
    if (obj->motion.pos.y < 0)
    {
        if (obj->motion.speed.y < 0)
        {
            obj->motion.pos.y -= obj->motion.speed.y >> 12;
            obj->motion.speed.y = 0;
        }
        obj->motion.pos.y = 0;
    }
    updateSpin(&obj->spin, 0x199);
    if (!isCrawlerNear(obj, 0x8000))
    {
        killCrawler(obj);
        func_8003B7D8(obj->node);
        TASK(obj)->update = 0;
        D_80127020--;
    }
}

void func_80122664(U4Obj_80122664 *arg0)
{
    pushTranslateFar((Vec3 *) ((u8 *) arg0 + 0x28));
    if (!isOutOfView(0x400))
    {
        func_80077CE0(D_8009C010, (u8 *) arg0 + 0x58);
        func_80066718(arg0);
    }
    popMatrix();
    if ((D_800A7E90.unk8 != 0) && (D_800A7D90.unk0 != 0) && (arg0->unkC8 > 0))
    {
        func_80065B0C(arg0->unkB4, (s32) ((u8 *) arg0 + 0xD8));
    }
}
