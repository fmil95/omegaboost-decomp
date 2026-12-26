#include "common.h"
#include "boss.h"
#include "bullet.h"
#include "drum.h"
#include "formation.h"
#include "wing.h"
#include "helpers.h"
#include "debug.h"
#include "debug_matrix.h"

s32 D_801213BC[10] IN_RODATA = { 6761, 5944, 6091, 6533, 6434, 6026, 6026, 6107, 6107, 7415 };

u8 D_801213E4[416] IN_RODATA = {
#include "assets/s1/D_801213E4.inc"
};

u8 D_80121584[328] IN_RODATA = {
#include "assets/s1/D_80121584.inc"
};

Vec3 D_801216CC IN_RODATA = { 0, -32768, 0xFFFEC000 };

u8 D_801216D8[36] IN_RODATA = {
    199, 113, 28,  7,   0, 0, 0, 128, 0, 0, 0,   0, 0, 128, 255, 255, 161, 11,
    4,   0,   144, 103, 0, 0, 0, 0,   0, 0, 153, 1, 0, 0,   150, 0,   1,   0,
};

u8 D_801216FC[64] IN_RODATA = {
    128, 0,  0, 58, 0,  0, 128, 58, 0, 16, 0,  0,  15, 0,  0, 0, 64, 0,  0, 58, 0, 0,
    64,  58, 0, 16, 0,  0, 1,   0,  0, 0,  32, 0,  0,  58, 0, 0, 32, 58, 0, 12, 0, 0,
    1,   0,  0, 0,  16, 0, 0,   58, 0, 0,  16, 58, 0,  8,  0, 0, 1,  0,  0, 0,
};

u8 D_8012173C[24] IN_RODATA = { 255, 255, 192, 58, 0,  8, 0, 0, 227, 0, 0, 0,
                                9,   0,   0,   0,  45, 0, 0, 0, 2,   0, 0, 0 };

u8 D_80121754[20] IN_RODATA = { 72, 56, 40, 36, 153, 0, 0, 0, 0, 3, 0, 0, 90, 0, 0, 0, 1, 0, 0, 0 };

u8 D_80121768[12] IN_RODATA = { 128, 128, 112, 58, 85, 1, 0, 12, 7, 0, 0, 0 };

u8 D_80121774[24] IN_RODATA = { 255, 255, 192, 58, 0,  8, 0, 0, 227, 0, 0, 0,
                                9,   0,   0,   0,  45, 0, 0, 0, 1,   0, 0, 0 };

u8 D_8012178C[20] IN_RODATA = { 72, 56, 40, 36, 153, 0, 0, 0, 0, 3, 0, 0, 30, 0, 0, 0, 1, 0, 0, 0 };

u8 D_801217A0[12] IN_RODATA = { 128, 128, 112, 58, 85, 1, 0, 12, 7, 0, 0, 0 };

u8 D_801217AC[24] IN_RODATA = { 255, 255, 192, 58, 0,  24, 0, 0, 17, 1, 0, 0,
                                60,  0,   0,   0,  60, 0,  0, 0, 2,  0, 0, 0 };

u8 D_801217C4[20] IN_RODATA = { 64, 16, 16, 34, 34, 0, 0, 0, 0, 1, 0, 0, 224, 1, 0, 0, 32, 2, 0, 225 };

S1Obj_8012D230 *D_8012D230 FILE_BSS = 0;

static __inline__ void initLock(S1Boss *obj, Lock *lock, Vec3 *pos, s32 size, s32 kind)
{
    lock->type = 4;
    lock->unk1 = 0;
    lock->unk2 = 0;
    lock->unk3 = 0;
    lock->unkC = 0;
    lock->pos = pos;
    lock->size = size;
    lock->unk18 = -0x424;
    lock->unk1C = kind;
    lock->owner = obj;
    lock->unk28 = 0;
    lock->unk24 = 0;
    lock->unk2C = 0;
    lock->unk30 = 0;
    lock->unk38 = 1;
    lock->unk3C = 1;
}

static __inline__ void initCore(S1Boss *obj, Vec3 *pos)
{
    obj->locks[0].type = 4;
    obj->locks[0].unk1 = 0;
    obj->locks[0].unk2 = 0;
    obj->locks[0].unk3 = 0;
    obj->locks[0].unkC = 0;
    obj->locks[0].pos = pos;
    obj->locks[0].size = 0xA000;
    obj->locks[0].unk18 = -0x424;
    obj->locks[0].unk1C = 0x10;
    obj->locks[0].owner = obj;
    obj->locks[0].unk28 = 0;
    obj->locks[0].unk24 = 0;
    obj->locks[0].unk2C = 0;
    obj->locks[0].unk30 = 0;
    obj->locks[0].unk38 = 1;
    obj->locks[0].unk3C = 1;
}

