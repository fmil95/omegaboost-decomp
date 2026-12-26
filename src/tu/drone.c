#include "common.h"
#include "drone.h"
#include "menu.h"
#include "debug.h"
#include "debug_matrix.h"

u8 D_80120790[20] IN_RODATA = "%s  %d:%02d.%02d";

u8 D_801207A4[72] IN_RODATA = {
    220, 54,  0,   0,   235, 1,   0,   0,   180, 12, 0,   0,  86, 216, 255, 255, 67,  5,
    0,   0,   178, 13,  0,   0,   86,  15,  0,   0,  112, 43, 0,  0,   236, 253, 255, 255,
    38,  246, 255, 255, 131, 228, 255, 255, 231, 13, 0,   0,  30, 0,   0,   0,   212, 2,
    0,   0,   208, 52,  0,   0,   7,   18,  0,   0,  15,  1,  0,  0,   175, 209, 255, 255,
};

Vec3 D_801207EC[6] IN_RODATA = {
    { 0, 0x40000000, 0 }, { 0, 0xC0000000, 0 }, { 0xC0000000, 0, 0 }, { 0x40000000, 0, 0 }, { 0 },
    { 0, 0x80000000, 0 },
};

u8 D_80120834[8] IN_RODATA = { 0, 0, 0, 0, 0, 16, 0, 0 };

Vec3 D_8012083C IN_RODATA = { 0, 0, 32768 };

u8 D_80120848[12] IN_RODATA = { 85, 0, 0, 0, 0, 255, 128, 82, 0, 0, 0, 0 };

TuObj_80122264 *D_80127654 FILE_BSS = 0;

void func_80123514(TuObj_80122264 *arg0)
{
    Vec3 unused;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v1;

    temp_v1 = arg0->unk8;
    switch (temp_v1)
    {
    case 0:
        arg0->unk8 = 1;
        arg0->unk0 = 0;
        arg0->unkC = 0x96;
    case 1:
        temp_v0 = arg0->unkC - 1;
        arg0->unkC = temp_v0;
        if (temp_v0 < 0)
        {
            arg0->unk10 = 0;
            arg0->unk8 = (s32) (arg0->unk8 + 1);
            func_80123810(arg0);
            func_801274A0();
            return;
        }
        return;
    case 2:
        arg0->unk10 = (s32) (arg0->unk10 + 1);
        if (D_80127654->unk14 <= 0)
        {
            arg0->unkC = 0x258;
            arg0->unk4 = 1;
            arg0->unk8 = (s32) (arg0->unk8 + 1);
            func_801274B0();
            func_801274B0();
            if (func_80127490() != 0)
            {
                D_8009C064->unk230 = 1;
                D_8009C064->unk220 = 0;
                D_8009C064->unk224 = 0;
                D_8009C064->unk228 = 0;
                return;
            }
        }
        break;
    case 3:
        temp_v0_2 = arg0->unkC - 1;
        arg0->unkC = temp_v0_2;
        if (((temp_v0_2 < 0x23A) && (D_8009C593 & 0x90) && !(D_8009C5A3 & 0x90)) || (arg0->unkC < 0))
        {
            func_801274C4();
        }
        break;
    }
}

void func_80123680(TuObj_80122264 *arg0)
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
        func_8003CAE0(D_80120790, D_80096BE4[D_800A7D90.stage], min, sec, frac);
        func_8003D410();
        func_80037178(1, 0x8C, 0x80, 1);
    }
}

