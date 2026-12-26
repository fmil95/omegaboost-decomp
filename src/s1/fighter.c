#include "common.h"
#include "fighter.h"
#include "debug.h"
#include "debug_matrix.h"

s32 D_8012189C IN_RODATA = 0;

void func_80126D1C(void *arg0, Vec3 *arg1)
{
    MainTask *task;
    void *temp_a1;
    S1Obj_80126EB0_3 *temp_v0;

    temp_v0 = func_8007A104(arg0, sizeof(S1Obj_80126EB0_3), func_80126EB0, func_80127B08, func_80127F68);
    func_8006730C(temp_v0, (*(void **) &D_8009C03C));
    func_80072A3C((s32 *) ((u8 *) temp_v0 + 0x10));
    temp_a1 = &temp_v0->unk2C;
    temp_v0->unk14 = 0;
    temp_v0->unk18 = 0;
    temp_v0->unk1C = 0;
    temp_v0->unk20 = 0;
    temp_v0->unk24 = 0;
    temp_v0->unk28 = 0;
    temp_v0->unk2C = arg1->x;
    temp_v0->unk30 = arg1->y;
    temp_v0->unk34 = arg1->z;
    temp_v0->unk5C = 1;
    temp_v0->unk70 = 0x800;
    temp_v0->unk78 = 4;
    temp_v0->unk38 = 0;
    temp_v0->unk3C = 0;
    temp_v0->unk40 = 0;
    temp_v0->unk44 = 0;
    temp_v0->unk48 = 0;
    temp_v0->unk4C = 0;
    temp_v0->unk50 = 0;
    temp_v0->unk54 = 0;
    temp_v0->unk58 = 0;
    temp_v0->unk5D = 0;
    temp_v0->unk5E = 0;
    temp_v0->unk5F = 0;
    temp_v0->unk60 = 0;
    temp_v0->unk62 = 0;
    temp_v0->unk64 = 0;
    temp_v0->unk68 = 0;
    temp_v0->unk6C = temp_a1;
    temp_v0->unk74 = 1;
    temp_v0->unk79 = 0;
    temp_v0->unk8C = 0xA000;
    temp_v0->unk7A = 0;
    temp_v0->unk7B = 0;
    temp_v0->unk84 = 0;
    temp_v0->unk88 = temp_a1;
    temp_v0->unk90 = -0x424;
    temp_v0->unk94 = 1;
    temp_v0->unk98 = temp_v0;
    temp_v0->unkA0 = 0;
    temp_v0->unk9C = 0;
    temp_v0->unkA4 = 0;
    temp_v0->unkA8 = 0;
    temp_v0->unkB0 = 1;
    temp_v0->unkB4 = 1;
    func_8003B7A8((u8 *) temp_v0 + 0xB8, temp_a1, 0x1000);
    temp_v0->unkC8 = 0x19;
    temp_v0->unkCC = 0;
    temp_v0->unkD0 = 0;
    temp_v0->unkD4 = 0;
    temp_v0->unkD8 = 0;
    temp_v0->unkDC = 0;
    temp_v0->unkE0 = 0;
    temp_v0->unkE4 = 0;
    temp_v0->unkE8 = 0;
    temp_v0->unkEC = 0;
    task = &D_800A7940;
    task->unkA++;
}

static __inline__ void addBonus(S1Obj_80126EB0_2 *lock)
{
    s32 *score = (s32 *) &D_8009C048;
    s32 hp = lock->unk30;

    score[1] = 1;
    D_8009C048.unk0 += hp * 0x280;
}

void func_80126EB0(S1Obj_80126EB0_3 *arg0)
{
    S1Obj_80126EB0 *box2;
    Obj20 *list2;
    void *box;
    Obj20 *list;
    s32 temp_v0_4;
    S1Obj_80126EB0 *temp_a1;
    S1Obj_80126EB0_2 *lock;

    if (arg0->unkC8 > 0)
    {
        if (arg0->unk5D == 2)
        {
            func_800735E0(arg0, (Vec3 *) &arg0->unk2C, D_80017058);
            playSoundCycleB(&arg0->unk2C, 1, 4);
            arg0->unkC8 -= arg0->unk62;
            if (arg0->unkC8 <= 0)
            {
                lock = (S1Obj_80126EB0_2 *) &arg0->unk78;
                if (arg0->unkA8 > 0)
                {
                    addBonus(lock);
                }
            }
        }
        if (arg0->unk79 != 0)
        {
            func_80064F04(arg0, (Vec3 *) &arg0->unk2C, D_8001567C, 0x1A);
            playSoundCycleB(&arg0->unk2C, 2, 3);
            arg0->unkC8 -= arg0->unk7E;
        }
        if (arg0->unkC8 <= 0)
        {
            func_800733D0(arg0, &arg0->unk2C, D_80016FD0);
            func_8005ECA4(arg0, arg0, &arg0->unk2C, &arg0->unk50, 0x3C);
            countKill();
            D_8009C048.unk0 += 0x12C;
            TASK(arg0)->update = 0;
            return;
        }
    }
    if (arg0->unkCC == 0)
    {
        func_80127254((S1Mine *) arg0);
        if (TASK(arg0)->update == 0)
        {
            return;
        }
    }
    box = &arg0->unk5C;
    arg0->unk5D = 0U;
    if (!(arg0->unk5E & 2))
    {
        list = &D_800A7EF8;
        arg0->unk68 = list->unkC;
        list->unkC = (s32) box;
    }
    temp_a1 = (S1Obj_80126EB0 *) &arg0->unk78;
    box2 = temp_a1;
    arg0->unk79 = 0U;
    if (!(arg0->unk7A & 2))
    {
        list2 = &D_800A7EF8;
        arg0->unk84 = list2->unk1C;
        list2->unk1C = (s32) box2;
        if (((arg0->unk9C > 0) && (arg0->unkA8 <= 0)) && (--arg0->unkA0 < 0))
        {
            {
                ((Obj18 *) D_800A7EF8.unk4)->unk14 -= arg0->unk9C;
                arg0->unk9C = 0;
                arg0->unkA4 = 0;
            }
        }
        temp_v0_4 = temp_a1->unk2C;
        if (temp_v0_4 > 0)
        {
            temp_a1->unk2C = (s32) (temp_v0_4 - 1);
        }
    }
    func_8007897C((Vec3 *) &arg0->unkDC, -0x200, arg0->unk50, arg0->unk54);
    arg0->unkDC += arg0->unk2C;
    arg0->unkE0 += arg0->unk30;
    arg0->unkE4 += arg0->unk34;
    arg0->unkEC += 0x55555555;
}

