#include "common.h"
#include "mothership.h"
#include "fighter.h"
#include "target.h"
#include "helpers.h"
#include "debug.h"
#include "debug_matrix.h"

u8 D_80121A50[20] IN_RODATA = { 104, 112, 120, 36, 153, 0, 0, 0, 0, 2, 0, 0, 30, 0, 0, 0, 1, 0, 0, 0 };

SVec4 D_80121A64[2][16] IN_RODATA = {
    {
        { 8960, 0, 0, 0 },
        { 8277, 3428, 0, 0 },
        { 6335, 6335, 0, 0 },
        { 3428, 8277, 0, 0 },
        { 0, 8960, 0, 0 },
        { -3428, 8277, 0, 0 },
        { -6335, 6335, 0, 0 },
        { -8277, 3428, 0, 0 },
        { -8960, 0, 0, 0 },
        { -8277, -3428, 0, 0 },
        { -6335, -6335, 0, 0 },
        { -3428, -8277, 0, 0 },
        { 0, -8960, 0, 0 },
        { 3428, -8277, 0, 0 },
        { 6335, -6335, 0, 0 },
        { 8277, -3428, 0, 0 },
    },
    {
        { 11520, 0, 0, 0 },
        { 10643, 4408, 0, 0 },
        { 8145, 8145, 0, 0 },
        { 4408, 10643, 0, 0 },
        { 0, 11520, 0, 0 },
        { -4408, 10643, 0, 0 },
        { -8145, 8145, 0, 0 },
        { -10643, 4408, 0, 0 },
        { -11520, 0, 0, 0 },
        { -10643, -4408, 0, 0 },
        { -8145, -8145, 0, 0 },
        { -4408, -10643, 0, 0 },
        { 0, -11520, 0, 0 },
        { 4408, -10643, 0, 0 },
        { 8145, -8145, 0, 0 },
        { 10643, -4408, 0, 0 },
    },
};

s32 D_80121B64[2] IN_RODATA = { 5878, 2747 };

u8 D_80121B6C[24] IN_RODATA = { 62, 2,  63, 1, 239, 2, 0,  0, 88,  0,  106, 0,
                                14, 21, 0,  0, 87,  0, 11, 0, 118, 18, 0,   0 };

u8 D_80121B84[8] IN_RODATA = { 0, 0, 0, 0, 0, 16, 0, 0 };

Vec3 D_80121B8C IN_RODATA = { 0, -16384, 0xFFFF0000 };

u8 D_80121B98[36] IN_RODATA = {
    63, 233, 147, 254, 56, 142, 227, 120, 0, 0, 0,   0, 0, 176, 255, 255, 208, 5,
    2,  0,   114, 17,  6,  0,   0,   0,   0, 0, 153, 1, 0, 0,   120, 0,   1,   0,
};

s32 D_8012D20C[9] = { 17300, 17432, 17564, 17696, 17828, 17960, 18092, 18224, 18356 };

S1Obj_8012D234 *D_8012D234 FILE_BSS = 0;

void func_80128304(void *arg0, Vec3 *arg1)
{
    S1Obj_801288C4 *obj;
    s32 i;

    obj = func_8007A104(arg0, 0x184, func_801288C4, func_80128564, 0);
    for (i = 0; i < 8; i++)
    {
        obj->items[i].a.pos.x = arg1->x;
        obj->items[i].a.pos.y = arg1->y;
        obj->items[i].a.pos.z = arg1->z;
        func_8007897C(&obj->items[i].a.vel, 0x80, ((nextRandom() >> 0x10) << 0xF) + 0xC0000000,
                      (nextRandom() >> 0x10) << 0x10);
        obj->items[i].b.pos.x = (nextRandom() >> 0x10) << 0x10;
        obj->items[i].b.pos.y = (nextRandom() >> 0x10) << 0x10;
        obj->items[i].b.pos.z = (nextRandom() >> 0x10) << 0x10;
        obj->items[i].b.vel.x = ((nextRandom() >> 0x10) * 0xE39) + 0xF8E38E39;
        obj->items[i].b.vel.y = ((nextRandom() >> 0x10) * 0xE39) + 0xF8E38E39;
        obj->items[i].b.vel.z = ((nextRandom() >> 0x10) * 0xE39) + 0xF8E38E39;
    }
    obj->timer = 0x1E;
}

