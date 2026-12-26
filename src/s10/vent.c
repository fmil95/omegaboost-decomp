#include "common.h"
#include "vent.h"
#include "debris.h"
#include "homing.h"
#include "mine.h"
#include "shell.h"
#include "spiral.h"
#include "stage.h"
#include "trail_shot.h"
#include "wall_shot.h"
#include "wall_shot2.h"
#include "helpers.h"
#include "debug.h"
#include "debug_matrix.h"

s32 D_801218EC[600] IN_RODATA = {
#include "assets/s10/D_801218EC.inc"
};

u8 D_8012224C[48] IN_RODATA = {
    0, 0, 0,   0,   192, 244, 0, 0, 0, 0, 0,   0, 128, 233, 0, 0, 0, 0, 128, 37,  0,   224, 0, 0,
    0, 0, 128, 218, 0,   224, 0, 0, 0, 0, 226, 5, 101, 245, 0, 0, 0, 0, 119, 251, 101, 245, 0, 0,
};

u8 D_8012227C[20] IN_RODATA = { 80, 72, 104, 36, 204, 0, 0, 0, 0, 2, 0, 0, 30, 0, 0, 0, 1, 0, 0, 0 };

u8 D_80122290[12] IN_RODATA = { 85, 0, 0, 0, 0, 255, 128, 82, 0, 0, 0, 0 };

u8 D_8012229C[232] IN_RODATA = {
    0,   0,   69,  255, 173, 248, 0,   0,   43,  2,   63,  0,   60,  249, 0,   0,   87,  1,   179, 253,
    60,  249, 0,   0,   169, 254, 179, 253, 60,  249, 0,   0,   213, 253, 63,  0,   60,  249, 0,   0,
    0,   0,   211, 1,   60,  249, 0,   0,   0,   0,   67,  255, 110, 250, 0,   0,   88,  251, 128, 255,
    110, 252, 0,   0,   0,   0,   225, 2,   110, 252, 0,   0,   168, 4,   128, 255, 110, 252, 0,   0,
    225, 2,   6,   250, 110, 252, 0,   0,   31,  253, 6,   250, 110, 252, 0,   0,   49,  247, 216, 0,
    155, 255, 0,   0,   0,   0,   63,  7,   155, 255, 0,   0,   207, 8,   216, 0,   155, 255, 0,   0,
    114, 5,   125, 246, 155, 255, 0,   0,   142, 250, 125, 246, 155, 255, 0,   0,   182, 241, 160, 2,
    18,  6,   0,   0,   0,   0,   2,   13,  18,  6,   0,   0,   74,  14,  160, 2,   18,  6,   0,   0,
    212, 8,   213, 241, 18,  6,   0,   0,   44,  247, 213, 241, 18,  6,   0,   0,   235, 235, 57,  6,
    186, 7,   0,   0,   0,   0,   206, 20,  183, 7,   0,   0,   21,  20,  57,  6,   186, 7,   0,   0,
    105, 12,  157, 238, 187, 7,   0,   0,   151, 243, 157, 238, 187, 7,   0,   0,   0,   0,   0,   0,
    0,   241, 0,   0,   0,   0,   178, 255, 251, 246, 0,   0,
};

u8 D_80122384[48] IN_RODATA = {
    187, 12,  35, 4, 194, 8, 0, 0, 94, 8, 124, 244, 76,  7, 0, 0, 162, 247, 124, 244, 76, 7,  0, 0,
    69,  243, 35, 4, 194, 8, 0, 0, 0,  0, 217, 12,  136, 9, 0, 0, 0,   0,   0,   0,   0,  16, 0, 0,
};

u8 D_801223B4[24] IN_RODATA = { 255, 255, 192, 58, 0,  8, 0, 0, 170, 0, 0, 0,
                                24,  0,   0,   0,  15, 0, 0, 0, 2,   0, 0, 0 };

u8 D_801223CC[24] IN_RODATA = { 255, 255, 192, 58, 0,  8, 0, 0, 199, 1, 0, 0,
                                9,   0,   0,   0,  15, 0, 0, 0, 2,   0, 0, 0 };

u8 D_801223E4[12] IN_RODATA = { 2, 2, 2, 2, 1, 0, 1, 0, 3, 0, 0, 0 };

u8 D_801223F0[16] IN_RODATA = { 236, 24, 18, 128, 150, 0, 1, 0, 1, 0, 1, 0, 0, 0, 0, 0 };

S10Warship *D_801397B8 FILE_BSS = 0;

static __inline__ void setupHullLock(Lock *lock, void *pos, s32 size, s32 kind, void *owner)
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

static __inline__ void setLockKind(Lock *lock, s32 kind)
{
    lock->unk38 = kind;
}

static __inline__ void setShipPosition(S10Warship *obj, s32 x, s32 y, s32 z)
{
    obj->matrix.t[0] = x;
    obj->matrix.t[1] = y;
    obj->matrix.t[2] = z;
}

static __inline__ void setPartPosition(S10HullPart *obj, s32 x, s32 y, s32 z)
{
    obj->matrix.t[0] = x;
    obj->matrix.t[1] = y;
    obj->matrix.t[2] = z;
}

static __inline__ void initShipGlow(S10Warship *obj, Vec3 *pos, s32 size, s32 strength)
{
    obj->glow.type = 1;
    obj->glow.unk1 = 0;
    obj->glow.unk2 = 0;
    obj->glow.unk3 = 0;
    obj->glow.strength = strength;
    obj->glow.unk6 = 0;
    obj->glow.unk8 = 0;
    obj->glow.unkC = 0;
    obj->glow.pos = pos;
    obj->glow.size = size;
    obj->glow.unk18 = 1;
}

static __inline__ void initPartLock(S10HullPart *part, void *pos, s32 size, s32 kind, void *owner)
{
    part->lock.type = 4;
    part->lock.unk1 = 0;
    part->lock.unk2 = 0;
    part->lock.unk3 = 0;
    part->lock.unkC = 0;
    part->lock.pos = pos;
    part->lock.size = size;
    part->lock.unk18 = -0x424;
    part->lock.unk1C = kind;
    part->lock.owner = owner;
    part->lock.unk28 = 0;
    part->lock.unk24 = 0;
    part->lock.unk2C = 0;
    part->lock.unk30 = 0;
    part->lock.unk38 = 1;
    part->lock.unk3C = 1;
}

static __inline__ void initPartGlow(S10HullPart *part, Vec3 *pos, s32 size, s32 strength)
{
    part->glow.type = 1;
    part->glow.unk1 = 0;
    part->glow.unk2 = 0;
    part->glow.unk3 = 0;
    part->glow.strength = strength;
    part->glow.unk6 = 0;
    part->glow.unk8 = 0;
    part->glow.unkC = 0;
    part->glow.pos = pos;
    part->glow.size = size;
    part->glow.unk18 = 1;
}

static __inline__ void setPartModel(S10HullPart *part, void *model, s32 on)
{
    part->model = model;
    part->unkA8 = on;
    part->unkBC = 0;
}

static __inline__ void setShipTarget0(Vec3 *pos)
{
    Flags7DC0 *p = (Flags7DC0 *) &D_800A7DC0;

    p->unk10 = (s32) pos;
    p->bit0 = 1;
}

static __inline__ void setShipTarget1(Vec3 *pos)
{
    Flags7DC0 *p = (Flags7DC0 *) &D_800A7DC0;

    p->unk10 = (s32) pos;
    p->bit1 = 1;
}

