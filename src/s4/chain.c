#include "common.h"
#include "chain.h"
#include "glow.h"
#include "ribbon.h"
#include "helpers.h"
#include "debug.h"
#include "debug_matrix.h"

u8 D_80120BB0[56] IN_RODATA = {
    0, 0,   3, 5, 0,  0,   0, 0,   100, 252, 194, 4,   1,  0,   0,   0,   253, 255, 195,
    4, 155, 3, 0, 0,  150, 3, 195, 4,   1,   0,   0,   0,  253, 255, 195, 4,   105, 252,
    0, 0,   0, 0, 67, 8,   0, 0,   0,   0,   254, 255, 41, 1,   1,   0,   0,   0,
};

u8 D_80120BE8[48] IN_RODATA = {
    0, 240, 0, 0, 0, 0,   0, 0, 0, 0, 0, 0,  0, 16, 0, 0, 0, 16, 0, 0,   0, 0, 0, 0,
    0, 0,   0, 0, 0, 240, 0, 0, 0, 0, 0, 16, 0, 0,  0, 0, 0, 0,  0, 240, 0, 0, 0, 0,
};

u8 D_80120C18[8] IN_RODATA = { 0, 0, 0, 0, 0, 48, 0, 0 };

u8 D_80120C20[28] IN_RODATA = { 255, 255, 192, 58, 0, 16, 0, 0, 227, 0, 0, 0, 9, 0,
                                0,   0,   45,  0,  0, 0,  2, 0, 0,   0, 0, 0, 0, 0 };

static __inline__ void pullNode(Motion *other, Motion *node)
{
    Vec3 pull;

    pull.x = other->pos.x - node->pos.x;
    pull.y = other->pos.y - node->pos.y;
    pull.z = other->pos.z - node->pos.z;
    scaleLead(&pull, 0x199);
    node->accel.x += pull.x;
    node->accel.y += pull.y;
    node->accel.z += pull.z;
}

static __inline__ Vec3 *accelerate(Motion *node)
{
    Vec3 *speed = &node->speed;

    node->speed.x += node->accel.x;
    node->speed.y += node->accel.y;
    node->speed.z += node->accel.z;
    return speed;
}

static __inline__ void moveNode(Motion *node, s32 factor)
{
    Vec3 drag;

    scaleFar(&drag, accelerate(node), factor);
    node->speed.x -= drag.x;
    node->speed.y -= drag.y;
    node->speed.z -= drag.z;
    node->pos.x += node->speed.x >> 12;
    node->pos.y += node->speed.y >> 12;
    node->pos.z += node->speed.z >> 12;
    node->accel.x = 0;
    node->accel.y = 0;
    node->accel.z = 0;
}

void func_8012718C(S4Whip *obj)
{
    s32 i;
    Vec3 *anchor;

    anchor = obj->anchor;
    obj->nodes[15].accel.x = 0;
    obj->nodes[15].accel.y = 0;
    obj->nodes[15].accel.z = 0;
    obj->nodes[15].speed.x = 0;
    obj->nodes[15].speed.y = 0;
    obj->nodes[15].speed.z = 0;
    obj->nodes[15].pos.x = anchor->x;
    obj->nodes[15].pos.y = anchor->y;
    obj->nodes[15].pos.z = anchor->z;
    for (i = 14; i >= 0; i--)
    {
        pullNode(&obj->nodes[i + 1], &obj->nodes[i]);
    }
    for (i = 14; i > 0; i--)
    {
        pullNode(&obj->nodes[i - 1], &obj->nodes[i]);
    }
    for (i = 15; i >= 0; i--)
    {
        moveNode(&obj->nodes[i], 0x147);
    }
    if (obj->active != 0)
    {
        for (i = 15; i >= 0; i--)
        {
            linkGlow(&obj->glows[i]);
        }
    }
}

