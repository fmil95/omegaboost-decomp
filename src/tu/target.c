#include "common.h"
#include "target.h"
#include "menu.h"
#include "debug.h"
#include "debug_matrix.h"

u8 D_801208D8[20] IN_RODATA = "%s  %d:%02d.%02d";

u8 D_801208EC[96] IN_RODATA = {
    0, 0, 0, 0, 0, 0,   0,   0,   0, 32,  0,   0,   0, 0,   0,   0,   0, 32, 0, 0, 0, 16,  0,   0,
    0, 0, 0, 0, 0, 224, 255, 255, 0, 16,  0,   0,   0, 32,  0,   0,   0, 0,  0, 0, 0, 0,   0,   0,
    0, 0, 0, 0, 0, 0,   0,   0,   0, 224, 255, 255, 0, 224, 255, 255, 0, 0,  0, 0, 0, 0,   0,   0,
    0, 0, 0, 0, 0, 0,   0,   0,   0, 32,  0,   0,   0, 0,   0,   0,   0, 0,  0, 0, 0, 224, 255, 255,
};

TuObj_80122264 *D_80127658 FILE_BSS = 0;

static __inline__ s32 takeSignal(void)
{
    if (D_80127658->unk14 != 0)
    {
        D_80127658->unk14 = 0;
        return 1;
    }
    return 0;
}

void func_80124AB4(TuObj_80122264 *arg0)
{
    Vec3 pos;

    switch (arg0->unk8)
    {
    case 0:
        arg0->unk8 = 1;
        arg0->unk0 = 0;
        arg0->unkC = 0x96;
    case 1:
        if (--arg0->unkC < 0)
        {
            arg0->unk10 = 0;
            arg0->unk8++;
            func_801274A0();
        }
        break;
    case 2:
        arg0->unk10++;
        if (takeSignal())
        {
            if (arg0->unk0 >= 8)
            {
                arg0->unkC = 0x258;
                arg0->unk4 = 1;
                arg0->unk8++;
                func_801274B0();
                if (func_80127490() != 0)
                {
                    D_8009C064->unk230 = 1;
                    D_8009C064->unk220 = 0;
                    D_8009C064->unk224 = 0;
                    D_8009C064->unk228 = 0;
                }
            }
            else
            {
                Vec3 *list = (Vec3 *) D_801208EC;
                func_80124E0C(arg0, list + arg0->unk0);
                arg0->unk0++;
            }
        }
        break;
    case 3:
        arg0->unkC--;
        if (((arg0->unkC < 0x23A) && (D_8009C593 & 0x90) && !(D_8009C5A3 & 0x90)) || (arg0->unkC < 0))
        {
            func_801274C4();
        }
        break;
    }
}

void func_80124C7C(TuObj_80122264 *arg0)
{
    s32 time;
    s32 min;
    s32 sec;
    s32 frac;

    if (arg0->unk4 != 0)
    {
        time = arg0->unk10;
        func_8003D3B8();
        func_8003D22C(1, 0);
        func_8003D2EC(0xE0E020);
        func_8003D194(106, 72);
        func_8003CAE0(D_80096BC8[D_800A7D90.stage]);
        min = time / 1800;
        time %= 1800;
        sec = time / 30;
        time %= 30;
        frac = time * 100 / 30;
        func_8003D2EC(0xE0E0E0);
        func_8003D194(75, 96);
        func_8003CAE0(D_801208D8, D_80096BE4[D_800A7D90.stage], min, sec, frac);
        func_8003D410();
        func_80037178(1, 0x8C, 0x80, 1);
    }
}

