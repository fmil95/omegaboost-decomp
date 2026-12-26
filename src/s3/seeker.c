#include "common.h"
#include "seeker.h"
#include "debug.h"
#include "debug_matrix.h"

s32 D_8012098C[10] IN_RODATA = {
    0x3A1010FF, 0x3A1010FF, 0x3A1010FF, 0x3A1010FF, 0x3A1010FF,
    0x3A1010FF, 0x3A1010FF, 0x3A1010FF, 0x3A1010FF, 0x3A1010FF,
};

u8 D_801209B4[8] IN_RODATA = { 140, 9, 18, 128, 0, 0, 1, 0 };

static __inline__ s32 isSeekerNear(Vec3 *pos, s32 range)
{
    Obj7F4 *player = D_8009C064;
    s32 d = pos->x - player->unk34;

    if (abs(d) > range)
    {
        return 0;
    }
    d = pos->z - player->unk3C;
    return abs(d) <= range;
}

/* random offsets, up to the given distance to either side */
#define randomSpread(range) (((s32) ((nextRandom() >> 16) * ((range) * 2)) >> 16) - (range))

static __inline__ s32 randomFar(void)
{
    return randomSpread(0x6400);
}

static __inline__ s32 randomClose(void)
{
    return randomSpread(0x3200);
}

static __inline__ void initSeekerGlow(S3Seeker *obj, Vec3 *pos, s32 size, s32 strength)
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

#define setupSeekerTrail(trail, def, start) \
    { \
        Trail *current; \
        Vec3 *from; \
        s32 n; \
\
        (trail)->style = (s32 *) (def); \
        (trail)->count = 10; \
        (trail)->index = 0; \
        (trail)->shift = ((S3TrailDef *) (def))->shift; \
        (trail)->age = 0; \
        current = (trail); \
        from = (start); \
        (trail)->points = func_8007A53C((10 << (trail)->shift) * sizeof(Vec3)); \
        n = 0; \
        if (n < ((trail)->count << (trail)->shift)) \
        { \
            do \
            { \
                Vec3 *p = (Vec3 *) (n * 0xC + (s32) current->points); \
\
                p->x = from->x; \
                p->y = from->y; \
                p->z = from->z; \
                n++; \
            } while (n < (current->count << current->shift)); \
        } \
    }

void func_80124534(void *arg0, Vec3 *pos)
{
    S3Seeker *obj = func_8007A198(arg0, 0x84, func_801249D4, func_80124F60, func_80124F8C);
    Obj7F4 *player;
    Vec3 *angles;
    s32 sine;
    s32 cosine;
    s32 angle;

    obj->motion.accel.x = 0;
    obj->motion.accel.y = 0;
    obj->motion.accel.z = 0;
    obj->motion.speed.x = 0;
    obj->motion.speed.y = 0;
    obj->motion.speed.z = 0;
    obj->motion.pos.x = pos->x;
    obj->motion.pos.y = pos->y;
    obj->motion.pos.z = pos->z;
    if (!isSeekerNear(pos, 0x4000))
    {
        obj->motion.pos.x += randomFar();
        obj->motion.pos.z += randomFar();
        obj->motion.pos.y += 0x20000;
        obj->aimed = 1;
    }
    else if (pos->y < D_8009C064->unk38)
    {
        player = D_8009C064;
        obj->motion.pos.x += randomClose();
        obj->motion.pos.z += randomClose();
        sinCos(&sine, &cosine, func_8007A858(pos->x - player->unk34, pos->z - player->unk3C));
        obj->aimed = 1;
        obj->motion.pos.x += sine << 4;
        obj->motion.pos.z += cosine << 4;
        obj->motion.pos.y += 0x18000;
    }
    else
    {
        obj->aimed = 0;
        obj->motion.pos.y += 0x20000;
    }
    angles = &obj->spin.pos;
    obj->spin.accel.x = 0;
    obj->spin.accel.y = 0;
    obj->spin.accel.z = 0;
    obj->spin.speed.x = 0;
    obj->spin.speed.y = 0;
    obj->spin.speed.z = 0;
    obj->spin.pos.x = 0;
    obj->spin.pos.y = 0;
    obj->spin.pos.z = 0;
    if (obj->aimed)
    {
        func_80078A9C(angles, &obj->motion.pos, &D_8009C064->unk34);
    }
    else
    {
        obj->spin.pos.x = 0x35555555;
        obj->spin.pos.y = nextRandom();
    }
    func_8007897C(&obj->motion.speed, 0x888888, obj->spin.pos.x, obj->spin.pos.y);
    initSeekerGlow(obj, &obj->motion.pos, 0x400, 0x28);
    setupSeekerTrail(&obj->trail, D_801209B4, &obj->motion.pos);
    obj->life = 0x5A;
    obj->dead = 0;
}

void func_801249D4(S3Seeker *obj)
{
    Trail *trail;
    Vec3 *point;
    Vec3 *pos;
    Glow *glow;
    Obj20 *list;
    Vec3 angle;
    Vec3 dir;
    u8 hit;

    if (obj->dead == 0)
    {
        hit = obj->glow.unk1;
        if (hit == 1)
        {
            pos = &obj->motion.pos;
            func_80064F04(obj, (s32) pos, (s32) D_80015A24, 0x34);
            obj->dead = 1;
            playSoundCycleB(pos, 2, 3);
        }
        func_80078A9C(&angle, &obj->motion.pos, &D_8009C064->unk34);
        obj->spin.accel.x += getTurn(angle.x, obj->spin.pos.x, 0x28);
        obj->spin.accel.y += getTurn(angle.y, obj->spin.pos.y, 0x28);
        func_8007897C(&dir, 0x471C71, obj->spin.pos.x, obj->spin.pos.y);
        obj->motion.accel.x += dir.x;
        obj->motion.accel.y += dir.y;
        obj->motion.accel.z += dir.z;
        updateMotion(&obj->motion, 0x199);
        updateSpin(&obj->spin, 0x333);
        glow = &obj->glow;
        obj->glow.unk1 = 0;
        if (!(obj->glow.unk2 & 2))
        {
            list = &D_800A7EF8;
            obj->glow.unkC = list->unk10;
            list->unk10 = (s32) glow;
        }
    }
    if (--obj->life < 0)
    {
        obj->dead = 1;
    }
    if (obj->dead != 0)
    {
        if (fadeTrail(&obj->trail))
        {
            TASK(obj)->update = 0;
            return;
        }
    }
    trail = &obj->trail;
    if (--obj->trail.index < 0)
    {
        obj->trail.index = (obj->trail.count << obj->trail.shift) - 1;
    }
    point = (Vec3 *) (trail->index * 0xC + (s32) trail->points);
    point->x = obj->motion.pos.x;
    point->y = obj->motion.pos.y;
    point->z = obj->motion.pos.z;
}

void func_80124F60(S3Obj_80124F60 *arg0)
{
    func_8004B9D8(&arg0->unk64, 0x20, *arg0->unk64);
}

void func_80124F8C(S3Obj_80124F8C *arg0)
{
    func_8007A6BC(arg0->unk6C);
}
