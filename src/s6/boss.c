#include "common.h"
#include "boss.h"
#include "shell.h"
#include "spread2.h"
#include "helpers.h"
#include "debug.h"
#include "debug_matrix.h"

u8 D_80122174[64] IN_RODATA = {
    49, 4, 51, 255, 90,  3,   0,   0,   214, 251, 52, 255, 81, 3,   0,   0,   0,  0, 21, 4, 173, 3,
    0,  0, 0,  0,   3,   255, 208, 3,   0,   0,   0,  0,   63, 1,   100, 2,   0,  0, 0,  0, 92,  7,
    7,  7, 0,  0,   212, 6,   22,  255, 62,  7,   0,  0,   53, 249, 22,  255, 56, 7, 0,  0,
};

s32 D_801221B4[2] IN_RODATA = { 0x3A80FFFF, 0x00000800 };

s32 D_801221BC[2] IN_RODATA = { 0x3A80FFFF, 0x00002000 };

u8 D_801221C4[48] IN_RODATA = {
    128, 0,  0, 58, 0, 0, 128, 58, 0,  16, 0, 0,  15, 0, 0,  0,  64, 0, 0, 58, 0, 0, 64, 58,
    0,   16, 0, 0,  1, 0, 0,   0,  64, 0,  0, 58, 0,  0, 64, 58, 0,  8, 0, 0,  1, 0, 0,  0,
};

u8 D_801221F4[12] IN_RODATA = { 64, 128, 128, 58, 17, 1, 0, 12, 3, 0, 0, 0 };

u8 D_80122200[12] IN_RODATA = { 255, 128, 128, 58, 0, 3, 0, 12, 3, 0, 0, 0 };

u8 D_8012220C[20] IN_RODATA = { 128, 128, 128, 36, 136, 0, 0, 0, 0, 2, 0, 0, 30, 0, 0, 0, 1, 0, 0, 0 };

u8 D_80122220[20] IN_RODATA = { 48, 48, 96, 34, 136, 0, 0, 0, 0, 4, 0, 0, 60, 0, 0, 0, 32, 2, 0, 225 };

u8 D_80122234[20] IN_RODATA = { 96, 48, 48, 34, 136, 0, 0, 0, 0, 4, 0, 0, 60, 0, 0, 0, 32, 2, 0, 225 };

u8 D_80122248[20] IN_RODATA = { 72, 48, 72, 34, 136, 0, 0, 0, 0, 4, 0, 0, 60, 0, 0, 0, 32, 2, 0, 225 };

u8 D_8012225C[24] IN_RODATA = {
    192, 192, 128, 58, 192, 192, 128, 58, 128, 128, 64, 58, 128, 128, 64, 58, 0, 0, 0, 58, 0, 0, 0, 58,
};

Vec3 D_80122274 IN_RODATA = { 0, 0, 0x0001F400 };

static __inline__ void transformPoints(Vec3 *out, void *in, s32 count, Matrix *m)
{
    gte_SetRotMatrix(m);
    gte_SetTransMatrix(m);
    func_80079BD0(out, in, count);
}

void func_80133FE8(void *arg0)
{
    func_80135A64(arg0);
}

#ifdef NON_MATCHING
/* Equivalent, but not matching: about 88 instructions are in another order or use other registers */
static __inline__ s32 isSegmentNear(S6Segment *obj, Vec3 *b, s32 range)
{
    s32 d;

    d = obj->move.pos.x - b->x;
    if (abs(d) > range)
    {
        return 0;
    }
    d = obj->move.pos.y - b->y;
    if (abs(d) > range)
    {
        return 0;
    }
    d = obj->move.pos.z - b->z;
    return abs(d) <= range;
}

/* turns a part of the way towards the direction of another segment */
static __inline__ void followTurn(S6Segment *obj, S6Segment *other, s32 factor)
{
    Vec3 turn;

    turn.x = other->spin.pos.x - obj->spin.pos.x;
    turn.y = other->spin.pos.y - obj->spin.pos.y;
    turn.z = other->spin.pos.z - obj->spin.pos.z;
    turn.x = scaleFixed(turn.x, factor);
    turn.y = scaleFixed(turn.y, factor);
    turn.z = scaleFixed(turn.z, factor);
    obj->spin.accel.x += turn.x;
    obj->spin.accel.y += turn.y;
    obj->spin.accel.z += turn.z;
}

static __inline__ void chaseTail(S6Segment *obj, Vec3 *target, s32 factor)
{
    Vec3 aim;
    Vec3 v;

    func_80078A9C(&aim, &obj->move.pos, target);
    v.x = aim.x - obj->spin.pos.x;
    v.y = aim.y - obj->spin.pos.y;
    v.z = aim.z - obj->spin.pos.z;
    v.x = scaleFixed(v.x, factor);
    v.y = scaleFixed(v.y, factor);
    v.z = scaleFixed(v.z, factor);
    obj->spin.accel.x += v.x;
    obj->spin.accel.y += v.y;
    obj->spin.accel.z += v.z;
    v.x = target->x - obj->move.pos.x;
    v.y = target->y - obj->move.pos.y;
    v.z = target->z - obj->move.pos.z;
    v.x *= factor;
    v.y *= factor;
    v.z *= factor;
    obj->move.accel.x += v.x;
    obj->move.accel.y += v.y;
    obj->move.accel.z += v.z;
}