static __inline__ s16 playShipAlarm(void)
{
    SoundState *p = &D_800A7C20;

    if (p->disabled != 0)
    {
        return -1;
    }
    func_8008B910(p->banks[0], 4, 4);
    if (p->disabled != 0)
    {
        return -1;
    }
    return func_8008B910(p->banks[0], 5, 4);
}

static __inline__ void initHullPart(S10HullPart *part, s32 index, Vec3 *from, Vec3 *angle)
{
    s32 kind;

    part->pos.x = from->x;
    part->pos.y = from->y;
    part->pos.z = from->z;
    part->spin.accel.x = 0;
    part->spin.accel.y = 0;
    part->spin.accel.z = 0;
    part->spin.speed.x = 0;
    part->spin.speed.y = 0;
    part->spin.speed.z = 0;
    part->spin.pos.x = angle->x;
    part->spin.pos.y = angle->y;
    part->spin.pos.z = angle->z;
    kind = D_801223E4[index];
    func_80078014(&part->matrix, &part->spin.pos);
    part->from = from;
    part->fromAngle = angle;
    setPartPosition(part, part->pos.x, part->pos.y, part->pos.z);
    placeShipLocks(part->points, NULL, D_8012224C, NULL, 6, 0, &part->matrix);
    part->index = index;
    part->isActive = 1;
    part->unkB0 = 0;
    initPartLock(part, part->points, 0x5C00, 0x10, D_801397B8);
    setLockKind(&part->lock, 4);
    initPartGlow(part, part->points, 0xA00, 0);
    func_8003B7A8(part->node, part->points, 0x1800);
    switch (kind)
    {
    case 0:
        setPartModel(part, (void *) (D_8009C03C + 0x23CA8), 1);
        break;
    case 1:
        setPartModel(part, (void *) (D_8009C03C + 0x21830), 1);
        break;
    case 2:
        setPartModel(part, (void *) (D_8009C03C + 0x22A7C), 1);
        break;
    case 3:
        setPartModel(part, (void *) (D_8009C03C + 0x25820), 1);
        break;
    }
    part->kind = kind;
    part->unk124 = 0;
    part->unk128 = 0;
    part->unk12C = 0;
    part->unk130 = 0;
    part->health = 0x258;
}

static __inline__ Vec3 *getPartAngle(S10HullPart *part)
{
    return &part->spin.pos;
}

void func_80129014(void *arg0)
{
    S10Warship *obj = func_8007A198(arg0, sizeof(S10Warship), func_80129748, func_8012F434, 0);
    Vec3 *from;
    Vec3 *angle;
    s32 i;
    s32 j;
    s32 k;

    D_801397B8 = obj;
    obj->motion.accel.x = 0;
    obj->motion.accel.y = 0;
    obj->motion.accel.z = 0;
    obj->motion.speed.x = 0;
    obj->motion.speed.y = 0;
    obj->motion.speed.z = 0;
    obj->motion.pos.x = 0;
    obj->motion.pos.y = 0;
    obj->motion.pos.z = 0;
    obj->motion.pos.z = D_8009C064->pos.z - 0x15000;
    obj->spin.accel.x = 0;
    obj->spin.accel.y = 0;
    obj->spin.accel.z = 0;
    obj->spin.speed.x = 0;
    obj->spin.speed.y = 0;
    obj->spin.speed.z = 0;
    obj->spin.pos.x = 0;
    obj->spin.pos.y = 0;
    obj->spin.pos.z = 0;
    func_80078014(&obj->matrix, &obj->spin.pos);
    setShipPosition(obj, obj->motion.pos.x, obj->motion.pos.y, obj->motion.pos.z);
    placeShipLocks(obj->points, obj->locks, D_8012229C, D_80122384, 29, 6, &obj->matrix);
    func_8006730C(&obj->anim, D_8009C03C);
    obj->anim.frame = obj->anim.end - obj->anim.def->vertexCount * 12;
    initShipGlow(obj, obj->points, 0x300, 0);
    for (i = 0; i < 5; i++)
    {
        setupGlow(&obj->vents[i], &obj->points[22 + i], 0x800, 0x14);
    }
    for (j = 0; j < 6; j++)
    {
        setupHullLock(&obj->locks[j], &obj->points[1 + j], 0xA000, 1, obj);
        setLockKind(&obj->locks[j], 4);
        unlockTarget(&obj->locks[j]);
    }
    func_8003B7A8(obj->node, &obj->motion.pos, 0x2000);
    obj->unk404 = 0;
    obj->unk40C = 0;
    func_8003ACC8();
    obj->color[0].accel = 0;
    obj->color[0].speed = 0;
    obj->color[0].value = 0x800;
    obj->color[1].accel = 0;
    obj->color[1].speed = 0;
    obj->color[1].value = 0x1000;
    obj->color[2].accel = 0;
    obj->color[2].speed = 0;
    obj->color[2].value = 0x800;
    obj->isGlowing = 0;
    obj->unk43C = 0;
    obj->unk438 = 0;
    obj->unk440 = 1;
    obj->partsLeft = 9;
    obj->mode = 0;
    obj->step = 0;
    obj->timer = 0;
    obj->unk454 = 0;
    obj->unk458 = 0;
    obj->health = 0x26AC;
    obj->isActive = 1;
    obj->unk464 = 0;
    obj->unk468 = 0;
    obj->unk46C = 0;
    obj->unk470 = 0xEA80;
    obj->flare1.x = 0;
    obj->flare1.y = 0;
    obj->flare1.z = 0;
    obj->flare2.x = 0;
    obj->flare2.y = 0;
    obj->flare2.z = 0;
    from = &obj->points[27];
    angle = &obj->spin.pos;
    for (k = 0; k < 9; k++)
    {
        initHullPart(&obj->parts[k], k, from, angle);
        from = &obj->parts[k].points[1];
        angle = getPartAngle(&obj->parts[k]);
    }
    func_80025BC8(obj, &obj->motion.pos, &obj->spin.pos, D_801223F0);
    countSpawn();
    setShipTarget0(&obj->motion.pos);
    setShipTarget1(&obj->motion.pos);
    func_80049080((s32) obj, obj->health, 0);
    obj->voice = playShipAlarm();
    obj->unk490 = 0x96;
}

static __inline__ void unlockPart(S10HullPart *part)
{
    s32 left = part->lock.unk24 - part->lock.unk30;

    part->lock.unk1 = 0;
    ((Obj18_2 *) (&D_800A7EF8)->unk4)->unk14 -= left;
    part->lock.unk28 = 0;
    part->lock.unk24 = 0;
    part->lock.unk2C = 0;
    part->lock.unk30 = 0;
    part->lock.unk2 |= 2;
}

static __inline__ s32 isNearWall(GameState *view, void *pos, s32 radius)
{
    if (view->unk48 == NULL)
    {
        return 0;
    }
    return func_80071444(view->unk48, pos, radius);
}

/* speed of a spring after a step: pushed by the force and damped */
static __inline__ s32 getSpeed(s32 speed, s32 force, s32 factor)
{
    speed += force;
    return speed - scaleFixed(speed, factor);
}

static __inline__ s32 randomHit(void)
{
    return (nextRandom() >> 0x10) * 161 - 0x50E89C;
}

static __inline__ s32 randomJolt(void)
{
    return (nextRandom() >> 0x10) * 405 - 0xCA4587;
}

