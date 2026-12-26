#include "common.h"
#include "boss.h"
#include "bullet.h"
#include "guard.h"
#include "ring.h"
#include "helpers.h"
#include "debug.h"
#include "debug_matrix.h"

s32 D_80120840[223] IN_RODATA = {
#include "assets/s2/D_80120840.inc"
};

const char D_80120BBC[] IN_RODATA = ">\t@";

s32 D_80120BC0[15] IN_RODATA = {
    12748, 20655, 0x04F0FC29, 0x00400987, 12976, 20406, 0x04DEFC37, 0x004009CF,
    13204, 20153, 0x04CCFC45, 0x00400A19, 13430, 19897, 0x04BBFC53,
};

const char D_80120BFC[] IN_RODATA = "b\n@";

s32 D_80120C00[360] IN_RODATA = {
#include "assets/s2/D_80120C00.inc"
};

u8 D_801211A0[160] IN_RODATA = {
    0, 0,   0, 0, 180, 249, 0, 0, 0,   0,   0,   0,   77,  237, 0, 0, 0,   0,   0, 0,  180, 224, 0, 0,
    0, 0,   0, 0, 77,  212, 0, 0, 230, 13,  0,   0,   0,   192, 0, 0, 26,  242, 0, 0,  0,   192, 0, 0,
    0, 33,  0, 0, 218, 38,  0, 0, 64,  32,  250, 244, 209, 58,  0, 0, 64,  32,  6, 11, 209, 58,  0, 0,
    0, 223, 0, 0, 218, 38,  0, 0, 192, 223, 250, 244, 209, 58,  0, 0, 192, 223, 6, 11, 209, 58,  0, 0,
    0, 25,  0, 0, 192, 249, 0, 0, 0,   231, 0,   0,   192, 249, 0, 0, 0,   25,  0, 0,  64,  237, 0, 0,
    0, 231, 0, 0, 64,  237, 0, 0, 0,   25,  0,   0,   192, 224, 0, 0, 0,   231, 0, 0,  192, 224, 0, 0,
    0, 25,  0, 0, 64,  212, 0, 0, 0,   231, 0,   0,   64,  212, 0, 0,
};

s16 D_80121240[20] IN_RODATA = { 140, 140, 140, 140, 50, 50, 75, 75, 75, 75,
                                 75,  75,  50,  50,  50, 50, 50, 50, 50, 50 };

s32 D_80121268[3] IN_RODATA = { 6056, 3966, 3966 };

u8 D_80121274[296] IN_RODATA = {
#include "assets/s2/D_80121274.inc"
};

u8 D_8012139C[40] IN_RODATA = {
    0,   0,  152, 1, 235, 15, 0,   0,  0,   0, 224, 9, 150, 12, 0,   0,   0,   0, 32, 246,
    150, 12, 0,   0, 0,   0,  132, 14, 185, 6, 0,   0, 0,   0,  124, 241, 185, 6, 0,  0,
};

s32 D_801213C4[18] IN_RODATA = {
    0x3A1010FF, 0x3AFF1010, 0x3A1010FF, 0x3AFF1010, 0x3A1010FF, 0x3AFF1010,
    0x3A1010FF, 0x3AFF1010, 0x3A1010FF, 0x3AFF1010, 0x3A1010FF, 0x3AFF1010,
    0x3AFF1010, 0x3A1010FF, 0x3AFF1010, 0x3A1010FF, 0x3AFF1010, 0x3A1010FF,
};

s32 D_8012140C[18] IN_RODATA = { -1, -1, -1, -1, 4, 5, -1, -1, -1, -1, 12, 13, 14, 15, 16, 17, 18, 19 };

u8 D_80121454[24] IN_RODATA = { 255, 255, 192, 58, 0,  16, 0, 0, 199, 1, 0, 0,
                                9,   0,   0,   0,  45, 0,  0, 0, 2,   0, 0, 0 };

SVec4 D_8012146C[2][2] IN_RODATA = {
    { { 512, 640, 512, 0 }, { -512, 640, 512, 0 } },
    { { 512, -640, 512, 0 }, { -512, -640, 512, 0 } },
};

Vec3 D_8012148C IN_RODATA = { 0, 0, 0x00010000 };

Vec3 D_80121498 IN_RODATA = { 0, 0x40000000, 0 };

u8 D_801214A4[12] IN_RODATA = { 64, 8, 18, 128, 150, 0, 1, 0, 1, 0, 0, 0 };

SVECTOR D_801214B0 IN_RODATA = { 0, 71, 0, 0 };

SVECTOR D_801214B8 IN_RODATA = { 0, -72, 0, 0 };

SVECTOR D_801214C0 IN_RODATA = { 0, 0, 853, 0 };

u8 D_801214C8[20] IN_RODATA = { 96, 96, 96, 36, 153, 0, 0, 0, 0, 2, 0, 0, 90, 0, 0, 0, 1, 0, 0, 0 };

u8 D_801214DC[24] IN_RODATA = { 255, 255, 192, 58, 0, 16, 0, 0, 136, 0, 0, 0,
                                15,  0,   0,   0,  7, 0,  0, 0, 2,   0, 0, 0 };

u8 D_801214F4[24] IN_RODATA = { 255, 255, 192, 58, 0,  64, 0, 0, 136, 0, 0, 0,
                                60,  0,   0,   0,  15, 0,  0, 0, 2,   0, 0, 0 };

