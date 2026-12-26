#include "common.h"
#include "worm.h"
#include "burst.h"
#include "circle.h"
#include "helpers.h"
#include "debug.h"
#include "debug_matrix.h"

Vec3 D_80120D2C[1] IN_RODATA = { { 0x24283890, 204, 512 } };

s32 D_80120D38[2] IN_RODATA = { 30, 1 };

S4Worm *D_8013BE2C = 0;

static __inline__ void addVec(Vec3 *a, Vec3 *b)
{
    a->x += b->x;
    a->y += b->y;
    a->z += b->z;
}

static __inline__ void initWormLock(S4Worm *obj, Vec3 *pos, s32 size, s32 kind, void *owner)
{
    obj->lock.type = 4;
    obj->lock.unk1 = 0;
    obj->lock.unk2 = 0;
    obj->lock.unk3 = 0;
    obj->lock.unkC = 0;
    obj->lock.pos = pos;
    obj->lock.size = size;
    obj->lock.unk18 = -0x424;
    obj->lock.unk1C = kind;
    obj->lock.owner = owner;
    obj->lock.unk28 = 0;
    obj->lock.unk24 = 0;
    obj->lock.unk2C = 0;
    obj->lock.unk30 = 0;
    obj->lock.unk38 = 1;
    obj->lock.unk3C = 1;
}

static __inline__ void initLinkLock(S4Link *obj, Vec3 *pos, s32 size, s32 kind, void *owner)
{
    obj->lock.type = 4;
    obj->lock.unk1 = 0;
    obj->lock.unk2 = 0;
    obj->lock.unk3 = 0;
    obj->lock.unkC = 0;
    obj->lock.pos = pos;
    obj->lock.size = size;
    obj->lock.unk18 = -0x424;
    obj->lock.unk1C = kind;
    obj->lock.owner = owner;
    obj->lock.unk28 = 0;
    obj->lock.unk24 = 0;
    obj->lock.unk2C = 0;
    obj->lock.unk30 = 0;
    obj->lock.unk38 = 1;
    obj->lock.unk3C = 1;
}

static __inline__ Vec3 *getLinkRot(S4Link *link)
{
    return &link->spin.pos;
}

static __inline__ void initLinkGlow(S4Link *obj, s32 size, s32 strength)
{
    obj->glow.type = 1;
    obj->glow.unk1 = 0;
    obj->glow.unk2 = 0;
    obj->glow.unk3 = 0;
    obj->glow.strength = strength;
    obj->glow.unk6 = 0;
    obj->glow.unk8 = 0;
    obj->glow.unkC = 0;
    obj->glow.pos = &obj->tip;
    obj->glow.size = size;
    obj->glow.unk18 = 1;
}

static __inline__ void initWormGlow(S4Worm *obj, Vec3 *pos, s32 size, s32 strength)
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

static __inline__ void initLink(S4Link *link, Vec3 *pos, Vec3 *rot, void *model, s32 length)
{
    link->pos.x = 0;
    link->pos.y = 0;
    link->pos.z = 0;
    link->spin.accel.x = 0;
    link->spin.accel.y = 0;
    link->spin.accel.z = 0;
    link->spin.speed.x = 0;
    link->spin.speed.y = 0;
    link->spin.speed.z = 0;
    link->spin.pos.x = rot->x;
    link->spin.pos.y = rot->y;
    link->spin.pos.z = rot->z;
    func_8007897C(&link->tip, 0x800, link->spin.pos.x, link->spin.pos.y);
    link->parentPos = pos;
    link->parentRot = rot;
    initLinkGlow(link, 0x400, 0);
    initLinkLock(link, &link->tip, 0xA000, 1, D_8013BE2C);
    link->model = model;
    link->length = length;
}