void func_80124E0C(TuObj_80122264 *arg0, Vec3 *arg1)
{
    void *temp_a1;
    TuTarget *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(TuTarget), func_80124F88, func_80125740, func_80125B10);
    func_8006730C(temp_v0, (*(void **) &D_8009C03C));
    temp_v0->motion.accel.x = 0;
    temp_v0->motion.accel.y = 0;
    temp_v0->motion.accel.z = 0;
    temp_v0->motion.speed.x = 0;
    temp_v0->motion.speed.y = 0;
    temp_v0->motion.speed.z = 0;
    temp_v0->motion.pos.x = (s32) (arg1->x + D_8009C064->pos.x);
    temp_a1 = &temp_v0->motion.pos;
    temp_v0->motion.pos.y = (s32) (arg1->y + D_8009C064->pos.y);
    temp_v0->motion.pos.z = (s32) (arg1->z + D_8009C064->pos.z);
    temp_v0->spin.accel.x = 0;
    temp_v0->spin.accel.y = 0;
    temp_v0->spin.accel.z = 0;
    temp_v0->spin.speed.x = 0;
    temp_v0->spin.speed.y = 0;
    temp_v0->spin.speed.z = 0;
    temp_v0->spin.pos.x = 0;
    temp_v0->spin.pos.y = 0;
    temp_v0->spin.pos.z = 0;
    temp_v0->place = arg1;
    temp_v0->glow.type = 1;
    temp_v0->glow.unk1 = 0;
    temp_v0->glow.unk2 = 0;
    temp_v0->glow.unk3 = 0;
    temp_v0->glow.strength = 0;
    temp_v0->glow.unk6 = 0;
    temp_v0->glow.unk8 = 0;
    temp_v0->glow.unkC = 0;
    temp_v0->glow.pos = temp_a1;
    temp_v0->glow.size = 0x400;
    temp_v0->glow.unk18 = 1;
    temp_v0->lock.type = 4;
    temp_v0->lock.unk1 = 0;
    temp_v0->lock.unk2 = 0;
    temp_v0->lock.unk3 = 0;
    temp_v0->lock.unkC = 0;
    temp_v0->lock.pos = temp_a1;
    temp_v0->lock.size = 0xA000;
    temp_v0->lock.unk18 = -0x424;
    temp_v0->lock.unk1C = 1;
    temp_v0->lock.owner = temp_v0;
    temp_v0->lock.unk28 = 0;
    temp_v0->lock.unk24 = 0;
    temp_v0->lock.unk2C = 0;
    temp_v0->lock.unk30 = 0;
    temp_v0->lock.unk38 = 1;
    temp_v0->lock.unk3C = 1;
    func_8003B7A8(&temp_v0->node, temp_a1, 0x1000);
    temp_v0->health = 0x19;
    temp_v0->unkCC = 0;
    temp_v0->unkD0 = 0;
}

static __inline__ void unlockTarget(TuTarget *obj)
{
    s32 left = obj->lock.unk24 - obj->lock.unk30;

    obj->lock.unk1 = 0;
    D_800A7EE0.unk1C->unk14 -= left;
    obj->lock.unk28 = 0;
    obj->lock.unk24 = 0;
    obj->lock.unk2C = 0;
    obj->lock.unk30 = 0;
    obj->lock.unk2 |= 2;
}

static __inline__ void linkTargetGlow(TuTarget *obj)
{
    Glow *glow = &obj->glow;

    obj->glow.unk1 = 0;
    if (!(obj->glow.unk2 & 2))
    {
        Obj20 *list = &D_800A7EF8;

        obj->glow.unkC = list->unkC;
        list->unkC = (s32) glow;
    }
}

static __inline__ void linkTargetLock(TuTarget *obj)
{
    Lock *lock = &obj->lock;

    obj->lock.unk1 = 0;
    if (!(obj->lock.unk2 & 2))
    {
        Obj20 *list = &D_800A7EF8;

        obj->lock.unkC = list->unk1C;
        list->unk1C = (s32) lock;
        if (obj->lock.unk24 > 0 && obj->lock.unk30 <= 0 && --obj->lock.unk28 < 0)
        {
            ((Obj18 *) list->unk4)->unk14 -= obj->lock.unk24;
            obj->lock.unk24 = 0;
            obj->lock.unk2C = 0;
        }
        if (lock->unk2C > 0)
        {
            lock->unk2C--;
        }
    }
}

static __inline__ void scaleVec(Vec3 *v, s32 factor)
{
    v->x *= factor;
    v->y *= factor;
    v->z *= factor;
}

static __inline__ void addForce(s32 *x, s32 *y, s32 *z, Vec3 *force)
{
    *x += force->x;
    *y += force->y;
    *z += force->z;
}

/* turns a target by a part of what is left to the wanted angle */
static __inline__ void turnTarget(TuTarget *obj, Vec3 *turn, Vec3 *angle, s32 factor)
{
    turn->x = angle->x - obj->spin.pos.x;
    turn->y = angle->y - obj->spin.pos.y;
    turn->z = angle->z - obj->spin.pos.z;
    turn->x = scaleFixed(turn->x, factor);
    turn->y = scaleFixed(turn->y, factor);
    turn->z = scaleFixed(turn->z, factor);
    obj->spin.accel.x += turn->x;
    obj->spin.accel.y += turn->y;
    obj->spin.accel.z += turn->z;
}

