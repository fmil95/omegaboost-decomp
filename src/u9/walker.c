#include "common.h"
#include "walker.h"
#include "homing.h"
#include "wall_shot.h"
#include "debug.h"
#include "debug_matrix.h"

s32 D_80120840[900] IN_RODATA = {
#include "assets/u9/D_80120840.inc"
};

Vec3 D_80121650 IN_RODATA = { 0, 0, 0xFFFF0000 };

u8 D_8012165C[12] IN_RODATA = { 255, 0, 128, 78, 32, 0, 0, 0, 17, 1, 0, 0 };

u8 D_80121668[8] IN_RODATA = { 0, 0, 0, 4, 0, 0, 0, 0 };

u8 D_80121670[8] IN_RODATA = { 0, 0, 0, 0, 128, 2, 0, 0 };

u8 D_80121678[8] IN_RODATA = { 0, 0, 0, 252, 0, 0, 0, 0 };

u8 D_80121680[20] IN_RODATA = { 128, 128, 0, 36, 51, 1, 0, 0, 0, 1, 0, 0, 15, 0, 0, 0, 1, 0, 0, 0 };

Vec3 D_80121694[3] IN_RODATA = { { 0x0011AB2F, 0, 0x0041F0C6 },
                                 { 0, 0, 0x00444444 },
                                 { 0xFFEE54D1, 0, 0x0041F0C6 } };

u8 D_801216B8[24] IN_RODATA = { 255, 255, 192, 58, 0,  16, 0, 0, 199, 1, 0, 0,
                                9,   0,   0,   0,  45, 0,  0, 0, 2,   0, 0, 0 };

s32 D_80125560 = 0;

s32 D_80125564 = 0;

s32 D_80125568 = 0;

static __inline__ void setLockKind(Lock *lock, s32 kind)
{
    lock->unk38 = kind;
}

static __inline__ void initLock(U9Tank *obj, Lock *lock, Vec3 *pos, s32 size, s32 kind)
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

