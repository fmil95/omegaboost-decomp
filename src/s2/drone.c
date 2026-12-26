#include "common.h"
#include "drone.h"
#include "ring.h"
#include "debug.h"
#include "debug_matrix.h"

u8 D_8012307C[20] IN_RODATA = { 128, 128, 128, 36, 153, 0, 0, 0, 0, 1, 0, 0, 30, 0, 0, 0, 1, 0, 0, 0 };

const char D_80123090[] IN_RODATA = "(%4d)\n";

const char D_80123098[] IN_RODATA = "(%d, %d, %d)\n";

const char D_801230A8[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_801230BC[] IN_RODATA = "primitive : %d, %xh\n";

const char D_801230D4[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_801230E8[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_801230FC[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

void func_80131A84(Obj40_2 *arg0, s32 arg1)
{
    MainTask *task;
    s32 *temp_v1;
    u32 temp_a2;
    S2Obj_80131C48 *temp_v0;
    Vec3 *temp_v1_2;

    temp_v0 = func_8007A198(arg0, sizeof(S2Obj_80131C48), func_80131C48, func_801323EC, func_801328E4);
    temp_v1 = &temp_v0->unk80;
    temp_v0->unk0 = 1;
    temp_v0->unk1 = 0;
    temp_v0->unk2 = 0;
    temp_v0->unk3 = 0;
    temp_v0->unk4 = 0;
    temp_v0->unk6 = 0;
    temp_v0->unk8 = 0;
    temp_v0->unkC = 0;
    temp_v0->unk10 = (s32) temp_v1;
    temp_v0->unk14 = 0x400;
    temp_v0->unk18 = 1;
    temp_v0->unk1C = 4;
    temp_v0->unk1D = 0;
    temp_v0->unk1E = 0;
    temp_v0->unk1F = 0;
    temp_v0->unk28 = 0;
    temp_v0->unk2C = temp_v1;
    temp_v0->unk30 = 0x9600;
    temp_v0->unk34 = -0x424;
    temp_v0->unk38 = 1;
    temp_v0->unk3C = temp_v0;
    temp_v0->unk44 = 0;
    temp_v0->unk40 = 0;
    temp_v0->unk48 = 0;
    temp_v0->unk4C = 0;
    temp_v0->unk54 = 1;
    temp_v0->unk58 = 1;
    func_80072A3C((s32 *) ((u8 *) temp_v0 + 0x5C));
    temp_v0->unk60 = arg0;
    temp_v0->unk64 = arg1;
    temp_v1_2 = (Vec3 *) (arg0->unk4 + (arg1 * 0xC));
    temp_v0->unk68 = 0;
    temp_v0->unk6C = 0;
    temp_v0->unk70 = 0;
    temp_v0->unk74 = 0;
    temp_v0->unk78 = 0;
    temp_v0->unk7C = 0;
    temp_v0->unk80 = temp_v1_2->x;
    temp_v0->unk84 = temp_v1_2->y;
    temp_v0->unk88 = temp_v1_2->z;
    temp_v0->unk8C = 0;
    temp_v0->unk90 = 0;
    temp_v0->unk94 = 0;
    temp_v0->unk98 = 0;
    temp_v0->unk9C = 0;
    temp_v0->unkA0 = 0;
    temp_v0->unkA4 = arg0->unk34;
    temp_v0->unkA8 = arg0->unk38;
    temp_v0->unkAC = arg0->unk3C;
    temp_v0->unkB0 = 1;
    temp_a2 = nextRandom();
    temp_v0->unkB4 = (s32) ((temp_a2 >> 0x10) << 0x10);
    task = &D_800A7940;
    task->unkA++;
}

static __inline__ void addDroneBonus(Lock *lock)
{
    s32 *score = (s32 *) &D_8009C048;
    s32 hp = lock->unk30;

    score[1] = 1;
    D_8009C048.unk0 += hp * 0x280;
}

static __inline__ void shootDrone(Drone *obj)
{
    Vec3 *pos = &obj->motion.pos;

    func_801315F4(D_8009C064, pos, (S2Obj_801315F4 *) &obj->spin.pos);
    playSoundAtB(pos, 2, 0);
}

static __inline__ Vec3 *getDronePoint(DroneGroup *group, s32 index)
{
    return &group->points[index];
}

static __inline__ void pullDrone(Drone *obj, Vec3 *target, s32 factor)
{
    Vec3 pull;

    pull.x = target->x - obj->motion.pos.x;
    pull.y = target->y - obj->motion.pos.y;
    pull.z = target->z - obj->motion.pos.z;
    pull.x *= factor;
    pull.y *= factor;
    pull.z *= factor;
    obj->motion.accel.x += pull.x;
    obj->motion.accel.y += pull.y;
    obj->motion.accel.z += pull.z;
}

/* turns a part of the way towards a direction */
static __inline__ void turnDrone(Drone *obj, DroneGroup *group, s32 factor)
{
    Vec3 turn;

    turn.x = group->angle.x - obj->spin.pos.x;
    turn.y = group->angle.y - obj->spin.pos.y;
    turn.z = group->angle.z - obj->spin.pos.z;
    turn.x = scaleFixed(turn.x, factor);
    turn.y = scaleFixed(turn.y, factor);
    turn.z = scaleFixed(turn.z, factor);
    obj->spin.accel.x += turn.x;
    obj->spin.accel.y += turn.y;
    obj->spin.accel.z += turn.z;
}

void func_80131C48(Drone *obj)
{
    Obj20 *list;
    Obj20 *list2;
    Lock *lock;
    Glow *glow;

    if (obj->life > 0)
    {
        if (obj->glow.unk1 == 2)
        {
            obj->life -= obj->glow.unk6;
            if (obj->life <= 0)
            {
                Lock *bonus = &obj->lock;

                if (obj->lock.unk30 > 0)
                {
                    addDroneBonus(bonus);
                }
            }
        }
        if (obj->lock.unk1 != 0)
        {
            obj->life -= obj->lock.damage;
        }
        if (obj->life <= 0)
        {
            Vec3 *pos = &obj->motion.pos;

            func_80064F04(obj, pos, D_8001567C, 0x1A);
            func_800733D0(obj, pos, D_80016FD0);
            playSoundCycleB(pos, 2, 3);
            func_8005C0A4(obj, &obj->motion.pos, D_8012307C);
            obj->group->left--;
            countKill();
            D_8009C048.unk0 += 0xC8;
            TASK(obj)->update = 0;
            return;
        }
    }
    if ((obj->group->flags & 1) && ((nextRandom() >> 0x10) & 0xF) == 0)
    {
        shootDrone(obj);
    }
    pullDrone(obj, getDronePoint(obj->group, obj->index), 0x28);
    turnDrone(obj, obj->group, 0xCC);
    updateMotion(&obj->motion, 0x199);
    updateSpin(&obj->spin, 0x199);
    glow = &obj->glow;
    obj->glow.unk1 = 0;
    if (!(obj->glow.unk2 & 2))
    {
        list = &D_800A7EF8;
        obj->glow.unkC = list->unkC;
        list->unkC = (s32) glow;
    }
    lock = &obj->lock;
    obj->lock.unk1 = 0;
    if (!(obj->lock.unk2 & 2))
    {
        list2 = &D_800A7EF8;
        obj->lock.unkC = list2->unk1C;
        list2->unk1C = (s32) lock;
        if (obj->lock.unk24 > 0 && obj->lock.unk30 <= 0)
        {
            if (--obj->lock.unk28 < 0)
            {
                ((Obj18 *) D_800A7EF8.unk4)->unk14 -= obj->lock.unk24;
                obj->lock.unk24 = 0;
                obj->lock.unk2C = 0;
            }
        }
        if (lock->unk2C > 0)
        {
            lock->unk2C--;
        }
    }
    obj->roll += 0x55555555;
}

void func_801323EC(S2Obj_80131C48 *arg0)
{
    Vec3 *pos;
    Vec3 sp10;
    SVec4 sp20;
    s32 temp_s2;
    s32 var_s1;

    var_s1 = 0;
    pushTranslateFar((Vec3 *) (&arg0->unk80));
    if (isOutOfView(0x200))
    {
        popMatrix();
        return;
    }
    if (D_8009C010->t[2] > 0xA000)
    {
        func_80072520((u8 *) arg0 + 0x5C);
        var_s1 = 1;
    }
    else
    {
        rotateMatrix(&arg0->unkA4);
        func_80068FEC(D_8009C03C + 0x10344);
    }
    popMatrix();
    if ((D_800A7E90.unk8 != 0) && (D_800A7D90.unk0 != 0) && (arg0->unk40 > 0))
    {
        func_80065B0C(arg0->unk2C, (s32) ((u8 *) arg0 + 0x50));
    }
    if (var_s1 == 0)
    {
        pos = &sp10;
        temp_s2 = (getSine(arg0->unkB4) >> 5) + 0x400;
        func_8007897C(pos, -0x200, arg0->unkA4, arg0->unkA8);
        sp10.x += arg0->unk80;
        sp10.y += arg0->unk84;
        sp10.z += arg0->unk88;
        getVectorBehind(&sp20, temp_s2, arg0->unkA4, arg0->unkA8);
        temp_s2 = ((s32) (getSine(arg0->unkB4) * 0x19) >> 0xC) + 0xC0;
        drawFlame(pos, &sp20, temp_s2);
    }
}

void func_801328E4(Obj50 *arg0)
{
    s32 tmp;

    arg0->unk1D = 0;
    tmp = arg0->unk40;
    D_800A7EE0.unk1C->unk14 = (s32) (D_800A7EE0.unk1C->unk14 - (tmp - arg0->unk4C));
    arg0->unk44 = 0;
    arg0->unk40 = 0;
    arg0->unk48 = 0;
    arg0->unk4C = 0;
    arg0->unk1E = (u8) (arg0->unk1E | 2);
}

void func_80132928(void *arg0)
{
    Obj24 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(Obj24), func_8013298C, func_801329BC, 0);
    temp_v0->unk1C = 0x1B80;
    temp_v0->unk20 = 0x2300;
    temp_v0->unk0 = 0;
    temp_v0->unk4 = 0;
    temp_v0->unk8 = 0;
    temp_v0->unkC = 0;
    temp_v0->unk10 = 0;
    temp_v0->unk14 = 0;
    temp_v0->unk18 = 0xA000;
}

void func_8013298C(Obj24 *arg0)
{
    s32 temp_a1;

    temp_a1 = arg0->unk18;
    arg0->unk8 = (s32) (arg0->unk8 + 0x1B4E81);
    if (temp_a1 >= 0x3C01)
    {
        arg0->unk18 = (s32) (temp_a1 - 0xF);
    }
}

void func_801329BC(Obj24 *arg0)
{
    s32 temp_s2;

    temp_s2 = (s32) &arg0->unk10;
    func_8006F448(D_8009C03C + 0x162F4, temp_s2, (s32) &arg0->unk4, 0x8000);
    func_8006F448(D_8009C03C + 0x14498, 0, 0, 0);
    func_80130D00((Vec3 *) temp_s2, arg0->unk1C, arg0->unk20);
}

void func_80132A44(void *arg0)
{
    func_80063C5C(arg0, 0x96);
}