static __inline__ s32 randomBurst(void)
{
    return ((s32) ((nextRandom() >> 0x10) * 15) >> 16) + 0xF;
}

static __inline__ s32 randomPause(void)
{
    return ((s32) ((nextRandom() >> 0x10) * 15) >> 16) - 0x2D;
}

static __inline__ s32 isShipOpen(S10Anim *anim)
{
    return anim->frame >= (u32) (anim->unk4 + 0xA8C);
}

static __inline__ void unhideLock(Lock *lock)
{
    lock->unk2 &= ~2;
}

static __inline__ void linkShipGlow(S10Warship *obj)
{
    Glow *glow = &obj->glow;

    obj->glow.unk1 = 0;
    if (!(obj->glow.unk2 & 2))
    {
        Obj20 *list = &D_800A7EF8;

        obj->glow.unkC = list->unkC;
        list->unkC = (s32) glow;
    }
}

static __inline__ void linkPartGlow(S10HullPart *part)
{
    Glow *glow = &part->glow;

    part->glow.unk1 = 0;
    if (!(part->glow.unk2 & 2))
    {
        Obj20 *list = &D_800A7EF8;

        part->glow.unkC = list->unkC;
        list->unkC = (s32) glow;
    }
}

static __inline__ void jolt(S10HullPart *part)
{
    part->spin.accel.x += randomJolt();
    part->spin.accel.y += randomJolt();
}

static __inline__ void nextSound(void)
{
    if (++D_8009C018 >= 3)
    {
        D_8009C018 = 0;
    }
}

static __inline__ s16 playShipSound(SoundState *snd, s32 kind, s16 id)
{
    if (snd->disabled != 0)
    {
        return -1;
    }
    return func_8008B910(snd->banks[1], kind, id);
}

static __inline__ s16 playShipSoundB(SoundState *snd, s32 kind, s16 id)
{
    if (snd->disabled != 0)
    {
        return -1;
    }
    return func_8008B910(snd->banks[0], kind, id);
}

static __inline__ void breakPart(S10HullPart *part)
{
    S10Warship *ship;
    s32 i;

    unlockPart(part);
    if (part->kind == 3)
    {
        part->model = (void *) (D_8009C03C + 0x2645C);
    }
    else
    {
        part->model = (void *) (D_8009C03C + 0x24BF4);
    }
    func_8003B880(part->node);
    part->unkA8 = 0;
    ship = D_801397B8;
    ship->unk470 = 0xEA80;
    ship->partsLeft--;
    for (i = 8; i >= 0; i--)
    {
        if (ship->parts[i].health > 0)
        {
            break;
        }
        ship->unk470 -= 0x1680;
    }
    playShipSound(getSound(), 1, D_8009C018 + 5);
    nextSound();
    func_8005E3F4(D_801397B8, part->points, D_801223B4);
    part->glow.unk18 = 0;
    playCoreSoundAtB(part->points, 1, 0xC);
}

static __inline__ s32 hitPart(S10HullPart *part)
{
    s32 damage = 0;

    if (part->unkA8 != 0 && part->health > 0)
    {
        Glow *glow = &part->glow;

        switch (part->glow.unk1)
        {
        case 1:
            break;
        case 2:
            jolt(part);
            func_800735E0(D_801397B8, (Vec3 *) part->glow.unk8, D_80017058);
            playCoreSoundCycle((void *) glow->unk8, 1, 4);
            damage += part->glow.unk6;
            part->health -= damage;
            break;
        }
        switch (part->lock.unk1)
        {
        case 7:
        case 8:
            playCoreSoundCycle(&part->pos, 2, 3);
            func_8005C0A4(D_801397B8, part->points, D_8012227C);
            damage += part->lock.damage;
            jolt(part);
            break;
        }
        part->health -= damage;
        if (part->unkA8 != 0 && part->health <= 0)
        {
            breakPart(part);
        }
    }
    else
    {
        switch (part->glow.unk1)
        {
        case 1:
            break;
        case 2:
            func_800735E0(D_801397B8, (Vec3 *) part->glow.unk8, D_80122290);
            break;
        }
    }
    return damage;
}

static __inline__ void aimCannon(Obj7F4 *player, Vec3 *from)
{
    Vec3 angle;

    func_80078A9C(&angle, from, &player->pos);
    func_8012760C(D_801397B8, from, (S10Obj_8012760C *) &angle);
}

static __inline__ s32 isLeftNear(S10HullPart *part, s32 range)
{
    s32 d;

    d = part->points[2].x - D_8009C064->pos.x;
    if (abs(d) > range)
    {
        return 0;
    }
    d = part->points[2].y - D_8009C064->pos.y;
    if (abs(d) > range)
    {
        return 0;
    }
    d = part->points[2].z - D_8009C064->pos.z;
    return abs(d) <= range;
}

static __inline__ s32 isRightNear(S10HullPart *part, s32 range)
{
    s32 d;

    d = part->points[3].x - D_8009C064->pos.x;
    if (abs(d) > range)
    {
        return 0;
    }
    d = part->points[3].y - D_8009C064->pos.y;
    if (abs(d) > range)
    {
        return 0;
    }
    d = part->points[3].z - D_8009C064->pos.z;
    return abs(d) <= range;
}

static __inline__ void updateCannon(S10HullPart *part)
{
    if (part->health > 0)
    {
        if (part->unk12C < 0)
        {
            if (part->unk128 < 0)
            {
                if (isLeftNear(part, 0x3000))
                {
                    aimCannon(D_8009C064, &part->points[4]);
                    playCoreSoundAtB(&part->points[4], 2, 0);
                    part->unk128 = 3;
                }
                if (isRightNear(part, 0x3000))
                {
                    aimCannon(D_8009C064, &part->points[5]);
                    playCoreSoundAtB(&part->points[4], 2, 0);
                    part->unk128 = 3;
                }
            }
            else
            {
                part->unk128--;
            }
            if (++part->unk12C >= 0)
            {
                part->unk12C = randomBurst();
            }
        }
        else if (--part->unk12C < 0)
        {
            part->unk12C = randomPause();
        }
    }
}

static __inline__ void updateGun(S10HullPart *part)
{
    if (part->health > 0)
    {
        if (part->unk12C < 0)
        {
            if (part->unk128 < 0)
            {
                if (isLeftNear(part, 0x3000))
                {
                    func_80126CCC(D_801397B8, &part->points[4]);
                    part->unk128 = 6;
                }
                if (isRightNear(part, 0x3000))
                {
                    func_80126CCC(D_801397B8, &part->points[5]);
                    part->unk128 = 6;
                }
            }
            else
            {
                part->unk128--;
            }
            if (++part->unk12C >= 0)
            {
                part->unk12C = randomBurst();
            }
        }
        else if (--part->unk12C < 0)
        {
            part->unk12C = randomPause();
        }
    }
}

static __inline__ s32 randomPush(void)
{
    return ((s32) ((nextRandom() >> 0x10) * 15) >> 15) + 0x1E;
}

static __inline__ s32 randomLongRest(void)
{
    return (-(s32) ((nextRandom() >> 0x10) * 30) >> 16) - 0x3C;
}

static __inline__ void updateLauncher(S10HullPart *part)
{
    if (part->health > 0 && part->unk130 != 0)
    {
        if (part->unk12C < 0)
        {
            if (part->unk128 < 0)
            {
                func_8012689C(D_801397B8, &part->points[4], (s32) &part->matrix);
                playCoreSoundAtB(&part->points[4], 2, 2);
                part->unk128 = 0xF;
            }
            else
            {
                part->unk128--;
            }
            if (++part->unk12C >= 0)
            {
                part->unk12C = randomPush();
            }
        }
        else if (--part->unk12C < 0)
        {
            part->unk12C = randomLongRest();
        }
    }
}

