#include "common.h"
#include "homing.h"
#include "debug.h"
#include "debug_matrix.h"

s32 D_80120774[10] IN_RODATA = {
    0x3A80C0FF, 0x3A80C0FF, 0x3A80C0FF, 0x3A80C0FF, 0x3A80C0FF,
    0x3A80C0FF, 0x3A6090BF, 0x3A40607F, 0x3A20303F, 0x3A000000,
};

U9Obj_8012079C D_8012079C IN_RODATA = { { 116, 7, 18, 128 }, 0 };

s32 D_801207A4 IN_RODATA = 0;

s32 jtbl_801207A8[5] IN_RODATA = { 0x80121CD0, 0x80121CE0, 0x80121DE8, 0x80121FEC, 0x80122050 };

void func_80121AE0(void *arg0, Vec3 *arg1)
{
    U9Obj_80121AE0 *t;
    s32 i;
    Vec3 *pos;
    void *temp_a1;
    Obj8C *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(Obj8C), func_80121C8C, func_80122230, func_8012226C);
    temp_v0->unk0 = 0;
    temp_v0->unk4 = 0;
    temp_v0->unk8 = 0;
    temp_v0->unkC = 0;
    temp_v0->unk10 = 0;
    temp_v0->unk14 = 0;
    temp_v0->unk18 = arg1->x;
    temp_v0->unk1C = arg1->y;
    temp_a1 = &temp_v0->unk18;
    temp_v0->unk20 = arg1->z;
    temp_v0->unk24 = 0;
    temp_v0->unk28 = 0;
    temp_v0->unk2C = 0;
    temp_v0->unk30 = 0;
    temp_v0->unk34 = 0;
    temp_v0->unk38 = 0;
    temp_v0->unk3C = 0;
    temp_v0->unk40 = 0;
    temp_v0->unk44 = 0;
    temp_v0->unk48 = arg1;
    temp_v0->unk4C = 1;
    temp_v0->unk4D = 0;
    temp_v0->unk4E = 0;
    temp_v0->unk4F = 0;
    temp_v0->unk50 = 0x28;
    temp_v0->unk52 = 0;
    temp_v0->unk54 = 0;
    temp_v0->unk58 = 0;
    temp_v0->unk5C = temp_a1;
    temp_v0->unk60 = 0x100;
    temp_v0->unk64 = 1;
    temp_v0->unk68 = (s32 *) &D_8012079C;
    temp_v0->unk6C = 0xA;
    temp_v0->unk74 = 0;
    temp_v0->unk78 = D_8012079C.unk4;
    temp_v0->unk7A = 0;
    t = (U9Obj_80121AE0 *) &temp_v0->unk68;
    pos = temp_a1;
    temp_v0->unk70 = func_8007A53C((0xA << temp_v0->unk78) * 0xC);
    i = 0;
    if (i < (temp_v0->unk6C << temp_v0->unk78))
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
    temp_v0->unk7C = 0;
    temp_v0->unk80 = 0;
    temp_v0->unk84 = 0;
    temp_v0->unk88 = 0;
}

#ifdef NON_MATCHING
/* Equivalent, but not matching: about 24 instructions are in another order or use other registers */
static __inline__ s32 isInArea(GameState *view, void *pos)
{
    if (view->unk48 == NULL)
    {
        return 0;
    }
    return func_800713B4(view->unk48, pos);
}

static __inline__ void hideShot(HomingShot *obj, s32 timer, s32 states)
{
    obj->visible = 0;
    obj->timer = timer;
    obj->state += states;
}

static __inline__ void explodeShot(HomingShot *obj)
{
    func_80064F04(obj, (Vec3 *) &obj->motion.pos, D_80015A24, 0x34);
}

/* turns a shot towards the player and points its speed that way */
static __inline__ void turnShot(HomingShot *obj, Vec3 *pos)
{
    Vec3 angle;

    func_80078A9C(&angle, pos, &D_8009C064->pos);
    obj->spin.accel.x += getTurn(angle.x, obj->spin.pos.x, 0x199);
    obj->spin.accel.y += getTurn(angle.y, obj->spin.pos.y, 0x199);
    updateSpin(&obj->spin, 0x199);
    func_8007897C(&obj->motion.speed, 0x6AAAAA, obj->spin.pos.x, obj->spin.pos.y);
}

static __inline__ void moveFreely(Motion *m)
{
    s32 x = m->accel.x;
    s32 y = m->accel.y;
    s32 z = m->accel.z;

    m->accel.x = 0;
    m->accel.y = 0;
    m->accel.z = 0;
    m->speed.x += x;
    m->speed.y += y;
    m->speed.z += z;
    m->pos.x += m->speed.x >> 12;
    m->pos.y += m->speed.y >> 12;
    m->pos.z += m->speed.z >> 12;
}

