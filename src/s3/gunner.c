#include "common.h"
#include "gunner.h"
#include "homing_missile.h"
#include "helpers.h"
#include "debug.h"
#include "debug_matrix.h"

s32 D_80120AF4[5] IN_RODATA = { 0x3A000000, 0x3A56606A, 0x3A56606A, 0x3A2B3035, 0x3A000000 };

S3TrailDef D_80120B08 IN_RODATA = { { 244, 10, 18, 128 }, 1 };

u8 D_80120B0D IN_RODATA = 0;

u8 D_80120B0E IN_RODATA = 1;

SVec4 D_80120B10[2] IN_RODATA = { { 1452, 826, 998, 0 }, { -1452, 826, 998, 0 } };

u8 D_80120B20[20] IN_RODATA = { 128, 64, 64, 36, 51, 1, 0, 0, 0, 2, 0, 0, 30, 0, 0, 0, 1, 0, 0, 0 };

u8 D_80120B34[24] IN_RODATA = { 255, 255, 192, 58, 0,  16, 0, 0, 199, 1, 0, 0,
                                9,   0,   0,   0,  45, 0,  0, 0, 2,   0, 0, 0 };

static __inline__ void setLockKind(Lock *lock, s32 kind)
{
    lock->unk38 = kind;
}

static __inline__ void initLock(S3Flyer *obj, Lock *lock, Vec3 *pos, s32 size, s32 kind)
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
    lock->owner = obj;
    lock->unk28 = 0;
    lock->unk24 = 0;
    lock->unk2C = 0;
    lock->unk30 = 0;
    lock->unk38 = 1;
    lock->unk3C = 1;
}

static __inline__ void initMainLock(S3Flyer *obj, Vec3 *pos, s32 size, s32 kind)
{
    obj->locks[4].type = 4;
    obj->locks[4].unk1 = 0;
    obj->locks[4].unk2 = 0;
    obj->locks[4].unk3 = 0;
    obj->locks[4].unkC = 0;
    obj->locks[4].pos = pos;
    obj->locks[4].size = size;
    obj->locks[4].unk18 = -0x424;
    obj->locks[4].unk1C = kind;
    obj->locks[4].owner = obj;
    obj->locks[4].unk28 = 0;
    obj->locks[4].unk24 = 0;
    obj->locks[4].unk2C = 0;
    obj->locks[4].unk30 = 0;
    obj->locks[4].unk38 = 1;
    obj->locks[4].unk3C = 1;
}

static __inline__ void initFlyerGlow(S3Flyer *obj, Vec3 *pos, s32 size, s32 strength)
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

static __inline__ void placeFlyer(S3Flyer *obj, s32 x, s32 y, s32 z)
{
    obj->matrix.t[0] = x;
    obj->matrix.t[1] = y;
    obj->matrix.t[2] = z;
}

/* gives a trail its points, all at the start position */
#define setupTrail(trail, def, start) \
    { \
        Trail *current; \
        Vec3 *from; \
        s32 n; \
\
        (trail)->style = (s32 *) (def); \
        (trail)->count = 5; \
        (trail)->index = 0; \
        (trail)->shift = (def)->shift; \
        (trail)->age = 0; \
        current = (trail); \
        from = (start); \
        (trail)->points = func_8007A53C((5 << (trail)->shift) * sizeof(Vec3)); \
        n = 0; \
        if (n < ((trail)->count << (trail)->shift)) \
        { \
            do \
            { \
                Vec3 *p = (Vec3 *) (n * 0xC + (s32) current->points); \
\
                p->x = from->x; \
                p->y = from->y; \
                p->z = from->z; \
                n++; \
            } while (n < (current->count << current->shift)); \
        } \
    }

static __inline__ s32 playVoiceDir(s32 arg1, s16 arg2, s32 pitch, s32 yaw)
{
    SoundState *snd = &D_800A7C20;

    if (snd->disabled != 0)
    {
        return -1;
    }
    return func_8008B978(snd->banks[1], arg1, arg2, (s16) pitch, (s16) yaw, 0x1000);
}

static __inline__ s32 playVoiceAt(Vec3 *pos, s32 arg1, s16 arg2)
{
    u32 dir;

    func_80028400(pos, &dir);
    return playVoiceDir(arg1, arg2, dir & 0xFFFF, dir >> 0x10);
}

