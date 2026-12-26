#include "common.h"
#include "boss.h"
#include "bullet.h"
#include "countdown.h"
#include "finale.h"
#include "missile.h"
#include "node_trail.h"
#include "spread.h"
#include "trail_line.h"
#include "helpers.h"
#include "debug.h"
#include "debug_matrix.h"

s32 D_80120A1C[600] IN_RODATA = {
#include "assets/s9/D_80120A1C.inc"
};

u8 D_8012137C[12] IN_RODATA = { 64, 128, 128, 58, 128, 1, 0, 6, 3, 0, 0, 0 };

u8 D_80121388[12] IN_RODATA = { 128, 255, 255, 58, 85, 0, 0, 12, 30, 0, 0, 0 };

u8 D_80121394[12] IN_RODATA = { 255, 128, 0, 78, 128, 0, 0, 0, 85, 5, 0, 0 };

u8 D_801213A0[12] IN_RODATA = { 255, 192, 128, 78, 0, 1, 0, 0, 85, 5, 0, 0 };

u8 D_801213AC[20] IN_RODATA = { 144, 184, 192, 36, 153, 0, 0, 0, 0, 2, 0, 0, 90, 0, 0, 0, 1, 0, 0, 0 };

u8 D_801213C0[24] IN_RODATA = {
    255, 255, 192, 58, 255, 255, 192, 58, 192, 192, 128, 58, 192, 192, 128, 58, 0, 0, 0, 58, 0, 0, 0, 58,
};

u8 D_801213D8[24] IN_RODATA = { 255, 255, 192, 58, 0,  8, 0, 0, 113, 0, 0, 0,
                                9,   0,   0,   0,  45, 0, 0, 0, 2,   0, 0, 0 };

u8 D_801213F0[24] IN_RODATA = { 255, 255, 192, 58, 0,  16, 0, 0, 227, 0, 0, 0,
                                9,   0,   0,   0,  45, 0,  0, 0, 1,   0, 0, 0 };

u8 D_80121408[24] IN_RODATA = { 255, 255, 192, 58, 0,  32, 0, 0, 199, 1, 0, 0,
                                9,   0,   0,   0,  45, 0,  0, 0, 2,   0, 0, 0 };

u8 D_80121420[24] IN_RODATA = { 128, 128, 255, 58, 0,  8, 0, 0, 113, 0, 0, 0,
                                9,   0,   0,   0,  45, 0, 0, 0, 1,   0, 0, 0 };

u8 D_80121438[24] IN_RODATA = { 255, 255, 128, 58, 0,  8, 0, 0, 113, 0, 0, 0,
                                9,   0,   0,   0,  45, 0, 0, 0, 2,   0, 0, 0 };

MoveRect D_80121450[12] IN_RODATA = {
    { 0x00D50280, 0x00010040 }, { 0x00D502C0, 0x00010040 }, { 0x00D50300, 0x00010040 },
    { 0x00D50340, 0x00010040 }, { 0x00D60280, 0x00010040 }, { 0x00D602C0, 0x00010040 },
    { 0x00D60300, 0x00010040 }, { 0x00D60340, 0x00010040 }, { 0x00D70280, 0x00010040 },
    { 0x00D702C0, 0x00010040 }, { 0x00D70300, 0x00010040 }, { 0x00D70340, 0x00010040 },
};

u8 D_801214B0[8] IN_RODATA = { 42, 255, 52, 3, 130, 7, 0, 0 };

u8 D_801214B8[8] IN_RODATA = { 214, 0, 52, 3, 130, 7, 0, 0 };

SVECTOR D_801214C0 IN_RODATA = { 0 };

s32 D_801214C8 IN_RODATA = 0x00500000;

u8 D_801214CC[12] IN_RODATA = { 128, 255, 255, 82, 60, 0, 0, 0, 5, 0, 0, 16 };

u8 D_801214D8[12] IN_RODATA = { 128, 255, 255, 58, 128, 255, 0, 4, 30, 0, 0, 0 };

u8 D_801214E4[104] IN_RODATA = {
    61,  7,   123, 255, 168, 4,  0,   0,   195, 248, 123, 255, 168, 4,   0,   0,   0,   0,   169, 253, 219,
    7,   0,   0,   0,   0,   36, 255, 144, 250, 0,   0,   148, 14,  209, 2,   50,  254, 0,   0,   108, 241,
    209, 2,   50,  254, 0,   0,  0,   0,   223, 4,   104, 4,   0,   0,   0,   0,   7,   247, 207, 255, 0,
    0,   0,   0,   36,  13,  91, 255, 0,   0,   126, 18,  34,  3,   160, 252, 0,   0,   128, 237, 34,  3,
    160, 252, 0,   0,   0,   0,  55,  239, 15,  255, 0,   0,   0,   0,   36,  255, 0,   246, 0,   0,
};

u8 D_8012154C[64] IN_RODATA = {
    143, 8, 83, 249, 192, 11,  0,   0,   113, 247, 83,  249, 192, 11,  0, 0,   0,   0,   251, 249, 210, 14,
    0,   0, 0,  0,   149, 249, 88,  241, 0,   0,   243, 15,  194, 254, 0, 0,   0,   0,   13,  240, 194, 254,
    0,   0, 0,  0,   0,   0,   210, 14,  6,   6,   0,   0,   0,   0,   1, 240, 249, 255, 0,   0,
};

u8 D_8012158C[12] IN_RODATA = { 28, 10, 18, 128, 150, 0, 1, 0, 1, 0, 1, 0 };

S9Obj_8012D0B0_3 *D_801375C8 = 0;

static __inline__ void scaleVec(Vec3 *v, s32 factor)
{
    v->x = (v->x >> 12) * factor;
    v->y = (v->y >> 12) * factor;
    v->z = (v->z >> 12) * factor;
}

static __inline__ void attractBody(S9Body *obj, Vec3 *target, s32 k)
{
    Vec3 v;

    v.x = target->x - obj->spin.pos.x;
    v.y = target->y - obj->spin.pos.y;
    v.z = target->z - obj->spin.pos.z;
    scaleVec(&v, k);
    obj->spin.accel.x += v.x;
    obj->spin.accel.y += v.y;
    obj->spin.accel.z += v.z;
}

static __inline__ void aim(S9Body *obj, Vec3 *rot, s32 k)
{
    obj->spin.accel.x += getTurn(rot->x, obj->spin.pos.x, k);
    obj->spin.accel.y += getTurn(rot->y, obj->spin.pos.y, k);
}

static __inline__ void lead(S9Body *obj, void *arg1, Vec3 *pos, Vec3 *target, s32 k)
{
    Vec3 v;

    v.x = target->x - obj->motion.pos.x;
    v.y = target->y - obj->motion.pos.y;
    v.z = target->z - obj->motion.pos.z;
    func_80050244(arg1, pos, &v, D_80121394);
    func_80078A9C(&v, pos, &D_8009C064->pos);
    aim(obj, &v, k);
}

void func_80129678(S9Obj_80129678 *arg0)
{
    Vec3 *pos;
    Vec3 *target;

    if (arg0->unkC8 == 0)
    {
        arg0->unkC8 = 1;
        arg0->unk330 = 0;
        arg0->unk334 = 0;
        func_8003B7D8((u8 *) arg0 + 0xB0);
    }
    if (arg0->unkD8 == 0xC)
    {
        lead((S9Body *) arg0, arg0->unkC0, (Vec3 *) (&arg0->unk1C), arg0->unkE0, 0x28);
    }
    pos = arg0->unk28;
    target = arg0->unk50;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
    arg0->unkC = 0;
    arg0->unk10 = 0;
    arg0->unk14 = 0;
    arg0->unk18 = 0;
    arg0->unk1C = pos->x;
    arg0->unk20 = pos->y;
    arg0->unk24 = pos->z;
    attractBody((S9Body *) arg0, target, 0x51);
    updateSpin(((Motion *) ((u8 *) arg0 + 0x2C)), 0x333);
}

static __inline__ void drawLink(void *owner, TrailNode *from, TrailNode *to)
{
    Vec3 dir;
    Vec3 *pos = &from->pos;

    dir.x = to->pos.x - from->pos.x;
    dir.y = to->pos.y - from->pos.y;
    dir.z = to->pos.z - from->pos.z;
    func_80050244(owner, pos, &dir, D_80121394);
}

static __inline__ void resetNodes(NodeTrail *trail)
{
    s32 i;

    for (i = 15; i >= 0; i--)
    {
        initTrailNode(&trail->nodes[i], trail->target);
    }
    trail->count = 0x10;
    trail->unk24C = 1;
}

static __inline__ s32 isAtPlayerPod(S9Pod *obj, Obj7F4 *player, s32 range)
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

static __inline__ void turnPod(S9Pod *obj, Vec3 *pull, s32 x, s32 y, s32 z, s32 strength)
{
    pull->x = x - obj->spin.pos.x;
    pull->y = y - obj->spin.pos.y;
    pull->z = z - obj->spin.pos.z;
    scaleVec(pull, strength);
}

void func_80129948(S9Pod *obj)
{
    s32 i;
    NodeTrail *trail;
    Motion *motion;
    Vec3 *target;

    switch (obj->step)
    {
    case 0:
        obj->step = 1;
        resetNodes(&obj->trail);
        func_8003B7A8(&obj->node, &obj->motion.pos, 0x1000);
        obj->node.unk8 = 0;
        func_800733D0(obj->model, obj->part, (s32) D_8012137C);
        obj->motion.accel.y += 0x238E38;
        obj->timer = 0x1E;
        /* fallthrough */
    case 1:
        if (--obj->timer < 0)
        {
            obj->step++;
            obj->timer = obj->delay;
        }
        break;
    case 2:
        if (!isAtPlayerPod(obj, D_8009C064, 0x2000) && obj->delay > 0)
        {
            if (((nextRandom() >> 0x10) & 0xF) == 0)
            {
                playSoundAtB(&obj->motion.pos, 2, 0);
                func_80127CFC((void *) obj->model, &obj->motion.pos, (void *) &obj->spin.pos);
            }
        }
        if (obj->delay < obj->timer - 0xA0)
        {
            obj->mode = 2;
            obj->step = 0;
        }
        break;
    }
    i = 0;
    trail = &obj->trail;
    for (; i < 14; i += 2)
    {
        TrailNode *node = (TrailNode *) (i * sizeof(TrailNode) + (s32) trail);
        TrailNode *next = (TrailNode *) ((i + 2) * sizeof(TrailNode) + (s32) trail);

        drawLink((void *) obj->model, node, next);
    }
    {
        Vec3 v;
        Vec3 lead;
        Vec3 aim;

        target = obj->target;
        v.x = target->x;
        v.y = target->y;
        v.z = target->z;
        v.y += 0x6000;
        motion = &obj->motion;
        lead.x = v.x - obj->motion.pos.x;
        lead.y = v.y - obj->motion.pos.y;
        lead.z = v.z - obj->motion.pos.z;
        scaleLead(&lead, 4);
        obj->motion.accel.x += lead.x;
        obj->motion.accel.y += lead.y;
        obj->motion.accel.z += lead.z;
        func_80078A9C(&lead, &obj->motion.pos, &D_8009C064->pos);
        turnPod(obj, &aim, lead.x, lead.y, lead.z, 0x51);
        obj->spin.accel.x += aim.x;
        obj->spin.accel.y += aim.y;
        obj->spin.accel.z += aim.z;
        func_8007897C(&aim, 0x1C71C, obj->spin.pos.x, obj->spin.pos.y);
        obj->motion.accel.x += aim.x;
        obj->motion.accel.y += aim.y;
        obj->motion.accel.z += aim.z;
        obj->motion.speed.x += obj->motion.accel.x;
        obj->motion.speed.y += obj->motion.accel.y;
        obj->motion.speed.z += obj->motion.accel.z;
        applyDrag(motion, 0x199);
        updateSpin(&obj->spin, 0x199);
    }
}