static __inline__ void moveLoose(S6Segment *obj, Vec3 *spot)
{
    Vec3 aim;
    Vec3 v;

    switch (obj->step)
    {
    case 0:
        obj->swayY = 0;
        obj->swayX = 7;
        obj->timer = ((s32) ((nextRandom() >> 0x10) * 15) >> 0xF) + 30;
        obj->step++;
    case 1:
        if (obj->swayY > 0)
        {
            obj->spin.accel.y += 0x1948B0F;
            if (--obj->swayY <= 0)
            {
                obj->swayY = -0xF;
            }
        }
        else
        {
            obj->spin.accel.y -= 0x1948B0F;
            if (++obj->swayY > 0)
            {
                obj->swayY = 0xF;
            }
        }
        if (obj->swayX > 0)
        {
            obj->spin.accel.x += 0x1948B0F;
            if (--obj->swayX <= 0)
            {
                obj->swayX = -0xF;
            }
        }
        else
        {
            obj->spin.accel.x -= 0x1948B0F;
            if (++obj->swayX > 0)
            {
                obj->swayX = 0xF;
            }
        }
        if (--obj->timer < 0)
        {
            obj->step++;
        }
        break;
    case 2:
        func_80078A9C(&aim, &obj->move.pos, spot);
        v.x = aim.x - obj->spin.pos.x;
        v.y = aim.y - obj->spin.pos.y;
        v.z = aim.z - obj->spin.pos.z;
        v.x = scaleFixed(v.x, 0x199);
        v.y = scaleFixed(v.y, 0x199);
        v.z = scaleFixed(v.z, 0x199);
        obj->spin.accel.x += v.x;
        obj->spin.accel.y += v.y;
        obj->spin.accel.z += v.z;
        func_8007897C(&v, 0x238E3, obj->spin.pos.x, obj->spin.pos.y);
        obj->move.accel.x += v.x;
        obj->move.accel.y += v.y;
        obj->move.accel.z += v.z;
        if (isSegmentNear(obj, spot, 0x1000))
        {
            obj->step++;
        }
        updateMotion(&obj->move, 0xCC);
        break;
    case 3:
        chaseTail(obj, spot, 0x147);
        if (isSegmentNear(obj, spot, 0x400))
        {
            func_800733D0(D_8009C064, &obj->move.pos, D_801221F4);
            obj->isLoose = 0;
        }
        updateMotion(&obj->move, 0x333);
        break;
    }
}

void func_80134008(S6Segment *obj)
{
    if (obj->isVisible == 0)
    {
        return;
    }
    if (obj->prev != NULL)
    {
        Vec3 spot;

        func_8007897C(&spot, -0x900, obj->prev->spin.pos.x, obj->prev->spin.pos.y);
        spot.x += obj->prev->move.pos.x;
        spot.y += obj->prev->move.pos.y;
        spot.z += obj->prev->move.pos.z;
        if (obj->isLoose == 0)
        {
            obj->move.accel.x = 0;
            obj->move.accel.y = 0;
            obj->move.accel.z = 0;
            obj->move.speed.x = 0;
            obj->move.speed.y = 0;
            obj->move.speed.z = 0;
            obj->move.pos.x = spot.x;
            obj->move.pos.y = spot.y;
            obj->move.pos.z = spot.z;
            followTurn(obj, obj->prev, 0xCC);
        }
        else
        {
            moveLoose(obj, &spot);
        }
        if (obj->prev->isVisible == 0)
        {
            obj->prev = obj->prev->prev;
            if (obj->isLoose == 0)
            {
                obj->isLoose = 1;
                obj->step = 0;
            }
        }
    }
    if (obj->next != NULL)
    {
        if (obj->next->isLoose == 0)
        {
            followTurn(obj, obj->next, 0xCC);
        }
        if (obj->next->isVisible == 0)
        {
            obj->next = obj->next->next;
        }
    }
    updateSpin(&obj->spin, 0x199);
}
#else
INCLUDE_ASM("asm/s6/nonmatchings/boss", func_80134008);
#endif

void func_80134C4C(S6Obj_80134C4C *arg0, s32 arg1, s32 arg2, s32 arg3)
{
    u32 temp_a1;

    temp_a1 = (u32) &arg0->unk18;
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
    arg0->unkC = 0;
    arg0->unk10 = 0;
    arg0->unk14 = 0;
    arg0->unk18 = 0;
    arg0->unk1C = 0;
    arg0->unk20 = 0;
    arg0->unk24 = 0;
    arg0->unk28 = 0;
    arg0->unk2C = 0;
    arg0->unk30 = 0;
    arg0->unk34 = 0;
    arg0->unk38 = 0;
    arg0->unk3C = 0;
    arg0->unk40 = 0;
    arg0->unk44 = 0;
    arg0->unk4C = 1;
    arg0->unk48 = 0;
    arg0->unk50 = 0;
    arg0->unk54 = 0;
    arg0->unk58 = 0;
    arg0->unk5C = 0;
    arg0->unk60 = arg2;
    arg0->unk6C = (s32) (D_8009C03C + 0xFE8C);
    arg0->unk64 = arg3;
    arg0->unk68 = arg1;
    arg0->unk70 = 1;
    arg0->unk71 = 0;
    arg0->unk72 = 0;
    arg0->unk73 = 0;
    arg0->unk74 = 0;
    arg0->unk76 = 0;
    arg0->unk78 = 0;
    arg0->unk7C = 0;
    arg0->unk80 = temp_a1;
    arg0->unk84 = 0x800;
    arg0->unk88 = 1;
    arg0->unk8C = 4;
    arg0->unk8D = 0;
    arg0->unk8E = 0;
    arg0->unk8F = 0;
    arg0->unk98 = 0;
    arg0->unk9C = temp_a1;
    arg0->unkA0 = 0x8000;
    arg0->unkA4 = -0x424;
    arg0->unkA8 = 1;
    arg0->unkAC = arg1;
    arg0->unkB4 = 0;
    arg0->unkB0 = 0;
    arg0->unkB8 = 0;
    arg0->unkBC = 0;
    arg0->unkC4 = 1;
    arg0->unkC8 = 1;
    func_8003B7A8((u8 *) arg0 + 0xCC, (Vec3 *) temp_a1, 0x1000);
    arg0->unkD4 = 0;
    arg0->unkDC = 0x12C;
}

#ifdef NON_MATCHING
/* Equivalent, but not matching: about 58 instructions are in another order or use other registers */
static __inline__ void hitGauge2(s32 damage)
{
    if (D_8009C054 != NULL)
    {
        Obj24_2 *gauge = D_8009C054;

        if (gauge->unk8 == 1)
        {
            gauge->unkC = 0;
            gauge->unk10 = 0;
            gauge->unk8 = 0;
            gauge->unk14 = gauge->unk0 << 12;
        }
        gauge->unk0 -= damage;
        if (gauge->unk18 <= 0)
        {
            gauge->unk18 = 7;
        }
    }
}

static __inline__ s32 getSmallTurn(void)
{
    return (nextRandom() >> 0x10) * 0xCA5 - 0x6522C3F;
}

