#ifndef S9_HELPERS_H
#define S9_HELPERS_H

#include "s9.h"

/* What more than one file of this overlay uses. */

static __inline__ SoundState *getSound(void)
{
    return &D_800A7C20;
}

static __inline__ void unlockSlot(Lock *lock)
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

static __inline__ s32 randomPush(void)
{
    return (nextRandom() >> 0x10) * 0x29 - 0x143A27;
}

static __inline__ s32 randomShove(void)
{
    return (nextRandom() >> 0x10) * 0xFCD - 0x7E6B74F;
}

static __inline__ s16 playDirFrom(SoundState *snd, s32 id, s16 arg, s32 pitch, s32 yaw)
{
    if (snd->disabled != 0)
    {
        return -1;
    }
    return func_8008B978(getSound()->banks[0], id, arg, (s16) pitch, (s16) yaw, 0x1000);
}

static __inline__ void playCycleFrom(SoundState *snd, Vec3 *pos, s32 id, s32 base)
{
    s16 sound = D_8009C018 + base;
    u32 dir;

    func_80028400(pos, &dir);
    playDirFrom(snd, id, sound, dir & 0xFFFF, dir >> 0x10);
    if (++D_8009C018 >= 3)
    {
        D_8009C018 = 0;
    }
}

static __inline__ s32 randomBelow(s32 n)
{
    return (s32) ((nextRandom() >> 0x10) * n) >> 0x10;
}

static __inline__ s32 randomTorque(void)
{
    return (nextRandom() >> 0x10) * 0x653 - 0x329161F;
}

static __inline__ void kickX(Vec3 *v, s32 step)
{
    v->x += step;
}

static __inline__ void kickY(Vec3 *v, s32 step)
{
    v->y += step;
}

static __inline__ void kickZ(Vec3 *v, s32 step)
{
    v->z += step;
}

static __inline__ void vibrate(s32 port, s32 strength, s32 time)
{
    if (D_800A7E90.unk4 == 0 && D_8009C014 != 0)
    {
        D_8010A100.unk8[port] = time;
        D_8010A100.active[port] = strength;
    }
}

static __inline__ s16 playMonoB(s32 kind, s16 id)
{
    SoundState *snd = &D_800A7C20;

    if (snd->disabled != 0)
    {
        return -1;
    }
    return func_8008B910(snd->banks[0], kind, id);
}

static __inline__ void stopVoice(u16 voice)
{
    if (voice < 0x18)
    {
        func_8008BA70(voice);
    }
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

static __inline__ void killTask(void *obj)
{
    TASK(obj)->update = 0;
}

static __inline__ void initTrailNode(TrailNode *node, Vec3 *pos)
{
    node->unk0.x = 0;
    node->unk0.y = 0;
    node->unk0.z = 0;
    node->unkC.x = 0;
    node->unkC.y = 0;
    node->unkC.z = 0;
    node->pos.x = pos->x;
    node->pos.y = pos->y;
    node->pos.z = pos->z;
}

static __inline__ void scaleLead(Vec3 *v, s32 k)
{
    v->x = v->x * k;
    v->y = v->y * k;
    v->z = v->z * k;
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

static __inline__ s32 isEven(u16 v)
{
    return (v & 1) == 0;
}

#endif /* S9_HELPERS_H */