static __inline__ void startSound(S3Sound *sound, Vec3 *pos)
{
    sound->handle = playVoiceAt(pos, 1, 3);
    if (sound->handle >= 0)
    {
        sound->unk2 = 0;
    }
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

void func_801256EC(void *arg0, Vec3 *pos)
{
    S3Flyer *obj = func_8007A198(arg0, sizeof(S3Flyer), func_80125C88, func_80127C60, func_801280A4);
    Vec3 *vertex;
    SVec4 *offset;
    s32 i;
    s32 j;

    obj->motion.accel.x = 0;
    obj->motion.accel.y = 0;
    obj->motion.accel.z = 0;
    obj->motion.speed.x = 0;
    obj->motion.speed.y = 0;
    obj->motion.speed.z = 0;
    obj->motion.pos.x = pos->x + D_8009C064->unk34;
    obj->motion.pos.y = pos->y + D_8009C064->unk38;
    obj->motion.pos.z = pos->z + D_8009C064->unk3C;
    obj->spin.accel.x = 0;
    obj->spin.accel.y = 0;
    obj->spin.accel.z = 0;
    obj->spin.speed.x = 0;
    obj->spin.speed.y = 0;
    obj->spin.speed.z = 0;
    obj->spin.pos.x = 0;
    obj->spin.pos.y = 0;
    obj->spin.pos.z = 0;
    func_8006730C(&obj->anim, D_8009C03C + 0x2B84);
    func_80078014(&obj->matrix, &obj->spin.pos);
    placeFlyer(obj, obj->motion.pos.x, obj->motion.pos.y, obj->motion.pos.z);
    initFlyerGlow(obj, &obj->motion.pos, 0x600, 0xA);
    for (i = 0; i < 4; i++)
    {
        initLock(obj, &obj->locks[i], &obj->points[i], 0x10E00, 3);
    }
    initMainLock(obj, &obj->motion.pos, 0x10E00, 4);
    for (j = 0; j < 5; j++)
    {
        setLockKind(&obj->locks[j], 3);
    }
    func_8003B7A8(obj->node, &obj->motion.pos, 0x800);
    gte_SetRotMatrix(&obj->matrix);
    gte_SetTransMatrix(&obj->matrix);
    vertex = &obj->anim.frame[0];
    transformPoint(&obj->points[0], vertex);
    vertex = &obj->anim.frame[1];
    transformPoint(&obj->points[1], vertex);
    offset = D_80120B10;
    transformPoint(&obj->points[2], offset);
    vertex = (Vec3 *) (offset + 1);
    transformPoint(&obj->points[3], vertex);
    setupTrail(&obj->trails[0], &D_80120B08, &obj->points[0]);
    setupTrail(&obj->trails[1], &D_80120B08, &obj->points[1]);
    obj->health = 0xFA0;
    obj->stunTime = 0;
    obj->mode = 0;
    obj->step = 0;
    obj->timer = 0;
    obj->side = 0;
    startSound(&obj->sound, &obj->motion.pos);
    setFlag0();
    setFlag1();
    func_80049080((s32) obj, obj->health, 0);
    playSoundB(4, 4);
    countSpawn();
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

static __inline__ s16 sineAt(u32 index)
{
    return ((S3SineTable *) 0x1F80039C)->sine[index];
}

static __inline__ void emptyGauge(Obj24_2 *g)
{
    if (g != NULL)
    {
        g->unk20 = 2;
        g->unk0 = 0;
    }
}

static __inline__ s32 randomJolt(void)
{
    return (s32) (nextRandom() >> 0x10) * 0x97B - 0x4BDA12F;
}

static __inline__ void linkFlyerGlow(S3Flyer *obj)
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

/* the trail keeps the newest point at its index */
#define addTrailPoint(trail, pos) \
    { \
        Trail *_trail = &(trail); \
        Vec3 *_p; \
\
        if (--(trail).index < 0) \
        { \
            (trail).index = ((trail).count << (trail).shift) - 1; \
        } \
        _p = (Vec3 *) (_trail->index * 0xC + (s32) _trail->points); \
        _p->x = (pos).x; \
        _p->y = (pos).y; \
        _p->z = (pos).z; \
    }

void func_80125C88(S3Flyer *obj)
{
    Vec3 angle;
    Vec3 push;
    Vec3 jolt;
    s32 i;
    Vec3 *vertex;
    SVec4 *offset;
    s32 sine;
    s32 cosine;
    u32 index;

    if (obj->health > 0)
    {
        switch (obj->glow.unk1)
        {
        case 2:
            func_800735E0(obj, &obj->motion.pos, D_80017058);
            playSoundCycleB(&obj->motion.pos, 1, 4);
            obj->health -= obj->glow.unk6;
            setGauge(obj->health);
            if (obj->health <= 0)
            {
                for (i = 0; i < 5; i++)
                {
                    rewardLock(&obj->locks[i], obj->locks[i].unk30);
                }
            }
            break;
        case 1:
            hurtPlayer(0x3C);
            func_800735E0(obj, &D_8009C064->unk34, D_80017058);
            func_80078A9C(&angle, &obj->motion.pos, &D_8009C064->unk34);
            func_8007897C(&push, 0xE38E, angle.x, angle.y);
            D_8009C064->accel.x += push.x;
            D_8009C064->accel.y += push.y;
            D_8009C064->accel.z += push.z;
            index = nextRandom() >> 0x13;
            cosine = sineAt(index + 0x800) * 0x7E6B;
            sine = sineAt(index) * 0x7E6B;
            D_8009C064->unk104 += cosine;
            D_8009C064->unk108 += sine;
            playSoundAt(&D_8009C064->unk34, 1, 2);
            break;
        }
        for (i = 0; i < 5; i++)
        {
            switch ((u8) obj->locks[i].unk1)
            {
            case 7:
            case 8:
                playBoltSoundCycle(obj->locks[i].pos, 2, 3);
                func_80064F04((s32) obj, obj->locks[i].pos, (s32) D_8001567C, 0x1A);
                obj->health -= obj->locks[i].damage;
                setGauge(obj->health);
                jolt.x = randomJolt();
                jolt.y = randomJolt();
                jolt.z = randomJolt();
                obj->spin.accel.x += jolt.x;
                obj->spin.accel.y += jolt.y;
                obj->spin.accel.z += jolt.z;
                func_8005C0A4(obj, obj->locks[i].pos, D_80120B20);
                break;
            }
        }
        if (obj->health <= 0)
        {
            obj->mode = 2;
            obj->step = 0;
            emptyGauge(D_8009C054);
            countKill();
            D_8009C048.unk0 += 0x2328;
            for (i = 0; i < 5; i++)
            {
                unlock(&obj->locks[i]);
            }
        }
    }
    switch (obj->mode)
    {
    case 0:
        func_80126720(obj);
        break;
    case 1:
        func_80126D14(obj);
        break;
    case 2:
        func_80127588(obj);
        if (TASK(obj)->update == 0)
        {
            return;
        }
        break;
    }
    func_80078014(&obj->matrix, &obj->spin.pos);
    placeFlyer(obj, obj->motion.pos.x, obj->motion.pos.y, obj->motion.pos.z);
    gte_SetRotMatrix(&obj->matrix);
    gte_SetTransMatrix(&obj->matrix);
    vertex = &obj->anim.frame[0];
    transformPoint(&obj->points[0], vertex);
    vertex = &obj->anim.frame[1];
    transformPoint(&obj->points[1], vertex);
    offset = D_80120B10;
    transformPoint(&obj->points[2], offset);
    vertex = (Vec3 *) (offset + 1);
    transformPoint(&obj->points[3], vertex);
    addTrailPoint(obj->trails[0], obj->points[0]);
    addTrailPoint(obj->trails[1], obj->points[1]);
    if (obj->health > 0)
    {
        linkFlyerGlow(obj);
        for (i = 0; i < 5; i++)
        {
            linkLock(&obj->locks[i]);
        }
    }
}

static __inline__ s32 isStalkerNear(S3Flyer *obj, s32 range)
{
    s32 d;

    d = obj->motion.pos.x - D_8009C064->unk34;
    if (abs(d) > range)
    {
        return 0;
    }
    d = obj->motion.pos.y - D_8009C064->unk38;
    if (abs(d) > range)
    {
        return 0;
    }
    d = obj->motion.pos.z - D_8009C064->unk3C;
    return abs(d) <= range;
}

static __inline__ void rewindAnim(ModelAnim *anim)
{
    if (anim->frame > anim->start)
    {
        anim->frame -= anim->model->stride;
    }
}

static __inline__ void getAimStalker(Vec3 *angle, Motion *motion)
{
    func_80078A9C(angle, &motion->pos, &D_8009C064->unk34);
}

#define resetTrail(trail, start) \
    { \
        s32 _i; \
        Trail *_trail; \
        Vec3 *_start; \
\
        _i = 0; \
        _trail = &(trail); \
        _start = (start); \
        if (_i < (trail).count << (trail).shift) \
        { \
            do \
            { \
                Vec3 *_p = (Vec3 *) (_i * 0xC + (s32) _trail->points); \
                _p->x = _start->x; \
                _p->y = _start->y; \
                _p->z = _start->z; \
                _i++; \
            } while (_i < _trail->count << _trail->shift); \
        } \
    }

void func_80126720(S3Flyer *obj)
{
    Vec3 angle;
    Vec3 dir;

    switch (obj->step)
    {
    case 0:
        resetTrail(obj->trails[0], &obj->points[0]);
        resetTrail(obj->trails[1], &obj->points[1]);
        obj->timer = 0x78;
        obj->step++;
    case 1:
        obj->timer--;
        if (isStalkerNear(obj, 0x6000) && obj->timer < 0)
        {
            obj->mode = 1;
            obj->step = 0;
        }
        break;
    }
    rewindAnim(&obj->anim);
    getAimStalker(&angle, &obj->motion);
    obj->spin.accel.x += getTurn(angle.x, obj->spin.pos.x, 8);
    obj->spin.accel.y += getTurn(angle.y, obj->spin.pos.y, 8);
    obj->spin.accel.z = -obj->spin.accel.y >> 2;
    func_8007897C(&dir, 0x471C7, obj->spin.pos.x, obj->spin.pos.y);
    obj->motion.accel.x += dir.x;
    obj->motion.accel.y += dir.y;
    obj->motion.accel.z += dir.z;
    obj->spin.accel.x += getTurn(0, obj->spin.pos.x, 4);
    obj->spin.accel.z += getTurn(0, obj->spin.pos.z, 4);
    updateMotion(&obj->motion, 0xA3);
    updateSpin(&obj->spin, 0x51);
}

static __inline__ void stopSound(S3Sound *sound)
{
    if (sound->handle >= 0)
    {
        if ((u16) sound->handle < 0x18)
        {
            func_8008BA70(sound->handle);
        }
        sound->handle = -1;
    }
}

static __inline__ void setAnimFrame(ModelAnim *anim, s32 frame)
{
    anim->frame = anim->start + anim->model->stride * frame;
}

void func_80126D14(S3Flyer *obj)
{
    Vec3 angle;

    switch (obj->step)
    {
    case 0:
        obj->step = 1;
        obj->timer = 0x3D;
        obj->side = 0;
        playVoiceAt(&obj->motion.pos, 1, 4);
        stopSound(&obj->sound);
        /* fallthrough */
    case 1:
        playAnim(&obj->anim);
        if (--obj->timer < 0)
        {
            obj->timer = 0x78;
            obj->side = 0;
            obj->step++;
        }
        break;
    case 2:
        if (((nextRandom() >> 0x10) & 3) == 0)
        {
            Vec3 *launcher;

            if (obj->side != 0)
            {
                launcher = &obj->points[2];
                obj->side = 0;
            }
            else
            {
                launcher = &obj->points[3];
                obj->side = 1;
            }
            func_801280DC(obj, launcher, &obj->spin.pos);
            playVoiceAt(&obj->motion.pos, 1, 1);
        }
        if (obj->stunTime == 0 && isStalkerNear(obj, 0xC00))
        {
            obj->stunTime = 0x1F;
            func_80067358(obj, D_8009C03C + 0x1B26C, 0x1F);
        }
        if (--obj->timer < 0 && obj->stunTime == 0)
        {
            obj->timer = 0x1E;
            obj->step++;
        }
        break;
    case 3:
        rewindAnim(&obj->anim);
        if (--obj->timer == 0xF)
        {
            playVoiceAt(&obj->motion.pos, 1, 5);
        }
        if (obj->timer < 0)
        {
            startSound(&obj->sound, &obj->motion.pos);
            obj->mode = 0;
            obj->step = 0;
        }
        break;
    }
    if (obj->stunTime > 0)
    {
        playAnim(&obj->anim);
        if (--obj->stunTime == 0)
        {
            func_80067358(obj, D_8009C03C + 0x6F84, 0x3D);
            setAnimFrame(&obj->anim, 0x3C);
        }
    }
    getAimStalker(&angle, &obj->motion);
    obj->spin.accel.x += getTurn(angle.x, obj->spin.pos.x, 8);
    obj->spin.accel.y += getTurn(angle.y, obj->spin.pos.y, 8);
    obj->spin.accel.z = -obj->spin.accel.y >> 2;
    obj->spin.accel.x += getTurn(0, obj->spin.pos.x, 4);
    obj->spin.accel.z += getTurn(0, obj->spin.pos.z, 4);
    updateMotion(&obj->motion, 0xA3);
    updateSpin(&obj->spin, 0x51);
}

static __inline__ s32 randomOffset(void)
{
    return (nextRandom() >> 0x14) - 0x800;
}

/* whether the animation got as far as the given vertex */
static __inline__ s32 hasPlayed(ModelAnim *anim, s32 vertices)
{
    return anim->frame >= anim->start + vertices;
}

void func_80127588(S3Flyer *obj)
{
    Vec3 spot;
    Vec3 push;

    switch (obj->step)
    {
    case 0:
        obj->step = 1;
        obj->timer = 0x5A;
        setFocus(&obj->motion.pos);
        stopSound(&obj->sound);
        /* fallthrough */
    case 1:
        if (((nextRandom() >> 0x10) & 3) == 0)
        {
            spot.x = randomOffset();
            spot.y = randomOffset();
            spot.z = randomOffset();
            spot.x += obj->motion.pos.x;
            spot.y += obj->motion.pos.y;
            spot.z += obj->motion.pos.z;
            playSoundCycleB(&spot, 2, 3);
            func_80064F04(obj, &spot, (s32) D_8001567C, 0x1A);
            func_8005C0A4(obj, &spot, D_80120B20);
        }
        if (--obj->timer < 0)
        {
            playSoundB(1, 0xB);
            func_8005EFC0(obj, obj, &obj->motion.pos, &obj->spin.pos, 0x3C);
            func_8005E340(obj, &obj->motion.pos, D_80120B34);
            func_800733D0(obj, &obj->motion.pos, (s32) D_80016FD0);
            func_8003B7D8(obj->node);
            clearFlag0();
            clearFlag1();
            setFocus(NULL);
            TASK(obj)->update = 0;
            return;
        }
        break;
    }
    if (hasPlayed(&obj->anim, 0x23A))
    {
        obj->motion.accel.y += -0x1C71C;
        obj->spin.accel.x += getTurn(-0x40000000, obj->spin.pos.x, 0x28);
        obj->spin.accel.z += getTurn(0, obj->spin.pos.z, 0x28);
    }
    else
    {
        func_8007897C(&push, 0x38E38, obj->spin.pos.x, obj->spin.pos.y);
        obj->motion.accel.x += push.x;
        obj->motion.accel.y += push.y;
        obj->motion.accel.z += push.z;
        obj->spin.accel.x += getTurn(0x40000000, obj->spin.pos.x, 0x51);
        obj->spin.accel.z += 0x6522C3;
    }
    updateMotion(&obj->motion, 0xA3);
    updateSpin(&obj->spin, 0x51);
}

void func_80127C60(S3Body_80127C60 *arg0)
{
    s32 i;

    pushTranslateFar(&arg0->pos);
    if (!isOutOfView(0x1000))
    {
        func_80077CE0(D_8009C010, arg0->unk58);
        pushRenderState();
        setRenderColorSemi(0x80, 0x80, 0x80);
        func_80066AD0(arg0);
        popRenderState();
    }
    func_80028658(&arg0->unk254);
    popMatrix();
    for (i = 0; i < 5; i++)
    {
        drawShadow(&arg0->shadows[i]);
    }
    func_8004B9D8(&arg0->unk214, 0x40, *arg0->unk214);
    func_8004B9D8(&arg0->unk228, 0x40, *arg0->unk228);
}

void func_801280A4(S3Obj_801280A4 *arg0)
{
    func_8007A6BC(arg0->unk21C);
    func_8007A6BC(arg0->unk230);
}
