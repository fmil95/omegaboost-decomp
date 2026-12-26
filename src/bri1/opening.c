#include "common.h"
#include "opening.h"
#include "callout.h"
#include "callout2.h"
#include "gauges.h"
#include "result_panel.h"
#include "results.h"
#include "sequence.h"
#include "text_page.h"
#include "helpers.h"
#include "debug.h"
#include "debug_matrix.h"

Vec3 D_80120314 IN_RODATA = { 0, 2560, -19200 };

Vec3 D_80120320 IN_RODATA = { 0x071C71C7, 0, 0x071C71C7 };

Obj8_6 D_8012032C IN_RODATA = { 450, 350, 2099 };

Vec3 D_80120334 IN_RODATA = { 0x2CD267D8, 0xCA8553B4, 0x00025392 };

Vec3 D_80120340 IN_RODATA = { 719, 4640, -1036 };

s32 D_8012034C IN_RODATA = 0;

u32 D_80127CE0 = 0;

#ifdef NON_MATCHING
/* Equivalent, but not matching: about 130 instructions are in another order or use other registers */
/* the same test, which also rejects boxes that are too big for the GPU */
#define rejectOutsideSpan(p, axis, size, span, reject) \
    { \
        s32 min, max; \
        s32 v1, v2, v3; \
        s32 less, more; \
        s32 limit; \
        s32 length; \
\
        min = max = (p)[0].axis; \
        less = (p)[1].axis < min; \
        v1 = (p)[1].axis; \
        more = max < v1; \
        if (less) \
        { \
            min = v1; \
        } \
        less = (p)[2].axis < min; \
        if (more) \
        { \
            max = v1; \
        } \
        v2 = (p)[2].axis; \
        more = max < v2; \
        if (less) \
        { \
            min = v2; \
        } \
        less = (p)[3].axis < min; \
        if (more) \
        { \
            max = v2; \
        } \
        v3 = (p)[3].axis; \
        more = max < v3; \
        if (less) \
        { \
            min = v3; \
        } \
        limit = (span); \
        if (more) \
        { \
            max = v3; \
        } \
        length = max - min; \
        if (max <= 0 || min >= (size) || length > limit) \
        { \
            reject; \
        } \
    }

/* how far a position has to be shifted right to fit in 16 bits */
#ifndef PLATFORM_PC
#define gte_ldmem(reg, p) __asm__ volatile("lwc2 $" #reg ", 0(%0)" : : "r"(p))
#endif

#define toDiscDepth(z) \
    if ((z) < 0x4000) \
    { \
        depth = (z) >> 5; \
    } \
    else \
    { \
        depth = (((z) - 0x4000) >> 8) + 0x200; \
    } \
    depth++; \
    if (depth >= 0x400) \
    { \
        depth = 0x3FF; \
    } \
    (z) = depth;

static __inline__ s32 getPosShift(s32 x, s32 y, s32 z)
{
    s32 a, b;

    a = x;
    if (a < 0)
    {
        a = -a;
    }
    b = y;
    if (b < 0)
    {
        b = -b;
    }
    a |= b;
    b = z;
    if (b < 0)
    {
        b = -b;
    }
    a |= b;
    return getFarShift(countZeros(a));
}

static __inline__ s32 isTooClose(s32 z)
{
    if ((D_8009C084 >> 1) >= z)
    {
        return 1;
    }
    return 0;
}

/* whether a sphere is outside of what the camera sees */
static __inline__ s32 isSphereHidden(Vec3 *pos, s32 radius)
{
    s32 x, y, z;
    s32 shift;

    z = pos->z + radius;
    if (isTooClose(z))
    {
        return 1;
    }
    x = pos->x - radius;
    y = pos->y - radius;
    shift = getPosShift(x, y, z);
    x >>= shift;
    z >>= shift;
    if (x * -D_8009C084 + z * 0xA0 < 0)
    {
        return 1;
    }
    y >>= shift;
    if (y * -D_8009C084 + z * 0x70 < 0)
    {
        return 1;
    }
    x = pos->x + radius;
    y = pos->y + radius;
    z = pos->z + radius;
    shift = getPosShift(x, y, z);
    x >>= shift;
    z >>= shift;
    if (x * D_8009C084 + z * 0xA0 < 0)
    {
        return 1;
    }
    y >>= shift;
    return y * D_8009C084 + z * 0x70 < 0;
}

