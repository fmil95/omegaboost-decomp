#ifndef S10_HELPERS_H
#define S10_HELPERS_H

#include "s10.h"

/* What more than one file of this overlay uses. */

static __inline__ void copyVec(Vec3 *p, Vec3 *v)
{
    p->x = v->x;
    p->y = v->y;
    p->z = v->z;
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

static __inline__ s16 sineAt(u32 index)
{
    return (*(s16 **) PSX_SPAD(0x1F80039C))[index];
}

static __inline__ void killTask(void *obj)
{
    TASK(obj)->update = 0;
}

static __inline__ s32 isHit(GameState *view, void *pos)
{
    if (view->unk48 == NULL)
    {
        return 0;
    }
    return func_800713B4(view->unk48, pos);
}

static __inline__ void playHitSound(u32 pos, s32 id)
{
    SoundState *snd = &D_800A7C20;
    s32 x = pos & 0xFFFF;
    s32 y = pos >> 0x10;

    if (snd->disabled == 0)
    {
        func_8008B978(snd->banks[0], 1, id, (s16) x, (s16) y, 0x1000);
    }
}

static __inline__ void hitWall(Motion *obj, void *pos)
{
    func_80073B30(obj, (s32) pos, func_8007A858(obj->pos.y, obj->pos.x) + 0x40000000, (s32) D_80017058);
}

static __inline__ s32 getPull(s32 target, s32 value, s32 factor)
{
    s32 pull = target - value;

    pull = pull * factor;
    return pull;
}

static __inline__ s32 isAbove(s32 v, s32 max)
{
    return v > max;
}

#define updateSpring(s) \
    { \
\
        (s)->speed += (s)->accel; \
        (s)->value += (s)->speed >> 12; \
        (s)->accel = 0; \
        if ((s)->value < 0) \
        { \
            (s)->value = 0; \
            (s)->speed = 0; \
            (s)->accel = 0; \
        } \
        if (isAbove((s)->value, 0xFFF)) \
        { \
            (s)->value = 0xFFF; \
            (s)->speed = 0; \
            (s)->accel = 0; \
        } \
    }

static __inline__ void pushRenderTop(void)
{
    RenderStack *stack = &D_800A7CD0;

    stack->top++;
}

static __inline__ void setRenderPacked(s32 color)
{
    RenderStack *stack = &D_800A7CD0;
    RenderState *state = &stack->states[stack->top];

    color &= 0xFFFFFF;
    state->triColor = color | 0x24000000;
    state->quadColor = color | 0x2C000000;
}

static __inline__ void step(Motion *m, s32 x, s32 y, s32 z)
{
    m->speed.x += x;
    m->speed.y += y;
    m->speed.z += z;
    m->accel.x = 0;
    m->accel.y = 0;
    m->accel.z = 0;
    m->pos.x += m->speed.x >> 12;
    m->pos.y += m->speed.y >> 12;
    m->pos.z += m->speed.z >> 12;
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

static __inline__ void placeShipLocks(Vec3 *points, Lock *locks, void *offsets, void *defs, s32 count,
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

static __inline__ s16 playCoreSoundB(SoundState *snd, s32 x, s32 y, s32 kind, s16 id)
{
    if (snd->disabled != 0)
    {
        return -1;
    }
    return func_8008B978(snd->banks[0], kind, id, (s16) x, (s16) y, 0x1000);
}

static __inline__ s16 playCoreSoundAtB(void *pos, s32 kind, s16 id)
{
    u32 dir;

    func_80028400(pos, &dir);
    return playCoreSoundB(getSound(), dir & 0xFFFF, dir >> 0x10, kind, id);
}

static __inline__ void playCoreSoundCycle(void *pos, s32 kind, s32 base)
{
    playCoreSoundAtB(pos, kind, D_8009C018 + base);
    if (++D_8009C018 >= 3)
    {
        D_8009C018 = 0;
    }
}

static __inline__ s16 playHitSoundB(SoundState *snd, s32 x, s32 y, s32 kind, s16 id)
{
    if (snd->disabled != 0)
    {
        return -1;
    }
    return func_8008B978(snd->banks[1], kind, id, (s16) x, (s16) y, 0x1000);
}

static __inline__ s16 playHitSoundAt(void *pos, s32 kind, s16 id)
{
    u32 dir;

    func_80028400(pos, &dir);
    return playHitSoundB(getSound(), dir & 0xFFFF, dir >> 0x10, kind, id);
}

static __inline__ s32 fadeTo(s32 target, s32 value, s32 factor)
{
    s32 pull = target - value;

    pull *= factor;
    return pull;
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

static __inline__ void setBossGauge(Obj24_2 *g, s32 v)
{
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

static __inline__ void setFlag0(void)
{
    Flags7DC0 *p = (Flags7DC0 *) &D_800A7DC0;

    p->unk10 = 0;
    p->bit0 = 1;
}

static __inline__ void scrollBy(s32 *z, s32 scroll)
{
    *z += scroll;
}

#endif /* S10_HELPERS_H */
