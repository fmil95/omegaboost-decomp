#include "common.h"
#include "core.h"
#include "beam.h"
#include "rocket.h"
#include "helpers.h"
#include "debug.h"
#include "debug_matrix.h"

u8 D_80120D8C[24] IN_RODATA = { 255, 255, 192, 58, 0,  16, 0, 0, 0, 2, 0, 0,
                                4,   0,   0,   0,  22, 0,  0, 0, 2, 0, 0, 0 };

u8 D_80120DA4[120] IN_RODATA = {
    230, 217, 255, 21,  0,   0,  0, 0, 0,   0,   0,   44,  0,   0,  0, 0, 26,  38,  0,   22,  0,   0,  0, 0,
    26,  38,  1,   234, 0,   0,  0, 0, 0,   0,   1,   212, 0,   0,  0, 0, 230, 217, 0,   234, 0,   0,  0, 0,
    23,  19,  5,   11,  124, 10, 0, 0, 23,  19,  251, 244, 124, 10, 0, 0, 0,   0,   245, 233, 124, 10, 0, 0,
    233, 236, 251, 244, 124, 10, 0, 0, 233, 236, 5,   11,  124, 10, 0, 0, 0,   0,   11,  22,  124, 10, 0, 0,
    0,   0,   0,   0,   124, 10, 0, 0, 0,   21,  0,   0,   124, 10, 0, 0, 0,   235, 0,   0,   124, 10, 0, 0,
};

const SVec4 D_80120E1C[3] = { { 0, 8192, -3840, 0 }, { 7094, -4096, -3840, 0 }, { -7094, -4096, -3840, 0 } };

S5PageArea D_80120E34[16] IN_RODATA = {
    { 0x00D80360, 0x00010010 }, { 0x00D80361, 0x00010010 }, { 0x00D80362, 0x00010010 },
    { 0x00D80363, 0x00010010 }, { 0x00D80364, 0x00010010 }, { 0x00D80365, 0x00010010 },
    { 0x00D80366, 0x00010010 }, { 0x00D80367, 0x00010010 }, { 0x00D80368, 0x00010010 },
    { 0x00D80369, 0x00010010 }, { 0x00D8036A, 0x00010010 }, { 0x00D8036B, 0x00010010 },
    { 0x00D8036C, 0x00010010 }, { 0x00D8036D, 0x00010010 }, { 0x00D8036E, 0x00010010 },
    { 0x00D8036F, 0x00010010 },
};

s32 D_80120EB4 IN_RODATA = 0;

void func_80124708(S5Obj_80124708 *arg0)
{
    if (arg0->unk90 != 0)
    {
        pushTranslateFar((Vec3 *) ((u8 *) arg0 + 0x18));
        func_80028658((u8 *) arg0 + 0x7C);
        popMatrix();
        func_8004B9D8(&arg0->unk4C, 0x20, *arg0->unk4C);
        func_8005D88C((Vec3 *) ((u8 *) arg0 + 0x18), 0x3A2080FF, 0x3A000000, 0x300);
        func_8005D88C((Vec3 *) ((u8 *) arg0 + 0x18), 0x3A2080FF, 0x3A000000, 0x200);
    }
}