static __inline__ s32 randomTurn(void)
{
    return (nextRandom() >> 0x10) * 0xFCD - 0x7E6B74F;
}

static __inline__ s32 isNearPlayer(S1Mine *obj, Obj7F4 *player, s32 range)
{
    s32 d;

    d = obj->motion.pos.x - player->pos.x;
    if (abs(d) > range)
    {
        return 0;
    }
    d = obj->motion.pos.y - player->pos.y;
    if (abs(d) > range)
    {
        return 0;
    }
    d = obj->motion.pos.z - player->pos.z;
    return abs(d) <= range;
}

void func_80127254(S1Mine *obj)
{
    switch (obj->state)
    {
    case 0:
        obj->state++;
        obj->isFast = 0;
        obj->timer = ((s32) ((nextRandom() >> 0x10) * 0xF) >> 0x10) + 0x3C;
        obj->spin.accel.x += randomTurn();
        obj->spin.accel.y += randomTurn();
        /* fallthrough */
    case 1:
        if (--obj->timer < 0)
        {
            obj->timer = 0xF;
            obj->isFast = 1;
            obj->state++;
        }
        obj->spin.speed.x += obj->spin.accel.x;
        obj->spin.speed.y += obj->spin.accel.y;
        obj->spin.speed.z += obj->spin.accel.z;
        obj->spin.pos.x += obj->spin.speed.x;
        obj->spin.pos.y += obj->spin.speed.y;
        obj->spin.pos.z += obj->spin.speed.z;
        obj->spin.accel.x = 0;
        obj->spin.accel.y = 0;
        obj->spin.accel.z = 0;
        break;
    case 2:
        updateSpin(&obj->spin, 0x199);
        if (--obj->timer < 0)
        {
            obj->timer = 0x1E;
            obj->isFast = 1;
            obj->state++;
        }
        break;
    case 3:
    {
        Vec3 push;

        func_8007897C(&push, 0x38E38, obj->spin.pos.x, obj->spin.pos.y);
        obj->motion.accel.x += push.x;
        obj->motion.accel.y += push.y;
        obj->motion.accel.z += push.z;
        updateSpin(&obj->spin, 0x199);
        if (isNearPlayer(obj, D_8009C064, 0x14000))
        {
            if (--obj->timer < 0)
            {
                obj->state++;
            }
        }
        else
        {
            TASK(obj)->update = 0;
            return;
        }
        break;
    }
    case 4:
    {
        Vec3 push;

        func_8007897C(&push, 0x71C71, obj->spin.pos.x, obj->spin.pos.y);
        obj->motion.accel.x += push.x;
        obj->motion.accel.y += push.y;
        obj->motion.accel.z += push.z;
        updateSpin(&obj->spin, 0x199);
        if (!isNearPlayer(obj, D_8009C064, 0x14000))
        {
            TASK(obj)->update = 0;
            return;
        }
        break;
    }
    }
    updateMotion(&obj->motion, 0x199);
}

void func_80127B08(S1Obj_80126EB0_3 *arg0)
{
    SVec4 sp10;
    s32 temp_s2;
    s32 var_s1;
    void *temp_s1;

    var_s1 = 0;
    pushTranslateFar((Vec3 *) (&arg0->unk2C));
    if (!isOutOfView(0x1000))
    {
        if (D_8009C010->t[2] > 0x10000)
        {
            var_s1 = 1;
            func_80072520((u8 *) arg0 + 0x10);
        }
        else
        {
            rotateMatrix(&arg0->unk50);
            func_80066718(arg0);
        }
    }
    popMatrix();
    if ((D_800A7E90.unk8 != 0) && (D_800A7D90.unk0 != 0) && (arg0->unk9C > 0))
    {
        func_80065B0C(arg0->unk88, (s32) ((u8 *) arg0 + 0xAC));
    }
    if ((arg0->unkE8 != 0) && (var_s1 == 0))
    {
        temp_s2 = (getSine(arg0->unkEC) >> 5) + 0x400;
        getVectorBehind(&sp10, temp_s2, arg0->unk50, arg0->unk54);
        temp_s1 = &arg0->unkDC;
        temp_s2 = ((s32) (getSine(arg0->unkEC) * 0x19) >> 0xC) + 0x100;
        drawFlame(temp_s1, &sp10, temp_s2);
    }
}

void func_80127F68(S1Obj_80127F68 *arg0)
{
    s32 tmp;

    arg0->unk79 = 0;
    tmp = arg0->unk9C;
    D_800A7EE0.unk1C->unk14 = (s32) (D_800A7EE0.unk1C->unk14 - (tmp - arg0->unkA8));
    arg0->unkA0 = 0;
    arg0->unk9C = 0;
    arg0->unkA4 = 0;
    arg0->unkA8 = 0;
    arg0->unk7A = (u8) (arg0->unk7A | 2);
    func_8003B7D8((u8 *) arg0 + 0xB8);
}