void func_80128564(void *arg0)
{
    s32 i;

    for (i = 0; i < 8; i++)
    {
        S1Item30 *item = (S1Item30 *) arg0 + i;
        pushTranslateFar(&item->pos);
        if (isOutOfView(0x100))
        {
            popMatrix();
        }
        else
        {
            rotateMatrix(&item->rot);
            func_80068FEC(D_8009C03C + 0x4D14);
            popMatrix();
        }
    }
}

void func_801288C4(S1Obj_801288C4 *arg0)
{
    s32 i;

    if (--arg0->timer < 0)
    {
        TASK(arg0)->update = 0;
        return;
    }
    for (i = 0; i < 8; i++)
    {
        arg0->items[i].a.pos.x += arg0->items[i].a.vel.x;
        arg0->items[i].a.pos.y += arg0->items[i].a.vel.y;
        arg0->items[i].a.pos.z += arg0->items[i].a.vel.z;
        arg0->items[i].b.pos.x += arg0->items[i].b.vel.x;
        arg0->items[i].b.pos.y += arg0->items[i].b.vel.y;
        arg0->items[i].b.pos.z += arg0->items[i].b.vel.z;
    }
}

void func_80128960(S1Obj_80128960 *arg0, Vec3 *arg1, s32 arg2, s32 arg3)
{
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
    arg0->unkC = 0;
    arg0->unk10 = 0;
    arg0->unk14 = 0;
    arg0->unk18 = arg1->x;
    arg0->unk1C = arg1->y;
    arg0->unk20 = arg1->z;
    arg0->unk24 = arg1;
    arg0->unk4C = 1;
    arg0->unk28 = 0;
    arg0->unk2C = 0;
    arg0->unk30 = 0;
    arg0->unk34 = 0;
    arg0->unk38 = 0;
    arg0->unk3C = 0;
    arg0->unk40 = 0;
    arg0->unk44 = 0;
    arg0->unk48 = 0;
    arg0->unk4D = 0;
    arg0->unk4E = 0;
    arg0->unk4F = 0;
    arg0->unk50 = 0xA;
    arg0->unk52 = 0;
    arg0->unk54 = 0;
    arg0->unk58 = 0;
    arg0->unk5C = (&arg0->unk18);
    arg0->unk60 = 0x800;
    arg0->unk64 = 1;
    arg0->unk68 = 4;
    arg0->unk69 = 0;
    arg0->unk6A = 0;
    arg0->unk6B = 0;
    arg0->unk74 = 0;
    arg0->unk78 = (&arg0->unk18);
    arg0->unk7C = 0x6000;
    arg0->unk80 = -0x424;
    arg0->unk84 = 1;
    arg0->unk88 = arg3;
    arg0->unk90 = 0;
    arg0->unk8C = 0;
    arg0->unk94 = 0;
    arg0->unk98 = 0;
    arg0->unkA0 = 1;
    arg0->unkA4 = 1;
    arg0->unkA8 = arg2;
    arg0->unkAC = 0x50;
    arg0->unkB0 = 0;
    arg0->unkB4 = 0;
    arg0->unkB8 = 0;
    arg0->unkBC = 0;
}

static __inline__ void unlockEscort(S1Escort *obj)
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

void func_80128A68(S1Escort *obj)
{
    Glow *hit;
    Glow *box;
    Lock *lock;
    Lock *lock2;
    Obj20 *list;
    Obj20 *list2;
    s32 time;
    void *pos;

    if (obj->dead == 0)
    {
        if (obj->health > 0 && obj->mode != 1)
        {
            hit = &obj->glow;
            switch (obj->glow.unk1)
            {
            case 2:
                func_800735E0(obj->lock.owner, (void *) obj->glow.unk8, (s32) D_80017058);
                playSoundCycleB((void *) hit->unk8, 1, 4);
                obj->health -= obj->glow.unk6;
                break;
            case 1:
                playSoundCycle(&D_8009C064->unk34, 0, 3);
                break;
            }
            if (obj->lock.unk1 != 0)
            {
                obj->health -= obj->lock.damage;
                playSoundCycleB(&obj->motion.pos, 2, 3);
                if (obj->health > 0)
                {
                    func_80064F04(obj->lock.owner, (s32) &obj->motion.pos, (s32) D_80015A24, 0x34);
                }
            }
            if (obj->health <= 0)
            {
                playSoundCycleB(&obj->motion.pos, 2, 3);
                pos = &obj->motion.pos;
                func_80064F04(obj->lock.owner, (s32) pos, (s32) D_80015A24, 0x34);
                unlockEscort(obj);
                func_8005C0A4(obj->lock.owner, pos, (s32) D_80121A50);
                D_8009C048.unk0 += 0xC8;
                obj->dead = 1;
                return;
            }
        }
        switch (obj->mode)
        {
        case 0:
            func_80128F20((S1Obj_80128F20 *) obj);
            break;
        case 1:
            func_80129100((S1Falling *) obj);
            break;
        }
        if (obj->health > 0 && obj->mode != 1)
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
    }
}