void func_801275AC(S4Trail *trail)
{
    S4Strip *strip;

    strip = &trail->strip;
    func_80125F3C(strip, 0x20);
    func_80125F3C(strip, 0x10);
}

static __inline__ void setLockKind(Lock *lock, s32 kind)
{
    lock->unk38 = kind;
}

static __inline__ void initCoreGlow(S4Core *obj, s32 size, s32 strength)
{
    obj->glow.type = 1;
    obj->glow.unk1 = 0;
    obj->glow.unk2 = 0;
    obj->glow.unk3 = 0;
    obj->glow.strength = strength;
    obj->glow.unk6 = 0;
    obj->glow.unk8 = 0;
    obj->glow.unkC = 0;
    obj->glow.pos = &obj->points[0];
    obj->glow.size = size;
    obj->glow.unk18 = 1;
}

void func_801275E4(S4Core *obj, Vec3 *pos, Vec3 *angle, s32 owner)
{
    s32 i;
    Vec3 *rot;
    Vec3 *at;

    obj->target = pos;
    obj->spin.accel.x = 0;
    obj->spin.accel.y = 0;
    obj->spin.accel.z = 0;
    obj->spin.speed.x = 0;
    obj->spin.speed.y = 0;
    obj->spin.speed.z = 0;
    obj->spin.pos.x = angle->x;
    obj->spin.pos.y = angle->y;
    obj->spin.pos.z = angle->z;
    rot = &obj->spin.pos;
    func_8006730C(&obj->anim, D_8009C03C + 0x8420);
    func_80078014(&obj->matrix, rot);
    at = obj->target;
    obj->matrix.t[0] = at->x;
    obj->matrix.t[1] = at->y;
    obj->matrix.t[2] = at->z;
    placeLocks(obj->points, obj->locks, D_80120BB0, D_80120BE8, 7, 6, &obj->matrix);
    initCoreGlow(obj, 0x400, 0);
    for (i = 0; i < 6; i++)
    {
        setupLock(&obj->locks[i], &obj->points[i + 1], 0xA000, 4, owner);
        setLockKind(&obj->locks[i], 4);
    }
    func_8003B7A8(obj->node, obj->target, 0x1800);
    func_801270A0(&obj->trail, &obj->points[5]);
    obj->health = 0x5DC;
    obj->owner = (void *) owner;
    obj->unk688 = 0;
    obj->unk68C = 0;
    obj->unk690 = 0;
    obj->unk694 = 0;
    obj->unk698 = 0;
    obj->trail.strip.color = 0x3A804040;
    obj->unk6A0 = 7;
    obj->unk6A4 = 0;
    func_80049080(owner, obj->health, 0);
    playSoundB(4, 4);
    countSpawn();
    setFlag1();
}

static __inline__ s32 isNearPlayer(Obj7F4 *player, Vec3 *pos, s32 range)
{
    s32 d;

    d = pos->x - player->pos.x;
    if (abs(d) > range)
    {
        return 0;
    }
    d = pos->y - player->pos.y;
    if (abs(d) > range)
    {
        return 0;
    }
    d = pos->z - player->pos.z;
    return abs(d) <= range;
}

static __inline__ void addSpeed(S4Node9 *n, s32 speed)
{
    n->speed += speed;
}

void func_801278A0(S4Obj_801278A0 *arg0)
{
    s32 i;
    S4Chain *chain;

    if (isNearPlayer(D_8009C064, arg0->unk0, 0x4000))
    {
        arg0->unk688 = 1;
        arg0->unk68C = 0;
    }
    chain = (S4Chain *) ((u8 *) arg0 + 0x258);
    for (i = 15; i >= 0; i--)
    {
        addSpeed(&chain->nodes[i], 0x2D82);
    }
    {
        Vec3 f;
        f.x = -((S4Spin3 *) ((u8 *) arg0 + 4))->pos.x;
        f.y = -((S4Spin3 *) ((u8 *) arg0 + 4))->pos.y;
        f.z = -((S4Spin3 *) ((u8 *) arg0 + 4))->pos.z;
        f.x = scaleFixed(f.x, 0x28);
        f.y = scaleFixed(f.y, 0x28);
        f.z = scaleFixed(f.z, 0x28);
        ((S4Spin3 *) ((u8 *) arg0 + 4))->accel.x += f.x;
        ((S4Spin3 *) ((u8 *) arg0 + 4))->accel.y += f.y;
        ((S4Spin3 *) ((u8 *) arg0 + 4))->accel.z += f.z;
    }
    updateSpin((S4Spin3 *) ((u8 *) arg0 + 4), 0x51);
}

