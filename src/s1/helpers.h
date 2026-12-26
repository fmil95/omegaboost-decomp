#ifndef S1_HELPERS_H
#define S1_HELPERS_H

#include "s1.h"

/* What more than one file of this overlay uses. */

static __inline__ SoundState *getSound(void)
{
    return &D_800A7C20;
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

static __inline__ void setLockKind(Lock *lock, s32 kind)
{
    lock->unk38 = kind;
}

static __inline__ s16 playDirFrom(SoundState *snd, s32 id, s16 arg, s32 pitch, s32 yaw)
{
    if (snd->disabled != 0)
    {
        return -1;
    }
    return func_8008B978(snd->banks[0], id, arg, (s16) pitch, (s16) yaw, 0x1000);
}

static __inline__ s16 playHitAt(void *pos, s32 id, s16 arg)
{
    u32 dir;

    func_80028400(pos, &dir);
    return playDirFrom(getSound(), id, arg, dir & 0xFFFF, dir >> 0x10);
}

static __inline__ void playHitCycle(void *pos, s32 id, s32 base)
{
    playHitAt(pos, id, D_8009C018 + base);
    if (++D_8009C018 >= 3)
    {
        D_8009C018 = 0;
    }
}

static __inline__ void playGlowHit(Glow *glow)
{
    playHitCycle((void *) glow->unk8, 1, 4);
}

static __inline__ void linkLock(Lock *lock)
{
    Obj20 *list = &D_800A7EF8;

    lock->unk1 = 0;
    if (!(lock->unk2 & 2))
    {
        lock->unkC = list->unk1C;
        list->unk1C = (s32) lock;
        if (lock->unk24 > 0 && lock->unk30 <= 0)
        {
            if (--lock->unk28 < 0)
            {
                ((Obj18 *) list->unk4)->unk14 -= lock->unk24;
                lock->unk24 = 0;
                lock->unk2C = 0;
            }
        }
        if (lock->unk2C > 0)
        {
            lock->unk2C--;
        }
    }
}

static __inline__ void linkBox(Glow *box)
{
    Obj20 *list = &D_800A7EF8;

    box->unk1 = 0;
    if (!(box->unk2 & 2))
    {
        box->unkC = list->unkC;
        list->unkC = (s32) box;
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

static __inline__ void initBossGlow(Glow *glow, Vec3 *pos, s32 size)
{
    glow->type = 1;
    glow->unk1 = 0;
    glow->unk2 = 0;
    glow->unk3 = 0;
    glow->strength = 0;
    glow->unk6 = 0;
    glow->unk8 = 0;
    glow->unkC = 0;
    glow->pos = pos;
    glow->size = size;
    glow->unk18 = 1;
}

static __inline__ void setFlag0(void)
{
    Flags7DC0 *p = (Flags7DC0 *) &D_800A7DC0;

    p->unk10 = 0;
    p->bit0 = 1;
}

static __inline__ void clearFlag0(void)
{
    Flags7DC0 *p = (Flags7DC0 *) &D_800A7DC0;

    p->unk10 = 0;
    p->bit0 = 0;
}

static __inline__ void setFocus(Vec3 *pos)
{
    Obj14 *p = &D_800A7DC0;

    p->unk8 = pos;
    p->unkC = 0;
}

static __inline__ void shakePad(s32 frames, s32 power)
{
    if (D_800A7E90.unk4 == 0 && D_8009C014 != 0)
    {
        Obj_8010A100 *pad = &D_8010A100;

        pad->unk8[1] = frames;
        pad->active[1] = power;
    }
}

static __inline__ s32 pull(s32 v, s32 factor)
{
    v = -v;
    v = (v >> 12) * factor;
    return v;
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

#endif /* S1_HELPERS_H */