void func_80123810(void *arg0)
{
    s32 tmp;
    u8 *var_s1;
    s32 var_s2;
    TuObj_80123954 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(TuObj_80123954), func_80123954, func_80123A4C, func_80124A10);
    temp_v0->unk10 = 0;
    temp_v0->unk14 = 0;
    temp_v0->unk18 = 0;
    temp_v0->unk1C = 0;
    temp_v0->unk20 = 0;
    temp_v0->unk24 = 0;
    tmp = D_8009C064->pos.x;
    temp_v0->unk28 = (s32) (D_8012083C.x + tmp);
    temp_v0->unk2C = (s32) (D_8012083C.y + D_8009C064->pos.y);
    temp_v0->unk30 = (s32) (D_8012083C.z + D_8009C064->pos.z);
    temp_v0->unk34 = 0;
    temp_v0->unk38 = 0;
    temp_v0->unk3C = 0;
    temp_v0->unk40 = 0;
    temp_v0->unk44 = 0;
    temp_v0->unk48 = 0;
    temp_v0->unk4C = 0;
    temp_v0->unk50 = 0;
    temp_v0->unk54 = 0;
    temp_v0->unk58 = 1;
    temp_v0->unk59 = 0;
    temp_v0->unk5A = 0;
    temp_v0->unk5B = 0;
    temp_v0->unk5C = 0;
    temp_v0->unk5E = 0;
    temp_v0->unk60 = 0;
    temp_v0->unk64 = 0;
    temp_v0->unk68 = (&temp_v0->unk28);
    temp_v0->unk6C = 0x2800;
    temp_v0->unk70 = 0;
    func_8003B7A8((u8 *) temp_v0 + 0x74, (Vec3 *) (&temp_v0->unk28), 0x6000);
    var_s1 = D_801207A4;
    for (var_s2 = 0; var_s2 < 6; var_s2++)
    {
        func_80123D78(temp_v0, (Vec3 *) var_s1, (Vec3 *) &temp_v0->unk28, var_s2);
        var_s1 += 0xC;
    }
}

void func_80123954(TuObj_80123954 *arg0)
{
    void *box;
    Obj20 *list;
    s32 temp_v0;

    if (arg0->unk59 == 2)
    {
        func_800735E0(arg0, arg0->unk60, D_80120848);
        playSoundAtB(&arg0->unk28, 1, (s32) (D_8009C018 + 4));
        temp_v0 = (s32) D_8009C018 + 1;
        D_8009C018 = temp_v0;
        if (temp_v0 >= 3)
        {
            D_8009C018 = 0;
        }
    }
    box = &arg0->unk58;
    arg0->unk59 = 0U;
    if (!(arg0->unk5A & 2))
    {
        list = &D_800A7EF8;
        arg0->unk64 = list->unkC;
        list->unkC = (s32) box;
    }
}

void func_80123A4C(TuObj_80123954 *arg0)
{
    pushTranslateFar((Vec3 *) (&arg0->unk28));
    if (!isOutOfView(0x4000))
    {
        rotateMatrix(&arg0->unk4C);
        func_800512B4(D_8009C03C + 0x1F94);
    }
    popMatrix();
}

void func_80123D78(void *arg0, Vec3 *arg1, Vec3 *arg2, s32 arg3)
{
    void *temp_a0;
    TuDrone *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(TuDrone), func_80123F20, func_80124660, func_80124A70);
    func_8006730C(temp_v0, (*(void **) &D_8009C03C));
    temp_v0->motion.accel.x = 0;
    temp_v0->motion.accel.y = 0;
    temp_v0->motion.accel.z = 0;
    temp_v0->motion.speed.x = 0;
    temp_v0->motion.speed.y = 0;
    temp_v0->motion.speed.z = 0;
    temp_v0->motion.pos.x = (s32) (arg1->x + arg2->x);
    temp_v0->motion.pos.y = (s32) (arg1->y + arg2->y);
    temp_v0->motion.pos.z = (s32) (arg1->z + arg2->z);
    temp_v0->spin.accel.x = 0;
    temp_v0->spin.accel.y = 0;
    temp_v0->spin.accel.z = 0;
    temp_v0->spin.speed.x = 0;
    temp_v0->spin.speed.y = 0;
    temp_v0->spin.speed.z = 0;
    temp_v0->spin.pos.x = 0;
    temp_v0->spin.pos.y = 0;
    temp_v0->spin.pos.z = 0;
    func_80078014(&temp_v0->matrix, &temp_v0->spin.pos);
    temp_a0 = &temp_v0->motion.pos;
    temp_v0->glow.type = 1;
    temp_v0->glow.unk1 = 0;
    temp_v0->glow.unk2 = 0;
    temp_v0->glow.unk3 = 0;
    temp_v0->glow.strength = 0;
    temp_v0->glow.unk6 = 0;
    temp_v0->glow.unk8 = 0;
    temp_v0->glow.unkC = 0;
    temp_v0->glow.pos = temp_a0;
    temp_v0->glow.size = 0x400;
    temp_v0->glow.unk18 = 1;
    temp_v0->lock.type = 4;
    temp_v0->lock.unk1 = 0;
    temp_v0->lock.unk2 = 0;
    temp_v0->lock.unk3 = 0;
    temp_v0->lock.unkC = 0;
    temp_v0->lock.pos = temp_a0;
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
    temp_v0->matrix.t[0] = temp_v0->motion.pos.x;
    temp_v0->matrix.t[1] = temp_v0->motion.pos.y;
    temp_v0->matrix.t[2] = temp_v0->motion.pos.z;
    temp_v0->side = arg3;
    temp_v0->health = 0x19;
    temp_v0->unkDC = 0;
    temp_v0->unkE0 = 0;
}