static __inline__ s32 randomRise(void)
{
    return (nextRandom() >> 0x10) * 0x195 - 0xCA4587;
}

static __inline__ void move(S1Follower *obj, Vec3 *pos, s32 drag)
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
    updateSpin(&obj->spin, drag);
}

void func_80128F20(S1Obj_80128F20 *arg0)
{
    if (((nextRandom() >> 0x10) & 0xF) == 0)
    {
        arg0->unk2C += randomRise();
    }
    move((S1Follower *) arg0, arg0->unk24, 0x28);
    if (func_8012BD5C() == 0)
    {
        arg0->unkB4 = 1;
        arg0->unkB8 = 0;
    }
}

static __inline__ void clearLock(S1Falling *obj)
{
    s32 damage = obj->unk8C - obj->unk98;

    obj->unk69 = 0;
    D_800A7EE0.unk1C->unk14 -= damage;
    obj->unk90 = 0;
    obj->unk8C = 0;
    obj->unk94 = 0;
    obj->unk98 = 0;
    obj->unk6A |= 2;
}

void func_80129100(S1Falling *arg0)
{
    switch (arg0->state)
    {
    case 0:
        arg0->state = 1;
        arg0->timer = (s32) ((nextRandom() >> 0x10) * 0xF) >> 0xE;
        clearLock(arg0);
        arg0->unk4D = 0;
        /* fallthrough */
    case 1:
        if (--arg0->timer < 0)
        {
            playSoundCycleB(&arg0->pos, 2, 3);
            func_80064F04(arg0->unk88, &arg0->pos, D_80015A24, 0x34);
            func_8005C0A4(arg0->unk88, &arg0->pos, D_80121A50);
            arg0->unkB0 = 1;
            return;
        }
        break;
    }
    move((S1Follower *) arg0, arg0->target, 0x28);
}

void func_801293D0(S1Obj_801293D0 *arg0)
{
    if (arg0->unkB0 == 0)
    {
        pushTranslateFar((Vec3 *) ((u8 *) arg0 + 0x18));
        if (isOutOfView(0xA00))
        {
            popMatrix();
            return;
        }
        rotateMatrix((u8 *) arg0 + 0x40);
        func_80068FEC(D_8009C03C + 0x4838);
        popMatrix();
        if ((D_800A7E90.unk8 != 0) && (D_800A7D90.unk0 != 0) && (arg0->unk8C > 0))
        {
            func_80065B0C(arg0->unk78, (s32) ((u8 *) arg0 + 0x9C));
        }
    }
}

static __inline__ void setFlag1(void)
{
    Flags7DC0 *p = (Flags7DC0 *) &D_800A7DC0;

    p->unk10 = 0;
    p->bit1 = 1;
}

static __inline__ void placeAtObj(Matrix *m, S1Mothership *obj)
{
    m->t[0] = obj->motion.pos.x;
    m->t[1] = obj->motion.pos.y;
    m->t[2] = obj->motion.pos.z;
}

static __inline__ void resetSpin(Motion *m)
{
    m->accel.x = 0;
    m->accel.y = 0;
    m->accel.z = 0;
    m->speed.x = 0;
    m->speed.y = 0;
    m->speed.z = 0;
    m->pos.x = 0;
    m->pos.y = 0;
    m->pos.z = 0;
}

static __inline__ void transformPoints(Vec3 *out, void *in, s32 count, Matrix *m)
{
    gte_SetRotMatrix(m);
    gte_SetTransMatrix(m);
    func_80079BD0(out, in, count);
}

static __inline__ void setRotation(Matrix *m, Vec3 *angle)
{
    func_80078014(m, angle);
}

static __inline__ void placeMothership(S1Mothership *obj, s32 x, s32 y, s32 z)
{
    obj->matrix.t[0] = x;
    obj->matrix.t[1] = y;
    obj->matrix.t[2] = z;
}