static __inline__ void initMainLock(U9Tank *obj, Vec3 *pos, s32 kind)
{
    obj->locks[4].type = 4;
    obj->locks[4].unk1 = 0;
    obj->locks[4].unk2 = 0;
    obj->locks[4].unk3 = 0;
    obj->locks[4].unkC = 0;
    obj->locks[4].pos = pos;
    obj->locks[4].size = 0xB400;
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

static __inline__ void initGlow(U9Tank *obj, Vec3 *pos, s32 size, s32 strength)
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

static __inline__ void transformPoint(Vec3 *out, void *in)
{
    gte_ldv0(in);
    gte_rtv0tr();
    gte_stlvnl(out);
}

static __inline__ void placeTank(U9Tank *obj, s32 x, s32 y, s32 z)
{
    obj->matrix.t[0] = x;
    obj->matrix.t[1] = y;
    obj->matrix.t[2] = z;
}

static __inline__ void setFlag0(void)
{
    Flags7DC0 *p = (Flags7DC0 *) &D_800A7DC0;

    p->unk10 = 0;
    p->bit0 = 1;
}

static __inline__ void setFlag1(void)
{
    Flags7DC0 *p = (Flags7DC0 *) &D_800A7DC0;

    p->unk10 = 0;
    p->bit1 = 1;
}

s32 func_80122290(void *arg0)
{
    U9Tank *obj = func_8007A198(arg0, sizeof(U9Tank), func_801226B0, func_80122BA4, func_80124DE0);
    Vec3 rot;
    Vec3 *center;
    Vec3 *vertex;
    s32 i;

    obj->motion.accel.x = 0;
    obj->motion.accel.y = 0;
    obj->motion.accel.z = 0;
    obj->motion.speed.x = 0;
    obj->motion.speed.y = 0;
    obj->motion.speed.z = 0;
    obj->motion.pos.x = D_80121650.x + D_8009C064->pos.x;
    obj->motion.pos.y = D_80121650.y + D_8009C064->pos.y;
    obj->motion.pos.z = D_80121650.z + D_8009C064->pos.z;
    obj->spin.accel.x = 0;
    obj->spin.accel.y = 0;
    obj->spin.accel.z = 0;
    obj->spin.speed.x = 0;
    obj->spin.speed.y = 0;
    obj->spin.speed.z = 0;
    obj->spin.pos.x = 0;
    obj->spin.pos.y = 0;
    obj->spin.pos.z = 0;
    obj->pitch.accel = 0;
    obj->pitch.speed = 0;
    obj->pitch.value = 0;
    func_8006730C(&obj->anim, D_8009C03C);
    func_8006730C(&obj->turretAnim, D_8009C03C + 0x3E80);
    rot.x = obj->spin.pos.x;
    rot.y = obj->spin.pos.y;
    rot.z = obj->spin.pos.z;
    rot.x += obj->pitch.value;
    func_80078014(&obj->matrix, &rot);
    center = &obj->motion.pos;
    placeTank(obj, obj->motion.pos.x, obj->motion.pos.y, obj->motion.pos.z);
    gte_SetRotMatrix(&obj->matrix);
    gte_SetTransMatrix(&obj->matrix);
    vertex = &obj->anim.frame[6];
    transformPoint(&obj->points[0], vertex);
    vertex = &obj->anim.frame[7];
    transformPoint(&obj->points[1], vertex);
    vertex = &obj->turretAnim.frame[0];
    transformPoint(&obj->points[2], vertex);
    vertex = &obj->turretAnim.frame[1];
    transformPoint(&obj->points[3], vertex);
    initGlow(obj, center, 0x600, 0);
    for (i = 0; i < 4; i++)
    {
        initLock(obj, &obj->locks[i], &obj->points[i], 0xB400, 3);
        setLockKind(&obj->locks[i], 3);
    }
    initMainLock(obj, &obj->motion.pos, 4);
    obj->locks[4].unk38 = 4;
    func_8003B7A8(obj->node, &obj->motion.pos, 0x800);
    obj->health = 0x5DC0;
    obj->unk234 = 0;
    obj->visible = 1;
    obj->unk23C = 0;
    obj->mode = 0;
    obj->step = 0;
    obj->timer = 0;
    obj->animTimer = 0;
    obj->turretTimer = 0;
    D_80125560 = 0;
    D_80125564 = 0;
    setFlag0();
    setFlag1();
    D_80125568 = D_80120840[0];
    func_80049080((s32) obj, obj->health, 0);
    playSoundB(4, 4);
    countSpawn();
}

static __inline__ void applyCurrent(void *out, void *in)
{
    gte_ldv0(in);
    gte_rtv0tr();
    gte_stlvnl(out);
}

/* loads one component of the vector to be squared */
#ifndef PLATFORM_PC
#define gte_lwIR1(r0) __asm__ volatile("lwc2 $9, 0(%0)" : : "r"(r0))

#define gte_lwIR2(r0) __asm__ volatile("lwc2 $10, 0(%0)" : : "r"(r0))
#endif

static __inline__ s32 isSparkTurn(void)
{
    if ((nextRandom() >> 0x10) & 3)
    {
        return 0;
    }
    return 1;
}

static __inline__ s32 getTunnelRadius(GameState *state)
{
    if (state->unk48 == NULL)
    {
        return -1;
    }
    return func_800714DC(state->unk48);
}

/* how far a point is out of a circle around the z axis, in squared units */
static __inline__ s32 getOverlap(Vec3 *pos, s32 radius)
{
    s32 sum;

    gte_lwIR1(&pos->x);
    gte_lwIR2(&pos->y);
    gte_ldIR3(radius);
    gte_sqr12();
    sum = readMac1();
    sum += readMac2();
    sum -= readMac3();
    return sum;
}

static __inline__ void placeWork(U9Tank *obj)
{
    Matrix *m = WORK_MATRIX;

    resetWorkRotation();
    m->t[0] = obj->motion.pos.x;
    m->t[1] = obj->motion.pos.y;
    m->t[2] = obj->motion.pos.z;
}

/* the more damage, the more often it gives off sparks */
static __inline__ s32 hasSparks(s32 health)
{
    s32 result = 0;

    if (health <= 14400)
    {
        if (health > 7200)
        {
            result = isZero((nextRandom() >> 0x10) & 0xF);
        }
        else if (((nextRandom() >> 0x10) & 3) == 0)
        {
            result = 1;
        }
    }
    return result;
}

void func_801226B0(U9Tank *obj)
{
    Vec3 angle;
    Vec3 points[3];
    Vec3 dir;
    s32 sine;
    s32 cosine;
    s32 radius;
    s32 over;
    s32 heading;

    func_80122FCC(obj);
    radius = getTunnelRadius(D_8009C030);
    if (radius > 0)
    {
        radius -= 0x800;
        over = getOverlap(&obj->motion.pos, radius);
        if (over > 0)
        {
            heading = func_8007A858(obj->motion.pos.y, obj->motion.pos.x);
            sinCos(&sine, &cosine, heading);
            obj->motion.accel.y += (-over * sine) >> 3;
            obj->motion.accel.x += (-over * cosine) >> 3;
            if (isSparkTurn())
            {
                angle.x = ((cosine * 0x400) >> 12) + obj->motion.pos.x;
                angle.y = ((sine * 0x400) >> 12) + obj->motion.pos.y;
                angle.z = obj->motion.pos.z;
                func_80073B30(obj, &angle, heading + 0x40000000, D_80017058);
            }
        }
    }
    if (hasSparks(obj->health))
    {
        angle.x = nextRandom();
        angle.y = nextRandom();
        angle.z = 0;
        placeWork(obj);
        func_80078014(WORK_ROTATION, &angle);
        func_80077CE0(WORK_MATRIX, WORK_ROTATION);
        applyMatrix(&points[0], D_80121668, WORK_MATRIX);
        applyCurrent(&points[1], D_80121670);
        applyCurrent(&points[2], D_80121678);
        drawSpark(obj, points[0], points[1], dir, D_8012165C);
        drawSpark(obj, points[1], points[2], dir, D_8012165C);
    }
    updateFlicker(D_80125560, D_80125564, D_80125568, D_80120840);
}

void func_80122BA4(U9Boss *obj)
{
    s32 tpage = getTPage(0, 1, 0x340, 0);
    s32 clut = getClut(0x280, 0xE4);

    s32 i;

    if (obj->visible != 0)
    {
        pushTranslateFar(&obj->pos);
        if (!isOutOfView(0x1000))
        {
            func_80077CE0(D_8009C010, obj->mtx);
            pushRenderMode(tpage, clut, 0x40, 0x4000);
            setRenderColor(0x80, 0x80, 0x20);
            func_80066CAC(obj->models[0]);
            func_80066CAC(obj->models[1]);
            popRenderState();
        }
        popMatrix();
        for (i = 0; i < 5; i++)
        {
            drawShadow(&obj->shadows[i]);
        }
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

static __inline__ void linkTankGlow(U9Tank *obj)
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

static __inline__ s32 randomJolt(void)
{
    return (s32) (nextRandom() >> 0x10) * 0x653 - 0x329161F;
}

static __inline__ void playBody(U9Tank *obj)
{
    if (obj->anim.frame < obj->anim.end - obj->anim.model->stride)
    {
        obj->anim.frame += obj->anim.model->stride;
    }
}

static __inline__ void playTurret(U9Tank *obj)
{
    if (obj->turretAnim.frame < obj->turretAnim.end - obj->turretAnim.model->stride)
    {
        obj->turretAnim.frame += obj->turretAnim.model->stride;
    }
}

void func_80122FCC(U9Tank *obj)
{
    Vec3 angle;
    Vec3 *vertex;
    s32 i;

    if (obj->health > 0)
    {
        switch (obj->glow.unk1)
        {
        case 1:
            break;
        case 2:
            func_800735E0(obj, &obj->motion.pos, D_80017058);
            playSoundCycleB(&obj->motion.pos, 1, 4);
            if (obj->health > 0)
            {
                obj->health -= obj->glow.unk6;
                setGauge(obj->health);
            }
            break;
        }
        for (i = 0; i < 5; i++)
        {
            switch ((u8) obj->locks[i].unk1)
            {
            case 7:
            case 8:
                playBoltSoundCycle(obj->locks[i].pos, 2, 3);
                func_80064F04(obj, obj->locks[i].pos, D_8001567C, 0x1A);
                func_8005C0A4(obj, obj->locks[i].pos, D_80121680);
                if (obj->health > 0)
                {
                    obj->health -= obj->locks[i].damage;
                    setGauge(obj->health);
                }
                angle.x = randomJolt();
                angle.y = randomJolt();
                angle.z = randomJolt();
                obj->spin.accel.x += angle.x;
                obj->spin.accel.y += angle.y;
                obj->spin.accel.z += angle.z;
                break;
            }
        }
        if (obj->health <= 0)
        {
            obj->mode = 1;
            obj->step = 0;
            for (i = 0; i < 5; i++)
            {
                unlock(&obj->locks[i]);
            }
            D_8009C064->unk1A0 = 1;
            countKill();
            D_8009C048.unk0 += 0x186A0;
            if (D_8009C054 != NULL)
            {
                D_8009C054->unk20 = 2;
                D_8009C054->unk0 = 0;
            }
        }
    }
    switch (obj->mode)
    {
    case 0:
        func_80123854(obj);
        break;
    case 1:
        func_8012460C(obj);
        if (TASK(obj)->update == 0)
        {
            return;
        }
        break;
    }
    if (obj->animTimer > 0)
    {
        playBody(obj);
        obj->animTimer--;
    }
    if (obj->turretTimer > 0)
    {
        playTurret(obj);
        obj->turretTimer--;
    }
    angle.x = obj->spin.pos.x;
    angle.y = obj->spin.pos.y;
    angle.z = obj->spin.pos.z;
    angle.x += obj->pitch.value;
    func_80078014(&obj->matrix, &angle);
    placeTank(obj, obj->motion.pos.x, obj->motion.pos.y, obj->motion.pos.z);
    gte_SetRotMatrix(&obj->matrix);
    gte_SetTransMatrix(&obj->matrix);
    vertex = &obj->anim.frame[6];
    transformPoint(&obj->points[0], vertex);
    vertex = &obj->anim.frame[7];
    transformPoint(&obj->points[1], vertex);
    vertex = &obj->turretAnim.frame[0];
    transformPoint(&obj->points[2], vertex);
    vertex = &obj->turretAnim.frame[1];
    transformPoint(&obj->points[3], vertex);
    if (obj->health > 0)
    {
        linkTankGlow(obj);
        for (i = 0; i < 5; i++)
        {
            linkLock(&obj->locks[i]);
        }
    }
}

static __inline__ void setBody(U9Tank *obj, s32 model, s32 frames)
{
    func_80067358(&obj->anim, D_8009C03C + model, frames);
    obj->animTimer = frames;
}

static __inline__ s32 getCommand(void)
{
    if (D_80120840[D_80125560] < 0)
    {
        return D_80120840[D_80125560 - 1];
    }
    return D_80120840[D_80125560];
}

static __inline__ s32 isRandomTurn(void)
{
    return ((nextRandom() >> 0x10) & 0xF) == 0;
}

static __inline__ void setTurret(U9Tank *obj, s32 model, s32 frames)
{
    func_80067358(&obj->turretAnim, D_8009C03C + model, frames);
    obj->turretTimer = frames;
}

/* turns the tank to face along the tunnel, towards the player */
static __inline__ void levelTank(U9Tank *obj, s32 factor)
{
    s32 turn;

    obj->spin.accel.x += getTurn(0, obj->spin.pos.x, factor);
    if (obj->motion.pos.z < D_8009C064->pos.z)
    {
        turn = 0 - obj->spin.pos.y;
    }
    else
    {
        turn = 0x80000000 - obj->spin.pos.y;
    }
    turn = (turn >> 12) * factor;
    obj->spin.accel.y += turn;
}

void func_80123854(U9Tank *obj)
{
    Vec3 dir;
    Vec3 turn;
    Vec3 thrust;
    Vec3 aim;

    if (!(getCommand() & 0x200))
    {
        if (getCommand() & 1)
        {
            obj->spin.accel.y += 0xCA4587;
        }
        if (getCommand() & 2)
        {
            obj->spin.accel.y += -0xCA4587;
        }
        if (getCommand() & 4)
        {
            obj->spin.accel.x += -0xCA4587;
        }
        if (getCommand() & 8)
        {
            obj->spin.accel.x += 0xCA4587;
        }
    }
    else
    {
        levelTank(obj, 0xCC);
        if (getCommand() & 1)
        {
            obj->motion.accel.x += -0x2AAAA;
        }
        if (getCommand() & 2)
        {
            obj->motion.accel.x += 0x2AAAA;
        }
        if (getCommand() & 4)
        {
            obj->motion.accel.y += 0x2AAAA;
        }
        if (getCommand() & 8)
        {
            obj->motion.accel.y += -0x2AAAA;
        }
    }
    if (getCommand() & 0x400)
    {
        if ((s32) obj->anim.start != D_8009C03C + 0xC844 && obj->animTimer == 0)
        {
            if (isRandomTurn())
            {
                setBody(obj, 0x949C, 0x1F);
            }
            else if (isRandomTurn())
            {
                setBody(obj, 0x7618, 0x1F);
            }
        }
        if (obj->turretTimer == 0)
        {
            if (isRandomTurn())
            {
                setTurret(obj, 0xA324, 0x1F);
            }
            else if (isRandomTurn())
            {
                setTurret(obj, 0x84A0, 0x1F);
            }
        }
    }
    else
    {
        func_8007897C(&dir, 0x2AAAA, obj->spin.pos.x, obj->spin.pos.y);
        obj->motion.accel.x += dir.x;
        obj->motion.accel.y += dir.y;
        obj->motion.accel.z += dir.z;
        obj->pitch.accel += 0x329161F;
        {
            ModelAnim *anim = &obj->turretAnim;

            if ((s32) obj->turretAnim.start != D_8009C03C + 0xB320)
            {
                func_80067358(anim, D_8009C03C + 0xB320, 0x1F);
                obj->turretTimer = 0x1F;
            }
        }
    }
    if (getCommand() & 0x400000)
    {
        {
            ModelAnim *anim = &obj->turretAnim;

            if ((s32) obj->turretAnim.start != D_8009C03C + 0x5D90)
            {
                func_80067358(anim, D_8009C03C + 0x5D90, 0x1F);
                obj->turretTimer = 0x1F;
            }
        }
    }
    if (getCommand() & 0x100)
    {
        func_80078A9C(&turn, &obj->motion.pos, &D_8009C064->pos);
        obj->spin.accel.x += getTurn(turn.x, obj->spin.pos.x, 0x147);
        obj->spin.accel.y += getTurn(turn.y, obj->spin.pos.y, 0x147);
        if (!(getCommand() & 0x200))
        {
            obj->spin.accel.z += getTurn(0, obj->spin.pos.z, 0xA3);
        }
    }
    if (getCommand() & 0x800)
    {
        func_8007897C(&thrust, 0x1C71C, obj->spin.pos.x, obj->spin.pos.y);
        obj->motion.accel.x += thrust.x;
        obj->motion.accel.y += thrust.y;
        obj->motion.accel.z += thrust.z;
    }
    if (getCommand() & 0x40000)
    {
        if ((s32) obj->anim.start != D_8009C03C + 0xC844)
        {
            setBody(obj, 0xC844, 0x1F);
        }
        else
        {
            setBody(obj, 0xC31C, 0xB);
        }
    }
    if (getCommand() & 0x80)
    {
        if ((s32) obj->anim.start == D_8009C03C + 0xC844 && --obj->unk23C < 0)
        {
            func_80079C58(&aim, &D_80121694[0], &obj->spin.pos);
            func_80124DE8(obj, &obj->points[1], &aim);
            func_80079C58(&aim, &D_80121694[1], &obj->spin.pos);
            func_80124DE8(obj, &obj->points[1], &aim);
            func_80079C58(&aim, &D_80121694[2], &obj->spin.pos);
            func_80124DE8(obj, &obj->points[1], &aim);
            playSoundAtB(&obj->points[1], 2, 2);
            obj->unk23C = 3;
        }
    }
    if (getCommand() & 0x20000)
    {
        func_80121AE0(obj, &obj->points[1]);
    }
    updateMotion(&obj->motion, 0xCC);
    {
        s32 scroll = D_8009C030->unk4C;

        obj->motion.pos.z += scroll;
    }
    obj->spin.speed.x += obj->spin.accel.x;
    obj->spin.speed.y += obj->spin.accel.y;
    obj->spin.speed.z += obj->spin.accel.z;
    aim.x = scaleFixed(obj->spin.speed.x, 0x4CC);
    aim.y = scaleFixed(obj->spin.speed.y, 0x4CC);
    aim.z = scaleFixed(obj->spin.speed.z, 0x4CC);
    obj->spin.speed.x -= aim.x;
    obj->spin.speed.y -= aim.y;
    obj->spin.speed.z -= aim.z;
    obj->spin.pos.x += obj->spin.speed.x;
    obj->spin.pos.y += obj->spin.speed.y;
    obj->spin.pos.z += obj->spin.speed.z;
    obj->spin.accel.x = 0;
    obj->spin.accel.y = 0;
    obj->spin.accel.z = 0;
    obj->pitch.accel += getTurn(0, obj->pitch.value, 0x199);
    obj->pitch.speed += obj->pitch.accel;
    obj->pitch.speed -= scaleFixed(obj->pitch.speed, 0x4CC);
    obj->pitch.value += obj->pitch.speed;
    obj->pitch.accel = 0;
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

static __inline__ void setFocus(Vec3 *pos)
{
    Obj14 *p = &D_800A7DC0;

    p->unk8 = pos;
    p->unkC = 0;
}

static __inline__ s32 randomSpread(void)
{
    return (nextRandom() >> 0x16) - 0x200;
}

static __inline__ s32 randomShake(void)
{
    return (s32) (nextRandom() >> 0x10) * 0x7E7 - 0x3F35BA7;
}

static __inline__ void moveTilt(U9Tank *obj, s32 factor)
{
    obj->pitch.speed += obj->pitch.accel;
    obj->pitch.speed -= scaleFixed(obj->pitch.speed, factor);
    obj->pitch.value += obj->pitch.speed;
    obj->pitch.accel = 0;
}

void func_8012460C(U9Tank *obj)
{
    Vec3 pos;
    Vec3 shake;

    switch (obj->step)
    {
    case 0:
        obj->timer = 0x1E;
        obj->step = 1;
        if ((s32) obj->anim.start == D_8009C03C + 0xC844)
        {
            setBody(obj, 0xC31C, 0xB);
        }
    case 1:
        if (--obj->timer < 0)
        {
            obj->timer = 0x78;
            obj->step++;
            setFocus(&obj->motion.pos);
        }
        break;
    case 2:
        if (((nextRandom() >> 0x10) & 3) == 0)
        {
            pos.x = randomSpread();
            pos.y = randomSpread();
            pos.z = randomSpread() + D_8009C030->unk4C;
            pos.x += obj->motion.pos.x;
            pos.y += obj->motion.pos.y;
            pos.z += obj->motion.pos.z;
            playSoundCycleB(&obj->motion.pos, 2, 3);
            func_80064F04(obj, &pos, D_80016174, 0x1A);
            shake.x = randomShake();
            shake.y = randomShake();
            shake.z = randomShake();
            obj->spin.accel.x += shake.x;
            obj->spin.accel.y += shake.y;
            obj->spin.accel.z += shake.z;
        }
        if (--obj->timer < 0)
        {
            func_8005E3F4(obj, &obj->motion.pos, D_801216B8);
            playSoundB(2, 6);
            obj->timer = 0x3C;
            obj->visible = 0;
            obj->step++;
        }
        break;
    case 3:
        if (--obj->timer < 0)
        {
            func_8003B7D8(obj->node);
            clearFlag0();
            clearFlag1();
            setFocus(NULL);
            TASK(obj)->update = 0;
            return;
        }
        break;
    }
    obj->pitch.accel += getTurn(0, obj->pitch.value, 0x199);
    moveTilt(obj, 0x4CC);
    obj->spin.accel.x += getTurn(0, obj->spin.pos.x, 0x28);
    obj->spin.accel.z += getTurn(0, obj->spin.pos.z, 0x28);
    updateMotion(&obj->motion, 0xCC);
    {
        s32 scroll = D_8009C030->unk4C;

        obj->motion.pos.z += scroll;
    }
    obj->spin.speed.x += obj->spin.accel.x;
    obj->spin.speed.y += obj->spin.accel.y;
    obj->spin.speed.z += obj->spin.accel.z;
    shake.x = scaleFixed(obj->spin.speed.x, 0x4CC);
    shake.y = scaleFixed(obj->spin.speed.y, 0x4CC);
    shake.z = scaleFixed(obj->spin.speed.z, 0x4CC);
    obj->spin.speed.x -= shake.x;
    obj->spin.speed.y -= shake.y;
    obj->spin.speed.z -= shake.z;
    obj->spin.pos.x += obj->spin.speed.x;
    obj->spin.pos.y += obj->spin.speed.y;
    obj->spin.pos.z += obj->spin.speed.z;
    obj->spin.accel.x = 0;
    obj->spin.accel.y = 0;
    obj->spin.accel.z = 0;
}

void func_80124DE0(void)
{
}
