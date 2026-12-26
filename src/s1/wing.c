#include "common.h"
#include "wing.h"
#include "boss.h"
#include "formation.h"
#include "helpers.h"
#include "debug.h"
#include "debug_matrix.h"

s32 D_801210C0[7] IN_RODATA = { 7764, 5456, 3967, 6094, 6094, 3918, 3918 };

u8 D_801210DC[264] IN_RODATA = {
#include "assets/s1/D_801210DC.inc"
};

u8 D_801211E4[200] IN_RODATA = {
    0,   0,   233, 240, 80,  5,   0,   0,   151, 5,   64,  10,  239, 10,  0,   0,   105, 250, 64,  10,
    239, 10,  0,   0,   161, 250, 71,  10,  5,   11,  0,   0,   95,  5,   71,  10,  5,   11,  0,   0,
    91,  252, 182, 251, 7,   241, 0,   0,   165, 3,   182, 251, 7,   241, 0,   0,   69,  243, 111, 251,
    117, 247, 0,   0,   187, 12,  111, 251, 117, 247, 0,   0,   232, 243, 167, 0,   116, 10,  0,   0,
    24,  12,  167, 0,   116, 10,  0,   0,   130, 255, 203, 13,  23,  8,   0,   0,   126, 0,   203, 13,
    23,  8,   0,   0,   5,   0,   56,  13,  253, 246, 0,   0,   245, 3,   203, 251, 21,  241, 0,   0,
    6,   0,   96,  246, 199, 12,  0,   0,   161, 250, 71,  10,  5,   11,  0,   0,   18,  0,   14,  8,
    210, 13,  0,   0,   238, 255, 14,  8,   210, 13,  0,   0,   235, 6,   236, 8,   85,  11,  0,   0,
    21,  249, 236, 8,   85,  11,  0,   0,   197, 3,   8,   241, 52,  4,   0,   0,   59,  252, 8,   241,
    52,  4,   0,   0,   33,  5,   60,  241, 104, 3,   0,   0,   223, 250, 60,  241, 104, 3,   0,   0,
};

SVec4 D_801212AC IN_RODATA = { 0, 0x1000, -0x4800, 0 };

u8 D_801212B4[4] IN_RODATA = { 128, 0, 0, 58 };

s32 D_801212B8[15] IN_RODATA = {
    0x3A800000, 4096, 15, 0x3A000040, 0x3A400000, 4096, 1, 0x3A000020,
    0x3A200000, 3072, 1,  0x3A000010, 0x3A100000, 2048, 1,
};

u8 D_801212F4[20] IN_RODATA = { 72, 56, 40, 36, 136, 0, 0, 0, 0, 3, 0, 0, 60, 0, 0, 0, 1, 0, 0, 0 };

u8 D_80121308[28] IN_RODATA = { 255, 255, 192, 58, 0, 32, 0, 0, 28, 7, 0, 0, 9, 0,
                                0,   0,   45,  0,  0, 0,  2, 0, 0,  0, 0, 0, 0, 0 };

s32 D_8012D1E8[9] = { 23972, 24104, 24236, 24368, 24500, 24632, 24764, 24896, 25028 };

static __inline__ void setupLock(Lock *lock, Vec3 *pos, s32 size, s32 kind, void *owner)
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
    lock->owner = owner;
    lock->unk28 = 0;
    lock->unk24 = 0;
    lock->unk2C = 0;
    lock->unk30 = 0;
    lock->unk38 = 1;
    lock->unk3C = 1;
}

static __inline__ void initWingLock(S1Wing *obj, Vec3 *pos, s32 size, s32 kind, void *owner)
{
    obj->lock.type = 4;
    obj->lock.unk1 = 0;
    obj->lock.unk2 = 0;
    obj->lock.unk3 = 0;
    obj->lock.unkC = 0;
    obj->lock.pos = pos;
    obj->lock.size = size;
    obj->lock.unk18 = -0x424;
    obj->lock.unk1C = kind;
    obj->lock.owner = owner;
    obj->lock.unk28 = 0;
    obj->lock.unk24 = 0;
    obj->lock.unk2C = 0;
    obj->lock.unk30 = 0;
    obj->lock.unk38 = 1;
    obj->lock.unk3C = 1;
}