static __inline__ void placeBoss(S1Boss *obj, s32 x, s32 y, s32 z)
{
    obj->matrix.t[0] = x;
    obj->matrix.t[1] = y;
    obj->matrix.t[2] = z;
}

void func_80124F5C(void *arg0)
{
    S1Boss *obj = func_8007A198(arg0, sizeof(S1Boss), func_80125324, func_80126858, 0);
    s32 i;
    s16 sound;
    Obj7F4 *player;

    player = D_8009C064;
    obj->motion.accel.x = 0;
    obj->motion.accel.y = 0;
    obj->motion.accel.z = 0;
    obj->motion.speed.x = 0;
    obj->motion.speed.y = 0;
    obj->motion.speed.z = 0;
    obj->motion.pos.x = D_801216CC.x + player->unk34;
    obj->motion.pos.y = D_801216CC.y + player->unk38;
    obj->motion.pos.z = D_801216CC.z + player->unk3C;
    obj->spin.accel.x = 0;
    obj->spin.accel.y = 0;
    obj->spin.accel.z = 0;
    obj->spin.speed.x = 0;
    obj->spin.speed.y = 0;
    obj->spin.speed.z = 0;
    obj->spin.pos.x = 0;
    obj->spin.pos.y = 0;
    obj->spin.pos.z = 0;
    D_8012D230 = (void *) obj;
    func_80078014(&obj->matrix, &obj->spin.pos);
    placeBoss(obj, obj->motion.pos.x, obj->motion.pos.y, obj->motion.pos.z);
    placeLocks(obj->points, obj->locks, D_801213E4, D_80121584, 52, 41, &obj->matrix);
    for (i = 0; i < 10; i++)
    {
        initBossGlow(&obj->glows[i], &obj->points[i], D_801213BC[i]);
    }
    for (i = 1; i < 41; i++)
    {
        initLock(obj, &obj->locks[i], &obj->points[i + 10], 0xA000, 1);
        setLockKind(&obj->locks[i], 0);
    }
    initCore(obj, &obj->points[10]);
    obj->locks[0].unk38 = 0x20;
    func_8003B7A8(obj->node, &obj->motion.pos, 0x8000);
    obj->health = 0x5DC;
    obj->visible = 1;
    obj->leaveTime = 0x1E;
    obj->mode = 0;
    obj->step = 0;
    obj->timer = 0;
    for (i = 0; i < 3; i++)
    {
        func_80123438(obj, &obj->motion.pos, i);
    }
    obj->partsLeft = 3;
    obj->unkE68 = 7;
    obj->unkE6C = 0;
    func_8004EA58(obj, &obj->motion.pos, D_801216D8);
    obj->sound = playSound(2, 0);
    obj->soundTime = 0x96;
    setFlag0();
    func_80049080((s32) obj, obj->health, 0);
    countSpawn();
}

#ifdef NON_MATCHING
/* Equivalent, but not matching: about 13 instructions are in another order or use other registers */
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

static __inline__ void stopVoice(u16 voice)
{
    if (voice < 0x18)
    {
        func_8008BA70(voice);
    }
}

static __inline__ void scoreLock(Lock *lock)
{
    D_8009C048.unk4 = 1;
    D_8009C048.unk0 += lock->unk30 * 0x280;
}

static __inline__ s32 isBossNear(S1Boss *obj, Obj7F4 *player, s32 range)
{
    s32 d;

    d = obj->motion.pos.x - player->unk34;
    if (abs(d) > range)
    {
        return 0;
    }
    d = obj->motion.pos.y - player->unk38;
    if (abs(d) > range)
    {
        return 0;
    }
    d = obj->motion.pos.z - player->unk3C;
    return abs(d) <= range;
}

