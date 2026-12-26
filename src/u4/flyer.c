#include "common.h"
#include "flyer.h"
#include "burst.h"
#include "circle.h"
#include "crawler.h"
#include "debug.h"
#include "debug_matrix.h"

s32 D_80120804[5] IN_RODATA = { 0x24283890, 204, 512, 30, 1 };

s16 D_80120818[4] IN_RODATA = { 0, 2048, 0, 0 };

U4Worm *D_80127024 = 0;

void func_801229B0(void)
{
    D_80127020 = 0;
}

s32 func_801229BC(void)
{
    return D_80127020;
}

static __inline__ void setFlag1(void)
{
    Flags7DC0 *p = (Flags7DC0 *) &D_800A7DC0;

    p->unk10 = 0;
    p->bit1 = 1;
}

static __inline__ void initWormBody(U4Worm *obj, Vec3 *pos, s32 size, s32 strength)
{
    obj->body.type = 1;
    obj->body.unk1 = 0;
    obj->body.unk2 = 0;
    obj->body.unk3 = 0;
    obj->body.strength = strength;
    obj->body.unk6 = 0;
    obj->body.unk8 = 0;
    obj->body.unkC = 0;
    obj->body.pos = pos;
    obj->body.size = size;
    obj->body.unk18 = 0;
}

static __inline__ void initLinkBody(U4Link *obj, Vec3 *pos, s32 size, s32 strength)
{
    obj->body.type = 1;
    obj->body.unk1 = 0;
    obj->body.unk2 = 0;
    obj->body.unk3 = 0;
    obj->body.strength = strength;
    obj->body.unk6 = 0;
    obj->body.unk8 = 0;
    obj->body.unkC = 0;
    obj->body.pos = pos;
    obj->body.size = size;
    obj->body.unk18 = 0;
}

static __inline__ Vec3 *getLinkRot(U4Link *link)
{
    return &link->spin.pos;
}

static __inline__ void initLinkGlow(U4Link *obj, s32 size, s32 strength)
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

static __inline__ void initWormGlow(U4Worm *obj, Vec3 *pos, s32 size, s32 strength)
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

static __inline__ void initLink(U4Link *link, Vec3 *pos, Vec3 *rot, void *model, s32 length)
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
    initLinkGlow(link, 0x400, 0);
    initLinkBody(link, &link->tip, 0x400, 0x3E8);
    link->unk74 = 0;
    func_8003B7A8(&link->node, &link->tip, 0x1000);
    link->node.unk8 = 0;
    link->parentPos = pos;
    link->parentRot = rot;
    link->model = model;
    link->length = length;
}

void func_801229CC(void *arg0)
{
    s32 i;
    Vec3 *pos;
    Vec3 *rot;
    void *model;
    s32 length;
    Vec3 *center;
    Vec3 *turn;
    U4Worm *obj = func_8007A198(arg0, sizeof(U4Worm), func_80122CE8, func_80125434, 0);

    D_80127024 = obj;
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
    func_8006730C(&obj->anim, D_8009C03C);
    center = &obj->motion.pos;
    turn = &obj->spin.pos;
    initWormGlow(obj, center, 0x600, 0);
    initWormBody(obj, center, 0x600, 0x3E8);
    obj->unk90 = 0;
    func_8003B7A8(&obj->node, center, 0x1800);
    obj->unkA4 = 1;
    obj->step = 0;
    obj->timer = 0;
    obj->unkB0 = 0;
    obj->unkB4 = 1;
    obj->visible = 1;
    obj->unkBC = 0;
    obj->unkC0 = 0;
    obj->unkC4 = 0;
    obj->unkC8 = 0;
    pos = center;
    rot = turn;
    for (i = 0; i < 7; i++)
    {
        model = (void *) (i == 6 ? D_8009C03C + 0x5CFC : D_8009C03C + 0x5810);
        length = i == 0 ? -0x500 : -0xA00;
        initLink(&obj->links[i], pos, rot, model, length);
        pos = &obj->links[i].pos;
        rot = getLinkRot(&obj->links[i]);
    }
    obj->target.x = 0;
    obj->target.y = 0;
    obj->target.z = 0;
    setFlag1();
    func_801229B0();
}