static __inline__ void initMainLock(S1Mothership *obj, Vec3 *pos)
{
    obj->lock.type = 4;
    obj->lock.unk1 = 0;
    obj->lock.unk2 = 0;
    obj->lock.unk3 = 0;
    obj->lock.unkC = 0;
    obj->lock.pos = pos;
    obj->lock.size = 0x6000;
    obj->lock.unk18 = -0x424;
    obj->lock.unk1C = 0x10;
    obj->lock.owner = obj;
    obj->lock.unk28 = 0;
    obj->lock.unk24 = 0;
    obj->lock.unk2C = 0;
    obj->lock.unk30 = 0;
    obj->lock.unk38 = 1;
    obj->lock.unk3C = 1;
}

void func_801297A0(void *arg0)
{
    S1Mothership *obj = func_8007A198(arg0, sizeof(S1Mothership), func_8012AB28, func_8012B920, 0);
    Obj7F4 *player;
    s32 i;
    s32 j;

    player = D_8009C064;
    obj->motion.accel.x = 0;
    obj->motion.accel.y = 0;
    obj->motion.accel.z = 0;
    obj->motion.speed.x = 0;
    obj->motion.speed.y = 0;
    obj->motion.speed.z = 0;
    obj->motion.pos.x = D_80121B8C.x + player->unk34;
    obj->motion.pos.y = D_80121B8C.y + player->unk38;
    obj->motion.pos.z = D_80121B8C.z + player->unk3C;
    obj->spin.accel.x = 0;
    obj->spin.accel.y = 0;
    obj->spin.accel.z = 0;
    obj->spin.speed.x = 0;
    obj->spin.speed.y = 0;
    obj->spin.speed.z = 0;
    obj->spin.pos.x = 0;
    obj->spin.pos.y = 0;
    obj->spin.pos.z = 0;
    D_8012D234 = (void *) obj;
    func_80078014(&obj->matrix, &obj->spin.pos);
    placeMothership(obj, obj->motion.pos.x, obj->motion.pos.y, obj->motion.pos.z);
    placeLocks(obj->points, &obj->lock, D_80121B6C, D_80121B84, 3, 1, &obj->matrix);
    for (i = 0; i < 2; i++)
    {
        initBossGlow(&obj->glows[i], &obj->points[i], D_80121B64[i]);
    }
    obj->glows[0].unk18 = 0;
    initMainLock(obj, &obj->points[2]);
    obj->lock.unk38 = 8;
    func_8003B7A8(obj->node, &obj->motion.pos, 0x4800);
    obj->frame = 0;
    obj->unk118 = 0;
    obj->model = D_8012D20C[obj->frame] + (s32) D_8009C03C;
    obj->unk120 = 0;
    obj->recoil.x = 0;
    obj->recoil.y = 0;
    obj->recoil.z = 0;
    for (i = 0; i < 2; i++)
    {
        resetSpin(&obj->armSpins[i]);
        obj->armSpins[i].pos.x = 0xC0000000;
        setRotation(&obj->armMatrices[i], &obj->armSpins[i].pos);
        placeAtObj(&obj->armMatrices[i], obj);
        transformPoints(obj->armPoints[i], D_80121A64[i], 16, &obj->armMatrices[i]);
        for (j = 0; j < 16; j++)
        {
            func_80128960((void *) obj->pods[j][i], &obj->armPoints[i][j], i == 0, obj);
        }
    }
    obj->health = 0x3E8;
    obj->unk33C = 1;
    obj->unk340 = 0;
    obj->unk344 = 0;
    obj->unk348 = 0;
    obj->unk34C = 0;
    func_8004EA58(obj, &obj->motion.pos, D_80121B98);
    setFlag0();
    setFlag1();
    func_80049080((s32) obj, obj->health, 0);
    playSoundB(4, 4);
    countSpawn();
}

/* whether a point is less than range away from the player */
static __inline__ s32 isPointNear(Vec3 *pos, Obj7F4 *player, s32 range)
{
    s32 d;

    d = pos->x - player->unk34;
    if (abs(d) > range)
    {
        return 0;
    }
    d = pos->y - player->unk38;
    if (abs(d) > range)
    {
        return 0;
    }
    d = pos->z - player->unk3C;
    return abs(d) <= range;
}

static __inline__ s32 randomSwing(void)
{
    return (s32) (nextRandom() >> 0x10) * 0x51 + 0xFFD78BB2;
}

/* whether the player flies in front of the gun */
static __inline__ s32 isInSight(S1Mothership *obj, Vec3 *probe)
{
    func_8007897C(probe, 0x3000, obj->spin.pos.x, obj->spin.pos.y);
    probe->x += obj->points[2].x;
    probe->y += obj->points[2].y;
    probe->z += obj->points[2].z;
    return isPointNear(probe, D_8009C064, 0x4000);
}

