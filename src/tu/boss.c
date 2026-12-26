#include "common.h"
#include "boss.h"
#include "menu.h"
#include "debug.h"
#include "debug_matrix.h"

u8 D_801206D8[20] IN_RODATA = "%s  %d:%02d.%02d";

u8 D_801206EC[20] IN_RODATA = { 56, 64, 48, 36, 136, 0, 0, 0, 0, 1, 0, 0, 30, 0, 0, 0, 1, 0, 0, 0 };

Vec3 D_80120700 IN_RODATA = { 0, 0, 32768 };

TuObj_80122264 *D_80127650 FILE_BSS = 0;

void func_80122264(TuObj_80122264 *arg0)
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
            func_801274A0();
            func_80122564(arg0);
            return;
        }
        return;
    case 2:
        arg0->unk10 = (s32) (arg0->unk10 + 1);
        if (D_80127650->unk14 != 0)
        {
            arg0->unkC = 0x258;
            arg0->unk4 = 1;
            arg0->unk8 = (s32) (arg0->unk8 + 1);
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

void func_801223D4(TuObj_80122264 *arg0)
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
        func_8003CAE0(D_801206D8, D_80096BE4[D_800A7D90.stage], min, sec, frac);
        func_8003D410();
        func_80037178(1, 0x8C, 0x80, 1);
    }
}

void func_80122564(void *arg0)
{
    Obj7F4 *ptr;
    Vec3 *ptr2;
    void *temp_a1;
    TuBoss *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(TuBoss), func_801226EC, func_801230A4, func_8012346C);
    func_8006730C(temp_v0, (*(void **) &D_8009C03C));
    temp_v0->motion.accel.x = 0;
    temp_v0->motion.accel.y = 0;
    temp_v0->motion.accel.z = 0;
    temp_v0->motion.speed.x = 0;
    temp_v0->motion.speed.y = 0;
    temp_v0->motion.speed.z = 0;
    ptr = D_8009C064;
    ptr2 = &D_80120700;
    temp_v0->motion.pos.x = (s32) (ptr2->x + ptr->pos.x);
    temp_a1 = &temp_v0->motion.pos;
    temp_v0->motion.pos.y = (s32) (ptr2->y + ptr->pos.y);
    temp_v0->motion.pos.z = (s32) (ptr2->z + ptr->pos.z);
    temp_v0->spin.accel.x = 0;
    temp_v0->spin.accel.y = 0;
    temp_v0->spin.accel.z = 0;
    temp_v0->spin.speed.x = 0;
    temp_v0->spin.speed.y = 0;
    temp_v0->spin.speed.z = 0;
    temp_v0->spin.pos.x = 0;
    temp_v0->spin.pos.y = 0;
    temp_v0->spin.pos.z = 0;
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
    temp_v0->lock.unk1C = 0x10;
    temp_v0->lock.owner = temp_v0;
    temp_v0->lock.unk28 = 0;
    temp_v0->lock.unk24 = 0;
    temp_v0->lock.unk2C = 0;
    temp_v0->lock.unk30 = 0;
    temp_v0->lock.unk38 = 1;
    temp_v0->lock.unk3C = 1;
    func_8003B7A8(&temp_v0->node, temp_a1, 0x1000);
    temp_v0->health = 0x3E8;
    temp_v0->unkC8 = 0;
    temp_v0->unkCC = 0;
    func_80049080((s32) temp_v0, temp_v0->health, 0);
}

static __inline__ void unlockBoss(TuBoss *obj)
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

static __inline__ void linkBossGlow(TuBoss *obj)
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

static __inline__ void linkBossLock(TuBoss *obj)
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

static __inline__ void setGauge(s32 v)
{
    Obj24_2 *g = D_8009C054;

    if (g != NULL)
    {
        if (g->unk0 < v)
        {
            if (g->unk8 == 0)
            {
                g->unk8 = 1;
                g->unkC = 0;
                g->unk10 = 0;
                g->unk14 = (s32) (g->unk0 << 0xC);
            }
        }
        else if (g->unk8 == 1)
        {
            g->unk8 = 0;
            g->unkC = 0;
            g->unk10 = 0;
            g->unk14 = (s32) (g->unk0 << 0xC);
        }
        g->unk0 = v;
        if (g->unk18 <= 0)
        {
            g->unk18 = 7;
        }
    }
}