void func_801249A4(S5Part *obj)
{
    S5HitBox *hit;
    S5HitBox *box;
    S5LockBox *lock;
    S5LockBox *lock2;
    Obj20 *list;
    Obj20 *list2;
    s32 damage;
    s32 kind;
    s32 time;

    if (obj->alive != 0 && obj->health > 0)
    {
        hit = &obj->box;
        switch (obj->box.unk1)
        {
        case 2:
            func_800735E0(obj->owner, obj->box.pos, D_80017058);
            playSoundCycleB(hit->pos, 1, 4);
            obj->health -= obj->box.damage;
            break;
        }
        switch (obj->lock.unk1)
        {
        case 7:
        case 8:
            playSoundCycleB(obj->pos, 2, 3);
            func_80064F04(obj->owner, obj->pos, D_8001567C, 0x1A);
            obj->health -= obj->lock.damage;
            break;
        }
        if (obj->health <= 0)
        {
            Vec3 speed;

            damage = obj->lock.unk24 - obj->lock.unk30;
            obj->alive = 0;
            obj->lock.unk1 = 0;
            D_800A7EE0.unk1C->unk14 -= damage;
            obj->lock.unk28 = 0;
            obj->lock.unk24 = 0;
            obj->lock.unk2C = 0;
            obj->lock.unk30 = 0;
            obj->lock.unk2 |= 2;
            speed.x = 0;
            speed.y = 0;
            speed.z = 0;
            countKill();
            D_8009C048.unk0 += 0xBB8;
            func_8005E70C(obj->owner, obj, obj->pos, obj->angle, 0x78);
            func_8005E3F4(obj->owner, obj->pos, (s32) D_80120D8C);
            playSoundAtB(obj->pos, 1, 0xB);
        }
        if (obj->health > 0 && obj->active != 0)
        {
            box = &obj->box;
            obj->box.unk1 = 0;
            if (!(obj->box.unk2 & 2))
            {
                list = &D_800A7EF8;
                obj->box.next = list->unkC;
                list->unkC = (s32) box;
            }
            lock = &obj->lock;
            lock2 = lock;
            obj->lock.unk1 = 0;
            if (!(obj->lock.unk2 & 2))
            {
                list2 = &D_800A7EF8;
                obj->lock.next = list2->unk1C;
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
    }
}

#ifdef NON_MATCHING
/* Equivalent, but not matching: about 20 instructions are in another order or use other registers */
static __inline__ void setupLock2(Lock *lock, Vec3 *pos, s32 size, s32 kind, void *owner)
{
    lock->type = 4;
    lock->unk1 = 0;
    lock->unk2 = 0;
    lock->unk3 = 0;
    lock->unkC = 0;
    lock->pos = pos;
    lock->size = size;
    lock->unk18 = -0x424;
    lock->unk1C = kind;
    lock->owner = owner;
    lock->unk28 = 0;
    lock->unk24 = 0;
    lock->unk2C = 0;
    lock->unk30 = 0;
    lock->unk38 = 1;
    lock->unk3C = 1;
}

static __inline__ void initEyeLock(S5Core *obj, Vec3 *pos, s32 size, s32 kind, void *owner)
{
    obj->eye.lock.type = 4;
    obj->eye.lock.unk1 = 0;
    obj->eye.lock.unk2 = 0;
    obj->eye.lock.unk3 = 0;
    obj->eye.lock.unkC = 0;
    obj->eye.lock.pos = pos;
    obj->eye.lock.size = size;
    obj->eye.lock.unk18 = -0x424;
    obj->eye.lock.unk1C = kind;
    obj->eye.lock.owner = owner;
    obj->eye.lock.unk28 = 0;
    obj->eye.lock.unk24 = 0;
    obj->eye.lock.unk2C = 0;
    obj->eye.lock.unk30 = 0;
    obj->eye.lock.unk38 = 1;
    obj->eye.lock.unk3C = 1;
}

static __inline__ void initEyeGlow(S5Core *obj, Vec3 *pos, s32 size, s32 strength)
{
    obj->eye.glow.type = 1;
    obj->eye.glow.unk1 = 0;
    obj->eye.glow.unk2 = 0;
    obj->eye.glow.unk3 = 0;
    obj->eye.glow.strength = strength;
    obj->eye.glow.unk6 = 0;
    obj->eye.glow.unk8 = 0;
    obj->eye.glow.unkC = 0;
    obj->eye.glow.pos = pos;
    obj->eye.glow.size = size;
    obj->eye.glow.unk18 = 0;
}

static __inline__ void setLockKind(Lock *lock, s32 kind)
{
    lock->unk38 = kind;
}

static __inline__ void moveToCore(Vec3 *p, S5Core *obj)
{
    p->x = obj->motion.pos.x;
    p->y = obj->motion.pos.y;
    p->z = obj->motion.pos.z;
}

static __inline__ void initEye(S5Core *obj, void *model, Vec3 *pos, Vec3 *angle, void *owner)
{
    S5Eye *eye = &obj->eye;

    func_8006730C(&eye->anim, model);
    obj->eye.pos = pos;
    obj->eye.angle = angle;
    initEyeGlow(obj, eye->pos, 0x1400, 0);
    initEyeLock(obj, eye->pos, 0xA000, 2, owner);
    obj->eye.active = 1;
    obj->eye.owner = owner;
    obj->eye.health = 0x7D0;
    obj->eye.unk80 = 0;
    obj->eye.unk84 = 0;
    countSpawn();
}

void func_80124D58(void *arg0)
{
    s32 i;
    Flags7DC0 *flags;
    s32 scale = 0x1000;
    S5Core *obj = func_8007A198(arg0, sizeof(S5Core), func_80125140, func_80126E98, func_80127588);

    obj->motion.accel.x = 0;
    obj->motion.accel.y = 0;
    obj->motion.accel.z = 0;
    obj->motion.speed.x = 0;
    obj->motion.speed.y = 0;
    obj->motion.speed.z = 0;
    obj->motion.pos.x = 0;
    obj->motion.pos.y = 0;
    obj->motion.pos.z = 0;
    obj->motion.pos.z = D_8009C064->pos.z + 0x12000;
    obj->spin.accel.x = 0;
    obj->spin.accel.y = 0;
    obj->spin.accel.z = 0;
    obj->spin.speed.x = 0;
    obj->spin.speed.y = 0;
    obj->spin.speed.z = 0;
    obj->spin.pos.x = 0;
    obj->spin.pos.y = 0;
    obj->spin.pos.z = 0;
    obj->swing.x = 0;
    obj->swing.y = 0;
    obj->swing.z = 0;
    for (i = 0; i < 6; i++)
    {
        setupGlow(&obj->boxes[i], &obj->points[i], 0x1800, 0xA);
    }
    for (i = 0; i < 6; i++)
    {
        setupLock2(&obj->locks[i], &obj->points[i + 6], 0xA000, 1, obj);
        setLockKind(&obj->locks[i], 2);
    }
    for (i = 0; i < 12; i++)
    {
        moveToCore(&obj->points[i], obj);
    }
    obj->matrix.m[0] = 0x1000;
    obj->matrix.m[1] = 0;
    obj->matrix.m[2] = 0x1000;
    obj->matrix.m[3] = 0;
    obj->matrix.m[4] = 0x1000;
    obj->matrix.t[0] = 0;
    obj->matrix.t[1] = 0;
    obj->matrix.t[2] = 0;
    func_8006730C(&obj->bodyAnim, D_8009C03C + 0x28B0);
    func_8006730C(&obj->ringAnim, D_8009C03C + 0x4738);
    func_80123D64((S5Obj_80123D64_2 *) &obj->arms[0], &obj->center, (s32) obj);
    func_80123D64((S5Obj_80123D64_2 *) &obj->arms[1], &obj->center, (s32) obj);
    func_80123C10((S5Obj_80123C10 *) &obj->beam, (s32) &obj->beamFrom, (s32) &obj->beamTo, (s32) obj);
    initEye(obj, (void *) (D_8009C03C + 0xB48), &obj->center, &obj->spin.pos, obj);
    obj->mode = 0;
    obj->step = 0;
    obj->unk628 = 0;
    obj->unk62C = 0;
    obj->touchTime = 0;
    obj->unk634 = 0;
    obj->health = 0xFA0;
    obj->followsView = 0;
    obj->unk640 = 1;
    obj->lightFrame = 0;
    flags = (Flags7DC0 *) &D_800A7DC0;
    flags->bit0 = 1;
    flags->unk10 = (s32) &obj->motion.pos;
    flags->bit1 = 1;
    countSpawn();
    func_80049080((s32) obj, obj->health, 0);
    playSoundB(4, 4);
}
#else
INCLUDE_ASM("asm/s5/nonmatchings/core", func_80124D58);
#endif

static __inline__ void placeCore(S5Core *obj, s32 x, s32 y, s32 z)
{
    obj->matrix.t[0] = x;
    obj->matrix.t[1] = y;
    obj->matrix.t[2] = z;
}

static __inline__ void placeAllPoints(Vec3 *points, void *offsets, s32 count, void *m)
{
    gte_SetRotMatrix(m);
    gte_SetTransMatrix(m);
    func_80079BD0(points, offsets, count);
}

static __inline__ void pushBy(s32 *v, s32 force)
{
    *v += force;
}

static __inline__ Glow *asGlow(Glow *p)
{
    return p;
}

#define stopRocket(rocket) \
    (rocket).isFading = 1; \
    if ((rocket).voice >= 0) \
    { \
        freeVoice((rocket).voice); \
        (rocket).voice = -1; \
    }

static __inline__ s32 getHeight(FogTable *table, s32 z)
{
    s32 *entry;

    if (table == NULL)
    {
        return -1;
    }
    else if (z <= 0)
    {
        entry = (s32 *) (table->colors + *table->map);
    }
    else
    {
        s32 i = z >> 15;

        if (i >= table->count)
        {
            i = table->count - 1;
        }
        entry = (s32 *) (table->colors + table->map[i]);
    }
    if (entry == NULL)
    {
        return -1;
    }
    return *entry;
}

static __inline__ s32 getGround(s32 z)
{
    return getHeight((FogTable *) D_8009C030->unk48, z);
}

static __inline__ void unlockEye(S5Core *obj)
{
    Obj20 *list = &D_800A7EF8;
    s32 left = obj->eye.lock.unk24 - obj->eye.lock.unk30;

    obj->eye.lock.unk1 = 0;
    ((Obj18 *) list->unk4)->unk14 -= left;
    obj->eye.lock.unk28 = 0;
    obj->eye.lock.unk24 = 0;
    obj->eye.lock.unk2C = 0;
    obj->eye.lock.unk30 = 0;
    obj->eye.lock.unk2 |= 2;
}

/* the eye goes out when it has no health left */
#define hitEye(obj, damage) \
    if ((obj)->eye.active != 0) \
    { \
        S5Eye *eye = &(obj)->eye; \
\
        (obj)->eye.health -= damage; \
        if ((obj)->eye.health <= 0) \
        { \
            unlockEye(obj); \
            countKill(); \
            D_8009C048.unk0 += 0xBB8; \
            (obj)->eye.active = 0; \
            vec.x = 0; \
            vec.y = 0; \
            vec.z = 0; \
            func_8005E70C((obj)->eye.owner, eye, (obj)->eye.pos, (obj)->eye.angle, 0x78); \
            func_8005E3F4((obj)->eye.owner, (obj)->eye.pos, D_80120D8C); \
            playSoundAtB(eye->pos, 1, 0xB); \
        } \
    }

static __inline__ void pushPlayer(Obj7F4 *player, Vec3 *push)
{
    u32 index;
    s32 cosine;
    s32 sine;

    player->accel.x += push->x;
    player->accel.y += push->y;
    player->accel.z += push->z;
    index = nextRandom() >> 0x13;
    cosine = sineAt(index + 0x800) * 0x7E6B;
    sine = sineAt(index) * 0x7E6B;
    player->unk104 += cosine;
    player->unk108 += sine;
    playSoundNearA(&player->pos, 3, 0);
}

static __inline__ void moveSwing(S5Core *obj, s32 factor)
{
    obj->swing.y += obj->swing.x;
    obj->swing.y -= scaleFixed(obj->swing.y, factor);
    obj->swing.z += obj->swing.y >> 12;
    obj->swing.x = 0;
}

void func_80125140(S5Core *obj)
{
    Vec3 vec;
    Vec3 push;
    Vec3 *pos;
    s32 i;

    if (obj->health > 0)
    {
        for (i = 0; i < 6; i++)
        {
            s32 state = obj->boxes[i].unk1;
            Glow *box = asGlow(&obj->boxes[i]);

            switch (state)
            {
            case 2:
            {
                s32 damage;

                func_800735E0(obj, (Vec3 *) obj->boxes[i].unk8, D_80017058);
                playSoundCycleB((void *) box->unk8, 1, 4);
                damage = obj->boxes[i].unk6;
                obj->health -= damage;
                setGauge(obj->health);
                hitEye(obj, damage);
                break;
            }
            case 1:
                if (obj->touchTime <= 0)
                {
                    obj->touchTime = 0x1E;
                    hurtPlayer(0x3C);
                    func_800735E0(obj, &D_8009C064->pos, D_80017058);
                    func_80078A9C(&vec, &obj->motion.pos, &D_8009C064->pos);
                    func_8007897C(&push, 0xE38E, vec.x, vec.y);
                    pushPlayer(D_8009C064, &push);
                }
                break;
            }
        }
        if (obj->health <= 0)
        {
            for (i = 0; i < 6; i++)
            {
                scoreIfLocked(&obj->locks[i], obj->locks[i].unk30);
            }
        }
        for (i = 0; i < 6; i++)
        {
            switch (obj->locks[i].unk1)
            {
            case 7:
            case 8:
            {
                s32 damage;

                playSoundCycleB(&obj->points[i + 6], 2, 3);
                func_80064F04(obj, &obj->points[i + 6], D_8001567C, 0x1A);
                damage = obj->locks[i].damage;
                obj->health -= damage;
                setGauge(obj->health);
                hitEye(obj, damage);
                break;
            }
            }
        }
        if (obj->health <= 0)
        {
            for (i = 0; i < 6; i++)
            {
                unlock(&obj->locks[i]);
            }
            stopRocket(obj->arms[0]);
            stopRocket(obj->arms[1]);
            obj->beam.active = 0;
            if (D_8009C054 != NULL)
            {
                D_8009C054->unk20 = 2;
                D_8009C054->unk0 = 0;
            }
            countKill();
            D_8009C048.unk0 += 0x3A98;
            obj->mode = 3;
            obj->step = 0;
        }
    }
    switch (obj->mode)
    {
    case 0:
        func_801261E8((S5Obj_801261E8 *) obj);
        break;
    case 1:
        func_801262B0((S5Gate *) obj);
        break;
    case 2:
        func_801266F8((S5Obj_801266F8 *) obj);
        break;
    case 3:
        func_801269BC((S5Gate *) obj);
        if (TASK(obj)->update == 0)
        {
            return;
        }
        break;
    case 4:
        func_80126D24((S5Body_80126D24 *) obj);
        if (TASK(obj)->update == 0)
        {
            return;
        }
        break;
    }
    if (obj->touchTime > 0)
    {
        obj->touchTime--;
    }
    if (obj->mode != 0 && obj->mode != 4 && randomSide())
    {
        s32 spot = randomBelow(3);

        vec.x = obj->motion.pos.x + D_80120E1C[spot].x;
        vec.y = obj->motion.pos.y + D_80120E1C[spot].y;
        vec.z = obj->motion.pos.z + D_80120E1C[spot].z;
        func_80073B30(obj, &vec, func_8007A858(vec.y, vec.x) + 0x40000000, D_80017058);
    }
    if (obj->mode == 1 || obj->mode == 2)
    {
        DR_MOVE *prim;
        u8 *ot;
        s32 from;
        s32 size;
        S5PageArea *area;

        obj->lightFrame = (obj->lightFrame + 1) & 0xF;
        prim = (DR_MOVE *) D_8009C08C;
        area = &D_80120E34[obj->lightFrame];
        prim->code[0] = 0x01000000;
        from = area->pos;
        size = area->size;
        prim->code[1] = 0x80000000;
        prim->code[2] = from;
        prim->code[3] = 0xD80350;
        prim->code[4] = size;
        ot = D_8009C058;
        addPrimFast(ot + 0x8C, prim, 5);
        D_8009C08C = (u8 *) (prim + 1);
    }
    updateMotion(&obj->motion, 0x199);
    pos = &obj->motion.pos;
    obj->spin.speed.x += obj->spin.accel.x;
    obj->spin.speed.y += obj->spin.accel.y;
    obj->spin.speed.z += obj->spin.accel.z;
    vec.x = scaleFixed(obj->spin.speed.x, 8);
    vec.y = scaleFixed(obj->spin.speed.y, 8);
    vec.z = scaleFixed(obj->spin.speed.z, 8);
    obj->spin.speed.x -= vec.x;
    obj->spin.speed.y -= vec.y;
    obj->spin.speed.z -= vec.z;
    obj->spin.pos.x += obj->spin.speed.x;
    obj->spin.pos.y += obj->spin.speed.y;
    obj->spin.pos.z += obj->spin.speed.z;
    obj->spin.accel.x = 0;
    obj->spin.accel.y = 0;
    obj->spin.accel.z = 0;
    func_801249A4((S5Part *) &obj->eye);
    obj->swing.x -= obj->swing.z * 4;
    moveSwing(obj, 0x28);
    springKeep(obj->swing, 0x600);
    func_80123F38(&obj->arms[0]);
    func_80123F38(&obj->arms[1]);
    func_801238C8(&obj->beam);
    if (obj->followsView != 0)
    {
        pushBy(&obj->motion.pos.z, D_8009C030->unk4C);
    }
    if (obj->mode != 3 && obj->mode != 4 && getGround(pos->z + 0x2000) < 0x2000)
    {
        obj->mode = 4;
        obj->step = 0;
    }
    func_80078014(&obj->matrix, &obj->spin.pos);
    placeCore(obj, obj->motion.pos.x, obj->motion.pos.y, obj->motion.pos.z);
    placeAllPoints(obj->points, D_80120DA4, 15, &obj->matrix);
    if (obj->health > 0 && obj->mode != 0)
    {
        for (i = 0; i < 6; i++)
        {
            linkBox(&obj->boxes[i]);
        }
        for (i = 0; i < 6; i++)
        {
            linkLock(&obj->locks[i]);
        }
    }
}

s32 D_80120ECC IN_RODATA = 0;

void func_801261E8(S5Obj_801261E8 *arg0)
{
    s32 temp_v1;

    temp_v1 = arg0->unk624;
    switch (temp_v1)
    {
    case 0:
        arg0->unk624 = 1;
    case 1:
        if (D_8009C064->pos.z > (arg0->unk20 + 0x1000))
        {
            func_8003ACC8();
            arg0->unk624 = (s32) (arg0->unk624 + 1);
            return;
        }
        return;
    case 2:
        if (D_8009C064->pos.z > (arg0->unk20 + 0x8000))
        {
            arg0->unk620 = 1;
            arg0->unk624 = 0;
            arg0->unk63C = 1;
        }
        break;
    }
}

#define fillTrail(trail, from) \
    { \
        Trail *_trail; \
        s32 _i; \
        Vec3 *_from; \
\
        _trail = &(trail); \
        _from = from; \
        _i = 0; \
        if (_i < ((trail).count << (trail).shift)) \
        { \
            do \
            { \
                Vec3 *_point = (Vec3 *) (_i * 0xC + (s32) _trail->points); \
                _point->x = _from->x; \
                _point->y = _from->y; \
                _point->z = _from->z; \
                _i++; \
            } while (_i < (_trail->count << _trail->shift)); \
        } \
    }

static __inline__ void startVoice(s16 *voice, Vec3 *pos, s32 sound, s16 variant)
{
    u32 dir;

    func_80028400(pos, &dir);
    voice[0] = playSoundDir(sound, variant, dir & 0xFFFF, dir >> 0x10);
    if (voice[0] >= 0)
    {
        voice[1] = 0;
    }
}

#define startRocket(rocket) \
    { \
        S5Rocket *_rocket = &(rocket); \
        Vec3 *_source; \
\
        (rocket).isOn = 1; \
        (rocket).isFading = 0; \
        (rocket).isVisible = 1; \
        _source = _rocket->source; \
        (rocket).motion.accel.x = 0; \
        (rocket).motion.accel.y = 0; \
        (rocket).motion.accel.z = 0; \
        (rocket).motion.speed.x = 0; \
        (rocket).motion.speed.y = 0; \
        (rocket).motion.speed.z = 0; \
        (rocket).motion.pos.x = _source->x; \
        (rocket).motion.pos.y = _source->y; \
        (rocket).motion.pos.z = _source->z; \
        fillTrail((rocket).trail, _rocket->source); \
        startVoice(&_rocket->voice, &_rocket->motion.pos, 1, 0); \
    }

void func_801262B0(S5Gate *obj)
{
    s32 target;
    u32 size;

    switch (obj->step)
    {
    case 0:
        obj->timer = 0x1E;
        obj->step++;
    case 1:
        if (--obj->timer < 0)
        {
            obj->timer = 0x1E;
            obj->step++;
        }
        break;
    case 2:
        obj->spin.accel.z += 0x205D0;
        if (--obj->timer < 0)
        {
            obj->timer = 0x1E;
            obj->step++;
        }
        break;
    case 3:
        obj->spin.accel.z += 0x205D0;
        obj->unk364 += 0x16C1;
        if (--obj->timer < 0)
        {
            startRocket(obj->rockets[0]);
            startRocket(obj->rockets[1]);
            obj->step++;
        }
        break;
    case 4:
        obj->spin.accel.z += 0x205D0;
        obj->unk364 += 0x16C1;
        break;
    }
    target = D_8009C064->pos.z - 0x4000;
    obj->motion.accel.z += (target - obj->motion.pos.z) * 4;
    if (obj->gun.isActive == 0)
    {
        obj->mode = 2;
        obj->step = 0;
        stopRocket(obj->rockets[0]);
        stopRocket(obj->rockets[1]);
    }
    size = obj->gun.anim.model->stride * sizeof(Vec3);
    if ((u32) obj->gun.anim.frame < (u32) obj->gun.anim.end - size)
    {
        obj->gun.anim.frame = (Vec3 *) ((s32) obj->gun.anim.frame + size);
    }
    obj->gun.unk80 = 1;
}

s32 D_80120EE4 IN_RODATA = 0;

static __inline__ s32 addOff(s32 a, s32 b)
{
    return a + b;
}

static __inline__ s32 isMovingUp(void)
{
    GameState *g = D_8009C030;
    s32 linked = isLinked(&g->node5C);

    return linked && g->unk78 > 0;
}

static __inline__ s32 isMovingDown(void)
{
    GameState *g = D_8009C030;
    s32 linked = isLinked(&g->node5C);

    return linked && g->unk78 < 0;
}

void func_801266F8(S5Obj_801266F8 *arg0)
{
    switch (arg0->unk624)
    {
    case 0:
        arg0->unk628 = 0x1E;
        arg0->unk624++;
    case 1:
        if (--arg0->unk628 < 0)
        {
            arg0->unk628 = 0x1E;
            arg0->unk61C = 1;
            arg0->unk624++;
        }
        break;
    case 2:
        if (--arg0->unk628 < 0)
        {
            arg0->unk624++;
            if (D_800A7C30.unk4 != 0)
            {
                arg0->unk628 = 0x3C;
            }
            else
            {
                arg0->unk628 = 0x5A;
            }
        }
        break;
    case 3:
        arg0->unk8 += (addOff(D_8009C064->pos.z, +0x8000) - arg0->unk20) * 8;
        if (--arg0->unk628 < 0)
        {
            arg0->unk624++;
            if (D_800A7C30.unk4 != 0)
            {
                arg0->unk628 = 0x3C;
            }
            else
            {
                arg0->unk628 = 0x5A;
            }
        }
        break;
    case 4:
        arg0->unk8 += (addOff(D_8009C064->pos.z, -0x8000) - arg0->unk20) * 8;
        if (--arg0->unk628 < 0)
        {
            arg0->unk624--;
            if (D_800A7C30.unk4 != 0)
            {
                arg0->unk628 = 0x3C;
            }
            else
            {
                arg0->unk628 = 0x5A;
            }
        }
        break;
    }
    if (D_800A7C30.unk4 != 0)
    {
        arg0->unk2C += 0x40BA1;
    }
    else
    {
        arg0->unk2C += 0x205D0;
    }
    if (D_8009C064->pos.z > arg0->unk20)
    {
        if (isMovingUp())
        {
            func_8003ACC8();
        }
    }
    else if (isMovingDown())
    {
        func_8003AB8C();
    }
}

static __inline__ void vibrate(s32 port, s32 strength, s32 time)
{
    if (D_800A7E90.unk4 == 0 && D_8009C014 != 0)
    {
        D_8010A100.unk8[port] = time;
        D_8010A100.active[port] = strength;
    }
}

void func_801269BC(S5Gate *obj)
{
    Vec3 dir;
    s32 i;
    s32 a;
    s32 b;
    Vec3 *from;
    Vec3 *to;

    switch (obj->step)
    {
    case 0:
        obj->step = 1;
        obj->timer = 0x3C;
        func_8003ACC8();
    case 1:
        obj->motion.accel.z -= 0xE38E;
        a = ((nextRandom() >> 0x10) * 6) >> 0x10;
        b = a + 1;
        if (b >= 6)
        {
            b = 0;
        }
        a += 6;
        b += 6;
        from = asPoint(&obj->points[a]);
        to = asPoint(&obj->points[b]);
        dir.x = to->x - from->x;
        dir.y = to->y - from->y;
        dir.z = to->z - from->z;
        func_80050244(obj, from, &dir, D_80120EFC);
        if (--obj->timer < 0)
        {
            func_8005E70C(obj, obj->shellAnim, &obj->motion.pos, &obj->spin.pos, 0x78);
            obj->step++;
            obj->unk63C = obj->hasShell = 0;
            for (i = 0; i < 6; i++)
            {
                func_8005E150(obj, &obj->points[i + 6], D_80120F08, 0x1E);
                func_8005E150(obj, &obj->points[i + 6], D_80120F10, 0x1B);
                func_8005E150(obj, &obj->points[i + 6], D_80120F10, 0x18);
            }
            vibrate(1, 0x40, 0x1E);
            playSoundB(1, 0xB);
            func_8003AB8C();
        }
        break;
    case 2:
        if (obj->motion.pos.z < D_8009C064->pos.z - 0x18000)
        {
            clearFlag0();
            clearFlag1();
            killTask(obj);
            return;
        }
        break;
    }
    if (getGround(obj->motion.pos.z + 0x2000) < 0x2000)
    {
        obj->unk63C = 0;
    }
}

static __inline__ void killBox(S5Box *p)
{
    Obj20 *list = &D_800A7EF8;
    s32 left = p->unk24 - p->unk30;

    p->active = 0;
    ((Obj18 *) list->unk4)->unk14 -= left;
    p->unk28 = 0;
    p->unk24 = 0;
    p->unk2C = 0;
    p->unk30 = 0;
    p->flags |= 2;
}

static __inline__ void stopVoice(void *v)
{
    s32 voice = *(s16 *) v;

    if (voice >= 0)
    {
        if ((u16) * (s16 *) v < 0x18U)
        {
            func_8008BA70(voice);
        }
        *(s16 *) v = -1;
    }
}

void func_80126D24(S5Body_80126D24 *arg0)
{
    s32 i;

    if (arg0->unk624 == 0)
    {
        arg0->unk624 = 1;
        for (i = 0; i < 6; i++)
        {
            killBox(&arg0->boxes[i]);
        }
        arg0->unk484 = 1;
        stopVoice(&arg0->voiceA);
        arg0->unk524 = 1;
        stopVoice(&arg0->voiceB);
        clearFlag0();
        clearFlag1();
        func_8003AB8C();
        arg0->unk63C = 0;
        if (D_8009C054 != NULL)
        {
            D_8009C054->unk20 = 2;
            D_8009C054->unk0 = 0;
        }
    }
    if (arg0->unk20 < (D_8009C064->pos.z - 0x18000))
    {
        ((Task *) arg0 - 1)->update = 0;
    }
}

static __inline__ void drawGun(S5Gun *gun)
{
    Vec3 *pos = gun->pos;

    pushTranslateFar(pos);
    rotateMatrix(gun->angle);
    func_80066718(&gun->anim);
    popMatrix();
}

void func_80126E98(S5Gate *obj)
{
    s32 i;

    func_80124708((S5Obj_80124708 *) &obj->rockets[0]);
    func_80124708((S5Obj_80124708 *) &obj->rockets[1]);
    func_80123CB8((S5Obj_80123CB8 *) obj->beam);
    pushTranslateFar(&obj->motion.pos);
    if (isOutOfView(0x2000))
    {
        popMatrix();
        return;
    }
    func_80066718(obj->anim);
    if (obj->hasShell != 0)
    {
        func_80077CE0(D_8009C010, &obj->matrix);
        func_80066718(obj->shellAnim);
    }
    popMatrix();
    if (obj->gun.isActive != 0)
    {
        drawGun(&obj->gun);
    }
    if (obj->flameSize > 0)
    {
        func_8005D88C(&obj->engine, 0x3A1080FF, 0x3A000000, obj->flameSize);
        func_8005D88C(&obj->engine, 0x3A1080FF, 0x3A000000, obj->flameSize / 2);
    }
    for (i = 0; i < 6; i++)
    {
        drawLock(&obj->locks[i]);
    }
    if (obj->gun.isActive != 0)
    {
        if (D_800A7E90.unk8 != 0 && D_800A7D90.unk0 != 0 && obj->gun.lock.unk24 > 0)
        {
            func_80065B0C(obj->gun.lock.pos, &obj->gun.lock.pad34);
        }
    }
}

static __inline__ void freeEmitter(S5Emitter *p)
{
    stopVoice(&p->voice);
    func_8007A6BC(p->unk54);
}

void func_80127588(void *arg0)
{
    S5EmitterOwner *obj = arg0;

    freeEmitter(&obj->emitters[1]);
    freeEmitter(&obj->emitters[0]);
}

u8 D_80120EFC[12] IN_RODATA = { 255, 64, 16, 78, 0, 1, 0, 0, 17, 1, 0, 0 };

s32 D_80120F08[2] IN_RODATA = { 0x3A80FFFF, 0x00000400 };

s32 D_80120F10[4] IN_RODATA = { 0x3A80FFFF, 0x00001000, 0x3A1080FF, 0x3A000000 };
