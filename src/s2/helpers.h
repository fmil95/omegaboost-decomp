#ifndef S2_HELPERS_H
#define S2_HELPERS_H

#include "s2.h"

/* What more than one file of this overlay uses. */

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
            ((Obj18 *) list->unk4)->unk14 -= lock->unk24;
            lock->unk24 = 0;
            lock->unk2C = 0;
        }
        if (lock->unk2C > 0)
        {
            lock->unk2C--;
        }
    }
}

static __inline__ void addTankBonus(Lock *lock)
{
    s32 *score = (s32 *) &D_8009C048;
    s32 hp = lock->unk30;

    score[1] = 1;
    D_8009C048.unk0 += hp * 0x280;
}

static __inline__ void rewardHits(Lock *lock, s32 hits)
{
    if (hits > 0)
    {
        addTankBonus(lock);
    }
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

static __inline__ void transformPoint(Vec3 *out, void *in)
{
    gte_ldv0(in);
    gte_rtv0tr();
    gte_stlvnl(out);
}

static __inline__ void clearFlag1(void)
{
    Flags7DC0 *p = (Flags7DC0 *) &D_800A7DC0;

    p->unk10 = 0;
    p->bit1 = 0;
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

static __inline__ void playBoltSoundCycle(void *pos, s32 kind, s32 base)
{
    playBoltSoundAt(pos, kind, D_8009C018 + base);
    if (++D_8009C018 >= 3)
    {
        D_8009C018 = 0;
    }
}

#endif /* S2_HELPERS_H */