void func_8012A344(void *arg0)
{
    s32 i;
    Vec3 *pos;
    Vec3 *rot;
    void *model;
    s32 length;
    Vec3 *center;
    Vec3 *turn;
    S4Worm *obj = func_8007A198(arg0, sizeof(S4Worm), func_8012A714, func_8012CB90, func_8012D2D8);

    D_8013BE2C = obj;
    obj->motion.accel.x = 0;
    obj->motion.accel.y = 0;
    obj->motion.accel.z = 0;
    obj->motion.speed.x = 0;
    obj->motion.speed.y = 0;
    obj->motion.speed.z = 0;
    obj->motion.pos.x = 0;
    obj->motion.pos.y = 0;
    obj->motion.pos.z = 0;
    obj->motion.pos.x = D_8009C064->pos.x;
    obj->motion.pos.y = -0x2000;
    obj->motion.pos.z = D_8009C064->pos.z + 0x10000;
    obj->spin.accel.x = 0;
    obj->spin.accel.y = 0;
    obj->spin.accel.z = 0;
    obj->spin.speed.x = 0;
    obj->spin.speed.y = 0;
    obj->spin.speed.z = 0;
    obj->spin.pos.x = 0;
    obj->spin.pos.y = 0;
    obj->spin.pos.z = 0;
    obj->spin.pos.x = 0xC0000000;
    func_8006730C(&obj->anim, D_8009C03C + 0xB4A4);
    center = &obj->motion.pos;
    turn = &obj->spin.pos;
    initWormGlow(obj, center, 0x600, 0xA);
    initWormLock(obj, center, 0xA000, 4, obj);
    func_8003B7A8(obj->node, center, 0x1800);
    obj->unkC4 = 0;
    obj->step = 0;
    obj->timer = 0;
    obj->unkD0 = 0;
    obj->unkD4 = 0;
    obj->health = 0x7D0;
    obj->unkDC = 1;
    obj->unkE0 = 0;
    pos = center;
    rot = turn;
    for (i = 0; i < 10; i++)
    {
        model = (void *) (i == 9 ? D_8009C03C + 0xD220 : D_8009C03C + 0xCD34);
        length = i == 0 ? -0x500 : -0xA00;
        initLink(&obj->links[i], pos, rot, model, length);
        pos = &obj->links[i].pos;
        rot = getLinkRot(&obj->links[i]);
    }
    obj->target.x = 0;
    obj->target.y = 0;
    obj->target.z = 0;
    obj->voice.id = -1;
    obj->voice.time = 0;
    obj->voice.unk4 = 0;
    obj->voice.unk8 = 0;
    func_80049080((s32) obj, obj->health, 0);
    playSoundB(4, 4);
    countSpawn();
    setFlag1();
}

static __inline__ void hurtPlayer(s32 time)
{
    Obj7F4 *player = D_8009C064;

    if (player->unk18C <= 0)
    {
        playSoundB(4, 0xC);
        player->unk18C = 0x1E;
    }
    player->unk13C = time;
}

static __inline__ s16 waveAt(u32 index)
{
    return ((S4SineTable *) PSX_SPAD(0x1F80039C))->sine[index];
}

/* one of the two cries of the worm, at most every half a second */
#define cry(obj) \
    if ((obj)->unkD0 <= 0) \
    { \
        if (randomSide()) \
        { \
            playSound(3, 1); \
        } \
        else \
        { \
            playSound(3, 2); \
        } \
        (obj)->unkD0 = 0x1E; \
    }

static __inline__ void unlockWorm(S4Worm *obj)
{
    Obj20 *list = &D_800A7EF8;
    s32 left = obj->lock.unk24 - obj->lock.unk30;

    obj->lock.unk1 = 0;
    ((Obj18 *) list->unk4)->unk14 -= left;
    obj->lock.unk28 = 0;
    obj->lock.unk24 = 0;
    obj->lock.unk2C = 0;
    obj->lock.unk30 = 0;
    obj->lock.unk2 |= 2;
}

static __inline__ void unlockLink(S4Link *link)
{
    Obj20 *list = &D_800A7EF8;
    s32 left = link->lock.unk24 - link->lock.unk30;

    link->lock.unk1 = 0;
    ((Obj18 *) list->unk4)->unk14 -= left;
    link->lock.unk28 = 0;
    link->lock.unk24 = 0;
    link->lock.unk2C = 0;
    link->lock.unk30 = 0;
    link->lock.unk2 |= 2;
}

