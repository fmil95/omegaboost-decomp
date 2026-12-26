#include "common.h"
#include "trail_shot.h"
#include "debug.h"
#include "debug_matrix.h"

s32 D_80120920[10] IN_RODATA = {
    0x3A2080FF, 0x3A1C71E2, 0x3A1863C6, 0x3A1555A9, 0x3A11478D,
    0x3A0E3871, 0x3A0A2A54, 0x3A071C38, 0x3A030E1C, 0x3A000000,
};

S4TrailDef D_80120948 IN_RODATA = { (s32) &D_80120920, 0, { 0 } };

u8 D_80120950[24] IN_RODATA = { 255, 128, 32, 58, 128, 0, 0, 0, 149, 2, 0, 0,
                                6,   0,   0,  0,  30,  0, 0, 0, 2,   0, 0, 0 };

u8 D_80120968[12] IN_RODATA = { 255, 128, 32, 58, 0, 2, 0, 12, 3, 0, 0, 0 };

u8 D_80120974[12] IN_RODATA = { 0, 0, 0, 64, 0, 0, 0, 0, 0, 0, 0, 0 };

void func_8012476C(void *arg0, Vec3 *pos, Vec3 *dir)
{
    S4Shell *obj;
    Trail *trail;
    Vec3 *start;
    Vec3 *from;
    s32 i;

    obj = func_8007A198(arg0, sizeof(S4Shell), func_80124910, func_80124BD0, func_80124BFC);
    from = &obj->motion.pos;
    obj->motion.accel.x = 0;
    obj->motion.accel.y = 0;
    obj->motion.accel.z = 0;
    obj->motion.speed.x = 0;
    obj->motion.speed.y = 0;
    obj->motion.speed.z = 0;
    obj->motion.pos.x = pos->x;
    obj->motion.pos.y = pos->y;
    obj->motion.pos.z = pos->z;
    func_8007897C(&obj->motion.speed, 0x888888, dir->x, dir->y);
    obj->trail.style = (s32 *) &D_80120948;
    obj->trail.count = 0xA;
    obj->trail.index = 0;
    obj->trail.shift = D_80120948.shift;
    obj->trail.age = 0;
    trail = &obj->trail;
    start = from;
    obj->trail.points = func_8007A53C((0xA << obj->trail.shift) * sizeof(Vec3));
    i = 0;
    if ((obj->trail.count << obj->trail.shift) > 0)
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
    obj->glow.unk1 = 0;
    obj->glow.unk2 = 0;
    obj->glow.type = 1;
    obj->glow.strength = 0x64;
    obj->glow.unk3 = 0;
    obj->glow.unk6 = 0;
    obj->glow.unk8 = 0;
    obj->glow.unkC = 0;
    obj->glow.pos = &obj->motion.pos;
    obj->glow.size = 0x400;
    obj->glow.unk18 = 1;
    obj->crashed = 0;
    obj->hit = 0;
    obj->timer = 0x3C;
}

static __inline__ void crash(S4Obj_80124910 *arg0, Vec3 *hit)
{
    func_800547C4(arg0, hit, D_80120950);
    func_800539C8(arg0, hit, D_80120968, D_80120974);
}

void func_80124910(S4Obj_80124910 *arg0)
{
    Trail *trail;
    Vec3 *p;
    Vec3 *pos;
    void *box;
    Obj20 *list;
    Vec3 hit;
    u8 state;

    if (arg0->unk58 == 0)
    {
        box = (u8 *) arg0 + 0x38;
        state = arg0->unk39;
        if (state == 1)
        {
            func_80064F04(arg0, (Vec3 *) &arg0->unk18, D_80015A24, 0x34);
            arg0->unk58 = state;
        }
        arg0->unk39 = 0;
        if (!(arg0->unk3A & 2))
        {
            list = &D_800A7EF8;
            arg0->unk44 = list->unk10;
            list->unk10 = box;
        }
    }
    if (arg0->unk54 == 0)
    {
        pos = (Vec3 *) (&arg0->unk18);
        arg0->unkC += arg0->unk0;
        arg0->unk10 += arg0->unk4;
        arg0->unk14 += arg0->unk8;
        arg0->unk18 += arg0->unkC >> 12;
        arg0->unk1C += arg0->unk10 >> 12;
        arg0->unk20 += arg0->unk14 >> 12;
        arg0->unk0 = 0;
        arg0->unk4 = 0;
        arg0->unk8 = 0;
        if (arg0->unk1C < 0)
        {
            hit.x = arg0->unk18;
            hit.y = arg0->unk1C;
            hit.z = arg0->unk20;
            hit.y = 0;
            arg0->unk54 = 1;
            crash(arg0, &hit);
            playSoundCycleB(pos, 2, 3);
        }
        if (--arg0->unk5C < 0)
        {
            arg0->unk54 = 1;
        }
    }
    else if (fadeTrail((Trail *) ((u8 *) arg0 + 0x24)))
    {
        TASK(arg0)->update = 0;
        return;
    }
    trail = (Trail *) ((u8 *) arg0 + 0x24);
    if (--arg0->unk30 < 0)
    {
        arg0->unk30 = (arg0->unk28 << arg0->unk34) - 1;
    }
    p = (Vec3 *) (trail->index * 0xC + (s32) trail->points);
    p->x = arg0->unk18;
    p->y = arg0->unk1C;
    p->z = arg0->unk20;
}

void func_80124BD0(S4Obj_80124BD0 *arg0)
{
    func_8004B9D8(&arg0->unk24, 0x40, *arg0->unk24);
}

void func_80124BFC(S4Obj_80124BFC *arg0)
{
    func_8007A6BC(arg0->unk2C);
}