static __inline__ s32 multiply(s32 v, s32 factor)
{
    return v * factor;
}

/* is the end of the chain near the player? */
static __inline__ s32 isChainNear(S4Grabber *obj, Obj7F4 *player, s32 range)
{
    s32 d;

    d = obj->trail.drops[0].pos.x - player->pos.x;
    if (abs(d) > range)
    {
        return 0;
    }
    d = obj->trail.drops[0].pos.y - player->pos.y;
    if (abs(d) > range)
    {
        return 0;
    }
    d = obj->trail.drops[0].pos.z - player->pos.z;
    return abs(d) <= range;
}

void func_80127AE0(S4Grabber *obj)
{
    Vec3 target;
    Vec3 *pos;
    StageSelection *settings;
    s32 i;
    S4Chain *chain;

    switch (obj->step)
    {
    case 0:
        obj->step = 1;
        obj->timer = 0x1E;
        obj->trail.strip.color = 0x3A804040;
    case 1:
        pos = obj->pos;
        target.x = pos->x;
        target.y = pos->y;
        target.z = pos->z;
        target.y += 0x1800;
        {
            Vec3 f;

            f.x = target.x - obj->trail.drops[0].pos.x;
            f.y = target.y - obj->trail.drops[0].pos.y;
            f.z = target.z - obj->trail.drops[0].pos.z;
            f.x = multiply(f.x, 0xCC);
            f.y = multiply(f.y, 0xCC);
            f.z = multiply(f.z, 0xCC);
            obj->trail.drops[0].accel.x += f.x;
            obj->trail.drops[0].accel.y += f.y;
            obj->trail.drops[0].accel.z += f.z;
        }
        if (--obj->timer < 0 && isChainNear(obj, D_8009C064, 0xA000))
        {
            obj->step++;
            if (D_800A7C30.unk4 != 0)
            {
                obj->timer = 7;
            }
            else
            {
                obj->timer = 0xF;
            }
            obj->aim.x = D_8009C064->pos.x;
            obj->aim.y = D_8009C064->pos.y;
            obj->aim.z = D_8009C064->pos.z;
            obj->trail.strip.color = 0x3A408080;
            playSoundAt(&obj->trail.drops[0].pos, 2, 3);
            playSoundAt(&obj->trail.drops[0].pos, 2, 3);
        }
        break;
    case 2:
        settings = &D_800A7C30;
        {
            Vec3 f;

            f.x = obj->aim.x - obj->trail.drops[0].pos.x;
            f.y = obj->aim.y - obj->trail.drops[0].pos.y;
            f.z = obj->aim.z - obj->trail.drops[0].pos.z;
            f.x = multiply(f.x, 0x199);
            f.y = multiply(f.y, 0x199);
            f.z = multiply(f.z, 0x199);
            obj->trail.drops[0].accel.x += f.x;
            obj->trail.drops[0].accel.y += f.y;
            obj->trail.drops[0].accel.z += f.z;
        }
        if (--obj->timer < 0)
        {
            obj->trail.strip.color = 0x3A804040;
            obj->step = 1;
            if (settings->unk4 != 0)
            {
                obj->timer = 0xF;
            }
            else
            {
                obj->timer = 0x1E;
            }
        }
        break;
    }
    if (isChainNear(obj, D_8009C064, 0x400))
    {
        obj->mode = 2;
        obj->step = 0;
        obj->trail.strip.color = 0x3A408080;
    }
    chain = (S4Chain *) &obj->trail;
    for (i = 15; i >= 0; i--)
    {
        addSpeed(&chain->nodes[i], 0x2D82);
    }
    {
        Vec3 f;

        f.x = -obj->spin.pos.x;
        f.y = -obj->spin.pos.y;
        f.z = -obj->spin.pos.z;
        f.x = scaleFixed(f.x, 0x28);
        f.y = scaleFixed(f.y, 0x28);
        f.z = scaleFixed(f.z, 0x28);
        obj->spin.accel.x += f.x;
        obj->spin.accel.y += f.y;
        obj->spin.accel.z += f.z;
    }
    updateSpin(&obj->spin, 0x51);
}

