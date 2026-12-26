#include "common.h"
#include "glider.h"
#include "ring.h"
#include "helpers.h"
#include "debug.h"
#include "debug_matrix.h"

s32 D_80122D94[4] IN_RODATA = { 2560, 1841, 1721, 1453 };

u8 D_80122DA4[104] IN_RODATA = {
    0,  0,  85,  0,   6, 244, 0,  0,  0,  0,   0,   0,   13,  254, 0, 0,   0,   0,   42,  0,   20,
    8,  0,  0,   0,   0, 85,  0,  76, 16, 0,   0,   158, 248, 0,   0, 168, 245, 0,   0,   0,   0,
    98, 7,  168, 245, 0, 0,   98, 7,  0,  0,   168, 245, 0,   0,   0, 0,   158, 248, 168, 245, 0,
    0,  56, 4,   0,   0, 33,  7,  0,  0,  200, 251, 0,   0,   33,  7, 0,   0,   0,   0,   200, 251,
    33, 7,  0,   0,   0, 0,   56, 4,  33, 7,   0,   0,   0,   0,   0, 0,   0,   30,  0,   0,
};

u8 D_80122E0C[64] IN_RODATA = {
    43,  240, 8,   0,   78, 2,   0,  0,   8,   0, 213, 15, 78, 2, 0,   0,  213, 15, 248, 255, 78, 2,
    0,   0,   248, 255, 43, 240, 78, 2,   0,   0, 197, 15, 0,  0, 176, 2,  0,   0,  59,  240, 0,  0,
    176, 2,   0,   0,   0,  0,   59, 240, 176, 2, 0,   0,  0,  0, 197, 15, 176, 2,  0,   0,
};

u8 D_80122E4C[32] IN_RODATA = {
    255, 255, 192, 58, 0, 32, 0, 0, 199, 1,   0,   0,  9,   0,   0,   0,
    45,  0,   0,   0,  2, 0,  0, 0, 128, 128, 128, 58, 255, 128, 128, 58,
};

s32 D_80122E6C[2] IN_RODATA = { 1403, 1246 };

u8 D_80122E74[56] IN_RODATA = {
    0, 0, 59, 0, 196, 251, 0, 0, 0, 0,   19, 0, 231, 4, 0, 0, 0, 0,   0, 0, 0, 9, 0, 0, 0, 0,  0, 0,
    0, 3, 0,  0, 0,   0,   0, 0, 0, 253, 0,  0, 0,   0, 0, 0, 0, 247, 0, 0, 0, 0, 0, 0, 0, 15, 0, 0,
};

u8 D_80122EAC[32] IN_RODATA = {
    255, 255, 192, 58, 0, 16, 0, 0, 227, 0,   0,   0,  9,   0,   0,   0,
    45,  0,   0,   0,  2, 0,  0, 0, 128, 128, 128, 58, 255, 128, 128, 58,
};

const char D_80122ECC[] IN_RODATA = "(%4d)\n";