static __inline__ void shiftBy(s32 *v, s32 shift)
{
    *v <<= shift;
}

static __inline__ void placeDisc(Matrix *m, s32 shift)
{
    ((SVECTOR *) PSX_SPAD(0x1F80036C))->vx = DISC_REL_X >> shift;
    ((SVECTOR *) PSX_SPAD(0x1F80036C))->vy = DISC_REL_Y >> shift;
    ((SVECTOR *) PSX_SPAD(0x1F80036C))->vz = DISC_REL_Z >> shift;
    gte_SetRotMatrix(D_8009C010);
    gte_ldv0(PSX_SPAD(0x1F80036C));
    gte_rtv0();
    m->m[0] = 0x1000;
    ((Vec3 *) PSX_SPAD(0x1F800324))->x = 0x0;
    ((Vec3 *) PSX_SPAD(0x1F800328))->x = 0x1000;
    ((Vec3 *) PSX_SPAD(0x1F80032C))->x = 0x0;
    ((Vec3 *) PSX_SPAD(0x1F800330))->x = 0x1000;
    gte_stlvnl(m->t);
}

/* gives a matrix to the GTE, shifted right so that the translation fits; returns the shift */
static __inline__ s32 loadDiscMatrix(Matrix *m)
{
    s32 shift = getFarShift(countZeros(m->t[2]));

    gte_ldcontrol(((((s16 *) m)[1] >> shift) << 0x10) | ((((s16 *) m)[0] >> shift) & 0xFFFF), 0);
    gte_ldcontrol(((((s16 *) m)[3] >> shift) << 0x10) | ((((s16 *) m)[2] >> shift) & 0xFFFF), 1);
    gte_ldcontrol(((((s16 *) m)[5] >> shift) << 0x10) | ((((s16 *) m)[4] >> shift) & 0xFFFF), 2);
    gte_ldcontrol(((((s16 *) m)[7] >> shift) << 0x10) | ((((s16 *) m)[6] >> shift) & 0xFFFF), 3);
    gte_ldcontrol(((s16 *) m)[8] >> shift, 4);
    gte_ldcontrol(m->t[0] >> shift, 5);
    gte_ldcontrol(m->t[1] >> shift, 6);
    gte_ldcontrol(m->t[2] >> shift, 7);
    return shift;
}

/* next point of the rim: the angle goes on by a sixteenth of a turn */
#define nextRimPoint(s, point) \
    { \
        u32 index; \
        s32 sine, cosine; \
\
        (s)->angle += 0xF0000000; \
        index = (s)->angle >> 19; \
        sine = D_80018338[index]; \
        cosine = D_80018338[index + 0x800]; \
        (s)->sine = sine; \
        (s)->cosine = cosine; \
        gte_ldmem(9, &(s)->sine); \
        gte_ldmem(10, &(s)->cosine); \
        gte_gpf12(); \
    }