static __inline__ void swingArm(Motion *arm)
{
    arm->accel.x += randomSwing();
}

static __inline__ void addTurn(s32 *speed, s32 turn)
{
    *speed += turn;
}

void func_80129C68(S1Mothership *obj)
{
    Vec3 angle;
    Vec3 probe;
    Vec3 aim;
    s32 i;

    switch (obj->unk348)
    {
    case 0:
        obj->unk34C = 6;
        obj->unk348++;
        /* fallthrough */
    case 1:
        if (--obj->unk34C < 0)
        {
            obj->unk120 = 1;
            obj->unk34C = 0x1E;
            obj->unk348++;
            playSoundAt(&obj->motion.pos, 1, 1);
        }
        break;
    case 2:
        obj->recoil.x += 0xE38E;
        if (--obj->unk34C < 0)
        {
            obj->unk350 = 0;
            obj->unk348++;
            obj->unk34C = ((s32) ((nextRandom() >> 0x10) * 0xF) >> 0xF) + 0x3C;
        }
        break;
    case 3:
        obj->recoil.x += 0x38E38;
        if (--obj->unk350 < 0)
        {
            if (D_800A7C34 != 0 && isInSight(obj, &probe))
            {
                func_80078A9C(&angle, &obj->points[2], &D_8009C064->unk34);
            }
            else
            {
                angle.x = obj->spin.pos.x;
                angle.y = obj->spin.pos.y;
                angle.z = obj->spin.pos.z;
            }
            func_80127FC8(obj, &obj->points[2], &angle);
            playSoundAtB(&obj->motion.pos, 2, 2);
            obj->unk350 = ((s32) ((nextRandom() >> 0x10) * 0xF) >> 0x10) + 0xF;
        }
        if (--obj->unk34C < 0)
        {
            obj->unk120 = 0;
            obj->unk348++;
            obj->unk34C = ((s32) ((nextRandom() >> 0x10) * 0xF) >> 0xF) + 0x3C;
            playSoundAt(&obj->motion.pos, 1, 2);
        }
        break;
    case 4:
        if (--obj->unk34C < 0)
        {
            obj->unk348 = 0;
        }
        break;
    }
    func_80078A9C(&aim, &obj->motion.pos, &D_8009C064->unk34);
    if (obj->unk120 == 0)
    {
        obj->spin.accel.x += getTurn(aim.x, obj->spin.pos.x, 0xA3);
        obj->spin.accel.y += getTurn(aim.y, obj->spin.pos.y, 0xA3);
        obj->spin.accel.x += getTurn(0, obj->spin.pos.x, 0x28);
    }
    else
    {
        obj->spin.accel.x += getTurn(aim.x, obj->spin.pos.x, 0x28);
        obj->spin.accel.y += getTurn(aim.y, obj->spin.pos.y, 0x28);
        obj->spin.accel.x += getTurn(0, obj->spin.pos.x, 0x28);
    }
    if (obj->unk120 != 0)
    {
        obj->armSpins[0].accel.x += getTurn(obj->spin.pos.x + 0xD5555556, obj->armSpins[0].pos.x, 4);
        obj->armSpins[1].accel.x += getTurn(obj->spin.pos.x + 0xAAAAAAAB, obj->armSpins[1].pos.x, 4);
    }
    else
    {
        for (i = 0; i < 2; i++)
        {
            if (((nextRandom() >> 0x10) & 7) == 0)
            {
                swingArm(&obj->armSpins[i]);
            }
        }
    }
    addTurn(&obj->armSpins[0].accel.x, getTurn(obj->spin.pos.x + 0xC0000000, obj->armSpins[0].pos.x, 4));
    addTurn(&obj->armSpins[1].accel.x, getTurn(obj->spin.pos.x + 0xC0000000, obj->armSpins[1].pos.x, 4));
    if (D_800A7C34 == 0)
    {
        obj->armSpins[0].accel.z += 0x26D60;
        obj->armSpins[1].accel.z += 0x205D0;
    }
    else
    {
        obj->armSpins[0].accel.z += 0x4DAC1;
        obj->armSpins[1].accel.z += 0x40BA1;
    }
    updateSpin(&obj->spin, 0x666);
}

u8 D_80121BD0[12] IN_RODATA = { 128, 128, 112, 58, 85, 1, 0, 12, 7, 0, 0, 0 };

u8 D_80121BDC[24] IN_RODATA = { 255, 255, 192, 58, 0,  24, 0, 0, 136, 0, 0, 0,
                                60,  0,   0,   0,  30, 0,  0, 0, 2,   0, 0, 0 };