static __inline__ void initWingGlow(S1Wing *obj, Vec3 *pos, s32 size, s32 strength)
{
    obj->glow.type = 1;
    obj->glow.unk1 = 0;
    obj->glow.unk2 = 0;
    obj->glow.unk3 = 0;
    obj->glow.strength = strength;
    obj->glow.unk6 = 0;
    obj->glow.unk8 = 0;
    obj->glow.unkC = 0;
    obj->glow.pos = pos;
    obj->glow.size = size;
    obj->glow.unk18 = 1;
}

static __inline__ void setBoxState(Glow *box, s32 state)
{
    box->unk18 = state;
}

static __inline__ void setTranslation(S1Wing *obj, s32 x, s32 y, s32 z)
{
    obj->matrix.t[0] = x;
    obj->matrix.t[1] = y;
    obj->matrix.t[2] = z;
}

void func_80123438(void *arg0, Vec3 *target, s32 index)
{
    s32 i;
    Vec3 *at;
    S1Wing *obj = func_8007A198(arg0, sizeof(S1Wing), func_801237EC, func_80124B0C, 0);

    obj->motion.accel.x = 0;
    obj->motion.accel.y = 0;
    obj->motion.accel.z = 0;
    obj->motion.speed.x = 0;
    obj->motion.speed.y = 0;
    obj->motion.speed.z = 0;
    obj->motion.pos.x = 0;
    obj->motion.pos.y = 0;
    obj->motion.pos.z = 0;
    obj->target = target;
    obj->spin.accel.x = 0;
    obj->spin.accel.y = 0;
    obj->spin.accel.z = 0;
    obj->spin.speed.x = 0;
    obj->spin.speed.y = 0;
    obj->spin.speed.z = 0;
    obj->spin.pos.x = 0;
    obj->spin.pos.y = 0;
    obj->spin.pos.z = 0;
    obj->spin.pos.y += index * 0x55555555;
    func_80079DA8(&obj->motion.pos, &D_801212AC, &obj->spin.pos);
    at = obj->target;
    obj->motion.pos.x += at->x;
    obj->motion.pos.y += at->y;
    obj->motion.pos.z += at->z;
    obj->index = index;
    func_80078014(&obj->matrix, &obj->spin.pos);
    setTranslation(obj, obj->motion.pos.x, obj->motion.pos.y, obj->motion.pos.z);
    placeLocks(obj->points, obj->locks, D_801210DC, D_801211E4, 33, 25, &obj->matrix);
    for (i = 0; i < 7; i++)
    {
        setupGlow(&obj->boxes[i], &obj->points[i], D_801210C0[i], 0);
        setBoxState(&obj->boxes[i], 0);
    }
    for (i = 0; i < 25; i++)
    {
        setupLock(&obj->locks[i], &obj->points[i + 7], 0xA000, 1, obj);
        setLockKind(&obj->locks[i], 1);
    }
    initWingGlow(obj, &obj->points[32], 0x400, 0);
    initWingLock(obj, &obj->points[32], 0xA000, 0x10, obj);
    obj->frame = 0;
    obj->frameTime = 0;
    obj->model = (void *) (D_8012D1E8[obj->frame] + D_8009C03C);
    obj->isOpening = 0;
    obj->shake.x = 0;
    obj->shake.y = 0;
    obj->shake.z = 0;
    obj->health = 0x12C;
    obj->isVisible = 1;
    obj->isGone = 0;
    obj->mode = 0;
    obj->step = 0;
    obj->timer = 0;
}

#ifdef NON_MATCHING
/* Equivalent, but not matching: the address of the hit box is not kept in a register */
static __inline__ s32 getPull(s32 target, s32 value, s32 factor)
{
    s32 pull = target - value;

    pull = pull * factor;
    return pull;
}

static __inline__ void moveShake(S1Wing *obj, s32 factor)
{
    obj->shake.y += obj->shake.x;
    obj->shake.y -= scaleFixed(obj->shake.y, factor);
    obj->shake.z += obj->shake.y >> 12;
    obj->shake.x = 0;
}

static __inline__ void setWingModel(S1Wing *obj)
{
    obj->model = (void *) (D_8012D1E8[obj->frame] + D_8009C03C);
    obj->frameTime = 2;
}

static __inline__ void linkWingGlow(S1Wing *obj)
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

static __inline__ void linkWingLock(S1Wing *obj)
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

