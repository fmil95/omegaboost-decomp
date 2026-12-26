#include "common.h"
#include "trail.h"
#include "boss.h"
#include "boss_motion.h"
#include "dash.h"
#include "stage.h"
#include "helpers.h"
#include "debug.h"
#include "debug_matrix.h"

s32 D_801216C8[5] IN_RODATA = { 0x3A808040, 0x3A606030, 0x3A404010, 0x3A202000, 0x3A000000 };

u8 D_801216DC[20] IN_RODATA = { 192, 255, 255, 58,  192, 255, 255, 58, 192, 255,
                                255, 58,  96,  127, 127, 58,  0,   0,  0,   58 };

U7Obj_801216F0 D_801216F0 IN_RODATA = { { 200, 22, 18, 128 }, 0 };

U7Obj_801216F8 D_801216F8 IN_RODATA = { { 200, 22, 18, 128 }, 0 };

SVECTOR D_80121700 IN_RODATA = { 0, 512, -512, 0 };

u8 D_80121708[12] IN_RODATA = { 128, 0, 0, 0, 0, 128, 128, 82, 0, 0, 0, 0 };

U7Boss *D_8012DE28 = 0;

s32 func_80122200(s32 arg0)
{
    return D_8012DE20 & arg0;
}

s32 func_80122210(s32 arg0)
{
    s32 ret = 0;

    if ((D_8012DE20 & arg0) && !(D_8012DE24 & arg0))
    {
        ret = 1;
    }
    return ret;
}

static __inline__ void placeAtPort(U7Missile *obj, U7Port *port)
{
    obj->motion.accel.x = 0;
    obj->motion.accel.y = 0;
    obj->motion.accel.z = 0;
    obj->motion.speed.x = 0;
    obj->motion.speed.y = 0;
    obj->motion.speed.z = 0;
    obj->motion.pos.x = port->pos.x;
    obj->motion.pos.y = port->pos.y;
    obj->motion.pos.z = port->pos.z;
}

static __inline__ void aimFromPort(U7Missile *obj, U7Port *port)
{
    obj->motion.speed.x = port->dir.x;
    obj->motion.speed.y = port->dir.y;
    obj->motion.speed.z = port->dir.z;
}

static __inline__ s32 nextPort(void)
{
    U7Boss *boss = func_80123B80();

    boss->unk3C8++;
    boss->unk3C8 %= 4;
    return boss->unk3C8;
}

void func_80122244(void *arg0, s32 *arg1, s32 delay)
{
    U7Missile *obj;
    U7TrailDef *def;
    Trail *trail;
    Vec3 *start;
    s32 i;
    s32 size;
    s32 id;
    s32 port;
    s32 strength;
    s32 end;

    obj = func_8007A198(arg0, sizeof(U7Missile), func_801224F4, func_80122A68, func_80122A94);
    id = nextPort();
    obj->port = id;
    placeAtPort(obj, &func_80123B80()->ports[id]);
    def = (U7TrailDef *) D_80012F44 + D_800A7EE0.index;
    obj->trail.style = (s32 *) def;
    obj->trail.count = 0x10;
    obj->trail.index = 0;
    obj->trail.shift = def->shift;
    obj->trail.age = 0;
    trail = &obj->trail;
    start = &obj->motion.pos;
    obj->trail.points = func_8007A53C((0x10 << obj->trail.shift) * sizeof(Vec3));
    i = 0;
    if (i < (obj->trail.count << obj->trail.shift))
    {
        do
        {
            Vec3 *p = (Vec3 *) (i * 0xC + (s32) trail->points);
            p->x = start->x;
            p->y = start->y;
            p->z = start->z;
            i++;
        } while (i < (trail->count << trail->shift));
    }
    obj->state = 0;
    port = obj->port;
    aimFromPort(obj, &func_80123B80()->ports[port]);
    obj->motion.speed.x <<= 12;
    obj->motion.speed.y <<= 12;
    obj->motion.speed.x += (delay >> 2) << 0x13;
    obj->motion.speed.z <<= 12;
    obj->end = (1 << D_800A7EB8.beatShift) + D_800A7EB8.time + delay;
    obj->beatShift = D_800A7EB8.beatShift;
    obj->time = obj->end;
    obj->unk4C = 4;
    obj->unk50 = 0;
    obj->unk70 = arg1;
    size = (((Obj4 *) &D_800A7C34)->unk0 != 0) ? 0x200 : 0x100;
    strength = D_800A7EB8.damage / 2;
    obj->glow.type = 1;
    obj->glow.unk1 = 0;
    obj->glow.unk2 = 0;
    obj->glow.strength = strength;
    obj->glow.unk3 = 0;
    obj->glow.unk6 = 0;
    obj->glow.unk8 = 0;
    obj->glow.unkC = 0;
    obj->glow.pos = &obj->motion.pos;
    obj->glow.size = size;
    obj->glow.unk18 = 1;
}