void func_801280AC(S4Grabber *obj)
{
    Vec3 hand;
    s32 i;
    Obj7F4 *player;
    S4Chain *chain;

    switch (obj->step)
    {
    case 0:
        obj->timer = 0x12;
        obj->step = 1;
        obj->holdTime = 0x12C;
        obj->startHealth = obj->health;
    case 1:
        if (--obj->timer == 0xF)
        {
            playSound(1, 0);
        }
        if (obj->timer < 0)
        {
            obj->timer = 6;
            obj->trail.strip.unk18 = 1;
            obj->trail.strip.color = 0x3A8080FF;
            obj->step++;
        }
        break;
    case 2:
        if (--obj->timer < 0)
        {
            obj->step--;
            if (D_800A7C30.unk4 != 0)
            {
                obj->timer = 0x12;
            }
            else
            {
                obj->timer = 0x18;
            }
            obj->trail.strip.unk18 = 0;
            obj->trail.strip.color = 0x3A408080;
        }
        break;
    }
    applyMatrix(&hand, D_80120C18, &obj->matrix);
    {
        Vec3 f;

        f.x = hand.x - obj->trail.drops[0].pos.x;
        f.y = hand.y - obj->trail.drops[0].pos.y;
        f.z = hand.z - obj->trail.drops[0].pos.z;
        f.x = multiply(f.x, 0x14);
        f.y = multiply(f.y, 0x14);
        f.z = multiply(f.z, 0x14);
        obj->trail.drops[0].accel.x += f.x;
        obj->trail.drops[0].accel.y += f.y;
        obj->trail.drops[0].accel.z += f.z;
    }
    chain = (S4Chain *) &obj->trail;
    for (i = 15; i >= 0; i--)
    {
        addSpeed(&chain->nodes[i], 0x2D82);
    }
    player = D_8009C064;
    /* the player and the end of the chain pull on each other */
    {
        Vec3 f;

        f.x = player->pos.x - obj->trail.drops[0].pos.x;
        f.y = player->pos.y - obj->trail.drops[0].pos.y;
        f.z = player->pos.z - obj->trail.drops[0].pos.z;
        f.x = multiply(f.x, 0x51);
        f.y = multiply(f.y, 0x51);
        f.z = multiply(f.z, 0x51);
        obj->trail.drops[0].accel.x += f.x;
        obj->trail.drops[0].accel.y += f.y;
        obj->trail.drops[0].accel.z += f.z;
    }
    {
        Vec3 f;

        f.x = obj->trail.drops[0].pos.x - player->pos.x;
        f.y = obj->trail.drops[0].pos.y - player->pos.y;
        f.z = obj->trail.drops[0].pos.z - player->pos.z;
        f.x = multiply(f.x, 0x199);
        f.y = multiply(f.y, 0x199);
        f.z = multiply(f.z, 0x199);
        player->accel.x += f.x;
        player->accel.y += f.y;
        player->accel.z += f.z;
    }
    obj->holdTime--;
    if (obj->health < obj->startHealth - 0x96 || obj->holdTime < 0 || player->unk72C != 0 ||
        (obj->holdTime < 0xF0 && player->unk140 != 0))
    {
        obj->mode = 3;
        obj->step = 0;
        obj->trail.strip.unk18 = 0;
        obj->trail.strip.color = 0x3A404040;
    }
    {
        Vec3 f;

        f.x = -obj->spin.pos.x;
        f.y = -obj->spin.pos.y;
        f.z = -obj->spin.pos.z;
        f.x = scaleFixed(f.x, 0x28);
        f.y = scaleFixed(f.y, 0x28);
        f.z = scaleFixed(f.z, 0x28);
        obj->spin.accel.x += f.x;
        obj->spin.accel.y += f.y;
        obj->spin.accel.z += f.z;
    }
    updateSpin(&obj->spin, 0x51);
}