void func_80121F54(Vec3 *pos, u32 color, u32 rimColor, s32 radius)
{
    DiscScratch *s = DISC_SCRATCH;
    Matrix *m;
    POLY_G4 *prim;
    DR_MODE *mode;
    s32 x, y, z;
    s32 shift;
    s32 size;
    s32 depth;
    s32 i;

    m = D_8009C010;
    DISC_REL_X = pos->x - m->t[0];
    DISC_REL_Y = pos->y - m->t[1];
    DISC_REL_Z = pos->z - m->t[2];
    DISC_SCRATCH->radius = radius;
    DISC_SCRATCH->color = color;
    DISC_SCRATCH->rimColor = rimColor;
    x = DISC_REL_X;
    if (x < 0)
    {
        x = -x;
    }
    y = DISC_REL_Y;
    if (y < 0)
    {
        y = -y;
    }
    x |= y;
    y = DISC_REL_Z;
    if (y < 0)
    {
        y = -y;
    }
    x |= y;
    gte_ldlzc(x);
    gte_nop();
    gte_nop();
    gte_read(z, 31);
    shift = getFarShift(z);
    placeDisc(DISC_MATRIX, shift);
    shiftBy(&DISC_MATRIX->t[0], shift);
    shiftBy(&DISC_MATRIX->t[1], shift);
    shiftBy(&DISC_MATRIX->t[2], shift);
    if (isSphereHidden((Vec3 *) DISC_MATRIX->t, s->radius))
    {
        return;
    }
    shift = loadDiscMatrix(DISC_MATRIX);
    gte_ldVXY0(0);
    gte_ldVZ0(0);
    gte_ldcontrol(s->radius >> (shift + 4), 27);
    z = DISC_MATRIX->t[2];
    s->depth = z;
    s->depth = z - s->radius;
    gte_rtps();
    if (s->depth < 0)
    {
        s->depth = 0;
    }
    toDiscDepth(s->depth);
    s->angle = 0;
    gte_stsxy(&s->points[2]);
    gte_read(size, 8);
    s->points[0].vx = s->points[2].vx;
    s->points[0].vy = s->points[2].vy + size;
    prim = (POLY_G4 *) D_8009C08C;
    for (i = 8; i > 0; i--)
    {
        s32 part;
        u32 c;

        nextRimPoint(s, 1);
        c = s->color;
        *(u32 *) &prim->r2 = c;
        gte_read(part, 25);
        s->points[1].vx = s->points[2].vx + part;
        gte_read(part, 26);
        s->points[1].vy = s->points[2].vy + part;
        nextRimPoint(s, 3);
        c = s->rimColor;
        *(u32 *) &prim->r1 = c;
        *(u32 *) &prim->r3 = c;
        *(u32 *) &prim->r0 = c;
        gte_read(part, 25);
        s->points[3].vx = s->points[2].vx + part;
        gte_read(part, 26);
        s->points[3].vy = s->points[2].vy + part;
        rejectOutsideSpan(s->points, vx, 0x280, 0x400, *(s32 *) &s->points[0] = *(s32 *) &s->points[3];
                          continue);
        rejectOutsideSpan(s->points, vy, 0x1E0, 0x200, *(s32 *) &s->points[0] = *(s32 *) &s->points[3];
                          continue);
        {
            s32 b = *(s32 *) &s->points[1];
            s32 a = *(s32 *) &s->points[0];
            s32 c = *(s32 *) &s->points[2];
            s32 d = *(s32 *) &s->points[3];
            u8 *ot;

            *(s32 *) &prim->x1 = b;
            *(s32 *) &prim->x0 = a;
            *(s32 *) &prim->x2 = c;
            *(s32 *) &prim->x3 = d;
            ot = D_8009C058;
            ot += s->depth * 4 + 0x90;
            addPrimFast(ot, prim, 8);
            prim++;
        }
        *(s32 *) &s->points[0] = *(s32 *) &s->points[3];
    }
    mode = (DR_MODE *) prim;
    D_8009C08C = (u8 *) mode + 8;
    mode->code[0] = 0xE1000220;
    {
        u8 *ot = D_8009C058;

        ot += s->depth * 4 + 0x90;
        addPrimFast(ot, mode, 1);
    }
}
#else
INCLUDE_ASM("asm/bri1/nonmatchings/opening", func_80121F54);
#endif

static __inline__ void initSpring(Bri1Obj_80122A44 *obj, s32 pos, s32 arg1)
{
    obj->turn = 0;
    obj->unk1CC = 0;
    obj->yaw = pos;
    obj->timer = arg1;
    obj->state = 0;
}

