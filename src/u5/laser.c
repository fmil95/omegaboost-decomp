#include "common.h"
#include "laser.h"
#include "helpers.h"
#include "debug.h"
#include "debug_matrix.h"

s32 D_80120310[8] IN_RODATA = { 0x3A1020FF, 0x3A1020FF, 0x3A1020FF, 0x3A1020FF,
                                0x3A1020FF, 0x3A1020FF, 0x3A1020FF, 0x3A1020FF };

s32 D_80120330[8] IN_RODATA = { 0x3A1080FF, 0x3A1080FF, 0x3A1080FF, 0x3A1080FF,
                                0x3A1080FF, 0x3A1080FF, 0x3A1080FF, 0x3A1080FF };

TrailDef D_80120350 IN_RODATA = { (s32) &D_80120310, 0, { 0, 1, 0 } };

TrailDef D_80120358 IN_RODATA = { (s32) &D_80120330, 0, { 0, 1, 0 } };

u8 D_80120360[12] IN_RODATA = { 128, 32, 16, 78, 0, 1, 0, 0, 17, 1, 0, 0 };

static __inline__ void setTrailPoint(Trail *trail, s32 i, Vec3 *pos)
{
    copyVec(&trail->points[i], pos);
}

void func_801220B8(void *arg0, Vec3 *arg1, Vec3 *arg2)
{
    Vec3 step;
    Vec3 pos;
    s32 i;
    Trail *trail;
    Trail *trail2;
    s32 j;
    U5Barrier *obj = func_8007A198(arg0, sizeof(U5Barrier), func_8012248C, func_801226F4, 0);

    obj->pos.x = arg1->x;
    obj->pos.y = arg1->y;
    obj->pos.z = arg1->z;
    obj->pos.z += D_8009C064->unk3C;
    obj->prev.x = arg2->x;
    obj->prev.y = arg2->y;
    obj->prev.z = arg2->z;
    obj->prev.z += D_8009C064->unk3C;
    obj->trails[0].style = (s32 *) &D_80120350;
    obj->trails[0].count = 8;
    obj->trails[0].index = 0;
    obj->trails[0].shift = D_80120350.shift;
    obj->trails[0].age = 0;
    trail = &obj->trails[0];
    obj->trails[0].points = func_8007A53C((8 << obj->trails[0].shift) * sizeof(Vec3));
    j = 0;
    if ((obj->trails[0].count << obj->trails[0].shift) > 0)
    {
        do
        {
            Vec3 *p = (Vec3 *) (j * 0xC + (s32) trail->points);

            p->x = obj->pos.x;
            p->y = obj->pos.y;
            p->z = obj->pos.z;
            j++;
        } while (j < (trail->count << trail->shift));
    }
    obj->trails[1].style = (s32 *) &D_80120358;
    obj->trails[1].count = 8;
    obj->trails[1].index = 0;
    obj->trails[1].shift = D_80120358.shift;
    obj->trails[1].age = 0;
    trail2 = &obj->trails[1];
    obj->trails[1].points = func_8007A53C((8 << obj->trails[1].shift) * sizeof(Vec3));
    j = 0;
    if ((obj->trails[1].count << obj->trails[1].shift) > 0)
    {
        do
        {
            Vec3 *p = (Vec3 *) (j * 0xC + (s32) trail2->points);

            p->x = obj->pos.x;
            p->y = obj->pos.y;
            p->z = obj->pos.z;
            j++;
        } while (j < (trail2->count << trail2->shift));
    }
    step.x = obj->prev.x - obj->pos.x;
    step.y = obj->prev.y - obj->pos.y;
    step.z = obj->prev.z - obj->pos.z;
    step.x /= 8;
    step.y /= 8;
    step.z /= 8;
    copyVec(&pos, &obj->pos);
    pos.x += step.x / 2;
    pos.y += step.y / 2;
    pos.z += step.z / 2;
    for (i = 0; i < 8; i++)
    {
        copyVec(&obj->points[i], &pos);
        setupGlow(&obj->boxes[i], &obj->points[i], 0x300, 0xA);
        pos.x += step.x;
        pos.y += step.y;
        pos.z += step.z;
        setTrailPoint(&obj->trails[0], i, &obj->points[i]);
        setTrailPoint(&obj->trails[1], i, &obj->points[i]);
    }
}

static __inline__ void killTask(void *obj)
{
    TASK(obj)->update = 0;
}

void func_8012248C(U5Barrier *arg0)
{
    s32 i;
    u32 screenPos;

    if (D_8009C064->unk3C + 0x10000 >= arg0->pos.z)
    {
        for (i = 0; i < 8; i++)
        {
            if ((u8) arg0->boxes[i].unk1 == 1)
            {
                hurtPlayer(0x3C);
                func_800735E0(arg0, &D_8009C064->unk34, (s32) D_80017058);
                func_80028400(&D_8009C064->unk34, &screenPos);
                playSoundFrom(getSound(), screenPos, 0xD);
            }
        }
        if (((nextRandom() >> 0x10) ^ 1) & 1)
        {
            Vec3 dir;
            dir.x = arg0->pos.x - arg0->prev.x;
            dir.y = arg0->pos.y - arg0->prev.y;
            dir.z = arg0->pos.z - arg0->prev.z;
            func_80050244(arg0, &arg0->prev, &dir, (s32) D_80120360);
        }
        if (arg0->pos.z < D_8009C064->unk3C - 0x20000)
        {
            func_8007A6BC(arg0->trails[0].points);
            func_8007A6BC(arg0->trails[1].points);
            killTask(arg0);
            return;
        }
        for (i = 0; i < 8; i++)
        {
            linkHitBox(&arg0->boxes[i]);
        }
    }
}

void func_801226F4(Obj170 *arg0)
{
    if ((D_8009C064->unk3C + 0x10000) >= arg0->unk8)
    {
        func_8004B9D8(&arg0->unk158, 0x18, *arg0->unk158);
        func_8004B9D8(&arg0->unk16C, 0x14, *arg0->unk16C);
    }
}
