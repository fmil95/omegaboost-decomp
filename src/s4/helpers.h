#ifndef S4_HELPERS_H
#define S4_HELPERS_H

#include "s4.h"
#include "splash.h"

/* What more than one file of this overlay uses. */

static __inline__ void killTask(void *obj)
{
    TASK(obj)->update = 0;
}

static __inline__ void copyVec(Vec3 *p, Vec3 *v)
{
    p->x = v->x;
    p->y = v->y;
    p->z = v->z;
}

static __inline__ s32 isEven(u16 v)
{
    return (v & 1) == 0;
}

static __inline__ s32 getPull(s32 target, s32 value, s32 factor)
{
    s32 pull = target - value;

    pull = pull * factor;
    return pull;
}

static __inline__ void scaleVec(Vec3 *v, s32 factor)
{
    v->x = (v->x >> 12) * factor;
    v->y = (v->y >> 12) * factor;
    v->z = (v->z >> 12) * factor;
}

static __inline__ s32 pull(s32 v, s32 factor)
{
    v = -v;
    v = (v >> 12) * factor;
    return v;
}

static __inline__ void addLockBonus(Lock *lock)
{
    s32 *score = (s32 *) &D_8009C048;
    s32 hp = lock->unk30;

    score[1] = 1;
    D_8009C048.unk0 += hp * 0x280;
}

static __inline__ void scaleLead(Vec3 *v, s32 k)
{
    v->x = v->x * k;
    v->y = v->y * k;
    v->z = v->z * k;
}

static __inline__ void linkGlow(Glow *box)
{
    Obj20 *list;

    box->unk1 = 0;
    if (!(box->unk2 & 2))
    {
        list = &D_800A7EF8;
        box->unkC = list->unkC;
        list->unkC = (s32) box;
    }
}

static __inline__ void setFlag1(void)
{
    Flags7DC0 *p = (Flags7DC0 *) &D_800A7DC0;

    p->unk10 = 0;
    p->bit1 = 1;
}

static __inline__ void setupLock(Lock *lock, void *pos, s32 size, s32 kind, s32 owner)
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
    lock->owner = (void *) owner;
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

static __inline__ void clearFlag1(void)
{
    Flags7DC0 *p = (Flags7DC0 *) &D_800A7DC0;

    p->unk10 = 0;
    p->bit1 = 0;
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
                g->unk14 = g->unk0 << 12;
            }
        }
        else if (g->unk8 == 1)
        {
            g->unk8 = 0;
            g->unkC = 0;
            g->unk10 = 0;
            g->unk14 = g->unk0 << 12;
        }
        g->unk0 = v;
        if (g->unk18 <= 0)
        {
            g->unk18 = 7;
        }
    }
}

/* gives the points of a lock that still holds shots */
static __inline__ void scoreIfLocked(Lock *lock, s32 shots)
{
    if (shots > 0)
    {
        addLockBonus(lock);
    }
}

static __inline__ void linkLock(Lock *lock)
{
    Obj20 *list = &D_800A7EF8;
    s32 time;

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
        time = lock->unk2C;
        if (time > 0)
        {
            lock->unk2C = time - 1;
        }
    }
}

static __inline__ s32 randomShiver(void)
{
    return (s32) (nextRandom() >> 0x10) * 0x195 + 0xFF35BA79;
}

static __inline__ void drawLock(Lock *lock)
{
    if (D_800A7E90.unk8 != 0 && D_800A7D90.unk0 != 0 && lock->unk24 > 0)
    {
        func_80065B0C(lock->pos, &lock->pad34);
    }
}

static __inline__ void stopVoice(s16 voice)
{
    if ((u16) voice < 0x18)
    {
        func_8008BA70(voice);
    }
}

static __inline__ void stopSound(s16 *sound)
{
    if (*sound >= 0)
    {
        stopVoice(*sound);
        *sound = -1;
    }
}

static __inline__ s32 randomSide(void)
{
    return ((nextRandom() >> 0x10) ^ 1) & 1;
}

static __inline__ void startVoice(S4Voice *voice, Vec3 *pos, s32 sound, s16 variant)
{
    u32 dir;

    func_80028400(pos, &dir);
    voice->id = playSoundDir(sound, variant, dir & 0xFFFF, dir >> 0x10);
    if (voice->id >= 0)
    {
        voice->time = 0;
    }
}

static __inline__ void dive(S4Worm *obj, Vec3 *pos)
{
    if (obj->motion.pos.y < -0x7FF && obj->health > 0)
    {
        func_80131444(obj, pos, obj->spin.pos.y);
    }
}

#endif /* S4_HELPERS_H */