u8 D_8012150C[12] IN_RODATA = { 128, 128, 128, 58, 128, 1, 0, 24, 30, 0, 0, 0 };

s32 D_80132CA4[20] = {
    27592, 28068, 28544, 29020, 29496, 30356, 31216, 31756, 32296, 32836,
    33376, 33916, 34456, 34908, 35360, 35812, 36264, 36716, 37168, 37620,
};

S2Boss *D_80132CF8 FILE_BSS = 0;

void func_80124678(S2Turret *arg0)
{
    if (arg0->health > 0)
    {
        pushTranslateFar(&arg0->pos);
        if (!isOutOfView(0x400))
        {
            func_80077CE0(D_8009C010, &arg0->matrix);
            func_80068FEC(arg0->model);
        }
        popMatrix();
        if ((D_800A7E90.unk8 != 0) && (D_800A7D90.unk0 != 0) && (arg0->lock.unk24 > 0))
        {
            func_80065B0C(arg0->lock.pos, (s32) &arg0->lock.pad34);
        }
    }
}

static __inline__ s16 playMono(s32 kind, s16 id)
{
    SoundState *snd = &D_800A7C20;

    if (snd->disabled != 0)
    {
        return -1;
    }
    return func_8008B910(snd->banks[1], kind, id);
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

static __inline__ void addFlag(s32 flag)
{
    Obj14 *p = &D_800A7DC0;

    p->target = 0;
    p->flags |= flag;
}

static __inline__ void useMatrix(Matrix *m)
{
    gte_SetRotMatrix(m);
    gte_SetTransMatrix(m);
}

static __inline__ void initGunGlow(S2Gun *gun, Vec3 *pos, s32 size, s32 strength)
{
    gun->glow.type = 1;
    gun->glow.unk1 = 0;
    gun->glow.unk2 = 0;
    gun->glow.unk3 = 0;
    gun->glow.strength = strength;
    gun->glow.unk6 = 0;
    gun->glow.unk8 = 0;
    gun->glow.unkC = 0;
    gun->glow.pos = pos;
    gun->glow.size = size;
    gun->glow.unk18 = 1;
}

static __inline__ void initGunLock(S2Gun *gun, Vec3 *pos, s32 size, s32 kind, void *owner)
{
    gun->lock.type = 4;
    gun->lock.unk1 = 0;
    gun->lock.unk2 = 0;
    gun->lock.unk3 = 0;
    gun->lock.unkC = 0;
    gun->lock.pos = pos;
    gun->lock.size = size;
    gun->lock.unk18 = -0x424;
    gun->lock.unk1C = kind;
    gun->lock.owner = owner;
    gun->lock.unk28 = 0;
    gun->lock.unk24 = 0;
    gun->lock.unk2C = 0;
    gun->lock.unk30 = 0;
    gun->lock.unk38 = 1;
    gun->lock.unk3C = 1;
}

static __inline__ void setGlowMode(Glow *glow, s32 mode)
{
    glow->unk18 = mode;
}

static __inline__ void initGun(S2Boss *obj, S2Gun *gun, Vec3 *point, s32 i)
{
    gun->motion.accel.x = 0;
    gun->motion.accel.y = 0;
    gun->motion.accel.z = 0;
    gun->motion.speed.x = 0;
    gun->motion.speed.y = 0;
    gun->motion.speed.z = 0;
    gun->motion.pos.x = point->x;
    gun->motion.pos.y = point->y;
    gun->motion.pos.z = point->z;
    gun->spin.accel.x = 0;
    gun->spin.accel.y = 0;
    gun->spin.accel.z = 0;
    gun->spin.speed.x = 0;
    gun->spin.speed.y = 0;
    gun->spin.speed.z = 0;
    gun->spin.pos.x = obj->spin.pos.x;
    gun->spin.pos.y = obj->spin.pos.y;
    gun->spin.pos.z = obj->spin.pos.z;
    gun->model = D_80132CA4[i] + D_8009C03C;
    initGunGlow(gun, &gun->motion.pos, 0x800, 0);
    initGunLock(gun, &gun->motion.pos, 0x8000, 1, obj);
    gun->isActive = 1;
    gun->maxHealth = gun->health = D_80121240[i];
    gun->unkB4 = 0;
    gun->unkB8 = 0;
}

static __inline__ void initFlame(S2Engine *flame, s32 color, s32 gun)
{
    flame->gun = gun;
    flame->unk4 = 0;
    flame->unk8 = 0;
    flame->size = 0;
    flame->color = color;
    flame->unk14 = ((nextRandom() >> 0x10) * 0x29 >> 0xE) + 0x28;
}

void func_801249D4(void *arg0)
{
    s32 i;
    Vec3 *pos;
    S2Boss *obj = func_8007A198(arg0, sizeof(S2Boss), func_80125370, func_80127F40, 0);

    D_80132CF8 = obj;
    func_80124654();
    func_8006730C(obj, D_8009C03C + 0x3EB0);
    obj->motion.accel.x = 0;
    obj->motion.accel.y = 0;
    obj->motion.accel.z = 0;
    obj->motion.speed.x = 0;
    obj->motion.speed.y = 0;
    obj->motion.speed.z = 0;
    {
        Obj7F4 *player = D_8009C064;

        obj->motion.pos.x = D_8012148C.x + player->unk34;
        obj->motion.pos.y = D_8012148C.y + player->unk38;
        obj->motion.pos.z = D_8012148C.z + player->unk3C;
    }
    obj->spin.accel.x = 0;
    obj->spin.accel.y = 0;
    obj->spin.accel.z = 0;
    obj->spin.speed.x = 0;
    obj->spin.speed.y = 0;
    obj->spin.speed.z = 0;
    obj->spin.pos.x = D_80121498.x;
    obj->spin.pos.y = D_80121498.y;
    obj->spin.pos.z = D_80121498.z;
    for (i = 0; i < 3; i++)
    {
        setupGlow(&obj->glows[i], &obj->core + i, D_80121268[i], 0);
        setGlowMode(&obj->glows[i], 0);
    }
    for (i = 0; i < 5; i++)
    {
        setupLock(&obj->locks[i], &obj->vents[i], 0xA000, 1, obj);
    }
    func_80078014(&obj->matrix, &obj->spin.pos);
    pos = &obj->motion.pos;
    moveMatrix(obj->matrix, obj->motion.pos);
    placeLocks(&obj->core, obj->locks, D_80121274, D_8012139C, 37, 5, &obj->matrix);
    useMatrix(&obj->matrix);
    func_80079BD0(obj->gunPoints, D_801211A0, 20);
    func_8003B7A8(&obj->node, pos, 0x6000);
    for (i = 0; i < 20; i++)
    {
        initGun(obj, &obj->guns[i], &obj->gunPoints[i], i);
    }
    initTurret(obj->turrets[0], D_8009C03C + 0x11BB0, 0, obj);
    initTurret(obj->turrets[1], D_8009C03C + 0x11BB0, 0, obj);
    initTurret(obj->turrets[2], D_8009C03C + 0x13024, 1, obj);
    initTurret(obj->turrets[3], D_8009C03C + 0x13024, 1, obj);
    obj->unk1688 = 0;
    obj->unk168C = 0xF;
    obj->health = 0x5DC;
    obj->unk1694 = 0;
    obj->mode = 0;
    obj->step = 0;
    obj->timer = 0;
    obj->tubeTimer = 0;
    for (i = 0; i < 18; i++)
    {
        initFlame(&obj->flames[i], D_801213C4[i], D_8012140C[i]);
    }
    func_80025BC8(obj, &obj->motion.pos, &obj->spin.pos, D_801214A4);
    addFlag(2);
    func_80049080(obj, obj->health, 0);
    playMonoB(4, 4);
    countSpawn();
    obj->voice = playMono(1, 0);
    obj->voiceTimer = 0x96;
}

static __inline__ s16 playSoundDirA(s32 kind, s16 id, s32 pitch, s32 yaw)
{
    if (D_800A7C20.disabled != 0)
    {
        return -1;
    }
    return func_8008B978(D_800A7C20.banks[1], kind, id, (s16) pitch, (s16) yaw, 0x1000);
}

static __inline__ s16 playSoundNearA(void *pos, s32 kind, s16 id)
{
    u32 dir;

    func_80028400(pos, &dir);
    return playSoundDirA(kind, id, dir & 0xFFFF, dir >> 0x10);
}

static __inline__ void stopVoice(s16 voice)
{
    if ((u16) voice < 0x18)
    {
        func_8008BA70(voice);
    }
}

static __inline__ s32 randomShiver(void)
{
    return (s32) (nextRandom() >> 0x10) * 0x195 + 0xFF35BA79;
}

static __inline__ void unlockGun(S2Gun *gun)
{
    Obj20 *list = &D_800A7EF8;
    s32 left = gun->lock.unk24 - gun->lock.unk30;

    gun->lock.unk1 = 0;
    ((Obj18 *) list->unk4)->unk14 -= left;
    gun->lock.unk28 = 0;
    gun->lock.unk24 = 0;
    gun->lock.unk2C = 0;
    gun->lock.unk30 = 0;
    gun->lock.unk2 |= 2;
}

static __inline__ void unlockTurret(S2Turret *turret)
{
    Obj20 *list = &D_800A7EF8;
    s32 left = turret->lock.unk24 - turret->lock.unk30;

    turret->lock.unk1 = 0;
    ((Obj18 *) list->unk4)->unk14 -= left;
    turret->lock.unk28 = 0;
    turret->lock.unk24 = 0;
    turret->lock.unk2C = 0;
    turret->lock.unk30 = 0;
    turret->lock.unk2 |= 2;
}

static __inline__ void hitGun(S2Gun *gun)
{
    if (gun->health > 0)
    {
        Glow *glow = &gun->glow;

        switch (gun->glow.unk1)
        {
        case 1:
            break;
        case 2:
            func_800735E0(D_80132CF8, gun->glow.unk8, D_80017058);
            playSoundCycleB((void *) glow->unk8, 1, 4);
            gun->health -= gun->glow.unk6;
            break;
        }
        switch (gun->lock.unk1)
        {
        case 7:
        case 8:
            playSoundCycleB(&gun->motion.pos, 2, 3);
            func_80064F04(D_80132CF8, &gun->motion.pos, D_80015A24, 0x34);
            gun->health -= gun->lock.damage;
            break;
        }
        if (gun->health <= 0)
        {
            D_80132CF8->health -= gun->maxHealth;
            setGauge(D_80132CF8->health);
            unlockGun(gun);
        }
    }
}

static __inline__ void spinFree(S2Gun *gun)
{
    gun->spin.speed.x += gun->spin.accel.x;
    gun->spin.speed.y += gun->spin.accel.y;
    gun->spin.speed.z += gun->spin.accel.z;
    gun->spin.pos.x += gun->spin.speed.x;
    gun->spin.pos.y += gun->spin.speed.y;
    gun->spin.pos.z += gun->spin.speed.z;
    gun->spin.accel.x = 0;
    gun->spin.accel.y = 0;
    gun->spin.accel.z = 0;
}

/* smoke around a gun that falls off */
static __inline__ void smokeGun(S2Gun *gun)
{
    Vec3 spot;

    spot.x = (nextRandom() >> 0x14) - 0x800;
    spot.y = (nextRandom() >> 0x14) - 0x800;
    spot.z = (nextRandom() >> 0x14) - 0x800;
    spot.x += gun->motion.pos.x;
    spot.y += gun->motion.pos.y;
    spot.z += gun->motion.pos.z;
    func_80064F04(D_80132CF8, &spot, D_80015A24, 0x34);
    if (((nextRandom() >> 0x10) & 3) == 0)
    {
        playSoundCycleB(&spot, 2, 3);
    }
}

static __inline__ void moveGun(S2Gun *gun, Vec3 *point, S2Boss *obj)
{
    if (gun->isActive)
    {
        if (gun->health > 0)
        {
            gun->motion.accel.x = 0;
            gun->motion.accel.y = 0;
            gun->motion.accel.z = 0;
            gun->motion.speed.x = 0;
            gun->motion.speed.y = 0;
            gun->motion.speed.z = 0;
            gun->motion.pos.x = point->x;
            gun->motion.pos.y = point->y;
            gun->motion.pos.z = point->z;
            gun->spin.accel.x = 0;
            gun->spin.accel.y = 0;
            gun->spin.accel.z = 0;
            gun->spin.speed.x = 0;
            gun->spin.speed.y = 0;
            gun->spin.speed.z = 0;
            gun->spin.pos.x = obj->spin.pos.x;
            gun->spin.pos.y = obj->spin.pos.y;
            gun->spin.pos.z = obj->spin.pos.z;
        }
        else
        {
            switch (gun->unkB4)
            {
            case 0:
                gun->unkB4 = 1;
                gun->unkB8 = ((s32) ((nextRandom() >> 0x10) * 0x2D) >> 0xF) + 0x5A;
                gun->spin.accel.x += randomShiver();
                gun->spin.accel.y += randomShiver();
                playSoundNearA(&gun->motion.pos, 1, 1);
            case 1:
                gun->motion.accel.x += -0xE38E;
                gun->motion.accel.y += -0xE38E;
                gun->motion.accel.z += 0xE38E;
                updateMotion(&gun->motion, 0x199);
                spinFree(gun);
                if (((nextRandom() >> 0x10) & 3) == 0)
                {
                    smokeGun(gun);
                }
                if (--gun->unkB8 < 0)
                {
                    playSoundCycleB(&gun->motion.pos, 2, 3);
                    func_8005E340(D_80132CF8, &gun->motion.pos, D_80121454);
                    func_800733D0(D_80132CF8, &gun->motion.pos, D_80016FD0);
                    gun->isActive = 0;
                }
                break;
            }
        }
    }
}

static __inline__ void placeBoss(S2Boss *obj, s32 x, s32 y, s32 z)
{
    obj->matrix.t[0] = x;
    obj->matrix.t[1] = y;
    obj->matrix.t[2] = z;
}

/* the inverse of the rotation of the boss */
static __inline__ void getInverse(Matrix *out, S2Boss *obj)
{
    out->m[0] = (u16) obj->matrix.m[0] | (obj->matrix.m[1] & 0xFFFF0000);
    out->m[1] = (u16) obj->matrix.m[3] | (obj->matrix.m[0] & 0xFFFF0000);
    out->m[2] = (u16) obj->matrix.m[2] | (obj->matrix.m[3] & 0xFFFF0000);
    out->m[3] = (u16) obj->matrix.m[1] | (obj->matrix.m[2] & 0xFFFF0000);
    out->m[4] = obj->matrix.m[4];
}

static __inline__ s32 isPointNear(Vec3 *pos, Obj7F4 *player, s32 range)
{
    s32 d;

    d = player->unk34 - pos->x;
    if (abs(d) > range)
    {
        return 0;
    }
    d = player->unk38 - pos->y;
    if (abs(d) > range)
    {
        return 0;
    }
    d = player->unk3C - pos->z;
    return abs(d) <= range;
}

static __inline__ void turnTurret(S2Turret *turret, Vec3 *angle, s32 factor)
{
    Vec3 turn;

    turn.x = angle->x - turret->spin.pos.x;
    turn.y = angle->y - turret->spin.pos.y;
    turn.z = angle->z - turret->spin.pos.z;
    turn.x = scaleFixed(turn.x, factor);
    turn.y = scaleFixed(turn.y, factor);
    turn.z = scaleFixed(turn.z, factor);
    turret->spin.accel.x += turn.x;
    turret->spin.accel.y += turn.y;
    turret->spin.accel.z += turn.z;
}

static __inline__ void hitTurret(S2Turret *turret)
{
    if (turret->health > 0)
    {
        if (turret->glow.unk1 == 2)
        {
            func_800735E0(turret->lock.owner, turret->glow.unk8, D_80017058);
            playSoundCycleB(&turret->pos, 1, 4);
            turret->health -= turret->glow.unk6;
        }
        if (turret->lock.unk1 != 0)
        {
            func_80064F04(turret->lock.owner, &turret->pos, D_80015A24, 0x34);
            playSoundCycleB(&turret->pos, 2, 3);
            turret->health -= turret->lock.damage;
        }
        if (turret->health <= 0)
        {
            unlockTurret(turret);
            func_80064F04(turret->lock.owner, &turret->pos, D_8001567C, 0x1A);
            turret->isActive = 0;
        }
    }
}

static __inline__ void shootTurret(S2Turret *turret, Vec3 *pos)
{
    applyMatrix(pos, &D_8012146C[turret->unkBC][0], &turret->matrix);
    func_80131734(turret->lock.owner, pos, (s32) &turret->matrix);
    transformPoint(pos, &D_8012146C[turret->unkBC][1]);
    func_80131734(turret->lock.owner, pos, (s32) &turret->matrix);
}

static __inline__ void nextState(S2Turret *turret)
{
    turret->unkB4++;
    turret->unkB8 = ((s32) ((nextRandom() >> 0x10) * 0xF) >> 0x10) + 0xF;
}

static __inline__ s32 isTurretNear(S2Turret *turret, Obj7F4 *player, s32 range)
{
    s32 d;

    d = player->unk34 - turret->pos.x;
    if (abs(d) > range)
    {
        return 0;
    }
    d = player->unk38 - turret->pos.y;
    if (abs(d) > range)
    {
        return 0;
    }
    d = player->unk3C - turret->pos.z;
    return abs(d) <= range;
}

static __inline__ void linkGunGlow(S2Gun *gun)
{
    Glow *glow = &gun->glow;

    gun->glow.unk1 = 0;
    if (!(gun->glow.unk2 & 2))
    {
        gun->glow.unkC = D_800A7EF8.unkC;
        D_800A7EF8.unkC = (s32) glow;
    }
}

static __inline__ void linkGunLock(S2Gun *gun)
{
    Lock *lock = &gun->lock;

    gun->lock.unk1 = 0;
    if (!(gun->lock.unk2 & 2))
    {
        gun->lock.unkC = D_800A7EF8.unk1C;
        D_800A7EF8.unk1C = (s32) lock;
        if (gun->lock.unk24 > 0 && gun->lock.unk30 <= 0 && --gun->lock.unk28 < 0)
        {
            ((Obj18 *) D_800A7EF8.unk4)->unk14 -= gun->lock.unk24;
            gun->lock.unk24 = 0;
            gun->lock.unk2C = 0;
        }
        if (lock->unk2C > 0)
        {
            lock->unk2C--;
        }
    }
}

static __inline__ void linkTurretGlow(S2Turret *turret)
{
    Glow *glow = &turret->glow;

    turret->glow.unk1 = 0;
    if (!(turret->glow.unk2 & 2))
    {
        turret->glow.unkC = D_800A7EF8.unkC;
        D_800A7EF8.unkC = (s32) glow;
    }
}

static __inline__ void linkTurretLock(S2Turret *turret)
{
    Lock *lock = &turret->lock;

    turret->lock.unk1 = 0;
    if (!(turret->lock.unk2 & 2))
    {
        turret->lock.unkC = D_800A7EF8.unk1C;
        D_800A7EF8.unk1C = (s32) lock;
        if (turret->lock.unk24 > 0 && turret->lock.unk30 <= 0 && --turret->lock.unk28 < 0)
        {
            ((Obj18 *) D_800A7EF8.unk4)->unk14 -= turret->lock.unk24;
            turret->lock.unk24 = 0;
            turret->lock.unk2C = 0;
        }
        if (lock->unk2C > 0)
        {
            lock->unk2C--;
        }
    }
}

static __inline__ void placeTurret(S2Turret *turret, s32 x, s32 y, s32 z)
{
    turret->matrix.t[0] = x;
    turret->matrix.t[1] = y;
    turret->matrix.t[2] = z;
}

static __inline__ s32 isEngineOn(s32 gun)
{
    if (gun < 0)
    {
        return 1;
    }
    return D_80132CF8->guns[gun].health > 0;
}

static __inline__ void breakGun(S2Gun *gun)
{
    gun->health = 0;
    unlockGun(gun);
}

static __inline__ void unlockTurretAt(S2Boss *obj, s32 i)
{
    Obj20 *list = &D_800A7EF8;
    s32 left = obj->turrets[i].lock.unk24 - obj->turrets[i].lock.unk30;

    obj->turrets[i].isActive = 0;
    obj->turrets[i].lock.unk1 = 0;
    ((Obj18 *) list->unk4)->unk14 -= left;
    obj->turrets[i].lock.unk28 = 0;
    obj->turrets[i].lock.unk24 = 0;
    obj->turrets[i].lock.unk2C = 0;
    obj->turrets[i].lock.unk30 = 0;
    obj->turrets[i].lock.unk2 |= 2;
}

static __inline__ void linkGun(S2Gun *gun)
{
    if (gun->health > 0)
    {
        linkGunGlow(gun);
        linkGunLock(gun);
    }
}

static __inline__ void setTurretMatrix(S2Turret *turret, Matrix *m)
{
    s32 a = m->m[0];
    s32 b = m->m[1];
    s32 c = m->m[2];
    s32 d = m->m[3];

    turret->matrix.m[0] = a;
    turret->matrix.m[1] = b;
    turret->matrix.m[2] = c;
    turret->matrix.m[3] = d;
    a = m->m[4];
    b = m->t[0];
    c = m->t[1];
    d = m->t[2];
    turret->matrix.m[4] = a;
    turret->matrix.t[0] = b;
    turret->matrix.t[1] = c;
    turret->matrix.t[2] = d;
}

static __inline__ void updateTurret(S2Turret *turret, S2Boss *obj, Vec3 *mount, Matrix *m)
{
    Matrix matrix;
    Matrix *inverse = &matrix;
    Vec3 point;
    Vec3 d;
    s32 inRange;

    getInverse(inverse, obj);
    turret->pos.x = mount->x;
    turret->pos.y = mount->y;
    turret->pos.z = mount->z;
    if (isPointNear(mount, D_8009C064, 0x8000))
    {
        d.x = D_8009C064->unk34 - turret->pos.x;
        d.y = D_8009C064->unk38 - turret->pos.y;
        d.z = D_8009C064->unk3C - turret->pos.z;
        func_80079E34(&d, &d, inverse);
        func_80078CBC(&point, &d);
        turnTurret(turret, &point, 0x28);
    }
    updateSpin(&turret->spin, 0x199);
    hitTurret(turret);
    /* the turret keeps to its half, and cannot shoot from the ends of it */
    if (turret->unkBC == 0)
    {
        inRange = 1;
        if (turret->spin.pos.x > 0)
        {
            turret->spin.pos.x = 0;
            inRange = 0;
        }
        else if (turret->spin.pos.x < -0x20000000)
        {
            turret->spin.pos.x = -0x20000000;
            inRange = 0;
        }
    }
    else
    {
        inRange = 1;
        if (turret->spin.pos.x < 0)
        {
            turret->spin.pos.x = 0;
            inRange = 0;
        }
        else if (turret->spin.pos.x > 0x20000000)
        {
            turret->spin.pos.x = 0x20000000;
            inRange = 0;
        }
    }
    if (turret->spin.pos.y >= -0x15555554 && turret->spin.pos.y <= 0x15555554)
    {
        inRange = 0;
    }
    if (turret->isActive)
    {
        switch (turret->unkB4)
        {
        case 0:
            if (isTurretNear(turret, D_8009C064, 0x8000) && inRange)
            {
                nextState(turret);
            }
            break;
        case 1:
            if ((turret->unkB8 & 7) == 0)
            {
                shootTurret(turret, &point);
                playSoundAtB(&turret->pos, 2, 0);
            }
            if (--turret->unkB8 < 0)
            {
                nextState(turret);
            }
            break;
        case 2:
            if (--turret->unkB8 < 0)
            {
                turret->unkB4 = 0;
                turret->unkB8 = 0;
            }
            break;
        }
    }
    setTurretMatrix(turret, m);
    func_80078014(WORK_ROTATION, &turret->spin.pos);
    func_80077CE0(&turret->matrix, WORK_ROTATION);
    placeTurret(turret, turret->pos.x, turret->pos.y, turret->pos.z);
    if (turret->isActive)
    {
        linkTurretGlow(turret);
        linkTurretLock(turret);
    }
}

/* the size of the flame springs around rest */
static __inline__ void moveEngine(S2Engine *engine, s32 rest, s32 max)
{
    s32 pull = rest - engine->size;

    pull = pull * engine->unk14;
    engine->unk4 += pull;
    engine->unk8 += engine->unk4;
    engine->size += engine->unk8 >> 12;
    engine->unk4 = 0;
    if (engine->size > max)
    {
        engine->size = max;
        engine->unk8 = 0;
        engine->unk4 = 0;
    }
    if (engine->size < 0)
    {
        engine->size = 0;
        engine->unk8 = 0;
        engine->unk4 = 0;
    }
}

static __inline__ void updateEngine(S2Engine *engine)
{
    if (isEngineOn(engine->gun))
    {
        moveEngine(engine, 0x800, 0x1000);
    }
}

void func_80125370(S2Boss *obj)
{
    s32 i;

    for (i = 0; i < 20; i++)
    {
        hitGun(&obj->guns[i]);
        moveGun(&obj->guns[i], &obj->gunPoints[i], obj);
    }
    if (obj->unk1694 == 0)
    {
        for (i = 0; i < 3; i++)
        {
            if (obj->glows[i].unk1 == 2)
            {
                func_800735E0(obj, obj->glows[i].unk8, D_80017058);
                playSoundCycleB(&(&obj->core)[i], 1, 4);
                obj->health -= obj->glows[i].unk6;
                setGauge(obj->health);
            }
        }
        if (obj->health <= 0)
        {
            for (i = 0; i < 5; i++)
            {
                rewardHits(&obj->locks[i], obj->locks[i].unk30);
            }
        }
        for (i = 0; i < 5; i++)
        {
            if (obj->locks[i].unk1 != 0)
            {
                func_80064F04(obj, &obj->vents[i], D_80015A24, 0x34);
                playSoundCycleB(&(&obj->core)[i], 2, 3);
                obj->health -= obj->locks[i].damage;
                setGauge(obj->health);
            }
        }
        if (obj->health <= 0)
        {
            obj->unk1694 = 1;
            obj->mode = 1;
            obj->step = 0;
            for (i = 0; i < 5; i++)
            {
                unlock(&obj->locks[i]);
            }
            for (i = 0; i < 20; i++)
            {
                breakGun(&obj->guns[i]);
            }
            for (i = 0; i < 4; i++)
            {
                unlockTurretAt(obj, i);
            }
            if (D_8009C054 != NULL)
            {
                D_8009C054->unk20 = 2;
                D_8009C054->unk0 = 0;
            }
            D_800A7940.unkC++;
            D_8009C048.unk0 += 0x1770;
        }
    }
    switch (obj->mode)
    {
    case 0:
        func_80127010(obj);
        break;
    case 1:
        func_801278D4(obj);
        if (TASK(obj)->update == 0)
        {
            return;
        }
        break;
    }
    if (obj->voiceTimer > 0)
    {
        if (--obj->voiceTimer <= 0)
        {
            stopVoice(obj->voice);
        }
    }
    func_80078014(&obj->matrix, &obj->spin.pos);
    placeBoss(obj, obj->motion.pos.x, obj->motion.pos.y, obj->motion.pos.z);
    placeLocks(&obj->core, obj->locks, D_80121274, D_8012139C, 37, 5, &obj->matrix);
    for (i = 0; i < 4; i++)
    {
        updateTurret(&obj->turrets[i], obj, &obj->mounts[i], &obj->matrix);
    }
    useMatrix(&obj->matrix);
    func_80079BD0(obj->gunPoints, D_801211A0, 20);
    for (i = 0; i < 20; i++)
    {
        linkGun(&obj->guns[i]);
    }
    for (i = 0; i < 18; i++)
    {
        updateEngine(&obj->flames[i]);
    }
    if (obj->unk1694 == 0)
    {
        s32 j;

        for (j = 0; j < 3; j++)
        {
            linkGlow(&obj->glows[j]);
        }
        for (j = 0; j < 5; j++)
        {
            linkLock(&obj->locks[j]);
        }
    }
}

/* whether the player is close to one of the zones */
static __inline__ s32 isNearFront(S2Boss *obj, s32 range)
{
    s32 d;

    d = obj->front.x - D_8009C064->unk34;
    if (abs(d) > range)
    {
        return 0;
    }
    d = obj->front.y - D_8009C064->unk38;
    if (abs(d) > range)
    {
        return 0;
    }
    d = obj->front.z - D_8009C064->unk3C;
    return abs(d) <= range;
}

/* whether the player is close to one of the zones */
static __inline__ s32 isNearBack(S2Boss *obj, s32 range)
{
    s32 d;

    d = obj->back.x - D_8009C064->unk34;
    if (abs(d) > range)
    {
        return 0;
    }
    d = obj->back.y - D_8009C064->unk38;
    if (abs(d) > range)
    {
        return 0;
    }
    d = obj->back.z - D_8009C064->unk3C;
    return abs(d) <= range;
}

/* whether the player is close to one of the zones */
static __inline__ s32 isNearHatch(S2Boss *obj, s32 range)
{
    s32 d;

    d = obj->hatch.x - D_8009C064->unk34;
    if (abs(d) > range)
    {
        return 0;
    }
    d = obj->hatch.y - D_8009C064->unk38;
    if (abs(d) > range)
    {
        return 0;
    }
    d = obj->hatch.z - D_8009C064->unk3C;
    return abs(d) <= range;
}

static __inline__ s32 flipCoin(void)
{
    return ((nextRandom() >> 0x10) ^ 1) & 1;
}

void func_80127010(S2Boss *obj)
{
    if (obj->step == 0)
    {
        obj->step = 1;
        obj->timer = 0;
        obj->tubeTimer = 0;
    }
    obj->spin.accel.z += 0x102E8;
    updateMotion(&obj->motion, 0x28);
    updateSpin(&obj->spin, 0x28);
    if (isNearFront(obj, 0x5000) && ((nextRandom() >> 0x10) & 0x1F) == 0)
    {
        if (obj->timer <= 0)
        {
            Vec3 aim;
            s32 i;

            func_80079F48((s32) &aim, (s32) &D_801214B0, (s32) &obj->matrix);
            aim.x <<= 12;
            aim.y <<= 12;
            aim.z <<= 12;
            i = nextRandom() >> 0x1E;
            if (obj->guns[i].health > 0)
            {
                func_801236A0(obj, &obj->gunPoints[i], &aim, 1);
            }
            obj->timer = 0xF;
        }
        else
        {
            obj->timer--;
        }
    }
    else
    {
        obj->timer = 0;
    }
    if (isNearBack(obj, 0x5000) && !isNearHatch(obj, 0x4000) && ((nextRandom() >> 0x10) & 0x1F) == 0)
    {
        if (obj->timer <= 0)
        {
            Vec3 aim;
            s32 i;

            func_80079F48((s32) &aim, (s32) &D_801214B8, (s32) &obj->matrix);
            aim.x <<= 12;
            aim.y <<= 12;
            aim.z <<= 12;
            i = nextRandom() >> 0x1E;
            if (obj->guns[i].health > 0)
            {
                func_801236A0(obj, &obj->gunPoints[i], &aim, 0);
            }
            obj->timer = 0xF;
        }
        else
        {
            obj->timer--;
        }
    }
    else
    {
        obj->timer = 0;
    }
    if (isNearHatch(obj, 0x4000))
    {
        if (obj->tubeTimer <= 0)
        {
            Vec3 aim;
            s32 i;

            func_80079F48((s32) &aim, (s32) &D_801214C0, (s32) &obj->matrix);
            aim.x <<= 12;
            aim.y <<= 12;
            aim.z <<= 12;
            i = nextRandom() >> 0x1E;
            func_8012874C(obj, &obj->tubes[i], &aim);
            if (flipCoin())
            {
                playSoundAtB(&obj->tubes[i], 2, 2);
            }
            obj->tubeTimer = 3;
        }
        else
        {
            obj->tubeTimer--;
        }
    }
    else
    {
        obj->tubeTimer = 0;
    }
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

static __inline__ void pushBoss(S2Boss *obj, s32 force, s32 twist)
{
    obj->motion.accel.z += force;
    obj->spin.accel.z += twist;
}

void func_801278D4(S2Boss *obj)
{
    s32 i;

    switch (obj->step)
    {
    case 0:
        obj->step = 1;
        obj->timer = 0xB4;
        obj->unk4BC = 0x1000;
        clearFlag1();
    case 1:
        pushBoss(obj, 0x71C7, 0);
        if (((nextRandom() >> 0x10) & 3) == 0)
        {
            i = (s32) ((nextRandom() >> 0x10) * 5) >> 0x10;
            func_8005E3F4(obj, &obj->vents[i], D_801214DC);
            func_8005C0A4(obj, &obj->vents[i], D_801214C8);
            playSoundCycleB(&obj->vents[i], 2, 3);
        }
        if (((nextRandom() >> 0x10) & 3) == 0)
        {
            Vec3 *vent = &obj->vents[(s32) ((nextRandom() >> 0x10) * 5) >> 0x10];

            func_80064F04((s32) obj, vent, (s32) D_80015A24, 0x34);
            func_8005C0A4(obj, vent, D_801214C8);
        }
        if (obj->timer == 0x1E)
        {
            setFocus(&obj->motion.pos);
        }
        if (--obj->timer < 0)
        {
            obj->timer = 0x1E;
            obj->step++;
            func_8005E340(obj, &obj->core, D_801214F4);
            shakePad(0x1E, 0x40);
            func_800733D0(obj, &obj->core, D_8012150C);
            func_8005E70C(obj, obj, &obj->motion.pos, &obj->spin.pos, 0x1E);
            func_8003B7D8(&obj->node);
            playSoundB(2, 6);
            setFocus(NULL);
            TASK(obj)->update = 0;
            return;
        }
        break;
    }
    updateMotion(&obj->motion, 4);
    updateSpin(&obj->spin, 0x28);
}

static __inline__ void drawLock(Lock *lock)
{
    if (D_800A7E90.unk8 != 0 && D_800A7D90.unk0 != 0 && lock->unk24 > 0)
    {
        func_80065B0C(lock->pos, &lock->pad34);
    }
}

static __inline__ void drawGun(S2Gun *gun)
{
    if (gun->isActive == 0)
    {
        return;
    }
    pushTranslateFar(&gun->motion.pos);
    if (!isOutOfView(0x2000))
    {
        rotateMatrix(&gun->spin.pos);
        func_80068FEC(gun->model);
    }
    popMatrix();
    if (D_800A7E90.unk8 != 0 && D_800A7D90.unk0 != 0 && gun->lock.unk24 > 0)
    {
        func_80065B0C(gun->lock.pos, &gun->lock.pad34);
    }
}

static __inline__ s32 isGunAlive(s32 gun)
{
    S2Boss *boss = D_80132CF8;

    if (gun < 0)
    {
        return 1;
    }
    return boss->guns[gun].health > 0;
}

static __inline__ void drawEngine(S2Engine *flame, Vec3 *pos)
{
    if (isGunAlive(flame->gun) && flame->size > 0x800)
    {
        func_8005D88C(pos, flame->color, 0x3A000000, 0x200);
    }
}

void func_80127F40(S2Boss *obj)
{
    s32 i;

    pushTranslateFar(&obj->motion.pos);
    if (isOutOfView(0x5000))
    {
        popMatrix();
        return;
    }
    func_80077CE0(D_8009C010, &obj->matrix);
    func_80066718(obj->anim);
    popMatrix();
    for (i = 0; i < 20; i++)
    {
        drawGun(&obj->guns[i]);
    }
    for (i = 0; i < 4; i++)
    {
        func_80124678(&obj->turrets[i]);
    }
    if (obj->unk1694 == 0)
    {
        for (i = 0; i < 5; i++)
        {
            drawLock(&obj->locks[i]);
        }
        for (i = 0; i < 18; i++)
        {
            drawEngine(&obj->flames[i], &obj->engines[i]);
        }
    }
}

s32 func_80128734(void)
{
    return D_80132CF8->health > 0;
}