static __inline__ void spark(S4Worm *obj, void *pos)
{
    func_800735E0(obj, pos, D_80017058);
}

static __inline__ s32 getDamage(Lock *lock)
{
    return lock->damage;
}

static __inline__ s32 getHit(Glow *glow)
{
    return glow->unk6;
}

static __inline__ s32 hitLink(S4Link *link)
{
    Glow *glow = &link->glow;
    s32 damage = 0;

    switch (link->glow.unk1)
    {
    case 1:
        break;
    case 2:
        link->spin.accel.x += randomShiver();
        link->spin.accel.y += randomShiver();
        link->spin.accel.z += randomShiver();
        spark(D_8013BE2C, (void *) link->glow.unk8);
        playSoundCycleB((void *) glow->unk8, 1, 4);
        damage += getHit(&link->glow);
        break;
    }
    switch (link->lock.unk1)
    {
    case 7:
    case 8:
        playSoundCycleB(&link->tip, 2, 3);
        func_8005C0A4(D_8013BE2C, &link->tip, D_80120D2C);
        link->spin.accel.x += randomShiver();
        link->spin.accel.y += randomShiver();
        link->spin.accel.z += randomShiver();
        damage += getDamage(&link->lock);
        break;
    }
    return damage;
}

static __inline__ void disableLink(S4Link *link)
{
    unlockLink(link);
    link->glow.unk1 = 0;
}

static __inline__ void linkWormGlow(S4Worm *obj)
{
    Obj20 *list;
    Glow *glow = &obj->glow;

    obj->glow.unk1 = 0;
    if (!(obj->glow.unk2 & 2))
    {
        list = &D_800A7EF8;
        obj->glow.unkC = list->unkC;
        list->unkC = (s32) glow;
    }
}

static __inline__ void linkLinkGlow(S4Link *obj)
{
    Obj20 *list;
    Glow *glow = &obj->glow;

    obj->glow.unk1 = 0;
    if (!(obj->glow.unk2 & 2))
    {
        list = &D_800A7EF8;
        obj->glow.unkC = list->unkC;
        list->unkC = (s32) glow;
    }
}

static __inline__ void linkWormLock(S4Worm *obj)
{
    Lock *lock = &obj->lock;
    s32 time;

    obj->lock.unk1 = 0;
    if (!(obj->lock.unk2 & 2))
    {
        Obj20 *list = &D_800A7EF8;

        obj->lock.unkC = list->unk1C;
        list->unk1C = (s32) lock;
        if (obj->lock.unk24 > 0 && obj->lock.unk30 <= 0 && --obj->lock.unk28 < 0)
        {
            ((Obj18_2 *) list->unk4)->unk14 -= obj->lock.unk24;
            obj->lock.unk24 = 0;
            obj->lock.unk2C = 0;
        }
        time = lock->unk2C;
        if (time > 0)
        {
            lock->unk2C = time - 1;
        }
    }
}

static __inline__ void linkLinkLock(S4Link *link)
{
    Lock *lock = &link->lock;
    s32 time;

    link->lock.unk1 = 0;
    if (!(link->lock.unk2 & 2))
    {
        link->lock.unkC = D_800A7EF8.unk1C;
        D_800A7EF8.unk1C = (s32) lock;
        if (link->lock.unk24 > 0 && link->lock.unk30 <= 0 && --link->lock.unk28 < 0)
        {
            ((Obj18_2 *) D_800A7EF8.unk4)->unk14 -= link->lock.unk24;
            link->lock.unk24 = 0;
            link->lock.unk2C = 0;
        }
        time = lock->unk2C;
        if (time > 0)
        {
            lock->unk2C = time - 1;
        }
    }
}

static __inline__ void listLink(S4Link *link)
{
    if (link->tip.y > 0)
    {
        linkLinkGlow(link);
        link->lock.unk2 &= ~2;
        linkLinkLock(link);
    }
    else
    {
        unlockLink(link);
        link->glow.unk1 = 0;
    }
}