void func_80128624(S4Obj_80128624 *arg0)
{
    s32 i;
    S4Chain *chain;
    u8 *m;

    switch (arg0->unk68C)
    {
    case 0:
        arg0->unk68C = 1;
        arg0->unk690 = 0x1E;
    case 1:
        if (--arg0->unk690 < 0)
        {
            arg0->unk670 = 0x3A804040;
            arg0->unk688 = 0;
            arg0->unk68C = 0;
        }
        break;
    }
    m = (u8 *) arg0 + 4;
    chain = (S4Chain *) ((u8 *) arg0 + 0x258);
    for (i = 15; i >= 0; i--)
    {
        addSpeed(&(chain)->nodes[i], 0x2D82);
    }
    {
        Vec3 f;
        f.x = -((S4Spin3 *) ((u8 *) arg0 + 4))->pos.x;
        f.y = -((S4Spin3 *) ((u8 *) arg0 + 4))->pos.y;
        f.z = -((S4Spin3 *) ((u8 *) arg0 + 4))->pos.z;
        f.x = scaleFixed(f.x, 0x28);
        f.y = scaleFixed(f.y, 0x28);
        f.z = scaleFixed(f.z, 0x28);
        ((S4Spin3 *) ((u8 *) arg0 + 4))->accel.x += f.x;
        ((S4Spin3 *) ((u8 *) arg0 + 4))->accel.y += f.y;
        ((S4Spin3 *) ((u8 *) arg0 + 4))->accel.z += f.z;
    }
    updateSpin(((S4Spin3 *) ((u8 *) arg0 + 4)), 0x51);
}

static __inline__ void scaleTurnVec(Vec3 *v, s32 k)
{
    v->x = (v->x >> 12) * k;
    v->y = (v->y >> 12) * k;
    v->z = (v->z >> 12) * k;
}

static __inline__ void settleTurret(S4Turret *obj, s32 k)
{
    Vec3 turn;

    turn.x = -obj->spin.pos.x;
    turn.y = -obj->spin.pos.y;
    turn.z = -obj->spin.pos.z;
    scaleTurnVec(&turn, k);
    obj->spin.accel.x += turn.x;
    obj->spin.accel.y += turn.y;
    obj->spin.accel.z += turn.z;
}

static __inline__ void liftPuff(S4Puff *puff)
{
    puff->pos.y += 0x2D82;
}

static __inline__ void liftBurst(S4Burst *burst)
{
    s32 i;

    for (i = 15; i >= 0; i--)
    {
        liftPuff(&burst->puffs[i]);
    }
}

