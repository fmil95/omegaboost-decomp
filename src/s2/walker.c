#include "common.h"
#include "walker.h"
#include "bullet.h"
#include "helpers.h"
#include "debug.h"
#include "debug_matrix.h"

s32 D_8012163C[600] IN_RODATA = {
#include "assets/s2/D_8012163C.inc"
};

s32 D_80121F9C[788] IN_RODATA = {
#include "assets/s2/D_80121F9C.inc"
};

Vec3 D_80122BEC IN_RODATA = { 0, 0, 0xFFFE8000 };

u8 D_80122BF8[8] IN_RODATA = { 0, 0, 0, 0, 0, 254, 0, 0 };

u8 D_80122C00[12] IN_RODATA = { 255, 0, 128, 78, 32, 0, 0, 0, 17, 1, 0, 0 };

u8 D_80122C0C[8] IN_RODATA = { 0, 0, 0, 4, 0, 0, 0, 0 };

u8 D_80122C14[8] IN_RODATA = { 0, 0, 0, 0, 128, 2, 0, 0 };

u8 D_80122C1C[8] IN_RODATA = { 0, 0, 0, 252, 0, 0, 0, 0 };

u8 D_80122C24[20] IN_RODATA = { 96, 32, 64, 36, 51, 1, 0, 0, 0, 1, 0, 0, 15, 0, 0, 0, 1, 0, 0, 0 };

u8 D_80122C38[12] IN_RODATA = { 128, 64, 64, 58, 128, 1, 0, 6, 3, 0, 0, 0 };

u8 D_80122C44[12] IN_RODATA = { 0, 0, 0, 0, 0, 0, 0, 0, 68, 68, 68, 0 };

u8 D_80122C50[12] IN_RODATA = { 0, 0, 0, 0, 0, 0, 0, 0, 85, 85, 85, 0 };

u8 D_80122C5C[12] IN_RODATA = { 60, 22, 18, 128, 150, 0, 1, 0, 1, 0, 1, 0 };

u8 D_80122C68[16] IN_RODATA = { 128, 255, 255, 58, 17, 1, 0, 4, 0, 0, 0, 0, 0, 0, 0, 0 };

s32 D_80132CFC FILE_BSS = 0;

s32 D_80132D00 FILE_BSS = 0;

s32 D_80132D04 FILE_BSS = 0;

static __inline__ void setLockKind(Lock *lock, s32 kind)
{
    lock->unk38 = kind;
}

static __inline__ void initLock(S2Tank *obj, Lock *lock, Vec3 *pos, s32 size, s32 kind)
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

static __inline__ void initMainLock(S2Tank *obj, Vec3 *pos, s32 kind)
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

static __inline__ void placeTank(S2Tank *obj, s32 x, s32 y, s32 z)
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

static __inline__ void initTankGlow(S2Tank *obj, Vec3 *pos, s32 size, s32 strength)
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

s32 func_80128A2C(void *arg0)
{
    S2Tank *obj = func_8007A198(arg0, sizeof(S2Tank), func_80128E6C, func_801292CC, func_8012BC3C);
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
    obj->motion.pos.x = D_80122BEC.x + D_8009C064->pos.x;
    obj->motion.pos.y = D_80122BEC.y + D_8009C064->pos.y;
    obj->motion.pos.z = D_80122BEC.z + D_8009C064->pos.z;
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
    obj->anchor.x = 0;
    obj->anchor.y = 0;
    obj->anchor.z = 0;
    func_8006730C(&obj->anim, D_8009C03C + 0x95A8);
    func_8006730C(&obj->turretAnim, D_8009C03C + 0xD428);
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
    initTankGlow(obj, center, 0x600, 1);
    for (i = 0; i < 4; i++)
    {
        initLock(obj, &obj->locks[i], &obj->points[i], 0xB400, 3);
        setLockKind(&obj->locks[i], 3);
    }
    initMainLock(obj, &obj->motion.pos, 4);
    obj->locks[4].unk38 = 4;
    func_80072A3C(&obj->unk22C);
    func_8003B7A8(&obj->node, &obj->motion.pos, 0x2000);
    obj->health = 0xFA0;
    obj->unk244 = 0;
    obj->unk248 = 0;
    obj->unk24C = 0;
    obj->unk250 = 0;
    obj->mode = 0;
    obj->step = 0;
    obj->timer = 0;
    obj->unk260 = 0;
    obj->hitDelay = 0;
    obj->cooldown = 0;
    obj->unk26C = 0;
    obj->animTimer = 0;
    obj->turretTimer = 0;
    obj->thrust = 1;
    obj->angle = 0;
    D_80132CFC = 0;
    D_80132D00 = 0;
    setFlag0();
    setFlag1();
    D_80132D04 = D_80121F9C[0];
    func_80049080((s32) obj, obj->health, 0);
    countSpawn();
}