static __inline__ Vec3 *getTrailPoint(Trail *trail, s32 i)
{
    return (Vec3 *) (i * sizeof(Vec3) + (s32) trail->points);
}

void func_801224F4(U7Missile *obj)
{
    s32 i;
    Obj20 *list;
    void *box;
    Vec3 *p;
    Vec3 *pos;
    Trail *trail;

    if (obj->unk4C > 0)
    {
        Vec3 step;
        Vec3 *head;
        Vec3 *tail;
        Vec3 *points;

        step.x = obj->motion.speed.x >> 12;
        step.y = obj->motion.speed.y >> 12;
        step.z = obj->motion.speed.z >> 12;
        obj->motion.pos.x += step.x;
        obj->motion.pos.y += step.y;
        obj->motion.pos.z += step.z;
        head = getTrailPoint(&obj->trail, 0);
        head[0].x += step.x;
        head[0].y += step.y;
        head[0].z += step.z;
        tail = getTrailPoint(&obj->trail, 0);
        tail[15].x -= step.x;
        tail[15].y -= step.y;
        tail[15].z -= step.z;
        points = obj->trail.points;
        step.x = points[15].x - points[0].x;
        step.y = points[15].y - points[0].y;
        step.z = points[15].z - points[0].z;
        step.x /= 15;
        step.y /= 15;
        step.z /= 15;
        for (i = 1; i < 15; i++)
        {
            s32 prev = i - 1;
            Vec3 *from = &obj->trail.points[prev];
            Vec3 *to = getTrailPoint(&obj->trail, i);

            to->x = from->x + step.x;
            to->y = from->y + step.y;
            to->z = from->z + step.z;
        }
        obj->unk4C--;
        return;
    }
    if (obj->time > 0)
    {
        if (obj->unk50 == 0)
        {
            if (obj->time <= 0x20 && obj->time == (1 << obj->beatShift) && obj->time >= 4)
            {
                Vec3 *target = (Vec3 *) obj->unk70;
                s32 beat = obj->beatShift;
                s32 half = beat * 2 - 1;

                beat--;

                obj->motion.accel.x =
                    (((target->x - obj->motion.pos.x) << 12) >> half) - (obj->motion.speed.x >> beat);
                obj->motion.accel.y =
                    (((target->y - obj->motion.pos.y) << 12) >> half) - (obj->motion.speed.y >> beat);
                obj->motion.accel.z =
                    (((target->z - obj->motion.pos.z) << 12) >> half) - (obj->motion.speed.z >> beat);
                obj->beatShift--;
            }
            obj->motion.speed.x += obj->motion.accel.x;
            obj->motion.speed.y += obj->motion.accel.y;
            obj->motion.speed.z += obj->motion.accel.z;
            obj->motion.pos.x += obj->motion.speed.x >> 12;
            obj->motion.pos.y += obj->motion.speed.y >> 12;
            obj->motion.pos.z += obj->motion.speed.z >> 12;
            pos = &obj->motion.pos;
            if (--obj->time == 0)
            {
                playSoundCycleB(pos, 2, 3);
                func_80064F04(func_80123B80(), &obj->motion.pos, D_80016174, 0x1A);
            }
        }
        else
        {
            obj->time--;
            obj->motion.speed.x += obj->motion.accel.x;
            obj->motion.speed.y += obj->motion.accel.y;
            obj->motion.speed.z += obj->motion.accel.z;
            obj->motion.pos.x += obj->motion.speed.x >> 12;
            obj->motion.pos.y += obj->motion.speed.y >> 12;
            obj->motion.pos.z += obj->motion.speed.z >> 12;
            obj->motion.accel.x = 0;
            obj->motion.accel.y = 0;
            obj->motion.accel.z = 0;
        }
        box = &obj->glow;
        obj->glow.unk1 = 0;
        if (!((u8) obj->glow.unk2 & 2))
        {
            list = &D_800A7EF8;
            obj->glow.unkC = (s32) list->unk10;
            list->unk10 = box;
        }
    }
    else if (fadeTrail(&obj->trail))
    {
        TASK(obj)->update = 0;
        return;
    }
    trail = &obj->trail;
    if (--obj->trail.index < 0)
    {
        obj->trail.index = (obj->trail.count << obj->trail.shift) - 1;
    }
    p = (Vec3 *) (trail->index * sizeof(Vec3) + (s32) trail->points);
    p->x = obj->motion.pos.x;
    p->y = obj->motion.pos.y;
    p->z = obj->motion.pos.z;
}

