#ifndef S5_HELPERS_H
#define S5_HELPERS_H

#include "s5.h"

/* What more than one file of this overlay uses. */

static __inline__ void copyVec(Vec3 *dst, Vec3 *src)
{
    dst->x = src->x;
    dst->y = src->y;
    dst->z = src->z;
}

static __inline__ void killTask(void *obj)
{
    TASK(obj)->update = 0;
}

static __inline__ SoundState *getSound(void)
{
    return &D_800A7C20;
}

static __inline__ s16 playSoundFrom(SoundState *snd, u32 pos, s16 id)
{
    s32 x = pos & 0xFFFF;
    s32 y = pos >> 0x10;

    if (snd->disabled != 0)
    {
        return -1;
    }
    return func_8008B978(snd->banks[0], 1, id, (s16) x, (s16) y, 0x1000);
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

static __inline__ void linkHitBox(Glow *box)
{
    Obj20 *list = &D_800A7EF8;

    box->unk1 = 0;
    if (!(box->unk2 & 2))
    {
        box->unkC = (s32) list->unk10;
        list->unk10 = box;
    }
}

static __inline__ s16 sineAt(u32 index)
{
    return ((S5Scratch *) PSX_SPAD(0x1F800000))->sines[index];
}

static __inline__ void linkBox(Glow *box)
{
    box->unk1 = 0;
    if (!(box->unk2 & 2))
    {
        Obj20 *list = &D_800A7EF8;
        box->unkC = list->unkC;
        list->unkC = (s32) box;
    }
}

static __inline__ s16 playSoundFromA(SoundState *snd, u32 pos, s32 kind, s16 id)
{
    s32 x = pos & 0xFFFF;
    s32 y = pos >> 0x10;

    if (snd->disabled != 0)
    {
        return -1;
    }
    return func_8008B978(snd->banks[1], kind, id, (s16) x, (s16) y, 0x1000);
}

static __inline__ s16 playSoundNear(void *pos, s16 id)
{
    u32 screenPos;

    func_80028400(pos, &screenPos);
    return playSoundFrom(getSound(), screenPos, id);
}

static __inline__ s16 playSoundNearA(void *pos, s32 kind, s16 id)
{
    u32 screenPos;

    func_80028400(pos, &screenPos);
    return playSoundFromA(getSound(), screenPos, kind, id);
}

static __inline__ s32 getPull(s32 target, s32 value, s32 factor)
{
    s32 pull = target - value;

    pull = pull * factor;
    return pull;
}

static __inline__ Vec3 *asPoint(Vec3 *p)
{
    return p;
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
                g->unk14 = g->unk0 << 0xC;
            }
        }
        else if (g->unk8 == 1)
        {
            g->unk8 = 0;
            g->unkC = 0;
            g->unk10 = 0;
            g->unk14 = g->unk0 << 0xC;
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

static __inline__ void addBonus(Lock *lock)
{
    s32 *score = (s32 *) &D_8009C048;
    s32 hp = lock->unk30;

    score[1] = 1;
    D_8009C048.unk0 += hp * 0x280;
}

static __inline__ void scoreIfLocked(Lock *lock, s32 shots)
{
    if (shots > 0)
    {
        addBonus(lock);
    }
}

static __inline__ s32 randomSide(void)
{
    return ((nextRandom() >> 0x10) ^ 1) & 1;
}

static __inline__ void freeVoice(u16 voice)
{
    if (voice < 0x18)
    {
        func_8008BA70(voice);
    }
}

#define randomBelow(count) ((s32) ((nextRandom() >> 0x10) * (count)) >> 0x10)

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

static __inline__ void drawLock(Lock *lock)
{
    if (D_800A7E90.unk8 != 0 && D_800A7D90.unk0 != 0 && lock->unk24 > 0)
    {
        func_80065B0C(lock->pos, &lock->pad34);
    }
}

static __inline__ s32 isInField(GameState *view, void *pos)
{
    if (view->unk48 == NULL)
    {
        return 0;
    }
    return func_800713B4(view->unk48, pos);
}

static __inline__ s32 isEven(u16 v)
{
    return (v & 1) == 0;
}

static __inline__ void setTarget(void *pos)
{
    S5Obj_80129E7C *p = (S5Obj_80129E7C *) &D_800A7DC0;

    p->unk8 = pos;
    p->unkC = 0;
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

static __inline__ s32 isHit(GameState *view, void *pos)
{
    if (view->unk48 == NULL)
    {
        return 0;
    }
    return func_800713B4(view->unk48, pos);
}

#endif /* S5_HELPERS_H */