void func_80128828(S4Turret *obj)
{
    s32 i;

    switch (obj->step)
    {
    case 0:
        obj->color = 0x3A404040;
        obj->step = 0;
        obj->timer = 0x3C;
        obj->unk674 = 0;
        obj->turnTimer = 6;
        obj->step++;
        clearFlag1();
        setFocus(obj->pos);
    case 1:
        obj->spin.accel.x += 0x01948B0F;
        if (--obj->turnTimer < 0)
        {
            obj->turnTimer = 6;
            obj->step++;
        }
        break;
    case 2:
        obj->spin.accel.z += 0x01948B0F;
        if (--obj->turnTimer < 0)
        {
            obj->turnTimer = 6;
            obj->step++;
        }
        break;
    case 3:
        obj->spin.accel.x -= 0x01948B0F;
        if (--obj->turnTimer < 0)
        {
            obj->turnTimer = 6;
            obj->step++;
        }
        break;
    case 4:
        obj->spin.accel.z -= 0x01948B0F;
        if (--obj->turnTimer < 0)
        {
            obj->step = 1;
            obj->turnTimer = 6;
        }
        break;
    }
    liftBurst(&obj->burst);
    if (--obj->timer < 0)
    {
        playSoundAtB(obj->pos, 1, 0xC);
        func_8005E340(obj->owner, obj->pos, D_80120C20);
        shakePad(0x1E, 0x58);
        func_800733D0(obj->owner, obj->pos, D_80016FD0);
        func_8005E70C(obj->owner, obj->body, obj->pos, &obj->spin.pos, 0x3C);
        func_8003B7D8(obj->node);
        obj->step = 0x64;
        setFocus(NULL);
    }
    settleTurret(obj, 0x28);
    updateSpin(&obj->spin, 0x51);
}

MoveRect D_80120C50[8] IN_RODATA = {
    { 0x00DB0280, 0x00010040 }, { 0x00DB02C0, 0x00010040 }, { 0x00DB0300, 0x00010040 },
    { 0x00DB0340, 0x00010040 }, { 0x00DB0340, 0x00010040 }, { 0x00DB0300, 0x00010040 },
    { 0x00DB02C0, 0x00010040 }, { 0x00DB0280, 0x00010040 },
};

s32 D_80120C90 IN_RODATA = 0;

void func_80128C0C(void *arg0, Vec3 *arg1)
{
    S4Pod *obj;
    void *rot;
    void *mtx;
    void *vec;

    obj = func_8007A198(arg0, sizeof(S4Pod), func_80128DA0, func_80129B9C, 0);
    obj->motion.accel.x = 0;
    obj->motion.accel.y = 0;
    obj->motion.accel.z = 0;
    obj->motion.speed.x = 0;
    obj->motion.speed.y = 0;
    obj->motion.speed.z = 0;
    obj->motion.pos.x = arg1->x;
    obj->motion.pos.y = arg1->y;
    obj->motion.pos.z = arg1->z;
    obj->motion.pos.x += D_8009C064->pos.x;
    obj->motion.pos.z += D_8009C064->pos.z;
    obj->spin.accel.x = 0;
    obj->spin.accel.y = 0;
    obj->spin.accel.z = 0;
    obj->spin.speed.x = 0;
    obj->spin.speed.y = 0;
    obj->spin.speed.z = 0;
    obj->spin.pos.x = 0;
    obj->spin.pos.y = 0;
    obj->spin.pos.z = 0;
    func_8006730C(&obj->anim, D_8009C03C + 0x5598);
    rot = &obj->spin.pos.x;
    mtx = &obj->matrix;
    func_80078014(mtx, rot);
    obj->matrix.t[0] = obj->motion.pos.x;
    obj->matrix.t[1] = obj->motion.pos.y;
    obj->matrix.t[2] = obj->motion.pos.z;
    vec = &obj->corePos;
    applyMatrix(vec, obj->anim.frame, mtx);
    func_801275E4(&obj->core, vec, rot, (s32) obj);
}

static __inline__ void unlockCore(Lock *lock)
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

static __inline__ void linkCoreGlow(S4Core *core)
{
    Glow *glow = &core->glow;

    core->glow.unk1 = 0;
    if (!(core->glow.unk2 & 2))
    {
        Obj20 *list = &D_800A7EF8;

        core->glow.unkC = list->unkC;
        list->unkC = (s32) glow;
    }
}

