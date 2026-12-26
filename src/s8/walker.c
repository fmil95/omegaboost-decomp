#include "common.h"
#include "walker.h"
#include "blade.h"
#include "bullet.h"
#include "spread.h"
#include "helpers.h"
#include "debug.h"
#include "debug_matrix.h"

s32 D_80120EE4[600] IN_RODATA = {
#include "assets/s8/D_80120EE4.inc"
};

s32 D_80121844[900] IN_RODATA = {
#include "assets/s8/D_80121844.inc"
};

s32 D_80122654[10] IN_RODATA = {
    0x3A7171F0, 0x3A5555D4, 0x3A3838B8, 0x3A1C1C9C, 0x3A000080,
    0x3A000064, 0x3A00004B, 0x3A000032, 0x3A000019, 0x3A000000,
};

S8TrailDef D_8012267C IN_RODATA = { (s32) &D_80122654, 0, { 1, 0, 0 } };

s32 D_80122684[10] IN_RODATA = {
    0x3A7171F0, 0x3A5555D4, 0x3A3838B8, 0x3A1C1C9C, 0x3A000080,
    0x3A000064, 0x3A00004B, 0x3A000032, 0x3A000019, 0x3A000000,
};

S8TrailDef D_801226AC IN_RODATA = { (s32) &D_80122684, 0, { 0 } };

u8 D_801226B4[12] IN_RODATA = { 0, 1, 0, 0, 255, 64, 128, 82, 15, 0, 0, 0 };

s32 D_801226C0[5] IN_RODATA = { 0x3A40CDCD, 0x3A40CDCD, 0x3A2A8888, 0x3A154444, 0x3A000000 };

S8TrailDef D_801226D4 IN_RODATA = { (s32) &D_801226C0, 0, { 0 } };

u8 D_801226DC[12] IN_RODATA = { 255, 0, 128, 78, 32, 0, 0, 0, 17, 1, 0, 0 };

u8 D_801226E8[8] IN_RODATA = { 0, 0, 0, 4, 0, 0, 0, 0 };

u8 D_801226F0[8] IN_RODATA = { 0, 0, 0, 0, 128, 2, 0, 0 };

u8 D_801226F8[8] IN_RODATA = { 0, 0, 0, 252, 0, 0, 0, 0 };

u8 D_80122700[20] IN_RODATA = { 96, 64, 32, 36, 51, 1, 0, 0, 0, 1, 0, 0, 15, 0, 0, 0, 1, 0, 0, 0 };

u8 D_80122714[8] IN_RODATA = { 0, 32, 0, 0, 0, 0, 0, 0 };

u8 D_8012271C[8] IN_RODATA = { 0, 224, 0, 0, 0, 0, 0, 0 };

Vec3 D_80122724[3] IN_RODATA = { { 0x0011AB2F, 0, 0x0041F0C6 },
                                 { 0, 0, 0x00444444 },
                                 { 0xFFEE54D1, 0, 0x0041F0C6 } };

u8 D_80122748[8] IN_RODATA = { 0, 0, 74, 2, 119, 254, 0, 0 };

u8 D_80122750[16] IN_RODATA = { 255, 32, 0, 66, 64, 0, 0, 0, 30, 0, 0, 0, 0, 0, 0, 0 };

s32 D_80136B88 = 0;

s32 D_80136B8C = 0;

s32 D_80136B90 = 0;

static __inline__ void copyVec(Vec3 *p, Vec3 *v)
{
    p->x = v->x;
    p->y = v->y;
    p->z = v->z;
}

static __inline__ void initTankGlow(S8Tank *obj, Vec3 *pos, s32 size, s32 strength)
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

static __inline__ void setupTankLock(S8Tank *obj, Lock *lock, Vec3 *pos, s32 size, s32 kind)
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

static __inline__ void initTankLock(S8Tank *obj, Vec3 *pos, s32 size, s32 kind)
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

static __inline__ void applyPoint(void *in, void *out)
{
    gte_ldv0(in);
    gte_rtv0tr();
    gte_stlvnl(out);
}

static __inline__ void setPointMatrix(Matrix *m)
{
    gte_SetRotMatrix(m);
    gte_SetTransMatrix(m);
}

static __inline__ void placeTank(S8Tank *obj, s32 x, s32 y, s32 z)
{
    obj->matrix.t[0] = x;
    obj->matrix.t[1] = y;
    obj->matrix.t[2] = z;
}