static __inline__ void linkPartLock(S10HullPart *part)
{
    Lock *lock = &part->lock;

    part->lock.unk1 = 0;
    if (!(part->lock.unk2 & 2))
    {
        part->lock.unkC = D_800A7EF8.unk1C;
        D_800A7EF8.unk1C = (s32) lock;
        if (part->lock.unk24 > 0 && part->lock.unk30 <= 0 && --part->lock.unk28 < 0)
        {
            ((Obj18_2 *) D_800A7EF8.unk4)->unk14 -= part->lock.unk24;
            part->lock.unk24 = 0;
            part->lock.unk2C = 0;
        }
        if (lock->unk2C > 0)
        {
            lock->unk2C--;
        }
    }
}

static __inline__ void findTurn(S10HullPart *part, Vec3 *turn, s32 strength)
{
    Vec3 *angle = part->fromAngle;

    turn->x = angle->x - part->spin.pos.x;
    turn->y = angle->y - part->spin.pos.y;
    turn->z = angle->z - part->spin.pos.z;
    turn->x = scaleFixed(turn->x, strength);
    turn->y = scaleFixed(turn->y, strength);
    turn->z = scaleFixed(turn->z, strength);
}

static __inline__ void pushPart(S10HullPart *part)
{
    Vec3 pos;
    Vec3 turn;

    if (!isNearWall(D_8009C030, &part->pos, 0x800))
    {
        if (part->index > 0)
        {
            part[-1].spin.accel.x -= part->pos.y << 8;
            part[-1].spin.accel.y += part->pos.x << 8;
        }
        if (((nextRandom() >> 0x10) & 3) == 0)
        {
            s32 s;
            s32 c;
            s32 angle = func_8007A858(part->pos.y, part->pos.x);

            sinCos(&s, &c, angle);
            pos.x = c * 2;
            pos.y = s * 2;
            pos.z = part->pos.z;
            func_80073B30(D_801397B8, (s32) &pos, angle + 0x40000000, (s32) D_80017058);
        }
    }
    if (part->unkB0 > 0)
    {
        if (--part->unkB0 == 0)
        {
            part->isActive = 0;
        }
    }
    findTurn(part, &turn, 0x28);
    part->spin.accel.x += turn.x;
    part->spin.accel.y += turn.y;
    part->spin.accel.z += turn.z;
}

static __inline__ void updatePart(S10HullPart *part)
{
    Vec3 *from = part->from;

    part->pos.x = from->x;
    part->pos.y = from->y;
    part->pos.z = from->z;
    pushPart(part);
    updateSpin(&part->spin, 0x199);
    func_80078014(&part->matrix, &part->spin.pos);
    setPartPosition(part, part->pos.x, part->pos.y, part->pos.z);
    placeShipLocks(part->points, NULL, D_8012224C, NULL, 6, 0, &part->matrix);
    switch (part->kind)
    {
    case 0:
        updateCannon(part);
        break;
    case 1:
        updateGun(part);
        break;
    case 2:
        updateLauncher(part);
        break;
    }
    linkPartGlow(part);
    if (part->unkA8 != 0 && part->health > 0)
    {
        linkPartLock(part);
    }
}

void func_80129748(S10Warship *obj)
{
    s32 i;
    s32 k;

    if (obj->health > 0)
    {
        s32 total;
        Glow *glow = &obj->glow;

        switch (obj->glow.unk1)
        {
        case 1:
            break;
        case 2:
            if (obj->isGlowing == 0)
            {
                obj->spin.accel.x += randomHit();
                obj->spin.accel.y += randomHit();
                playCoreSoundCycle((void *) glow->unk8, 1, 4);
                obj->health -= obj->glow.unk6;
                obj->unk438 = 3;
                setBossGauge(D_8009C054, obj->health);
                if (obj->health <= 0)
                {
                    for (i = 0; i < 6; i++)
                    {
                        rewardLock(&obj->locks[i], obj->locks[i].unk30);
                    }
                }
            }
            else
            {
                func_80049120(obj, &obj->matrix, obj->glow.unk8, 0xF);
                playSoundAt((void *) glow->unk8, 1, 3);
            }
            break;
        }
        for (i = 0; i < 5; i++)
        {
            if ((u8) obj->vents[i].unk1 == 1)
            {
                playShipSoundB(getSound(), 1, 0xD);
            }
        }
        for (i = 0; i < 6; i++)
        {
            switch (obj->locks[i].unk1)
            {
            case 7:
                obj->unk43C = 0x1E;
                func_80136C98(obj, &obj->points[1 + i]);
                playHitSoundAt(&obj->points[1 + i], 0, 0);
                break;
            case 8:
                playCoreSoundCycle(&obj->motion.pos, 2, 3);
                func_8005C0A4(obj, &obj->motion.pos, D_8012227C);
                obj->spin.accel.x += randomJolt();
                obj->spin.accel.y += randomJolt();
                setBossGauge(D_8009C054, obj->health -= obj->locks[i].damage);
                break;
            }
        }
        total = 0;
        for (i = 0; i < 9; i++)
        {
            total += hitPart(&obj->parts[i]);
        }
        if (total > 0)
        {
            setBossGauge(D_8009C054, obj->health -= total);
        }
        if (obj->health <= 0)
        {
            for (i = 0; i < 6; i++)
            {
                unlockTarget(&obj->locks[i]);
            }
            obj->mode = 6;
            obj->step = 0;
            emptyGauge(D_8009C054);
            countKill();
            D_8009C048.unk0 += 0x7530;
        }
    }
    switch (obj->mode)
    {
    case 0:
        func_8012B5E0(obj);
        break;
    case 1:
        func_8012B9E4(obj);
        break;
    case 3:
        func_8012C9B0(obj);
        break;
    case 4:
        func_8012D338(obj);
        break;
    case 5:
        func_8012DDE4(obj);
        break;
    case 2:
        func_8012C110(obj);
        break;
    case 6:
        func_8012E878(obj);
        if (TASK(obj)->update == 0)
        {
            return;
        }
        break;
    }
    if (obj->unk40C != 0)
    {
        if (obj->motion.pos.z < D_8009C064->pos.z)
        {
            func_8003ACC8();
            obj->unk40C = 0;
        }
    }
    else if (obj->motion.pos.z > D_8009C064->pos.z)
    {
        func_8003AB8C();
        obj->unk40C = 1;
    }
    if (obj->unk490 > 0)
    {
        if (--obj->unk490 == 0)
        {
            if ((u16) obj->voice < 0x18)
            {
                func_8008BA70((s16) obj->voice);
            }
        }
    }
    if (obj->unk440 != 0)
    {
        if (isShipOpen(&obj->anim))
        {
            obj->unk440 = 0;
            if (obj->isGlowing == 0)
            {
                obj->isGlowing = 1;
                obj->glow.size = 0xF00;
                for (i = 0; i < 6; i++)
                {
                    unlockTarget(&obj->locks[i]);
                }
            }
        }
    }
    else
    {
        if (!isShipOpen(&obj->anim))
        {
            obj->unk440 = 1;
            if (obj->isGlowing != 0)
            {
                obj->isGlowing = 0;
                obj->glow.size = 0x300;
                for (i = 0; i < 6; i++)
                {
                    unhideLock(&obj->locks[i]);
                }
            }
        }
    }
    if (obj->unk438 > 0)
    {
        obj->color[0].accel += fadeTo(0xB33, obj->color[0].value, 0x333);
        obj->color[1].accel += fadeTo(0x800, obj->color[1].value, 0x333);
        obj->color[2].accel += pullBack(obj->color[2].value, 0x333);
        obj->unk438--;
    }
    else
    {
        if (obj->unk43C > 0)
        {
            obj->color[0].accel += fadeTo(0x333, obj->color[0].value, 0x666);
            obj->color[1].accel += fadeTo(0xB33, obj->color[1].value, 0x666);
            obj->color[2].accel += fadeTo(0xB33, obj->color[2].value, 0x666);
            obj->unk43C--;
        }
        else
        {
            obj->color[0].accel += pullBack(obj->color[0].value, 0x199);
        }
        obj->color[1].accel += fadeTo(0x800, obj->color[1].value, 0x199);
        obj->color[2].accel += fadeTo(0x800, obj->color[2].value, 0x199);
    }
    stepChannel(obj->color[0]);
    stepChannel(obj->color[1]);
    stepChannel(obj->color[2]);
    springPull(obj->flare1, 0x28);
    {
        s32 speed = getSpeed(obj->flare1.y, obj->flare1.x, 0x199);

        obj->flare1.x = 0;
        obj->flare1.y = speed;
        obj->flare1.z += speed >> 12;
    }
    springKeep(obj->flare1, 0x800);
    springPull(obj->flare2, 0x28);
    {
        s32 speed = getSpeed(obj->flare2.y, obj->flare2.x, 0x199);

        obj->flare2.x = 0;
        obj->flare2.y = speed;
        obj->flare2.z += speed >> 12;
    }
    springKeep(obj->flare2, 0xC00);
    func_80078014(&obj->matrix, &obj->spin.pos);
    setShipPosition(obj, obj->motion.pos.x, obj->motion.pos.y, obj->motion.pos.z);
    placeShipLocks(obj->points, obj->locks, D_8012229C, D_80122384, 29, 6, &obj->matrix);
    for (k = 0; k < 9; k++)
    {
        updatePart(&obj->parts[k]);
    }
    if (obj->health > 0)
    {
        linkShipGlow(obj);
        for (i = 0; i < 6; i++)
        {
            linkLock(&obj->locks[i]);
        }
    }
}