void func_80122A68(U7Obj_80122A68 *arg0)
{
    func_8004B9D8(&arg0->unk24, 0x10, *arg0->unk24);
}

void func_80122A94(U7Obj_80122A94 *arg0)
{
    func_8007A6BC(arg0->unk2C);
}

static __inline__ void initGlow(U7Obj_80122BFC *obj, s32 size, s32 strength)
{
    obj->unk30 = 1;
    obj->unk31 = 0;
    obj->unk32 = 0;
    obj->unk33 = 0;
    obj->unk34 = strength;
    obj->unk36 = 0;
    obj->unk38 = 0;
    obj->unk3C = 0;
    obj->unk40 = &obj->unk18;
    obj->unk44 = size;
    obj->unk48 = 1;
}

void func_80122AB8(void *arg0, Vec3 *arg1, Vec3 *arg2)
{
    Vec3 speed;
    U7Obj_80122BFC *obj = func_8007A198(arg0, sizeof(U7Obj_80122BFC), func_80122BFC, func_80122D78, 0);

    initGlow(obj, 0x300, D_800A7ED8);
    obj->unk0 = 0;
    obj->unk4 = 0;
    obj->unk8 = 0;
    obj->unkC = 0;
    obj->unk10 = 0;
    obj->unk14 = 0;
    obj->unk18 = arg1->x;
    obj->unk1C = arg1->y;
    obj->unk20 = arg1->z;
    obj->unk24 = arg1->x;
    obj->unk28 = arg1->y;
    obj->unk2C = arg1->z;
    speed.x = arg2->x << 0xC;
    speed.y = arg2->y << 0xC;
    speed.z = arg2->z << 0xC;
    obj->unkC = speed.x;
    obj->unk10 = speed.y;
    obj->unk14 = speed.z;
    obj->unk4C = 0x1E;
    obj->unk50 = 0;
    obj->unk54 = 1;
}

static __inline__ void moveBullet(Motion *m)
{
    m->speed.x += m->accel.x;
    m->speed.y += m->accel.y;
    m->speed.z += m->accel.z;
    m->pos.x += m->speed.x >> 12;
    m->pos.y += m->speed.y >> 12;
    m->pos.z += m->speed.z >> 12;
    m->accel.x = 0;
    m->accel.y = 0;
    m->accel.z = 0;
}

static __inline__ void linkBulletGlow(U7Bullet *obj)
{
    Glow *glow = &obj->glow;

    if (obj->hit == 0)
    {
        obj->glow.unk1 = 0;
        if (!(obj->glow.unk2 & 2))
        {
            Obj20 *list = &D_800A7EF8;

            obj->glow.unkC = (s32) list->unk10;
            list->unk10 = glow;
        }
    }
}

void func_80122BFC(U7Bullet *obj)
{
    if (obj->hit == 0 && obj->glow.unk1 == 1)
    {
        TASK(obj)->update = 0;
        return;
    }
    if (obj->motion.pos.y < 0)
    {
        TASK(obj)->update = 0;
        return;
    }
    obj->last.x = obj->motion.pos.x;
    obj->last.y = obj->motion.pos.y;
    obj->last.z = obj->motion.pos.z;
    if (obj->fresh)
    {
        s32 scroll = D_8009C030->unk4C;

        obj->motion.pos.z -= scroll;
        obj->fresh = 0;
    }
    else
    {
        obj->last.z += D_8009C030->unk4C;
    }
    moveBullet(&obj->motion);
    {
        s32 scroll = D_8009C030->unk4C;

        obj->motion.pos.z += scroll;
    }
    if (--obj->life < 0)
    {
        TASK(obj)->update = 0;
        return;
    }
    linkBulletGlow(obj);
}