void func_8012ACB0(void *arg0, Vec3 *pos)
{
    Vec3 rot;
    s32 i;
    s32 j;
    void *ptr;
    Vec3 *vertex;
    Vec3 *middle;
    S8Tank *obj = func_8007A198(arg0, sizeof(S8Tank), func_8012B374, func_8012B754, func_8012F8CC);
    Obj7F4 *player = D_8009C064;

    obj->motion.accel.x = 0;
    obj->motion.accel.y = 0;
    obj->motion.accel.z = 0;
    obj->motion.speed.x = 0;
    obj->motion.speed.y = 0;
    obj->motion.speed.z = 0;
    obj->motion.pos.x = pos->x + player->pos.x;
    obj->motion.pos.y = pos->y + player->pos.y;
    obj->motion.pos.z = pos->z + player->pos.z;
    obj->spin.accel.x = 0;
    obj->spin.accel.y = 0;
    obj->spin.accel.z = 0;
    obj->spin.speed.x = 0;
    obj->spin.speed.y = 0;
    obj->spin.speed.z = 0;
    obj->spin.pos.x = 0;
    obj->spin.pos.y = 0;
    obj->spin.pos.z = 0;
    obj->tilt.accel = 0;
    obj->tilt.vel = 0;
    obj->tilt.pos = 0;
    func_8006730C(&obj->anims[0], D_8009C03C + 0xC458);
    func_8006730C(&obj->anims[1], D_8009C03C + 0x102D8);
    rot.x = obj->spin.pos.x;
    rot.y = obj->spin.pos.y;
    rot.z = obj->spin.pos.z;
    rot.x += obj->tilt.pos;
    ptr = (Vec3 *) &obj->matrix;
    func_80078014(ptr, &rot);
    middle = &obj->motion.pos;
    placeTank(obj, obj->motion.pos.x, obj->motion.pos.y, obj->motion.pos.z);
    setPointMatrix(ptr);
    vertex = &obj->anims[0].frame[6];
    applyPoint(vertex, &obj->points[0]);
    vertex = &obj->anims[0].frame[7];
    applyPoint(vertex, &obj->points[1]);
    vertex = &obj->anims[1].frame[0];
    applyPoint(vertex, &obj->points[2]);
    vertex = &obj->anims[1].frame[1];
    applyPoint(vertex, &obj->points[3]);
    initTankGlow(obj, middle, 0x600, 0xA);
    for (i = 0; i < 4; i++)
    {
        setupTankLock(obj, &obj->locks[i], &obj->points[i], 0xB400, 3);
        setLockKind(&obj->locks[i], 3);
    }
    ptr = &obj->motion.pos;
    initTankLock(obj, ptr, 0xB400, 4);
    setLockKind(&obj->locks[4], 4);
    func_8003B7A8(obj->node, ptr, 0x800);
    {
        Trail *trail = &obj->trails[0];
        Vec3 *start = &obj->motion.pos;

        obj->trails[0].style = (s32 *) &D_801226D4;
        obj->trails[0].count = 5;
        obj->trails[0].index = 0;
        obj->trails[0].shift = D_801226D4.shift;
        obj->trails[0].age = 0;
        obj->trails[0].points = func_8007A53C((5 << obj->trails[0].shift) * sizeof(Vec3));
        j = 0;
        if ((obj->trails[0].count << obj->trails[0].shift) > 0)
        {
            do
            {
                Vec3 *p = (Vec3 *) (j * 0xC + (s32) trail->points);

                p->x = start->x;
                p->y = start->y;
                p->z = start->z;
                j++;
            } while (j < (trail->count << trail->shift));
        }
    }
    {
        Trail *trail = &obj->trails[1];
        Vec3 *start = &obj->motion.pos;

        obj->trails[1].style = (s32 *) &D_801226D4;
        obj->trails[1].count = 5;
        obj->trails[1].index = 0;
        obj->trails[1].shift = D_801226D4.shift;
        obj->trails[1].age = 0;
        obj->trails[1].points = func_8007A53C((5 << obj->trails[1].shift) * sizeof(Vec3));
        j = 0;
        if ((obj->trails[1].count << obj->trails[1].shift) > 0)
        {
            do
            {
                Vec3 *p = (Vec3 *) (j * 0xC + (s32) trail->points);

                p->x = start->x;
                p->y = start->y;
                p->z = start->z;
                j++;
            } while (j < (trail->count << trail->shift));
        }
    }
    {
        Trail *trail = &obj->trails[2];
        Vec3 *start = &obj->motion.pos;

        obj->trails[2].style = (s32 *) &D_801226D4;
        obj->trails[2].count = 5;
        obj->trails[2].index = 0;
        obj->trails[2].shift = D_801226D4.shift;
        obj->trails[2].age = 0;
        obj->trails[2].points = func_8007A53C((5 << obj->trails[2].shift) * sizeof(Vec3));
        j = 0;
        if ((obj->trails[2].count << obj->trails[2].shift) > 0)
        {
            do
            {
                Vec3 *p = (Vec3 *) (j * 0xC + (s32) trail->points);

                p->x = start->x;
                p->y = start->y;
                p->z = start->z;
                j++;
            } while (j < (trail->count << trail->shift));
        }
    }
    {
        Trail *trail = &obj->trails[3];
        Vec3 *start = &obj->motion.pos;

        obj->trails[3].style = (s32 *) &D_801226D4;
        obj->trails[3].count = 5;
        obj->trails[3].index = 0;
        obj->trails[3].shift = D_801226D4.shift;
        obj->trails[3].age = 0;
        obj->trails[3].points = func_8007A53C((5 << obj->trails[3].shift) * sizeof(Vec3));
        j = 0;
        if ((obj->trails[3].count << obj->trails[3].shift) > 0)
        {
            do
            {
                Vec3 *p = (Vec3 *) (j * 0xC + (s32) trail->points);

                p->x = start->x;
                p->y = start->y;
                p->z = start->z;
                j++;
            } while (j < (trail->count << trail->shift));
        }
    }
    obj->health = 0x36B0;
    D_80136B88 = 0;
    obj->unk284 = 0;
    obj->unk288 = 0;
    obj->unk28C = 0;
    obj->unk290 = 0;
    obj->mode = 0;
    obj->step = 0;
    obj->timer = 0;
    obj->dashes = 0;
    obj->dashShift = 0;
    obj->unk2A8 = 0;
    obj->unk368 = 0;
    obj->unk36C = 0;
    D_80136B8C = 0;
    D_80136B90 = D_80121844[0];
    setFlag0();
    setFlag1();
    func_80049080((s32) obj, obj->health, 0);
    countSpawn();
}

