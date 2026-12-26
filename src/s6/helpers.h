#ifndef S6_HELPERS_H
#define S6_HELPERS_H

#include "s6.h"

/* What more than one file of this overlay uses. */

static __inline__ void scaleTurn(Vec3 *v, s32 k)
{
    v->x = (v->x >> 12) * k;
    v->y = (v->y >> 12) * k;
    v->z = (v->z >> 12) * k;
}

static __inline__ void setTarget(void *pos)
{
    Obj14 *ptr = &D_800A7DC0;

    ptr->unk8 = pos;
    ptr->unkC = 0;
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

static __inline__ s32 springDrag(s32 vel, s32 factor)
{
    vel >>= 12;
    return vel * factor;
}

static __inline__ void scaleLead(Vec3 *v, s32 k)
{
    v->x = v->x * k;
    v->y = v->y * k;
    v->z = v->z * k;
}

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

static __inline__ s32 randomSide(void)
{
    return ((nextRandom() >> 0x10) ^ 1) & 1;
}

static __inline__ Vec3 *asPoint(Vec3 *point)
{
    return point;
}

static __inline__ void addLockBonus(Lock *lock)
{
    s32 *score = (s32 *) &D_8009C048;
    s32 hp = lock->unk30;

    score[1] = 1;
    D_8009C048.unk0 += hp * 0x280;
}

static __inline__ void rewardLock(Lock *lock, s32 hits)
{
    if (hits > 0)
    {
        addLockBonus(lock);
    }
}

static __inline__ void unlockTarget(Lock *lock)
{
    s32 left = lock->unk24 - lock->unk30;

    lock->unk1 = 0;
    ((Obj18_2 *) (&D_800A7EF8)->unk4)->unk14 -= left;
    lock->unk28 = 0;
    lock->unk24 = 0;
    lock->unk2C = 0;
    lock->unk30 = 0;
    lock->unk2 |= 2;
}

static __inline__ void linkGlow(Glow *glow)
{
    Obj20 *list = &D_800A7EF8;

    glow->unk1 = 0;
    if (!(glow->unk2 & 2))
    {
        glow->unkC = list->unkC;
        list->unkC = (s32) glow;
    }
}

static __inline__ void linkLock(Lock *lock)
{
    Obj20 *list = &D_800A7EF8;

    lock->unk1 = 0;
    if (!(lock->unk2 & 2))
    {
        lock->unkC = list->unk1C;
        list->unk1C = (s32) lock;
        if (lock->unk24 > 0 && lock->unk30 <= 0 && --lock->unk28 < 0)
        {
            ((Obj18_2 *) list->unk4)->unk14 -= lock->unk24;
            lock->unk24 = 0;
            lock->unk2C = 0;
        }
        if (lock->unk2C > 0)
        {
            lock->unk2C--;
        }
    }
}

static __inline__ void vibrate(s32 port, s32 strength, s32 time)
{
    if (D_800A7E90.unk4 == 0 && D_8009C014 != 0)
    {
        D_8010A100.unk8[port] = time;
        D_8010A100.active[port] = strength;
    }
}

#endif /* S6_HELPERS_H */
