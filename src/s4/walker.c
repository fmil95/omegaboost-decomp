#include "common.h"
#include "walker.h"
#include "burst.h"
#include "circle.h"
#include "splash.h"
#include "helpers.h"
#include "debug.h"
#include "debug_matrix.h"

u8 D_80120DD8[12] IN_RODATA = { 0, 0, 0, 6, 0, 0, 0, 0, 0, 0, 0, 0 };

void func_8012D324(void *arg0, Vec3 *arg1, Vec3 *arg2)
{
    MainTask *task;
    void *temp_a0;
    S4Obj_8012D524 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(S4Obj_8012D524), func_8012D524, func_8012FEA0, 0);
    func_8006730C(temp_v0, (*(void **) &D_8009C03C));
    temp_v0->unk10 = 0;
    temp_v0->unk14 = 0;
    temp_v0->unk18 = 0;
    temp_v0->unk1C = 0;
    temp_v0->unk20 = 0;
    temp_v0->unk24 = 0;
    temp_v0->unk28 = (s32) (arg1->x + D_8009C064->pos.x);
    temp_v0->unk2C = (s32) (arg1->y + D_8009C064->pos.y);
    temp_v0->unk30 = (s32) (arg1->z + D_8009C064->pos.z);
    temp_v0->unk2C = 0;
    temp_v0->unk34 = 0;
    temp_v0->unk38 = 0;
    temp_v0->unk3C = 0;
    temp_v0->unk40 = 0;
    temp_v0->unk44 = 0;
    temp_v0->unk48 = 0;
    temp_v0->unk4C = arg2->x;
    temp_v0->unk50 = arg2->y;
    temp_v0->unk54 = arg2->z;
    temp_v0->unk58 = 0x1000;
    temp_v0->unk5C = 0;
    temp_v0->unk60 = 0x1000;
    temp_v0->unk64 = 0;
    temp_v0->unk68 = 0x1000;
    temp_v0->unk6C = 0;
    temp_v0->unk70 = 0;
    temp_v0->unk74 = 0;
    func_8003B7A8((u8 *) temp_v0 + 0x78, (Vec3 *) (&temp_v0->unk28), 0x800);
    temp_v0->unk88 = 1;
    temp_a0 = &temp_v0->unkE4;
    temp_v0->unk89 = 0;
    temp_v0->unk8A = 0;
    temp_v0->unk8B = 0;
    temp_v0->unk8C = 5;
    temp_v0->unk8E = 0;
    temp_v0->unk90 = 0;
    temp_v0->unk94 = 0;
    temp_v0->unk98 = temp_a0;
    temp_v0->unk9C = 0x400;
    temp_v0->unkA0 = 1;
    temp_v0->unkA4 = 4;
    temp_v0->unkA5 = 0;
    temp_v0->unkA6 = 0;
    temp_v0->unkA7 = 0;
    temp_v0->unkB0 = 0;
    temp_v0->unkB4 = temp_a0;
    temp_v0->unkB8 = 0x7000;
    temp_v0->unkBC = -0x424;
    temp_v0->unkC0 = 1;
    temp_v0->unkC4 = temp_v0;
    temp_v0->unkCC = 0;
    temp_v0->unkC8 = 0;
    temp_v0->unkD0 = 0;
    temp_v0->unkD4 = 0;
    temp_v0->unkDC = 1;
    temp_v0->unkE0 = 1;
    temp_v0->unkE4 = arg1->x;
    temp_v0->unkE8 = arg1->y;
    temp_v0->unkEC = arg1->z;
    temp_v0->unkF0 = 0x28;
    temp_v0->unkF4 = 0;
    temp_v0->unkF8 = 0;
    temp_v0->unkFC = 0;
    temp_v0->unk100 = 0;
    temp_v0->unk104 = 0;
    task = &D_800A7940;
    task->unkA++;
}

static __inline__ void addBonus(s32 points)
{
    D_8009C048.unk4 = 1;
    D_8009C048.unk0 += points;
}