static __inline__ void podTo(S9Pod *obj, Vec3 *to, s32 k)
{
    Vec3 v;

    v.x = to->x - obj->motion.pos.x;
    v.y = to->y - obj->motion.pos.y;
    v.z = to->z - obj->motion.pos.z;
    scaleLead(&v, k);
    obj->motion.accel.x += v.x;
    obj->motion.accel.y += v.y;
    obj->motion.accel.z += v.z;
}

static __inline__ void podTurn(S9Pod *obj, Vec3 *to, s32 k)
{
    Vec3 v;

    v.x = to->x - obj->spin.pos.x;
    v.y = to->y - obj->spin.pos.y;
    v.z = to->z - obj->spin.pos.z;
    scaleVec(&v, k);
    obj->spin.accel.x += v.x;
    obj->spin.accel.y += v.y;
    obj->spin.accel.z += v.z;
}

static __inline__ s32 isAtS9Pod(S9Pod *obj, Vec3 *target, s32 range)
{
    s32 d;

    d = obj->motion.pos.x - target->x;
    if (abs(d) > range)
    {
        return 0;
    }
    d = obj->motion.pos.y - target->y;
    if (abs(d) > range)
    {
        return 0;
    }
    d = obj->motion.pos.z - target->z;
    return abs(d) <= range;
}

void func_8012A0E4(S9Pod *obj)
{
    switch (obj->step)
    {
    case 0:
        obj->step = 1;
        obj->trail.unk250 = 1;
    case 1:
        podTo(obj, obj->target, 0x28);
        podTurn(obj, obj->aim, 4);
        break;
    }
    updateMotion(&obj->motion, 0x199);
    updateSpin(&obj->spin, 0x199);
    if (isAtS9Pod(obj, obj->target, 0x200))
    {
        func_800733D0(obj->model, obj->part, (s32) D_8012137C);
        obj->mode = 0;
        obj->step = 0;
    }
}

static __inline__ void place(Motion *obj, Vec3 *pos)
{
    obj->accel.x = 0;
    obj->accel.y = 0;
    obj->accel.z = 0;
    obj->speed.x = 0;
    obj->speed.y = 0;
    obj->speed.z = 0;
    obj->pos.x = pos->x;
    obj->pos.y = pos->y;
    obj->pos.z = pos->z;
}

static __inline__ void attractHead(S9Lead *obj, Vec3 *target, s32 k)
{
    Vec3 v;

    v.x = target->x - obj->spin.pos.x;
    v.y = target->y - obj->spin.pos.y;
    v.z = target->z - obj->spin.pos.z;
    scaleVec(&v, k);
    obj->spin.accel.x += v.x;
    obj->spin.accel.y += v.y;
    obj->spin.accel.z += v.z;
}

void func_8012A5F0(S9Obj_8012A5F0 *arg0)
{
    if (arg0->unkFC == 0)
    {
        arg0->unkFC = 1;
        arg0->unk36C = 0;
        arg0->unk370 = 0;
        func_8003B7D8((u8 *) arg0 + 0xE4);
    }
    place((Motion *) arg0, arg0->unk24);
    if (arg0->unk104 <= 0)
    {
        attractHead((S9Lead *) arg0, arg0->unk58, 0xA3);
    }
    updateSpin(((Motion *) ((u8 *) arg0 + 0x34)), 0x333);
}

static __inline__ s32 isAtPlayerLead(S9Lead *obj, Obj7F4 *player, s32 range)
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

static __inline__ void turnLead(S9Lead *obj, Vec3 *pull, s32 x, s32 y, s32 z, s32 strength)
{
    pull->x = x - obj->spin.pos.x;
    pull->y = y - obj->spin.pos.y;
    pull->z = z - obj->spin.pos.z;
    scaleVec(pull, strength);
}

static __inline__ void shootLead(S9Lead *obj)
{
    Vec3 aim;

    func_80079E34(&aim, &D_801214C0, &obj->matrix);
    func_80127880((void *) obj->model, &obj->muzzle, &aim);
    playSoundAtB(&obj->muzzle, 2, 2);
}

void func_8012A800(S9Lead *obj)
{
    s32 i;
    NodeTrail *trail;
    Vec3 *target;

    switch (obj->step)
    {
    case 0:
        obj->step = 1;
        resetNodes(&obj->trail);
        func_8003B7A8(&obj->node, &obj->motion.pos, 0x1000);
        obj->node.unk8 = 0;
        obj->timer = 0x1E;
        func_800733D0(obj->model, obj->part, (s32) D_8012137C);
        if (obj->isLeft != 0)
        {
            obj->motion.accel.x += 0x238E38;
        }
        else
        {
            obj->motion.accel.x += -0x238E38;
        }
        /* fallthrough */
    case 1:
        if (--obj->timer < 0)
        {
            obj->step++;
            obj->timer = obj->delay;
        }
        break;
    case 2:
        if (!isAtPlayerLead(obj, D_8009C064, 0x2000) && ((nextRandom() >> 0x10) & 0x3F) == 0 &&
            obj->delay > 0)
        {
            shootLead(obj);
        }
        if (obj->delay < obj->timer - 0xA0)
        {
            obj->mode = 2;
            obj->step = 0;
        }
        break;
    }
    i = 0;
    trail = &obj->trail;
    for (; i < 14; i += 2)
    {
        TrailNode *node = (TrailNode *) (i * sizeof(TrailNode) + (s32) trail);
        TrailNode *next = (TrailNode *) ((i + 2) * sizeof(TrailNode) + (s32) trail);

        drawLink((void *) obj->model, node, next);
    }
    {
        Vec3 v;
        Vec3 lead;
        Vec3 aim;

        target = obj->target;
        v.x = target->x;
        v.y = target->y;
        v.z = target->z;
        if (obj->isLeft != 0)
        {
            v.x += 0x6000;
        }
        else
        {
            v.x -= 0x6000;
        }
        lead.x = v.x - obj->motion.pos.x;
        lead.y = v.y - obj->motion.pos.y;
        lead.z = v.z - obj->motion.pos.z;
        scaleLead(&lead, 4);
        obj->motion.accel.x += lead.x;
        obj->motion.accel.y += lead.y;
        obj->motion.accel.z += lead.z;
        func_80078A9C(&lead, &obj->motion.pos, &D_8009C064->pos);
        turnLead(obj, &aim, lead.x, lead.y, lead.z, 0x51);
        obj->spin.accel.x += aim.x;
        obj->spin.accel.y += aim.y;
        obj->spin.accel.z += aim.z;
        func_8007897C(&aim, 0x1C71C, obj->spin.pos.x, obj->spin.pos.y);
        obj->motion.accel.x += aim.x;
        obj->motion.accel.y += aim.y;
        obj->motion.accel.z += aim.z;
        obj->motion.speed.x += obj->motion.accel.x;
        obj->motion.speed.y += obj->motion.accel.y;
        obj->motion.speed.z += obj->motion.accel.z;
        applyDrag(&obj->motion, 0x199);
        updateSpin(&obj->spin, 0x199);
    }
}

static __inline__ void leadTo(S9Lead *obj, Vec3 *to, s32 k)
{
    Vec3 v;

    v.x = to->x - obj->motion.pos.x;
    v.y = to->y - obj->motion.pos.y;
    v.z = to->z - obj->motion.pos.z;
    scaleLead(&v, k);
    obj->motion.accel.x += v.x;
    obj->motion.accel.y += v.y;
    obj->motion.accel.z += v.z;
}

static __inline__ void leadTurn(S9Lead *obj, Vec3 *to, s32 k)
{
    Vec3 v;

    v.x = to->x - obj->spin.pos.x;
    v.y = to->y - obj->spin.pos.y;
    v.z = to->z - obj->spin.pos.z;
    scaleVec(&v, k);
    obj->spin.accel.x += v.x;
    obj->spin.accel.y += v.y;
    obj->spin.accel.z += v.z;
}

static __inline__ s32 isAtS9Lead(S9Lead *obj, Vec3 *target, s32 range)
{
    s32 d;

    d = obj->motion.pos.x - target->x;
    if (abs(d) > range)
    {
        return 0;
    }
    d = obj->motion.pos.y - target->y;
    if (abs(d) > range)
    {
        return 0;
    }
    d = obj->motion.pos.z - target->z;
    return abs(d) <= range;
}

void func_8012AFE8(S9Lead *obj)
{
    switch (obj->step)
    {
    case 0:
        obj->step = 1;
        obj->trail.unk250 = 1;
    case 1:
        leadTo(obj, obj->target, 0x28);
        leadTurn(obj, obj->aim, 4);
        break;
    }
    updateMotion(&obj->motion, 0x199);
    updateSpin(&obj->spin, 0x199);
    if (isAtS9Lead(obj, obj->target, 0x200))
    {
        func_800733D0(obj->model, obj->part, (s32) D_8012137C);
        obj->mode = 0;
        obj->step = 0;
    }
}

static __inline__ void follow(S9Body *obj, Vec3 *target, s32 k)
{
    Vec3 v;

    v.x = target->x - obj->spin.pos.x;
    v.y = target->y - obj->spin.pos.y;
    v.z = target->z - obj->spin.pos.z;
    scaleVec(&v, k);
    obj->spin.accel.x += v.x;
    obj->spin.accel.y += v.y;
    obj->spin.accel.z += v.z;
}

void func_8012B4EC(S9Obj_8012B4EC *arg0)
{
    Vec3 *pos;
    Vec3 *target;

    if (arg0->unkC8 == 0)
    {
        arg0->unkC8 = 1;
        arg0->unk324 = 0;
        arg0->unk328 = 0;
        func_8003B7D8((u8 *) arg0 + 0xB0);
    }
    pos = arg0->unk28;
    target = arg0->unk50;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
    arg0->unkC = 0;
    arg0->unk10 = 0;
    arg0->unk14 = 0;
    arg0->unk18 = 0;
    arg0->unk1C = pos->x;
    arg0->unk20 = pos->y;
    arg0->unk24 = pos->z;
    follow((S9Body *) arg0, target, 0x51);
    updateSpin(((Motion *) ((u8 *) arg0 + 0x2C)), 0x199);
}

static __inline__ s32 isAtPlayerArm(S9Arm *obj, Obj7F4 *player, s32 range)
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

static __inline__ void turnArm(S9Arm *obj, Vec3 *pull, s32 x, s32 y, s32 z, s32 strength)
{
    pull->x = x - obj->spin.pos.x;
    pull->y = y - obj->spin.pos.y;
    pull->z = z - obj->spin.pos.z;
    scaleVec(pull, strength);
}

