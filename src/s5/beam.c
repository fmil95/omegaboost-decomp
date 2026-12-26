#include "common.h"
#include "beam.h"
#include "helpers.h"
#include "debug.h"
#include "debug_matrix.h"

u8 D_80120C2C[12] IN_RODATA = { 128, 32, 16, 78, 0, 1, 0, 0, 17, 1, 0, 0 };

u8 D_80120C38[8] IN_RODATA = { 255, 32, 16, 58, 255, 32, 16, 58 };

u8 D_80120C40[8] IN_RODATA = { 255, 128, 16, 58, 255, 128, 16, 58 };

static __inline__ void drawBeam(S5Beam *obj, void *owner, void *effect)
{
    Vec3 dir;
    Vec3 *start = obj->points;
    Vec3 *d = &dir;

    dir.x = obj->points[4].x - obj->points[0].x;
    dir.y = obj->points[4].y - obj->points[0].y;
    dir.z = obj->points[4].z - obj->points[0].z;
    func_80050244(owner, start, d, (s32) effect);
}

static __inline__ void moveReach(S5Beam *obj, s32 factor)
{
    obj->reach.speed += obj->reach.accel;
    obj->reach.speed -= scaleFixed(obj->reach.speed, factor);
    obj->reach.value += obj->reach.speed >> 12;
    obj->reach.accel = 0;
}

/* spreads the points between the two ends of the beam, as far as it reaches */
static __inline__ void placePoints(S5Beam *obj)
{
    s32 i;
    Vec3 *from;
    Vec3 *to;
    Vec3 *start;
    Vec3 dir;

    to = obj->to;
    from = obj->from;
    dir.x = to->x - from->x;
    dir.y = to->y - from->y;
    dir.z = to->z - from->z;
    dir.x *= obj->reach.value;
    dir.y *= obj->reach.value;
    dir.z *= obj->reach.value;
    dir.x >>= 14;
    dir.y >>= 14;
    dir.z >>= 14;
    start = obj->from;
    obj->points[0].x = start->x;
    obj->points[0].y = start->y;
    obj->points[0].z = start->z;
    for (i = 1; i < 5; i++)
    {
        Vec3 *next = asPoint(&obj->points[i]);
        Vec3 *last = asPoint(&obj->points[i - 1]);

        next->x = last->x + dir.x;
        next->y = last->y + dir.y;
        next->z = last->z + dir.z;
    }
}

void func_801238C8(S5Beam *obj)
{
    s32 i;
    u32 screenPos;

    if (obj->active != 0)
    {
        obj->reach.accel += getPull(0x1000, obj->reach.value, 0x28);
        moveReach(obj, 0x199);
        for (i = 0; i < 5; i++)
        {
            if ((u8) obj->boxes[i].unk1 == 1)
            {
                hurtPlayer(0x3C);
                obj->cooldown = 0x1E;
                obj->boxes[i].unk1 = 0;
                func_80028400(&D_8009C064->unk34, &screenPos);
                playSoundFrom(getSound(), screenPos, 0xD);
            }
        }
        drawBeam(obj, obj->owner, D_80120C2C);
        placePoints(obj);
        if (obj->cooldown <= 0)
        {
            s32 j;

            for (j = 0; j < 5; j++)
            {
                linkBox(&obj->boxes[j]);
            }
        }
        else
        {
            obj->cooldown--;
        }
    }
}

static __inline__ void zeroVec(Vec3 *p)
{
    p->x = 0;
    p->y = 0;
    p->z = 0;
}

void func_80123C10(S5Obj_80123C10 *arg0, s32 arg1, s32 arg2, s32 arg3)
{
    s32 i;

    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
    arg0->unkC = arg1;
    arg0->unk10 = arg2;
    for (i = 0; i < 5; i++)
    {
        zeroVec((Vec3 *) (i * 0xC + (u8 *) arg0 + 0x14));
        setupGlow((Glow *) (i * 0x1C + (u8 *) arg0 + 0x50), (Vec3 *) (i * 0xC + (u8 *) arg0 + 0x14), 0x400,
                  0x64);
    }
    arg0->unkDC = arg3;
    arg0->unkE0 = 0;
    arg0->unkE4 = 0;
}

void func_80123CB8(S5Obj_80123CB8 *arg0)
{
    PackedVec sp10;
    PackedVec *sp10_p;
    s16 d10;
    void *temp_s1;

    if (arg0->unkE4 != 0)
    {
        temp_s1 = &arg0->unk14;
        d10 = arg0->unk4C - arg0->unk1C;
        sp10.xy = ((arg0->unk48 - arg0->unk18) << 0x10) | ((arg0->unk44 - arg0->unk14) & 0xFFFF);
        sp10.z = d10;
        sp10_p = &sp10;
        func_80059ADC(D_80120C38, temp_s1, sp10_p, 0x03000300);
        func_80059ADC(D_80120C40, temp_s1, sp10_p, 0x02000200);
    }
}