static __inline__ s32 randomRest(void)
{
    return ((s32) ((nextRandom() >> 0x10) * 15) >> 15) - 0x3C;
}

s32 D_8012241C[2] IN_RODATA = { 0x08000800, 4096 };

u8 D_80122424[12] IN_RODATA = { 192, 192, 16, 78, 0, 1, 0, 0, 73, 2, 0, 0 };

static __inline__ void steadyShip(S10Warship *obj)
{
    obj->motion.accel.x += pullBack(obj->motion.pos.x, 0x28);
    obj->motion.accel.y += pullBack(obj->motion.pos.y, 0x28);
    obj->spin.accel.x += getTurn(0, obj->spin.pos.x, 0x28);
    obj->spin.accel.y += getTurn(0, obj->spin.pos.y, 0x28);
}

static __inline__ s32 isAhead(Motion *m, s32 z)
{
    return isBeyond(&m->pos, z);
}

static __inline__ void moveShip(S10Warship *obj)
{
    updateMotion(&obj->motion, 0x199);
    {
        s32 scroll = D_8009C030->unk4C;

        obj->motion.pos.z += scroll;
    }
    updateSpin(&obj->spin, 0x199);
}

void func_8012B5E0(S10Warship *obj)
{
    steadyShip(obj);
    obj->spin.accel.z += 0x143A27;
    obj->motion.accel.z += 0x38E38;
    if (isAhead(&obj->motion, D_8009C064->pos.z + obj->unk470 + 0x1000))
    {
        obj->mode = 1;
        obj->step = 0;
    }
    moveShip(obj);
}

static __inline__ s32 randomTurn(void)
{
    return ((s32) ((nextRandom() >> 0x10) * 45) >> 14) - 0x5A;
}

void func_8012B9E4(S10Warship *obj)
{
    Vec3 push;
    Vec3 *target;

    if (obj->step == 0)
    {
        obj->step = 1;
        obj->unk464 = 0;
        obj->unk468 = 0;
        obj->unk46C = 0;
    }
    if (obj->unk464 > 0)
    {
        obj->spin.accel.x += 0x28744E;
        obj->unk464--;
    }
    else if (obj->unk464 < 0)
    {
        obj->spin.accel.x -= 0x28744E;
        obj->unk464++;
    }
    else if (((nextRandom() >> 0x10) & 0x3F) == 0)
    {
        obj->unk464 = randomTurn();
    }
    if (obj->unk468 > 0)
    {
        obj->spin.accel.y += 0x28744E;
        obj->unk468--;
    }
    else if (obj->unk468 < 0)
    {
        obj->spin.accel.y -= 0x28744E;
        obj->unk468++;
    }
    else if (((nextRandom() >> 0x10) & 0x3F) == 0)
    {
        obj->unk468 = randomTurn();
    }
    if (D_800A7C34 != 0)
    {
        if (obj->unk46C > 0)
        {
            obj->unk46C--;
            if (obj->unk46C <= 0)
            {
                obj->unk46C = randomRest();
            }
        }
        else
        {
            obj->motion.accel.z -= 0x471C7;
            obj->unk46C++;
            if (obj->unk46C > 0)
            {
                obj->unk46C = randomPush();
            }
        }
    }
    func_8007897C(&push, 0xE38E, obj->spin.pos.x, obj->spin.pos.y);
    push.z = 0;
    obj->motion.accel.x += push.x;
    obj->motion.accel.y += push.y;
    obj->motion.accel.z += push.z;
    if (obj->partsLeft < 5)
    {
        obj->mode = 2;
        obj->step = 0;
    }
    target = (Vec3 *) &D_8009C064->pos;
    if (obj->motion.pos.z < D_8009C064->pos.z + obj->unk470)
    {
        obj->motion.accel.z += fadeTo(target->z + obj->unk470, obj->motion.pos.z, 0x14);
    }
    else
    {
        obj->motion.accel.z += fadeTo(target->z + obj->unk470, obj->motion.pos.z, 0x20);
    }
    steadyShip(obj);
    moveShip(obj);
}

static __inline__ void turnPart(S10HullPart *part)
{
    part->spin.accel.z +=
        getTurn(func_8007A858(part->pos.y, part->pos.x) + 0x40000000, part->spin.pos.z, 0xA3);
}

static __inline__ void followShip(S10Warship *obj, s32 near, s32 far)
{
    Vec3 *target = (Vec3 *) &D_8009C064->pos;

    if (obj->motion.pos.z < D_8009C064->pos.z + obj->unk470)
    {
        obj->motion.accel.z += fadeTo(target->z + obj->unk470, obj->motion.pos.z, near);
    }
    else
    {
        obj->motion.accel.z += fadeTo(target->z + obj->unk470, obj->motion.pos.z, far);
    }
}