static __inline__ s32 randomRecoil(void)
{
    return (s32) (nextRandom() >> 0x10) * 0x7E7 + 0xFC0CA459;
}

static __inline__ void placeCore(S4Core *core, Vec3 *pos)
{
    core->matrix.t[0] = pos->x;
    core->matrix.t[1] = pos->y;
    core->matrix.t[2] = pos->z;
}

static __inline__ void placePod(S4Pod *obj, s32 x, s32 y, s32 z)
{
    obj->matrix.t[0] = x;
    obj->matrix.t[1] = y;
    obj->matrix.t[2] = z;
}

void func_80128DA0(S4Pod *obj)
{
    Vec3 vec;
    S4Core *core;
    Glow *glow;
    s32 i;

    if (obj->core.unk688 == 0)
    {
        Vec3 push;

        func_80078A9C(&vec, &obj->motion.pos, &D_8009C064->pos);
        obj->spin.accel.y += getTurn(vec.y, obj->spin.pos.y, 8);
        func_8007897C(&push, 0xE38E, obj->spin.pos.x, obj->spin.pos.y);
        obj->motion.accel.x += push.x;
        obj->motion.accel.y += push.y;
        obj->motion.accel.z += push.z;
    }
    else if (obj->core.unk688 == 1)
    {
        Vec3 push;

        func_80078A9C(&vec, &obj->motion.pos, &D_8009C064->pos);
        obj->spin.accel.y += getTurn(vec.y, obj->spin.pos.y, 4);
        func_8007897C(&push, 0x71C7, obj->spin.pos.x, obj->spin.pos.y);
        obj->motion.accel.x += push.x;
        obj->motion.accel.y += push.y;
        obj->motion.accel.z += push.z;
    }
    if (obj->core.unk688 != 3)
    {
        obj->anim.frame += obj->anim.model->stride;
        if (obj->anim.frame >= obj->anim.end)
        {
            obj->anim.frame = obj->anim.start;
        }
        if (((nextRandom() >> 0x10) & 7) == 0)
        {
            if (isEven(nextRandom() >> 0x10))
            {
                playSoundAt(&obj->motion.pos, 1, 1);
            }
            else
            {
                playSoundAt(&obj->motion.pos, 1, 2);
            }
        }
    }
    updateMotion(&obj->motion, 0x199);
    obj->spin.speed.x += obj->spin.accel.x;
    obj->spin.speed.y += obj->spin.accel.y;
    obj->spin.speed.z += obj->spin.accel.z;
    vec.x = scaleFixed(obj->spin.speed.x, 0x199);
    vec.y = scaleFixed(obj->spin.speed.y, 0x199);
    vec.z = scaleFixed(obj->spin.speed.z, 0x199);
    obj->spin.speed.x -= vec.x;
    obj->spin.speed.y -= vec.y;
    obj->spin.speed.z -= vec.z;
    obj->spin.pos.x += obj->spin.speed.x;
    obj->spin.pos.y += obj->spin.speed.y;
    obj->spin.pos.z += obj->spin.speed.z;
    obj->spin.accel.x = 0;
    obj->spin.accel.y = 0;
    obj->spin.accel.z = 0;
    func_80078014(&obj->matrix, &obj->spin.pos);
    placePod(obj, obj->motion.pos.x, obj->motion.pos.y, obj->motion.pos.z);
    applyMatrix(&obj->corePos, obj->anim.frame, &obj->matrix);
    core = &obj->core;
    if (obj->core.health > 0)
    {
        glow = &core->glow;
        if (obj->core.glow.unk1 == 2)
        {
            func_800735E0(obj->core.owner, (Vec3 *) obj->core.glow.unk8, D_80017058);
            playSoundCycleB((void *) glow->unk8, 1, 4);
            core->health -= core->glow.unk6;
            if (core->health <= 0)
            {
                for (i = 0; i < 6; i++)
                {
                    scoreIfLocked(&core->locks[i], core->locks[i].unk30);
                }
            }
            setGauge(core->health);
            core->spin.accel.x += randomShiver();
            core->spin.accel.z += randomShiver();
        }
        for (i = 0; i < 6; i++)
        {
            switch (core->locks[i].unk1)
            {
            case 7:
            case 8:
                playSoundCycleB(&core->points[i], 2, 3);
                func_80064F04(core->owner, &core->points[i + 1], D_8001567C, 0x1A);
                core->health -= core->locks[i].damage;
                setGauge(core->health);
                core->spin.accel.x += randomRecoil();
                core->spin.accel.z += randomRecoil();
                break;
            }
        }
        if (core->health <= 0)
        {
            core->unk688 = 4;
            core->unk68C = 0;
            for (i = 0; i < 6; i++)
            {
                unlockCore(&core->locks[i]);
            }
            if (D_8009C054 != NULL)
            {
                D_8009C054->unk20 = 2;
                D_8009C054->unk0 = 0;
            }
            countKill();
            D_8009C048.unk0 += 0x1B58;
        }
    }
    switch (core->unk688)
    {
    case 0:
        func_801278A0((S4Obj_801278A0 *) core);
        break;
    case 1:
        func_80127AE0((S4Grabber *) core);
        break;
    case 2:
        func_801280AC((S4Grabber *) core);
        break;
    case 3:
        func_80128624((S4Obj_80128624 *) core);
        break;
    case 4:
        func_80128828((S4Turret *) core);
        break;
    }
    func_80078014(&core->matrix, &core->spin.pos);
    placeCore(core, core->target);
    placeLocks(core->points, core->locks, D_80120BB0, D_80120BE8, 7, 6, &core->matrix);
    if (core->health > 0)
    {
        linkCoreGlow(core);
        for (i = 0; i < 6; i++)
        {
            linkLock(&core->locks[i]);
        }
    }
    func_8012718C((S4Whip *) &core->trail);
    if (obj->core.unk688 == 4 && obj->core.unk68C == 0x64)
    {
        func_8005E70C(obj, &obj->anim, &obj->motion.pos, &obj->spin.pos, 0x3C);
        TASK(obj)->update = 0;
    }
}