void func_8012D524(S4Obj_8012D524 *arg0)
{
    S4LockOn *part;
    S4LockOn *lock2;
    Obj20 *list2;
    void *box;
    Obj20 *list;
    s32 delay;
    s32 lockHit;
    S4LockOn *lock;
    void *pos;

    if (arg0->unkF0 > 0)
    {
        switch ((u8) arg0->unk89)
        {
        case 2:
            pos = &arg0->unk28;
            func_800735E0(arg0, pos, D_80017058);
            playSoundCycleB(pos, 1, 4);
            arg0->unkF0 -= arg0->unk8E;
            if (arg0->unkF0 <= 0)
            {
                part = (S4LockOn *) &arg0->unkA4;
                if (arg0->unkD4 > 0)
                {
                    addBonus(part->hits * 0x280);
                }
            }
            break;
        case 1:
            playSoundAt(&arg0->unk28, 0, 5);
            break;
        }
        lockHit = (u8) arg0->unkA5;
        switch (lockHit)
        {
        case 7:
        case 8:
            playSoundCycleB(&arg0->unkE4, 2, 3);
            arg0->unkF0 -= *(s16 *) &arg0->padA8[2];
            break;
        }
        if (arg0->unkF0 <= 0)
        {
            func_80064F04(arg0, (Vec3 *) &arg0->unkE4, D_80015A24, 0x34);
            func_8005E70C(arg0, arg0, &arg0->unk28, (s32) &arg0->unk4C, 0x1E);
            func_8003B7D8(arg0->pad78);
            countKill();
            D_8009C048.unk0 += 0x320;
            TASK(arg0)->update = 0;
            return;
        }
    }
    switch (arg0->unkF4)
    {
    case 0:
        func_8012DA5C((S4Diver *) arg0);
        break;
    case 1:
        func_8012E1B0((S4Diver *) arg0);
        break;
    case 2:
        func_8012E654((S4Diver *) arg0);
        break;
    case 3:
        func_8012EF18((S4Diver *) arg0);
        break;
    case 4:
        func_8012F818((S4Diver *) arg0);
        if (TASK(arg0)->update == 0)
        {
            return;
        }
        break;
    }
    if (arg0->unk104 > 0)
    {
        arg0->unk104--;
    }
    else if (arg0->unkF4 == 0)
    {
        playSoundAt(&arg0->unk28, 0, 3);
        arg0->unk104 = 0xC;
    }
    func_80078014(&arg0->unk58, &arg0->unk4C);
    arg0->unk6C = arg0->unk28;
    arg0->unk70 = arg0->unk2C;
    arg0->unk74 = arg0->unk30;
    applyMatrix(&arg0->unkE4, D_80120DD8, &arg0->unk58);
    if (arg0->unkF4 != 0 && arg0->unkF0 > 0)
    {
        box = &arg0->unk88;
        arg0->unk89 = 0;
        if (!((u8) arg0->unk8A & 2))
        {
            list = &D_800A7EF8;
            arg0->unk94 = list->unkC;
            list->unkC = (s32) box;
        }
        lock = (S4LockOn *) &arg0->unkA4;
        arg0->unkA5 = 0;
        if (!((u8) arg0->unkA6 & 2))
        {
            list2 = &D_800A7EF8;
            arg0->unkB0 = list2->unk1C;
            list2->unk1C = (s32) lock;
            if (arg0->unkC8 > 0 && arg0->unkD4 <= 0)
            {
                if (--arg0->unkCC < 0)
                {
                    ((Obj18 *) D_800A7EF8.unk4)->unk14 -= arg0->unkC8;
                    arg0->unkC8 = 0;
                    arg0->unkD0 = 0;
                }
            }
            delay = lock->delay;
            if (delay > 0)
            {
                lock->delay = delay - 1;
            }
        }
    }
}

s32 D_80120DF8 IN_RODATA = 0;

s32 jtbl_80120DFC[5] IN_RODATA = { 0x8012E698, 0x8012E6C8, 0x8012E820, 0x8012E908, 0x8012EA98 };

#define pushDiver(obj, push, speed) \
    { \
        func_8007897C(&push, speed, (obj)->spin.pos.x, (obj)->spin.pos.y); \
        (obj)->motion.accel.x += push.x; \
        (obj)->motion.accel.y += push.y; \
        (obj)->motion.accel.z += push.z; \
    }

/* turns a part of the way towards the player */
static __inline__ void turnToPlayer(S4Diver *obj, Obj7F4 *player, s32 factor)
{
    s32 angle = func_8007A858(player->pos.x - obj->motion.pos.x, player->pos.z - obj->motion.pos.z);

    obj->spin.accel.y += getTurn(angle, obj->spin.pos.y, factor);
}

static __inline__ s32 isDiverNear(S4Diver *obj, Obj7F4 *player, s32 range)
{
    s32 d;

    d = obj->motion.pos.x - player->pos.x;
    if (abs(d) > range)
    {
        return 0;
    }
    d = obj->motion.pos.y - player->pos.y;
    if (abs(d) > range)
    {
        return 0;
    }
    d = obj->motion.pos.z - player->pos.z;
    return abs(d) <= range;
}