static __inline__ void aimShip(S10Warship *obj)
{
    s32 q[4];
    Vec3 angle;
    Vec3 turn;
    s32 factor = 0x28;

    func_80079F48(q, D_8012241C, &obj->matrix);
    func_80078CBC(&angle, (Vec3 *) q);
    turn.x = angle.x - obj->spin.pos.x;
    turn.y = angle.y - obj->spin.pos.y;
    turn.z = angle.z - obj->spin.pos.z;
    turn.x = scaleFixed(turn.x, factor);
    turn.y = scaleFixed(turn.y, factor);
    turn.z = scaleFixed(turn.z, factor);
    obj->spin.accel.x += turn.x;
    obj->spin.accel.y += turn.y;
    obj->spin.accel.z += turn.z;
    func_8007897C(&turn, 0x1C71C, obj->spin.pos.x, obj->spin.pos.y);
    turn.z = 0;
    obj->motion.accel.x += turn.x;
    obj->motion.accel.y += turn.y;
    obj->motion.accel.z += turn.z;
}

static __inline__ void scrapeWall(S10Warship *obj)
{
    if (!isNearWall(D_8009C030, &obj->motion.pos, 0x800))
    {
        obj->spin.accel.x -= obj->motion.pos.y << 8;
        obj->spin.accel.y += obj->motion.pos.x << 8;
        if (((nextRandom() >> 0x10) & 3) == 0)
        {
            Vec3 pos;
            s32 s;
            s32 c;
            s32 angle = func_8007A858(obj->motion.pos.y, obj->motion.pos.x);

            sinCos(&s, &c, angle);
            pos.x = c * 2;
            pos.y = s * 2;
            pos.z = obj->motion.pos.z;
            func_80073B30(D_801397B8, (s32) &pos, angle + 0x40000000, (s32) D_80017058);
        }
    }
}

void func_8012C110(S10Warship *obj)
{
    s32 i;

    switch (obj->step)
    {
    case 0:
        obj->step = 1;
        obj->timer = 0x3C;
        obj->unk46C = 0;
    case 1:
        obj->motion.accel.x += pullBack(obj->motion.pos.x, 0x28);
        obj->motion.accel.y += fadeTo(-0x1000, obj->motion.pos.y, 0x51);
        obj->spin.accel.x += getTurn(0, obj->spin.pos.x, 0x28);
        obj->spin.accel.z += getTurn(0, obj->spin.pos.z, 0x28);
        if (--obj->timer < 0)
        {
            obj->parts[0].unk130 = 1;
            obj->parts[1].unk130 = 1;
            obj->parts[2].unk130 = 1;
            obj->parts[3].unk130 = 1;
            obj->step++;
        }
        break;
    case 2:
        for (i = 0; i < 4; i++)
        {
            turnPart(&obj->parts[i]);
        }
        aimShip(obj);
        obj->spin.accel.x += getTurn(0, obj->spin.pos.x, 0x28);
        obj->spin.accel.y += getTurn(0, obj->spin.pos.y, 0x28);
        obj->spin.accel.z +=
            getTurn(func_8007A858(obj->motion.pos.y, obj->motion.pos.x) + 0x40000000, obj->spin.pos.z, 0x147);
        if (obj->unk46C > 0)
        {
            obj->unk46C--;
            if (obj->unk46C <= 0)
            {
                obj->unk46C = randomRest();
            }
        }
        else
        {
            obj->motion.accel.z -= 0x471C7;
            obj->unk46C++;
            if (obj->unk46C > 0)
            {
                obj->unk46C = randomPush();
            }
        }
        break;
    }
    scrapeWall(obj);
    if (obj->partsLeft == 0)
    {
        obj->mode = 3;
        obj->step = 0;
    }
    followShip(obj, 0x14, 0x10);
    moveShip(obj);
}

static __inline__ void rewindAnim(S10Anim *anim)
{
    if (anim->frame > (u32) anim->unk4)
    {
        anim->frame -= anim->def->vertexCount * 12;
    }
}

static __inline__ void advanceAnim(S10Anim *anim)
{
    s32 size = anim->def->vertexCount * 12;

    if (anim->frame < anim->end - size)
    {
        anim->frame += size;
    }
}

static __inline__ s32 tossCoin(void)
{
    return ((nextRandom() >> 0x10) ^ 1) & 1;
}

static __inline__ s32 isOpen(S10Anim *anim)
{
    return anim->frame >= (u32) (anim->unk4 + 0x708);
}

static __inline__ s16 getWave(u32 index)
{
    s16 *table = *(s16 **) PSX_SPAD(0x1F80039C);

    return table[index];
}

static __inline__ void aimAround(S10Warship *obj)
{
    Vec3 point;
    Vec3 angle;
    Vec3 wide;
    Vec3 push;

    if (!isOpen(&obj->anim))
    {
        s32 index = (((nextRandom() >> 0x10) * 5) >> 15) + 7;

        func_801264E4(obj, &obj->points[index], (S10Obj_801264E4 *) &obj->spin.pos);
        if (((nextRandom() >> 0x10) & 3) == 0)
        {
            playSoundAtB(&obj->motion.pos, 2, 0);
        }
        point.x = getWave(((u32) obj->unk454 >> 0x13) + 0x800) * 2;
        point.y = getWave((u32) obj->unk454 >> 0x13) * 2;
        point.z = obj->motion.pos.z + 0x5000;
        obj->unk454 += obj->unk458;
        func_80078A9C(&angle, &obj->motion.pos, &point);
        obj->spin.accel.x += getTurn(angle.x, obj->spin.pos.x, 0x51);
        obj->spin.accel.y += getTurn(angle.y, obj->spin.pos.y, 0x51);
    }
    else
    {
        point.x = getWave(((u32) obj->unk454 >> 0x13) + 0x800) * 2;
        point.y = getWave((u32) obj->unk454 >> 0x13) * 2;
        point.z = obj->motion.pos.z + 0x2000;
        obj->unk454 += obj->unk458;
        func_80078A9C(&wide, &obj->motion.pos, &point);
        obj->spin.accel.x += getTurn(wide.x, obj->spin.pos.x, 0x51);
        obj->spin.accel.y += getTurn(wide.y, obj->spin.pos.y, 0x51);
        func_8007897C(&push, 0xE38E, obj->spin.pos.x, obj->spin.pos.y);
        push.z = 0;
        obj->motion.accel.x += push.x;
        obj->motion.accel.y += push.y;
        obj->motion.accel.z += push.z;
    }
}

void func_8012C9B0(S10Warship *obj)
{
    switch (obj->step)
    {
    case 0:
        obj->unk458 = 0x2222222;
        obj->step = 1;
        obj->timer = 0;
        obj->unk454 = 0;
        obj->unk470 = -0x2000;
        obj->unk464 = 0;
        obj->unk468 = 0;
        obj->unk46C = 0;
        playSoundAt(&obj->motion.pos, 1, 2);
    case 1:
        rewindAnim(&obj->anim);
        if (--obj->timer < 0)
        {
            obj->timer = 0x5A;
            obj->step++;
        }
        break;
    case 2:
        advanceAnim(&obj->anim);
        if (--obj->timer == 0x3C)
        {
            if (tossCoin())
            {
                obj->unk458 = 0x4444444;
            }
            else
            {
                obj->unk458 = -0x4444444;
            }
        }
        if (obj->timer < 0)
        {
            obj->step--;
            playSoundAt(&obj->motion.pos, 1, 2);
            obj->timer = 0x5A;
        }
        break;
    }
    aimAround(obj);
    followShip(obj, 0x14, 0x10);
    steadyShip(obj);
    moveShip(obj);
    if (obj->health < 0xCE5)
    {
        obj->mode = 4;
        obj->step = 0;
        obj->node[1] = 0x2000;
    }
}

