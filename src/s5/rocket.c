#include "common.h"
#include "rocket.h"
#include "helpers.h"
#include "debug.h"
#include "debug_matrix.h"

s32 D_80120CCC[10] IN_RODATA = {
    0x3A4080FF, 0x3A3263E2, 0x3A2347C6, 0x3A152AAA, 0x3A070E8E,
    0x3A030771, 0x3A000057, 0x3A00003E, 0x3A000025, 0x3A000000,
};

S5Obj_80120CF4 D_80120CF4 IN_RODATA = { { 204, 12, 18, 128 }, 2 };

u8 D_80120CF9 IN_RODATA = 0;

u8 D_80120CFA IN_RODATA = 1;

u8 D_80120CFC[12] IN_RODATA = { 255, 128, 16, 78, 0, 1, 0, 0, 73, 2, 0, 0 };

void func_80123D64(S5Obj_80123D64_2 *arg0, Vec3 *arg1, s32 arg2)
{
    S5Obj_80123D64 *t;
    s32 i;
    u32 temp_v1_2;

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
    arg0->unk3C = 0;
    arg0->unk40 = 0;
    arg0->unk44 = 0;
    arg0->unk48 = arg1;
    arg0->unk4C = &D_80120CF4;
    arg0->unk50 = 0xA;
    arg0->unk58 = 0;
    arg0->unk5C = D_80120CF4.unk4;
    arg0->unk5E = 0;
    t = (S5Obj_80123D64 *) &arg0->unk4C;
    arg0->unk54 = func_8007A53C((0xA << arg0->unk5C) * 0xC);
    i = 0;
    if (i < (arg0->unk50 << arg0->unk5C))
    {
        do
        {
            Vec3 *p = (Vec3 *) (i * 0xC + (s32) t->unk8);
            p->x = ((Vec3 *) (arg1))->x;
            p->y = ((Vec3 *) (arg1))->y;
            p->z = ((Vec3 *) (arg1))->z;
            i++;
        } while (i < (t->unk4 << t->unk10));
    }
    arg0->unk60 = 1;
    arg0->unk61 = 0;
    arg0->unk62 = 0;
    arg0->unk64 = 0xA;
    arg0->unk70 = (void *) (&arg0->unk18);
    arg0->unk66 = 0;
    arg0->unk74 = 0x200;
    arg0->unk68 = 0;
    arg0->unk63 = 0;
    arg0->unk6C = 0;
    arg0->unk78 = 1;
    arg0->unk88 = 0;
    arg0->unk8C = 0;
    arg0->unk90 = 0;
    arg0->unk9C = arg2;
    arg0->unk98 = 0;
    D_8009C05C += 1;
    temp_v1_2 = (D_8009C020 * 0x5D588B65) + 1;
    D_8009C020 = temp_v1_2;
    arg0->unk94 = (s32) (((s32) ((temp_v1_2 >> 0x10) * 0xF) >> 0x10) + 0xF);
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

#define pushRocket(obj, push, speed) \
    { \
        func_8007897C(&push, speed, (obj)->spin.pos.x, (obj)->spin.pos.y); \
        (obj)->motion.accel.x += push.x; \
        (obj)->motion.accel.y += push.y; \
        (obj)->motion.accel.z += push.z; \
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

static __inline__ s32 dampen(s32 speed, s32 factor)
{
    return (speed * factor) >> 12;
}

static __inline__ void pullFlame(void *owner, Vec3 *pos, Vec3 *dir)
{
    func_80050244(owner, pos, dir, D_80120CFC);
}

#define drawExhaust(obj, pos, dir) \
    { \
        Vec3 *_source = (obj)->source; \
        void *_owner = (obj)->owner; \
\
        dir.x = _source->x - pos.x; \
        dir.y = _source->y - pos.y; \
        dir.z = _source->z - pos.z; \
        pullFlame(_owner, &pos, &dir); \
    }

#define moveTrail2(trail, distance) \
    { \
        Trail *_trail = &(trail); \
        s32 _i; \
        s32 _distance = distance; \
\
        _i = 0; \
        if (_i < ((trail).count << (trail).shift)) \
        { \
            do \
            { \
                if (_i != _trail->index) \
                { \
                    Vec3 *_point = (Vec3 *) (_i * 0xC + (s32) _trail->points); \
                    _point->z += _distance; \
                } \
                _i++; \
            } while (_i < (_trail->count << _trail->shift)); \
        } \
    }

void func_80123F38(S5Rocket *obj)
{
    Vec3 pos;
    Vec3 dir;
    Vec3 turn;
    Vec3 *player;

    if (obj->isOn == 0)
    {
        return;
    }
    if (obj->isFading == 0 && obj->hitTimer <= 0 && obj->glow.unk1 == 1)
    {
        playSoundAtB(&D_8009C064->pos, 1, 0xD);
        obj->hitTimer = 7;
    }
    if (obj->hitTimer > 0)
    {
        obj->hitTimer--;
    }
    if (obj->isFading == 0)
    {
        if (obj->hitTimer <= 0)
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
        pos.x = obj->motion.pos.x;
        pos.y = obj->motion.pos.y;
        pos.z = obj->motion.pos.z;
        pos.z += D_8009C030->unk4C;
        drawExhaust(obj, pos, dir);
        drawExhaust(obj, pos, dir);
    }
    else if (fadeTrail(&obj->trail))
    {
        obj->isOn = 0;
        obj->isVisible = 0;
        return;
    }
    player = &D_8009C064->pos;
    obj->motion.accel.z += getPull(player->z, obj->motion.pos.z, 0x28);
    obj->motion.accel.z -= dampen(obj->motion.speed.z, 0x199);
    func_80078A9C(&pos, &obj->motion.pos, player);
    turnToAngle(obj, pos, turn, 0x199);
    if (obj->coast <= 0)
    {
        if (D_800A7C34 != 0)
        {
            pushRocket(obj, dir, 0x471C7);
        }
        else
        {
            pushRocket(obj, dir, 0x2AAAA);
        }
    }
    else
    {
        obj->coast--;
    }
    updateSpin(&obj->spin, 0x199);
    updateMotion(&obj->motion, 0x199);
    if (((nextRandom() >> 0x10) & 0x3F) == 0)
    {
        obj->coast = ((s32) ((nextRandom() >> 0x10) * 8) >> 0x10) + 7;
    }
    {
        s32 scroll = D_8009C030->unk4C;

        obj->motion.pos.z += scroll;
    }
    addTrailPoint(obj->trail, obj->motion.pos);
    moveTrail2(obj->trail, D_8009C030->unk4C);
}