void func_80125324(S1Boss *obj)
{
    s32 i;

    if (obj->health > 0)
    {
        for (i = 0; i < 10; i++)
        {
            if ((u8) (obj->glows + i)->unk1 == 2)
            {
                func_800735E0(obj, (void *) obj->glows[i].unk8, (s32) D_80017058);
                playGlowHit(&obj->glows[i]);
                obj->health -= (obj->glows + i)->unk6;
                if (i == 0)
                {
                    obj->health -= obj->glows[0].unk6;
                }
                setGauge(obj->health);
                if (obj->health <= 0)
                {
                    for (i = 0; i < 41; i++)
                    {
                        if (obj->locks[i].unk30 > 0)
                        {
                            scoreLock(&obj->locks[i]);
                        }
                    }
                }
            }
        }
        for (i = 0; i < 41; i++)
        {
            if (obj->locks[i].unk1 != 0)
            {
                if (obj->locks[i].unk2 & 1)
                {
                    func_8005E2D8(obj, &obj->points[i + 10], D_801216FC, 4);
                }
                else
                {
                    func_80064F04(obj, &obj->points[i + 10], (s32) D_80015A24, 0x34);
                    playHitCycle(&obj->points[i + 10], 2, 3);
                    obj->health -= obj->locks[i].damage;
                    if (i == 0)
                    {
                        obj->health -= obj->locks[0].damage * 4;
                    }
                    else if (i >= 19)
                    {
                        obj->health -= obj->locks[i].damage * 2;
                    }
                    setGauge(obj->health);
                }
            }
        }
        if (obj->health <= 0)
        {
            obj->mode = 1;
            obj->step = 0;
            D_8009C064->unk1A0 = 1;
            countKill();
            D_8009C048.unk0 += 0x2710;
        }
    }
    switch (obj->mode)
    {
    case 0:
        func_80125C5C(obj);
        break;
    case 1:
        func_801261F4(obj);
        break;
    }
    if (obj->soundTime > 0)
    {
        if (--obj->soundTime <= 0)
        {
            stopVoice(obj->sound);
        }
    }
    if (obj->mode != 1 && !isBossNear(obj, D_8009C064, 0x20C000))
    {
        obj->mode = 1;
        obj->step = 0;
        obj->health = 0;
    }
    updateMotion(&obj->motion, 0x199);
    func_80078014(&obj->matrix, &obj->spin.pos);
    placeBoss(obj, obj->motion.pos.x, obj->motion.pos.y, obj->motion.pos.z);
    placeLocks(obj->points, obj->locks, D_801213E4, D_80121584, 52, 41, &obj->matrix);
    if (obj->health > 0)
    {
        for (i = 0; i < 10; i++)
        {
            linkBox(&obj->glows[i]);
        }
        for (i = 0; i < 41; i++)
        {
            linkLock(&obj->locks[i]);
        }
    }
}
#else
INCLUDE_ASM("asm/s1/nonmatchings/boss", func_80125324);
#endif

static __inline__ s32 isEven(u16 v)
{
    return (v & 1) == 0;
}

/* is the player near the lower end of the carrier? */
static __inline__ s32 isPlayerBelow(S1Boss *obj, Obj7F4 *player, s32 range)
{
    s32 d;

    d = obj->points[51].x - player->unk34;
    if (abs(d) > range)
    {
        return 0;
    }
    d = obj->points[51].y - player->unk38;
    if (abs(d) > range)
    {
        return 0;
    }
    d = obj->points[51].z - player->unk3C;
    return abs(d) <= range;
}

static __inline__ s32 isShown(Lock *lock)
{
    return lock->unk18 < -0x423;
}

static __inline__ s32 randomOffset(void)
{
    return (nextRandom() >> 0x14) - 0x800;
}

void func_80125C5C(S1Boss *obj)
{
    s32 i;
    s32 fired;

    if (obj->step == 0)
    {
        obj->step = 1;
        obj->timer = 0;
        obj->launchTime = 0x12C;
        func_80122370(&obj->motion.pos);
    }
    if (D_800A7C34 != 0 && obj->launchTime > 0 && obj->health > 0x96 && obj->partsLeft > 0)
    {
        if (--obj->launchTime <= 0)
        {
            if (isEven(nextRandom() >> 0x10))
            {
                func_80122448(&obj->motion.pos);
            }
            else
            {
                func_801224B4(&obj->motion.pos);
            }
            obj->launchTime = ((s32) ((nextRandom() >> 0x10) * 0xB4) >> 0x10) + 0x10E;
        }
    }
    if (D_8009C064->unk38 < obj->motion.pos.y - 0x2000)
    {
        fired = 0;
        for (i = 19; i < 41; i++)
        {
            if (isShown(&obj->locks[i]) && ((nextRandom() >> 0x10) & 0xF) == 0)
            {
                Vec3 dir;
                Vec3 target;

                target.x = D_8009C064->unk34;
                target.y = D_8009C064->unk38;
                target.z = D_8009C064->unk3C;
                target.x += randomOffset();
                target.y += randomOffset();
                target.z += randomOffset();
                func_80078A9C(&dir, &obj->points[i + 10], &target);
                func_8012BD74(obj, &obj->points[i + 10], &dir);
                fired = 1;
            }
        }
        if (fired && ((nextRandom() >> 0x10) & 3) == 0)
        {
            playSoundAtB(&obj->motion.pos, 2, 0);
        }
    }
    if (isPlayerBelow(obj, D_8009C064, 0x4000))
    {
        if (obj->timer > 0)
        {
            obj->timer--;
        }
        else
        {
            func_80122658(obj, &obj->points[10]);
            playSoundAtB(&obj->points[10], 2, 2);
            if (D_800A7C34 != 0)
            {
                obj->timer = 0xF;
            }
            else
            {
                obj->timer = 0x1E;
            }
        }
    }
    if (obj->leaveTime > 0 && obj->partsLeft <= 0)
    {
        if (--obj->leaveTime <= 0)
        {
            obj->thrust = 0x6000;
        }
    }
    updateSpin(&obj->spin, 0x199);
}