const char D_80122ED4[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80122EE4[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80122EF8[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80122F10[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80122F24[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80122F38[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

static __inline__ s32 randomOffset(void)
{
    return (nextRandom() >> 0x12) - 0x2000;
}

void func_8012BC44(void *arg0, Vec3 *arg1, Vec3 *arg2)
{
    MainTask *task;
    void *temp_a1;
    ObjE4 *temp_v0;

    temp_v0 = func_8007A104(arg0, sizeof(ObjE4), func_8012BE8C, func_8012CA3C, 0);
    temp_v0->unk0 = 0;
    temp_v0->unk4 = 0;
    temp_v0->unk8 = 0;
    temp_v0->unkC = 0;
    temp_v0->unk10 = 0;
    temp_v0->unk14 = 0;
    temp_v0->unk18 = arg1->x;
    temp_v0->unk1C = arg1->y;
    temp_v0->unk20 = arg1->z;
    temp_v0->unk24 = 0;
    temp_v0->unk28 = 0;
    temp_v0->unk2C = 0;
    temp_v0->unk30 = 0;
    temp_v0->unk34 = 0;
    temp_v0->unk38 = 0;
    temp_v0->unk3C = arg2->x;
    temp_v0->unk40 = arg2->y;
    temp_v0->unk44 = arg2->z;
    temp_v0->unk48 = temp_v0->unk18;
    temp_v0->unk4C = temp_v0->unk1C;
    temp_v0->unk50 = temp_v0->unk20;
    temp_v0->unk48 += randomOffset();
    temp_v0->unk4C += randomOffset();
    temp_v0->unk50 += randomOffset();
    func_8006730C((u8 *) temp_v0 + 0x54, D_8009C03C + 0xA60);
    temp_a1 = &temp_v0->unk18;
    temp_v0->unk64 = 1;
    temp_v0->unk65 = 0;
    temp_v0->unk66 = 0;
    temp_v0->unk67 = 0;
    temp_v0->unk68 = 0;
    temp_v0->unk6A = 0;
    temp_v0->unk6C = 0;
    temp_v0->unk70 = 0;
    temp_v0->unk74 = temp_a1;
    temp_v0->unk78 = 0x400;
    temp_v0->unk7C = 1;
    temp_v0->unk80 = 4;
    temp_v0->unk81 = 0;
    temp_v0->unk82 = 0;
    temp_v0->unk83 = 0;
    temp_v0->unk8C = 0;
    temp_v0->unk90 = temp_a1;
    temp_v0->unk94 = 0x10E00;
    temp_v0->unk98 = -0x424;
    temp_v0->unk9C = 1;
    temp_v0->unkA0 = temp_v0;
    temp_v0->unkA8 = 0;
    temp_v0->unkA4 = 0;
    temp_v0->unkAC = 0;
    temp_v0->unkB0 = 0;
    temp_v0->unkB8 = 1;
    temp_v0->unkBC = 1;
    func_8003B7A8((u8 *) temp_v0 + 0xC0, temp_a1, 0x1000);
    func_80072A3C((s32 *) ((u8 *) temp_v0 + 0xD0));
    temp_v0->unkD4 = 0x19;
    temp_v0->unkD8 = 0;
    temp_v0->unkDC = 0;
    temp_v0->unkE0 = 0;
    task = &D_800A7940;
    task->unkA++;
}

static __inline__ void addBonus(S2Obj_8012BE8C_3 *lock)
{
    s32 *score = (s32 *) &D_8009C048;
    s32 hp = lock->unk30;

    score[1] = 1;
    D_8009C048.unk0 += hp * 0x280;
}

static __inline__ s32 isNearPlayer(Motion *obj, s32 range)
{
    s32 d;

    d = obj->pos.x - D_8009C064->pos.x;
    if (abs(d) > range)
    {
        return 0;
    }
    d = obj->pos.y - D_8009C064->pos.y;
    if (abs(d) > range)
    {
        return 0;
    }
    d = obj->pos.z - D_8009C064->pos.z;
    return abs(d) <= range;
}

static __inline__ void clearLock(ObjE4 *obj)
{
    s32 damage = obj->unkA4 - obj->unkB0;

    obj->unk81 = 0;
    D_800A7EE0.unk1C->unk14 -= damage;
    obj->unkA8 = 0;
    obj->unkA4 = 0;
    obj->unkAC = 0;
    obj->unkB0 = 0;
    obj->unk82 |= 2;
}

void func_8012BE8C(ObjE4 *arg0)
{
    S2Obj_8012BE8C *hit;
    S2Obj_8012BE8C_3 *lock;
    S2Obj_8012BE8C_2 *box2;
    Obj20 *list2;
    void *box;
    Obj20 *list;
    s32 temp_v0_4;
    s32 temp_v1_2;
    S2Obj_8012BE8C_2 *temp_a1;
    void *temp_s0_3;

    if (arg0->unkD4 > 0)
    {
        hit = (S2Obj_8012BE8C *) &arg0->unk64;
        switch (arg0->unk65)
        {
        case 1:
            break;
        case 2:
            func_800735E0(arg0, arg0->unk6C, D_80017058);
            playSoundCycleB(hit->unk8, 1, 4);
            arg0->unkD4 -= arg0->unk6A;
            if (arg0->unkD4 <= 0)
            {
                lock = (S2Obj_8012BE8C_3 *) &arg0->unk80;
                if (arg0->unkB0 > 0)
                {
                    addBonus(lock);
                }
            }
            break;
        }
        temp_v1_2 = arg0->unk81;
        switch (temp_v1_2)
        {
        case 7:
        case 8:
            playSoundCycleB(&arg0->unk18, 2, 3);
            arg0->unkD4 -= arg0->unk86;
            break;
        }
        if (arg0->unkD4 <= 0)
        {
            temp_s0_3 = &arg0->unk18;
            clearLock(arg0);
            func_80064F04(arg0, temp_s0_3, D_8001567C, 0x1A);
            func_8005E70C(arg0, (u8 *) arg0 + 0x54, temp_s0_3, (s32) (&arg0->unk3C), 0x1E);
            func_8003B7D8((u8 *) arg0 + 0xC0);
            countKill();
            D_8009C048.unk0 += 0x190;
            TASK(arg0)->update = 0;
            return;
        }
        if (!isNearPlayer((Motion *) arg0, 0x14000))
        {
            clearLock(arg0);
            func_8003B7D8((u8 *) arg0 + 0xC0);
            TASK(arg0)->update = 0;
            return;
        }
        goto block_17;
    }
block_17:
    if (arg0->unkD8 == 0)
    {
        func_8012C2F0((S2Seeker *) arg0);
    }
    if (arg0->unkD4 > 0)
    {
        box = &arg0->unk64;
        arg0->unk65 = 0U;
        if (!(arg0->unk66 & 2))
        {
            list = &D_800A7EF8;
            arg0->unk70 = list->unkC;
            list->unkC = (s32) box;
        }
        temp_a1 = (S2Obj_8012BE8C_2 *) &arg0->unk80;
        box2 = temp_a1;
        arg0->unk81 = 0U;
        if (!(arg0->unk82 & 2))
        {
            list2 = &D_800A7EF8;
            arg0->unk8C = list2->unk1C;
            list2->unk1C = (s32) box2;
            if (((arg0->unkA4 > 0) && (arg0->unkB0 <= 0)) && (--arg0->unkA8 < 0))
            {
                {
                    ((Obj18 *) D_800A7EF8.unk4)->unk14 -= arg0->unkA4;
                    arg0->unkA4 = 0;
                    arg0->unkAC = 0;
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

/* advances the animation and holds its last frame */
#define pullToTarget(obj, pull, factor) \
    { \
        s32 k = factor; \
\
        (pull).x = (obj)->target.x - (obj)->motion.pos.x; \
        (pull).y = (obj)->target.y - (obj)->motion.pos.y; \
        (pull).z = (obj)->target.z - (obj)->motion.pos.z; \
        (pull).x *= k; \
        (pull).y *= k; \
        (pull).z *= k; \
        (obj)->motion.accel.x += (pull).x; \
        (obj)->motion.accel.y += (pull).y; \
        (obj)->motion.accel.z += (pull).z; \
    }

#define turnToAngle(obj, angle, turn, factor) \
    { \
        s32 k = factor; \
\
        (turn).x = (angle).x - (obj)->spin.pos.x; \
        (turn).y = (angle).y - (obj)->spin.pos.y; \
        (turn).z = (angle).z - (obj)->spin.pos.z; \
        (turn).x = ((turn).x >> 12) * k; \
        (turn).y = ((turn).y >> 12) * k; \
        (turn).z = ((turn).z >> 12) * k; \
        (obj)->spin.accel.x += (turn).x; \
        (obj)->spin.accel.y += (turn).y; \
        (obj)->spin.accel.z += (turn).z; \
    }

/* advances the animation and holds its last frame */
static __inline__ void holdSeeker(S2Seeker *obj)
{
    s32 size = obj->anim.model->stride;

    if (obj->anim.frame < obj->anim.end - size)
    {
        obj->anim.frame += size;
    }
}

void func_8012C2F0(S2Seeker *obj)
{
    Vec3 pull;

    switch (obj->step)
    {
    case 0:
        obj->step = 1;
        obj->timer = 0x5A;
        /* fallthrough */
    case 1:
    {
        pullToTarget(obj, pull, 4);
        obj->spin.accel.y += 0xCA4587;
        if (--obj->timer < 0)
        {
            obj->timer = 0x1F;
            obj->step++;
        }
        break;
    }
    case 2:
    {
        ModelAnim *anim = &obj->anim;

        pullToTarget(obj, pull, 0x14);
        obj->spin.accel.y += 0xCA4587;
        holdSeeker(obj);
        if (--obj->timer < 0)
        {
            func_80067358(anim, D_8009C03C + 0x18240, 0x1E);
            obj->step++;
        }
        break;
    }
    case 3:
    {
        Vec3 turn;
        Vec3 *pos = &obj->motion.pos;
        Vec3 *angle;

        pullToTarget(obj, pull, 0x14);
        func_80078A9C(&pull, pos, &D_8009C064->pos);
        angle = &obj->spin.pos;
        turnToAngle(obj, pull, turn, 0x28);
        obj->anim.frame += obj->anim.model->stride;
        if (obj->anim.frame >= obj->anim.end)
        {
            obj->anim.frame = obj->anim.start;
        }
        if (((nextRandom() >> 0x10) & 0x1F) == 0)
        {
            func_801315F4(obj, pos, (S2Obj_801315F4 *) angle);
            playSoundAtB(pos, 2, 0);
        }
        break;
    }
    }
    updateMotion(&obj->motion, 0x14);
    updateSpin(&obj->spin, 0x199);
}

void func_8012CA3C(ObjE4 *arg0)
{
    pushTranslateFar((Vec3 *) (&arg0->unk18));
    if (isOutOfView(0x800))
    {
        popMatrix();
        return;
    }
    if (D_8009C010->t[2] > 0x10000)
    {
        func_80072520((u8 *) arg0 + 0xD0);
    }
    else
    {
        rotateMatrix(&arg0->unk3C);
        func_80066718((u8 *) arg0 + 0x54);
    }
    popMatrix();
    if ((D_800A7E90.unk8 != 0) && (D_800A7D90.unk0 != 0) && (arg0->unkA4 > 0))
    {
        func_80065B0C(arg0->unk90, (s32) ((u8 *) arg0 + 0xB4));
    }
}

static __inline__ void placeWorm(S2WormHead *obj, s32 x, s32 y, s32 z)
{
    obj->matrix.t[0] = x;
    obj->matrix.t[1] = y;
    obj->matrix.t[2] = z;
}

/* takes the part of the worm out of the list of the radar */
static __inline__ void removeWorm(S2WormHead *obj)
{
    obj->isGone = 1;
    if (isLinked(obj->node))
    {
        func_8003B7D8(obj->node);
    }
}

static __inline__ void turnWorm(S2WormHead *obj, s32 y, s32 x)
{
    obj->spin.accel.y += y;
    obj->spin.accel.x += x;
}

static __inline__ s32 *getScore(void)
{
    return (s32 *) &D_8009C048;
}

static __inline__ void addWormBonus(Lock *lock, s32 hits)
{
    if (hits > 0)
    {
        s32 hp = lock->unk30;

        getScore()[1] = 1;
        D_8009C048.unk0 += hp * 0x280;
    }
}

static __inline__ void addPoint(Vec3 *v, Vec3 *point)
{
    v->x += point->x;
    v->y += point->y;
    v->z += point->z;
}

static __inline__ void playGlowSound(Glow *glow)
{
    playBoltSoundCycle((void *) glow->unk8, 1, 4);
}

static __inline__ void hurtWorm(S2WormHead *obj, Glow *glow)
{
    obj->health -= glow->unk6;
}

/* whether something hit a glow (2) or not (1) */
static __inline__ s32 getGlowHit(Glow *glow, s32 state)
{
    return state;
}

static __inline__ void moveWormBack(S2WormHead *obj)
{
    obj->motion.accel.z -= 0x22222;
    if (obj->motion.pos.z < D_8009C064->pos.z + 0x5000)
    {
        obj->unk390 = 2;
        obj->unk394 = 0;
        obj->isHit = 1;
        obj->hasFlame = 0;
        if (isLinked(obj->node))
        {
            func_8003B7D8(obj->node);
        }
    }
    updateMotion(&obj->motion, 0x199);
    updateSpin(&obj->spin, 0x199);
}

static __inline__ void dropWorm(S2WormHead *obj)
{
    s32 i;

    switch (obj->unk394)
    {
    case 0:
        obj->unk394 = 1;
        obj->unk398 = 0x12C;
        obj->motion.speed.x = 0;
        obj->motion.speed.y = 0;
        obj->motion.speed.z = 0;
        obj->unk39C = (nextRandom() >> 0x10) * 7 - 0x308B9;
        playSoundAt(&obj->motion.pos, 0, 1);
    case 1:
        if (--obj->unk398 < 0)
        {
            for (i = 0; i < 8; i++)
            {
                unlock(&obj->locks[i]);
            }
            removeWorm(obj);
        }
        break;
    }
    obj->motion.accel.z += 0x71C7;
    turnWorm(obj, obj->unk39C, 0x102E8);
    updateMotion(&obj->motion, 8);
    updateSpin(&obj->spin, 4);
}

static __inline__ void burnWorm(S2WormHead *obj)
{
    Vec3 spot;
    s32 index;

    switch (obj->unk394)
    {
    case 0:
        obj->unk394 = 1;
        obj->unk398 = 0x5A;
    case 1:
        if (((nextRandom() >> 0x10) & 3) == 0)
        {
            spot.x = (nextRandom() >> 0x15) - 0x400;
            spot.y = (nextRandom() >> 0x15) - 0x400;
            spot.z = (nextRandom() >> 0x15) - 0x400;
            index = ((nextRandom() >> 0x10) & 0xF) == 0;
            addPoint(&spot, &obj->points[index]);
            playSoundCycleB(&obj->motion.pos, 2, 3);
            func_80064F04(obj->owner, &spot, D_80015A24, 0x34);
        }
        if (--obj->unk398 < 0)
        {
            playSoundAtB(&obj->motion.pos, 1, 0xB);
            func_8005E340(obj->owner, &obj->motion.pos, D_80122E4C);
            func_800733D0(obj->owner, &obj->motion.pos, D_80016FD0);
            removeWorm(obj);
        }
        break;
    }
    obj->motion.accel.z += 0x71C7;
    turnWorm(obj, 0x205D0, 0x102E8);
    updateMotion(&obj->motion, 0x28);
    updateSpin(&obj->spin, 4);
}

void func_8012CE1C(S2WormHead *obj)
{
    s32 i;

    if (obj->isGone != 0)
    {
        return;
    }
    if (obj->health > 0)
    {
        for (i = 0; i < 4; i++)
        {
            switch (getGlowHit(&obj->glows[i], *&obj->glows[i].unk1))
            {
            case 1:
                break;
            case 2:
                func_800735E0(obj->owner, (Vec3 *) obj->glows[i].unk8, D_80017058);
                playGlowSound(&obj->glows[i]);
                hurtWorm(obj, &obj->glows[i]);
                if (obj->health <= 0)
                {
                    for (i = 0; i < 8; i++)
                    {
                        addWormBonus(&obj->locks[i], obj->locks[i].unk30);
                    }
                }
                break;
            }
        }
        for (i = 0; i < 8; i++)
        {
            switch ((u8) obj->locks[i].unk1)
            {
            case 7:
            case 8:
                playBoltSoundCycle(&obj->points[i + 4], 2, 3);
                func_80064F04(obj->owner, &obj->points[i + 4], D_8001567C, 0x1A);
                obj->health -= obj->locks[i].damage;
                break;
            }
        }
        if (obj->health <= 0)
        {
            obj->isHit = 1;
            obj->hasFlame = 0;
            obj->unk390 = 3;
            obj->unk394 = 0;
            countKill();
            D_8009C048.unk0 += 0x3E8;
            for (i = 0; i < 8; i++)
            {
                unlock(&obj->locks[i]);
            }
        }
    }
    switch (obj->unk390)
    {
    case 0:
        break;
    case 1:
        moveWormBack(obj);
        break;
    case 2:
        dropWorm(obj);
        break;
    case 3:
        burnWorm(obj);
        break;
    }
    func_80078014(&obj->matrix, &obj->spin.pos);
    placeWorm(obj, obj->motion.pos.x, obj->motion.pos.y, obj->motion.pos.z);
    placeLocks(obj->points, obj->locks, D_80122DA4, D_80122E0C, 13, 8, &obj->matrix);
    if (obj->health > 0)
    {
        for (i = 0; i < 4; i++)
        {
            linkGlow(&obj->glows[i]);
        }
        for (i = 0; i < 8; i++)
        {
            linkLock(&obj->locks[i]);
        }
    }
    obj->phase += 0x55555555;
}

static __inline__ void placeWormBody(S2WormBody *obj, s32 x, s32 y, s32 z)
{
    obj->matrix.t[0] = x;
    obj->matrix.t[1] = y;
    obj->matrix.t[2] = z;
}

static __inline__ void removeWormBody(S2WormBody *obj)
{
    obj->isGone = 1;
    if (isLinked(obj->node))
    {
        func_8003B7D8(obj->node);
    }
}

static __inline__ void turnWormBody(S2WormBody *obj, s32 y, s32 x)
{
    obj->spin.accel.y += y;
    obj->spin.accel.x += x;
}

static __inline__ void hurtWormBody(S2WormBody *obj, Glow *glow)
{
    obj->health -= glow->unk6;
}

static __inline__ void followHead(S2WormBody *obj, Vec3 *pos, Vec3 *angle)
{
    obj->motion.accel.x = 0;
    obj->motion.accel.y = 0;
    obj->motion.accel.z = 0;
    obj->motion.speed.x = 0;
    obj->motion.speed.y = 0;
    obj->motion.speed.z = 0;
    obj->motion.pos.x = pos->x;
    obj->motion.pos.y = pos->y;
    obj->motion.pos.z = pos->z;
    obj->spin.accel.x = 0;
    obj->spin.accel.y = 0;
    obj->spin.accel.z = 0;
    obj->spin.speed.x = 0;
    obj->spin.speed.y = 0;
    obj->spin.speed.z = 0;
    obj->spin.pos.x = angle->x;
    obj->spin.pos.y = angle->y;
    obj->spin.pos.z = angle->z;
}

static __inline__ void flyWormBody(S2WormBody *obj)
{
    Vec3 push;

    switch (obj->timer)
    {
    case 0:
        obj->timer = 1;
        obj->unk210 = 0x3C;
        func_8003B7A8(obj->node, &obj->motion.pos, 0x3000);
    case 1:
        func_8007897C(&push, 0x16C1, obj->spin.pos.x, obj->spin.pos.y);
        addPoint(&obj->motion.accel, &push);
        if (--obj->unk210 < 0)
        {
            obj->unk210 = 0x96;
            obj->hasFlame = 1;
            obj->timer++;
        }
        break;
    case 2:
        if (obj->unk210 > 0)
        {
            obj->unk210--;
        }
        obj->motion.accel.z += 0xFFFEEEEF;
        obj->motion.accel.y += 0x246;
        if (obj->motion.pos.z < D_8009C064->pos.z || obj->unk210 <= 0)
        {
            obj->mode = 2;
            obj->timer = 0;
            obj->isHit = 1;
            obj->hasFlame = 0;
            if (isLinked(obj->node))
            {
                func_8003B7D8(obj->node);
            }
        }
        updateMotion(&obj->motion, 0x199);
        updateSpin(&obj->spin, 0x199);
        break;
    }
}

static __inline__ void dropWormBody(S2WormBody *obj)
{
    s32 i;

    switch (obj->timer)
    {
    case 0:
        obj->timer = 1;
        obj->unk210 = 0x12C;
        playSoundAt(&obj->motion.pos, 0, 1);
    case 1:
        if (--obj->unk210 < 0)
        {
            for (i = 0; i < 4; i++)
            {
                unlock(&obj->locks[i]);
            }
            removeWormBody(obj);
        }
        break;
    }
    obj->motion.accel.z += 0x71C7;
    turnWormBody(obj, 0x205D0, 0x102E8);
    updateMotion(&obj->motion, 8);
    updateSpin(&obj->spin, 4);
}

static __inline__ void burnWormBody(S2WormBody *obj)
{
    Vec3 spot;

    switch (obj->timer)
    {
    case 0:
        obj->timer = 1;
        obj->unk210 = 0x3C;
    case 1:
        if (((nextRandom() >> 0x10) & 3) == 0)
        {
            spot.x = (nextRandom() >> 0x15) - 0x400;
            spot.y = (nextRandom() >> 0x15) - 0x400;
            spot.z = (nextRandom() >> 0x15) - 0x400;
            spot.x += obj->motion.pos.x;
            spot.y += obj->motion.pos.y;
            spot.z += obj->motion.pos.z;
            playSoundCycleB(&obj->motion.pos, 2, 3);
            func_80064F04(obj->owner, &spot, D_80015A24, 0x34);
        }
        if (--obj->unk210 < 0)
        {
            playSoundAtB(&obj->motion.pos, 1, 0xB);
            func_8005E340(obj->owner, &obj->motion.pos, D_80122EAC);
            func_800733D0(obj->owner, &obj->motion.pos, D_80016FD0);
            removeWormBody(obj);
        }
        break;
    }
    obj->motion.accel.z += 0x71C7;
    turnWormBody(obj, 0x205D0, 0x102E8);
    updateMotion(&obj->motion, 0x28);
    updateSpin(&obj->spin, 4);
}

void func_8012E118(S2WormBody *obj, Vec3 *pos, Vec3 *angle)
{
    s32 i;

    if (obj->isGone != 0)
    {
        return;
    }
    if (obj->health > 0)
    {
        for (i = 0; i < 2; i++)
        {
            switch (getGlowHit(&obj->glows[i], *&obj->glows[i].unk1))
            {
            case 1:
                break;
            case 2:
                func_800735E0(obj->owner, (Vec3 *) obj->glows[i].unk8, D_80017058);
                playGlowSound(&obj->glows[i]);
                hurtWormBody(obj, &obj->glows[i]);
                if (obj->health <= 0)
                {
                    for (i = 0; i < 4; i++)
                    {
                        addWormBonus(&obj->locks[i], obj->locks[i].unk30);
                    }
                }
                break;
            }
        }
        for (i = 0; i < 4; i++)
        {
            switch ((u8) obj->locks[i].unk1)
            {
            case 7:
            case 8:
                playBoltSoundCycle(&obj->points[i + 2], 2, 3);
                func_80064F04(obj->owner, &obj->points[i + 2], D_8001567C, 0x1A);
                obj->health -= obj->locks[i].damage;
                break;
            }
        }
        if (obj->health <= 0)
        {
            obj->isHit = 1;
            obj->hasFlame = 0;
            obj->mode = 3;
            obj->timer = 0;
            countKill();
            D_8009C048.unk0 += 0x320;
            for (i = 0; i < 4; i++)
            {
                unlock(&obj->locks[i]);
            }
        }
    }
    switch (obj->mode)
    {
    case 0:
        followHead(obj, pos, angle);
        break;
    case 1:
        flyWormBody(obj);
        break;
    case 2:
        dropWormBody(obj);
        break;
    case 3:
        burnWormBody(obj);
        break;
    }
    func_80078014(&obj->matrix, &obj->spin.pos);
    placeWormBody(obj, obj->motion.pos.x, obj->motion.pos.y, obj->motion.pos.z);
    placeLocks(obj->points, obj->locks, D_80122E74, NULL, 7, 4, &obj->matrix);
    if (obj->health > 0)
    {
        for (i = 0; i < 2; i++)
        {
            linkGlow(&obj->glows[i]);
        }
        for (i = 0; i < 4; i++)
        {
            linkLock(&obj->locks[i]);
        }
    }
    obj->phase += 0x55555555;
}

static __inline__ void resetLock(S2Obj_8012F4BC_3 *obj)
{
    s32 damage = obj->unkB8 - obj->unkC4;

    obj->unk95 = 0;
    D_800A7EE0.unk1C->unk14 -= damage;
    obj->unkBC = 0;
    obj->unkB8 = 0;
    obj->unkC0 = 0;
    obj->unkC4 = 0;
    obj->unk96 |= 2;
}

void func_8012F4BC(S2Obj_8012F4BC_3 *arg0, Vec3 *arg1, Vec3 *arg2)
{
    S2Obj_8012F4BC *hit;
    S2Obj_8012F4BC_2 *box2;
    Obj20 *list2;
    void *box;
    Obj20 *list;
    s32 temp_v0_4;
    S2Obj_8012F4BC_2 *temp_a1;
    Vec3 *temp_s0;
    Vec3 *temp_s1;

    if (arg0->unkF0 != 0)
    {
        return;
    }
    hit = (S2Obj_8012F4BC *) ((u8 *) arg0 + 0x78);
    switch (arg0->unk79)
    {
    case 1:
        break;
    case 2:
        func_800735E0(arg0->unkF4, arg0->unk80, D_80017058);
        playSoundCycleB(hit->unk8, 1, 4);
        break;
    }
    switch (arg0->unk95)
    {
    case 7:
    case 8:
        playSoundCycleB(&arg0->unk18, 2, 3);
        func_80064F04(arg0->unkF4, (Vec3 *) &arg0->unk18, D_8001567C, 0x1A);
        break;
    }
    switch (arg0->unkE4)
    {
    case 0:
        arg0->unk0 = 0;
        arg0->unk4 = 0;
        arg0->unk8 = 0;
        arg0->unkC = 0;
        arg0->unk10 = 0;
        arg0->unk14 = 0;
        arg0->unk18 = arg1->x;
        arg0->unk1C = arg1->y;
        arg0->unk20 = arg1->z;
        arg0->unk24 = 0;
        arg0->unk28 = 0;
        arg0->unk2C = 0;
        arg0->unk30 = 0;
        arg0->unk34 = 0;
        arg0->unk38 = 0;
        arg0->unk3C = arg2->x;
        arg0->unk40 = arg2->y;
        arg0->unk44 = arg2->z;
        break;
    case 1:
        temp_s1 = (Vec3 *) &arg0->unk18;
        resetLock(arg0);
        temp_s0 = (Vec3 *) &arg0->unk3C;
        func_8005E70C(arg0->unkF4, (u8 *) arg0 + 0x68, temp_s1, temp_s0, 0x3C);
        func_8012BC44(arg0->unkF4, temp_s1, temp_s0);
        func_8012BC44(arg0->unkF4, temp_s1, temp_s0);
        func_8012BC44(arg0->unkF4, temp_s1, temp_s0);
        func_8012BC44(arg0->unkF4, temp_s1, temp_s0);
        func_8012BC44(arg0->unkF4, temp_s1, temp_s0);
        arg0->unkF0 = 1;
        break;
    }
    func_80078014((u8 *) arg0 + 0x48, &arg0->unk3C);
    arg0->unk5C = arg0->unk18;
    arg0->unk60 = arg0->unk1C;
    arg0->unk64 = arg0->unk20;
    box = (u8 *) arg0 + 0x78;
    arg0->unk79 = 0U;
    if (!(arg0->unk7A & 2))
    {
        list = &D_800A7EF8;
        arg0->unk84 = list->unkC;
        list->unkC = (s32) box;
    }
    temp_a1 = (S2Obj_8012F4BC_2 *) ((u8 *) arg0 + 0x94);
    box2 = temp_a1;
    arg0->unk95 = 0U;
    if (!(arg0->unk96 & 2))
    {
        list2 = &D_800A7EF8;
        arg0->unkA0 = list2->unk1C;
        list2->unk1C = (s32) box2;
        if (((arg0->unkB8 > 0) && (arg0->unkC4 <= 0)) && (--arg0->unkBC < 0))
        {
            {
                ((Obj18 *) D_800A7EF8.unk4)->unk14 -= arg0->unkB8;
                arg0->unkB8 = 0;
                arg0->unkC0 = 0;
            }
        }
        temp_v0_4 = temp_a1->unk2C;
        if (temp_v0_4 > 0)
        {
            temp_a1->unk2C = (s32) (temp_v0_4 - 1);
        }
    }
}

static __inline__ void initWormHead(S2WormHead *head, Vec3 *offset, Vec3 *angle, void *owner)
{
    s32 i;
    Vec3 *pos;

    head->motion.accel.x = 0;
    head->motion.accel.y = 0;
    head->motion.accel.z = 0;
    head->motion.speed.x = 0;
    head->motion.speed.y = 0;
    head->motion.speed.z = 0;
    head->motion.pos.x = offset->x + D_8009C064->pos.x;
    head->motion.pos.y = offset->y + D_8009C064->pos.y;
    head->motion.pos.z = offset->z + D_8009C064->pos.z;
    head->spin.accel.x = 0;
    head->spin.accel.y = 0;
    head->spin.accel.z = 0;
    head->spin.speed.x = 0;
    head->spin.speed.y = 0;
    head->spin.speed.z = 0;
    head->spin.pos.x = angle->x;
    head->spin.pos.y = angle->y;
    head->spin.pos.z = angle->z;
    for (i = 0; i < 4; i++)
    {
        setupGlow(&head->glows[i], &head->points[i], D_80122D94[i], 0);
    }
    for (i = 0; i < 8; i++)
    {
        setupLock(&head->locks[i], &head->points[i + 4], 0x11800, 1, owner);
    }
    func_80078014(&head->matrix, &head->spin.pos);
    pos = &head->motion.pos;
    head->matrix.t[0] = head->motion.pos.x;
    head->matrix.t[1] = head->motion.pos.y;
    head->matrix.t[2] = head->motion.pos.z;
    placeLocks(head->points, head->locks, D_80122DA4, D_80122E0C, 13, 8, &head->matrix);
    func_8003B7A8(head->node, pos, 0x4000);
    func_80072A3C(&head->anim);
    head->isFar = 0;
    head->health = 0x3C;
    head->unk390 = 1;
    head->unk394 = 0;
    head->unk398 = 0;
    head->unk39C = 0;
    head->isGone = 0;
    head->hasFlame = 1;
    head->phase = (nextRandom() >> 0x10) << 0x10;
    head->isHit = 0;
    head->owner = owner;
    countSpawn();
}

static __inline__ void initWormBody(S2WormBody *body, void *owner)
{
    s32 i;

    for (i = 0; i < 2; i++)
    {
        setupGlow(&body->glows[i], &body->points[i], D_80122E6C[i], 0);
    }
    for (i = 0; i < 4; i++)
    {
        setupLock(&body->locks[i], &body->points[i + 2], 0x11800, 1, owner);
    }
    func_80078014(&body->matrix, &body->spin.pos);
    body->matrix.t[0] = body->motion.pos.x;
    body->matrix.t[1] = body->motion.pos.y;
    body->matrix.t[2] = body->motion.pos.z;
    placeLocks(body->points, body->locks, D_80122E74, NULL, 7, 4, &body->matrix);
    body->health = 0x3C;
    body->mode = 0;
    body->timer = 0;
    body->unk210 = 0;
    body->isGone = 0;
    body->hasFlame = 0;
    body->phase = (nextRandom() >> 0x10) << 0x10;
    body->isHit = 0;
    body->owner = owner;
    countSpawn();
}

static __inline__ void initTailGlow(S2Worm *obj, Vec3 *pos, s32 size, s32 strength)
{
    obj->tail.glow.type = 1;
    obj->tail.glow.unk1 = 0;
    obj->tail.glow.unk2 = 0;
    obj->tail.glow.unk3 = 0;
    obj->tail.glow.strength = strength;
    obj->tail.glow.unk6 = 0;
    obj->tail.glow.unk8 = 0;
    obj->tail.glow.unkC = 0;
    obj->tail.glow.pos = pos;
    obj->tail.glow.size = size;
    obj->tail.glow.unk18 = 1;
}

static __inline__ void initTailLock(S2Worm *obj, Vec3 *pos, s32 size, s32 kind)
{
    obj->tail.lock.type = 4;
    obj->tail.lock.unk1 = 0;
    obj->tail.lock.unk2 = 0;
    obj->tail.lock.unk3 = 0;
    obj->tail.lock.unkC = 0;
    obj->tail.lock.pos = pos;
    obj->tail.lock.size = size;
    obj->tail.lock.unk18 = -0x424;
    obj->tail.lock.unk1C = kind;
    obj->tail.lock.owner = obj;
    obj->tail.lock.unk28 = 0;
    obj->tail.lock.unk24 = 0;
    obj->tail.lock.unk2C = 0;
    obj->tail.lock.unk30 = 0;
    obj->tail.lock.unk38 = 1;
    obj->tail.lock.unk3C = 1;
}

void func_8012F8AC(void *arg0, Vec3 *offset, Vec3 *angle)
{
    S2Worm *obj = func_8007A198(arg0, sizeof(S2Worm), func_80130C30, func_8012FF40, 0);

    initWormHead(&obj->head, offset, angle, obj);
    obj->body.motion.accel.x = 0;
    obj->body.motion.accel.y = 0;
    obj->body.motion.accel.z = 0;
    obj->body.motion.speed.x = 0;
    obj->body.motion.speed.y = 0;
    obj->body.motion.speed.z = 0;
    obj->body.motion.pos.x = obj->head.points[12].x;
    obj->body.motion.pos.y = obj->head.points[12].y;
    obj->body.motion.pos.z = obj->head.points[12].z;
    obj->body.spin.accel.x = 0;
    obj->body.spin.accel.y = 0;
    obj->body.spin.accel.z = 0;
    obj->body.spin.speed.x = 0;
    obj->body.spin.speed.y = 0;
    obj->body.spin.speed.z = 0;
    obj->body.spin.pos.x = obj->head.spin.pos.x;
    obj->body.spin.pos.y = obj->head.spin.pos.y;
    obj->body.spin.pos.z = obj->head.spin.pos.z;
    initWormBody(&obj->body, obj);
    obj->tail.motion.accel.x = 0;
    obj->tail.motion.accel.y = 0;
    obj->tail.motion.accel.z = 0;
    obj->tail.motion.speed.x = 0;
    obj->tail.motion.speed.y = 0;
    obj->tail.motion.speed.z = 0;
    obj->tail.motion.pos.x = obj->body.points[6].x;
    obj->tail.motion.pos.y = obj->body.points[6].y;
    obj->tail.motion.pos.z = obj->body.points[6].z;
    obj->tail.spin.accel.x = 0;
    obj->tail.spin.accel.y = 0;
    obj->tail.spin.accel.z = 0;
    obj->tail.spin.speed.x = 0;
    obj->tail.spin.speed.y = 0;
    obj->tail.spin.speed.z = 0;
    obj->tail.spin.pos.x = obj->body.spin.pos.x;
    obj->tail.spin.pos.y = obj->body.spin.pos.y;
    obj->tail.spin.pos.z = obj->body.spin.pos.z;
    initTailGlow(obj, &obj->tail.motion.pos, 0x500, 0);
    initTailLock(obj, &obj->tail.motion.pos, 0x11800, 1);
    func_8006730C(obj->tail.anim, D_8009C03C);
    func_80078014(&obj->tail.matrix, &obj->tail.spin.pos);
    obj->tail.matrix.t[0] = obj->tail.motion.pos.x;
    obj->tail.matrix.t[1] = obj->tail.motion.pos.y;
    obj->tail.matrix.t[2] = obj->tail.motion.pos.z;
    obj->tail.mode = 0;
    obj->tail.timer = 0;
    obj->tail.unkEC = 0;
    obj->tail.isGone = 0;
    obj->tail.owner = obj;
}

static __inline__ void drawWormLock(Lock *lock)
{
    if (D_800A7E90.unk8 != 0 && D_800A7D90.unk0 != 0 && lock->unk24 > 0)
    {
        func_80065B0C(lock->pos, &lock->pad34);
    }
}

static __inline__ void drawWormHead(S2WormHead *head)
{
    s32 i;
    s32 size;
    Vec3 pos;
    SVec4 dir;

    head->isFar = 0;
    if (head->isGone == 0)
    {
        pushTranslateFar(&head->motion.pos);
        if (isOutOfView(0x1800))
        {
            popMatrix();
        }
        else
        {
            if (D_8009C010->t[2] > 0x18000)
            {
                func_80072520(&head->anim);
                head->isFar = 1;
            }
            else
            {
                func_80077CE0(D_8009C010, &head->matrix);
                func_80068FEC(D_8009C03C + 0x10850);
            }
            popMatrix();
            for (i = 0; i < 8; i++)
            {
                drawWormLock(&head->locks[i]);
            }
            if (head->hasFlame != 0 && head->isFar == 0)
            {
                size = (getSine(head->phase) >> 3) + 0x2000;
                func_8007897C(&pos, -0x1800, head->spin.pos.x, head->spin.pos.y);
                pos.x += head->motion.pos.x;
                pos.y += head->motion.pos.y;
                pos.z += head->motion.pos.z;
                getVectorBehind(&dir, size, head->spin.pos.x, head->spin.pos.y);
                size = (getSine(head->phase) * 0x33 >> 12) + 0x800;
                drawFlame(&pos, &dir, size);
            }
        }
    }
}

static __inline__ void drawWormBody(S2Worm *obj)
{
    S2WormBody *body = &obj->body;
    s32 i;
    s32 size;
    Vec3 pos;
    SVec4 dir;

    if (obj->body.isGone == 0)
    {
        pushTranslateFar(&obj->body.motion.pos);
        if (!isOutOfView(0x800))
        {
            func_80077CE0(D_8009C010, &body->matrix);
            func_80068FEC(D_8009C03C + 0x1142C);
        }
        popMatrix();
        for (i = 0; i < 4; i++)
        {
            drawWormLock(&body->locks[i]);
        }
        if (body->hasFlame != 0)
        {
            size = (getSine(body->phase) >> 4) + 0x1000;
            func_8007897C(&pos, -0xC00, body->spin.pos.x, body->spin.pos.y);
            pos.x += body->motion.pos.x;
            pos.y += body->motion.pos.y;
            pos.z += body->motion.pos.z;
            getVectorBehind(&dir, size, body->spin.pos.x, body->spin.pos.y);
            size = (getSine(body->phase) * 0x19 >> 12) + 0x400;
            drawFlame(&pos, &dir, size);
        }
    }
}

static __inline__ void drawWormTail(S2Worm *obj)
{
    S2WormTail *tail = &obj->tail;

    if (obj->tail.isGone == 0)
    {
        pushTranslateFar(&obj->tail.motion.pos);
        if (!isOutOfView(0x400))
        {
            func_80077CE0(D_8009C010, &tail->matrix);
            func_80066718(tail->anim);
        }
        popMatrix();
        if (D_800A7E90.unk8 != 0 && D_800A7D90.unk0 != 0 && tail->lock.unk24 > 0)
        {
            func_80065B0C(tail->lock.pos, &tail->lock.pad34);
        }
    }
}

void func_8012FF40(S2Worm *obj)
{
    drawWormHead(&obj->head);
    if (obj->head.isFar == 0 || obj->body.mode != 0)
    {
        drawWormBody(obj);
        drawWormTail(obj);
    }
}

void func_80130C30(S2Worm *obj)
{
    func_8012CE1C(&obj->head);
    if (obj->head.isHit != 0)
    {
        obj->head.isHit = 0;
        if (obj->body.mode == 0)
        {
            obj->body.mode = 1;
            obj->body.timer = 0;
        }
    }
    func_8012E118(&obj->body, &obj->head.points[12], &obj->head.spin.pos);
    if (obj->body.isHit != 0)
    {
        obj->body.isHit = 0;
        if (obj->tail.mode == 0)
        {
            obj->tail.mode = 1;
            obj->tail.timer = 0;
        }
    }
    func_8012F4BC((S2Obj_8012F4BC_3 *) &obj->tail, &obj->body.points[6], &obj->body.spin.pos);
    if ((obj->head.isGone != 0) && (obj->body.isGone != 0) && (obj->tail.isGone != 0))
    {
        TASK(obj)->update = 0;
    }
}