static __inline__ void placeWork(S8Tank *obj)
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

    if (health <= 8400)
    {
        if (health > 4200)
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

void func_8012B374(S8Tank *obj)
{
    Vec3 points[3];
    Vec3 angle;
    Vec3 dir;
    Vec3 *pos;

    func_8012BB7C(obj);
    if (hasSparks(obj->health))
    {
        randomAngle(&angle);
        placeWork(obj);
        pos = &obj->motion.pos;
        func_80078014(WORK_ROTATION, &angle);
        func_80077CE0(WORK_MATRIX, WORK_ROTATION);
        applyMatrix(&points[0], D_801226E8, WORK_MATRIX);
        applyCurrent(&points[1], D_801226F0);
        applyCurrent(&points[2], D_801226F8);
        drawSpark(obj, points[0], points[1], dir, D_801226DC);
        drawSpark(obj, points[1], points[2], dir, D_801226DC);
        playSoundAt(pos, 2, 3);
    }
    updateFlicker(D_80136B88, D_80136B8C, D_80136B90, D_80121844);
}

void func_8012B754(void *arg0)
{
    s32 i;

    pushTranslateFar((Vec3 *) ((u8 *) arg0 + 0x38));
    if (!isOutOfView(0x1000))
    {
        func_80077CE0(D_8009C010, (u8 *) arg0 + 0x74);
        pushRenderState();
        setRenderColorSemi(0x80, 0x80, 0x80);
        func_80066AD0(arg0);
        func_80066AD0((u8 *) arg0 + 0x10);
        popRenderState();
    }
    popMatrix();
    for (i = 0; i < 5; i++)
    {
        drawShadow((u8 *) arg0 + i * 0x40 + 0xB0);
    }
    func_8012F7A4(arg0);
}

static __inline__ void addTankBonus(Lock *lock)
{
    s32 *score = (s32 *) &D_8009C048;
    s32 hp = lock->unk30;

    score[1] = 1;
    D_8009C048.unk0 += hp * 0x280;
}

static __inline__ void rewardHits(Lock *lock, s32 hits)
{
    if (hits > 0)
    {
        addTankBonus(lock);
    }
}

static __inline__ s32 randomJolt(void)
{
    return (s32) (nextRandom() >> 0x10) * 0xCA5 - 0x6522C3F;
}

static __inline__ void enableLock(Lock *lock)
{
    lock->unk2 &= ~2;
}

static __inline__ void linkTankGlow(S8Tank *obj)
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

static __inline__ s16 sineAt(u32 index)
{
    return (*(s16 **) PSX_SPAD(0x1F80039C))[index];
}

void func_8012BB7C(S8Tank *obj)
{
    Vec3 angle;
    Vec3 push;
    s32 i;
    Vec3 *vertex;
    s32 sine;
    s32 cosine;
    u32 index;

    if (obj->unk284 == 0)
    {
        switch (obj->glow.unk1)
        {
        case 2:
            func_800735E0(obj, &obj->motion.pos, D_80017058);
            playSoundCycleB(&obj->motion.pos, 1, 4);
            if (obj->health > 0)
            {
                obj->health -= obj->glow.unk6;
                setGauge(obj->health);
            }
            else
            {
                for (i = 0; i < 5; i++)
                {
                    rewardHits(&obj->locks[i], obj->locks[i].unk30);
                }
            }
            break;
        case 1:
            hurtPlayer(0x3C);
            func_8005C0A4(obj, &obj->motion.pos, D_80015208);
            playSoundAt(&obj->motion.pos, 2, 4);
            index = nextRandom() >> 0x13;
            cosine = sineAt(index + 0x800) * 0x7E6B;
            sine = sineAt(index) * 0x7E6B;
            D_8009C064->unk104 += cosine;
            D_8009C064->unk108 += sine;
            func_80078A9C(&angle, &obj->motion.pos, &D_8009C064->pos);
            func_8007897C(&push, 0x8E38E, angle.x, angle.y);
            D_8009C064->accel.x += push.x;
            D_8009C064->accel.y += push.y;
            D_8009C064->accel.z += push.z;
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
                func_8005C0A4(obj, obj->locks[i].pos, D_80122700);
                if (obj->health > 0)
                {
                    obj->health -= obj->locks[i].damage;
                    setGauge(obj->health);
                }
                obj->spin.accel.x += randomJolt();
                obj->spin.accel.y += randomJolt();
                obj->spin.accel.z += randomJolt();
                break;
            }
        }
        if (obj->mode == 0 && obj->health <= 0)
        {
            obj->mode = 1;
            obj->step = 0;
            for (i = 0; i < 5; i++)
            {
                enableLock(&obj->locks[i]);
            }
            D_8009C064->unk1A0 = 1;
            countKill();
            D_8009C048.unk0 += 0x13880;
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
        func_8012C6F8(obj);
        break;
    case 1:
        func_8012DB34(obj);
        break;
    case 2:
        func_8012E230(obj);
        if (obj->unk284 != 0)
        {
            for (i = 0; i < 5; i++)
            {
                unlock(&obj->locks[i]);
            }
            obj->mode = 3;
            obj->step = 0;
        }
        break;
    case 3:
        func_8012F04C(obj);
        break;
    }
    if (obj->unk2A8 > 0)
    {
        obj->unk2A8--;
    }
    if (obj->unk368 > 0)
    {
        s32 size = obj->anims[0].model->stride * sizeof(Vec3);
        if ((u32) obj->anims[0].frame < (u32) obj->anims[0].end - size)
        {
            obj->anims[0].frame = (Vec3 *) ((u8 *) obj->anims[0].frame + size);
        }
        obj->unk368--;
    }
    if (obj->unk36C > 0)
    {
        s32 size = obj->anims[1].model->stride * sizeof(Vec3);
        if ((u32) obj->anims[1].frame < (u32) obj->anims[1].end - size)
        {
            obj->anims[1].frame = (Vec3 *) ((u8 *) obj->anims[1].frame + size);
        }
        obj->unk36C--;
    }
    if (obj->motion.pos.y < 0x800 && obj->motion.speed.y < 0)
    {
        obj->motion.pos.y -= obj->motion.speed.y >> 12;
        obj->motion.speed.y = 0;
    }
    angle.x = obj->spin.pos.x;
    angle.y = obj->spin.pos.y;
    angle.z = obj->spin.pos.z;
    angle.x += obj->tilt.pos;
    func_80078014(&obj->matrix, &angle);
    placeTank(obj, obj->motion.pos.x, obj->motion.pos.y, obj->motion.pos.z);
    setPointMatrix(&obj->matrix);
    vertex = &obj->anims[0].frame[6];
    applyPoint(vertex, &obj->points[0]);
    vertex = &obj->anims[0].frame[7];
    applyPoint(vertex, &obj->points[1]);
    vertex = &obj->anims[1].frame[0];
    applyPoint(vertex, &obj->points[2]);
    vertex = &obj->anims[1].frame[1];
    applyPoint(vertex, &obj->points[3]);
    if (obj->unk284 == 0)
    {
        linkTankGlow(obj);
        for (i = 0; i < 5; i++)
        {
            linkLock(&obj->locks[i]);
        }
    }
}

/* bits of the current entry of the script; negative entries only mark a wait */
static __inline__ s32 getCommand(void)
{
    if (D_80121844[D_80136B88] < 0)
    {
        return D_80121844[D_80136B88 - 1];
    }
    return D_80121844[D_80136B88];
}

static __inline__ s32 isRandomTurn(void)
{
    return ((nextRandom() >> 0x10) & 0xF) == 0;
}

static __inline__ void setBody(S8Tank *obj, s32 model, s32 frames)
{
    func_80067358(&obj->anims[0], D_8009C03C + model, frames);
    obj->unk368 = frames;
}

static __inline__ void setTurret(S8Tank *obj, s32 model, s32 frames)
{
    func_80067358(&obj->anims[1], D_8009C03C + model, frames);
    obj->unk36C = frames;
}

static __inline__ void changeTurret(S8Tank *obj, ModelAnim *anim, s32 model, s32 frames)
{
    if ((s32) obj->anims[1].start != D_8009C03C + model)
    {
        func_80067358(anim, D_8009C03C + model, frames);
        obj->unk36C = frames;
    }
}

static __inline__ s32 isAtPlayer(S8Tank *obj, Obj7F4 *player, s32 range)
{
    s32 d;

    d = obj->motion.pos.x - player->pos.x;
    if (abs(d) > range)
    {
        return 0;
    }
    d = obj->motion.pos.y - player->pos.y;
    if (abs(d) > range)
    {
        return 0;
    }
    d = obj->motion.pos.z - player->pos.z;
    return abs(d) <= range;
}

static __inline__ s32 getGap(s32 target, s32 angle)
{
    s32 gap = -angle;

    gap += target;
    return gap;
}

static __inline__ void enableLocks(S8Tank *obj)
{
    s32 i;

    for (i = 0; i < 5; i++)
    {
        enableLock(&obj->locks[i]);
    }
}

/* leaves the point that was just transformed in one of the trails of the tank */
#define addTrailPoint(obj, n) \
    { \
        Trail *trail = &(obj)->trails[n]; \
\
        if (--(obj)->trails[n].index < 0) \
        { \
            (obj)->trails[n].index = ((obj)->trails[n].count << (obj)->trails[n].shift) - 1; \
        } \
        copyVec(&trail->points[trail->index], &aim); \
    }

void func_8012C6F8(S8Tank *obj)
{
    Vec3 dir;
    Vec3 turn;
    Vec3 step;
    Vec3 aim;
    Vec3 pos;
    Vec3 *vertex;
    s32 i;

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
    if (getCommand() & 0x400)
    {
        if ((s32) obj->anims[0].start != D_8009C03C + 0x208FC && obj->unk368 == 0)
        {
            if (isRandomTurn())
            {
                setBody(obj, 0x1ACF8, 0x1F);
            }
            else if (isRandomTurn())
            {
                setBody(obj, 0x18E74, 0x1F);
            }
        }
        if (obj->unk36C == 0)
        {
            if (isRandomTurn())
            {
                setTurret(obj, 0x1BB80, 0x1F);
            }
            else if (isRandomTurn())
            {
                setTurret(obj, 0x19CFC, 0x1F);
            }
        }
    }
    else
    {
        func_8007897C(&dir, 0x2AAAA, obj->spin.pos.x, obj->spin.pos.y);
        obj->motion.accel.x += dir.x;
        obj->motion.accel.y += dir.y;
        obj->motion.accel.z += dir.z;
        obj->tilt.accel += 0x329161F;
        changeTurret(obj, &obj->anims[1], 0x1CB7C, 0x1F);
        if (obj->unk2A8 <= 0 && isAtPlayer(obj, D_8009C064, 0x2000))
        {
            if (randomSide())
            {
                playSound(2, 5);
            }
            else
            {
                playSound(2, 6);
            }
            obj->unk2A8 = 0x3C;
        }
    }
    if (getCommand() & 0x400000)
    {
        changeTurret(obj, &obj->anims[1], 0x121E8, 0x1F);
    }
    if (getCommand() & 0x100)
    {
        func_80078A9C(&turn, &obj->motion.pos, &D_8009C064->pos);
        step.x = getGap(turn.x, obj->spin.pos.x);
        step.y = getGap(turn.y, obj->spin.pos.y);
        step.z = getGap(turn.z, obj->spin.pos.z);
        step.x = scaleFixed(step.x, 0xA3);
        step.y = scaleFixed(step.y, 0xA3);
        step.z = scaleFixed(step.z, 0xA3);
        obj->spin.accel.x += step.x;
        obj->spin.accel.y += step.y;
        obj->spin.accel.z += step.z;
    }
    else
    {
        obj->spin.accel.x += getTurn(0, obj->spin.pos.x, 0x51);
    }
    if (getCommand() & 0x200)
    {
        obj->spin.accel.y += 0xFCD6E9E;
        changeTurret(obj, &obj->anims[1], 0x1BB80, 0x1F);
    }
    if (getCommand() & 0x800000)
    {
        if (randomSide())
        {
            func_80079F48(&step, D_80122714, &obj->matrix);
        }
        else
        {
            func_80079F48(&step, D_8012271C, &obj->matrix);
        }
        obj->motion.pos.x += step.x;
        obj->motion.pos.y += step.y;
        obj->motion.pos.z += step.z;
        playSoundAt(&obj->motion.pos, 2, 2);
        if (D_800A7C34 != 0)
        {
            for (i = 0; i < 5; i++)
            {
                unlock(&obj->locks[i]);
            }
            obj->unk290 = 0xF;
        }
    }
    if (getCommand() & 0x40000)
    {
        if ((s32) obj->anims[0].start != D_8009C03C + 0x208FC)
        {
            setBody(obj, 0x208FC, 0x1F);
        }
        else
        {
            setBody(obj, 0x203D4, 0xB);
        }
    }
    if (getCommand() & 0x80)
    {
        if ((s32) obj->anims[0].start == D_8009C03C + 0x208FC)
        {
            obj->unk28C--;
            if ((getCommand() & 0x200) || obj->unk28C < 0)
            {
                func_80079C58(&aim, &D_80122724[0], &obj->spin.pos);
                func_80124560(obj, &obj->points[1], &aim);
                func_80079C58(&aim, &D_80122724[1], &obj->spin.pos);
                func_80124560(obj, &obj->points[1], &aim);
                func_80079C58(&aim, &D_80122724[2], &obj->spin.pos);
                func_80124560(obj, &obj->points[1], &aim);
                playSoundAt(&obj->points[1], 2, 0);
                obj->unk28C = 1;
            }
        }
    }
    if (getCommand() & 0x20000)
    {
        transformPoint(&aim, &obj->matrix, D_80122748);
        func_80124860(obj, &aim, &obj->spin.pos);
        playSoundAtB(&aim, 2, 2);
    }
    vertex = &obj->anims[0].frame[6];
    transformPoint(&aim, &obj->matrix, vertex);
    addTrailPoint(obj, 0);
    vertex = &obj->anims[0].frame[7];
    applyPoint(vertex, &aim);
    addTrailPoint(obj, 1);
    vertex = &obj->anims[1].frame[2];
    applyPoint(vertex, &aim);
    addTrailPoint(obj, 2);
    vertex = &obj->anims[1].frame[3];
    applyPoint(vertex, &aim);
    addTrailPoint(obj, 3);
    if (getCommand() & 0x10000)
    {
        if (obj->unk288 <= 0)
        {
            obj->unk288 = 0x29;
            obj->unk368 = 0x29;
            obj->unk36C = 0x29;
            func_80067358(&obj->anims[0], D_8009C03C + 0x1DB78, 0x29);
            func_80067358(&obj->anims[1], D_8009C03C + 0x1EEB0, 0x29);
        }
    }
    if (obj->unk288 > 0)
    {
        if (--obj->unk288 == 0x10)
        {
            Vec3 *tip = &obj->anims[1].frame[3];

            transformPoint(&pos, &obj->matrix, tip);
            func_80123D54(obj, &pos, &obj->spin.pos);
            playSoundAt(&pos, 2, 1);
        }
    }
    if (obj->unk290 > 0)
    {
        if (--obj->unk290 == 0)
        {
            enableLocks(obj);
        }
    }
    obj->motion.accel.y += D_8009C030->unk44 / 2;
    updateMotion(&obj->motion, 0xCC);
    obj->spin.speed.x += obj->spin.accel.x;
    obj->spin.speed.y += obj->spin.accel.y;
    obj->spin.speed.z += obj->spin.accel.z;
    pos.x = scaleFixed(obj->spin.speed.x, 0x4CC);
    pos.y = scaleFixed(obj->spin.speed.y, 0x4CC);
    pos.z = scaleFixed(obj->spin.speed.z, 0x4CC);
    obj->spin.speed.x -= pos.x;
    obj->spin.speed.y -= pos.y;
    obj->spin.speed.z -= pos.z;
    obj->spin.pos.x += obj->spin.speed.x;
    obj->spin.pos.y += obj->spin.speed.y;
    obj->spin.pos.z += obj->spin.speed.z;
    obj->spin.accel.x = 0;
    obj->spin.accel.y = 0;
    obj->spin.accel.z = 0;
    obj->tilt.accel += getTurn(0, obj->tilt.pos, 0x199);
    obj->tilt.vel += obj->tilt.accel;
    obj->tilt.vel -= scaleFixed(obj->tilt.vel, 0x4CC);
    obj->tilt.pos += obj->tilt.vel;
    obj->tilt.accel = 0;
}

static __inline__ s32 randomShake(void)
{
    return (s32) (nextRandom() >> 0x10) * 0x7E7 - 0x3F35BA7;
}

static __inline__ void moveTilt(S8Tank *obj, s32 factor)
{
    obj->tilt.vel += obj->tilt.accel;
    obj->tilt.vel -= scaleFixed(obj->tilt.vel, factor);
    obj->tilt.pos += obj->tilt.vel;
    obj->tilt.accel = 0;
}

static __inline__ void spinTank(S8Tank *obj, s32 factor)
{
    Vec3 drag;

    obj->spin.speed.x += obj->spin.accel.x;
    obj->spin.speed.y += obj->spin.accel.y;
    obj->spin.speed.z += obj->spin.accel.z;
    drag.x = scaleFixed(obj->spin.speed.x, factor);
    drag.y = scaleFixed(obj->spin.speed.y, factor);
    drag.z = scaleFixed(obj->spin.speed.z, factor);
    obj->spin.speed.x -= drag.x;
    obj->spin.speed.y -= drag.y;
    obj->spin.speed.z -= drag.z;
    obj->spin.pos.x += obj->spin.speed.x;
    obj->spin.pos.y += obj->spin.speed.y;
    obj->spin.pos.z += obj->spin.speed.z;
    obj->spin.accel.x = 0;
    obj->spin.accel.y = 0;
    obj->spin.accel.z = 0;
}

void func_8012DB34(S8Tank *obj)
{
    Vec3 spot;

    switch (obj->step)
    {
    case 0:
        obj->timer = 0x1E;
        obj->step = 1;
        if (obj->anims[0].start == (Vec3 *) (D_8009C03C + 0x208FC))
        {
            func_80067358(obj, (s32) (D_8009C03C + 0x203D4), 0xB);
            obj->unk368 = 0xB;
        }
    case 1:
        if (--obj->timer < 0)
        {
            obj->timer = 0x78;
            obj->step++;
        }
        break;
    case 2:
        if (((nextRandom() >> 0x10) & 3) == 0)
        {
            Vec3 shake;

            spot.x = (nextRandom() >> 0x16) - 0x200;
            spot.y = (nextRandom() >> 0x16) - 0x200;
            spot.z = (nextRandom() >> 0x16) - 0x200;
            spot.x += obj->motion.pos.x;
            spot.y += obj->motion.pos.y;
            spot.z += obj->motion.pos.z;
            playSoundCycleB(&obj->motion.pos, 2, 3);
            func_80064F04(obj, &spot, D_80016174, 0x1A);
            shake.x = randomShake();
            shake.y = randomShake();
            shake.z = randomShake();
            obj->spin.accel.x += shake.x;
            obj->spin.accel.y += shake.y;
            obj->spin.accel.z += shake.z;
        }
        if (--obj->timer < 0)
        {
            obj->mode = 2;
            obj->glow.strength = 0x50;
            obj->step = 0;
        }
        break;
    }
    obj->tilt.accel += getTurn(0, obj->tilt.pos, 0x199);
    moveTilt(obj, 0x4CC);
    obj->spin.accel.x += getTurn(0, obj->spin.pos.x, 0x28);
    obj->spin.accel.z += getTurn(0, obj->spin.pos.z, 0x28);
    updateMotion(&obj->motion, 0xCC);
    spinTank(obj, 0x4CC);
}

static __inline__ void startTrail(Trail *trail, S8TrailDef *def, Vec3 *pos, s32 count)
{
    s32 i;

    trail->style = (s32 *) def;
    trail->count = count;
    trail->index = 0;
    trail->shift = def->shift;
    trail->age = 0;
    trail->points = func_8007A53C((count << trail->shift) * sizeof(Vec3));
    for (i = 0; i < (trail->count << trail->shift); i++)
    {
        Vec3 *p = (Vec3 *) (i * 0xC + (s32) trail->points);

        p->x = pos->x;
        p->y = pos->y;
        p->z = pos->z;
    }
}

static __inline__ void freeTrail(Trail *trail)
{
    func_8007A6BC(trail->points);
}

static __inline__ void freeBeams(S8Tank *obj)
{
    s32 i;

    for (i = 0; i < 5; i++)
    {
        freeTrail(&obj->beams[i]);
    }
}

static __inline__ void getStep(Vec3 *step, s32 length, Vec3 *angle)
{
    func_8007897C(step, length, angle->x, angle->y);
}

static __inline__ void shootTrail(Trail *trail, S8Tank *obj, Vec3 *step)
{
    s32 i;
    Vec3 *first = trail->points;

    first->x = obj->motion.pos.x;
    first->y = obj->motion.pos.y;
    first->z = obj->motion.pos.z;
    for (i = 1; i < (trail->count << trail->shift); i++)
    {
        Vec3 *p = (Vec3 *) (i * 0xC + (s32) trail->points);

        p->x = p[-1].x + step->x;
        p->y = p[-1].y + step->y;
        p->z = p[-1].z + step->z;
    }
}

static __inline__ s32 randomBend(void)
{
    return (s32) (nextRandom() >> 0x10) * 0x16C + 0x16C16C1;
}

static __inline__ void addSpeed(S8Tank *obj)
{
    obj->motion.pos.x += obj->motion.speed.x >> 12;
    obj->motion.pos.y += obj->motion.speed.y >> 12;
    obj->motion.pos.z += obj->motion.speed.z >> 12;
}

static __inline__ void aimDash(S8Tank *obj, Obj7F4 *player, s32 shift)
{
    s32 pull = shift * 2 - 1;
    s32 drag = shift - 1;

    obj->motion.accel.x =
        (((player->pos.x - obj->motion.pos.x) << 12) >> pull) - (obj->motion.speed.x >> drag);
    obj->motion.accel.y =
        (((player->pos.y - obj->motion.pos.y) << 12) >> pull) - (obj->motion.speed.y >> drag);
    obj->motion.accel.z =
        (((player->pos.z - obj->motion.pos.z) << 12) >> pull) - (obj->motion.speed.z >> drag);
}

void func_8012E230(S8Tank *obj)
{
    Vec3 step;
    s32 i;
    s32 j;
    s32 k;
    s32 shift;
    s32 value;
    s32 pull;
    s32 drag;
    Obj7F4 *player;
    Trail *trail;
    Trail *path;
    Vec3 *start;
    Vec3 *point;

    switch (obj->step)
    {
    case 0:
        obj->timer = 0x78;
        obj->step++;
        func_80067358(&obj->anims[0], (s32) (D_8009C03C + 0x21784), 0x79);
        obj->unk368 = 0x79;
        func_80067358(&obj->anims[1], (s32) (D_8009C03C + 0x2503C), 0x79);
        obj->unk36C = 0x79;
        trail = &obj->trail;
        start = &obj->motion.pos;
        obj->trail.style = (s32 *) &D_8012267C;
        obj->trail.count = 0xA;
        obj->trail.index = 0;
        obj->trail.shift = D_8012267C.shift;
        obj->trail.age = 0;
        obj->trail.points = func_8007A53C((0xA << obj->trail.shift) * sizeof(Vec3));
        j = 0;
        if ((obj->trail.count << obj->trail.shift) > 0)
        {
            do
            {
                Vec3 *p = (Vec3 *) (j * 0xC + (s32) trail->points);

                p->x = start->x;
                p->y = start->y;
                p->z = start->z;
                j++;
            } while (j < (trail->count << trail->shift));
        }
        for (i = 0; i < 5; i++)
        {
            startTrail(&obj->beams[i], &D_801226AC, &obj->motion.pos, 0xA);
            obj->beamAngles[i].x = (nextRandom() >> 0x10) << 0x10;
            obj->beamAngles[i].y = (nextRandom() >> 0x10) << 0x10;
            obj->beamAngles[i].z = 0;
        }
        obj->beamsOn = 1;
        obj->beamFade = 0;
        playSoundB(0, 0);
    case 1:
        for (k = 0; k < 5; k++)
        {
            getStep(&step, 0x400, &obj->beamAngles[k]);
            shootTrail(&obj->beams[k], obj, &step);
            obj->beamAngles[k].x += randomBend();
            obj->beamAngles[k].y += randomBend();
        }
        obj->beamFade += 0x22;
        if (obj->timer >= 0x10)
        {
            func_80026EC8(obj, D_80122750, &obj->motion.pos);
        }
        if (--obj->timer < 0)
        {
            obj->dashes = 0xC;
            obj->beamFade = 0x60;
            obj->beamsOn = 0;
            obj->step++;
            obj->motion.speed.y += 0x10AAAAA;
        }
        updateMotion(&obj->motion, 0xCC);
        spinTank(obj, 0x333);
        break;
    case 2:
        obj->timer = 0x10;
        obj->step++;
        obj->dashShift = 4;
        addSpeed(obj);
        break;
    case 3:
        value = obj->timer;
        if (value >= 5 && value == 1 << obj->dashShift)
        {
            aimDash(obj, D_8009C064, obj->dashShift);
            obj->dashShift--;
        }
        if (--obj->timer == 0)
        {
            Vec3 dir;

            func_8007897C(&dir, 0xA00000, ((nextRandom() >> 0x10) << 0xE) | 0xC0000000,
                          (nextRandom() >> 0x10) << 0x10);
            obj->motion.speed.x = dir.x;
            obj->motion.speed.y = dir.y;
            obj->motion.speed.z = dir.z;
            playSoundAtB(&obj->motion.pos, 0, 1);
            if (--obj->dashes <= 0)
            {
                obj->step++;
            }
            else
            {
                obj->step--;
            }
        }
        obj->motion.speed.x += obj->motion.accel.x;
        obj->motion.speed.y += obj->motion.accel.y;
        obj->motion.speed.z += obj->motion.accel.z;
        addSpeed(obj);
        if (D_8009C030->unk40 != 0 && obj->motion.pos.y < 0x800)
        {
            if (obj->motion.speed.y < 0)
            {
                obj->motion.pos.y -= obj->motion.speed.y >> 12;
                obj->motion.speed.y = -obj->motion.speed.y;
            }
            shift = obj->dashShift;
            shift++;
            obj->dashShift = shift;
            obj->timer = 1 << shift;
            player = D_8009C064; /* same as aimDash */
            pull = shift * 2 - 1;
            drag = shift - 1;
            value = player->pos.x - obj->motion.pos.x;
            obj->motion.accel.x = ((value << 12) >> pull) - (obj->motion.speed.x >> drag);
            obj->motion.accel.y =
                (((player->pos.y - obj->motion.pos.y) << 12) >> pull) - (obj->motion.speed.y >> drag);
            obj->motion.accel.z =
                (((player->pos.z - obj->motion.pos.z) << 12) >> pull) - (obj->motion.speed.z >> drag);
        }
        func_800735E0(obj, &obj->motion.pos, D_801226B4);
        break;
    case 4:
        func_8007A6BC(obj->trail.points);
        freeBeams(obj);
        obj->unk284 = 1;
        break;
    }
    path = &obj->trail;
    if (--obj->trail.index < 0)
    {
        obj->trail.index = (obj->trail.count << obj->trail.shift) - 1;
    }
    point = (Vec3 *) (path->index * 0xC + (s32) path->points);
    point->x = obj->motion.pos.x;
    point->y = obj->motion.pos.y;
    point->z = obj->motion.pos.z;
    if (obj->step < 2)
    {
        obj->spin.accel.x += getTurn(0, obj->spin.pos.x, 0x28);
        obj->spin.accel.z += getTurn(0, obj->spin.pos.z, 0x28);
        spinTank(obj, 0x199);
    }
    else
    {
        func_80078CBC(&obj->spin.pos, &obj->motion.speed);
        obj->tilt.accel += getTurn(0x40000000, obj->tilt.pos, 0x199);
        moveTilt(obj, 0x4CC);
    }
}

u8 D_80122774[12] IN_RODATA = { 228, 14, 18, 128, 150, 0, 1, 0, 1, 0, 1, 0 };

u8 D_80122780[24] IN_RODATA = { 255, 255, 192, 58, 128, 0, 0, 0, 64, 5, 0, 0,
                                6,   0,   0,   0,  60,  0, 0, 0, 2,  0, 0, 0 };

u8 D_80122798[12] IN_RODATA = { 255, 255, 192, 58, 0, 2, 0, 12, 15, 0, 0, 0 };

u8 D_801227A4[12] IN_RODATA = { 0, 0, 0, 64, 0, 0, 0, 0, 0, 0, 0, 0 };

static __inline__ void vibrate(s32 port, s32 strength, s32 time)
{
    if (D_800A7E90.unk4 == 0 && D_8009C014 != 0)
    {
        D_8010A100.unk8[port] = time;
        D_8010A100.active[port] = strength;
    }
}

static __inline__ void setTarget(void *pos)
{
    D_800A7DC0.unk8 = pos;
    D_800A7DC0.unkC = 0;
}

void func_8012F04C(S8Tank *obj)
{
    Vec3 spot;
    Vec3 ground;
    Vec3 *pos;

    switch (obj->step)
    {
    case 0:
        obj->step = 1;
        obj->timer = 0x96;
        func_80025BC8(obj, &obj->motion.pos, &obj->spin.pos, D_80122774);
    case 1:
        if (--obj->timer < 0)
        {
            obj->step++;
            setTarget(&obj->motion.pos);
        }
        break;
    case 2:
        if (((nextRandom() >> 0x10) & 3) == 0)
        {
            spot.x = (nextRandom() >> 0x16) - 0x200;
            spot.y = (nextRandom() >> 0x16) - 0x200;
            spot.z = (nextRandom() >> 0x16) - 0x200;
            spot.x += obj->motion.pos.x;
            spot.y += obj->motion.pos.y;
            spot.z += obj->motion.pos.z;
            playSoundCycleB(&obj->motion.pos, 2, 3);
            func_80064F04(obj, &spot, D_80016174, 0x1A);
        }
        obj->spin.accel.x += getTurn(0x80000000, obj->spin.pos.x, 0x51);
        obj->motion.accel.y -= 0x1C71C;
        obj->spin.accel.y += 0xCA4587;
        pos = &obj->motion.pos;
        if (obj->motion.pos.y < 0xC00)
        {
            playSoundB(1, 0xC);
            func_800547C4(obj, pos, D_80122780);
            vibrate(1, 0x58, 0xF);
            ground.x = obj->motion.pos.x;
            ground.y = obj->motion.pos.y;
            ground.z = obj->motion.pos.z;
            ground.y = 0;
            func_800539C8((s32) obj, &ground, D_80122798, (s32) D_801227A4);
            obj->timer = 9;
            obj->step++;
        }
        break;
    case 3:
        if (--obj->timer < 0)
        {
            obj->step++;
            func_8003B7D8(obj->node);
            func_8005E9D8(obj, &obj->anims[0], &obj->motion.pos, &obj->spin.pos, 0x3C);
            func_8005E9D8(obj, &obj->anims[1], &obj->motion.pos, &obj->spin.pos, 0x3C);
            setTarget(NULL);
            clearFlag0();
            clearFlag1();
            killTask(obj);
            return;
        }
        break;
    }
    obj->tilt.accel += getTurn(0, obj->tilt.pos, 0x199);
    moveTilt(obj, 0x4CC);
    updateMotion(&obj->motion, 0xCC);
    spinTank(obj, 0x333);
}

void func_8012F7A4(S8Obj_8012B754 *arg0)
{
    s32 temp_v0;
    s32 var_s0;
    s32 var_s1;

    if (arg0->unk294 == 2)
    {
        temp_v0 = arg0->unk298;
        if (temp_v0 > 0)
        {
            if (temp_v0 >= 2)
            {
                func_8004B9D8(&arg0->unk2AC, arg0->unk2C0, *arg0->unk2AC);
            }
            else
            {
                func_8005D88C((Vec3 *) ((u8 *) arg0 + 0x38), 0x3A2080FF, 0x3A000000, arg0->unk2C0);
            }
            var_s1 = 0;
            if (arg0->unk364 != 0)
            {
                var_s0 = 0;
                do
                {
                    s32 p = var_s0 + (s32) arg0;
                    p += 0x2C4;
                    func_8004B9D8((void *) p, 0x18, **(s32 **) p);
                    var_s0 += 0x14;
                    var_s1++;
                } while (var_s1 < 5);
            }
        }
    }
    if (arg0->unk294 == 0)
    {
        func_8004B9D8(&arg0->unk230, 0x18, *arg0->unk230);
        func_8004B9D8(&arg0->unk244, 0x18, *arg0->unk244);
        func_8004B9D8(&arg0->unk258, 0x18, *arg0->unk258);
        func_8004B9D8(&arg0->unk26C, 0x18, *arg0->unk26C);
    }
}

void func_8012F8CC(S8Obj_8012F8CC *arg0)
{
    func_8007A6BC(arg0->unk274);
    func_8007A6BC(arg0->unk260);
    func_8007A6BC(arg0->unk24C);
    func_8007A6BC(arg0->unk238);
}