void func_80122D78(U7Bullet *obj)
{
    func_800493BC(&obj->motion.pos, &obj->last, 0x180, D_80012FB4[D_800A7EE0.index]);
}

static __inline__ void setFlag0(void)
{
    Flags7DC0 *p = (Flags7DC0 *) &D_800A7DC0;

    p->unk10 = 0;
    p->bit0 = 1;
}

static __inline__ void setFlag1(void)
{
    Flags7DC0 *p = (Flags7DC0 *) &D_800A7DC0;

    p->unk10 = 0;
    p->bit1 = 1;
}

void *func_80122DC0(void *arg0)
{
    U7Obj_80122DC0 *t;
    s32 i;
    Vec3 *pos;
    U7Obj_80123248 *temp_v0;
    U7Boss *temp_v0_2;

    temp_v0 = func_8007A198(arg0, sizeof(U7Obj_80123248), func_80123248, func_801236A4, func_80123B90);
    D_8012DE28 = (U7Boss *) temp_v0;
    func_80123BEC((U7Pilot *) temp_v0);
    func_8012C580((U7Obj_8012C580 *) ((u8 *) temp_v0 + 0x34C));
    func_80128260((U7PilotBody *) ((u8 *) temp_v0 + 0x3E8));
    temp_v0->unk8C8 = 0;
    temp_v0->unk8CC = 0;
    temp_v0_2 = func_80123B80();
    temp_v0_2->unk33C = 0x1770;
    temp_v0_2->unk340 = 0x1770;
    temp_v0_2->unk344 = 0x1000;
    temp_v0_2->unk348 = 0x1000;
    temp_v0->unk8D4 = &D_801216F0;
    temp_v0->unk8D8 = 5;
    temp_v0->unk8E0 = 0;
    temp_v0->unk8E4 = D_801216F0.unk4;
    temp_v0->unk8E6 = 0;
    t = (U7Obj_80122DC0 *) &temp_v0->unk8D4;
    pos = (Vec3 *) (&D_8009C064->pos);
    temp_v0->unk8DC = func_8007A53C((5 << temp_v0->unk8E4) * 0xC);
    i = 0;
    if (i < (temp_v0->unk8D8 << temp_v0->unk8E4))
    {
        do
        {
            Vec3 *p = (Vec3 *) (i * 0xC + (s32) t->unk8);
            p->x = pos->x;
            p->y = pos->y;
            p->z = pos->z;
            i++;
        } while (i < (t->unk4 << t->unk10));
    }
    temp_v0->unk8E8 = &D_801216F0;
    temp_v0->unk8EC = 5;
    temp_v0->unk8F4 = 0;
    {
        U7Obj_80122DC0 *t;
        s32 i;
        Vec3 *pos;
        temp_v0->unk8F8 = D_801216F0.unk4;
        temp_v0->unk8FA = 0;
        t = (U7Obj_80122DC0 *) &temp_v0->unk8E8;
        pos = (Vec3 *) ((&D_8009C064->pos));
        temp_v0->unk8F0 = func_8007A53C((5 << temp_v0->unk8F8) * 0xC);
        i = 0;
        if (i < (temp_v0->unk8EC << temp_v0->unk8F8))
        {
            do
            {
                Vec3 *p = (Vec3 *) (i * 0xC + (s32) t->unk8);
                p->x = pos->x;
                p->y = pos->y;
                p->z = pos->z;
                i++;
            } while (i < (t->unk4 << t->unk10));
        }
    }
    temp_v0->unk8FC = &D_801216F0;
    temp_v0->unk900 = 5;
    temp_v0->unk908 = 0;
    {
        U7Obj_80122DC0 *t;
        s32 i;
        Vec3 *pos;
        temp_v0->unk90C = D_801216F0.unk4;
        temp_v0->unk90E = 0;
        t = (U7Obj_80122DC0 *) &temp_v0->unk8FC;
        pos = (Vec3 *) ((&D_8009C064->pos));
        temp_v0->unk904 = func_8007A53C((5 << temp_v0->unk90C) * 0xC);
        i = 0;
        if (i < (temp_v0->unk900 << temp_v0->unk90C))
        {
            do
            {
                Vec3 *p = (Vec3 *) (i * 0xC + (s32) t->unk8);
                p->x = pos->x;
                p->y = pos->y;
                p->z = pos->z;
                i++;
            } while (i < (t->unk4 << t->unk10));
        }
    }
    temp_v0->unk910 = &D_801216F0;
    temp_v0->unk914 = 5;
    temp_v0->unk91C = 0;
    {
        U7Obj_80122DC0 *t;
        s32 i;
        Vec3 *pos;
        temp_v0->unk920 = D_801216F0.unk4;
        temp_v0->unk922 = 0;
        t = (U7Obj_80122DC0 *) &temp_v0->unk910;
        pos = (Vec3 *) ((&D_8009C064->pos));
        temp_v0->unk918 = func_8007A53C((5 << temp_v0->unk920) * 0xC);
        i = 0;
        if (i < (temp_v0->unk914 << temp_v0->unk920))
        {
            do
            {
                Vec3 *p = (Vec3 *) (i * 0xC + (s32) t->unk8);
                p->x = pos->x;
                p->y = pos->y;
                p->z = pos->z;
                i++;
            } while (i < (t->unk4 << t->unk10));
        }
    }
    temp_v0->unk924 = &D_801216F8;
    temp_v0->unk928 = 5;
    temp_v0->unk930 = 0;
    {
        U7Obj_80122DC0 *t;
        s32 i;
        Vec3 *pos;
        temp_v0->unk934 = D_801216F8.unk4;
        temp_v0->unk936 = 0;
        t = (U7Obj_80122DC0 *) &temp_v0->unk924;
        pos = (Vec3 *) ((&D_8009C064->pos));
        temp_v0->unk92C = func_8007A53C((5 << temp_v0->unk934) * 0xC);
        i = 0;
        if (i < (temp_v0->unk928 << temp_v0->unk934))
        {
            do
            {
                Vec3 *p = (Vec3 *) (i * 0xC + (s32) t->unk8);
                p->x = pos->x;
                p->y = pos->y;
                p->z = pos->z;
                i++;
            } while (i < (t->unk4 << t->unk10));
        }
    }
    func_80049080((s32) temp_v0, func_80123B80()->unk340, 0);
    playSoundB(4, 4);
    func_801221CC();
    setFlag0();
    setFlag1();
    countSpawn();
    return temp_v0;
}