void func_8012DA5C(S4Diver *obj)
{
    Vec3 push;
    Vec3 dive;
    s32 i;

    switch (obj->step)
    {
    case 0:
        obj->step = 1;
        obj->timer = 0;
        obj->life = 0x1E;
        /* fallthrough */
    case 1:
    {
        if (obj->life > 0)
        {
            turnToPlayer(obj, D_8009C064, 0x18);
            if (--obj->life <= 0)
            {
                obj->life = ((s32) ((nextRandom() >> 0x10) * 6) >> 0x10) - 0xF;
            }
        }
        else if (++obj->life > 0)
        {
            obj->life = ((s32) ((nextRandom() >> 0x10) * 0x1E) >> 0x10) + 0xF;
        }
        if (obj->timer > 0)
        {
            obj->spin.accel.y += 0x143A27;
            if (--obj->timer <= 0)
            {
                obj->timer = ((s32) ((nextRandom() >> 0x10) * 0xF) >> 0x10) - 0x1E;
            }
        }
        else if (++obj->timer > 0)
        {
            obj->timer = ((s32) ((nextRandom() >> 0x10) * 0x1E) >> 0x10) + 0x5A;
        }
        pushDiver(obj, push, 0x2AAAA);
        func_80131444(obj, &obj->motion.pos, obj->spin.pos.y);
        if (isDiverNear(obj, D_8009C064, 0x2000))
        {
            obj->timer = 0x1E;
            obj->step++;
        }
        break;
    }
    case 2:
    {
        Vec3 *pos = &obj->motion.pos;

        turnToPlayer(obj, D_8009C064, 0x14);
        pushDiver(obj, dive, 0x2AAAA);
        func_80131444(obj, pos, obj->spin.pos.y);
        if (--obj->timer < 0)
        {
            Vec3 splash;

            obj->mode = 1;
            obj->step = 0;
            func_8013097C(obj, pos);
            splash.x = obj->motion.pos.x;
            splash.y = obj->motion.pos.y;
            splash.z = obj->motion.pos.z;
            splash.y = 0x400;
            for (i = 31; i >= 0; i--)
            {
                func_80131510(obj, &splash);
            }
        }
        break;
    }
    }
    updateMotion(&obj->motion, 0x199);
    updateSpin(&obj->spin, 0x199);
}

void func_8012E1B0(S4Diver *obj)
{
    s32 i;

    switch (obj->step)
    {
    case 0:
        func_80067358(obj, D_8009C03C + 0xFD1C, 0xA);
        obj->motion.accel.y += 0x71C71;
        playSoundAt(&obj->motion.pos, 0, 2);
        obj->timer = 9;
        obj->step++;
    case 1:
        obj->motion.accel.y += 0x71C71;
        if (--obj->timer < 0)
        {
            obj->step++;
        }
        break;
    case 2:
        if (obj->motion.pos.y <= 0x800)
        {
            Vec3 splash;

            obj->mode = 2;
            obj->step = 4;
            obj->timer = 0xA;
            obj->life = 0x96;
            splash.x = obj->motion.pos.x;
            splash.y = obj->motion.pos.y;
            splash.z = obj->motion.pos.z;
            splash.y = 0;
            i = 3;
            do
            {
                func_80131510(obj, &splash);
            } while (--i >= 0);
        }
        break;
    }
    obj->motion.accel.y -= 0x38E38;
    updateMotion(&obj->motion, 0x199);
    updateSpin(&obj->spin, 0x199);
}

#ifdef NON_MATCHING
/* Equivalent, but not matching: about 9 instructions are in another order or use other registers */
/* advances the animation and holds its last frame */
static __inline__ void holdAnim(S4Anim *anim)
{
    s32 size = anim->def->vertexCount * 12;

    if (anim->frame < anim->end - size)
    {
        anim->frame += size;
    }
}

/* stops the fall at the surface */
#define pushFaster(obj, push, fast, slow) \
    do \
    { \
        if (D_800A7C34 != 0) \
        { \
            func_8007897C(&push, fast, (obj)->spin.pos.x, (obj)->spin.pos.y); \
        } \
        else \
        { \
            func_8007897C(&push, slow, (obj)->spin.pos.x, (obj)->spin.pos.y); \
        } \
        (obj)->motion.accel.x += push.x; \
        (obj)->motion.accel.y += push.y; \
        (obj)->motion.accel.z += push.z; \
    } while (0)