void func_8012B6F0(S9Arm *obj)
{
    s32 i;
    NodeTrail *trail;
    Motion *motion;
    Vec3 *target;

    switch (obj->step)
    {
    case 0:
        obj->step = 1;
        resetNodes(&obj->trail);
        func_8003B7A8(&obj->node, &obj->motion.pos, 0x1000);
        obj->node.unk8 = 0;
        func_800733D0(obj->model, obj->part, (s32) D_8012137C);
        obj->motion.accel.y += -0x238E38;
        obj->timer = 0x1E;
        /* fallthrough */
    case 1:
        if (--obj->timer < 0)
        {
            obj->step++;
            obj->timer = obj->delay;
        }
        break;
    case 2:
        if (obj->delay > 0 && !isAtPlayerArm(obj, D_8009C064, 0x2000))
        {
            if (((nextRandom() >> 0x10) & 0xF) == 0)
            {
                playSoundAtB(&obj->motion.pos, 2, 0);
                func_801280CC((void *) obj->model, &obj->motion.pos, (void *) &obj->spin.pos);
            }
        }
        if (obj->delay < obj->timer - 0xA0)
        {
            obj->mode = 2;
            obj->step = 0;
        }
        break;
    }
    i = 0;
    trail = &obj->trail;
    for (; i < 14; i += 2)
    {
        TrailNode *node = (TrailNode *) (i * sizeof(TrailNode) + (s32) trail);
        TrailNode *next = (TrailNode *) ((i + 2) * sizeof(TrailNode) + (s32) trail);

        drawLink((void *) obj->model, node, next);
    }
    {
        Vec3 v;
        Vec3 lead;
        Vec3 aim;

        target = obj->target;
        v.x = target->x;
        v.y = target->y;
        v.z = target->z;
        v.y -= 0x6000;
        motion = &obj->motion;
        lead.x = v.x - obj->motion.pos.x;
        lead.y = v.y - obj->motion.pos.y;
        lead.z = v.z - obj->motion.pos.z;
        scaleLead(&lead, 4);
        obj->motion.accel.x += lead.x;
        obj->motion.accel.y += lead.y;
        obj->motion.accel.z += lead.z;
        func_80078A9C(&lead, &obj->motion.pos, &D_8009C064->pos);
        turnArm(obj, &aim, lead.x, lead.y, lead.z, 0x51);
        obj->spin.accel.x += aim.x;
        obj->spin.accel.y += aim.y;
        obj->spin.accel.z += aim.z;
        func_8007897C(&aim, 0x1C71C, obj->spin.pos.x, obj->spin.pos.y);
        obj->motion.accel.x += aim.x;
        obj->motion.accel.y += aim.y;
        obj->motion.accel.z += aim.z;
        obj->motion.speed.x += obj->motion.accel.x;
        obj->motion.speed.y += obj->motion.accel.y;
        obj->motion.speed.z += obj->motion.accel.z;
        applyDrag(motion, 0x199);
        updateSpin(&obj->spin, 0x199);
    }
}

static __inline__ void armTo(S9Arm *obj, Vec3 *to, s32 k)
{
    Vec3 v;

    v.x = to->x - obj->motion.pos.x;
    v.y = to->y - obj->motion.pos.y;
    v.z = to->z - obj->motion.pos.z;
    scaleLead(&v, k);
    obj->motion.accel.x += v.x;
    obj->motion.accel.y += v.y;
    obj->motion.accel.z += v.z;
}

static __inline__ void armTurn(S9Arm *obj, Vec3 *to, s32 k)
{
    Vec3 v;

    v.x = to->x - obj->spin.pos.x;
    v.y = to->y - obj->spin.pos.y;
    v.z = to->z - obj->spin.pos.z;
    scaleVec(&v, k);
    obj->spin.accel.x += v.x;
    obj->spin.accel.y += v.y;
    obj->spin.accel.z += v.z;
}

static __inline__ s32 isAtS9Arm(S9Arm *obj, Vec3 *target, s32 range)
{
    s32 d;

    d = obj->motion.pos.x - target->x;
    if (abs(d) > range)
    {
        return 0;
    }
    d = obj->motion.pos.y - target->y;
    if (abs(d) > range)
    {
        return 0;
    }
    d = obj->motion.pos.z - target->z;
    return abs(d) <= range;
}

void func_8012BE88(S9Arm *obj)
{
    switch (obj->step)
    {
    case 0:
        obj->step = 1;
        obj->trail.unk250 = 1;
    case 1:
        armTo(obj, obj->target, 0x28);
        armTurn(obj, obj->aim, 4);
        break;
    }
    updateMotion(&obj->motion, 0x199);
    updateSpin(&obj->spin, 0x199);
    if (isAtS9Arm(obj, obj->target, 0x200))
    {
        func_800733D0(obj->model, obj->part, (s32) D_8012137C);
        obj->mode = 0;
        obj->step = 0;
    }
}

static __inline__ void attract(S9Wing *obj, Vec3 *target, s32 k)
{
    Vec3 v;

    v.x = target->x - obj->spin.pos.x;
    v.y = target->y - obj->spin.pos.y;
    v.z = target->z - obj->spin.pos.z;
    scaleVec(&v, k);
    obj->spin.accel.x += v.x;
    obj->spin.accel.y += v.y;
    obj->spin.accel.z += v.z;
}

static __inline__ void clearLock(S9Lockable *obj)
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

void func_8012C394(S9Obj_8012C394 *arg0)
{
    Vec3 *pos;
    Vec3 *target;

    if (arg0->unkC4 == 0)
    {
        arg0->unkC4 = 1;
        arg0->unk320 = 0;
        arg0->unk324 = 0;
        func_8003B7D8((u8 *) arg0 + 0xAC);
        clearLock((S9Lockable *) arg0);
        arg0->unk6D = 0;
        arg0->unk51 = 0;
    }
    pos = arg0->unk24;
    target = arg0->unk4C;
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
    arg0->unkC = 0;
    arg0->unk10 = 0;
    arg0->unk14 = 0;
    arg0->unk18 = pos->x;
    arg0->unk1C = pos->y;
    arg0->unk20 = pos->z;
    attract((S9Wing *) arg0, target, 0x28);
    updateSpin(((Motion *) ((u8 *) arg0 + 0x28)), 0x199);
}

void func_8012C5E0(S9Leech *obj)
{
    NodeTrail *trail;
    s32 i;

    switch (obj->step)
    {
    case 0:
        obj->step = 1;
        resetNodes(&obj->trail);
        func_8003B7A8(obj->node, &obj->motion.pos, 0x1000);
        obj->unkB4 = 0;
        func_800733D0(obj->owner, obj->muzzle, (s32) D_8012137C);
        obj->timer = 0x1E;
        obj->motion.accel.z -= 0x238E38;
        obj->lock.unk2 &= ~2;
    case 1:
        if (--obj->timer == 0)
        {
            func_80050A54(obj->owner, &obj->motion.pos, D_801214CC);
            obj->timer = 0;
            obj->step++;
        }
        break;
    case 2:
        if (--obj->timer < 0)
        {
            func_8007350C(obj->owner, &obj->motion.pos, D_801214D8, 0x1000);
            obj->timer = 0xF;
        }
        break;
    }
    i = 0;
    trail = &obj->trail;
    for (; i < 14; i += 2)
    {
        TrailNode *node = (TrailNode *) (i * sizeof(TrailNode) + (s32) trail);
        TrailNode *next = (TrailNode *) ((i + 2) * sizeof(TrailNode) + (s32) trail);

        drawLink(obj->owner, node, next);
    }
    {
        Vec3 aim;
        Vec3 move;
        Vec3 *target;

        target = obj->target;
        aim.x = target->x;
        aim.y = target->y;
        aim.z = target->z - 0x2000;
        move.x = aim.x - obj->motion.pos.x;
        move.y = aim.y - obj->motion.pos.y;
        move.z = aim.z - obj->motion.pos.z;
        scaleLead(&move, 4);
        obj->motion.accel.x += move.x;
        obj->motion.accel.y += move.y;
        obj->motion.accel.z += move.z;
        obj->spin.accel.z += 0x0329161F;
        updateMotion(&obj->motion, 0x199);
        obj->spin.speed.x += obj->spin.accel.x;
        obj->spin.speed.y += obj->spin.accel.y;
        obj->spin.speed.z += obj->spin.accel.z;
        move.x = scaleFixed(obj->spin.speed.x, 0x199);
        move.y = scaleFixed(obj->spin.speed.y, 0x199);
        move.z = scaleFixed(obj->spin.speed.z, 0x199);
        obj->spin.speed.x -= move.x;
        obj->spin.speed.y -= move.y;
        obj->spin.speed.z -= move.z;
        obj->spin.pos.x += obj->spin.speed.x;
        obj->spin.pos.y += obj->spin.speed.y;
        obj->spin.pos.z += obj->spin.speed.z;
        obj->spin.accel.x = 0;
        obj->spin.accel.y = 0;
        obj->spin.accel.z = 0;
    }
}

static __inline__ void wingTo(S9Wing *obj, Vec3 *to, s32 k)
{
    Vec3 v;

    v.x = to->x - obj->motion.pos.x;
    v.y = to->y - obj->motion.pos.y;
    v.z = to->z - obj->motion.pos.z;
    scaleLead(&v, k);
    obj->motion.accel.x += v.x;
    obj->motion.accel.y += v.y;
    obj->motion.accel.z += v.z;
}

static __inline__ void wingTurn(S9Wing *obj, Vec3 *to, s32 k)
{
    Vec3 v;

    v.x = to->x - obj->spin.pos.x;
    v.y = to->y - obj->spin.pos.y;
    v.z = to->z - obj->spin.pos.z;
    scaleVec(&v, k);
    obj->spin.accel.x += v.x;
    obj->spin.accel.y += v.y;
    obj->spin.accel.z += v.z;
}

static __inline__ s32 isAtS9Wing(S9Wing *obj, Vec3 *target, s32 range)
{
    s32 d;

    d = obj->motion.pos.x - target->x;
    if (abs(d) > range)
    {
        return 0;
    }
    d = obj->motion.pos.y - target->y;
    if (abs(d) > range)
    {
        return 0;
    }
    d = obj->motion.pos.z - target->z;
    return abs(d) <= range;
}

void func_8012CB94(S9Wing *obj)
{
    switch (obj->step)
    {
    case 0:
        obj->step = 1;
        obj->moving = 1;
    case 1:
        wingTo(obj, obj->target, 0x5C);
        wingTurn(obj, obj->aim, 4);
        break;
    }
    updateMotion(&obj->motion, 0x266);
    updateSpin(&obj->spin, 0x199);
    if (isAtS9Wing(obj, obj->target, 0x200))
    {
        func_8012D0B0(D_800A7ED8 * 0xC0);
        func_800733D0(obj->model, obj->part, (s32) D_8012137C);
        obj->mode = 0;
        obj->step = 0;
    }
}