Bri1Obj_80122A44 *func_801227EC(void *arg0, s32 arg1)
{
    Bri1Obj_80122A44 *obj;

    obj = func_8007A198(arg0, sizeof(Bri1Obj_80122A44), func_80122A44, func_80123BFC, 0);
    obj->joints[0].accel.x = 0;
    obj->joints[0].accel.y = 0;
    obj->joints[0].accel.z = 0;
    obj->joints[0].speed.x = 0;
    obj->joints[0].speed.y = 0;
    obj->joints[0].speed.z = 0;
    obj->joints[0].pos.x = 0;
    obj->joints[0].pos.y = 0;
    obj->joints[0].pos.z = 0;
    obj->joints[5].accel.x = 0;
    obj->joints[5].accel.y = 0;
    obj->joints[5].accel.z = 0;
    obj->joints[5].speed.x = 0;
    obj->joints[5].speed.y = 0;
    obj->joints[5].speed.z = 0;
    obj->joints[5].pos.x = 0;
    obj->joints[5].pos.y = 0;
    obj->joints[5].pos.z = 0;
    obj->joints[7].accel.x = 0;
    obj->joints[7].accel.y = 0;
    obj->joints[7].accel.z = 0;
    obj->joints[7].speed.x = 0;
    obj->joints[7].speed.y = 0;
    obj->joints[7].speed.z = 0;
    obj->joints[7].pos.x = 0;
    obj->joints[7].pos.y = 0;
    obj->joints[7].pos.z = 0;
    obj->joints[2].accel.x = 0;
    obj->joints[2].accel.y = 0;
    obj->joints[2].accel.z = 0;
    obj->joints[2].speed.x = 0;
    obj->joints[2].speed.y = 0;
    obj->joints[2].speed.z = 0;
    obj->joints[2].pos.x = 0;
    obj->joints[2].pos.y = 0;
    obj->joints[2].pos.z = 0;
    obj->joints[1].accel.x = 0;
    obj->joints[1].accel.y = 0;
    obj->joints[1].accel.z = 0;
    obj->joints[1].speed.x = 0;
    obj->joints[1].speed.y = 0;
    obj->joints[1].speed.z = 0;
    obj->joints[1].pos.x = 0;
    obj->joints[1].pos.y = 0;
    obj->joints[1].pos.z = 0;
    obj->joints[6].accel.x = 0;
    obj->joints[6].accel.y = 0;
    obj->joints[6].accel.z = 0;
    obj->joints[6].speed.x = 0;
    obj->joints[6].speed.y = 0;
    obj->joints[6].speed.z = 0;
    obj->joints[6].pos.x = 0;
    obj->joints[6].pos.y = 0;
    obj->joints[6].pos.z = 0;
    obj->joints[8].accel.x = 0;
    obj->joints[8].accel.y = 0;
    obj->joints[8].accel.z = 0;
    obj->joints[8].speed.x = 0;
    obj->joints[8].speed.y = 0;
    obj->joints[8].speed.z = 0;
    obj->joints[8].pos.x = 0;
    obj->joints[8].pos.y = 0;
    obj->joints[8].pos.z = 0;
    obj->joints[3].accel.x = 0;
    obj->joints[3].accel.y = 0;
    obj->joints[3].accel.z = 0;
    obj->joints[3].speed.x = 0;
    obj->joints[3].speed.y = 0;
    obj->joints[3].speed.z = 0;
    obj->joints[3].pos.x = 0;
    obj->joints[3].pos.y = 0;
    obj->joints[3].pos.z = 0;
    obj->joints[4].accel.x = 0;
    obj->joints[4].accel.y = 0;
    obj->joints[4].accel.z = 0;
    obj->joints[4].speed.x = 0;
    obj->joints[4].speed.y = 0;
    obj->joints[4].speed.z = 0;
    obj->joints[4].pos.x = 0;
    obj->joints[4].pos.y = 0;
    obj->joints[4].pos.z = 0;
    obj->body.accel.x = 0;
    obj->body.accel.y = 0;
    obj->body.accel.z = 0;
    obj->body.speed.x = 0;
    obj->body.speed.y = 0;
    obj->body.speed.z = 0;
    obj->body.pos.x = D_80120314.x;
    obj->body.pos.y = D_80120314.y;
    obj->body.pos.z = D_80120314.z;
    obj->target.accel.x = 0;
    obj->target.accel.y = 0;
    obj->target.accel.z = 0;
    obj->target.speed.x = 0;
    obj->target.speed.y = 0;
    obj->target.speed.z = 0;
    obj->target.pos.x = D_80120320.x;
    obj->target.pos.y = D_80120320.y;
    obj->target.pos.z = D_80120320.z;
    initSpring(obj, 0x471C71C7, arg1);
    obj->box = 0;
    obj->title = 0;
    obj->caption = 0;
    obj->logo = 0;
    obj->fade = 0;
    obj->panel = 0;
    obj->models[0] = D_8009C03C + 0x10;
    obj->models[3] = D_8009C03C + 0x1464;
    obj->models[4] = D_8009C03C + 0x2104;
    obj->models[1] = D_8009C03C + 0x3328;
    obj->models[2] = D_8009C03C + 0x5284;
    return obj;
}

static __inline__ void pushBody(Bri1Obj_80122A44 *obj, Vec3 *push)
{
    obj->body.accel.x += push->x;
    obj->body.accel.y += push->y;
    obj->body.accel.z += push->z;
}