static __inline__ s32 getLargeTurn(void)
{
    return (nextRandom() >> 0x10) * 0x1949 - 0xCA4587E;
}

static __inline__ void turnSlightly(S6Segment *obj)
{
    obj->spin.accel.x += getSmallTurn();
    obj->spin.accel.y += getSmallTurn();
    obj->spin.accel.z += getSmallTurn();
}

static __inline__ void turnWidely(S6Segment *obj)
{
    obj->spin.accel.x += getLargeTurn();
    obj->spin.accel.y += getLargeTurn();
    obj->spin.accel.z += getLargeTurn();
}

static __inline__ void unlockSegment(S6Segment *obj)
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

static __inline__ void linkSegmentGlow(S6Segment *obj)
{
    Glow *glow = &obj->glow;

    obj->glow.unk1 = 0;
    if (!(obj->glow.unk2 & 2))
    {
        Obj20 *list = &D_800A7EF8;

        obj->glow.unkC = list->unkC;
        list->unkC = (s32) glow;
    }
}

static __inline__ void linkSegmentLock(S6Segment *obj)
{
    Lock *lock = &obj->lock;
    s32 time;

    obj->lock.unk1 = 0;
    if (!(obj->lock.unk2 & 2))
    {
        Obj20 *list = &D_800A7EF8;

        obj->lock.unkC = list->unk1C;
        list->unk1C = (s32) lock;
        if (obj->lock.unk24 > 0 && obj->lock.unk30 <= 0 && --obj->lock.unk28 < 0)
        {
            ((Obj18 *) list->unk4)->unk14 -= obj->lock.unk24;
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

static __inline__ s32 loseHealth(S6Segment *obj, s16 damage)
{
    obj->health -= damage;
    return obj->health;
}

static __inline__ void hurtSlightly(S6Segment *obj, s32 damage)
{
    s32 left = loseHealth(obj, damage);

    turnSlightly(obj);
    if (left < 0)
    {
        damage += left;
    }
    hitGauge2(damage);
}

static __inline__ void hurtWidely(S6Segment *obj, s32 damage)
{
    s32 left = loseHealth(obj, damage);

    turnWidely(obj);
    if (left < 0)
    {
        damage += left;
    }
    hitGauge2(damage);
}

void func_80134D8C(S6Segment *obj)
{
    Glow *glow;
    s32 damage;
    s32 health;

    if (obj->isVisible != 0)
    {
        Vec3 *pos;

        glow = &obj->glow;
        if ((u8) obj->glow.unk1 == 2)
        {
            func_800735E0(obj->owner, (Vec3 *) obj->glow.unk8, D_80017058);
            playSoundCycleB((void *) glow->unk8, 1, 4);
            hurtSlightly(obj, obj->glow.unk6);
        }
        switch (obj->lock.unk1)
        {
        case 7:
        case 8:
            playSoundCycleB(&obj->move.pos, 2, 3);
            pos = &obj->move.pos;
            func_8005E150(obj->owner, pos, D_801221B4, 6);
            func_8005C0A4(obj->owner, pos, D_8012220C);
            hurtWidely(obj, obj->lock.damage);
            break;
        }
        if (obj->health <= 0)
        {
            Vec3 *pos = &obj->move.pos;

            func_8005C0A4(obj->owner, pos, D_8012220C);
            func_8005E150(obj->owner, pos, D_801221B4, 0xC);
            func_8005E150(obj->owner, pos, D_801221B4, 0xF);
            unlockSegment(obj);
            obj->isVisible = 0;
        }
        func_80134008(obj);
        if (obj->isVisible != 0)
        {
            linkSegmentGlow(obj);
            linkSegmentLock(obj);
        }
    }
}
#else
INCLUDE_ASM("asm/s6/nonmatchings/boss", func_80134D8C);
#endif

void func_801353B8(S6Obj_801353B8 *arg0)
{
    if (arg0->unk4C != 0)
    {
        pushTranslateFar((Vec3 *) ((u8 *) arg0 + 0x18));
        if (!isOutOfView(0x1000))
        {
            rotateMatrix((u8 *) arg0 + 0x3C);
            func_80068FEC(arg0->unk6C);
        }
        popMatrix();
        if ((D_800A7E90.unk8 != 0) && (D_800A7D90.unk0 != 0) && (arg0->unkB0 > 0))
        {
            func_80065B0C(arg0->unk9C, (s32) ((u8 *) arg0 + 0xC0));
        }
    }
}

void func_80135734(S6Obj_80135734 *arg0)
{
    pushTranslateFar((Vec3 *) ((u8 *) arg0 + 0x18));
    if (!isOutOfView(0x1000))
    {
        rotateMatrix((u8 *) arg0 + 0x3C);
        func_80068FEC(arg0->unk68);
    }
    popMatrix();
}

#ifdef NON_MATCHING
/* Equivalent, but not matching: about 2 instructions are in another order or use other registers */
static __inline__ void addFlag2(s32 flag)
{
    Obj14 *stage = &D_800A7DC0;

    stage->flags |= flag;
    stage->target = 0;
}

static __inline__ void initHead(S6Snake *obj, void *next)
{
    obj->joint.move.accel.x = 0;
    obj->joint.move.accel.y = 0;
    obj->joint.move.accel.z = 0;
    obj->joint.move.speed.x = 0;
    obj->joint.move.speed.y = 0;
    obj->joint.move.speed.z = 0;
    obj->joint.move.pos.x = 0;
    obj->joint.move.pos.y = 0;
    obj->joint.move.pos.z = 0;
    obj->joint.spin.accel.x = 0;
    obj->joint.spin.accel.y = 0;
    obj->joint.spin.accel.z = 0;
    obj->joint.spin.speed.x = 0;
    obj->joint.spin.speed.y = 0;
    obj->joint.spin.speed.z = 0;
    obj->joint.spin.pos.x = 0;
    obj->joint.spin.pos.y = 0;
    obj->joint.spin.pos.z = 0;
    obj->joint.visible = 1;
    obj->joint.unk48 = 0;
    obj->joint.unk50 = 0;
    obj->joint.unk54 = 0;
    obj->joint.unk58 = 0;
    obj->joint.unk5C = 0;
    obj->joint.prev = NULL;
    obj->joint.next = next;
}

static __inline__ void stopHead(S6Snake *obj)
{
    obj->joint.spin.accel.x = 0;
    obj->joint.spin.accel.y = 0;
    obj->joint.spin.accel.z = 0;
    obj->joint.spin.speed.x = 0;
    obj->joint.spin.speed.y = 0;
    obj->joint.spin.speed.z = 0;
    obj->joint.spin.pos.x = 0;
    obj->joint.spin.pos.y = 0;
    obj->joint.spin.pos.z = 0;
    obj->joint.move.accel.x = 0;
    obj->joint.move.accel.y = 0;
    obj->joint.move.accel.z = 0;
    obj->joint.move.speed.x = 0;
    obj->joint.move.speed.y = 0;
    obj->joint.move.speed.z = 0;
}

static __inline__ void placeJoint(S6Snake *obj, s32 x, s32 y, s32 z)
{
    obj->matrix.t[0] = x;
    obj->matrix.t[1] = y;
    obj->matrix.t[2] = z;
}

static __inline__ void initTrail(S6Snake *obj, Vec3 *pos)
{
    obj->trail.unk18 = 0;
    obj->trail.unk1C = 0;
    obj->trail.unk20 = 0;
    obj->trail.unk24 = 0x78;
    obj->trail.unk28 = 0;
    obj->trail.unk2C = 0x3E8;
    obj->trail.unk30 = 1;
    obj->trail.unk14 = 0;
    obj->trail.unk10 = 1;
    func_8003B7A8(&obj->trail, pos, 0x1800);
}

static __inline__ void initSnakeGlow(S6Snake *obj, Vec3 *pos)
{
    obj->glow.type = 1;
    obj->glow.unk1 = 0;
    obj->glow.unk2 = 0;
    obj->glow.unk3 = 0;
    obj->glow.strength = 0xA;
    obj->glow.unk6 = 0;
    obj->glow.unk8 = 0;
    obj->glow.unkC = 0;
    obj->glow.pos = pos;
    obj->glow.size = 0xC00;
    obj->glow.unk18 = 1;
}

static __inline__ void initSnakeLock(S6Snake *obj, Vec3 *pos)
{
    obj->lock.type = 4;
    obj->lock.unk1 = 0;
    obj->lock.unk2 = 0;
    obj->lock.unk3 = 0;
    obj->lock.unkC = 0;
    obj->lock.pos = pos;
    obj->lock.size = 0x8000;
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

static __inline__ void initTail(S6Snake *obj, void *prev)
{
    obj->tail.move.accel.x = 0;
    obj->tail.move.accel.y = 0;
    obj->tail.move.accel.z = 0;
    obj->tail.move.speed.x = 0;
    obj->tail.move.speed.y = 0;
    obj->tail.move.speed.z = 0;
    obj->tail.move.pos.x = 0;
    obj->tail.move.pos.y = 0;
    obj->tail.move.pos.z = 0;
    obj->tail.spin.accel.x = 0;
    obj->tail.spin.accel.y = 0;
    obj->tail.spin.accel.z = 0;
    obj->tail.spin.speed.x = 0;
    obj->tail.spin.speed.y = 0;
    obj->tail.spin.speed.z = 0;
    obj->tail.spin.pos.x = 0;
    obj->tail.spin.pos.y = 0;
    obj->tail.spin.pos.z = 0;
    obj->tail.visible = 1;
    obj->tail.unk48 = 0;
    obj->tail.unk50 = 0;
    obj->tail.unk54 = 0;
    obj->tail.unk58 = 0;
    obj->tail.unk5C = 0;
    obj->tail.prev = prev;
    obj->tail.next = NULL;
    obj->tailModel = (void *) (D_8009C03C + 0x10378);
}

s32 func_80135A64(void *arg0)
{
    S6Snake *obj = func_8007A198(arg0, sizeof(S6Snake), func_80135E6C, func_8013A54C, func_8013A8DC);
    Matrix *matrix;
    Obj7F4 *target;
    Obj14 *stage;
    MainTask *task;
    s32 i;

    func_8006730C(obj->model, D_8009C03C + 0x5C90);
    initSnakeGlow(obj, &obj->joint.move.pos);
    initSnakeLock(obj, &obj->joint.move.pos);
    matrix = &obj->matrix;
    obj->glow.unk2 |= 1;
    obj->lock.unk2 |= 1;
    initHead(obj, obj->parts);
    target = D_8009C064;
    stopHead(obj);
    obj->joint.move.pos.x = D_80122274.x + target->pos.x;
    obj->joint.move.pos.y = D_80122274.y + target->pos.y;
    obj->joint.move.pos.z = D_80122274.z + target->pos.z;
    func_80078014(matrix, &obj->joint.spin.pos);
    placeJoint(obj, obj->joint.move.pos.x, obj->joint.move.pos.y, obj->joint.move.pos.z);
    transformPoints(obj->points, D_80122174, 8, matrix);
    initTrail(obj, &obj->joint.move.pos);
    func_80134C4C((void *) &obj->parts[0], (s32) obj, (s32) obj, (s32) &obj->parts[1]);
    for (i = 1; i < 19; i++)
    {
        func_80134C4C((void *) &obj->parts[i], (s32) obj, (s32) &obj->parts[i - 1], (s32) &obj->parts[i + 1]);
    }
    func_80134C4C((void *) &obj->parts[i], (s32) obj, (s32) &obj->parts[i - 1], (s32) &obj->tail);
    initTail(obj, &obj->parts[i]);
    countSpawn();
    addFlag2(1);
    addFlag2(2);
    func_80049080((s32) obj, 0x1B58, 0);
}
#else
INCLUDE_ASM("asm/s6/nonmatchings/boss", func_80135A64);
#endif

static __inline__ s32 isCarrierNear(S6Carrier *obj, Obj7F4 *player, s32 range)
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

static __inline__ s32 hasParts(S6Carrier *obj)
{
    s32 i;

    for (i = 0; i < 20; i++)
    {
        if (obj->parts[i].isVisible != 0 && obj->parts[i].unk48 != 0)
        {
            return 1;
        }
    }
    if (obj->core.isVisible != 0 && obj->core.unk48 != 0)
    {
        return 1;
    }
    return 0;
}

static __inline__ s16 playMonoB(s32 kind, s16 id)
{
    SoundState *snd = &D_800A7C20;

    if (snd->disabled != 0)
    {
        return -1;
    }
    return func_8008B910(snd->banks[0], kind, id);
}

static __inline__ void hitGauge(s32 damage)
{
    Obj24_2 *g = D_8009C054;

    if (g != NULL)
    {
        if (g->unk8 == 1)
        {
            g->unkC = 0;
            g->unk10 = 0;
            g->unk8 = 0;
            g->unk14 = (s32) (g->unk0 << 0xC);
        }
        g->unk0 -= damage;
        if (g->unk18 <= 0)
        {
            g->unk18 = 7;
        }
    }
}

static __inline__ s32 randomJolt(void)
{
    return (nextRandom() >> 0x10) * 0x195 - 0xCA4587;
}

static __inline__ void moveCarrierModel(S6Carrier *obj, s32 x, s32 y, s32 z)
{
    obj->matrix.t[0] = x;
    obj->matrix.t[1] = y;
    obj->matrix.t[2] = z;
}

static __inline__ void pullCarrier(S6Carrier *obj, Obj7F4 *player, s32 factor)
{
    Vec3 pull;

    pull.x = player->pos.x - obj->motion.pos.x;
    pull.y = player->pos.y - obj->motion.pos.y;
    pull.z = player->pos.z - obj->motion.pos.z;
    pull.x *= factor;
    pull.y *= factor;
    pull.z *= factor;
    obj->motion.accel.x += pull.x;
    obj->motion.accel.y += pull.y;
    obj->motion.accel.z += pull.z;
}

static __inline__ void unlockCarrier(S6Carrier *obj)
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

static __inline__ void linkCarrierGlow(S6Carrier *obj)
{
    Glow *glow = &obj->glow;

    obj->glow.unk1 = 0;
    if (!(obj->glow.unk2 & 2))
    {
        Obj20 *list = &D_800A7EF8;

        obj->glow.unkC = list->unkC;
        list->unkC = (s32) glow;
    }
}

static __inline__ void linkCarrierLock(S6Carrier *obj)
{
    Lock *lock = &obj->lock;
    s32 time;

    obj->lock.unk1 = 0;
    if (!(obj->lock.unk2 & 2))
    {
        Obj20 *list = &D_800A7EF8;

        obj->lock.unkC = list->unk1C;
        list->unk1C = (s32) lock;
        if (obj->lock.unk24 > 0 && obj->lock.unk30 <= 0 && --obj->lock.unk28 < 0)
        {
            ((Obj18 *) list->unk4)->unk14 -= obj->lock.unk24;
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

static __inline__ void hurtPlayer(s32 time)
{
    Obj7F4 *player = D_8009C064;

    if (player->unk18C <= 0)
    {
        playMonoB(4, 0xC);
        player->unk18C = 0x1E;
    }
    player->unk13C = time;
}

void func_80135E6C(S6Carrier *obj)
{
    s32 i;
    Glow *glow;

    if (obj->health > 0)
    {
        glow = &obj->glow;
        switch (obj->glow.unk1)
        {
        case 2:
            if (obj->unk164 != 0)
            {
                func_80049120(obj, &obj->matrix, obj->glow.unk8, 0x1E);
                playSoundAt((void *) glow->unk8, 3, 1);
            }
            else
            {
                obj->spin.accel.x += randomJolt();
                obj->spin.accel.y += randomJolt();
                obj->spin.accel.z += randomJolt();
                func_800735E0(obj, (Vec3 *) obj->glow.unk8, D_80017058);
                playSoundCycleB((void *) glow->unk8, 1, 4);
                obj->health -= obj->glow.unk6;
                hitGauge(obj->glow.unk6);
                if (obj->health <= 0)
                {
                    Lock *bonus = &obj->lock;

                    if (obj->lock.unk30 > 0)
                    {
                        addLockBonus(bonus);
                    }
                }
            }
            break;
        case 1:
            if (obj->mode == 0)
            {
                Vec3 angle;
                Vec3 push;

                hurtPlayer(0x3C);
                playSoundAt(&D_8009C064->pos, 2, 1);
                func_800735E0(obj, &D_8009C064->pos, D_80017058);
                func_80078A9C(&angle, &obj->motion.pos, &D_8009C064->pos);
                func_8007897C(&push, 0xE38E, angle.x, angle.y);
                D_8009C064->accel.x += push.x;
                D_8009C064->accel.y += push.y;
                D_8009C064->accel.z += push.z;
            }
            break;
        }
        switch ((u8) obj->lock.unk1)
        {
        case 7:
        case 8:
            if (obj->unk164 == 0)
            {
                playSoundCycleB(&obj->motion.pos, 2, 3);
                func_8005E150(obj, &obj->motion.pos, D_801221B4, 6);
                func_8005C0A4(obj, &obj->motion.pos, D_8012220C);
                obj->spin.accel.x += randomJolt();
                obj->spin.accel.y += randomJolt();
                obj->spin.accel.z += randomJolt();
                obj->health -= obj->lock.damage;
                hitGauge(obj->lock.damage);
            }
            else
            {
                func_8005E2D8(obj, &obj->motion.pos, D_801221C4, 3);
                playSoundAt(&obj->motion.pos, 3, 2);
            }
            break;
        }
        if (obj->health <= 0)
        {
            unlockCarrier(obj);
            obj->mode = 4;
            obj->step = 0;
            D_8009C064->unk1A0 = 1;
            countKill();
            D_8009C048.unk0 += 0xEA60;
            if (D_8009C054 != NULL)
            {
                D_8009C054->unk20 = 2;
                D_8009C054->unk0 = 0;
            }
        }
    }
    if (hasParts(obj) && obj->mode != 2 && obj->mode != 4)
    {
        playSound(2, 4);
        obj->mode = 2;
        obj->step = 0;
    }
    switch (obj->mode)
    {
    case 0:
        func_80136A74(obj);
        break;
    case 1:
        func_80137424(obj);
        break;
    case 2:
        func_80138520(obj);
        break;
    case 3:
        func_80139054(obj);
        break;
    case 4:
        func_80139D74(obj);
        if (TASK(obj)->update == 0)
        {
            return;
        }
        break;
    }
    if (!isCarrierNear(obj, D_8009C064, 0x20000))
    {
        pullCarrier(obj, D_8009C064, 0x14);
    }
    if (obj->isActive)
    {
        s32 size = obj->unkE8->count * 0xC;

        if (obj->unkF0 < obj->unkF4 - size)
        {
            obj->unkF0 += size;
        }
    }
    else
    {
        if (obj->unkF0 > obj->unkEC)
        {
            obj->unkF0 -= obj->unkE8->count * 0xC;
        }
    }
    func_80078014(&obj->matrix, &obj->spin.pos);
    moveCarrierModel(obj, obj->motion.pos.x, obj->motion.pos.y, obj->motion.pos.z);
    transformPoints(obj->points, D_80122174, 8, &obj->matrix);
    if (obj->health > 0)
    {
        linkCarrierGlow(obj);
        linkCarrierLock(obj);
    }
    if (obj->alarm > 0)
    {
        obj->alarm--;
    }
    for (i = 0; i < 20; i++)
    {
        func_80134D8C((S6Segment *) &obj->parts[i]);
    }
    func_80134008((S6Segment *) &obj->core);
}

s32 D_80122294 IN_RODATA = 0;

void func_80136A74(S6Carrier *obj)
{
    switch (obj->step)
    {
    case 0:
        obj->timer = ((s32) ((nextRandom() >> 0x10) * 60) >> 0xF) + 120;
        obj->step++;
    case 1:
    {
        Vec3 aim;
        Vec3 push;

        func_80078A9C(&aim, &obj->motion.pos, &D_8009C064->pos);
        obj->spin.accel.x += getTurn(aim.x, obj->spin.pos.x, 0x28);
        obj->spin.accel.y += getTurn(aim.y, obj->spin.pos.y, 0x28);
        func_8007897C(&push, 0x1C71C, obj->spin.pos.x, obj->spin.pos.y);
        obj->motion.accel.x += push.x;
        obj->motion.accel.y += push.y;
        obj->motion.accel.z += push.z;
        updateMotion(&obj->motion, 0xCC);
        updateSpin(&obj->spin, 0x199);
    }
        if (--obj->timer < 0)
        {
            obj->step++;
            obj->timer = ((s32) ((nextRandom() >> 0x10) * 15) >> 0xF) + 30;
        }
        break;
    case 2:
    {
        Vec3 push;

        func_8007897C(&push, 0x38E38, obj->spin.pos.x, obj->spin.pos.y);
        obj->motion.accel.x += push.x;
        obj->motion.accel.y += push.y;
        obj->motion.accel.z += push.z;
        updateMotion(&obj->motion, 0xCC);
        updateSpin(&obj->spin, 0x199);
    }
        if (--obj->timer < 0)
        {
            obj->step--;
            obj->timer = ((s32) ((nextRandom() >> 0x10) * 60) >> 0xF) + 120;
        }
        break;
    }
    if (obj->alarm <= 0)
    {
        if (isCarrierNear(obj, D_8009C064, 0x2000))
        {
            playSound(2, 7);
            obj->alarm = 0x3C;
        }
    }
    if (--obj->delay < 0)
    {
        if (isCarrierNear(obj, D_8009C064, 0x4000))
        {
            obj->mode = 1;
            obj->step = 0;
        }
    }
}

static __inline__ void addTurnX(Vec3 *turn, s32 v)
{
    turn->x += v;
}

static __inline__ void addTurnY(Vec3 *turn, s32 v)
{
    turn->y += v;
}

static __inline__ void spinParts(S6Carrier *obj)
{
    s32 i;

    for (i = 0; i < 20; i++)
    {
        addTurnX(&obj->parts[i].spin.accel, -0x205D0);
        addTurnY(&obj->parts[i].spin.accel, 0x3CAE75);
    }
}

static __inline__ void fireBeam(S6Carrier *obj, Vec3 *pos, Vec3 *angle, Vec3 *aim)
{
    if (obj->delay <= 0)
    {
        if (((nextRandom() >> 0x10) & 7) == 0)
        {
            func_800539C8(obj, pos, D_80122200, angle);
            func_8013A938(obj, pos, (S6Obj_8013A938 *) aim);
            playSoundAt(pos, 2, 0);
            obj->delay = 4;
        }
    }
    else
    {
        obj->delay--;
    }
}

void func_80137424(S6Carrier *obj)
{
    switch (obj->step)
    {
    case 0:
        obj->step++;
    case 1:
    {
        Vec3 aim;
        Vec3 push;

        func_80078A9C(&aim, &D_8009C064->pos, &obj->motion.pos);
        obj->spin.accel.x += getTurn(aim.x, obj->spin.pos.x, 0x28);
        obj->spin.accel.y += getTurn(aim.y, obj->spin.pos.y, 0x28);
        func_8007897C(&push, 0x238E3, obj->spin.pos.x, obj->spin.pos.y);
        obj->motion.accel.x += push.x;
        obj->motion.accel.y += push.y;
        obj->motion.accel.z += push.z;
        updateMotion(&obj->motion, 0xCC);
        updateSpin(&obj->spin, 0x199);
    }
        if (!isCarrierNear(obj, D_8009C064, 0x6000))
        {
            obj->isActive = 1;
            obj->step++;
            obj->timer = ((s32) ((nextRandom() >> 0x10) * 15) >> 0xF) + 30;
        }
        break;
    case 2:
    {
        Vec3 aim;

        func_80078A9C(&aim, &obj->motion.pos, &D_8009C064->pos);
        obj->spin.accel.x += getTurn(aim.x, obj->spin.pos.x, 0x51);
        obj->spin.accel.y += getTurn(aim.y, obj->spin.pos.y, 0x51);
        updateMotion(&obj->motion, 0xCC);
        updateSpin(&obj->spin, 0x199);
    }
        spinParts(obj);
        if (--obj->timer < 0)
        {
            obj->timer = 0x78;
            obj->delay = 0;
            obj->step++;
        }
        break;
    case 3:
    {
        Vec3 aim;

        func_80078A9C(&aim, &obj->motion.pos, &D_8009C064->pos);
        obj->spin.accel.x += getTurn(aim.x, obj->spin.pos.x, 0x51);
        obj->spin.accel.y += getTurn(aim.y, obj->spin.pos.y, 0x51);
        fireBeam(obj, &obj->motion.pos, &obj->spin.pos, &aim);
        updateMotion(&obj->motion, 0xCC);
        updateSpin(&obj->spin, 0x199);
    }
        spinParts(obj);
        if (--obj->timer < 0)
        {
            obj->timer = 0x3C;
            obj->isActive = 0;
            obj->step++;
        }
        break;
    case 4:
    {
        Vec3 aim;

        func_80078A9C(&aim, &obj->motion.pos, &D_8009C064->pos);
        obj->spin.accel.x += getTurn(aim.x, obj->spin.pos.x, 0x51);
        obj->spin.accel.y += getTurn(aim.y, obj->spin.pos.y, 0x51);
        updateMotion(&obj->motion, 0xCC);
        updateSpin(&obj->spin, 0x199);
    }
        if (--obj->timer < 0)
        {
            obj->mode = 0;
            obj->step = 0;
            obj->delay = 0x78;
        }
        break;
    }
}

s32 D_801222AC IN_RODATA = 0;

/* some of the parts were not destroyed */
static __inline__ s32 hasHealthyPart(S6Carrier *obj)
{
    s32 i;

    for (i = 0; i < 20; i++)
    {
        if (obj->parts[i].health > 0)
        {
            return 1;
        }
    }
    return 0;
}

static __inline__ s32 canShoot(S6Carrier *obj)
{
    return obj->unkF0 >= obj->unkEC + 0x6C0;
}

void func_80138520(S6Carrier *obj)
{
    switch (obj->step)
    {
    case 0:
        obj->timer = ((s32) ((nextRandom() >> 0x10) * 15) >> 0xF) + 30;
        obj->step++;
    case 1:
        obj->isActive = 0;
        if (--obj->timer < 0)
        {
            obj->step++;
            obj->timer = ((s32) ((nextRandom() >> 0x10) * 45) >> 0xF) + 60;
        }
        break;
    case 2:
        obj->isActive = 1;
        if (canShoot(obj) && D_800A7C34 != 0 && ((nextRandom() >> 0x10) & 3) == 0)
        {
            s32 i = nextRandom() >> 0x1D;

            func_80129ACC(obj, &obj->points[i], (S6Obj_80129ACC *) &obj->spin.pos);
            playSoundAtB(&obj->points[i], 2, 0);
        }
        {
            Vec3 aim;
            Vec3 push;

            func_80078A9C(&aim, &obj->motion.pos, &D_8009C064->pos);
            obj->spin.accel.x += getTurn(aim.x, obj->spin.pos.x, 0x28);
            obj->spin.accel.y += getTurn(aim.y, obj->spin.pos.y, 0x28);
            func_8007897C(&push, 0x71C7, obj->spin.pos.x, obj->spin.pos.y);
            obj->motion.accel.x += push.x;
            obj->motion.accel.y += push.y;
            obj->motion.accel.z += push.z;
            updateMotion(&obj->motion, 0xCC);
            updateSpin(&obj->spin, 0x199);
        }
        if (--obj->timer < 0)
        {
            obj->step++;
            obj->timer = ((s32) ((nextRandom() >> 0x10) * 45) >> 0xF) + 60;
        }
        break;
    case 3:
        obj->isActive = 0;
        {
            Vec3 push;

            func_8007897C(&push, 0x71C7, obj->spin.pos.x, obj->spin.pos.y);
            obj->motion.accel.x += push.x;
            obj->motion.accel.y += push.y;
            obj->motion.accel.z += push.z;
            updateMotion(&obj->motion, 0xCC);
            updateSpin(&obj->spin, 0x199);
        }
        if (--obj->timer < 0)
        {
            obj->step--;
            obj->timer = ((s32) ((nextRandom() >> 0x10) * 60) >> 0xF) + 120;
        }
        break;
    }
    if (!hasParts(obj))
    {
        if (!hasHealthyPart(obj))
        {
            func_8005C0A4(obj, &obj->motion.pos, D_80122220);
            func_8005C0A4(obj, &obj->motion.pos, D_80122234);
            func_8005C0A4(obj, &obj->motion.pos, D_80122248);
            obj->glow.unk2 &= ~1;
            obj->lock.unk2 &= ~1;
            obj->unk164 = 0;
            playSound(3, 3);
            obj->mode = 3;
        }
        else
        {
            playSound(2, 5);
            obj->mode = 1;
        }
        obj->step = 0;
    }
}

void func_80139054(S6Carrier *obj)
{
    switch (obj->step)
    {
    case 0:
        obj->step = 1;
    case 1:
    {
        Vec3 aim;
        Vec3 push;

        func_80078A9C(&aim, &D_8009C064->pos, &obj->motion.pos);
        obj->spin.accel.x += getTurn(aim.x, obj->spin.pos.x, 0x28);
        obj->spin.accel.y += getTurn(aim.y, obj->spin.pos.y, 0x28);
        func_8007897C(&push, 0x38E38, obj->spin.pos.x, obj->spin.pos.y);
        obj->motion.accel.x += push.x;
        obj->motion.accel.y += push.y;
        obj->motion.accel.z += push.z;
        updateMotion(&obj->motion, 0xCC);
        updateSpin(&obj->spin, 0x199);
    }
        if (!isCarrierNear(obj, D_8009C064, 0x6000))
        {
            obj->timer = 0x1E;
            obj->isActive = 1;
            obj->step++;
            playSound(2, 6);
        }
        break;
    case 2:
    {
        Vec3 aim;

        func_80078A9C(&aim, &obj->motion.pos, &D_8009C064->pos);
        obj->spin.accel.x += getTurn(aim.x, obj->spin.pos.x, 0x51);
        obj->spin.accel.y += getTurn(aim.y, obj->spin.pos.y, 0x51);
        updateMotion(&obj->motion, 0xCC);
        updateSpin(&obj->spin, 0x199);
    }
        if (--obj->timer < 0)
        {
            obj->timer = 0;
            obj->delay = 0;
            obj->step++;
        }
        break;
    case 3:
        if (obj->timer > 0)
        {
            obj->isActive = 1;
            obj->spin.accel.x += 0xCA4587;
            obj->spin.accel.y += 0xCA4587;
            obj->spin.accel.z += 0xCA4587;
            if (obj->delay <= 0)
            {
                func_800539C8(obj, &obj->motion.pos, D_80122200, &obj->spin.pos);
                func_8013A938(obj, &obj->motion.pos, (S6Obj_8013A938 *) &obj->spin.pos);
                playSoundAt(&obj->motion.pos, 2, 0);
                obj->delay = 4;
            }
            else
            {
                obj->delay--;
            }
            if (--obj->timer <= 0)
            {
                obj->timer = ((s32) ((nextRandom() >> 0x10) * 15) >> 0x10) - 0x1E;
            }
        }
        else
        {
            obj->isActive = 0;
            obj->spin.accel.x -= 0x50E89C;
            obj->spin.accel.y -= 0x50E89C;
            obj->spin.accel.z -= 0x50E89C;
            if (++obj->timer > 0)
            {
                obj->timer = ((s32) ((nextRandom() >> 0x10) * 60) >> 0x10) + 0x5A;
            }
        }
        updateMotion(&obj->motion, 0xCC);
        updateSpin(&obj->spin, 0x199);
        break;
    }
}

static __inline__ void clearFlag0(void)
{
    Flags7DC0 *p = (Flags7DC0 *) &D_800A7DC0;

    p->unk10 = 0;
    p->bit0 = 0;
}

static __inline__ void clearFlag1(void)
{
    Flags7DC0 *p = (Flags7DC0 *) &D_800A7DC0;

    p->unk10 = 0;
    p->bit1 = 0;
}

void func_80139D74(S6Carrier *obj)
{
    Vec3 aim1;
    Vec3 aim2;
    Vec3 jolt;
    Vec3 *angle;

    switch (obj->step)
    {
    case 0:
        obj->timer = 0x2D;
        obj->isActive = 0;
        obj->step++;
    case 1:
        func_80078A9C(&aim1, &obj->motion.pos, &D_8009C064->pos);
        obj->spin.accel.x += getTurn(aim1.x, obj->spin.pos.x, 4);
        obj->spin.accel.y += getTurn(aim1.y, obj->spin.pos.y, 4);
        if (--obj->timer < 0)
        {
            obj->timer = 0x78;
            obj->isActive = 1;
            obj->delay = 0;
            obj->unk158 = 0x3000;
            obj->step++;
            setTarget(&obj->motion.pos);
        }
        break;
    case 2:
        if (obj->timer == 0x3C)
        {
            playSound(2, 3);
        }
        func_80078A9C(&aim2, &obj->motion.pos, &D_8009C064->pos);
        obj->spin.accel.x += getTurn(aim2.x, obj->spin.pos.x, 0x28);
        obj->spin.accel.y += getTurn(aim2.y, obj->spin.pos.y, 0x28);
        angle = &obj->spin.pos;
        if (((nextRandom() >> 0x10) & 7) == 0)
        {
            jolt.x = ((s32) ((nextRandom() >> 0x10) * 0x329161E) >> 0x10) - 0x1948B0F;
            jolt.y = ((s32) ((nextRandom() >> 0x10) * 0x329161E) >> 0x10) - 0x1948B0F;
            jolt.z = ((s32) ((nextRandom() >> 0x10) * 0x329161E) >> 0x10) - 0x1948B0F;
            obj->spin.accel.x += jolt.x;
            obj->spin.accel.y += jolt.y;
            obj->spin.accel.z += jolt.z;
            func_800530A8(obj, D_8012225C, &obj->motion.pos, angle);
            playMonoB(3, 5 - obj->delay);
            if (++obj->delay >= 6)
            {
                obj->delay = 5;
            }
        }
        if (--obj->timer < 0)
        {
            obj->timer = 0x1E;
            obj->step++;
        }
        break;
    case 3:
        if (--obj->timer < 0)
        {
            playMonoB(2, 6);
            func_8005E70C(obj, &obj->unkE8, &obj->motion.pos, &obj->spin.pos, 0x1E);
            func_800733D0(D_8009C064, &obj->motion.pos, D_80016FD0);
            func_8005E150(obj, &obj->motion.pos, D_801221B4, 0x3C);
            func_8005E150(obj, &obj->motion.pos, D_801221BC, 0x39);
            func_8005E150(obj, &obj->motion.pos, D_801221BC, 0x36);
            vibrate(1, 0x58, 0x1E);
            obj->timer = 0x1E;
            obj->unk158 = 0x4000;
            obj->isVisible = 0;
            obj->step++;
        }
        break;
    case 4:
        if (--obj->timer < 0)
        {
            clearFlag0();
            clearFlag1();
            setTarget(NULL);
            TASK(obj)->update = 0;
            return;
        }
        break;
    }
    updateMotion(&obj->motion, 0xCC);
    updateSpin(&obj->spin, 0x199);
}

void func_8013A54C(S6Body_8013A54C *arg0)
{
    s32 i;

    if (arg0->unk184 != 0)
    {
        pushTranslateFar(&arg0->pos);
        if (!isOutOfView(0x1000))
        {
            func_80077CE0(D_8009C010, arg0->unkC8);
            func_80066718(&arg0->unkE8);
        }
        popMatrix();
        if ((D_800A7E90.unk8 != 0) && (D_800A7D90.unk0 != 0) && (arg0->shadow.unk24 > 0))
        {
            func_80065B0C(arg0->shadow.model, arg0->shadow.unk34);
        }
        for (i = 0; i < 20; i++)
        {
            func_801353B8((S6Obj_801353B8 *) &arg0->parts[i]);
        }
        func_80135734((S6Obj_80135734 *) &arg0->unk1308);
    }
}

void func_8013A8DC(s32 arg0)
{
    s32 var_s0;
    s32 var_s1;

    func_8003B7D8((void *) (arg0 + 0x154));
    var_s1 = 0;
    var_s0 = 0;
    do
    {
        func_8003B7D8((void *) (var_s0 + arg0 + 0x254));
        var_s1 += 1;
        var_s0 += 0xE0;
    } while (var_s1 < 0x14);
}
