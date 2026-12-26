#include "common.h"
#include "trail_shot.h"
#include "debug.h"
#include "debug_matrix.h"

s32 D_801214F8[10] IN_RODATA = {
    0x3A80FFFF, 0x3A63E2E2, 0x3A47C6C6, 0x3A2AAAAA, 0x3A0E8E8E,
    0x3A007171, 0x3A005757, 0x3A003E3E, 0x3A002525, 0x3A000000,
};

S10Obj_80121520 D_80121520 IN_RODATA = { { 248, 20, 18, 128 }, 0 };

u8 D_80121528[8] IN_RODATA = { 0, 0, 0, 2, 0, 0, 0, 0 };

void func_8012689C(void *arg0, Vec3 *arg1, s32 arg2)
{
    S10Obj_8012689C *temp5;
    s32 temp6;
    s32 temp2;
    void *temp4;
    s32 temp3;
    S10Obj_8012689C *t;
    s32 i;
    void *temp1;
    S10Obj_8012689C_2 *temp_v0;

    temp1 = func_8007A198(arg0, 0x54, func_80126A10, func_80126C7C, func_80126CA8);
    temp_v0 = temp1;
    temp_v0->unk0 = arg1->x;
    temp_v0->unk4 = arg1->y;
    temp6 = arg1->z;
    temp_v0->unk8 = temp6;
    func_80079F48((u8 *) temp_v0 + 0xC, D_80121528, (void *) arg2);
    temp_v0->unk18 = &D_80121520;
    temp_v0->unk1C = 0xA;
    temp_v0->unk24 = 0;
    temp5 = (S10Obj_8012689C *) &temp_v0->unk18;
    temp_v0->unk28 = D_80121520.unk4;
    temp_v0->unk2A = 0;
    t = temp5;
    temp4 = func_8007A53C((0xA << temp_v0->unk28) * 0xC);
    i = 0;
    temp_v0->unk20 = temp4;
    if (i < (temp_v0->unk1C << temp_v0->unk28))
    {
        do
        {
            Vec3 *p = (Vec3 *) (i * 0xC + (s32) t->unk8);
            temp2 = ((Vec3 *) (temp_v0))->x;
            p->x = temp2;
            p->y = ((Vec3 *) (temp_v0))->y;
            temp3 = ((Vec3 *) (temp_v0))->z;
            p->z = temp3;
            i++;
        } while (i < (t->unk4 << t->unk10));
    }
    temp_v0->unk2C = 1;
    temp_v0->unk30 = 0x19;
    temp_v0->unk2D = 0;
    temp_v0->unk2E = 0;
    temp_v0->unk2F = 0;
    temp_v0->unk32 = 0;
    temp_v0->unk40 = 0x400;
    temp_v0->unk34 = 0;
    temp_v0->unk38 = 0;
    temp_v0->unk3C = temp_v0;
    temp_v0->unk44 = 1;
    temp_v0->unk48 = 0;
    temp_v0->unk4C = 0;
    temp_v0->unk50 = 0;
}

static __inline__ void scrollZ(Vec3 *pos, s32 scroll)
{
    pos->z += scroll;
}

static __inline__ void scrollTrail(S10Spark *obj, s32 scroll)
{
    Trail *trail = &obj->trail;
    s32 i;

    i = 0;
    if (i < obj->trail.count << obj->trail.shift)
    {
        do
        {
            if (i != trail->index)
            {
                trail->points[i].z += scroll;
            }
            i++;
        } while (i < trail->count << trail->shift);
    }
}

void func_80126A10(S10Spark *obj)
{
    Trail *trail;
    Vec3 *point;
    Glow *box;
    Obj20 *list;

    if (obj->dead == 0 && obj->glow.unk1 == 1)
    {
        func_80064F04(obj, (Vec3 *) obj, D_80015A24, 0x34);
        obj->dead = 1;
    }
    switch (obj->state)
    {
    case 0:
        obj->state = 1;
        obj->timer = (nextRandom() >> 0x1D) + 7;
    case 1:
        obj->pos.x += obj->speed.x;
        obj->pos.y += obj->speed.y;
        obj->pos.z += obj->speed.z;
        if (--obj->timer < 0)
        {
            obj->timer = 0x5A;
            obj->state++;
        }
        break;
    case 2:
        obj->pos.z -= 0x880;
        if (--obj->timer < 0)
        {
            TASK(obj)->update = 0;
            return;
        }
        break;
    }
    trail = &obj->trail;
    if (--obj->trail.index < 0)
    {
        obj->trail.index = (obj->trail.count << obj->trail.shift) - 1;
    }
    point = (Vec3 *) (trail->index * sizeof(Vec3) + (s32) trail->points);
    point->x = obj->pos.x;
    point->y = obj->pos.y;
    point->z = obj->pos.z;
    scrollTrail(obj, D_8009C030->unk4C);
    scrollZ(&obj->pos, D_8009C030->unk4C);
    if (obj->dead == 0)
    {
        box = &obj->glow;
        obj->glow.unk1 = 0;
        if (!(obj->glow.unk2 & 2))
        {
            list = &D_800A7EF8;
            obj->glow.unkC = (s32) list->unk10;
            list->unk10 = box;
        }
    }
}

void func_80126C7C(S10Obj_80126A10 *arg0)
{
    func_8004B9D8(&arg0->unk18, 0x40, *arg0->unk18);
}

void func_80126CA8(S10Obj_80126CA8 *arg0)
{
    func_8007A6BC((void *) arg0->unk20);
}