#define addTrailPoint(trail, from) \
    { \
        Trail *_trail = &(trail); \
        Vec3 *_point; \
\
        if (--(trail).index < 0) \
        { \
            (trail).index = ((trail).count << (trail).shift) - 1; \
        } \
        _point = (Vec3 *) (_trail->index * 0xC + (s32) _trail->points); \
        _point->x = (from).x; \
        _point->y = (from).y; \
        _point->z = (from).z; \
    }

#define resetTrail(trail, from) \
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

static __inline__ void moveTrail(Trail *trail, s32 distance)
{
    s32 i;

    for (i = 0; i < (trail->count << trail->shift); i++)
    {
        if (i != trail->index)
        {
            getTrailPoint(trail, i)->z += distance;
        }
    }
}

void func_80123248(U7Rig *obj)
{
    Vec3 nozzle;
    s32 i;

    func_801220F8();
    func_8012401C((U7Pilot *) obj);
    func_8012A338((U7PilotBody *) obj->body);
    func_8012C28C((U7Obj_8012C28C *) obj->gun);
    addTrailPoint(obj->trails[0], obj->parts[0].pos);
    addTrailPoint(obj->trails[1], obj->parts[1].pos);
    addTrailPoint(obj->trails[2], obj->parts[2].pos);
    addTrailPoint(obj->trails[3], obj->parts[3].pos);
    if (func_80123B80()->unk158 != 0)
    {
        gte_SetRotMatrix(func_80123B80()->matrix);
        gte_SetTransVector(&func_80123B80()->unk34);
        transformPoint(&nozzle, &D_80121700);
        addTrailPoint(obj->trails[4], nozzle);
    }
    else
    {
        U7Boss *boss = func_80123B80();

        resetTrail(obj->trails[4], (Vec3 *) &boss->unk34);
    }
    if (func_80123B80()->unk140 != 0)
    {
        u8 *part = (u8 *) ((nextRandom() >> 0x1E) * 0x48 + (s32) D_8009C064); /* one of four */

        part += 0x54C;
        func_80073CB0(obj, (Vec3 *) part, D_80121708);
    }
    if (D_8009C030->unk4C != 0)
    {
        for (i = 4; i >= 0; i--)
        {
            moveTrail(&obj->trails[i], D_8009C030->unk4C);
        }
    }
}