static __inline__ void turnTarget(Bri1Obj_80122A44 *obj, Vec3 *angle, s32 factor)
{
    Vec3 turn;

    turn.x = angle->x - obj->target.pos.x;
    turn.y = angle->y - obj->target.pos.y;
    turn.z = angle->z - obj->target.pos.z;
    turn.x = scaleFixed(turn.x, factor);
    turn.y = scaleFixed(turn.y, factor);
    turn.z = scaleFixed(turn.z, factor);
    obj->target.accel.x += turn.x;
    obj->target.accel.y += turn.y;
    obj->target.accel.z += turn.z;
}

static __inline__ void nextState(Bri1Obj_80122A44 *obj, s32 time)
{
    obj->state++;
    obj->timer = time;
}

/* a point around the ship */
static __inline__ void getGoal(Bri1Obj_80122A44 *obj, Vec3 *goal)
{
    func_8007897C(goal, 0x2D00, obj->joints[4].pos.x, obj->joints[4].pos.y);
}

void func_80122A44(Bri1Obj_80122A44 *obj)
{
    obj->turn += 0x2468AC;
    obj->unk1CC += 0x16C16C1;
    obj->yaw += 0xB60B60;
    obj->joints[1].pos.y = obj->turn;
    obj->joints[4].pos.y = obj->yaw;
    func_8007897C(&obj->joints[2].pos, 0x3200, obj->joints[4].pos.x, obj->joints[4].pos.y);
    {
        Vec3 center = { 0, 0, 0 };

        func_80078A9C(&obj->joints[3].pos, &center, &obj->joints[2].pos);
    }
    switch (obj->state)
    {
    case 0:
        if (--obj->timer <= 0)
        {
            nextState(obj, 300);
            obj->title = func_801271D0(obj, 0);
            playSound(1, 3);
            obj->panel = func_80127B60(obj, &D_8012032C, (s32) &obj->body.pos, 0);
            obj->fade = func_80127BE0(obj, 0);
        }
        break;
    case 1:
        if (--obj->timer <= 0)
        {
            nextState(obj, 300);
            func_80124E00(obj, 0x140, 0xF0, 0x78);
            func_80125574(obj, 0x140, 0xF0, 0xB4);
            func_80126058(obj, 0x190, 0x64, 0x15E, 0xDC, 0xB4, (s32) &obj->joints[2].pos);
            killPart(obj->title);
            playSound(1, 3);
            playSound(0, 0);
        }
        break;
    case 2:
    {
        Vec3 aim;
        Vec3 push;
        Vec3 goal;

        getGoal(obj, &goal);
        func_80078A9C(&aim, &obj->body.pos, &goal);
        func_8007897C(&push, 0x18765, aim.x, aim.y);
        pushBody(obj, &push);
        turnTarget(obj, &aim, 0x333);
        updateSpin(&obj->target, 0x999);
        updateMotion(&obj->body, 0x199);
        func_80078A9C(&obj->target.pos, &obj->body.pos, &obj->joints[2].pos);
        if (--obj->timer <= 0)
        {
            nextState(obj, 300);
            playSound(1, 3);
            playSound(0, 3);
        }
        break;
    }
    case 3:
    {
        Vec3 aim;

        func_80078A9C(&aim, &obj->body.pos, &obj->joints[0].pos);
        turnTarget(obj, &aim, 0x28);
        updateSpin(&obj->target, 0x666);
        updateMotion(&obj->body, 0x199);
        if (--obj->timer <= 0)
        {
            nextState(obj, 0x4E);
            playSound(1, 8);
            playSound(1, 9);
            playSound(0, 1);
        }
        break;
    }
    case 4:
        if (--obj->timer <= 0)
        {
            nextState(obj, 0x3C);
            playSound(1, 0xB);
            playSound(1, 0xE);
        }
        break;
    case 5:
    {
        Vec3 angle = D_80120334;
        Vec3 goal = D_80120340;
        Vec3 aim;
        Vec3 push;

        func_80078A9C(&aim, &obj->body.pos, &goal);
        func_8007897C(&push, 0x55555, aim.x, aim.y);
        pushBody(obj, &push);
        turnTarget(obj, &angle, 0x28);
        updateSpin(&obj->target, 0x333);
        updateMotion(&obj->body, 0x4CC);
        if (--obj->timer <= 0)
        {
            nextState(obj, 0xB4);
            obj->box = func_80126C64(obj, 0x64, 0x32, 0);
            obj->caption = func_80127398((Obj28_4 *) obj, 0);
        }
        break;
    }
    case 6:
        if (--obj->timer <= 0)
        {
            nextState(obj, 30);
            obj->step.x = 0;
            obj->step.y = (obj->body.pos.y - 2000) / 30;
            obj->step.z = 0;
            killPart(obj->box);
            killPart(obj->caption);
            playSound(0, 2);
            playSound(1, 0xE);
        }
        break;
    case 7:
        obj->body.pos.x -= obj->step.x;
        obj->body.pos.y -= obj->step.y;
        obj->body.pos.z -= obj->step.z;
        if (--obj->timer <= 0)
        {
            nextState(obj, 300);
            playSound(1, 0xF);
            obj->logo = func_80127590((Obj28_4 *) obj, 0);
        }
        break;
    case 8:
        if (--obj->timer == 0xB4)
        {
            playSound(0, 4);
        }
        if (obj->timer <= 0)
        {
            obj->state++;
            killPart(obj->logo);
        }
        break;
    case 9:
        break;
    }
    D_800A7D18.unk0 = obj->body.pos.x;
    D_800A7D18.unk4 = obj->body.pos.y;
    D_800A7D18.unk8 = obj->body.pos.z;
    D_800A7D18.unkC = obj->target.pos.x;
    D_800A7D18.unk10 = obj->target.pos.y;
    D_800A7D18.unk14 = obj->target.pos.z;
}