static __inline__ s32 randomJolt(void)
{
    return (s32) (nextRandom() >> 0x10) * 0x195 - 0xCA4587;
}

static __inline__ void hitWorm(U4Worm *obj)
{
    Glow *glow = &obj->glow;

    switch (obj->glow.unk1)
    {
    case 1:
        break;
    case 2:
        obj->spin.accel.x += randomJolt();
        obj->spin.accel.y += randomJolt();
        obj->spin.accel.z += randomJolt();
        func_800735E0(obj, (Vec3 *) obj->glow.unk8, D_80017058);
        playSoundCycleB((void *) glow->unk8, 1, 4);
        obj->unkB4 -= obj->glow.unk6;
        break;
    }
}

static __inline__ s32 hitLink(U4Link *link)
{
    Glow *glow = &link->glow;
    s32 damage = 0;

    switch (link->glow.unk1)
    {
    case 1:
        break;
    case 2:
        link->spin.accel.x += randomJolt();
        link->spin.accel.y += randomJolt();
        link->spin.accel.z += randomJolt();
        func_800735E0(D_80127024, (Vec3 *) link->glow.unk8, D_80017058);
        playSoundCycleB((void *) glow->unk8, 1, 4);
        damage += link->glow.unk6;
        break;
    }
    return damage;
}

static __inline__ void linkWormGlow(U4Worm *obj)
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

static __inline__ void linkWormBody(U4Worm *obj)
{
    Obj20 *list;
    Glow *glow = &obj->body;

    obj->body.unk1 = 0;
    if (!(obj->body.unk2 & 2))
    {
        list = &D_800A7EF8;
        obj->body.unkC = list->unk8;
        list->unk8 = (s32) glow;
    }
}

static __inline__ void linkLinkGlow(U4Link *obj)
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

static __inline__ void linkLinkBody(U4Link *obj)
{
    Obj20 *list;
    Glow *glow = &obj->body;

    obj->body.unk1 = 0;
    if (!(obj->body.unk2 & 2))
    {
        list = &D_800A7EF8;
        obj->body.unkC = list->unk8;
        list->unk8 = (s32) glow;
    }
}

static __inline__ void disableLink(U4Link *link)
{
    link->glow.unk1 = 0;
}

static __inline__ void listLink(U4Link *link, s32 ridden)
{
    if (link->tip.y > 0)
    {
        if (ridden)
        {
            linkLinkBody(link);
            link->glow.unk1 = 0;
        }
        else
        {
            link->body.unk1 = 0;
            linkLinkGlow(link);
        }
    }
    else
    {
        link->glow.unk1 = 0;
        link->body.unk1 = 0;
    }
}

static __inline__ void followParent(U4Link *link, Vec3 *rot, s32 factor)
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

static __inline__ void addVec(Vec3 *out, Vec3 *v)
{
    out->x += v->x;
    out->y += v->y;
    out->z += v->z;
}

static __inline__ void setHeight(Vec3 *pos, s32 y)
{
    pos->y = y;
}

static __inline__ void copyTip(Vec3 *out, U4Link *link)
{
    out->x = link->tip.x;
    out->y = link->tip.y;
    out->z = link->tip.z;
}

static __inline__ void turnLink(U4Link *link, s32 factor)
{
    updateSpin(&link->spin, factor);
}

static __inline__ void splashLink(U4Link *link)
{
    Vec3 spot;
    s32 i;

    if (link->tip.y <= -0x800)
    {
        return;
    }
    if (link->tip.y < 0 && ((nextRandom() >> 0x10) & 7) == 0)
    {
        func_80126254(D_80127024, &link->tip);
        copyTip(&spot, link);
        spot.y = 0x100;
        for (i = 7; i >= 0; i--)
        {
            func_80126310(D_80127024, &spot);
        }
    }
}