static __inline__ s32 isBossArmed(void)
{
    U7Boss *boss = func_80123B80();

    return boss->unk180 != 0 || boss->unk184 != 0;
}

static __inline__ void drawTrail(Trail *trail, s32 width)
{
    func_8004B9D8(trail, width, *trail->style);
}

void func_801236A4(U7Rig *obj)
{
    U7Boss *boss;

    if (func_80123B80()->unk8C8 != 0)
    {
        func_8012D080((U7Obj_8012D080 *) func_80123B80()->unk7FC);
    }
    else if (func_80123B80()->unk128 != 4 && func_80123B80()->unk128 != 5 && obj->hidden == 0)
    {
        if (func_80123B80()->unk140 != 0)
        {
            func_8004B9D8(&obj->trails[0], 0xC, (s32) D_801216DC);
            func_8004B9D8(&obj->trails[1], 0xC, (s32) D_801216DC);
            func_8004B9D8(&obj->trails[2], 0xC, (s32) D_801216DC);
            func_8004B9D8(&obj->trails[3], 0xC, (s32) D_801216DC);
            func_8004B9D8(&obj->trails[4], 0x10, (s32) D_801216DC);
        }
        else
        {
            if (func_80123B80()->unk168 != 0 || isBossArmed())
            {
                drawTrail(&obj->trails[0], 0xC);
                drawTrail(&obj->trails[1], 0xC);
                drawTrail(&obj->trails[2], 0xC);
                drawTrail(&obj->trails[3], 0xC);
            }
            if (func_80123B80()->unk158 != 0)
            {
                drawTrail(&obj->trails[4], 0x10);
            }
        }
    }
    boss = func_80123B80();
    pushTranslateFar((Vec3 *) &boss->unk34);
    if (!isOutOfView(0x500))
    {
        func_80077CE0(D_8009C010, func_80123B80()->matrix);
        func_8012B608(obj->body);
    }
    popMatrix();
    func_80127144((U7Body_80127144 *) obj);
    func_8012C5B0((U7Obj_8012C5B0 *) obj->gun);
}

U7Boss *func_80123B80(void)
{
    return D_8012DE28;
}

void func_80123B90(U7Obj_80123B90 *arg0)
{
    func_8007A6BC(arg0->unk8DC);
    func_8007A6BC(arg0->unk8F0);
    func_8007A6BC(arg0->unk904);
    func_8007A6BC(arg0->unk918);
    func_8007A6BC(arg0->unk92C);
}

/* makes a part of the pilot something that enemies can hit */
#define setupLock(lock, at, radius, count, target) \
    { \
        void *point = at; \
        void *self = target; \
        (lock).type = 4; \
        (lock).unk1 = 0; \
        (lock).unk2 = 0; \
        (lock).unk3 = 0; \
        (lock).unkC = 0; \
        (lock).pos = point; \
        (lock).size = radius; \
        (lock).unk18 = -0x424; \
        (lock).unk1C = count; \
        (lock).owner = self; \
        (lock).unk28 = 0; \
        (lock).unk24 = 0; \
        (lock).unk2C = 0; \
        (lock).unk30 = 0; \
        (lock).unk38 = 1; \
        (lock).unk3C = 1; \
    }

static __inline__ void setupPilotGlow(U7Pilot *obj, void *pos, s32 size, s32 strength)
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