void func_80123BFC(Bri1Obj_80122A44 *obj)
{
    switch (obj->state)
    {
    case 0:
        break;
    case 1:
    case 2:
    case 3:
        func_80121F54(&obj->joints[2].pos, 0x3A000080, 0x3A000000, 0x300);
        pushTranslateFar(&obj->joints[2].pos);
        rotateMatrix(&obj->joints[3].pos);
        func_8003721C(obj->models[2], 0x280, 0x1E0);
        popMatrix();
        pushTranslateFar(&obj->joints[0].pos);
        rotateMatrix(&obj->joints[1].pos);
        func_8003721C(obj->models[0], 0x280, 0x1E0);
        popMatrix();
        pushTranslateFar(&obj->joints[0].pos);
        rotateMatrix(&obj->joints[1].pos);
        func_800674D0(obj->models[1], 0x280, 0x1E0);
        popMatrix();
        break;
    case 4:
        func_80121F54(&obj->joints[0].pos, 0x3A000080, 0x3A000000, 0x500);
        pushTranslateFar(&obj->joints[0].pos);
        rotateMatrix(&obj->joints[1].pos);
        func_8003721C(obj->models[0], 0x280, 0x1E0);
        func_8003721C(obj->models[3], 0x280, 0x1E0);
        func_8003721C(obj->models[4], 0x280, 0x1E0);
        popMatrix();
        pushTranslateFar(&obj->joints[0].pos);
        rotateMatrix(&obj->joints[1].pos);
        func_800674D0(obj->models[1], 0x280, obj->timer * 0x1E0 / 0x4E);
        popMatrix();
        break;
    case 5:
    case 6:
    case 7:
    case 8:
        func_80121F54(&obj->joints[0].pos, 0x3A000080, 0x3A000000, 0x500);
        pushTranslateFar(&obj->joints[0].pos);
        rotateMatrix(&obj->joints[1].pos);
        func_8003721C(obj->models[0], 0x280, 0x1E0);
        func_8003721C(obj->models[3], 0x280, 0x1E0);
        func_8003721C(obj->models[4], 0x280, 0x1E0);
        popMatrix();
        break;
    }
}

const char D_8012039C[] IN_RODATA = "(%4d)\n";

const char D_801203A4[] IN_RODATA = "(%d, %d, %d)\n";