void func_801237EC(S1Wing *obj)
{
    Glow *glow;
    s32 i;

    if (obj->health > 0)
    {
        for (i = 0; i < 7; i++)
        {
            if ((u8) obj->boxes[i].unk1 == 2)
            {
                func_800735E0(obj, (void *) obj->boxes[i].unk8, (const void *) D_80017058);
                playGlowHit(&obj->boxes[i]);
                obj->health -= obj->boxes[i].unk6;
            }
        }
        glow = &obj->glow;
        if ((u8) obj->glow.unk1 == 2)
        {
            func_800735E0(obj, (void *) obj->glow.unk8, (const void *) D_80017058);
            playGlowHit(glow);
            obj->health -= obj->glow.unk6;
        }
        for (i = 0; i < 25; i++)
        {
            if (obj->locks[i].unk1 != 0)
            {
                if (obj->locks[i].unk2 & 1)
                {
                    func_8005E2D8(obj, &obj->points[i + 7], D_801212B4, 4);
                    obj->shake.x += 0xE38E;
                }
                else
                {
                    func_80064F04(obj, &obj->points[i + 7], D_80015A24, 0x34);
                    playHitCycle(&obj->points[i + 7], 2, 3);
                    obj->health -= obj->locks[i].damage;
                }
            }
        }
        if (obj->lock.unk1 != 0)
        {
            func_80064F04(obj, &obj->points[32], D_80015A24, 0x34);
            playHitCycle(&obj->points[32], 2, 3);
            obj->health -= obj->lock.damage;
        }
        if (obj->health <= 0)
        {
            D_8009C048.unk0 += 0x3E8;
            playSoundAt(&obj->motion.pos, 2, 3);
            obj->mode = 1;
            obj->step = 0;
        }
    }
    switch (obj->mode)
    {
    case 0:
        func_8012402C(obj);
        break;
    case 1:
        func_801242FC(obj);
        if (obj->isGone != 0)
        {
            return;
        }
        break;
    }
    obj->shake.x += getPull(0, obj->shake.z, 0x28);
    moveShake(obj, 0x199);
    springKeep(obj->shake, 0x800);
    if (obj->isOpening != 0)
    {
        if (--obj->frameTime < 0)
        {
            if (++obj->frame >= 9)
            {
                obj->frame = 8;
            }
            setWingModel(obj);
        }
    }
    else
    {
        if (--obj->frameTime < 0)
        {
            if (--obj->frame < 0)
            {
                obj->frame = 0;
            }
            setWingModel(obj);
        }
    }
    func_80078014(&obj->matrix, &obj->spin.pos);
    setTranslation(obj, obj->motion.pos.x, obj->motion.pos.y, obj->motion.pos.z);
    placeLocks(obj->points, obj->locks, D_801210DC, D_801211E4, 33, 25, &obj->matrix);
    if (obj->health > 0)
    {
        for (i = 0; i < 7; i++)
        {
            linkBox(&obj->boxes[i]);
        }
        linkWingGlow(obj);
        for (i = 0; i < 25; i++)
        {
            linkLock(&obj->locks[i]);
        }
        linkWingLock(obj);
    }
}
#else
INCLUDE_ASM("asm/s1/nonmatchings/wing", func_801237EC);
#endif

void func_8012402C(S1Wing *obj)
{
    Vec3 *target;

    switch (obj->step)
    {
    case 0:
        obj->step = 1;
        obj->timer = ((s32) ((nextRandom() >> 0x10) * 0xF) >> 0xD) + 0x78;
    case 1:
        if (--obj->timer < 0)
        {
            obj->timer = 9;
            obj->isOpening = 1;
            obj->step++;
            playSoundAt(&obj->motion.pos, 1, 1);
        }
        break;
    case 2:
        if (--obj->timer < 0)
        {
            obj->step++;
            switch (obj->index)
            {
            case 0:
                func_80122520(&obj->points[7]);
                break;
            case 1:
                func_80122588(&obj->points[7]);
                break;
            case 2:
                func_801225F0(&obj->points[7]);
                break;
            }
            obj->timer = 0x1E;
        }
        break;
    case 3:
        if (--obj->timer < 0)
        {
            obj->step = 1;
            obj->isOpening = 0;
            obj->timer = ((s32) ((nextRandom() >> 0x10) * 0xF) >> 0xE) + 0x3C;
            playSoundAt(&obj->motion.pos, 1, 2);
        }
        break;
    }
    func_80079DA8(&obj->motion.pos, &D_801212AC, &obj->spin.pos);
    target = obj->target;
    obj->motion.pos.x += target->x;
    obj->motion.pos.y += target->y;
    obj->motion.pos.z += target->z;
    if (!func_80126D04())
    {
        obj->mode = 1;
        obj->step = 0;
        obj->health = 0;
    }
    obj->shake.x += 0x38E38;
}