static __inline__ void followParent(S4Link *link, Vec3 *rot, s32 factor)
{
    Vec3 step;

    step.x = rot->x - link->spin.pos.x;
    step.y = rot->y - link->spin.pos.y;
    step.z = rot->z - link->spin.pos.z;
    step.x = scaleFixed(step.x, factor);
    step.y = scaleFixed(step.y, factor);
    step.z = scaleFixed(step.z, factor);
    link->spin.accel.x += step.x;
    link->spin.accel.y += step.y;
    link->spin.accel.z += step.z;
}

static __inline__ void turnLink(S4Link *link, s32 factor)
{
    updateSpin(&link->spin, factor);
}

static __inline__ void setHeight(Vec3 *pos, s32 y)
{
    pos->y = y;
}

static __inline__ void splashDrop(Vec3 *spot)
{
    func_80131510(D_8013BE2C, spot);
}

static __inline__ void splashLink(S4Link *link)
{
    Vec3 spot;
    s32 i;

    if (link->tip.y > -0x400 && link->tip.y < 0x400 && ((nextRandom() >> 0x10) & 7) == 0)
    {
        func_8013097C(D_8013BE2C, &link->tip);
        spot.x = link->tip.x;
        spot.y = link->tip.y;
        spot.z = link->tip.z;
        spot.y = 0x100;
        for (i = 0xF; i >= 0; i--)
        {
            splashDrop(&spot);
        }
    }
}

static __inline__ void updateLink(S4Link *link)
{
    if (D_800A7C30.unk4 != 0)
    {
        followParent(link, link->parentRot, 0x51);
    }
    else
    {
        followParent(link, link->parentRot, 0x28);
    }
    func_8007897C(&link->pos, link->length, link->parentRot->x, link->parentRot->y);
    addVec(&link->pos, link->parentPos);
    if (D_800A7C30.unk4 != 0)
    {
        turnLink(link, 0x333);
    }
    else
    {
        turnLink(link, 0x199);
    }
    func_8007897C(&link->tip, -0x500, link->spin.pos.x, link->spin.pos.y);
    link->tip.x += link->pos.x;
    link->tip.y += link->pos.y;
    link->tip.z += link->pos.z;
    splashLink(link);
}

/* throws the player away from the worm */
static __inline__ void pushPlayer(S4Worm *obj)
{
    Vec3 aim;
    Vec3 dir;
    u32 index;
    s32 cosine;
    s32 sine;

    hurtPlayer(0x3C);
    func_80078A9C(&aim, &obj->motion.pos, &D_8009C064->pos);
    func_8007897C(&dir, 0x38E38, aim.x, aim.y);
    D_8009C064->accel.x += dir.x;
    D_8009C064->accel.y += dir.y;
    D_8009C064->accel.z += dir.z;
    index = nextRandom() >> 0x13;
    cosine = waveAt(index + 0x800) * 0x7E6B;
    sine = waveAt(index) * 0x7E6B;
    D_8009C064->unk104 += cosine;
    D_8009C064->unk108 += sine;
    playSoundAt(&D_8009C064->pos, 0, 5);
}

static __inline__ void splashWorm(S4Worm *obj, Vec3 *pos)
{
    Vec3 spot;
    s32 i;

    func_8013097C(obj, pos);
    spot.x = obj->motion.pos.x;
    spot.y = obj->motion.pos.y;
    spot.z = obj->motion.pos.z;
    setHeight(&spot, 0x100);
    for (i = 0xF; i >= 0; i--)
    {
        func_80131510(obj, &spot);
    }
}

static __inline__ void updateVoice(S4Worm *obj, Vec3 *pos)
{
    if (obj->motion.pos.y >= 0)
    {
        if (obj->unkDC != 0)
        {
            stopSound(&obj->voice.id);
        }
        obj->unkDC = 0;
    }
    else
    {
        if (obj->unkDC == 0 && obj->health > 0)
        {
            startVoice(&obj->voice, pos, 3, 5);
        }
        obj->unkDC = 1;
    }
}