const char D_801203B4[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_801203C8[] IN_RODATA = "primitive : %d, %xh\n";

const char D_801203E0[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_801203F4[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120408[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

const char D_80120420[] IN_RODATA = "(%4d)\n";

const char D_80120428[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120438[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_8012044C[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120464[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120478[] IN_RODATA = ".%5d, %5d, %5d.\n";

s32 D_8012048C[6] IN_RODATA = { 0x6435255B, 0x3525202C, 0x25202C64, 0x205D6435, 0x29642528, 0x007F000A };

void func_80124A70(Crosshair *obj)
{
    switch (obj->state)
    {
    case 0:
        if (--obj->timer <= 0)
        {
            obj->timer = 30;
            obj->state++;
            playSound(1, 4);
        }
        break;
    case 1:
        pushAxis(&obj->point.x, 0x58E38E);
        pushAxis(&obj->point.y, 0x58E38E);
        pullPoint(&obj->point, 0x140000, 0xF0000, 0x51, 0x7A);
        movePoint(&obj->point, 0xCC);
        if (--obj->timer <= 0)
        {
            obj->timer = 0x48;
            obj->state++;
        }
        break;
    case 2:
        pullPoint(&obj->point, 0x140000, 0xF0000, 0x51, 0x7A);
        movePoint(&obj->point, 0x333);
        if (--obj->timer <= 0)
        {
            TASK(obj)->update = 0;
        }
        break;
    }
}

static __inline__ void drawCross(s32 x, s32 y)
{
    LINE_F2 *prim = (LINE_F2 *) D_8009C08C;

    prim->x0 = x;
    prim->y0 = 0;
    prim->x1 = x;
    prim->y1 = 0x1E0;
    *(s32 *) &prim->r0 = 0x40208020;
    {
        u8 *ot = D_8009C058;
        addPrimFast(ot + 0x74, prim, 3);
    }
    prim++;
    x++;
    prim->x0 = x;
    prim->y0 = 0;
    prim->x1 = x;
    prim->y1 = 0x1E0;
    *(s32 *) &prim->r0 = 0x40208020;
    {
        u8 *ot = D_8009C058;
        addPrimFast(ot + 0x74, prim, 3);
    }
    prim++;
    prim->x0 = 0;
    prim->y0 = y;
    prim->x1 = 0x280;
    prim->y1 = y;
    *(s32 *) &prim->r0 = 0x40208020;
    {
        u8 *ot = D_8009C058;
        addPrimFast(ot + 0x74, prim, 3);
    }
    prim++;
    y++;
    prim->x0 = 0;
    prim->y0 = y;
    prim->x1 = 0x280;
    prim->y1 = y;
    *(s32 *) &prim->r0 = 0x40208020;
    {
        u8 *ot = D_8009C058;
        addPrimFast(ot + 0x74, prim, 3);
    }
    prim++;
    D_8009C08C = (u8 *) prim;
}

void func_80124CCC(Crosshair *arg0)
{
    if (arg0->state >= 3)
    {
        return;
    }
    if (arg0->state > 0 && arg0->point.x.pos > 0 && arg0->point.y.pos > 0)
    {
        drawCross(arg0->point.x.pos >> 12, arg0->point.y.pos >> 12);
    }
}

void func_80124E00(void *arg0, s32 arg1, s32 arg2, s32 arg3)
{
    Crosshair *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(Crosshair), func_80124A70, func_80124CCC, 0);
    temp_v0->point.x.accel = 0;
    temp_v0->point.x.speed = 0;
    temp_v0->point.x.pos = 0;
    temp_v0->point.y.accel = 0;
    temp_v0->point.y.speed = 0;
    temp_v0->point.y.pos = 0;
    temp_v0->unk18 = arg1;
    temp_v0->unk1C = arg2;
    temp_v0->state = 0;
    temp_v0->timer = arg3;
}

static __inline__ s32 nextPulse(void)
{
    u32 angle = D_80127CE0;

    D_80127CE0 += 0x0E38E38E;
    return getSine(angle) * 0x7F >> 12;
}

void func_80124E7C(OpeningFrame *obj)
{
    s32 level;
    s32 red;

    switch (obj->state)
    {
    case 0:
        if (--obj->timer <= 0)
        {
            obj->timer = 12;
            obj->state++;
        }
        break;
    case 1:
        obj->cornerX[0] = obj->x - getFrameOffset(obj);
        obj->cornerY[0] = obj->y - getFrameOffset(obj);
        obj->cornerX[1] = obj->x + getFrameOffset(obj);
        obj->cornerY[1] = obj->y - getFrameOffset(obj);
        obj->cornerX[2] = obj->x - getFrameOffset(obj);
        obj->cornerY[2] = obj->y + getFrameOffset(obj);
        obj->cornerX[3] = obj->x + getFrameOffset(obj);
        obj->cornerY[3] = obj->y + getFrameOffset(obj);
        if (--obj->timer <= 0)
        {
            obj->timer = 0x5A;
            obj->state++;
            playSound(1, 5);
        }
        break;
    case 2:
        level = nextPulse();
        red = level + 0x80;
        obj->r = red;
        obj->g = level;
        obj->b = level;
        if (--obj->timer <= 0)
        {
            TASK(obj)->update = 0;
        }
        break;
    }
}

static __inline__ void setWord(s32 *to, s32 word)
{
    *to = word;
}

/* flat triangle, the corners go through the scratchpad */
#define drawCorner(ax, ay, bx, by, cx, cy) \
    { \
        x0->word = ax; \
        ((Bri1Scratch *) PSX_SPAD(0x1F80000C))->word = ay; \
        ((Bri1Scratch *) PSX_SPAD(0x1F800004))->word = bx; \
        ((Bri1Scratch *) PSX_SPAD(0x1F800010))->word = by; \
        ((Bri1Scratch *) PSX_SPAD(0x1F800008))->word = cx; \
        ((Bri1Scratch *) PSX_SPAD(0x1F800014))->word = cy; \
        prim->x0 = x0->half; \
        prim->y0 = ((Bri1Scratch *) PSX_SPAD(0x1F80000C))->half; \
        prim->x1 = ((Bri1Scratch *) PSX_SPAD(0x1F800004))->half; \
        prim->y1 = ((Bri1Scratch *) PSX_SPAD(0x1F800010))->half; \
        prim->x2 = ((Bri1Scratch *) PSX_SPAD(0x1F800008))->half; \
        prim->y2 = ((Bri1Scratch *) PSX_SPAD(0x1F800014))->half; \
        setWord(&prim->color, 0x20000000 | ((((Bri1Scratch *) PSX_SPAD(0x1F80001A))->byte << 0x10) & 0xFF0000) | \
                                  (((Bri1Scratch *) PSX_SPAD(0x1F800019))->byte << 8) | \
                                  ((Bri1Scratch *) PSX_SPAD(0x1F800018))->byte); \
        { \
            u8 *ot = D_8009C058; \
\
            addPrimFast(ot + 0x74, prim, 4); \
        } \
        prim++; \
    }

void func_801251A0(OpeningFrame *arg0)
{
    Bri1Scratch *x0 = (Bri1Scratch *) PSX_SPAD(0x1F800000);
    TriF3 *prim = (TriF3 *) D_8009C08C;

    ((Bri1Scratch *) PSX_SPAD(0x1F800018))->byte = arg0->r;
    ((Bri1Scratch *) PSX_SPAD(0x1F800019))->byte = arg0->g;
    ((Bri1Scratch *) PSX_SPAD(0x1F80001A))->byte = arg0->b;
    if (arg0->state < 3)
    {
        if (arg0->state > 0)
        {
            drawCorner(arg0->cornerX[0], arg0->cornerY[0], arg0->cornerX[0], arg0->cornerY[0] - 10,
                       arg0->cornerX[0] - 10, arg0->cornerY[0]);
            drawCorner(arg0->cornerX[1], arg0->cornerY[1], arg0->cornerX[1] + 10, arg0->cornerY[1],
                       arg0->cornerX[1], arg0->cornerY[1] - 10);
            drawCorner(arg0->cornerX[2], arg0->cornerY[2], arg0->cornerX[2] - 10, arg0->cornerY[2],
                       arg0->cornerX[2], arg0->cornerY[2] + 10);
            drawCorner(arg0->cornerX[3], arg0->cornerY[3], arg0->cornerX[3], arg0->cornerY[3] + 10,
                       arg0->cornerX[3] + 10, arg0->cornerY[3]);
            D_8009C08C = (u8 *) prim;
        }
    }
}

void func_80125574(void *arg0, s32 arg1, s32 arg2, s32 arg3)
{
    OpeningFrame *temp_v0;
    s32 i;

    temp_v0 = func_8007A198(arg0, sizeof(OpeningFrame), func_80124E7C, func_801251A0, 0);
    for (i = 0; i < 4; i++)
    {
        temp_v0->cornerX[i] = arg1;
        temp_v0->cornerY[i] = arg2;
    }
    temp_v0->x = arg1;
    temp_v0->y = arg2;
    temp_v0->r = 0x80;
    temp_v0->g = 0;
    temp_v0->b = 0;
    temp_v0->state = 0;
    temp_v0->timer = arg3;
}