static __inline__ void updateLink(U4Link *link)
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

void func_80122CE8(U4Worm *obj)
{
    Vec3 spot;
    Vec3 *pos;
    s32 k;
    s32 n;
    s32 i;

    if (obj->unkB4 > 0)
    {
        s32 damage;
        s32 i;

        hitWorm(obj);
        damage = 0;
        for (i = 0; i < 7; i++)
        {
            damage += hitLink(&obj->links[i]);
        }
        if (damage > 0)
        {
            obj->unkB4 -= damage;
        }
        if (obj->unkB4 <= 0)
        {
            s32 j;

            obj->glow.unk1 = 0;
            obj->unkA4 = 3;
            obj->step = 0;
            obj->unkC8 = 0;
            for (j = 0; j < 7; j++)
            {
                disableLink(&obj->links[j]);
            }
        }
    }
    switch (obj->unkA4)
    {
    case 0:
        func_80123844((U4Swooper *) obj);
        break;
    case 1:
        func_80123D7C((U4Glider *) obj);
        break;
    case 2:
        func_801242C8(obj);
        break;
    case 3:
        func_80124C78(obj);
        if (TASK(obj)->update == 0)
        {
            return;
        }
        break;
    }
    pos = &obj->motion.pos;
    if (obj->motion.pos.y <= -0x400)
    {
        goto quiet;
    }
    if (obj->motion.pos.y < 0x400 && ((nextRandom() >> 0x10) & 7) == 0)
    {
        func_80126254(obj, pos);
        spot.x = obj->motion.pos.x;
        spot.y = obj->motion.pos.y;
        spot.z = obj->motion.pos.z;
        setHeight(&spot, 0x100);
        for (k = 0xF; k >= 0; k--)
        {
            func_80126310(obj, &spot);
        }
        if (obj->unkB0 <= 0)
        {
            playSoundAt(&obj->motion.pos, 0, 2);
            obj->unkB0 = 0x1E;
        }
    }
quiet:
    if (obj->unkB0 > 0)
    {
        obj->unkB0--;
    }
    if (obj->unkB4 > 0)
    {
        if (obj->motion.pos.y > 0)
        {
            if (obj->unkC8 == 0)
            {
                linkWormGlow(obj);
                obj->body.unk1 = 0;
            }
            else
            {
                obj->glow.unk1 = 0;
                linkWormBody(obj);
            }
        }
        else
        {
            obj->glow.unk1 = 0;
            obj->body.unk1 = 0;
        }
        for (n = 0; n < 7; n++)
        {
            listLink(&obj->links[n], obj->unkC8);
        }
    }
    for (i = 0; i < 7; i++)
    {
        updateLink(&obj->links[i]);
    }
}

static __inline__ void playAnim(U4Swooper *obj)
{
    if (obj->anim.frame < obj->anim.end - obj->anim.model->stride)
    {
        obj->anim.frame += obj->anim.model->stride;
    }
}

static __inline__ void rewindAnim(U4Swooper *obj)
{
    if (obj->anim.frame > obj->anim.start)
    {
        obj->anim.frame -= obj->anim.model->stride;
    }
}

static __inline__ s32 getSwooperHeading(U4Swooper *obj)
{
    return func_8007A858(D_8009C064->pos.x - obj->motion.pos.x, D_8009C064->pos.z - obj->motion.pos.z);
}

static __inline__ void getSwooperStep(Vec3 *dir, U4Swooper *obj)
{
    if (D_800A7C34 != 0)
    {
        func_8007897C(dir, 0x55555, obj->spin.pos.x, obj->spin.pos.y);
    }
    else
    {
        func_8007897C(dir, 0x2AAAA, obj->spin.pos.x, obj->spin.pos.y);
    }
}

void func_80123844(U4Swooper *obj)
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
        obj->spin.accel.y += getTurn(heading, obj->spin.pos.y, 0x51);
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

