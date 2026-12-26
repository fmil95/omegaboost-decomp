#ifndef S8_HELPERS_H
#define S8_HELPERS_H

#include "s8.h"

/* What more than one file of this overlay uses. */

static __inline__ s32 scale(s32 v, s32 k)
{
    return v * k;
}

static __inline__ s32 spring(s32 target, s32 v, s32 k)
{
    s32 d = target - v;

    d = d * k;
    return d;
}

static __inline__ void playHitSound(u32 pos, s32 id)
{
    SoundState *snd = (SoundState *) &D_800A7C20;
    s32 x = pos & 0xFFFF;
    s32 y = pos >> 0x10;

    if (snd->disabled == 0)
    {
        func_8008B978(snd->banks[0], 1, id, (s16) x, (s16) y, 0x1000);
    }
}

static __inline__ void killTask(void *obj)
{
    TASK(obj)->update = 0;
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

static __inline__ s32 isEven(u16 v)
{
    return (v & 1) == 0;
}

static __inline__ void setLockKind(Lock *lock, s32 kind)
{
    lock->unk38 = kind;
}

static __inline__ void transformPoint(Vec3 *out, Matrix *m, void *in)
{
    gte_SetRotMatrix(m);
    gte_SetTransMatrix(m);
    gte_ldv0(in);
    gte_rtv0tr();
    gte_stlvnl(out);
}

static __inline__ void setFlag0(void)
{
    Flags7DC0 *p = (Flags7DC0 *) &D_800A7DC0;

    p->unk10 = 0;
    p->bit0 = 1;
}

static __inline__ void setFlag1(void)
{
    Flags7DC0 *p = (Flags7DC0 *) &D_800A7DC0;

    p->unk10 = 0;
    p->bit1 = 1;
}

static __inline__ void playBoltSoundCycle(void *pos, s32 kind, s32 base)
{
    playBoltSoundAt(pos, kind, D_8009C018 + base);
    if (++D_8009C018 >= 3)
    {
        D_8009C018 = 0;
    }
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

static __inline__ void emptyGauge(Obj24_2 *g)
{
    if (g != NULL)
    {
        g->unk20 = 2;
        g->unk0 = 0;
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

static __inline__ void clearFlag0(void)
{
    Flags7DC0 *p = (Flags7DC0 *) &D_800A7DC0;

    p->unk10 = 0;
    p->bit0 = 0;
}

static __inline__ void clearFlag1(void)
{
    Flags7DC0 *p = (Flags7DC0 *) &D_800A7DC0;

    p->unk10 = 0;
    p->bit1 = 0;
}

static __inline__ s16 playMonoFrom(SoundState *snd, s32 id, s32 arg)
{
    if (snd->disabled != 0)
    {
        return -1;
    }
    return func_8008B910(snd->banks[0], id, arg);
}

static __inline__ void hurtPlayer(s32 time)
{
    Obj7F4 *player = D_8009C064;

    if (player->unk18C <= 0)
    {
        playMonoFrom(getSound(), 4, 0xC);
        player->unk18C = 0x1E;
    }
    player->unk13C = time;
}

static __inline__ s32 pull(s32 v, s32 factor)
{
    v = -v;
    v = (v >> 12) * factor;
    return v;
}

static __inline__ void setupLock(Lock *lock, void *pos, s32 size, s32 on, void *owner)
{
    lock->type = 4;
    lock->unk1 = 0;
    lock->unk2 = 0;
    lock->unk3 = 0;
    lock->unkC = 0;
    lock->pos = pos;
    lock->size = size;
    lock->unk18 = -0x424;
    lock->unk1C = on;
    lock->owner = owner;
    lock->unk28 = 0;
    lock->unk24 = 0;
    lock->unk2C = 0;
    lock->unk30 = 0;
    lock->unk38 = on;
    lock->unk3C = on;
}

static __inline__ s32 playDir32(s32 arg1, s16 arg2, s32 pitch, s32 yaw)
{
    SoundState *snd = &D_800A7C20;

    if (snd->disabled != 0)
    {
        return -1;
    }
    return func_8008B978(snd->banks[1], arg1, arg2, (s16) pitch, (s16) yaw, 0x1000);
}

static __inline__ s32 playAt32(void *pos, s32 arg1, s16 arg2)
{
    u32 dir;

    func_80028400(pos, &dir);
    return playDir32(arg1, arg2, dir & 0xFFFF, dir >> 0x10);
}

static __inline__ void startSound(S8SoundHandle *h, void *pos, s32 kind, s32 id)
{
    h->id = playAt32(pos, kind, id);
    if (h->id >= 0)
    {
        h->unk2 = 0;
    }
}

static __inline__ void placeLocks(Vec3 *points, Lock *locks, void *offsets, void *defs, s32 count,
                                  s32 lockCount, Matrix *m)
{
    gte_SetRotMatrix(m);
    gte_SetTransMatrix(m);
    func_80079BD0(points, offsets, count);
    if (defs != NULL)
    {
        func_80065954(locks, defs, lockCount, m);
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

static __inline__ void unlock(Lock *lock)
{
    Obj20 *list = &D_800A7EF8;
    s32 left = lock->unk24 - lock->unk30;

    lock->unk1 = 0;
    ((Obj18 *) list->unk4)->unk14 -= left;
    lock->unk28 = 0;
    lock->unk24 = 0;
    lock->unk2C = 0;
    lock->unk30 = 0;
    lock->unk2 |= 2;
}

static __inline__ void stopSound(S8SoundHandle *sound)
{
    if (sound->id >= 0)
    {
        if ((u16) sound->id < 0x18)
        {
            func_8008BA70(sound->id);
        }
        sound->id = -1;
    }
}

static __inline__ s32 randomSide(void)
{
    return ((nextRandom() >> 0x10) ^ 1) & 1;
}

static __inline__ void applyCurrent(void *out, void *in)
{
    gte_ldv0(in);
    gte_rtv0tr();
    gte_stlvnl(out);
}

#endif /* S8_HELPERS_H */