u8 D_80121BF4[12] IN_RODATA = { 128, 128, 128, 58, 128, 1, 0, 24, 30, 0, 0, 0 };

u8 D_80121C00[20] IN_RODATA = { 88, 88, 40, 36, 68, 0, 0, 0, 0, 2, 0, 0, 150, 0, 0, 0, 1, 0, 0, 0 };

static __inline__ void unlockMothership(S1Mothership *obj)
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

static __inline__ s32 randomShake(void)
{
    return (s32) (nextRandom() >> 0x10) * 0x4BD + 0xFDA12F69;
}

static __inline__ void clearFlag1(void)
{
    Flags7DC0 *p = (Flags7DC0 *) &D_800A7DC0;

    p->unk10 = 0;
    p->bit1 = 0;
}

/* an explosion with smoke and sound */
static __inline__ void explodeAt(S1Mothership *obj, Vec3 *pos)
{
    func_80064F04(obj, (s32) pos, (s32) D_80015A24, 0x34);
    func_80128304(obj, pos);
    func_800733D0(obj, pos, (s32) D_80121BD0);
    playSoundCycleB(pos, 2, 3);
}

void func_8012A3D0(S1Mothership *obj)
{
    Vec3 spot;
    Vec3 spark;
    Vec3 flare;
    s32 i;

    switch (obj->unk348)
    {
    case 0:
        obj->unk348++;
        unlockMothership(obj);
        if (D_8009C054 != NULL)
        {
            D_8009C054->unk20 = 2;
            D_8009C054->unk0 = 0;
        }
        countKill();
        D_8009C048.unk0 += 0xBB8;
        obj->unk34C = 0x3C;
        /* fallthrough */
    case 1:
        if (--obj->unk34C < 0)
        {
            obj->unk34C = 0x5A;
            obj->unk348++;
        }
        break;
    case 2:
        if (((nextRandom() >> 0x10) & 3) == 0)
        {
            func_8007897C(&spot, 0x1800, ((nextRandom() >> 0x10) << 0xF) + 0xC0000000,
                          (nextRandom() >> 0x10) << 0x10);
            spot.x += obj->motion.pos.x;
            spot.y += obj->motion.pos.y;
            spot.z += obj->motion.pos.z;
            explodeAt(obj, &spot);
            obj->spin.accel.x += randomShake();
            obj->spin.accel.y += randomShake();
        }
        if (obj->unk34C == 0x1E)
        {
            setFocus(&obj->motion.pos);
        }
        if (--obj->unk34C < 0)
        {
            obj->unk34C = 0x2D;
            obj->unk348++;
            playSoundB(2, 6);
            func_8005E340(obj, &obj->motion.pos, D_80121BDC);
            func_800733D0(obj, &obj->motion.pos, (s32) D_80121BF4);
            shakePad(0x1E, 0x40);
            for (i = 0; i < 16; i++)
            {
                func_8007897C(&spark, 0x1000, ((nextRandom() >> 0x10) << 0xF) + 0xC0000000,
                              (nextRandom() >> 0x10) << 0x10);
                spark.x += obj->motion.pos.x;
                spark.y += obj->motion.pos.y;
                spark.z += obj->motion.pos.z;
                func_8005C0A4(obj, &spark, D_80121C00);
            }
            clearFlag0();
            clearFlag1();
        }
        break;
    case 3:
        if (--obj->unk34C < 0)
        {
            obj->unk348++;
            setFocus(NULL);
            func_8003B7D8(obj->node);
            obj->unk33C = 0;
            obj->unk34C = 0x2D;
        }
        break;
    case 4:
        if (--obj->unk34C < 0)
        {
            for (i = 0; i < 6; i++)
            {
                func_8007897C(&flare, 0xC00, ((nextRandom() >> 0x10) << 0xF) + 0xC0000000,
                              (nextRandom() >> 0x10) << 0x10);
                flare.x += obj->motion.pos.x;
                flare.y += obj->motion.pos.y;
                flare.z += obj->motion.pos.z;
                func_80126D1C(obj, &flare);
            }
            obj->unk340 = 1;
            TASK(obj)->update = 0;
            return;
        }
        break;
    }
    updateSpin(&obj->spin, 0x333);
}

u8 D_80121C28[12] IN_RODATA = { 85, 0, 0, 0, 0, 255, 128, 82, 0, 0, 0, 0 };