void func_8012D0B0(s32 arg0)
{
    s32 temp_a1;
    s32 temp_v0;
    s32 temp_v0_2;
    S9Obj_8012D0B0_3 *temp_s0;
    void *temp_s1;
    S9Obj_8012D0B0 *temp_s1_2;
    S9Obj_8012D0B0_2 *temp_s1_3;

    temp_s0 = D_801375C8;
    temp_v0 = temp_s0->unk340;
    if (temp_v0 > 0)
    {
        temp_v0_2 = temp_v0 + arg0;
        temp_s0->unk340 = temp_v0_2;
        if ((temp_v0 + arg0) >= 0x3A99)
        {
            temp_s0->unk340 = 0x3A98;
        }
        temp_a1 = temp_s0->unk340;
        setGauge(temp_a1);
        temp_s1 = (u8 *) temp_s0 + 0x1C;
        func_800733D0(temp_s0, temp_s1, (s32) D_80121388);
        if (temp_s0->unk0 == (D_8009C03C + 0x3F7C))
        {
            temp_s0->unk0 = (s32) (D_8009C03C + 0x50C);
            func_8005E3F4((s32) temp_s0, temp_s1, (s32) D_80121420);
        }
        temp_s0->unk34C = 0x190;
        if (temp_s0->unk44C <= 0)
        {
            temp_s0->unk378 = (s32) (D_8009C03C + 0x10);
            func_8005E3F4(temp_s0->unk438, (u8 *) temp_s0 + 0x394, (s32) D_80121420);
            temp_s0->unk3EA &= 0xFD;
        }
        temp_s0->unk44C = 0x140;
        if (temp_s0->unkE74 <= 0)
        {
            temp_s0->unkDA0 = (s32) (D_8009C03C + 0xE74);
            func_8005E3F4(temp_s0->unkE60, (u8 *) temp_s0 + 0xDBC, (s32) D_80121420);
            temp_s0->unkE12 &= 0xFD;
        }
        temp_s0->unkE74 = 0x140;
        temp_s1_2 = (S9Obj_8012D0B0 *) ((u8 *) temp_s0 + 0x6B0);
        if (temp_s0->unk7BC <= 0)
        {
            if (temp_s0->unk790 != 0)
            {
                temp_s0->unk788 = D_8009C03C + 0x12D0;
            }
            else
            {
                temp_s0->unk788 = D_8009C03C + 0x15AC;
            }
            func_8005E3F4(temp_s1_2->unkF4, (u8 *) temp_s1_2 + 0x18, (s32) D_80121420);
            temp_s1_2->unk7A &= 0xFD;
        }
        temp_s1_2->unk10C = 0x140;
        temp_s1_3 = (S9Obj_8012D0B0_2 *) ((u8 *) temp_s0 + 0xA28);
        if (temp_s0->unkB34 <= 0)
        {
            if (temp_s0->unkB08 != 0)
            {
                temp_s0->unkB00 = D_8009C03C + 0x12D0;
            }
            else
            {
                temp_s0->unkB00 = D_8009C03C + 0x15AC;
            }
            func_8005E3F4(temp_s1_3->unkF4, (u8 *) temp_s1_3 + 0x18, (s32) D_80121420);
            temp_s1_3->unk7A &= 0xFD;
        }
        temp_s1_3->unk10C = 0x140;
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

static __inline__ void placeLocks(Vec3 *points, Lock *locks, void *offsets, void *defs, s32 count,
                                  s32 lockCount, Matrix *m)
{
    gte_SetRotMatrix(m);
    gte_SetTransMatrix(m);
    func_80079BD0(points, offsets, count);
    if (defs != NULL)
    {
        func_80065954(locks, defs, lockCount, m);
    }
}

static __inline__ void placePoints(Vec3 *points, void *offsets, s32 count, Matrix *m)
{
    gte_SetRotMatrix(m);
    gte_SetTransMatrix(m);
    func_80079BD0(points, offsets, count);
}

#ifdef NON_MATCHING
/* Equivalent, but not matching: about 5 instructions are in another order or use other registers */
#define copyVec2(to, from) \
    { \
        s32 x = (from).x; \
        s32 y = (from).y; \
        s32 z = (from).z; \
        (to).x = x; \
        (to).y = y; \
        (to).z = z; \
    }

#define moveMatrix(m, pos) \
    { \
        s32 x = (pos).x; \
        s32 y = (pos).y; \
        s32 z = (pos).z; \
        (m).t[0] = x; \
        (m).t[1] = y; \
        (m).t[2] = z; \
    }

#define setupPartLock(lock, at, radius, count, target) \
    { \
        void *point = at; \
        void *self = target; \
        s32 kind = count; \
        (lock).type = 4; \
        (lock).unk1 = 0; \
        (lock).unk2 = 0; \
        (lock).unk3 = 0; \
        (lock).unkC = 0; \
        (lock).pos = point; \
        (lock).size = radius; \
        (lock).unk18 = -0x424; \
        (lock).unk1C = kind; \
        (lock).owner = self; \
        (lock).unk28 = 0; \
        (lock).unk24 = 0; \
        (lock).unk2C = 0; \
        (lock).unk30 = 0; \
        (lock).unk38 = 1; \
        (lock).unk3C = 1; \
    }

#define setupPartGlow(glow, at, radius, power) \
    { \
        void *point = at; \
        (glow).type = 1; \
        (glow).unk1 = 0; \
        (glow).unk2 = 0; \
        (glow).unk3 = 0; \
        (glow).strength = power; \
        (glow).unk6 = 0; \
        (glow).unk8 = 0; \
        (glow).unkC = 0; \
        (glow).pos = point; \
        (glow).size = radius; \
        (glow).unk18 = 1; \
    }

static __inline__ void addFlagP(s32 flag, void *pos)
{
    Obj14 *p = &D_800A7DC0;

    p->target = pos;
    p->flags |= flag;
}

static __inline__ void setupLock(Lock *lock, Vec3 *pos, s32 size, s32 kind, void *owner)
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

static __inline__ void setGlowSize(Glow *glow, s32 size)
{
    glow->size = size;
    glow->unk18 = 1;
}

static __inline__ void armRearGun(S9Gunship *obj, S9RearGun *gun, Vec3 *target)
{
    setupPartLock(gun->lock, &gun->motion.pos, 0xA000, 1, obj);
    gun->owner = obj;
    gun->mode = 0;
    gun->step = 0;
    gun->timer = 0;
    gun->unkD0 = 0;
    gun->health = 0x140;
    func_801284C0(&gun->trail, &gun->motion.pos, target);
    gun->target = target;
}

void func_8012D338(void *arg0)
{
    s32 i;
    Vec3 *pos;
    S9Gunship *obj = func_8007A198(arg0, sizeof(S9Gunship), func_8012DEA0, func_80133510, 0);

    obj->model = D_8009C03C + 0x50C;
    obj->motion.accel.x = 0;
    obj->motion.accel.y = 0;
    obj->motion.accel.z = 0;
    obj->motion.speed.x = 0;
    obj->motion.speed.y = 0;
    obj->motion.speed.z = 0;
    obj->motion.pos.x = 0;
    obj->motion.pos.y = 0;
    obj->motion.pos.z = 0;
    obj->motion.pos.y = (D_8009C030->unk54 + D_8009C030->unk58) / 2;
    obj->motion.pos.z = -0x1000;
    obj->home.x = 0;
    obj->home.y = (D_8009C030->unk54 + D_8009C030->unk58) / 2;
    obj->home.z = 0;
    obj->spin.accel.x = 0;
    obj->spin.accel.y = 0;
    obj->spin.accel.z = 0;
    obj->spin.speed.x = 0;
    obj->spin.speed.y = 0;
    obj->spin.speed.z = 0;
    obj->spin.pos.x = 0;
    obj->spin.pos.y = 0;
    obj->spin.pos.z = 0;
    setupPartGlow(obj->glow, &obj->motion.pos, 0xC00, 0);
    for (i = 0; i < 8; i++)
    {
        setupLock(&obj->locks[i], &obj->points[i], 0xA000, 1, obj);
    }
    func_80078014(&obj->matrix, &obj->spin.pos);
    pos = &obj->motion.pos;
    moveMatrix(obj->matrix, obj->motion.pos);
    placeLocks(obj->points, obj->locks, D_801214E4, D_8012154C, 13, 8, &obj->matrix);
    func_8003B7A8(&obj->node, pos, 0x2800);
    obj->health = 0x3A98;
    obj->unk344 = 0;
    obj->isVisible = 1;
    obj->unk34C = 0x190;
    obj->mode = 0;
    obj->isSecond = 0;
    obj->step = 0;
    obj->timer = 0;
    obj->frames = 0;
    obj->aim.x = 0;
    obj->aim.y = 0;
    obj->aim.z = 0;
    obj->firing = 0;
    {
        Vec3 *target = &obj->points[6];
        S9Gun *gun = &obj->gun;

        obj->gun.model = D_8009C03C + 0x10;
        obj->gun.motion.accel.x = 0;
        obj->gun.motion.accel.y = 0;
        obj->gun.motion.accel.z = 0;
        obj->gun.motion.speed.x = 0;
        obj->gun.motion.speed.y = 0;
        obj->gun.motion.speed.z = 0;
        copyVec2(obj->gun.motion.pos, obj->points[8]);
        obj->gun.spot = &obj->points[8];
        obj->gun.spin.accel.x = 0;
        obj->gun.spin.accel.y = 0;
        obj->gun.spin.accel.z = 0;
        obj->gun.spin.speed.x = 0;
        obj->gun.spin.speed.y = 0;
        obj->gun.spin.speed.z = 0;
        copyVec2(obj->gun.spin.pos, obj->spin.pos);
        obj->gun.angle = &obj->spin.pos;
        setupPartGlow(obj->gun.glow, &obj->gun.motion.pos, 0x400, 0);
        setupPartLock(obj->gun.lock, &obj->gun.motion.pos, 0xA000, 4, obj);
        obj->gun.owner = obj;
        obj->gun.mode = 0;
        obj->gun.step = 0;
        obj->gun.timer = 0;
        obj->gun.unkD0 = 0;
        obj->gun.health = 0x140;
        obj->gun.delay = 0x3C;
        obj->gun.frame = 0;
        func_801284C0(&obj->gun.trail, &obj->gun.motion.pos, target);
        obj->gun.target = target;
        addMoveImage(&D_80121450[gun->frame], 0xD40340);
    }
    {
        Vec3 *target = &obj->points[4];
        S9Beam *beam = &obj->beams[0];

        obj->beams[0].motion.accel.x = 0;
        obj->beams[0].motion.accel.y = 0;
        obj->beams[0].motion.accel.z = 0;
        obj->beams[0].motion.speed.x = 0;
        obj->beams[0].motion.speed.y = 0;
        obj->beams[0].motion.speed.z = 0;
        copyVec2(obj->beams[0].motion.pos, obj->points[9]);
        obj->beams[0].spot = &obj->points[9];
        obj->beams[0].spin.accel.x = 0;
        obj->beams[0].spin.accel.y = 0;
        obj->beams[0].spin.accel.z = 0;
        obj->beams[0].spin.speed.x = 0;
        obj->beams[0].spin.speed.y = 0;
        obj->beams[0].spin.speed.z = 0;
        copyVec2(obj->beams[0].spin.pos, obj->spin.pos);
        obj->beams[0].spin.pos.x = 0x40000000;
        obj->beams[0].angle = &obj->spin.pos;
        setupPartGlow(obj->beams[0].glow, &obj->beams[0].motion.pos, 0x600, 0);
        setupPartLock(obj->beams[0].lock, &obj->beams[0].motion.pos, 0xA000, 4, obj);
        obj->beams[0].model = D_8009C03C + 0x12D0;
        obj->beams[0].offsets = D_801214B0;
        obj->beams[0].isLeft = 1;
        func_80078014(&obj->beams[0].matrix, &obj->beams[0].spin.pos);
        moveMatrix(obj->beams[0].matrix, obj->beams[0].motion.pos);
        placePoints(&obj->beams[0].muzzle, beam->offsets, 1, &obj->beams[0].matrix);
        obj->beams[0].owner = obj;
        obj->beams[0].mode = 0;
        obj->beams[0].step = 0;
        obj->beams[0].timer = 0;
        obj->beams[0].delay = 0x5A;
        obj->beams[0].unk108 = 0;
        obj->beams[0].health = 0x140;
        obj->beams[0].color = 0x3A1010FF;
        obj->beams[0].flame.x = 0;
        obj->beams[0].flame.y = 0;
        obj->beams[0].flame.z = 0;
        func_801284C0(&obj->beams[0].trail, &obj->beams[0].motion.pos, target);
        obj->beams[0].target = target;
    }
    {
        Vec3 *target = &obj->points[5];
        S9Beam *beam = &obj->beams[1];

        obj->beams[1].motion.accel.x = 0;
        obj->beams[1].motion.accel.y = 0;
        obj->beams[1].motion.accel.z = 0;
        obj->beams[1].motion.speed.x = 0;
        obj->beams[1].motion.speed.y = 0;
        obj->beams[1].motion.speed.z = 0;
        copyVec2(obj->beams[1].motion.pos, obj->points[10]);
        obj->beams[1].spot = &obj->points[10];
        obj->beams[1].spin.accel.x = 0;
        obj->beams[1].spin.accel.y = 0;
        obj->beams[1].spin.accel.z = 0;
        obj->beams[1].spin.speed.x = 0;
        obj->beams[1].spin.speed.y = 0;
        obj->beams[1].spin.speed.z = 0;
        copyVec2(obj->beams[1].spin.pos, obj->spin.pos);
        obj->beams[1].spin.pos.x = 0x40000000;
        obj->beams[1].angle = &obj->spin.pos;
        setupPartGlow(obj->beams[1].glow, &obj->beams[1].motion.pos, 0x600, 0);
        setupPartLock(obj->beams[1].lock, &obj->beams[1].motion.pos, 0xA000, 4, obj);
        obj->beams[1].model = D_8009C03C + 0x15AC;
        obj->beams[1].offsets = D_801214B8;
        obj->beams[1].isLeft = 0;
        func_80078014(&obj->beams[1].matrix, &obj->beams[1].spin.pos);
        moveMatrix(obj->beams[1].matrix, obj->beams[1].motion.pos);
        placePoints(&obj->beams[1].muzzle, beam->offsets, 1, &obj->beams[1].matrix);
        obj->beams[1].owner = obj;
        obj->beams[1].mode = 0;
        obj->beams[1].step = 0;
        obj->beams[1].timer = 0;
        obj->beams[1].delay = 0x5A;
        obj->beams[1].unk108 = 0;
        obj->beams[1].health = 0x140;
        obj->beams[1].color = 0x3A1010FF;
        obj->beams[1].flame.x = 0;
        obj->beams[1].flame.y = 0;
        obj->beams[1].flame.z = 0;
        func_801284C0(&obj->beams[1].trail, &obj->beams[1].motion.pos, target);
        obj->beams[1].target = target;
    }
    {
        Vec3 *target = &obj->points[7];

        obj->rearGun.model = D_8009C03C + 0xE74;
        obj->rearGun.motion.accel.x = 0;
        obj->rearGun.motion.accel.y = 0;
        obj->rearGun.motion.accel.z = 0;
        obj->rearGun.motion.speed.x = 0;
        obj->rearGun.motion.speed.y = 0;
        obj->rearGun.motion.speed.z = 0;
        copyVec2(obj->rearGun.motion.pos, obj->points[11]);
        obj->rearGun.spot = &obj->points[11];
        obj->rearGun.spin.accel.x = 0;
        obj->rearGun.spin.accel.y = 0;
        obj->rearGun.spin.accel.z = 0;
        obj->rearGun.spin.speed.x = 0;
        obj->rearGun.spin.speed.y = 0;
        obj->rearGun.spin.speed.z = 0;
        copyVec2(obj->rearGun.spin.pos, obj->spin.pos);
        obj->rearGun.angle = &obj->spin.pos;
        obj->rearGun.glow.type = 1;
        obj->rearGun.glow.unk1 = 0;
        obj->rearGun.glow.unk2 = 0;
        obj->rearGun.glow.unk3 = 0;
        obj->rearGun.glow.strength = 0;
        obj->rearGun.glow.unk6 = 0;
        obj->rearGun.glow.unk8 = 0;
        obj->rearGun.glow.unkC = 0;
        obj->rearGun.glow.pos = &obj->rearGun.motion.pos;
        setGlowSize(&obj->rearGun.glow, 0x800);
        armRearGun(obj, &obj->rearGun, target);
    }
    {
        Vec3 *target = &obj->points[3];

        obj->hatch.motion.accel.x = 0;
        obj->hatch.motion.accel.y = 0;
        obj->hatch.motion.accel.z = 0;
        obj->hatch.motion.speed.x = 0;
        obj->hatch.motion.speed.y = 0;
        obj->hatch.motion.speed.z = 0;
        copyVec2(obj->hatch.motion.pos, obj->points[12]);
        obj->hatch.spot = &obj->points[12];
        obj->hatch.spin.accel.x = 0;
        obj->hatch.spin.accel.y = 0;
        obj->hatch.spin.accel.z = 0;
        obj->hatch.spin.speed.x = 0;
        obj->hatch.spin.speed.y = 0;
        obj->hatch.spin.speed.z = 0;
        copyVec2(obj->hatch.spin.pos, obj->spin.pos);
        obj->hatch.angle = &obj->spin.pos;
        setupPartGlow(obj->hatch.glow, &obj->hatch.motion.pos, 0x400, 0);
        setupPartLock(obj->hatch.lock, &obj->hatch.motion.pos, 0xA000, 0x10, obj);
        obj->hatch.owner = obj;
        obj->hatch.mode = 0;
        obj->hatch.step = 0;
        obj->hatch.timer = 0;
        obj->hatch.unkCC = 0;
        obj->hatch.health = 0x186A0;
        func_801284C0(&obj->hatch.trail, &obj->hatch.motion.pos, target);
        obj->hatch.target = target;
    }
    obj->voice = playMono(0, 0);
    obj->voiceTimer = 0x96;
    countSpawn();
    func_80025BC8(obj, &obj->motion.pos, &obj->spin.pos, D_8012158C);
    addFlagP(1, NULL);
    addFlagP(2, NULL);
    func_80049080((s32) obj, obj->health, 0);
    playMonoB(4, 4);
    D_801375C8 = (S9Obj_8012D0B0_3 *) obj;
}
#else
INCLUDE_ASM("asm/s9/nonmatchings/boss", func_8012D338);
#endif

static __inline__ s32 randomRecoil(void)
{
    return (nextRandom() >> 0x10) * 0x4BD - 0x25ED097;
}

static __inline__ void setBossGauge(Obj24_2 *g, s32 v)
{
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

static __inline__ void emptyGauge(Obj24_2 *g)
{
    if (g != NULL)
    {
        g->unk20 = 2;
        g->unk0 = 0;
    }
}

static __inline__ void addLockBonus(Lock *lock)
{
    s32 *score = (s32 *) &D_8009C048;
    s32 hp = lock->unk30;

    score[1] = 1;
    D_8009C048.unk0 += hp * 0x280;
}

static __inline__ void rewardLock(Lock *lock, s32 hits)
{
    if (hits > 0)
    {
        addLockBonus(lock);
    }
}

static __inline__ void unlockTarget(Lock *lock)
{
    s32 left = lock->unk24 - lock->unk30;

    lock->unk1 = 0;
    ((Obj18_2 *) (&D_800A7EF8)->unk4)->unk14 -= left;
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
            ((Obj18_2 *) list->unk4)->unk14 -= lock->unk24;
            lock->unk24 = 0;
            lock->unk2C = 0;
        }
        if (lock->unk2C > 0)
        {
            lock->unk2C--;
        }
    }
}

static __inline__ void setShipPosition(S9Gunship *obj, s32 x, s32 y, s32 z)
{
    obj->matrix.t[0] = x;
    obj->matrix.t[1] = y;
    obj->matrix.t[2] = z;
}

static __inline__ void setBeamPosition(S9Beam *beam, s32 x, s32 y, s32 z)
{
    beam->matrix.t[0] = x;
    beam->matrix.t[1] = y;
    beam->matrix.t[2] = z;
}

/* the parts of the gunship all have a glow and a lock */
#define unlockPart(part) \
    { \
        s32 left = (part)->lock.unk24 - (part)->lock.unk30; \
        (part)->lock.unk1 = 0; \
        ((Obj18_2 *) D_800A7EF8.unk4)->unk14 -= left; \
        (part)->lock.unk28 = 0; \
        (part)->lock.unk24 = 0; \
        (part)->lock.unk2C = 0; \
        (part)->lock.unk30 = 0; \
        (part)->lock.unk2 |= 2; \
    }

#define linkPartGlow(part) \
    { \
        Glow *glow_ = &(part)->glow; \
        (part)->glow.unk1 = 0; \
        if (!((part)->glow.unk2 & 2)) \
        { \
            Obj20 *list = &D_800A7EF8; \
            (part)->glow.unkC = list->unkC; \
            list->unkC = (s32) glow_; \
        } \
    }

#define linkPartLock(part) \
    { \
        Lock *lock_ = &(part)->lock; \
        (part)->lock.unk1 = 0; \
        if (!((part)->lock.unk2 & 2)) \
        { \
            (part)->lock.unkC = D_800A7EF8.unk1C; \
            D_800A7EF8.unk1C = (s32) lock_; \
            if ((part)->lock.unk24 > 0 && (part)->lock.unk30 <= 0 && --(part)->lock.unk28 < 0) \
            { \
                ((Obj18_2 *) D_800A7EF8.unk4)->unk14 -= (part)->lock.unk24; \
                (part)->lock.unk24 = 0; \
                (part)->lock.unk2C = 0; \
            } \
            if (lock_->unk2C > 0) \
            { \
                lock_->unk2C--; \
            } \
        } \
    }

#define recoil(accel) \
    { \
        (accel).x += randomRecoil(); \
        (accel).y += randomRecoil(); \
        (accel).z += randomRecoil(); \
    }

static __inline__ void closePart(s32 *mode, s32 *step)
{
    if (*mode == 1)
    {
        *mode = 2;
        *step = 0;
    }
}

static __inline__ s32 getSpeed(s32 speed, s32 force, s32 factor)
{
    speed += force;
    return speed - scaleFixed(speed, factor);
}

/* takes the part off the list of targets */
#define stopPart(part, pointer) \
    { \
        pointer = &(part); \
        if (isLinked(&(part).node)) \
        { \
            func_8003B7D8(&pointer->node); \
        } \
        closePart(&pointer->mode, &pointer->step); \
    }

static __inline__ void updateGun(S9Gunship *obj)
{
    S9Gun *gun = &obj->gun;

    if (obj->gun.health > 0)
    {
        Glow *glow = &obj->gun.glow;

        if (obj->gun.glow.unk1 == 2)
        {
            func_800735E0(obj->gun.owner, (void *) obj->gun.glow.unk8, D_80017058);
            playSoundCycleB((void *) glow->unk8, 1, 4);
            if (gun->health > 0)
            {
                gun->health -= gun->glow.unk6;
                func_8013499C(gun->glow.unk6);
            }
        }
        switch (gun->lock.unk1)
        {
        case 7:
        case 8:
            playSoundCycleB(&gun->motion.pos, 2, 3);
            func_80064F04(gun->owner, &gun->motion.pos, D_8001567C, 0x1A);
            recoil(gun->spin.accel);
            gun->health -= gun->lock.damage;
            func_8013499C(gun->lock.damage);
            break;
        }
        if (gun->health <= 0)
        {
            func_8005C0A4(gun->owner, &gun->motion.pos, D_801213AC);
            func_8005E3F4(gun->owner, &gun->motion.pos, D_80121438);
            unlockPart(gun);
            gun->model = D_8009C03C + 0x3A70;
        }
    }
    else
    {
        Glow *glow = &obj->gun.glow;

        if (obj->gun.glow.unk1 == 2)
        {
            func_800735E0(obj->gun.owner, (void *) obj->gun.glow.unk8, D_80017058);
            playSoundCycleB((void *) glow->unk8, 1, 4);
        }
    }
    switch (gun->mode)
    {
    case 0:
        func_80129678((S9Obj_80129678 *) gun);
        break;
    case 1:
        func_80129948((S9Pod *) gun);
        break;
    case 2:
        func_8012A0E4((S9Pod *) gun);
        break;
    }
    linkPartGlow(gun);
    if (gun->health > 0)
    {
        linkPartLock(gun);
    }
    func_80128610(&gun->trail, &gun->motion.pos);
    if (gun->frame < 12 && --gun->delay < 0)
    {
        addMoveImage(&D_80121450[gun->frame], 0xD40340);
        gun->frame++;
        gun->delay = 2;
    }
}

/* moves one of the two beam guns: its first tests read it through the gunship */
#define updateBeam(obj, n) \
    { \
        S9Beam *beam = &(obj)->beams[n]; \
\
        if ((obj)->beams[n].health > 0) \
        { \
            Glow *glow = &(obj)->beams[n].glow; \
\
            if ((obj)->beams[n].glow.unk1 == 2) \
            { \
                func_800735E0((obj)->beams[n].owner, (void *) (obj)->beams[n].glow.unk8, D_80017058); \
                playSoundCycleB((void *) glow->unk8, 1, 4); \
                if (beam->health > 0) \
                { \
                    beam->health -= beam->glow.unk6; \
                    func_8013499C(beam->glow.unk6); \
                } \
            } \
            switch (beam->lock.unk1) \
            { \
            case 7: \
            case 8: \
                playSoundCycleB(&beam->motion.pos, 2, 3); \
                func_80064F04(beam->owner, &beam->motion.pos, D_8001567C, 0x1A); \
                recoil(beam->spin.accel); \
                beam->health -= beam->lock.damage; \
                func_8013499C(beam->lock.damage); \
                break; \
            } \
            if (beam->health <= 0) \
            { \
                func_8005C0A4(beam->owner, &beam->motion.pos, D_801213AC); \
                func_8005E3F4(beam->owner, &beam->motion.pos, D_80121438); \
                unlockPart(beam); \
                if (beam->isLeft != 0) \
                { \
                    beam->model = D_8009C03C + 0x4B24; \
                } \
                else \
                { \
                    beam->model = D_8009C03C + 0x4E10; \
                } \
            } \
        } \
        else \
        { \
            Glow *glow = &(obj)->beams[n].glow; \
\
            if ((obj)->beams[n].glow.unk1 == 2) \
            { \
                func_800735E0((obj)->beams[n].owner, (void *) (obj)->beams[n].glow.unk8, D_80017058); \
                playSoundCycleB((void *) glow->unk8, 1, 4); \
            } \
        } \
        switch (beam->mode) \
        { \
        case 0: \
            func_8012A5F0((S9Obj_8012A5F0 *) beam); \
            break; \
        case 1: \
            func_8012A800((S9Lead *) beam); \
            break; \
        case 2: \
            func_8012AFE8((S9Lead *) beam); \
            break; \
        } \
        func_80078014(&beam->matrix, &beam->spin.pos); \
        setBeamPosition(beam, beam->motion.pos.x, beam->motion.pos.y, beam->motion.pos.z); \
        placePoints(&beam->muzzle, beam->offsets, 1, &beam->matrix); \
        if (beam->delay > 0) \
        { \
            beam->delay--; \
        } \
        else if (beam->health > 0) \
        { \
            beam->flame.x += 0xE38E; \
        } \
        springPull(beam->flame, 0x51); \
        { \
            s32 speed = getSpeed(beam->flame.y, beam->flame.x, 0x199); \
\
            beam->flame.x = 0; \
            beam->flame.y = speed; \
            beam->flame.z += speed >> 12; \
        } \
        springKeep(beam->flame, 0x1000); \
        linkPartGlow(beam); \
        if (beam->health > 0) \
        { \
            linkPartLock(beam); \
        } \
        func_80128610(&beam->trail, &beam->motion.pos); \
    }

static __inline__ void updateRearGun(S9Gunship *obj)
{
    S9RearGun *gun = &obj->rearGun;

    if (obj->rearGun.health > 0)
    {
        Glow *glow = &obj->rearGun.glow;

        if (obj->rearGun.glow.unk1 == 2)
        {
            func_800735E0(obj->rearGun.owner, (void *) obj->rearGun.glow.unk8, D_80017058);
            playSoundCycleB((void *) glow->unk8, 1, 4);
            gun->health -= gun->glow.unk6;
            func_8013499C(gun->glow.unk6);
        }
        switch (gun->lock.unk1)
        {
        case 7:
        case 8:
            playSoundCycleB(&gun->motion.pos, 2, 3);
            func_80064F04(gun->owner, &gun->motion.pos, D_8001567C, 0x1A);
            recoil(gun->spin.accel);
            gun->health -= gun->lock.damage;
            func_8013499C(gun->lock.damage);
            break;
        }
        if (gun->health <= 0)
        {
            func_8005C0A4(gun->owner, &gun->motion.pos, D_801213AC);
            func_8005E3F4(gun->owner, &gun->motion.pos, D_80121438);
            unlockPart(gun);
            gun->model = D_8009C03C + 0x46B8;
        }
    }
    switch (gun->mode)
    {
    case 0:
        func_8012B4EC((S9Obj_8012B4EC *) gun);
        break;
    case 1:
        func_8012B6F0((S9Arm *) gun);
        break;
    case 2:
        func_8012BE88((S9Arm *) gun);
        break;
    }
    if (gun->health > 0)
    {
        linkPartGlow(gun);
        linkPartLock(gun);
    }
    func_80128610(&gun->trail, &gun->motion.pos);
}

static __inline__ void updateHatch(S9Gunship *obj)
{
    S9Hatch *hatch = &obj->hatch;

    if (obj->hatch.health > 0)
    {
        Glow *glow = &obj->hatch.glow;

        if (obj->hatch.glow.unk1 == 2)
        {
            func_800735E0(obj->hatch.owner, (void *) obj->hatch.glow.unk8, D_80017058);
            playSoundCycleB((void *) glow->unk8, 1, 4);
            hatch->health -= hatch->glow.unk6 * 8;
            func_8013499C(hatch->glow.unk6 * 8);
        }
        switch (hatch->lock.unk1)
        {
        case 7:
        case 8:
            playSoundCycleB(&hatch->motion.pos, 2, 3);
            func_80064F04(hatch->owner, &hatch->motion.pos, D_8001567C, 0x1A);
            recoil(hatch->spin.accel);
            hatch->health -= hatch->lock.damage * 6;
            func_8013499C(hatch->lock.damage * 6);
            break;
        }
    }
    switch (hatch->mode)
    {
    case 0:
        func_8012C394((S9Obj_8012C394 *) hatch);
        break;
    case 1:
        func_8012C5E0((S9Leech *) hatch);
        break;
    case 2:
        func_8012CB94((S9Wing *) hatch);
        break;
    }
    if (hatch->health > 0 && hatch->mode != 0)
    {
        linkPartGlow(hatch);
        linkPartLock(hatch);
    }
    func_80128610(&hatch->trail, &hatch->motion.pos);
}

void func_8012DEA0(S9Gunship *obj)
{
    s32 i;

    if (obj->unk344 == 0)
    {
        Glow *glow = &obj->glow;

        if (obj->glow.unk1 == 2)
        {
            func_800735E0(obj, (void *) obj->glow.unk8, D_80017058);
            playSoundCycleB((void *) glow->unk8, 1, 4);
            obj->health -= obj->glow.unk6;
            if (obj->unk34C > 0)
            {
                obj->unk34C -= obj->glow.unk6;
            }
            if (obj->health <= 0)
            {
                for (i = 0; i < 8; i++)
                {
                    rewardLock(&obj->locks[i], obj->locks[i].unk30);
                }
            }
            setBossGauge(D_8009C054, obj->health);
        }
        for (i = 0; i < 8; i++)
        {
            switch (obj->locks[i].unk1)
            {
            case 7:
            case 8:
                playSoundCycleB(&obj->points[i], 2, 3);
                func_80064F04(obj, &obj->points[i], D_8001567C, 0x1A);
                recoil(obj->spin.accel);
                obj->health -= obj->locks[i].damage;
                if (obj->unk34C > 0)
                {
                    obj->unk34C -= obj->locks[i].damage;
                }
                setBossGauge(D_8009C054, obj->health);
                break;
            }
        }
        if (obj->health <= 0)
        {
            S9Gun *gun;
            S9Beam *beam;
            S9RearGun *rearGun;
            S9Hatch *hatch;

            obj->unk344 = 1;
            for (i = 0; i < 8; i++)
            {
                unlockTarget(&obj->locks[i]);
            }
            emptyGauge(D_8009C054);
            obj->gun.unkD0 = 1;
            obj->gun.health = 0;
            unlockPart(&obj->gun);
            stopPart(obj->gun, gun);
            obj->beams[0].unk108 = 1;
            obj->beams[0].health = 0;
            unlockPart(&obj->beams[0]);
            stopPart(obj->beams[0], beam);
            obj->beams[1].unk108 = 1;
            obj->beams[1].health = 0;
            unlockPart(&obj->beams[1]);
            stopPart(obj->beams[1], beam);
            obj->rearGun.unkD0 = 1;
            obj->rearGun.health = 0;
            unlockPart(&obj->rearGun);
            stopPart(obj->rearGun, rearGun);
            obj->hatch.unkCC = 1;
            obj->hatch.health = 0;
            unlockPart(&obj->hatch);
            stopPart(obj->hatch, hatch);
            obj->firing = 0;
            countKill();
            D_8009C048.unk0 += 0x9C40;
            obj->mode = 5;
            obj->step = 0;
        }
        else if (obj->model == D_8009C03C + 0x50C && obj->unk34C <= 0)
        {
            func_8005C0A4(obj, &obj->motion.pos, D_801213AC);
            func_8005E3F4(obj, &obj->motion.pos, D_80121438);
            obj->model = D_8009C03C + 0x3F7C;
        }
    }
    switch (obj->mode)
    {
    case 0:
        func_80130654((S9Obj_80130654 *) obj);
        break;
    case 1:
        func_801309FC(obj);
        break;
    case 2:
        func_801312E8(obj);
        break;
    case 3:
        func_80131BDC(obj);
        break;
    case 4:
        func_80132214(obj);
        break;
    case 5:
        func_80132B78(obj);
        if (TASK(obj)->update == 0)
        {
            return;
        }
        break;
    }
    if (obj->mode != 0 && obj->mode != 5)
    {
        if (((nextRandom() >> 0x10) & 0xFF) == 0)
        {
            playMono(3, 5);
        }
    }
    func_80078014(&obj->matrix, &obj->spin.pos);
    setShipPosition(obj, obj->motion.pos.x, obj->motion.pos.y, obj->motion.pos.z);
    placeLocks(obj->points, obj->locks, D_801214E4, D_8012154C, 13, 8, &obj->matrix);
    if (obj->health > 0)
    {
        linkPartGlow(obj);
        for (i = 0; i < 8; i++)
        {
            linkLock(&obj->locks[i]);
        }
    }
    updateGun(obj);
    updateBeam(obj, 0);
    updateBeam(obj, 1);
    updateRearGun(obj);
    updateHatch(obj);
}

void func_80130654(S9Obj_80130654 *arg0)
{
    u16 temp_a0;

    switch (arg0->unk358)
    {
    case 0:
        arg0->unk358 = 1;
        arg0->unk35C = 0xB4;
    case 1:
        if (--arg0->unk35C < 0)
        {
            arg0->unk350 = 4;
            arg0->unk358 = 0;
            func_80137558();
        }
    }
    if (arg0->unk1400 > 0)
    {
        if (--arg0->unk1400 <= 0)
        {
            temp_a0 = (u16) arg0->unk13FC;
            if (temp_a0 < 0x18U)
            {
                func_8008BA70((s16) temp_a0);
            }
            arg0->unk13FC = -1;
        }
    }
    updateMotion((Motion *) ((u8 *) arg0 + 4), 0x199);
    updateSpin((Motion *) ((u8 *) arg0 + 0x34), 0xCC);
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

static __inline__ void fireLeftBeam(S9Gunship *obj)
{
    Vec3 angle;

    func_80079E34(&angle, &D_801214C0, &obj->beams[0].matrix);
    func_80127880(obj->beams[0].owner, &obj->beams[0].muzzle, &angle);
    playBoltSoundAt(&obj->beams[0].muzzle, 2, 2);
}

static __inline__ void fireRightBeam(S9Gunship *obj)
{
    Vec3 angle;

    func_80079E34(&angle, &D_801214C0, &obj->beams[1].matrix);
    func_80127880(obj->beams[1].owner, &obj->beams[1].muzzle, &angle);
    playBoltSoundAt(&obj->beams[1].muzzle, 2, 2);
}

static __inline__ void returnHome(S9Gunship *obj, s32 factor)
{
    Vec3 v;

    v.x = obj->home.x - obj->motion.pos.x;
    v.y = obj->home.y - obj->motion.pos.y;
    v.z = obj->home.z - obj->motion.pos.z;
    scaleLead(&v, factor);
    obj->motion.accel.x += v.x;
    obj->motion.accel.y += v.y;
    obj->motion.accel.z += v.z;
}

void func_801309FC(S9Gunship *obj)
{
    Motion *motion;

    switch (obj->step)
    {
    case 0:
        obj->step = 1;
        obj->timer = 0x1E;
    case 1:
        if (--obj->timer < 0)
        {
            obj->timer = 0x1E;
            obj->step++;
        }
        break;
    case 2:
        if (((nextRandom() >> 0x10) & 0xF) == 0)
        {
            if (isEven(nextRandom() >> 0x10))
            {
                if (obj->beams[0].health > 0)
                {
                    fireLeftBeam(obj);
                }
            }
            else
            {
                if (obj->beams[1].health > 0)
                {
                    fireRightBeam(obj);
                }
            }
        }
        if (--obj->timer < 0)
        {
            obj->timer = ((s32) ((nextRandom() >> 0x10) * 0xF) >> 0xF) + 0x1E;
            obj->step++;
        }
        if (++obj->frames > 0x78)
        {
            s32 pick;

            obj->mode = 2;
            obj->step = 0;
            pick = nextRandom() >> 0x1E;
            if (pick == 0)
            {
                playMono(3, 9);
            }
            if (pick == 1)
            {
                playMono(3, 0xA);
            }
        }
        break;
    case 3:
        obj->beams[0].spin.accel.x += getTurn(0x471C71C7, obj->beams[0].spin.pos.x, 0x7A);
        obj->beams[1].spin.accel.x += getTurn(0x471C71C7, obj->beams[1].spin.pos.x, 0xA3);
        obj->timer--;
        if ((obj->timer & 3) == 0 && obj->model == D_8009C03C + 0x50C)
        {
            func_80127CFC(obj, &obj->points[0], (s32 *) &obj->spin.pos);
            func_80127CFC(obj, &obj->points[1], (s32 *) &obj->spin.pos);
            playSoundAtB(&obj->motion.pos, 2, 0);
        }
        if (obj->timer < 0)
        {
            obj->timer = ((s32) ((nextRandom() >> 0x10) * 0xF) >> 0xF) + 0x1E;
            obj->step--;
        }
        break;
    }
    {
        Vec3 angle;
        Vec3 v;

        motion = &obj->motion;
        func_80078A9C(&angle, &obj->motion.pos, &D_8009C064->pos);
        v.x = angle.x - obj->spin.pos.x;
        v.y = angle.y - obj->spin.pos.y;
        v.z = angle.z - obj->spin.pos.z;
        scaleVec(&v, 8);
        obj->spin.accel.x += v.x;
        obj->spin.accel.y += v.y;
        obj->spin.accel.z += v.z;
        func_8007897C(&v, 0x1C71C, obj->spin.pos.x, obj->spin.pos.y);
        obj->motion.accel.x += v.x;
        obj->motion.accel.y += v.y;
        obj->motion.accel.z += v.z;
        returnHome(obj, 4);
    }
    obj->spin.accel.x += getTurn(0, obj->spin.pos.x, 2);
    obj->spin.accel.z += getTurn(0, obj->spin.pos.z, 2);
    obj->motion.speed.x += obj->motion.accel.x;
    obj->motion.speed.y += obj->motion.accel.y;
    obj->motion.speed.z += obj->motion.accel.z;
    applyDrag(motion, 0x199);
    updateSpin(&obj->spin, 0xCC);
}

static __inline__ void turnGunship(S9Gunship *obj, s32 x, s32 y, s32 z, s32 factor)
{
    Vec3 v;

    v.x = x - obj->spin.pos.x;
    v.y = y - obj->spin.pos.y;
    v.z = z - obj->spin.pos.z;
    scaleVec(&v, factor);
    obj->spin.accel.x += v.x;
    obj->spin.accel.y += v.y;
    obj->spin.accel.z += v.z;
}

static __inline__ void freeVoice(u16 voice)
{
    if (voice < 0x18)
    {
        func_8008BA70(voice);
    }
}

static __inline__ void openPart(s32 *mode, s32 *step)
{
    *mode = 1;
    *step = 0;
}

static __inline__ s32 isHome(S9Gunship *obj, s32 range)
{
    s32 d;

    d = obj->motion.pos.x - obj->home.x;
    if (abs(d) > range)
    {
        return 0;
    }
    d = obj->motion.pos.y - obj->home.y;
    if (abs(d) > range)
    {
        return 0;
    }
    d = obj->motion.pos.z - obj->home.z;
    return abs(d) <= range;
}

void func_801312E8(S9Gunship *obj)
{
    Vec3 angle;

    switch (obj->step)
    {
    case 0:
        obj->step = 1;
        obj->timer = 0x1E;
    case 1:
        func_80078A9C(&angle, &obj->motion.pos, &D_8009C064->pos);
        turnGunship(obj, angle.x, angle.y, angle.z, 8);
        returnHome(obj, 8);
        if (isHome(obj, 0x1000))
        {
            obj->step++;
        }
        break;
    case 2:
        turnGunship(obj, 0, 0, 0, 0x14);
        returnHome(obj, 8);
        if (isHome(obj, 0x400))
        {
            openPart(&obj->gun.mode, &obj->gun.step);
            openPart(&obj->rearGun.mode, &obj->rearGun.step);
            openPart(&obj->beams[0].mode, &obj->beams[0].step);
            openPart(&obj->beams[1].mode, &obj->beams[1].step);
            openPart(&obj->hatch.mode, &obj->hatch.step);
            obj->frames = 0;
            obj->step++;
            obj->voice = playMono(0, 1);
        }
        break;
    case 3:
        if (++obj->frames > 0x78)
        {
            closePart(&obj->gun.mode, &obj->gun.step);
            closePart(&obj->beams[0].mode, &obj->beams[0].step);
            closePart(&obj->beams[1].mode, &obj->beams[1].step);
            closePart(&obj->rearGun.mode, &obj->rearGun.step);
            closePart(&obj->hatch.mode, &obj->hatch.step);
        }
        turnGunship(obj, 0, 0, 0, 0x14);
        if (obj->gun.mode == 0 && obj->beams[0].mode == 0 && obj->beams[1].mode == 0 &&
            obj->rearGun.mode == 0 && obj->hatch.mode == 0)
        {
            if (obj->isSecond)
            {
                obj->mode = 4;
                obj->isSecond = 0;
                obj->frames = 0;
            }
            else
            {
                obj->mode = 3;
                obj->isSecond = 1;
                obj->frames = 0;
            }
            obj->step = 0;
            if (obj->voice >= 0)
            {
                freeVoice(obj->voice);
            }
            obj->voice = -1;
        }
        break;
    }
    obj->spin.accel.x += getTurn(0, obj->spin.pos.x, 2);
    obj->spin.accel.z += getTurn(0, obj->spin.pos.z, 2);
    updateMotion(&obj->motion, 0x199);
    updateSpin(&obj->spin, 0xCC);
}

void func_80131BDC(S9Gunship *obj)
{
    Motion *motion;
    Vec3 *aim;

    switch (obj->step)
    {
    case 0:
        obj->step = 1;
        obj->timer = 0x1E;
    case 1:
        if (--obj->timer < 0)
        {
            obj->timer = 0x1E;
            obj->beams[0].color = 0x3A10FFFF;
            obj->beams[1].color = 0x3A10FFFF;
            obj->firing = 1;
            obj->step++;
        }
        break;
    case 2:
    {
        Vec3 dir;

        aim = &obj->aim;
        func_8007897C(aim, 0x1000, obj->gun.spin.pos.x, obj->gun.spin.pos.y);
        obj->aim.x += obj->gun.motion.pos.x;
        obj->aim.y += obj->gun.motion.pos.y;
        obj->aim.z += obj->gun.motion.pos.z;
        dir.x = obj->aim.x - obj->beams[0].muzzle.x;
        dir.y = obj->aim.y - obj->beams[0].muzzle.y;
        dir.z = obj->aim.z - obj->beams[0].muzzle.z;
        func_80050244(obj, &obj->beams[0].muzzle, &dir, D_801213A0);
        dir.x = obj->aim.x - obj->beams[1].muzzle.x;
        dir.y = obj->aim.y - obj->beams[1].muzzle.y;
        dir.z = obj->aim.z - obj->beams[1].muzzle.z;
        func_80050244(obj, &obj->beams[1].muzzle, &dir, D_801213A0);
        obj->frames++;
        if (--obj->timer < 0)
        {
            if (obj->frames > 0x96)
            {
                obj->beams[0].color = 0x3A1010FF;
                obj->beams[1].color = 0x3A1010FF;
                obj->firing = 0;
                obj->mode = 2;
                obj->step = 0;
            }
            else
            {
                func_80126E68(obj, aim, (s32 *) &obj->spin.pos);
                obj->timer = 0xB4;
            }
        }
        break;
    }
    }
    {
        Vec3 angle;
        Vec3 v;

        motion = &obj->motion;
        func_80078A9C(&angle, &obj->motion.pos, &D_8009C064->pos);
        {
            v.x = angle.x - obj->spin.pos.x;
            v.y = angle.y - obj->spin.pos.y;
            v.z = angle.z - obj->spin.pos.z;
            scaleVec(&v, 8);
            obj->spin.accel.x += v.x;
            obj->spin.accel.y += v.y;
            obj->spin.accel.z += v.z;
        }
        {
            v.x = obj->home.x - obj->motion.pos.x;
            v.y = obj->home.y - obj->motion.pos.y;
            v.z = obj->home.z - obj->motion.pos.z;
            scaleLead(&v, 4);
            obj->motion.accel.x += v.x;
            obj->motion.accel.y += v.y;
            obj->motion.accel.z += v.z;
        }
    }
    obj->spin.accel.x += getTurn(0, obj->spin.pos.x, 2);
    obj->spin.accel.z += getTurn(0, obj->spin.pos.z, 2);
    obj->motion.speed.x += obj->motion.accel.x;
    obj->motion.speed.y += obj->motion.accel.y;
    obj->motion.speed.z += obj->motion.accel.z;
    applyDrag(motion, 0x199);
    updateSpin(&obj->spin, 0xCC);
}

static __inline__ void fireGun(S9Gunship *obj)
{
    Vec3 angle;

    func_80078A9C(&angle, &obj->gun.motion.pos, &D_8009C064->pos);
    func_80127CFC(obj->gun.owner, &obj->gun.motion.pos, (s32 *) &angle);
}

static __inline__ void chaseSpot(S9Gunship *obj, Vec3 *spot)
{
    Vec3 dir;

    dir.x = spot->x - obj->motion.pos.x;
    dir.y = spot->y - obj->motion.pos.y;
    dir.z = spot->z - obj->motion.pos.z;
    scaleLead(&dir, 0x14);
    obj->motion.accel.x += dir.x;
    obj->motion.accel.y += dir.y;
    obj->motion.accel.z += dir.z;
}

void func_80132214(S9Gunship *obj)
{
    Vec3 angle;

    switch (obj->step)
    {
    case 0:
        obj->step = 1;
        obj->timer = 0x1E;
        obj->firing = 0;
    case 1:
        func_80078A9C(&angle, &obj->motion.pos, &D_8009C064->pos);
        turnGunship(obj, angle.x, angle.y, angle.z, 8);
        returnHome(obj, 4);
        if (--obj->timer < 0)
        {
            obj->timer = 0;
            obj->beams[0].color = 0x3A1010FF;
            obj->beams[1].color = 0x3A1010FF;
            obj->step++;
        }
        break;
    case 2:
    {
        Vec3 facing;
        Vec3 v;
        Vec3 spot;

        func_80078A9C(&facing, &obj->motion.pos, &D_8009C064->pos);
        {
            s32 factor = 0x28;

            v.x = facing.x - obj->spin.pos.x;
            v.y = facing.y - obj->spin.pos.y;
            v.z = facing.z - obj->spin.pos.z;
            v.x = (v.x >> 12) * factor;
            v.y = (v.y >> 12) * factor;
            v.z = (v.z >> 12) * factor;
            obj->spin.accel.x += v.x;
            obj->spin.accel.y += v.y;
            obj->spin.accel.z += v.z;
        }
        func_80078A9C(&v, &obj->home, &D_8009C064->pos);
        func_8007897C(&spot, -0x4000, v.x, v.y);
        spot.x += obj->home.x;
        spot.y += obj->home.y;
        spot.z += obj->home.z;
        chaseSpot(obj, &spot);
        if (((nextRandom() >> 0x10) & 0xF) == 0)
        {
            if (isEven(nextRandom() >> 0x10))
            {
                if (obj->beams[0].health > 0)
                {
                    fireLeftBeam(obj);
                }
            }
            else
            {
                if (obj->beams[1].health > 0)
                {
                    fireRightBeam(obj);
                }
            }
        }
        if (obj->timer >= 0)
        {
            if ((obj->timer & 3) == 0 && obj->model == D_8009C03C + 0x50C)
            {
                func_80127CFC(obj, &obj->points[0], (s32 *) &obj->spin.pos);
                func_80127CFC(obj, &obj->points[1], (s32 *) &obj->spin.pos);
                if (obj->gun.health > 0 && obj->gun.model == D_8009C03C + 0x10)
                {
                    fireGun(obj);
                }
                playSoundAtB(&obj->motion.pos, 2, 0);
            }
            if (--obj->timer < 0)
            {
                obj->timer = ((s32) ((nextRandom() >> 0x10) * 0xF) >> 0x10) - 0xF;
            }
        }
        else
        {
            if (++obj->timer >= 0)
            {
                obj->timer = ((s32) ((nextRandom() >> 0x10) * 0xF) >> 0x10) + 0xF;
            }
        }
        break;
    }
    }
    if (++obj->frames > 0x12C)
    {
        obj->mode = 2;
        obj->step = 0;
    }
    obj->spin.accel.z += getTurn(0, obj->spin.pos.z, 2);
    updateMotion(&obj->motion, 0x199);
    updateSpin(&obj->spin, 0xCC);
}

static __inline__ void setTarget(void *pos)
{
    Obj14 *p = &D_800A7DC0;

    p->unk8 = pos;
    p->unkC = 0;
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

static __inline__ void flashSomewhere(S9Gunship *obj)
{
    Vec3 pos;

    pos.x = (nextRandom() >> 0x13) - 0x1000;
    pos.y = (nextRandom() >> 0x13) - 0x1000;
    pos.z = (nextRandom() >> 0x13) - 0x1000;
    pos.x += obj->motion.pos.x;
    pos.y += obj->motion.pos.y;
    pos.z += obj->motion.pos.z;
    playSoundCycleB(&obj->motion.pos, 2, 3);
    func_8005E340(obj, &pos, D_801213D8);
    func_800733D0(obj, &pos, D_80016FD0);
}

static __inline__ void explodeSomewhere(S9Gunship *obj)
{
    Vec3 pos;

    pos.x = (nextRandom() >> 0x13) - 0x1000;
    pos.y = (nextRandom() >> 0x13) - 0x1000;
    pos.z = (nextRandom() >> 0x13) - 0x1000;
    pos.x += obj->motion.pos.x;
    pos.y += obj->motion.pos.y;
    pos.z += obj->motion.pos.z;
    playSoundCycleB(&pos, 2, 3);
    func_8005E340(obj, &pos, D_801213F0);
    func_8005C0A4(obj, &pos, D_801213AC);
}

void func_80132B78(S9Gunship *obj)
{
    s32 roll;

    switch (obj->step)
    {
    case 0:
        obj->timer = 0x5A;
        obj->step++;
        func_80137508();
        if (obj->voice != -1)
        {
            freeVoice(obj->voice);
        }
    case 1:
        if (--obj->timer < 0)
        {
            obj->timer = 0x3C;
            obj->salvo = 0;
            obj->step++;
            setTarget(&obj->motion.pos);
        }
        break;
    case 2:
        if (((nextRandom() >> 0x10) & 0xF) == 0)
        {
            flashSomewhere(obj);
        }
        if (isEven(nextRandom() >> 0x10))
        {
            func_800530A8(obj, D_801213C0, &obj->motion.pos, &obj->spin.pos);
            playMonoB(3, 5 - obj->salvo);
            if (++obj->salvo >= 6)
            {
                obj->salvo = 5;
            }
            roll = (nextRandom() >> 0x10) * 0x329 - 0x1948B0F;
            obj->spin.accel.z += roll;
        }
        if (--obj->timer < 0)
        {
            obj->timer = 0x3C;
            obj->step++;
            vibrate(1, 0x58, 0x5A);
            obj->node.unk4 = 0x3000;
        }
        break;
    case 3:
        if (((nextRandom() >> 0x10) & 3) == 0)
        {
            explodeSomewhere(obj);
        }
        if (--obj->timer < 0)
        {
            playMonoB(2, 6);
            func_8005E340(obj, &obj->motion.pos, D_80121408);
            func_800733D0(obj, &obj->motion.pos, D_80016FD0);
            obj->timer = 0x1E;
            obj->node.unk4 = 0x5000;
            obj->isVisible = 0;
            obj->step++;
        }
        break;
    case 4:
        if (--obj->timer < 0)
        {
            clearFlag0();
            clearFlag1();
            func_8003B7D8(&obj->node);
            setTarget(NULL);
            TASK(obj)->update = 0;
            return;
        }
        break;
    }
    obj->spin.accel.x += getTurn(0, obj->spin.pos.x, 2);
    obj->spin.accel.z += getTurn(0, obj->spin.pos.z, 0x14);
    updateMotion(&obj->motion, 0x199);
    updateSpin(&obj->spin, 0xCC);
}

const char D_801215C4[] IN_RODATA = "(%4d)\n";

const char D_801215CC[] IN_RODATA = "(%d, %d, %d)\n";

const char D_801215DC[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_801215F0[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80121608[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_8012161C[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80121630[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_80121648[24] IN_RODATA = {
    12, 74, 19, 128, 120, 0, 0, 0, 44, 74, 19, 128, 156, 255, 255, 255, 76, 74, 19, 128, 156, 255, 255, 255,
};

static __inline__ void drawLock(Lock *lock)
{
    if (D_800A7E90.unk8 != 0 && D_800A7D90.unk0 != 0 && lock->unk24 > 0)
    {
        func_80065B0C(lock->pos, lock->pad34);
    }
}

static __inline__ void drawGun(S9Gunship *obj)
{
    S9Gun *gun = &obj->gun;

    pushTranslateFar(&obj->gun.motion.pos);
    if (!isOutOfView(0x400))
    {
        rotateMatrix(&gun->spin.pos);
        func_80068FEC(gun->model);
    }
    popMatrix();
    if (D_800A7E90.unk8 != 0 && D_800A7D90.unk0 != 0 && gun->lock.unk24 > 0)
    {
        func_80065B0C(gun->lock.pos, gun->lock.pad34);
    }
    func_80129204(&gun->trail);
}

static __inline__ void drawBeam(S9Beam *beam)
{
    if (!isOutOfView(0x400))
    {
        func_80077CE0(D_8009C010, &beam->matrix);
        func_80068FEC(beam->model);
    }
    popMatrix();
    if (D_800A7E90.unk8 != 0 && D_800A7D90.unk0 != 0 && beam->lock.unk24 > 0)
    {
        func_80065B0C(beam->lock.pos, beam->lock.pad34);
    }
    func_80129204(&beam->trail);
    if (beam->flame.z > 0)
    {
        func_8005D88C(&beam->muzzle, beam->color, 0x3A000000, beam->flame.z);
    }
}

static __inline__ void drawLeftBeam(S9Gunship *obj)
{
    S9Beam *beam = &obj->beams[0];

    pushTranslateFar(&obj->beams[0].motion.pos);
    drawBeam(beam);
}

static __inline__ void drawRightBeam(S9Gunship *obj)
{
    S9Beam *beam = &obj->beams[1];

    pushTranslateFar(&obj->beams[1].motion.pos);
    drawBeam(beam);
}

static __inline__ void drawRearGun(S9Gunship *obj)
{
    S9RearGun *gun = &obj->rearGun;

    pushTranslateFar(&obj->rearGun.motion.pos);
    if (!isOutOfView(0x800))
    {
        rotateMatrix(&gun->spin.pos);
        func_80068FEC(gun->model);
    }
    popMatrix();
    if (D_800A7E90.unk8 != 0 && D_800A7D90.unk0 != 0 && gun->lock.unk24 > 0)
    {
        func_80065B0C(gun->lock.pos, gun->lock.pad34);
    }
    func_80129204(&gun->trail);
}

static __inline__ void drawHatch(S9Gunship *obj)
{
    S9Hatch *hatch = &obj->hatch;

    pushTranslateFar(&obj->hatch.motion.pos);
    if (!isOutOfView(0x400))
    {
        rotateMatrix(&hatch->spin.pos);
        func_80068FEC(D_8009C03C + 0xC38);
    }
    popMatrix();
    if (D_800A7E90.unk8 != 0 && D_800A7D90.unk0 != 0 && hatch->lock.unk24 > 0)
    {
        func_80065B0C(hatch->lock.pos, hatch->lock.pad34);
    }
    func_80129204(&hatch->trail);
}

void func_80133510(S9Gunship *obj)
{
    s32 i;

    if (obj->isVisible)
    {
        pushTranslateFar(&obj->motion.pos);
        if (!isOutOfView(0x1000))
        {
            func_80077CE0(D_8009C010, &obj->matrix);
            func_80068FEC(obj->model);
        }
        popMatrix();
        for (i = 0; i < 8; i++)
        {
            drawLock(&obj->locks[i]);
        }
        if (obj->firing)
        {
            func_8005D88C(&obj->aim, 0x3A0080FF, 0x3A000000, 0x400);
        }
        drawGun(obj);
        drawLeftBeam(obj);
        drawRightBeam(obj);
        drawRearGun(obj);
        drawHatch(obj);
    }
}

s32 func_8013497C(void)
{
    return D_801375C8->unk350 == 5;
}

void func_8013499C(s32 arg0)
{
    Obj24_2 *ptr;
    S9Obj_8012D0B0_3 *ptr2;

    ptr2 = D_801375C8;
    ptr2->unk340 = (s32) (ptr2->unk340 - arg0);
    if (D_8009C054 != NULL)
    {
        ptr = D_8009C054;
        if (ptr->unk8 == 1)
        {
            ptr->unkC = 0;
            ptr->unk10 = 0;
            ptr->unk8 = 0;
            ptr->unk14 = (s32) (ptr->unk0 << 0xC);
        }
        ptr->unk0 = (s32) (ptr->unk0 - arg0);
        if (ptr->unk18 <= 0)
        {
            ptr->unk18 = 7;
        }
    }
}

void func_80134A0C(void *arg0)
{
    func_80063C5C(arg0, 0x78);
}

void func_80134A2C(void *arg0)
{
    func_8012D338(arg0);
}

void func_80134A4C(void *arg0)
{
    func_80126D98(arg0);
}