static __inline__ void unlockWing(S1Wing *obj)
{
    s32 damage = obj->lock.unk24 - obj->lock.unk30;

    obj->lock.unk1 = 0;
    D_800A7EE0.unk1C->unk14 -= damage;
    obj->lock.unk28 = 0;
    obj->lock.unk24 = 0;
    obj->lock.unk2C = 0;
    obj->lock.unk30 = 0;
    obj->lock.unk2 |= 2;
}

/* one of the points of the hull */
#define randomHullPoint() (((s32) ((nextRandom() >> 0x10) * 25) >> 0x10) + 7)

void func_801242FC(S1Wing *obj)
{
    s32 i;

    switch (obj->step)
    {
    case 0:
        obj->timer = 0x5A;
        obj->step++;
        for (i = 0; i < 25; i++)
        {
            unlock(&obj->locks[i]);
        }
        unlockWing(obj);
        /* fallthrough */
    case 1:
        obj->motion.accel.y -= 0x2D82;
        obj->spin.accel.x -= 0x205D0;
        if (((nextRandom() >> 0x10) & 3) == 0)
        {
            s32 i = randomHullPoint();

            func_80064F04(obj, &obj->points[i], D_80015A24, 0x34);
            func_8005C0A4(obj, &obj->points[i], D_801212F4);
            playHitCycle(&obj->points[i], 2, 3);
        }
        if (--obj->timer < 0)
        {
            obj->step++;
            obj->timer = ((s32) ((nextRandom() >> 0x10) * 0xF) >> 0xF) + 0x2D;
        }
        break;
    case 2:
        obj->motion.accel.y -= 0x15555;
        obj->spin.accel.x -= 0x205D0;
        if (((nextRandom() >> 0x10) & 3) == 0)
        {
            s32 i = randomHullPoint();

            func_80064F04(obj, &obj->points[i], D_80015A24, 0x34);
            func_8005C0A4(obj, &obj->points[i], D_801212F4);
            playHitCycle(&obj->points[i], 2, 3);
        }
        if (--obj->timer < 0)
        {
            func_8005E3F4(obj, &obj->motion.pos, D_80121308);
            func_800733D0(obj, &obj->motion.pos, D_80016FD0);
            playSoundB(1, 0xC);
            obj->timer = 0x1E;
            obj->step++;
        }
        break;
    case 3:
        if (--obj->timer < 0)
        {
            obj->isVisible = 0;
            obj->timer = 0x3C;
            obj->step++;
            func_80126CE4();
        }
        break;
    case 4:
        if (--obj->timer < 0)
        {
            obj->isGone = 1;
            TASK(obj)->update = 0;
            return;
        }
        break;
    }
    updateMotion(&obj->motion, 0x28);
    updateSpin(&obj->spin, 0x28);
}

void func_80124B0C(S1Body_80124B0C *arg0)
{
    s32 temp;
    s32 i;

    if (arg0->unk97C != 0)
    {
        pushTranslateFar(&arg0->pos);
        if (isOutOfView(0x4000))
        {
            popMatrix();
            return;
        }
        func_80077CE0(D_8009C010, arg0->unk4C);
        func_800512B4(D_8009C03C + 0x58C0);
        func_800512B4(arg0->unk964);
        popMatrix();
        for (i = 0; i < 25; i++)
        {
            drawShadow(&arg0->shadows[i]);
        }
        if ((D_800A7E90.unk8 != 0) && (D_800A7D90.unk0 != 0) && (arg0->unk78C.unk24 > 0))
        {
            func_80065B0C(arg0->unk78C.model, arg0->unk78C.unk34);
        }
        temp = arg0->unk974;
        if (temp > 0)
        {
            func_8005D88C((Vec3 *) &arg0->unk94C, 0x3AFF8010, 0x3A000000, temp);
        }
    }
}