static __inline__ void applyCurrent(void *out, void *in)
{
    gte_ldv0(in);
    gte_rtv0tr();
    gte_stlvnl(out);
}

static __inline__ void placeWork(S2Tank *obj)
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

    if (health <= 2400)
    {
        if (health > 1200)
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

void func_80128E6C(S2Tank *obj)
{
    Vec3 points[3];
    Vec3 angle;
    Vec3 dir;
    Vec3 *pos;

    func_8012987C(obj);
    applyMatrix(&obj->anchor, D_80122BF8, &obj->matrix);
    if (hasSparks(obj->health))
    {
        randomAngle(&angle);
        placeWork(obj);
        pos = &obj->motion.pos;
        func_80078014(WORK_ROTATION, &angle);
        func_80077CE0(WORK_MATRIX, WORK_ROTATION);
        applyMatrix(&points[0], D_80122C0C, WORK_MATRIX);
        applyCurrent(&points[1], D_80122C14);
        applyCurrent(&points[2], D_80122C1C);
        drawSpark(obj, points[0], points[1], dir, D_80122C00);
        drawSpark(obj, points[1], points[2], dir, D_80122C00);
        playSoundAt(pos, 2, 2);
    }
    obj->angle += 0x55555555;
    updateFlicker(D_80132CFC, D_80132D00, D_80132D04, D_80121F9C);
}

void func_801292CC(S2Body_801292CC *arg0)
{
    SVec4 sp10;
    s32 state;
    s32 i;
    s32 size;
    s32 far;

    far = 0;
    pushTranslateFar(&arg0->pos);
    if (!isOutOfView(0x1000))
    {
        if (D_8009C010->t[2] > 0x16800)
        {
            far = 1;
            func_80072520(&arg0->unk22C);
        }
        else
        {
            func_80077CE0(D_8009C010, arg0->unk80);
            pushRenderState();
            setRenderColorSemi(0x80, 0x80, 0x80);
            func_80066AD0(arg0);
            func_80066AD0(&arg0->unk10);
            popRenderState();
        }
    }
    popMatrix();
    for (i = 0; i < 5; i++)
    {
        drawShadow(&arg0->shadows[i]);
    }
    state = arg0->thrust;
    if ((state != 0) && (far == 0))
    {
        switch (state)
        {
        case 1:
            size = (getSine(arg0->unk338) >> 5) + 0x600;
            getVectorBehind(&sp10, size, arg0->unk5C, arg0->unk60);
            size = ((s32) (getSine(arg0->unk338) * 0x19) >> 0xC) + 0x100;
            drawFlame(&arg0->unk74, &sp10, size);
            break;
        case 2:
            size = (getSine(arg0->unk338) >> 4) + 0xC00;
            getVectorBehind(&sp10, size, arg0->unk5C, arg0->unk60);
            size = ((s32) (getSine(arg0->unk338) * 0x33) >> 0xC) + 0x200;
            drawFlame(&arg0->unk74, &sp10, size);
        }
    }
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
    return (*(s16 **) PSX_SPAD(0x1F80039C))[index];
}

static __inline__ void linkTankGlow(S2Tank *obj)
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

static __inline__ s32 randomJolt(void)
{
    return (s32) (nextRandom() >> 0x10) * 0x653 - 0x329161F;
}

static __inline__ void playBody(S2Tank *obj)
{
    if (obj->anim.frame < obj->anim.end - obj->anim.model->stride)
    {
        obj->anim.frame += obj->anim.model->stride;
    }
}

static __inline__ void playTurret(S2Tank *obj)
{
    if (obj->turretAnim.frame < obj->turretAnim.end - obj->turretAnim.model->stride)
    {
        obj->turretAnim.frame += obj->turretAnim.model->stride;
    }
}

void func_8012987C(S2Tank *obj)
{
    Vec3 angle;
    Vec3 push;
    s32 i;
    Vec3 *vertex;
    s32 sine;
    s32 cosine;
    u32 index;

    if (obj->health > 0)
    {
        if (obj->hitDelay <= 0)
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
                hurtPlayer(0x1E);
                obj->hitDelay = 0xF;
                func_8005C0A4(obj, &obj->motion.pos, D_80015208);
                playSoundAt(&obj->motion.pos, 2, 6);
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
        }
        for (i = 0; i < 5; i++)
        {
            switch ((u8) obj->locks[i].unk1)
            {
            case 7:
            case 8:
                playBoltSoundCycle(obj->locks[i].pos, 2, 3);
                func_80064F04(obj, obj->locks[i].pos, D_8001567C, 0x1A);
                func_8005C0A4(obj, obj->locks[i].pos, D_80122C24);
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
            D_8009C048.unk0 += 0x2710;
            if (D_8009C054 != NULL)
            {
                D_8009C054->unk20 = 2;
                D_8009C054->unk0 = 0;
            }
        }
    }
    if (obj->hitDelay > 0)
    {
        obj->hitDelay--;
    }
    switch (obj->mode)
    {
    case 0:
        func_8012A380(obj);
        break;
    case 1:
        func_8012B1A0(obj);
        if (TASK(obj)->update == 0)
        {
            return;
        }
        break;
    }
    if (obj->cooldown > 0)
    {
        obj->cooldown--;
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
        if (obj->hitDelay <= 0)
        {
            linkTankGlow(obj);
        }
        for (i = 0; i < 5; i++)
        {
            linkLock(&obj->locks[i]);
        }
    }
}

/* bits of the current entry of the script; negative entries only mark a wait */
static __inline__ s32 getCommand(void)
{
    if (D_80121F9C[D_80132CFC] < 0)
    {
        return D_80121F9C[D_80132CFC - 1];
    }
    return D_80121F9C[D_80132CFC];
}

static __inline__ s32 isRandomTurn(void)
{
    return ((nextRandom() >> 0x10) & 0xF) == 0;
}

static __inline__ void setBody(S2Tank *obj, s32 model, s32 frames)
{
    func_80067358(&obj->anim, D_8009C03C + model, frames);
    obj->animTimer = frames;
}

static __inline__ void setTurret(S2Tank *obj, s32 model, s32 frames)
{
    func_80067358(&obj->turretAnim, D_8009C03C + model, frames);
    obj->turretTimer = frames;
}

static __inline__ s32 isAtPlayer(S2Tank *obj, Obj7F4 *player, s32 range)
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

void func_8012A380(S2Tank *obj)
{
    Vec3 dir;
    Vec3 turn;
    Vec3 step;
    Vec3 aim;
    Vec3 angle;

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
        obj->thrust = 0;
        if ((s32) obj->anim.start != D_8009C03C + 0x1DA0C && obj->animTimer == 0)
        {
            if (isRandomTurn())
            {
                setBody(obj, 0x1A664, 0x1F);
            }
            else if (isRandomTurn())
            {
                setBody(obj, 0x187E0, 0x1F);
            }
        }
        if (obj->turretTimer == 0)
        {
            if (isRandomTurn())
            {
                setTurret(obj, 0x1B4EC, 0x1F);
            }
            else if (isRandomTurn())
            {
                setTurret(obj, 0x19668, 0x1F);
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
        obj->thrust = 1;
        {
            ModelAnim *anim = &obj->turretAnim;

            if ((s32) obj->turretAnim.start != D_8009C03C + 0x1C4E8)
            {
                func_80067358(anim, D_8009C03C + 0x1C4E8, 0x1F);
                obj->turretTimer = 0x1F;
            }
        }
    }
    if (getCommand() & 0x400000)
    {
        {
            ModelAnim *anim = &obj->turretAnim;

            if ((s32) obj->turretAnim.start != D_8009C03C + 0xF338)
            {
                func_80067358(anim, D_8009C03C + 0xF338, 0x1F);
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
    if (getCommand() & 0x200000)
    {
        obj->unk24C = 1;
        func_8003B7D8(&obj->node);
        step.x = obj->motion.pos.x - D_8009C064->pos.x;
        step.y = obj->motion.pos.y - D_8009C064->pos.y;
        step.z = obj->motion.pos.z - D_8009C064->pos.z;
        step.x = D_8009C064->pos.x - step.x;
        step.y = D_8009C064->pos.y - step.y;
        step.z = D_8009C064->pos.z - step.z;
        obj->motion.accel.x = 0;
        obj->motion.accel.y = 0;
        obj->motion.accel.z = 0;
        obj->motion.speed.x = 0;
        obj->motion.speed.y = 0;
        obj->motion.speed.z = 0;
        obj->motion.pos.x = step.x;
        obj->motion.pos.y = step.y;
        obj->motion.pos.z = step.z;
    }
    if (obj->unk24C != 0)
    {
        obj->unk24C = 0;
        func_8003B7A8(&obj->node, &obj->motion.pos, 0x800);
    }
    if (getCommand() & 0x800000)
    {
        func_800733D0(obj, &obj->anchor, D_80122C38);
        playSoundAt(&obj->motion.pos, 2, 1);
    }
    if (getCommand() & 0x800)
    {
        func_8007897C(&step, 0x8E38E, obj->spin.pos.x, obj->spin.pos.y);
        obj->motion.accel.x += step.x;
        obj->motion.accel.y += step.y;
        obj->motion.accel.z += step.z;
        obj->thrust = 2;
    }
    if (obj->cooldown <= 0)
    {
        if (isAtPlayer(obj, D_8009C064, 0x1800))
        {
            if (obj->thrust == 1)
            {
                playSound(2, 4);
                obj->cooldown = 0x3C;
            }
            else if (obj->thrust == 2)
            {
                playSound(2, 3);
                obj->cooldown = 0x3C;
            }
        }
    }
    if (getCommand() & 0x40000)
    {
        if ((s32) obj->anim.start != D_8009C03C + 0x1DA0C)
        {
            setBody(obj, 0x1DA0C, 0x1F);
        }
        else
        {
            setBody(obj, 0x1D4E4, 0xB);
        }
    }
    if (getCommand() & 0x80)
    {
        if ((s32) obj->anim.start == D_8009C03C + 0x1DA0C && --obj->unk250 < 0)
        {
            if (D_800A7C34 != 0)
            {
                func_80078A9C(&angle, &obj->motion.pos, &D_8009C064->pos);
                func_80079C58(&aim, D_80122C50, &angle);
            }
            else
            {
                func_80079C58(&aim, D_80122C44, &obj->spin.pos);
            }
            func_8012874C(obj, &obj->points[1], &aim);
            playSoundAt(&obj->points[1], 2, 0);
            obj->unk250 = 3;
        }
    }
    updateMotion(&obj->motion, 0xCC);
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

static __inline__ s32 randomSpread(void)
{
    return (nextRandom() >> 0x15) - 0x400;
}

/* turns the tank by a part of what is left to the wanted angle */
static __inline__ void turnTank(S2Tank *obj, Vec3 *turn, Vec3 *angle, s32 factor)
{
    turn->x = angle->x - obj->spin.pos.x;
    turn->y = angle->y - obj->spin.pos.y;
    turn->z = angle->z - obj->spin.pos.z;
    turn->x = scaleFixed(turn->x, factor);
    turn->y = scaleFixed(turn->y, factor);
    turn->z = scaleFixed(turn->z, factor);
    obj->spin.accel.x += turn->x;
    obj->spin.accel.y += turn->y;
    obj->spin.accel.z += turn->z;
}

static __inline__ void clearFlag0(void)
{
    Flags7DC0 *p = (Flags7DC0 *) &D_800A7DC0;

    p->unk10 = 0;
    p->bit0 = 0;
}

void func_8012B1A0(S2Tank *obj)
{
    Vec3 target;
    Vec3 dir;
    Vec3 angle;
    Vec3 turn;
    Vec3 push;
    Vec3 pos;

    switch (obj->step)
    {
    case 0:
        if ((s32) obj->anim.start == D_8009C03C + 0x1DA0C)
        {
            setBody(obj, 0x1D4E4, 0xB);
        }
        obj->timer = 0x1E;
        obj->unk26C = 0x69;
        obj->thrust = 0;
        obj->node.range = 0x2000;
        obj->step++;
    case 1:
        target.x = D_8009C064->pos.x;
        target.y = D_8009C064->pos.y;
        target.z = D_8009C064->pos.z - 0x8000;
        dir.x = target.x - obj->motion.pos.x;
        dir.y = target.y - obj->motion.pos.y;
        dir.z = target.z - obj->motion.pos.z;
        dir.x <<= 2;
        dir.y <<= 2;
        dir.z <<= 2;
        obj->motion.accel.x += dir.x;
        obj->motion.accel.y += dir.y;
        obj->motion.accel.z += dir.z;
        func_80078A9C(&dir, &obj->motion.pos, &D_8009C064->pos);
        turnTank(obj, &angle, &dir, 0xA3);
        if (--obj->timer < 0)
        {
            obj->timer = 0x1E;
            obj->step++;
        }
        break;
    case 2:
    {
        Vec3 *center = &obj->motion.pos;
        Vec3 *angles;

        func_80078A9C(&angle, center, &D_8009C064->pos);
        turnTank(obj, &turn, &angle, 0xA3);
        angles = &obj->spin.pos;
        if (--obj->timer < 0)
        {
            obj->timer = 0x96;
            obj->step++;
            setBody(obj, 0x1E894, 0x79);
            setTurret(obj, 0x2214C, 0x79);
            func_80025BC8(obj, center, angles, D_80122C5C);
        }
        break;
    }
    case 3:
        func_80078A9C(&turn, &obj->motion.pos, &D_8009C064->pos);
        turnTank(obj, &push, &turn, 0xA3);
        if (obj->timer == 0x69)
        {
            func_800733D0(obj, &obj->motion.pos, D_80122C68);
            playSoundB(3, 5);
        }
        if (--obj->timer < 0)
        {
            obj->timer = 0x78;
            obj->step++;
            obj->thrust = 2;
            playSound(2, 5);
            setTurret(obj, 0x1C4E8, 0x1F);
        }
        break;
    case 4:
        obj->spin.accel.x += -0x50E89C;
        func_8007897C(&push, 0x8E38E, obj->spin.pos.x, obj->spin.pos.y);
        obj->motion.accel.x += push.x;
        obj->motion.accel.y += push.y;
        obj->motion.accel.z += push.z;
        obj->pitch.accel += 0x329161F;
        if (--obj->timer < 0)
        {
            func_8003B7D8(&obj->node);
            clearFlag0();
            clearFlag1();
            TASK(obj)->update = 0;
            return;
        }
        break;
    }
    if (obj->unk26C > 0)
    {
        if (((nextRandom() >> 0x10) & 3) == 0)
        {
            pos.x = randomSpread();
            pos.y = randomSpread();
            pos.z = randomSpread();
            pos.x += obj->motion.pos.x;
            pos.y += obj->motion.pos.y;
            pos.z += obj->motion.pos.z;
            playSoundCycleB(&pos, 2, 3);
            func_80064F04(obj, &pos, D_8001567C, 0x1A);
        }
        obj->unk26C--;
    }
    if (obj->step != 3)
    {
        updateMotion(&obj->motion, 0xCC);
    }
    {
        Vec3 drag;

        obj->spin.speed.x += obj->spin.accel.x;
        obj->spin.speed.y += obj->spin.accel.y;
        obj->spin.speed.z += obj->spin.accel.z;
        drag.x = scaleFixed(obj->spin.speed.x, 0x4CC);
        drag.y = scaleFixed(obj->spin.speed.y, 0x4CC);
        drag.z = scaleFixed(obj->spin.speed.z, 0x4CC);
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
    obj->pitch.accel += getTurn(0, obj->pitch.value, 0x199);
    obj->pitch.speed += obj->pitch.accel;
    obj->pitch.speed -= scaleFixed(obj->pitch.speed, 0x4CC);
    obj->pitch.value += obj->pitch.speed;
    obj->pitch.accel = 0;
}

const char D_80122C8C[] IN_RODATA = "(%4d)\n";

const char D_80122C94[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80122CA4[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80122CB8[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80122CD0[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80122CE4[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80122CF8[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

void func_8012BC3C(void)
{
}