void func_8012A714(S4Worm *obj)
{
    Vec3 *pos;
    s32 i;

    if (obj->health > 0)
    {
        Glow *glow = &obj->glow;
        s32 damage;
        s32 n;

        switch (obj->glow.unk1)
        {
        case 2:
            obj->spin.accel.x += randomShiver();
            obj->spin.accel.y += randomShiver();
            obj->spin.accel.z += randomShiver();
            func_800735E0(obj, (Vec3 *) obj->glow.unk8, D_80017058);
            playSoundCycleB((void *) glow->unk8, 1, 4);
            obj->health -= obj->glow.unk6;
            if (obj->health <= 0)
            {
                scoreIfLocked(&obj->lock, obj->lock.unk30);
            }
            cry(obj);
            setGauge(obj->health);
            break;
        case 1:
            if (obj->unkC4 == 0)
            {
                pushPlayer(obj);
            }
            break;
        }
        switch (obj->lock.unk1)
        {
        case 7:
        case 8:
            playSoundCycleB(&obj->motion.pos, 2, 3);
            func_8005C0A4(obj, &obj->motion.pos, D_80120D2C);
            obj->spin.accel.x += randomShiver();
            obj->spin.accel.y += randomShiver();
            obj->spin.accel.z += randomShiver();
            obj->health -= obj->lock.damage;
            setGauge(obj->health);
            cry(obj);
            break;
        }
        damage = 0;
        for (n = 0; n < 10; n++)
        {
            damage += hitLink(&obj->links[n]);
        }
        if (damage > 0)
        {
            cry(obj);
            obj->health -= damage;
            setGauge(obj->health);
        }
        if (obj->health <= 0)
        {
            s32 j;
            Obj24_2 *gauge;

            unlockWorm(obj);
            obj->glow.unk1 = 0;
            obj->unkC4 = 1;
            obj->step = 0;
            for (j = 0; j < 10; j++)
            {
                disableLink(&obj->links[j]);
            }
            gauge = D_8009C054;
            if (gauge != NULL)
            {
                gauge->unk20 = 2;
                gauge->unk0 = 0;
            }
            D_800A7940.unkC++;
            D_8009C048.unk0 += 0x2328;
        }
    }
    switch (obj->unkC4)
    {
    case 0:
        func_8012BE84((S4Swooper *) obj);
        break;
    case 1:
        func_8012C40C(obj);
        if (TASK(obj)->update == 0)
        {
            return;
        }
        break;
    }
    if (obj->unkD0 > 0)
    {
        obj->unkD0--;
    }
    pos = &obj->motion.pos;
    if (obj->motion.pos.y <= -0x400)
    {
        goto away;
    }
    if (obj->motion.pos.y >= 0x800)
    {
        goto away;
    }
    if (((nextRandom() >> 0x10) & 3) == 0)
    {
        splashWorm(obj, pos);
        if (obj->unkD4 <= 0)
        {
            if (obj->motion.speed.y > 0)
            {
                playSoundAt(&obj->motion.pos, 3, 6);
            }
            else
            {
                playSoundAt(&obj->motion.pos, 3, 4);
            }
            obj->unkD4 = 0x1E;
        }
    }
    goto splashed;
away:
    dive(obj, &obj->motion.pos);
splashed:
    updateVoice(obj, &obj->motion.pos);
    if (obj->unkD4 > 0)
    {
        obj->unkD4--;
    }
    if (obj->health > 0)
    {
        s32 k;

        if (obj->motion.pos.y > 0)
        {
            linkWormGlow(obj);
            obj->lock.unk2 &= ~2;
            linkWormLock(obj);
        }
        else
        {
            unlockWorm(obj);
            obj->glow.unk1 = 0;
        }
        for (k = 0; k < 10; k++)
        {
            listLink(&obj->links[k]);
        }
    }
    for (i = 0; i < 10; i++)
    {
        updateLink(&obj->links[i]);
    }
}