static __inline__ s32 randomVent(void)
{
    return (s32) ((nextRandom() >> 0x10) * 5) >> 16;
}

static __inline__ void fireVent(S10Warship *obj, Vec3 *point, void *def)
{
    Vec3 dir;

    dir.x = point->x - obj->motion.pos.x;
    dir.y = point->y - obj->motion.pos.y;
    dir.z = point->z - obj->motion.pos.z;
    func_80050244(obj, &obj->motion.pos, &dir, def);
}

static __inline__ Vec3 *getPos(Motion *m)
{
    return &m->pos;
}

static __inline__ void levelShip(S10Warship *obj, s32 factor)
{
    obj->motion.accel.x += pullBack(getPos(&obj->motion)->x, 0x28);
    obj->motion.accel.y += pullBack(getPos(&obj->motion)->y, 0x28);
    obj->spin.accel.x += getTurn(0, obj->spin.pos.x, factor);
    obj->spin.accel.y += getTurn(0, obj->spin.pos.y, factor);
}

static __inline__ void playTriple(s32 kind, s16 id)
{
    SoundState *snd = &D_800A7C20;

    if (snd->disabled != 0)
    {
        return;
    }
    func_8008B910(snd->banks[1], kind, id);
    if (snd->disabled != 0)
    {
        return;
    }
    func_8008B910(snd->banks[1], kind, id);
    if (snd->disabled != 0)
    {
        return;
    }
    func_8008B910(snd->banks[1], kind, id);
}

void func_8012D338(S10Warship *obj)
{
    s32 i;

    switch (obj->step)
    {
    case 0:
        obj->timer = 0x1E;
        obj->unk470 = -0x6000;
        obj->step++;
        obj->unk454 = ((s32) ((nextRandom() >> 0x10) * 15) >> 13) + 0xF0;
    case 1:
        rewindAnim(&obj->anim);
        if (--obj->timer < 0)
        {
            if (tossCoin())
            {
                obj->step++;
            }
            else
            {
                obj->step += 2;
            }
            obj->timer = 0xF;
        }
        break;
    case 2:
        obj->spin.accel.z += 0x143A27;
        rewindAnim(&obj->anim);
        obj->flare1.x += 0xE38E;
        fireVent(obj, &obj->points[22 + randomVent()], D_80122424);
        fireVent(obj, &obj->points[22 + randomVent()], D_80122424);
        if (--obj->timer < 0)
        {
            for (i = 0; i < 5; i++)
            {
                func_80125FD8(obj, &obj->points[22 + i]);
            }
            playTriple(1, 0);
            if (tossCoin())
            {
                obj->step++;
            }
            if (D_800A7C34 != 0)
            {
                obj->timer = 0x16;
            }
            else
            {
                obj->timer = 0x1E;
            }
        }
        break;
    case 3:
        obj->flare2.x += 0x1C71C;
        rewindAnim(&obj->anim);
        if (--obj->timer < 0)
        {
            playTriple(1, 1);
            func_80125EC4(obj, obj->points);
            if (tossCoin())
            {
                obj->step--;
            }
            if (D_800A7C34 != 0)
            {
                obj->timer = 0x16;
            }
            else
            {
                obj->timer = 0x1E;
            }
        }
        break;
    case 4:
        obj->spin.accel.z += getTurn(0, obj->spin.pos.z, 0x14);
        advanceAnim(&obj->anim);
        if (--obj->timer < 0)
        {
            obj->mode = 5;
            obj->step = 0;
        }
        break;
    }
    if (obj->unk454 > 0)
    {
        obj->unk454--;
        if (obj->unk454 <= 0)
        {
            obj->step = 4;
            obj->timer = 0x3C;
            obj->unk470 = -0x2000;
            playSoundAt(&obj->motion.pos, 1, 2);
        }
    }
    followShip(obj, 0x14, 0x10);
    levelShip(obj, 0x51);
    if (isBeyond(&obj->flare1, 0x400))
    {
        obj->flare1.z = 0x400;
        obj->flare1.y = 0;
        obj->flare1.x = 0;
    }
    updateMotion(&obj->motion, 0x199);
    {
        s32 scroll = D_8009C030->unk4C;

        obj->motion.pos.z += scroll;
    }
    updateSpin(&obj->spin, 0x199);
}

u8 D_80122444[12] IN_RODATA = { 192, 192, 16, 78, 0, 1, 0, 0, 73, 2, 0, 0 };

static __inline__ void showVentGlow(Glow *glow)
{
    Obj20 *list = &D_800A7EF8;

    glow->unk1 = 0;
    if (!(glow->unk2 & 2))
    {
        glow->unkC = (s32) list->unk10;
        list->unk10 = glow;
    }
}

void func_8012DDE4(S10Warship *obj)
{
    s32 i;

    switch (obj->step)
    {
    case 0:
        obj->timer = 0x1E;
        obj->unk470 = -0x6000;
        obj->step++;
    case 1:
        rewindAnim(&obj->anim);
        obj->spin.accel.z += 0x143A27;
        if (--obj->timer < 0)
        {
            obj->timer = 0xF;
            obj->step++;
            playSound(1, 8);
        }
        break;
    case 2:
        obj->spin.accel.z += 0x3CAE75;
        rewindAnim(&obj->anim);
        obj->flare1.x += 0x38E38;
        fireVent(obj, &obj->points[22 + randomVent()], D_80122444);
        fireVent(obj, &obj->points[22 + randomVent()], D_80122444);
        if (--obj->timer < 0)
        {
            obj->timer = 0x5A;
            obj->unk470 = 0x2000;
            obj->step++;
        }
        break;
    case 3:
        obj->spin.accel.z += 0x3CAE75;
        obj->flare1.x += 0x38E38;
        rewindAnim(&obj->anim);
        fireVent(obj, &obj->points[22 + randomVent()], D_80122444);
        fireVent(obj, &obj->points[22 + randomVent()], D_80122444);
        if (--obj->timer < 0)
        {
            obj->timer = 0x3C;
            obj->unk470 = -0x2000;
            obj->step++;
        }
        break;
    case 4:
        if (D_800A7C34 != 0)
        {
            obj->spin.accel.z += 0x3CAE75;
        }
        else
        {
            obj->spin.accel.z += 0x28744E;
        }
        obj->flare1.x += 0x38E38;
        fireVent(obj, &obj->points[22 + randomVent()], D_80122444);
        fireVent(obj, &obj->points[22 + randomVent()], D_80122444);
        if (--obj->timer < 0)
        {
            obj->mode = 4;
            obj->step = 0;
        }
        break;
    }
    followShip(obj, 0x14, 0x10);
    levelShip(obj, 0x51);
    updateMotion(&obj->motion, 0x199);
    {
        s32 scroll = D_8009C030->unk4C;

        obj->motion.pos.z += scroll;
    }
    updateSpin(&obj->spin, 0x199);
    for (i = 0; i < 5; i++)
    {
        showVentGlow(&obj->vents[i]);
    }
}

u8 D_80122464[28] IN_RODATA = { 255, 255, 192, 58, 0, 16, 0, 0, 85, 1, 0, 0, 18, 0,
                                0,   0,   60,  0,  0, 0,  2, 0, 0,  0, 0, 0, 0,  0 };

