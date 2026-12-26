#ifndef TENTACLE_H
#define TENTACLE_H

#include "inlines.h"

/* Tentacles that swing around an angle and push out: they hurt the player and can be shot. */

typedef struct
{
    s32 accel;
    s32 speed;
    s32 value;
} Swing;

typedef struct
{
    /* 0x000 */ Vec3 pos;
    /* 0x00C */ Vec3 tip;
    /* 0x018 */ s32 rest; /* angle it swings around */
    /* 0x01C */ Vec3 nodes[4];
    /* 0x04C */ Swing length;
    /* 0x058 */ Swing angle;
    /* 0x064 */ Glow boxes[4];
    /* 0x0D4 */ Lock lock;
} Tentacle; /* size 0x114 */

static __inline__ void initLock(Tentacle *obj, s32 size)
{
    obj->lock.type = 4;
    obj->lock.unk1 = 0;
    obj->lock.unk2 = 0;
    obj->lock.unk3 = 0;
    obj->lock.unkC = 0;
    obj->lock.pos = obj;
    obj->lock.size = size;
    obj->lock.unk18 = -0x424;
    obj->lock.unk1C = 1;
    obj->lock.owner = obj;
    obj->lock.unk28 = 0;
    obj->lock.unk24 = 0;
    obj->lock.unk2C = 0;
    obj->lock.unk30 = 0;
    obj->lock.unk38 = 1;
    obj->lock.unk3C = 1;
}

static __inline__ void unlockTentacle(Tentacle *obj)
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

static __inline__ void moveTip(Tentacle *obj)
{
    s32 sine;
    s32 cosine;

    sinCos(&sine, &cosine, obj->angle.value);
    obj->tip.x = obj->pos.x + ((obj->length.value * sine) >> 12);
    obj->tip.y = obj->pos.y + ((obj->length.value * cosine) >> 12);
}

static __inline__ void clampLength(Tentacle *obj, s32 max)
{
    if (obj->length.value > max)
    {
        obj->length.value = max;
        obj->length.speed = 0;
        obj->length.accel = 0;
    }
    if (obj->length.value < 0)
    {
        obj->length.value = 0;
        obj->length.speed = 0;
        obj->length.accel = 0;
    }
}

static __inline__ void moveTentacle(Tentacle *obj, s32 factor)
{
    obj->angle.speed += obj->angle.accel;
    obj->angle.value += obj->angle.speed;
    obj->angle.accel = 0;
    obj->length.speed += obj->length.accel;
    obj->length.speed -= scaleFixed(obj->length.speed, factor);
    obj->length.value += obj->length.speed >> 12;
    obj->length.accel = 0;
}

#endif /* TENTACLE_H */