static __inline__ void playAnim(S4Swooper *obj)
{
    if (obj->anim.frame < obj->anim.end - obj->anim.model->stride)
    {
        obj->anim.frame += obj->anim.model->stride;
    }
}

static __inline__ void rewindAnim(S4Swooper *obj)
{
    if (obj->anim.frame > obj->anim.start)
    {
        obj->anim.frame -= obj->anim.model->stride;
    }
}

static __inline__ s32 getSwooperHeading(S4Swooper *obj)
{
    return func_8007A858(D_8009C064->pos.x - obj->motion.pos.x, D_8009C064->pos.z - obj->motion.pos.z);
}

static __inline__ void getSwooperStep(Vec3 *dir, S4Swooper *obj)
{
    if (D_800A7C34 != 0)
    {
        func_8007897C(dir, 0x38E38, obj->spin.pos.x, obj->spin.pos.y);
    }
    else
    {
        func_8007897C(dir, 0x2AAAA, obj->spin.pos.x, obj->spin.pos.y);
    }
}

void func_8012BE84(S4Swooper *obj)
{
    Vec3 dir;
    s32 heading;

    switch (obj->step)
    {
    case 0:
        obj->step = 1;
    case 1:
        obj->spin.accel.x += -0x6522C3;
        if (obj->motion.pos.y > 0)
        {
            playAnim(obj);
        }
        if (obj->motion.pos.y > 0x2000)
        {
            obj->step++;
        }
        break;
    case 2:
        obj->spin.accel.x += 0x6522C3;
        rewindAnim(obj);
        if (obj->motion.pos.y < -0x2000)
        {
            obj->step--;
        }
        break;
    }
    heading = getSwooperHeading(obj);
    if (obj->motion.pos.y < 0)
    {
        if (D_800A7C34 != 0)
        {
            obj->spin.accel.y += getTurn(heading, obj->spin.pos.y, 0xA3);
        }
        else
        {
            obj->spin.accel.y += getTurn(heading, obj->spin.pos.y, 0x51);
        }
    }
    else if (D_800A7C34 != 0)
    {
        obj->spin.accel.y += getTurn(heading, obj->spin.pos.y, 0x28);
    }
    else
    {
        obj->spin.accel.y += getTurn(heading, obj->spin.pos.y, 0x14);
    }
    obj->spin.accel.x += getTurn(0, obj->spin.pos.x, 0x51);
    getSwooperStep(&dir, obj);
    obj->motion.accel.x += dir.x;
    obj->motion.accel.y += dir.y;
    obj->motion.accel.z += dir.z;
    updateMotion(&obj->motion, 0x199);
    updateSpin(&obj->spin, 0x199);
}

/* takes the camera away from the worm */
static __inline__ void aimAtNothing(void)
{
    Obj14 *view = &D_800A7DC0;

    view->unk8 = NULL;
    view->unkC = 0;
}

static __inline__ void aimAtWorm(Vec3 *pos)
{
    Obj14 *view = &D_800A7DC0;

    view->unk8 = pos;
    view->unkC = 0;
}

static __inline__ void pushWorm(S4Worm *obj, s32 strength)
{
    Vec3 dir;

    func_8007897C(&dir, strength, obj->spin.pos.x, obj->spin.pos.y);
    obj->motion.accel.x += dir.x;
    obj->motion.accel.y += dir.y;
    obj->motion.accel.z += dir.z;
}