void func_80124F88(TuTarget *obj)
{
    Vec3 point;
    Vec3 pull;
    Vec3 turn;
    Vec3 *place;

    if (obj->health > 0)
    {
        if (obj->glow.unk1 == 2)
        {
            func_800735E0(obj, (Vec3 *) obj->glow.unk8, D_80017058);
            playSoundCycleB(&obj->motion.pos, 1, 4);
            obj->health -= obj->glow.unk6;
        }
        if (obj->lock.unk1 != 0)
        {
            func_80064F04(obj, &obj->motion.pos, D_80015A24, 0x34);
            playSoundCycleB(&obj->motion.pos, 2, 3);
            obj->health -= obj->lock.damage;
        }
        if (obj->health <= 0)
        {
            unlockTarget(obj);
            func_8005E70C(obj, obj, &obj->motion.pos, &obj->spin.pos, 0x3C);
            func_8003B7D8(&obj->node);
            D_80127658->unk14 = 1;
            TASK(obj)->update = 0;
            return;
        }
    }
    place = obj->place;
    point.x = place->x + D_8009C064->pos.x;
    point.y = place->y + D_8009C064->pos.y;
    point.z = place->z + D_8009C064->pos.z;
    pull.x = point.x - obj->motion.pos.x;
    pull.y = point.y - obj->motion.pos.y;
    pull.z = point.z - obj->motion.pos.z;
    scaleVec(&pull, 0x51);
    addForce(&obj->motion.accel.x, &obj->motion.accel.y, &obj->motion.accel.z, &pull);
    func_80078CBC(&pull, &obj->motion.speed);
    turnTarget(obj, &turn, &pull, 0x28);
    updateMotion(&obj->motion, 0x199);
    obj->spin.speed.x += obj->spin.accel.x;
    obj->spin.speed.y += obj->spin.accel.y;
    obj->spin.speed.z += obj->spin.accel.z;
    turn.x = scaleFixed(obj->spin.speed.x, 0x199);
    turn.y = scaleFixed(obj->spin.speed.y, 0x199);
    turn.z = scaleFixed(obj->spin.speed.z, 0x199);
    obj->spin.speed.x -= turn.x;
    obj->spin.speed.y -= turn.y;
    obj->spin.speed.z -= turn.z;
    obj->spin.pos.x += obj->spin.speed.x;
    obj->spin.pos.y += obj->spin.speed.y;
    obj->spin.pos.z += obj->spin.speed.z;
    obj->spin.accel.x = 0;
    obj->spin.accel.y = 0;
    obj->spin.accel.z = 0;
    obj->anim.frame += obj->anim.model->stride;
    if (obj->anim.frame >= obj->anim.end)
    {
        obj->anim.frame = obj->anim.start;
    }
    if (obj->health > 0)
    {
        linkTargetGlow(obj);
        linkTargetLock(obj);
    }
}

void func_80125740(TuTarget *arg0)
{
    if (arg0->health > 0)
    {
        pushTranslateFar(&arg0->motion.pos);
        if (!isOutOfView(0x1000))
        {
            rotateMatrix(&arg0->spin.pos);
            func_80066718(arg0);
        }
        popMatrix();
        if ((D_800A7E90.unk8 != 0) && (D_800A7D90.unk0 != 0) && (arg0->lock.unk24 > 0))
        {
            func_80065B0C(arg0->lock.pos, (s32) arg0->lock.pad34);
        }
    }
}

void func_80125AB8(Obj7F4 *arg0)
{
    TuObj_80122264 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(TuObj_80122264), func_80124AB4, func_80124C7C, 0);
    D_80127658 = temp_v0;
    temp_v0->unk0 = 0;
    temp_v0->unk4 = 0;
    temp_v0->unk8 = 0;
    temp_v0->unkC = 0;
    temp_v0->unk10 = 0;
    temp_v0->unk14 = 1;
}

void func_80125B10(TuTarget *arg0)
{
    s32 tmp;

    arg0->lock.unk1 = 0;
    tmp = arg0->lock.unk24;
    D_800A7EE0.unk1C->unk14 = (s32) (D_800A7EE0.unk1C->unk14 - (tmp - arg0->lock.unk30));
    arg0->lock.unk2 = (u8) (arg0->lock.unk2 | 2);
    arg0->lock.unk28 = 0;
    arg0->lock.unk24 = 0;
    arg0->lock.unk2C = 0;
    arg0->lock.unk30 = 0;
    if (isLinked(&arg0->node))
    {
        func_8003B7D8(&arg0->node);
    }
}