void func_80123BEC(U7Pilot *obj)
{
    setupPilotGlow(obj, &obj->motion.pos, 0x200, 0xA);
    obj->motion.accel.x = 0;
    obj->motion.accel.y = 0;
    obj->motion.accel.z = 0;
    obj->motion.speed.x = 0;
    obj->motion.speed.y = 0;
    obj->motion.speed.z = 0;
    obj->motion.pos.x = 0;
    obj->motion.pos.y = 0;
    obj->motion.pos.z = 0;
    obj->motion.speed.z = 0x100000;
    obj->matrix.rot.words[0] = 0x1000;
    obj->matrix.rot.words[1] = 0;
    obj->matrix.rot.words[2] = 0x1000;
    obj->matrix.rot.words[3] = 0;
    obj->matrix.rot.words[4] = 0x1000;
    obj->matrix.pos.x = 0;
    obj->matrix.pos.y = 0;
    obj->matrix.pos.z = 0;
    obj->heading.x = 0;
    obj->heading.y = 0;
    obj->heading.z = 0;
    obj->view.rot.words[0] = 0x1000;
    obj->view.rot.words[1] = 0;
    obj->view.rot.words[2] = 0x1000;
    obj->view.rot.words[3] = 0;
    obj->view.rot.words[4] = 0x1000;
    obj->view.pos.x = 0;
    obj->view.pos.y = 0;
    obj->view.pos.z = 0;
    obj->aim.x = 0;
    obj->aim.y = 0;
    obj->aim.z = 0;
    obj->inverse.rot.words[0] = 0x1000;
    obj->inverse.rot.words[1] = 0;
    obj->inverse.rot.words[2] = 0x1000;
    obj->inverse.rot.words[3] = 0;
    obj->inverse.rot.words[4] = 0x1000;
    obj->inverse.pos.x = 0;
    obj->inverse.pos.y = 0;
    obj->inverse.pos.z = 0;
    obj->steer.x = 0;
    obj->steer.y = 0;
    obj->steer.z = 0;
    obj->force.x = 0;
    obj->force.y = 0;
    obj->force.z = 0;
    obj->unkD4.x = 0;
    obj->unkD4.y = 0;
    obj->unkD4.z = 0;
    obj->turning.accel.x = 0;
    obj->turning.accel.y = 0;
    obj->turning.accel.z = 0;
    obj->turning.speed.x = 0;
    obj->turning.speed.y = 0;
    obj->turning.speed.z = 0;
    obj->turning.pos.x = 0;
    obj->turning.pos.y = 0;
    obj->turning.pos.z = 0;
    obj->lean.accel.x = 0;
    obj->lean.accel.y = 0;
    obj->lean.accel.z = 0;
    obj->lean.speed.x = 0;
    obj->lean.speed.y = 0;
    obj->lean.speed.z = 0;
    obj->lean.pos.x = 0;
    obj->lean.pos.y = 0;
    obj->lean.pos.z = 0;
    obj->stickX = 0;
    obj->stickY = 0;
    obj->mode = 0;
    obj->unk12C = 0;
    obj->unk130 = 0;
    obj->turn = 0;
    obj->muted = 0;
    resetGun(func_80123B80(), 0);
    obj->hurtTime = 0;
    obj->boostTime = 0;
    obj->boost.x = 0;
    obj->boost.y = 0;
    obj->boost.z = 0;
    obj->roll = 0;
    obj->unk154 = 0;
    obj->thrust = 1;
    obj->boostStarted = 0;
    obj->dashStarted = 0;
    obj->isLocked = 0;
    obj->wasLocked = 0;
    obj->lockStarted = 0;
    obj->tapButton = 0;
    obj->tapStep = 0;
    obj->tapTime = 0;
    obj->dodgePitch = 0;
    obj->dodgeYaw = 0;
    obj->unk188 = 0;
    obj->cooldown = 0;
    setupLock(obj->locks[0], &obj->motion.pos, 0x10000, 3, func_80123B80());
    setupLock(obj->locks[1], &func_80123B80()->unk418, 0x10000, 3, func_80123B80());
    setupLock(obj->locks[2], &func_80123B80()->ports[0].pos, 0x10000, 2, func_80123B80());
    setupLock(obj->locks[3], &func_80123B80()->ports[1].pos, 0x10000, 2, func_80123B80());
    setupLock(obj->locks[4], &func_80123B80()->ports[2].pos, 0x10000, 2, func_80123B80());
    setupLock(obj->locks[5], &func_80123B80()->ports[3].pos, 0x10000, 2, func_80123B80());
    obj->locks[0].unk38 = 3;
    obj->locks[1].unk38 = 3;
    obj->locks[2].unk38 = 2;
    obj->locks[3].unk38 = 2;
    obj->locks[4].unk38 = 2;
    obj->locks[5].unk38 = 2;
    func_8003B7A8(obj->node, &obj->motion.pos, 0x2000);
}