void func_8012C40C(S4Worm *obj)
{
    Vec3 dir;
    Vec3 turn;
    Vec3 step;
    Vec3 *pos;

    switch (obj->step)
    {
    case 0:
        playSound(3, 0);
        obj->step++;
        /* fallthrough */
    case 1:
        obj->spin.accel.x += -0x6522C3;
        if (obj->motion.pos.y > 0)
        {
            playAnim((S4Swooper *) obj);
        }
        pos = &obj->motion.pos;
        obj->spin.accel.y += getTurn(getSwooperHeading((S4Swooper *) obj), obj->spin.pos.y, 0x14);
        func_8007897C(&dir, 0x2AAAA, obj->spin.pos.x, obj->spin.pos.y);
        obj->motion.accel.x += dir.x;
        obj->motion.accel.y += dir.y;
        obj->motion.accel.z += dir.z;
        obj->spin.accel.x += getTurn(0, obj->spin.pos.x, 0x51);
        if (obj->motion.pos.y > 0x2000)
        {
            obj->timer = 0x3C;
            obj->target.x = obj->motion.pos.x;
            obj->target.y = obj->motion.pos.y;
            obj->target.z = obj->motion.pos.z;
            obj->step++;
            aimAtWorm(pos);
        }
        break;
    case 2:
        func_80078A9C(&turn, &obj->motion.pos, &obj->target);
        obj->spin.accel.x += getTurn(turn.x, obj->spin.pos.x, 0x28);
        obj->spin.accel.y += getTurn(turn.y, obj->spin.pos.y, 0x28);
        obj->spin.accel.z += 0x50E89C;
        func_8007897C(&step, 0x16C1, obj->spin.pos.x, obj->spin.pos.y);
        obj->motion.accel.x += step.x;
        obj->motion.accel.y += step.y;
        obj->motion.accel.z += step.z;
        playAnim((S4Swooper *) obj);
        if (--obj->timer < 0)
        {
            obj->timer = 0x1E;
            obj->step++;
            playSound(3, 3);
        }
        break;
    case 3:
        obj->spin.accel.x += getTurn(0x40000000, obj->spin.pos.x, 0x28);
        rewindAnim((S4Swooper *) obj);
        if (--obj->timer < 0)
        {
            obj->step++;
            aimAtNothing();
        }
        break;
    case 4:
        obj->spin.accel.x += getTurn(0x40000000, obj->spin.pos.x, 0x28);
        obj->spin.accel.z += 0x50E89C;
        pushWorm(obj, 0x2AAAA);
        if (obj->motion.pos.y < -0xA000)
        {
            stopSound(&obj->voice.id);
            TASK(obj)->update = 0;
            return;
        }
        break;
    }
    updateMotion(&obj->motion, 0x199);
    updateSpin(&obj->spin, 0x199);
}

static __inline__ void drawLink(S4Link *link)
{
    if (link->tip.y < 0)
    {
        return;
    }
    pushTranslateFar(&link->pos);
    if (isOutOfView(0x1000))
    {
        popMatrix();
        return;
    }
    rotateMatrix(&link->spin.pos);
    func_80068FEC(link->model);
    popMatrix();
    if (D_800A7E90.unk8 != 0 && D_800A7D90.unk0 != 0 && link->lock.unk24 > 0)
    {
        func_80065B0C(link->lock.pos, &link->lock.pad34);
    }
}

void func_8012CB90(S4Worm *obj)
{
    s32 i;

    pushTranslateFar(&obj->motion.pos);
    if (obj->motion.pos.y >= 0)
    {
        if (!isOutOfView(0x1000))
        {
            rotateMatrix(&obj->spin.pos);
            func_80066718(&obj->anim);
        }
    }
    else
    {
        func_80028658(&obj->voice);
    }
    popMatrix();
    if (obj->motion.pos.y >= 0)
    {
        if (D_800A7E90.unk8 != 0 && D_800A7D90.unk0 != 0 && obj->lock.unk24 > 0)
        {
            func_80065B0C(obj->lock.pos, &obj->lock.pad34);
        }
    }
    for (i = 0; i < 10; i++)
    {
        drawLink(&obj->links[i]);
    }
}

void func_8012D2D8(s32 arg0)
{
    Obj14 *ptr;
    s32 var_v0;

    func_8003B7D8((void *) (arg0 + 0xB4));
    var_v0 = 9;
    do
    {
        var_v0 -= 1;
    } while (var_v0 >= 0);
    ptr = &D_800A7DC0;
    ptr->target = 0;
    ptr->flags = (s32) (ptr->flags & ~2);
}