#define pushDiver(obj, push, speed) \
    { \
        func_8007897C(&push, speed, (obj)->spin.pos.x, (obj)->spin.pos.y); \
        (obj)->motion.accel.x += push.x; \
        (obj)->motion.accel.y += push.y; \
        (obj)->motion.accel.z += push.z; \
    }

static __inline__ void rise(s32 *speed, s32 amount)
{
    *speed += amount;
}

void func_8012E654(S4Diver *obj)
{
    Vec3 push;
    Vec3 dive;
    s32 i;

    switch (obj->step)
    {
    case 0:
        obj->step++;
        func_80067358(obj, D_8009C03C + 0xF1DC, 0x14);
        obj->timer = 6;
        /* fallthrough */
    case 1:
    {
        Vec3 *pos = &obj->motion.pos;

        turnToPlayer(obj, D_8009C064, 0x28);
        holdAnim(&obj->anim);
        if (--obj->timer < 0)
        {
            playSoundAt(pos, 0, 1);
            obj->motion.accel.y += 0x11C71C;
            obj->step++;
            obj->timer = ((s32) ((nextRandom() >> 0x10) * 6) >> 0x10) + 6;
        }
        break;
    }
    case 2:
        holdAnim(&obj->anim);
        rise(&obj->motion.accel.y, 0x71C71);
        if (D_800A7C34 != 0)
        {
            func_8007897C(&push, 0x71C71, obj->spin.pos.x, obj->spin.pos.y);
        }
        else
        {
            func_8007897C(&push, 0x38E38, obj->spin.pos.x, obj->spin.pos.y);
        }
        obj->motion.accel.x += push.x;
        obj->motion.accel.y += push.y;
        obj->motion.accel.z += push.z;
        if (--obj->timer < 0)
        {
            obj->step++;
        }
        break;
    case 3:
    {
        holdAnim(&obj->anim);
        if (D_800A7C34 != 0)
        {
            func_8007897C(&dive, 0x38E38, obj->spin.pos.x, obj->spin.pos.y);
        }
        else
        {
            func_8007897C(&dive, 0x1C71C, obj->spin.pos.x, obj->spin.pos.y);
        }
        do
        {
            obj->motion.accel.x += dive.x;
            obj->motion.accel.y += dive.y;
            obj->motion.accel.z += dive.z;
        } while (0);
        if (obj->motion.pos.y <= 0x800)
        {
            Vec3 splash;

            obj->step++;
            playSoundAt(&obj->motion.pos, 0, 0);
            func_80067358(obj, D_8009C03C + 0xFD1C, 0xA);
            obj->timer = 0xA;
            splash.x = obj->motion.pos.x;
            splash.y = obj->motion.pos.y;
            splash.z = obj->motion.pos.z;
            splash.y = 0;
            for (i = 3; i >= 0; i--)
            {
                func_80131510(obj, &splash);
            }
        }
        break;
    }
    case 4:
        turnToPlayer(obj, D_8009C064, 0x28);
        holdAnim(&obj->anim);
        if (--obj->timer < 0)
        {
            obj->step = 0;
            if (!isDiverNear(obj, D_8009C064, 0x2000))
            {
                obj->mode = 3;
                obj->step = 0;
            }
        }
        break;
    }
    obj->motion.accel.y += -0x38E38;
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
    obj->life--;
}
#else
INCLUDE_ASM("asm/s4/nonmatchings/walker", func_8012E654);
#endif

/* stops the fall at the surface */
/* advances the animation and starts it over at the end */
static __inline__ void loopAnim(S4Anim *anim)
{
    s32 size = anim->def->vertexCount * 12;

    anim->frame += size;
    if (anim->frame >= anim->end)
    {
        anim->frame = anim->start;
    }
}