void func_801261F4(S1Boss *obj)
{
    s32 i;

    switch (obj->step)
    {
    case 0:
        obj->step++;
        for (i = 0; i < 41; i++)
        {
            unlock(&obj->locks[i]);
        }
        if (D_8009C054 != NULL)
        {
            D_8009C054->unk20 = 2;
            D_8009C054->unk0 = 0;
        }
        obj->timer = 0x1E;
    case 1:
        if (--obj->timer < 0)
        {
            obj->timer = 0x5A;
            obj->thrust = 0x6000;
            obj->step++;
        }
        break;
    case 2:
        if (((nextRandom() >> 0x10) & 0xF) == 0)
        {
            Vec3 *pos;

            i = ((s32) ((nextRandom() >> 0x10) * 0x29) >> 0x10) + 10;
            pos = &obj->points[i];
            func_8005E340(obj, pos, D_8012173C);
            func_8005C0A4(obj, pos, D_80121754);
            func_800733D0(obj, pos, (s32) D_80121768);
            playSoundCycleB(&obj->points[i], 2, 3);
        }
        if (obj->partsLeft <= 0)
        {
            obj->timer = 0x5A;
            obj->step++;
        }
        break;
    case 3:
    {
        Vec3 *pos;

        i = ((s32) ((nextRandom() >> 0x10) * 0x29) >> 0x10) + 10;
        pos = &obj->points[i];
        func_8005E340(obj, pos, D_80121774);
        if (((nextRandom() >> 0x10) & 3) == 0)
        {
            func_8005C0A4(obj, pos, D_8012178C);
            func_800733D0(obj, pos, (s32) D_801217A0);
            playSoundCycleB(&obj->points[i], 2, 3);
        }
        if (--obj->timer < 0)
        {
            func_8005E340(obj, &obj->motion.pos, D_801217AC);
            shakePad(0x5A, 0x4B);
            setFocus(&obj->motion.pos);
            clearFlag0();
            obj->timer = 0x1E;
            obj->step++;
        }
        break;
    }
    case 4:
        if (--obj->timer < 0)
        {
            playSoundB(2, 6);
            obj->thrust = 0x8000;
            obj->visible = 0;
            obj->timer = 0x1E;
            obj->step++;
        }
        break;
    case 5:
        if (--obj->timer < 0)
        {
            func_8003B7D8(obj->node);
            setFocus(NULL);
            TASK(obj)->update = 0;
            func_8005C0A4(D_8009C064, &obj->motion.pos, D_801217C4);
            func_8005C0A4(D_8009C064, &obj->motion.pos, D_801217C4);
            func_8005C0A4(D_8009C064, &obj->motion.pos, D_801217C4);
            func_8005C0A4(D_8009C064, &obj->motion.pos, D_801217C4);
            return;
        }
        break;
    }
    updateSpin(&obj->spin, 0x199);
}

u8 D_801217F0[40] IN_RODATA = {
    117, 3, 234, 0, 5,   0, 1,   0, 118, 3, 234, 0, 5,   0, 1,   0, 119, 3, 234, 0,
    5,   0, 1,   0, 120, 3, 234, 0, 5,   0, 1,   0, 121, 3, 234, 0, 5,   0, 1,   0,
};

void func_80126858(S1Body_80126858 *arg0)
{
    s32 temp_v0;
    s32 temp_v0_2;
    s32 i;

    if (arg0->unkE44 != 0)
    {
        temp_v0 = arg0->unkE68 - 1;
        arg0->unkE68 = temp_v0;
        if (temp_v0 < 0)
        {
            arg0->unkE68 = 0xA;
            temp_v0_2 = arg0->unkE6C + 1;
            arg0->unkE6C = temp_v0_2;
            if (temp_v0_2 >= 5)
            {
                arg0->unkE6C = 0;
            }
            addMoveImage(&((MoveRect *) D_801217F0)[arg0->unkE6C], 0xEA0370);
        }
        pushTranslateFar(&arg0->pos);
        if (isOutOfView(0x4000))
        {
            popMatrix();
            return;
        }
        func_80077CE0(D_8009C010, arg0->unk48);
        func_800512B4(D_8009C03C + 0x50D0);
        popMatrix();
        for (i = 0; i < 0x29; i++)
        {
            drawShadow(&arg0->shadows[i]);
        }
    }
}

void func_80126CE4(void)
{
    D_8012D230->unkE64 = (s32) (D_8012D230->unkE64 - 1);
}

s32 func_80126D04(void)
{
    return D_8012D230->unkE40 > 0;
}