#ifdef NON_MATCHING
/* Equivalent, but not matching: the drag of the movement is scheduled differently */
/* the hatch is open from the fourth frame on */
static __inline__ s32 isHatchOpen(S1Mothership *obj)
{
    return obj->frame >= 4;
}

static __inline__ void setMothershipModel(S1Mothership *obj)
{
    obj->model = D_8012D20C[obj->frame] + (s32) D_8009C03C;
    obj->unk118 = 1;
}

static __inline__ s32 isMothershipNear(S1Mothership *obj, Obj7F4 *player, s32 range)
{
    s32 d;

    d = obj->motion.pos.x - player->unk34;
    if (abs(d) > range)
    {
        return 0;
    }
    d = obj->motion.pos.y - player->unk38;
    if (abs(d) > range)
    {
        return 0;
    }
    d = obj->motion.pos.z - player->unk3C;
    return abs(d) <= range;
}

static __inline__ void hitMothership(S1Mothership *obj)
{
    func_80064F04(obj, &obj->points[2], D_80015A24, 0x34);
    playSoundCycleB(&obj->points[2], 2, 3);
    obj->health -= obj->lock.damage;
    setGauge(obj->health);
}

static __inline__ void moveArm(Motion *arm)
{
    updateSpin(arm, 0x28);
}

static __inline__ void setAngle(Vec3 *angle, Matrix *m)
{
    func_80078014(m, angle);
}

static __inline__ void addLockBonus(Lock *lock)
{
    s32 *score = (s32 *) &D_8009C048;
    s32 hp = lock->unk30;

    score[1] = 1;
    D_8009C048.unk0 += hp * 0x280;
}

static __inline__ void pullToPlayer(S1Mothership *obj, s32 factor)
{
    Vec3 pull;

    pull.x = D_8009C064->unk34 - obj->motion.pos.x;
    pull.y = D_8009C064->unk38 - obj->motion.pos.y;
    pull.z = D_8009C064->unk3C - obj->motion.pos.z;
    pull.x *= factor;
    pull.y *= factor;
    pull.z *= factor;
    obj->motion.accel.x += pull.x;
    obj->motion.accel.y += pull.y;
    obj->motion.accel.z += pull.z;
}

static __inline__ void linkCore(S1Mothership *obj)
{
    Glow *glow = &obj->glows[0];

    obj->glows[0].unk1 = 0;
    if (!(obj->glows[0].unk2 & 2))
    {
        Obj20 *list = &D_800A7EF8;

        obj->glows[0].unkC = list->unkC;
        list->unkC = (s32) glow;
    }
}

static __inline__ void linkHatch(S1Mothership *obj)
{
    Glow *glow = &obj->glows[1];

    obj->glows[1].unk1 = 0;
    if (!(obj->glows[1].unk2 & 2))
    {
        Obj20 *list = &D_800A7EF8;

        obj->glows[1].unkC = list->unkC;
        list->unkC = (s32) glow;
    }
}

