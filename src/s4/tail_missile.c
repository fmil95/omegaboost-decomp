#include "common.h"
#include "tail_missile.h"
#include "helpers.h"
#include "debug.h"
#include "debug_matrix.h"

u8 D_80120874[12] IN_RODATA = { 0, 0, 0, 0, 56, 142, 3, 0, 0, 0, 0, 0 };

u8 D_80120880[12] IN_RODATA = { 128, 32, 16, 78, 0, 1, 0, 0, 17, 1, 0, 0 };

u8 D_8012088C[8] IN_RODATA = { 255, 32, 16, 58, 255, 32, 16, 58 };

u8 D_80120894[8] IN_RODATA = { 255, 128, 16, 58, 255, 128, 16, 58 };

void func_80123CBC(S4Boss *arg0, Vec3 *arg1, Vec3 *arg2)
{
    s32 i;
    S4Body_80123CBC *obj;

    obj = func_8007A198(arg0, sizeof(S4Body_80123CBC), func_80123E14, func_801246CC, 0);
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
    obj->spin.pos.x = arg2->x;
    obj->spin.pos.y = arg2->y;
    obj->spin.pos.z = arg2->z;
    obj->length.x = 0;
    obj->length.y = 0;
    obj->length.z = 0;
    for (i = 0; i < 5; i++)
    {
        copyVec(&obj->trail[i], arg1);
        setupGlow((Glow *) &obj->boxes[i], &obj->trail[i], 0x400, 0x32);
    }
    obj->touched = 0;
    obj->mode = 0;
    obj->step = 0;
    obj->timer = 0;
}

static __inline__ SoundState *getSound(void)
{
    return &D_800A7C20;
}

static __inline__ s16 playBoltSound(SoundState *snd, u32 pos, s32 kind, s16 id)
{
    s32 x = pos & 0xFFFF;
    s32 y = pos >> 0x10;

    if (snd->disabled != 0)
    {
        return -1;
    }
    return func_8008B978(snd->banks[0], kind, id, (s16) x, (s16) y, 0x1000);
}

static __inline__ s16 playBoltSoundAt(void *pos, s32 kind, s16 id)
{
    u32 dir;

    func_80028400(pos, &dir);
    return playBoltSound(getSound(), dir, kind, id);
}

static __inline__ void moveLength(S4Body_80123CBC *obj, s32 factor)
{
    obj->length.y += obj->length.x;
    obj->length.y -= scaleFixed(obj->length.y, factor);
    obj->length.z += obj->length.y >> 12;
    obj->length.x = 0;
}

static __inline__ void linkBox(HitBox *box)
{
    Obj20 *list = &D_800A7EF8;

    box->unk1 = 0;
    if (!(box->unk2 & 2))
    {
        box->unkC = list->unk10;
        list->unk10 = (s32) box;
    }
}

static __inline__ void turnMissile(S4Body_80123CBC *obj, Vec3 *angle, Vec3 *turn, s32 factor)
{
    turn->x = angle->x - obj->spin.pos.x;
    turn->y = angle->y - obj->spin.pos.y;
    turn->z = angle->z - obj->spin.pos.z;
    scaleVec(turn, factor);
    obj->spin.accel.x += turn->x;
    obj->spin.accel.y += turn->y;
    obj->spin.accel.z += turn->z;
}

void func_80123E14(S4Body_80123CBC *obj)
{
    Vec3 thrust;
    Vec3 angle;
    Vec3 turn;
    Vec3 dir;
    s32 i;
    s32 half;
    TailScratch *s;

    if (obj->touched == 0)
    {
        for (i = 0; i < 5; i++)
        {
            if (obj->boxes[i].unk1 != 0)
            {
                playBoltSoundAt(&D_8009C064->unk34, 1, 0xD);
                obj->touched = 1;
                break;
            }
        }
    }
    switch (obj->mode)
    {
    case 0:
        switch (obj->step)
        {
        case 0:
            obj->step = 1;
            obj->timer = 0xF;
        case 1:
            func_80079C58(&thrust, D_80120874, &obj->spin.pos);
            obj->motion.accel.x += thrust.x;
            obj->motion.accel.y += thrust.y;
            obj->motion.accel.z += thrust.z;
            if (--obj->timer < 0)
            {
                obj->timer = 0x1E;
                obj->step++;
                playSound(2, 3);
            }
            break;
        case 2:
            func_80078A9C(&angle, &obj->motion.pos, &D_8009C064->unk34);
            turnMissile(obj, &angle, &turn, 0xA3);
            obj->length.x += 0x38E38;
            if (--obj->timer < 0)
            {
                obj->timer = 0x3C;
                obj->step++;
            }
            break;
        case 3:
            obj->length.x += 0x38E38;
            func_8007897C(&turn, 0x1AAAAA, obj->spin.pos.x, obj->spin.pos.y);
            obj->motion.accel.x += turn.x;
            obj->motion.accel.y += turn.y;
            obj->motion.accel.z += turn.z;
            if (--obj->timer < 0)
            {
                obj->mode = 1;
                obj->step = 0;
            }
            break;
        }
        if (isEven(nextRandom() >> 0x10))
        {
            dir.x = obj->trail[4].x - obj->trail[0].x;
            dir.y = obj->trail[4].y - obj->trail[0].y;
            dir.z = obj->trail[4].z - obj->trail[0].z;
            func_80050244(obj, &obj->trail[0], &dir, D_80120880);
        }
        updateMotion(&obj->motion, 0x199);
        obj->spin.speed.x += obj->spin.accel.x;
        obj->spin.speed.y += obj->spin.accel.y;
        obj->spin.speed.z += obj->spin.accel.z;
        dir.x = scaleFixed(obj->spin.speed.x, 0x333);
        dir.y = scaleFixed(obj->spin.speed.y, 0x333);
        dir.z = scaleFixed(obj->spin.speed.z, 0x333);
        obj->spin.speed.x -= dir.x;
        obj->spin.speed.y -= dir.y;
        obj->spin.speed.z -= dir.z;
        obj->spin.pos.x += obj->spin.speed.x;
        obj->spin.pos.y += obj->spin.speed.y;
        obj->spin.pos.z += obj->spin.speed.z;
        obj->spin.accel.x = 0;
        obj->spin.accel.y = 0;
        obj->spin.accel.z = 0;
        if (obj->motion.pos.y < 0)
        {
            obj->motion.pos.y = 0;
            obj->mode = 1;
            obj->step = 0;
        }
        break;
    case 1:
        killTask(obj);
        return;
    }
    obj->length.x += getPull(0, obj->length.z, 0x28);
    moveLength(obj, 0x199);
    springKeep(obj->length, 0x3000);
    s = (TailScratch *) 0x1F800000;
    func_80078014(&s->matrix, &obj->spin.pos);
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

void func_801246CC(S4Obj_801246CC *arg0)
{
    PackedVec sp10;
    PackedVec *sp10_p;
    s16 d10;
    void *temp_s1;

    temp_s1 = &arg0->unk54;
    d10 = arg0->unk8C - arg0->unk5C;
    sp10.xy = ((arg0->unk88 - arg0->unk58) << 0x10) | ((arg0->unk84 - arg0->unk54) & 0xFFFF);
    sp10.z = d10;
    sp10_p = &sp10;
    func_80059ADC(D_8012088C, temp_s1, sp10_p, 0x04000400);
    func_80059ADC(D_80120894, temp_s1, sp10_p, 0x03000300);
}
