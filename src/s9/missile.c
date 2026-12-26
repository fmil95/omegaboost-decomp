#include "common.h"
#include "missile.h"
#include "boss.h"
#include "debug.h"
#include "debug_matrix.h"

s32 D_8012066C[20] IN_RODATA = {
    0x3A80FFFF, 0x3A71F0F0, 0x3A63E2E2, 0x3A55D4D4, 0x3A47C6C6, 0x3A38B8B8, 0x3A2AAAAA,
    0x3A1C9C9C, 0x3A0E8E8E, 0x3A008080, 0x3A007171, 0x3A006464, 0x3A005757, 0x3A004B4B,
    0x3A003E3E, 0x3A003232, 0x3A002525, 0x3A001919, 0x3A000C0C, 0x3A000000,
};

u8 D_801206BC[8] IN_RODATA = { 108, 6, 18, 128, 0, 0, 0, 0 };

u8 D_801206C4[24] IN_RODATA = { 255, 255, 192, 58, 0,  16, 0, 0, 0, 2, 0, 0,
                                4,   0,   0,   0,  22, 0,  0, 0, 2, 0, 0, 0 };

void func_80126E68(void *arg0, Vec3 *arg1, s32 *arg2)
{
    Vec3 speed;
    S9Missile *obj;
    Trail *trail;
    u8 *data;
    s32 i;

    obj = func_8007A198(arg0, sizeof(S9Missile), func_801270A4, func_8012780C, 0);
    obj->motion.accel.x = 0;
    obj->motion.accel.y = 0;
    obj->motion.accel.z = 0;
    obj->motion.speed.x = 0;
    obj->motion.speed.y = 0;
    obj->motion.speed.z = 0;
    obj->motion.pos.x = arg1->x;
    obj->motion.pos.y = arg1->y;
    obj->motion.pos.z = arg1->z;
    obj->spin.accel.x = 0;
    obj->spin.accel.y = 0;
    obj->spin.accel.z = 0;
    obj->spin.speed.x = 0;
    obj->spin.speed.y = 0;
    obj->spin.speed.z = 0;
    obj->spin.pos.x = arg2[0];
    obj->spin.pos.y = arg2[1];
    obj->spin.pos.z = arg2[2];
    func_8007897C(&speed, 0x8E38E, obj->spin.pos.x, obj->spin.pos.y);
    obj->motion.accel.x += speed.x;
    obj->motion.accel.y += speed.y;
    obj->motion.accel.z += speed.z;
    data = D_801206BC;
    obj->trail.style = (s32 *) data;
    obj->trail.count = 0x14;
    obj->trail.index = 0;
    obj->trail.shift = data[4];
    obj->trail.age = 0;
    trail = &obj->trail;
    obj->trail.points = func_8007A53C((0x14 << obj->trail.shift) * sizeof(Vec3));
    i = 0;
    if (i < (obj->trail.count << obj->trail.shift))
    {
        do
        {
            Vec3 *p = (Vec3 *) (i * 0xC + (s32) trail->points);
            p->x = arg1->x;
            p->y = arg1->y;
            p->z = arg1->z;
            i++;
        } while (i < (trail->count << trail->shift));
    }
    obj->glow.type = 1;
    obj->glow.unk6 = 0;
    obj->glow.unk1 = 0;
    obj->glow.unk2 = 0;
    obj->glow.strength = 0x14;
    obj->glow.unk3 = 0;
    obj->glow.pos = &obj->motion.pos;
    obj->glow.size = 0x180;
    obj->glow.unk8 = 0;
    obj->glow.unkC = 0;
    obj->glow.unk18 = 1;
    obj->exploded = 0;
    obj->homing = 0x96;
    obj->coast = ((s32) ((nextRandom() >> 0x10) * 0xF) >> 0x10) + 0xF;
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

/* counts the time the trail stays behind; whether it is over */
static __inline__ s32 isTrailGone(S9Missile *obj)
{
    return ++obj->trail.age >= obj->trail.count - 1;
}

static __inline__ void followMissile(S9Missile *obj)
{
    Trail *trail = &obj->trail;
    Vec3 *point;

    if (--obj->trail.index < 0)
    {
        obj->trail.index = (obj->trail.count << obj->trail.shift) - 1;
    }
    point = (Vec3 *) (trail->index * 0xC + (s32) trail->points);
    point->x = obj->motion.pos.x;
    point->y = obj->motion.pos.y;
    point->z = obj->motion.pos.z;
}

#define pushMissile(obj, push, speed) \
    { \
        func_8007897C(&push, speed, (obj)->spin.pos.x, (obj)->spin.pos.y); \
        (obj)->motion.accel.x += push.x; \
        (obj)->motion.accel.y += push.y; \
        (obj)->motion.accel.z += push.z; \
    }

static __inline__ void addSpeed(s32 *pos, s32 speed)
{
    *pos += speed >> 12;
}

/* updateMotion, with the position moved by a helper */
static __inline__ void moveMissile(Motion *motion)
{
    Vec3 drag;

    motion->speed.x += motion->accel.x;
    motion->speed.y += motion->accel.y;
    motion->speed.z += motion->accel.z;
    scaleFar(&drag, &motion->speed, 0x199);
    motion->speed.x -= drag.x;
    motion->speed.y -= drag.y;
    motion->speed.z -= drag.z;
    addSpeed((s32 *) &motion->pos, motion->speed.x);
    addSpeed(&motion->pos.y, motion->speed.y);
    addSpeed(&motion->pos.z, motion->speed.z);
    motion->accel.x = 0;
    motion->accel.y = 0;
    motion->accel.z = 0;
}

void func_801270A4(S9Missile *obj)
{
    Vec3 angle;
    Vec3 turn;

    if (obj->exploded == 0 && obj->glow.unk1 == 1)
    {
        playSoundCycleB(&obj->motion.pos, 2, 3);
    }
    if (obj->exploded != 0)
    {
        if (isTrailGone(obj))
        {
            TASK(obj)->update = 0;
            return;
        }
    }
    else
    {
        Glow *glow = &obj->glow;

        obj->glow.unk1 = 0;
        if (!(obj->glow.unk2 & 2))
        {
            Obj20 *list = &D_800A7EF8;

            obj->glow.unkC = (s32) list->unk10;
            list->unk10 = glow;
        }
    }
    if (obj->homing > 0)
    {
        func_80078A9C(&angle, &obj->motion.pos, &D_8009C064->pos);
        turnToAngle(obj, angle, turn, 0x199);
        obj->homing--;
        if (func_8013497C())
        {
            obj->homing = 0;
        }
        if (obj->coast <= 0)
        {
            pushMissile(obj, turn, 0x471C7);
        }
        else
        {
            obj->coast--;
        }
        if (((nextRandom() >> 0x10) & 0x3F) == 0)
        {
            obj->coast = ((s32) ((nextRandom() >> 0x10) * 8) >> 0x10) + 7;
        }
    }
    else
    {
        pushMissile(obj, turn, 0x471C7);
    }
    updateSpin(&obj->spin, 0x199);
    moveMissile(&obj->motion);
    if (obj->exploded == 0)
    {
        if (func_8003B8D8(&obj->motion.pos) == 0)
        {
            playSoundCycleB(&obj->motion.pos, 2, 3);
            func_8005E340(obj, &obj->motion.pos, D_801206C4);
            func_800733D0(obj, &obj->motion.pos, (s32) D_80016FD0);
            obj->exploded = 1;
        }
    }
    followMissile(obj);
}

void func_8012780C(S9Obj_8012780C *arg0)
{
    void *temp_s0;

    func_8004B9D8(&arg0->unk48, 0x20, *arg0->unk48);
    temp_s0 = (u8 *) arg0 + 0x18;
    if (arg0->unk78 == 0)
    {
        func_8005D88C(temp_s0, 0x3A2080FF, 0x3A000000, 0x300);
        func_8005D88C(temp_s0, 0x3A2080FF, 0x3A000000, 0x200);
    }
}