static __inline__ s32 isGliderNear(U4Glider *obj, s32 range)
{
    s32 d;

    d = obj->motion.pos.x - D_8009C064->pos.x;
    if (abs(d) > range)
    {
        return 0;
    }
    d = obj->motion.pos.y - D_8009C064->pos.y;
    if (abs(d) > range)
    {
        return 0;
    }
    d = obj->motion.pos.z - D_8009C064->pos.z;
    return abs(d) <= range;
}

static __inline__ s32 getHeading(U4Glider *obj)
{
    return func_8007A858(D_8009C064->pos.x - obj->motion.pos.x, D_8009C064->pos.z - obj->motion.pos.z);
}

static __inline__ s32 getPull(s32 target, s32 value, s32 factor)
{
    s32 pull = target - value;

    pull = pull * factor;
    return pull;
}

void func_80123D7C(U4Glider *obj)
{
    Vec3 dir;
    s32 heading;
    s32 buttons;

    if (obj->step == 0)
    {
        obj->step = 1;
    }
    if (obj->motion.pos.y < 0)
    {
        obj->spin.accel.x += -0x6522C3;
    }
    else if (obj->motion.pos.y > 0x2000)
    {
        obj->spin.accel.x += 0x6522C3;
    }
    else
    {
        obj->motion.accel.y += getPull(0x400, obj->motion.pos.y, 0x28);
    }
    heading = getHeading(obj);
    if (obj->motion.pos.y < 0)
    {
        obj->spin.accel.y += getTurn(heading, obj->spin.pos.y, 0x51);
    }
    else
    {
        obj->spin.accel.y += getTurn(heading, obj->spin.pos.y, 0x14);
    }
    obj->spin.accel.x += getTurn(0, obj->spin.pos.x, 0x51);
    obj->spin.accel.z += getTurn(0, obj->spin.pos.z, 0x51);
    func_8007897C(&dir, 0xE38E, obj->spin.pos.x, obj->spin.pos.y);
    obj->motion.accel.x += dir.x;
    obj->motion.accel.y += dir.y;
    obj->motion.accel.z += dir.z;
    updateMotion(&obj->motion, 0x199);
    updateSpin(&obj->spin, 0x199);
    if (isGliderNear(obj, 0x800))
    {
        buttons = (D_8010A048[2] << 8) | D_8010A048[3];
        if ((buttons & D_800A7960.held) && !(buttons & D_800A7960.previous))
        {
            obj->mode = 2;
            obj->step = 0;
        }
    }
}

static __inline__ s32 isWormNear(U4Worm *obj, s32 range)
{
    s32 d;

    d = obj->motion.pos.x - D_8009C064->pos.x;
    if (abs(d) > range)
    {
        return 0;
    }
    d = obj->motion.pos.y - D_8009C064->pos.y;
    if (abs(d) > range)
    {
        return 0;
    }
    d = obj->motion.pos.z - D_8009C064->pos.z;
    return abs(d) <= range;
}

/* place of the pilot on the back of the worm */
static __inline__ s32 flipCoin(void)
{
    return ((nextRandom() >> 0x10) ^ 1) & 1;
}

static __inline__ s32 scale(s32 v, s32 factor)
{
    return v * factor;
}