static __inline__ void vibrate(s32 port, s32 strength, s32 time)
{
    if (D_800A7E90.unk4 == 0 && D_8009C014 != 0)
    {
        D_8010A100.unk8[port] = time;
        D_8010A100.active[port] = strength;
    }
}

static __inline__ void clearFlag1(void)
{
    Flags7DC0 *p = (Flags7DC0 *) &D_800A7DC0;

    p->unk10 = 0;
    p->bit1 = 0;
}

static __inline__ s32 randomShift(void)
{
    return ((nextRandom() >> 0x10) * 3 >> 5) - 0xC00;
}

static __inline__ s32 randomShake(void)
{
    return (nextRandom() >> 0x10) * 2023 - 0x3F35BA7;
}

static __inline__ void blowPart(S10HullPart *part)
{
    if (isLinked(part->node))
    {
        func_8003B7D8(part->node);
    }
    unlockPart(part);
    part->health = 0;
    part->unkB0 = 0xF;
    func_8005E3F4(D_801397B8, part->points, D_801223CC);
    func_800733D0(D_801397B8, part->points, D_80016FD0);
    func_8005C0A4(D_801397B8, part->points, D_8012227C);
    playSoundAtB(part->points, 1, 0xB);
    setTarget(part->points);
}

static __inline__ void blastShip(S10Warship *obj, Vec3 *pos)
{
    func_80064F04(obj, pos, D_8001567C, 0x1A);
    playSoundCycleB(pos, 2, 3);
}

static __inline__ void shakeShip(S10Warship *obj)
{
    if (tossCoin())
    {
        Vec3 pos;
        Vec3 *center = &pos;

        pos.x = obj->points[0].x;
        pos.y = obj->points[0].y;
        pos.z = obj->points[0].z;
        pos.x += randomShift();
        pos.y += randomShift();
        pos.z += randomShift();
        blastShip(obj, center);
        obj->spin.accel.x += randomShake();
        obj->spin.accel.y += randomShake();
    }
}

void func_8012E878(S10Warship *obj)
{
    switch (obj->step)
    {
    case 0:
        obj->timer = 0x3C;
        obj->unk470 = -0x2000;
        obj->step++;
    case 1:
        if (--obj->timer < 0)
        {
            obj->timer = 0x3C;
            obj->step++;
            clearFlag0();
            clearFlag1();
            setTarget(&obj->motion.pos);
        }
        break;
    case 2:
        shakeShip(obj);
        advanceAnim(&obj->anim);
        obj->color[0].accel += pullBack(obj->color[0].value, 0x28);
        obj->color[1].accel += pullBack(obj->color[1].value, 0x28);
        obj->color[2].accel += pullBack(obj->color[2].value, 0x28);
        if (--obj->timer < 0)
        {
            obj->timer = 6;
            obj->unk454 = 8;
            obj->step++;
        }
        break;
    case 3:
        obj->spin.accel.z += 0x3CAE75;
        rewindAnim(&obj->anim);
        if (--obj->timer < 0)
        {
            obj->timer = 6;
            blowPart(&obj->parts[obj->unk454]);
            if (--obj->unk454 == 3)
            {
                playSound(1, 4);
            }
            if (obj->unk454 < 0)
            {
                obj->timer = 0x18;
                obj->step++;
                setTarget(&obj->motion.pos);
            }
        }
        break;
    case 4:
        obj->spin.accel.z += 0x795CEB;
        if (--obj->timer < 0)
        {
            obj->timer = 0xF;
            obj->step++;
            func_8005E3F4(obj, obj->points, D_80122464);
            func_8005C0A4(obj, obj->points, D_8012227C);
            playSoundB(2, 6);
        }
        break;
    case 5:
        if (--obj->timer < 0)
        {
            obj->timer = 0x1E;
            obj->isActive = 0;
            obj->step++;
            func_8005E70C(obj, obj, &obj->motion.pos, &obj->spin.pos, 0x1E);
            vibrate(1, 0x58, 0x1E);
        }
        break;
    case 6:
        if (--obj->timer < 0)
        {
            obj->timer = 0x5A;
            obj->step++;
            func_8003B7D8(obj->node);
            setTarget(NULL);
            func_8003AE00();
            func_80128774(obj, &obj->motion.pos);
        }
        break;
    case 7:
        if (--obj->timer < 0)
        {
            TASK(obj)->update = 0;
            return;
        }
        break;
    }
    followShip(obj, 0x14, 0x20);
    levelShip(obj, 0xF5);
    moveShip(obj);
}

FlatSprite D_801224A0 IN_RODATA = { 0x2C808080, 0x37A80000,     0x000A003F,  16128,
                                    16191,      { -384, -384 }, { 384, 384 } };

s32 D_801224BC[2] IN_RODATA = { 0xFE800180, 0x0180FE80 };

static __inline__ void drawLock(Lock *lock)
{
    if (D_800A7E90.unk8 != 0 && D_800A7D90.unk0 != 0 && lock->unk24 > 0)
    {
        func_80065B0C(lock->pos, &lock->pad34);
    }
}

static __inline__ void drawHullPart(S10HullPart *part)
{
    if (part->isActive == 0)
    {
        return;
    }
    pushTranslateFar(&part->pos);
    if (isOutOfView(0x1800))
    {
        popMatrix();
        return;
    }
    func_80077CE0(D_8009C010, &part->matrix);
    func_80068FEC(part->model);
    popMatrix();
    if (D_800A7E90.unk8 != 0 && D_800A7D90.unk0 != 0 && part->lock.unk24 > 0)
    {
        func_80065B0C(part->lock.pos, &part->lock.pad34);
    }
}

void func_8012F434(S10Warship *obj)
{
    s32 i;

    if (obj->isActive == 0)
    {
        return;
    }
    pushTranslateFar(&obj->motion.pos);
    if (!isOutOfView(0x1800))
    {
        func_80077CE0(D_8009C010, &obj->matrix);
        func_80066718(&obj->anim);
        pushRenderTop();
        setRenderTexture(0x35, 0x28, 0xEA);
        setRenderPackedSemi((((obj->color[2].value >> 4) & 0xFF) << 16) |
                            (((obj->color[1].value >> 4) & 0xFF) << 8) | ((obj->color[0].value >> 4) & 0xFF));
        func_8006ACD4(D_8009C03C + 0x20524, 0);
        popRenderState();
    }
    popMatrix();
    for (i = 0; i < 6; i++)
    {
        drawLock(&obj->locks[i]);
    }
    for (i = 0; i < 9; i++)
    {
        drawHullPart(&obj->parts[i]);
    }
    if (obj->flare1.z > 0)
    {
        if (obj->mode == 4)
        {
            for (i = 0; i < 5; i++)
            {
                func_8005D88C(&obj->points[22 + i], 0x3A80FFFF, 0x3A000000, obj->flare1.z);
            }
        }
        else
        {
            for (i = 0; i < 5; i++)
            {
                func_8005D88C(&obj->points[22 + i], 0x3A1080FF, 0x3A000000, obj->flare1.z);
                func_8005D88C(&obj->points[22 + i], 0x3A1080FF, 0x3A000000, obj->flare1.z);
            }
        }
    }
    if (obj->flare2.z > 0)
    {
        func_8005D88C(&obj->points[0], 0x3AFF10FF, 0x3A000000, obj->flare2.z);
        func_8005D88C(&obj->points[0], 0x3AFF10FF, 0x3A000000, obj->flare2.z);
    }
    func_801240A0(&D_801224A0, &obj->points[28]);
}