void func_8012EF18(S4Diver *obj)
{
    Vec3 push;
    Vec3 splash;
    Vec3 dive;
    Vec3 spray;
    s32 angle;
    s32 i;

    switch (obj->step)
    {
    case 0:
        obj->step = 1;
        func_80067358(obj, D_8009C03C + 0x2EF0, 0x26);
        /* fallthrough */
    case 1:
        loopAnim(&obj->anim);
        loopAnim(&obj->anim);
        angle = func_8007A858(D_8009C064->pos.x - obj->motion.pos.x, D_8009C064->pos.z - obj->motion.pos.z);
        if (D_800A7C34 != 0)
        {
            obj->spin.accel.y += getTurn(angle, obj->spin.pos.y, 0x10);
        }
        else
        {
            obj->spin.accel.y += getTurn(angle, obj->spin.pos.y, 4);
        }
        if (D_800A7C34 != 0)
        {
            func_8007897C(&push, 0x38E38, obj->spin.pos.x, obj->spin.pos.y);
        }
        else
        {
            func_8007897C(&push, 0x2AAAA, obj->spin.pos.x, obj->spin.pos.y);
        }
        obj->motion.accel.x += push.x;
        obj->motion.accel.y += push.y;
        obj->motion.accel.z += push.z;
        if (((nextRandom() >> 0x10) & 3) == 0)
        {
            splash.x = obj->motion.pos.x;
            splash.y = obj->motion.pos.y;
            splash.z = obj->motion.pos.z;
            splash.y = 0;
            for (i = 3; i >= 0; i--)
            {
                func_80131510(obj, &splash);
            }
        }
        if (--obj->timer < 0)
        {
            obj->step++;
            obj->timer = ((s32) ((nextRandom() >> 0x10) * 0xF) >> 0x10) + 0xF;
        }
        break;
    case 2:
        loopAnim(&obj->anim);
        turnToPlayer(obj, D_8009C064, 0x28);
        pushDiver(obj, dive, 0x1C71C);
        if (((nextRandom() >> 0x10) & 7) == 0)
        {
            spray.x = obj->motion.pos.x;
            spray.y = obj->motion.pos.y;
            spray.z = obj->motion.pos.z;
            spray.y = 0;
            for (i = 3; i >= 0; i--)
            {
                func_80131510(obj, &spray);
            }
        }
        if (--obj->timer < 0)
        {
            obj->step--;
            obj->timer = ((s32) ((nextRandom() >> 0x10) * 0xF) >> 0x10) + 0x1E;
        }
        break;
    }
    if (((nextRandom() >> 0x10) & 7) == 0)
    {
        playSoundAt(&obj->motion.pos, 0, 4);
    }
    obj->motion.accel.y += -0x38E38;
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
    if (--obj->life < 0)
    {
        obj->mode = 4;
        obj->step = 0;
    }
    if (isDiverNear(obj, D_8009C064, 0x1000))
    {
        obj->mode = 2;
        obj->step = 0;
    }
}

static __inline__ void killDiver(S4Diver *obj)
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

void func_8012F818(S4Diver *obj)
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

        loopAnim(&obj->anim);
        loopAnim(&obj->anim);
        obj->spin.accel.y += getTurn(
            func_8007A858(D_8009C064->pos.x - obj->motion.pos.x, D_8009C064->pos.z - obj->motion.pos.z) +
                0x80000000,
            obj->spin.pos.y, 0x28);
        func_8007897C(&push, 0x2AAAA, obj->spin.pos.x, obj->spin.pos.y);
        obj->motion.accel.x += push.x;
        obj->motion.accel.y += push.y;
        obj->motion.accel.z += push.z;
        if (((nextRandom() >> 0x10) & 3) == 0)
        {
            Vec3 splash;

            splash.x = obj->motion.pos.x;
            splash.y = obj->motion.pos.y;
            splash.z = obj->motion.pos.z;
            splash.y = 0;
            for (i = 3; i >= 0; i--)
            {
                func_80131510(obj, &splash);
            }
        }
        break;
    }
    }
    if (((nextRandom() >> 0x10) & 7) == 0)
    {
        playSoundAt(&obj->motion.pos, 0, 4);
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
    if (!isDiverNear(obj, D_8009C064, 0x8000))
    {
        killDiver(obj);
        func_8003B7D8(obj->node);
        TASK(obj)->update = 0;
    }
}

void func_8012FEA0(S4Obj_8012D524 *arg0)
{
    pushTranslateFar((Vec3 *) (&arg0->unk28));
    if (arg0->unkF4 != 0)
    {
        if (!isOutOfView(0x400))
        {
            func_80077CE0(D_8009C010, &arg0->unk58);
            func_80066718(arg0);
        }
    }
    popMatrix();
    if ((arg0->unkF4 != 0) && (D_800A7E90.unk8 != 0) && (D_800A7D90.unk0 != 0) && (arg0->unkC8 > 0))
    {
        func_80065B0C(arg0->unkB4, (s32) ((u8 *) arg0 + 0xD8));
    }
}