static __inline__ void drawCore(S4Pod *obj)
{
    S4Core *core = &obj->core;
    s32 i;
    Vec3 *pos;

    if (--obj->core.unk6A0 < 0)
    {
        obj->core.unk6A0 = 2;
        if (++obj->core.unk6A4 >= 8)
        {
            obj->core.unk6A4 = 0;
        }
        addMoveImage(&D_80120C50[core->unk6A4], 0xDA0340);
    }
    pos = core->target;
    pushTranslateFar(pos);
    if (!isOutOfView(0x400))
    {
        func_80077CE0(D_8009C010, &core->matrix);
        func_80066718(&core->anim);
    }
    popMatrix();
    func_801275AC(&core->trail);
    for (i = 0; i < 6; i++)
    {
        drawLock(&core->locks[i]);
    }
    if (core->unk688 == 2)
    {
        if (core->unk68C == 2)
        {
            func_8005D88C(&D_8009C064->pos, 0x3A000000, 0x3A404080, 0x500);
            func_8005D88C(&D_8009C064->pos, 0x3A000000, 0x3A404080, 0x500);
        }
        else
        {
            func_8005D88C(&D_8009C064->pos, 0x3A000000, 0x3A204040, 0x500);
            func_8005D88C(&D_8009C064->pos, 0x3A000000, 0x3A204040, 0x500);
        }
    }
}

void func_80129B9C(S4Pod *obj)
{
    pushTranslateFar(&obj->motion.pos);
    if (!isOutOfView(0x1000))
    {
        func_80077CE0(D_8009C010, &obj->matrix);
        func_80066718(&obj->anim);
    }
    popMatrix();
    drawCore(obj);
}