void func_801242C8(U4Worm *obj)
{
    Vec3 a;
    Vec3 b;
    Vec3 c;
    Vec3 d;
    s32 buttons;
    s32 factor;

    switch (obj->step)
    {
    case 0:
        obj->step = 1;
        obj->timer = 0;
        playSound(3, 1);
    case 1:
        func_80079DA8(&a, D_80120818, &obj->spin.pos);
        a.x += obj->motion.pos.x;
        a.y += obj->motion.pos.y;
        a.z += obj->motion.pos.z;
        b.x = a.x - D_8009C064->pos.x;
        b.y = a.y - D_8009C064->pos.y;
        b.z = a.z - D_8009C064->pos.z;
        b.x = scale(b.x, 0x28);
        b.y = scale(b.y, 0x28);
        b.z = scale(b.z, 0x28);
        D_8009C064->accel.x += b.x;
        D_8009C064->accel.y += b.y;
        D_8009C064->accel.z += b.z;
        if (isWormNear(obj, 0x400))
        {
            obj->timer = 0xF;
            obj->step++;
        }
        break;
    case 2:
        func_80079DA8(&b, D_80120818, &obj->spin.pos);
        b.x += obj->motion.pos.x;
        b.y += obj->motion.pos.y;
        b.z += obj->motion.pos.z;
        D_8009C064->accel.x = 0;
        D_8009C064->accel.y = 0;
        D_8009C064->accel.z = 0;
        D_8009C064->speed.x = 0;
        D_8009C064->speed.y = 0;
        D_8009C064->speed.z = 0;
        D_8009C064->pos.x = b.x;
        D_8009C064->pos.y = b.y;
        D_8009C064->pos.z = b.z;
        factor = 0x199;
        c.x = D_8009C064->unk8C - obj->spin.pos.x;
        c.y = D_8009C064->unk90 - obj->spin.pos.y;
        c.z = D_8009C064->unk94 - obj->spin.pos.z;
        c.x = scaleFixed(c.x, factor);
        c.y = scaleFixed(c.y, factor);
        c.z = scaleFixed(c.z, factor);
        obj->spin.accel.x += c.x;
        obj->spin.accel.y += c.y;
        obj->spin.accel.z += c.z;
        if (--obj->timer < 0)
        {
            obj->unkC8 = 1;
            obj->step++;
        }
        break;
    case 3:
        func_80079DA8(&c, D_80120818, &obj->spin.pos);
        c.x += obj->motion.pos.x;
        c.y += obj->motion.pos.y;
        c.z += obj->motion.pos.z;
        D_8009C064->accel.x = 0;
        D_8009C064->accel.y = 0;
        D_8009C064->accel.z = 0;
        D_8009C064->speed.x = 0;
        D_8009C064->speed.y = 0;
        D_8009C064->speed.z = 0;
        D_8009C064->pos.x = c.x;
        D_8009C064->pos.y = c.y;
        D_8009C064->pos.z = c.z;
        obj->spin.accel.x = 0;
        obj->spin.accel.y = 0;
        obj->spin.accel.z = 0;
        obj->spin.speed.x = 0;
        obj->spin.speed.y = 0;
        obj->spin.speed.z = 0;
        obj->spin.pos.x = D_8009C064->unk8C;
        obj->spin.pos.y = D_8009C064->unk90;
        obj->spin.pos.z = D_8009C064->unk94;
        func_8007897C(&d, 0x38E38, obj->spin.pos.x, obj->spin.pos.y);
        obj->motion.accel.x += d.x;
        obj->motion.accel.y += d.y;
        obj->motion.accel.z += d.z;
        break;
    }
    buttons = (D_8010A048[2] << 8) | D_8010A048[3];
    if (!(buttons & D_800A7960.held) || (buttons & D_800A7960.previous))
    {
        playSound(3, 3);
        obj->unkA4 = 1;
        obj->step = 0;
        obj->unkC8 = 0;
    }
    if (obj->unkBC < 0x40)
    {
        if (func_801229BC() < 5 && ((nextRandom() >> 0x10) & 0xF) == 0)
        {
            func_801213DC(obj);
            obj->unkBC++;
        }
    }
    else if (func_801229BC() <= 0 && obj->unkC0 == 0)
    {
        func_80034104(D_8009C064);
        obj->unkC0 = 1;
    }
    if ((((D_8010A048[2] << 8) | D_8010A048[3]) & D_800A7960.current) &&
        !(((D_8010A120[2] << 8) | D_8010A120[3]) & D_800A7960.current))
    {
        if (flipCoin())
        {
            playSound(3, 1);
        }
        else
        {
            playSound(3, 2);
        }
    }
    if (obj->motion.pos.y > 0x8000)
    {
        obj->motion.accel.y += getPull(0x8000, obj->motion.pos.y, 0x28);
    }
    if (obj->motion.pos.y < 0x400)
    {
        obj->motion.accel.y += getPull(0x400, obj->motion.pos.y, 0x199);
    }
    updateMotion(&obj->motion, 0x199);
    obj->spin.speed.x += obj->spin.accel.x;
    obj->spin.speed.y += obj->spin.accel.y;
    obj->spin.speed.z += obj->spin.accel.z;
    d.x = scaleFixed(obj->spin.speed.x, 0x199);
    d.y = scaleFixed(obj->spin.speed.y, 0x199);
    d.z = scaleFixed(obj->spin.speed.z, 0x199);
    obj->spin.speed.x -= d.x;
    obj->spin.speed.y -= d.y;
    obj->spin.speed.z -= d.z;
    obj->spin.pos.x += obj->spin.speed.x;
    obj->spin.pos.y += obj->spin.speed.y;
    obj->spin.pos.z += obj->spin.speed.z;
    obj->spin.accel.x = 0;
    obj->spin.accel.y = 0;
    obj->spin.accel.z = 0;
}