/* the newest point takes the place of the oldest one */
static __inline__ void addTrailPoint(HomingShot *obj, Trail *trail)
{
    Vec3 *point;

    if (--obj->trail.index < 0)
    {
        obj->trail.index = (obj->trail.count << obj->trail.shift) - 1;
    }
    point = (Vec3 *) (trail->index * sizeof(Vec3) + (s32) trail->points);
    point->x = obj->motion.pos.x;
    point->y = obj->motion.pos.y;
    point->z = obj->motion.pos.z;
}

/* moves all points but the newest with the scenery */
static __inline__ void scrollTrail(HomingShot *obj, Trail *trail, s32 scroll)
{
    s32 i = 0;

    if (i < obj->trail.count << obj->trail.shift)
    {
        do
        {
            if (i != trail->index)
            {
                Vec3 *point = (Vec3 *) (i * sizeof(Vec3) + (s32) trail->points);

                point->z += scroll;
            }
            i++;
        } while (i < trail->count << trail->shift);
    }
}

static __inline__ void fillTrail(HomingShot *obj, Trail *trail, Vec3 *pos)
{
    s32 i = 0;

    if (i < obj->trail.count << obj->trail.shift)
    {
        do
        {
            Vec3 *point = (Vec3 *) (i * sizeof(Vec3) + (s32) trail->points);

            point->x = pos->x;
            point->y = pos->y;
            point->z = pos->z;
            i++;
        } while (i < trail->count << trail->shift);
    }
}

static __inline__ void showShot(HomingShot *obj)
{
    Glow *glow = &obj->glow;
    Obj20 *list;

    obj->glow.unk1 = 0;
    if (!(obj->glow.unk2 & 2))
    {
        list = &D_800A7EF8;
        obj->glow.unkC = (s32) list->unk10;
        list->unk10 = (void *) glow;
    }
}

void func_80121C8C(HomingShot *obj)
{
    Vec3 *pos;

    switch (obj->state)
    {
    case 0:
        obj->timer = 0;
        obj->state++;
        /* fallthrough */
    case 1:
        if (--obj->timer < 0)
        {
            obj->timer = 0x3C;
            obj->motion.accel.x = 0;
            obj->motion.accel.y = 0;
            obj->motion.accel.z = 0;
            obj->motion.speed.x = 0;
            obj->motion.speed.y = 0;
            obj->motion.speed.z = 0;
            obj->state++;
            obj->motion.pos.x = obj->owner->x;
            obj->motion.pos.y = obj->owner->y;
            obj->motion.pos.z = obj->owner->z;
            fillTrail(obj, &obj->trail, &obj->motion.pos);
            func_80078A9C(&obj->spin.pos, &obj->motion.pos, &D_8009C064->pos);
            func_8007897C(&obj->motion.speed, 0x6AAAAA, obj->spin.pos.x, obj->spin.pos.y);
            obj->visible = 1;
            obj->moving = 1;
        }
        break;
    case 2:
        pos = &obj->motion.pos;
        turnShot(obj, pos);
        obj->timer--;
        if ((u8) obj->glow.unk1 == 1)
        {
            explodeShot(obj);
            hideShot(obj, 7, 1);
        }
        else if (!isInArea(D_8009C030, pos))
        {
            hideShot(obj, 10, 2);
        }
        else if (obj->timer < 0)
        {
            hideShot(obj, 7, 1);
        }
        break;
    case 3:
        if (!isInArea(D_8009C030, &obj->motion.pos))
        {
            obj->timer = 0;
        }
        if (--obj->timer < 0)
        {
            obj->timer = 10;
            obj->state++;
        }
        break;
    case 4:
        obj->trail.age++;
        if (--obj->timer < 0)
        {
            TASK(obj)->update = 0;
            return;
        }
        break;
    }
    if (obj->moving != 0)
    {
        moveFreely(&obj->motion);
        addTrailPoint(obj, &obj->trail);
        obj->motion.pos.z += D_8009C030->unk4C;
        scrollTrail(obj, &obj->trail, D_8009C030->unk4C);
    }
    if (obj->visible != 0)
    {
        showShot(obj);
    }
}
#else
INCLUDE_ASM("asm/u9/nonmatchings/homing", func_80121C8C);
#endif

void func_80122230(Obj8C *arg0)
{
    if (arg0->unk88 != 0)
    {
        func_8004B9D8(&arg0->unk68, 0x10, *arg0->unk68);
    }
}

void func_8012226C(U9Obj_8012226C *arg0)
{
    func_8007A6BC((void *) arg0->unk70);
}
