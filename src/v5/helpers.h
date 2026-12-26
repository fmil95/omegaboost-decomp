#ifndef V5_HELPERS_H
#define V5_HELPERS_H

#include "v5.h"

/* What more than one file of this overlay uses. */

static __inline__ void copyVec(Vec3 *p, Vec3 *v)
{
    p->x = v->x;
    p->y = v->y;
    p->z = v->z;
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
        box->unkC = list->unk10;
        list->unk10 = (s32) box;
    }
}

static __inline__ s16 playSoundNear(void *pos, s16 id)
{
    u32 screenPos;

    func_80028400(pos, &screenPos);
    return playSoundFrom(getSound(), screenPos, id);
}

#endif /* V5_HELPERS_H */