static __inline__ void linkMainLock(S1Mothership *obj)
{
    Lock *lock = &obj->lock;

    obj->lock.unk1 = 0;
    if (!(obj->lock.unk2 & 2))
    {
        Obj20 *list = &D_800A7EF8;

        obj->lock.unkC = list->unk1C;
        list->unk1C = (s32) lock;
        if (obj->lock.unk24 > 0 && obj->lock.unk30 <= 0)
        {
            if (--obj->lock.unk28 < 0)
            {
                ((Obj18 *) list->unk4)->unk14 -= obj->lock.unk24;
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

void func_8012AB28(S1Mothership *obj)
{
    s32 i;
    s32 j;
    Glow *glow;

    if (obj->health > 0)
    {
        if (obj->glows[0].unk1 == 2)
        {
            func_800735E0(obj, (void *) obj->glows[0].unk8, D_80121C28);
        }
        glow = &obj->glows[1];
        if (obj->glows[1].unk1 == 2)
        {
            if (isHatchOpen(obj))
            {
                func_800735E0(obj, (void *) obj->glows[1].unk8, D_80017058);
                playGlowHit(glow);
                obj->health -= obj->glows[1].unk6;
                setGauge(obj->health);
                if (obj->health <= 0)
                {
                    Lock *bonus = &obj->lock;

                    if (obj->lock.unk30 > 0)
                    {
                        addLockBonus(bonus);
                    }
                }
            }
            else
            {
                func_80049120(obj, &obj->matrix, obj->glows[1].unk8, 0x1E);
                playSoundAt((void *) glow->unk8, 2, 1);
            }
        }
        switch (obj->lock.unk1)
        {
        case 7:
            if (obj->lock.unk2 & 1)
            {
                func_80049120(obj, &obj->matrix, &obj->points[2], 0x1E);
                playSoundAt(&obj->points[2], 1, 0);
            }
            else
            {
                hitMothership(obj);
            }
            break;
        case 8:
            hitMothership(obj);
            break;
        }
        if (obj->health <= 0)
        {
            obj->unk344 = 1;
            obj->unk348 = 0;
        }
    }
    switch (obj->unk344)
    {
    case 0:
        func_80129C68(obj);
        break;
    case 1:
        func_8012A3D0(obj);
        if (obj->unk340 != 0)
        {
            return;
        }
        break;
    }
    if (!isMothershipNear(obj, D_8009C064, 0x18000))
    {
        pullToPlayer(obj, 1);
    }
    updateMotion(&obj->motion, 0x199);
    obj->recoil.x += pullBack(obj->recoil.z, 0x28);
    obj->recoil.y += obj->recoil.x;
    obj->recoil.y -= scaleFixed(obj->recoil.y, 0x199);
    obj->recoil.z += obj->recoil.y >> 12;
    obj->recoil.x = 0;
    springKeep(obj->recoil, 0x800);
    if (obj->unk120 != 0)
    {
        if (--obj->unk118 < 0)
        {
            if (++obj->frame >= 9)
            {
                obj->frame = 8;
            }
            setMothershipModel(obj);
        }
    }
    else
    {
        if (--obj->unk118 < 0)
        {
            if (--obj->frame < 0)
            {
                obj->frame = 0;
            }
            setMothershipModel(obj);
        }
    }
    if (obj->health > 0)
    {
        if (isHatchOpen(obj))
        {
            obj->glows[1].unk18 = 1;
            obj->glows[1].unk2 &= ~1;
            if (obj->lock.unk2 & 1)
            {
                obj->lock.unk2 &= ~1;
            }
        }
        else
        {
            obj->glows[1].unk18 = 0;
            obj->glows[1].unk2 |= 1;
            if (!(obj->lock.unk2 & 1))
            {
                obj->lock.unk2 |= 1;
            }
        }
    }
    func_80078014(&obj->matrix, &obj->spin.pos);
    placeMothership(obj, obj->motion.pos.x, obj->motion.pos.y, obj->motion.pos.z);
    placeLocks(obj->points, &obj->lock, D_80121B6C, D_80121B84, 3, 1, &obj->matrix);
    for (i = 0; i < 2; i++)
    {
        moveArm(&obj->armSpins[i]);
        setAngle(&obj->armSpins[i].pos, &obj->armMatrices[i]);
        placeAtObj(&obj->armMatrices[i], obj);
        transformPoints(obj->armPoints[i], D_80121A64[i], 16, &obj->armMatrices[i]);
    }
    if (obj->health > 0)
    {
        linkCore(obj);
        linkHatch(obj);
        linkMainLock(obj);
    }
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 16; j++)
        {
            func_80128A68((S1Escort *) obj->pods[j][i]);
        }
    }
}
#else
INCLUDE_ASM("asm/s1/nonmatchings/mothership", func_8012AB28);
#endif

void func_8012B920(S1Obj_8012B920 *arg0)
{
    s32 i;
    s32 j;

    if (arg0->unk33C != 0)
    {
        for (i = 0; i < 2; i++)
        {
            for (j = 0; j < 16; j++)
            {
                func_801293D0(&((S1S1Cell(*)[2])((u8 *) arg0 + 0x354))[j][i]);
            }
        }
        pushTranslateFar((Vec3 *) ((u8 *) arg0 + 0x18));
        if (isOutOfView(0x1400))
        {
            popMatrix();
            return;
        }
        func_80077CE0(D_8009C010, (u8 *) arg0 + 0x48);
        func_800512B4(D_8009C03C + 0x3DF0);
        func_800512B4(arg0->unk11C);
        popMatrix();
        if ((D_800A7E90.unk8 != 0) && (D_800A7D90.unk0 != 0) && (arg0->unkE8 > 0))
        {
            func_80065B0C(arg0->unkD4, (s32) ((u8 *) arg0 + 0xF8));
        }
        if (arg0->unk12C > 0)
        {
            func_8005D88C((u8 *) arg0 + 0x80, 0x3A1080FF, 0x3A000000, arg0->unk12C);
        }
    }
}

s32 func_8012BD5C(void)
{
    return D_8012D234->unk338 > 0;
}