static __inline__ void pushWorm(U4Worm *obj, s32 strength)
{
    Vec3 dir;

    func_8007897C(&dir, strength, obj->spin.pos.x, obj->spin.pos.y);
    obj->motion.accel.x += dir.x;
    obj->motion.accel.y += dir.y;
    obj->motion.accel.z += dir.z;
}

static __inline__ void removeLink(U4Link *link)
{
    func_8003B7D8(&link->node);
}

static __inline__ void removeWormNodes(U4Worm *obj)
{
    Obj14 *view;
    s32 i;

    func_8003B7D8(&obj->node);
    for (i = 0; i < 7; i++)
    {
        removeLink(&obj->links[i]);
    }
    view = &D_800A7DC0;
    view->target = 0;
    view->flags &= ~2;
}

void func_80124C78(U4Worm *obj)
{
    Vec3 dir;
    Vec3 turn;
    Vec3 step;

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
            playAnim((U4Swooper *) obj);
        }
        obj->spin.accel.y += getTurn(getSwooperHeading((U4Swooper *) obj), obj->spin.pos.y, 0x14);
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
        playAnim((U4Swooper *) obj);
        if (--obj->timer < 0)
        {
            obj->timer = 0x1E;
            obj->step++;
            playSound(3, 3);
        }
        break;
    case 3:
        obj->spin.accel.x += getTurn(0x40000000, obj->spin.pos.x, 0x28);
        rewindAnim((U4Swooper *) obj);
        if (--obj->timer < 0)
        {
            obj->step++;
        }
        break;
    case 4:
        obj->spin.accel.x += getTurn(0x40000000, obj->spin.pos.x, 0x28);
        obj->spin.accel.z += 0x50E89C;
        pushWorm(obj, 0x2AAAA);
        if (obj->motion.pos.y < -0xA000)
        {
            obj->visible = 0;
            removeWormNodes(obj);
            obj->step++;
        }
        break;
    case 5:
        break;
    }
    if (func_801229BC() <= 0 && obj->unkC0 == 0)
    {
        func_80034104(D_8009C064);
        obj->unkC0 = 1;
    }
    updateMotion(&obj->motion, 0x199);
    updateSpin(&obj->spin, 0x199);
}

static __inline__ void drawLink(U4Link *link)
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
}

void func_80125434(U4Worm *obj)
{
    s32 i;

    if (obj->visible != 0)
    {
        if (obj->motion.pos.y >= 0)
        {
            pushTranslateFar(&obj->motion.pos);
            if (!isOutOfView(0x1000))
            {
                rotateMatrix(&obj->spin.pos);
                func_800668F4(&obj->anim);
            }
            popMatrix();
        }
        for (i = 0; i < 7; i++)
        {
            drawLink(&obj->links[i]);
        }
    }
}