static __inline__ void unlockDrone(TuDrone *obj)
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

static __inline__ void linkDroneGlow(TuDrone *obj)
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

static __inline__ void linkDroneLock(TuDrone *obj)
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

void func_80123F20(TuDrone *obj)
{
    Vec3 turn;
    Vec3 *angle;
    s32 factor;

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
            unlockDrone(obj);
            func_8005E70C(obj, obj, &obj->motion.pos, &obj->spin.pos, 0x3C);
            D_80127654->unk14--;
            TASK(obj)->update = 0;
            return;
        }
    }
    angle = &D_801207EC[obj->side];
    factor = 0x28;
    turn.x = angle->x - obj->spin.pos.x;
    turn.y = angle->y - obj->spin.pos.y;
    turn.z = angle->z - obj->spin.pos.z;
    turn.x = scaleFixed(turn.x, factor);
    turn.y = scaleFixed(turn.y, factor);
    turn.z = scaleFixed(turn.z, factor);
    obj->spin.accel.x += turn.x;
    obj->spin.accel.y += turn.y;
    obj->spin.accel.z += turn.z;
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
    func_80078014(&obj->matrix, &obj->spin.pos);
    obj->matrix.t[0] = obj->motion.pos.x;
    obj->matrix.t[1] = obj->motion.pos.y;
    obj->matrix.t[2] = obj->motion.pos.z;
    func_80065954(&obj->lock, D_80120834, 1, &obj->matrix);
    obj->anim.frame += obj->anim.model->stride;
    if (obj->anim.frame >= obj->anim.end)
    {
        obj->anim.frame = obj->anim.start;
    }
    if (obj->health > 0)
    {
        linkDroneGlow(obj);
        linkDroneLock(obj);
    }
}

void func_80124660(TuDrone *arg0)
{
    if (arg0->health > 0)
    {
        pushTranslateFar(&arg0->motion.pos);
        if (!isOutOfView(0x1000))
        {
            func_80077CE0(D_8009C010, &arg0->matrix);
            func_80066718(arg0);
        }
        popMatrix();
        if ((D_800A7E90.unk8 != 0) && (D_800A7D90.unk0 != 0) && (arg0->lock.unk24 > 0))
        {
            func_80065B0C(arg0->lock.pos, (s32) arg0->lock.pad34);
        }
    }
}

void func_801249B8(Obj7F4 *arg0)
{
    TuObj_80122264 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(TuObj_80122264), func_80123514, func_80123680, 0);
    D_80127654 = temp_v0;
    temp_v0->unk0 = 0;
    temp_v0->unk4 = 0;
    temp_v0->unk8 = 0;
    temp_v0->unkC = 0;
    temp_v0->unk10 = 0;
    temp_v0->unk14 = 6;
}

void func_80124A10(void *arg0)
{
    if (isLinked((u8 *) arg0 + 0x74))
    {
        func_8003B7D8((u8 *) arg0 + 0x74);
    }
}

void func_80124A70(TuDrone *arg0)
{
    s32 tmp;

    arg0->lock.unk1 = 0;
    tmp = arg0->lock.unk24;
    D_800A7EE0.unk1C->unk14 = (s32) (D_800A7EE0.unk1C->unk14 - (tmp - arg0->lock.unk30));
    arg0->lock.unk28 = 0;
    arg0->lock.unk24 = 0;
    arg0->lock.unk2C = 0;
    arg0->lock.unk30 = 0;
    arg0->lock.unk2 = (u8) (arg0->lock.unk2 | 2);
}