static __inline__ s32 isAtPlayer(TuBoss *obj, Obj7F4 *player, s32 range)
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

void func_801226EC(TuBoss *obj)
{
    Vec3 angle;
    Vec3 turn;
    Vec3 pull;
    s32 turnFactor;
    s32 pullFactor;

    if (obj->health > 0)
    {
        if (obj->glow.unk1 == 2)
        {
            func_800735E0(obj, (Vec3 *) obj->glow.unk8, D_80017058);
            playSoundCycleB(&obj->motion.pos, 1, 4);
            obj->health -= obj->glow.unk6;
            setGauge(obj->health);
        }
        if (obj->lock.unk1 != 0)
        {
            func_80064F04(obj, &obj->motion.pos, D_80015A24, 0x34);
            func_8005C0A4(obj, &obj->motion.pos, D_801206EC);
            playSoundCycleB(&obj->motion.pos, 2, 3);
            obj->health -= obj->lock.damage;
            setGauge(obj->health);
        }
        if (obj->health <= 0)
        {
            if (D_8009C054 != NULL)
            {
                D_8009C054->unk20 = 2;
                D_8009C054->unk0 = 0;
            }
            unlockBoss(obj);
            func_8005ECA4(obj, obj, &obj->motion.pos, &obj->spin.pos, 0x3C);
            func_8003B7D8(&obj->node);
            D_80127650->unk14 = 1;
            TASK(obj)->update = 0;
            return;
        }
    }
    func_80078A9C(&angle, &obj->motion.pos, &D_8009C064->pos);
    turnFactor = 0x28;
    turn.x = angle.x - obj->spin.pos.x;
    turn.y = angle.y - obj->spin.pos.y;
    turn.z = angle.z - obj->spin.pos.z;
    turn.x = scaleFixed(turn.x, turnFactor);
    turn.y = scaleFixed(turn.y, turnFactor);
    turn.z = scaleFixed(turn.z, turnFactor);
    obj->spin.accel.x += turn.x;
    obj->spin.accel.y += turn.y;
    obj->spin.accel.z += turn.z;
    func_8007897C(&turn, 0x1C71C, obj->spin.pos.x, obj->spin.pos.y);
    obj->motion.accel.x += turn.x;
    obj->motion.accel.y += turn.y;
    obj->motion.accel.z += turn.z;
    if (!isAtPlayer(obj, D_8009C064, 0x14000))
    {
        pullFactor = 0x14;
        pull.x = D_8009C064->pos.x - obj->motion.pos.x;
        pull.y = D_8009C064->pos.y - obj->motion.pos.y;
        pull.z = D_8009C064->pos.z - obj->motion.pos.z;
        pull.x *= pullFactor;
        pull.y *= pullFactor;
        pull.z *= pullFactor;
        obj->motion.accel.x += pull.x;
        obj->motion.accel.y += pull.y;
        obj->motion.accel.z += pull.z;
    }
    updateMotion(&obj->motion, 0x199);
    obj->spin.speed.x += obj->spin.accel.x;
    obj->spin.speed.y += obj->spin.accel.y;
    obj->spin.speed.z += obj->spin.accel.z;
    pull.x = scaleFixed(obj->spin.speed.x, 0x199);
    pull.y = scaleFixed(obj->spin.speed.y, 0x199);
    pull.z = scaleFixed(obj->spin.speed.z, 0x199);
    obj->spin.speed.x -= pull.x;
    obj->spin.speed.y -= pull.y;
    obj->spin.speed.z -= pull.z;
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
        linkBossGlow(obj);
        linkBossLock(obj);
    }
}

void func_801230A4(TuBoss *arg0)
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

void func_8012341C(Obj7F4 *arg0)
{
    TuObj_80122264 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(TuObj_80122264), func_80122264, func_801223D4, 0);
    temp_v0->unk0 = 0;
    temp_v0->unk4 = 0;
    temp_v0->unk8 = 0;
    temp_v0->unkC = 0;
    temp_v0->unk10 = 0;
    temp_v0->unk14 = 0;
    D_80127650 = temp_v0;
}

void func_8012346C(TuBoss *arg0)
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
