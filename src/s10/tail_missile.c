#include "common.h"
#include "tail_missile.h"
#include "helpers.h"
#include "debug.h"
#include "debug_matrix.h"

void func_80134ED0(void *arg0, Vec3 *arg1, s32 arg2)
{
    s32 i;
    S10Body_80134ED0 *obj;

    obj = func_8007A198(arg0, sizeof(S10Body_80134ED0), func_80134FFC, func_801356E4, 0);
    obj->motion.accel.x = 0;
    obj->motion.accel.y = 0;
    obj->motion.accel.z = 0;
    obj->motion.speed.x = 0;
    obj->motion.speed.y = 0;
    obj->motion.speed.z = 0;
    obj->motion.pos.x = arg1->x;
    obj->motion.pos.y = arg1->y;
    obj->motion.pos.z = arg1->z;
    obj->angle = arg2;
    obj->length.x = 0;
    obj->length.y = 0;
    obj->length.z = 0;
    for (i = 0; i < 5; i++)
    {
        copyVec(&obj->trail[i], arg1);
        setupGlow((Glow *) &obj->boxes[i], &obj->trail[i], 0x400, 0x64);
    }
    obj->touched = 0;
    obj->mode = 0;
    obj->step = 0;
    obj->timer = 0;
}

static __inline__ s32 isEven(u16 v)
{
    return (v & 1) == 0;
}

static __inline__ void linkBox(HitBox *box)
{
    Obj20 *list = &D_800A7EF8;

    box->unk1 = 0;
    if (!(box->unk2 & 2))
    {
        box->unkC = list->unk10;
        list->unk10 = box;
    }
}

static __inline__ void moveLength(S10Body_80134ED0 *obj, s32 factor)
{
    obj->length.y += obj->length.x;
    obj->length.y -= scaleFixed(obj->length.y, factor);
    obj->length.z += obj->length.y >> 12;
    obj->length.x = 0;
}

void func_80134FFC(S10Body_80134ED0 *obj)
{
    Vec3 dir;
    s32 i;
    s32 half;
    s16 sine;
    s16 cosine;
    TailScratch *s;
    s32 index;

    if (obj->touched == 0)
    {
        for (i = 0; i < 5; i++)
        {
            if (obj->boxes[i].unk1 != 0)
            {
                playBoltSoundAt(&obj->motion.pos, 1, 0xD);
                obj->touched = 1;
                break;
            }
        }
    }
    if (isEven(nextRandom() >> 0x10))
    {
        dir.x = obj->trail[4].x - obj->trail[0].x;
        dir.y = obj->trail[4].y - obj->trail[0].y;
        dir.z = obj->trail[4].z - obj->trail[0].z;
        func_80050244(obj, &obj->trail[0], &dir, D_80123994);
    }
    switch (obj->step)
    {
    case 0:
        obj->step = 1;
        obj->timer = 7;
    case 1:
        obj->motion.accel.z -= 0x38E38;
        if (--obj->timer < 0)
        {
            obj->timer = 0x18;
            obj->step++;
        }
        break;
    case 2:
        obj->length.x += 0x471C7;
        if (--obj->timer < 0)
        {
            obj->timer = 0x78;
            obj->mode = 1;
            obj->motion.speed.x = 0;
            obj->motion.speed.y = 0;
            obj->motion.speed.z = 0;
            obj->motion.accel.x = 0;
            obj->motion.accel.y = 0;
            obj->motion.accel.z = 0;
            obj->step++;
        }
        break;
    case 3:
        obj->length.x += 0x471C7;
        if (--obj->timer < 0)
        {
            killTask(obj);
            return;
        }
        break;
    }
    updateMotion(&obj->motion, 0x199);
    if (obj->mode == 0)
    {
        scrollBy(&obj->motion.pos.z, D_8009C030->unk4C);
    }
    obj->length.x -= obj->length.z * 4;
    moveLength(obj, 0x199);
    springKeep(obj->length, 0x1F00);
    s = (TailScratch *) PSX_SPAD(0x1F800000);
    index = (u32) obj->angle >> 0x13;
    sine = sineAt(index);
    cosine = sineAt(index + 0x800);
    TAIL_M02 = 0;
    TAIL_M12 = 0;
    TAIL_M20 = 0;
    TAIL_M21 = 0;
    TAIL_M22 = 0x1000;
    TAIL_CENTER_X = TAIL_CENTER_Y = TAIL_CENTER_Z = 0;
    TAIL_M00 = cosine;
    TAIL_M01 = -sine;
    TAIL_M10 = sine;
    TAIL_M11 = cosine;
    TAIL_CENTER_X = obj->motion.pos.x;
    TAIL_CENTER_Y = obj->motion.pos.y;
    TAIL_CENTER_Z = obj->motion.pos.z;
    loadMatrix(&s->matrix);
    setTailPoint(&s->point, -obj->length.z);
    half = obj->length.z / 2;
    TAIL_Z = 0;
    for (i = 0; i < 5; i++)
    {
        moveTail(&s->point, &obj->trail[i]);
        s->point.x += half;
    }
    if (obj->touched == 0)
    {
        for (i = 0; i < 5; i++)
        {
            linkBox(&obj->boxes[i]);
        }
    }
}

void func_801356E4(S10Obj_801356E4 *arg0)
{
    PackedVec sp10;
    PackedVec *sp10_p;
    s16 d10;
    void *temp_s1;

    temp_s1 = &arg0->unk34;
    d10 = arg0->unk6C - arg0->unk3C;
    sp10.xy = ((arg0->unk68 - arg0->unk38) << 0x10) | ((arg0->unk64 - arg0->unk34) & 0xFFFF);
    sp10.z = d10;
    sp10_p = &sp10;
    func_80059ADC((s32 *) D_801239A0, temp_s1, sp10_p, 0x04000400);
    func_80059ADC(D_801239A8, temp_s1, sp10_p, 0x03000300);
}

u8 D_80123994[12] IN_RODATA = { 128, 32, 16, 78, 0, 1, 0, 0, 17, 1, 0, 0 };

u8 D_801239A0[8] IN_RODATA = { 255, 32, 16, 58, 255, 32, 16, 58 };

s32 D_801239A8[2] IN_RODATA = { 0x3A1080FF, 0x3A1080FF };
