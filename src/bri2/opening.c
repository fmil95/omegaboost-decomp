#include "common.h"
#include "opening.h"
#include "bars.h"
#include "gauges.h"
#include "notice.h"
#include "result_panel.h"
#include "sequence.h"
#include "text_page.h"
#include "zoom.h"
#include "helpers.h"
#include "debug.h"
#include "debug_matrix.h"

u32 D_8012A490 = 0;

static __inline__ void initPart(Motion *motion, Motion *angle, Vec3 *pos)
{
    motion->accel.x = 0;
    motion->accel.y = 0;
    motion->accel.z = 0;
    motion->speed.x = 0;
    motion->speed.y = 0;
    motion->speed.z = 0;
    motion->pos.x = pos->x + D_80120518.x;
    motion->pos.y = pos->y + D_80120518.y;
    motion->pos.z = pos->z + D_80120518.z;
    angle->accel.x = 0;
    angle->accel.y = 0;
    angle->accel.z = 0;
    angle->speed.x = 0;
    angle->speed.y = 0;
    angle->speed.z = 0;
    angle->pos.x = 0;
    angle->pos.y = 0;
    angle->pos.z = 0;
}

Bri2Obj_801231A4 *func_80122F70(void *arg0, s32 unused)
{
    s32 i;
    Bri2Obj_801231A4 *obj;

    obj = func_8007A198(arg0, sizeof(Bri2Obj_801231A4), func_801231A4, func_80124B0C, 0);
    obj->joints[0].accel.x = 0;
    obj->joints[0].accel.y = 0;
    obj->joints[0].accel.z = 0;
    obj->joints[0].speed.x = 0;
    obj->joints[0].speed.y = 0;
    obj->joints[0].speed.z = 0;
    obj->joints[0].pos.x = 0;
    obj->joints[0].pos.y = 0;
    obj->joints[0].pos.z = 0;
    obj->joints[1].accel.x = 0;
    obj->joints[1].accel.y = 0;
    obj->joints[1].accel.z = 0;
    obj->joints[1].speed.x = 0;
    obj->joints[1].speed.y = 0;
    obj->joints[1].speed.z = 0;
    obj->joints[1].pos.x = 0;
    obj->joints[1].pos.y = 0;
    obj->joints[1].pos.z = 0;
    for (i = 0; i < 20; i++)
    {
        initPart(&obj->parts[i].motion, &obj->parts[i].angle, &D_80120428[i]);
    }
    obj->body.accel.x = 0;
    obj->body.accel.y = 0;
    obj->body.accel.z = 0;
    obj->body.speed.x = 0;
    obj->body.speed.y = 0;
    obj->body.speed.z = 0;
    obj->body.pos.x = D_80120410.x;
    obj->body.pos.y = D_80120410.y;
    obj->body.pos.z = D_80120410.z;
    obj->target.accel.x = 0;
    obj->target.accel.y = 0;
    obj->target.accel.z = 0;
    obj->target.speed.x = 0;
    obj->target.speed.y = 0;
    obj->target.speed.z = 0;
    obj->target.pos.x = D_8012041C.x;
    obj->target.pos.y = D_8012041C.y;
    obj->target.pos.z = D_8012041C.z;
    obj->turn = 0;
    obj->camera.accel.x = 0;
    obj->camera.accel.y = 0;
    obj->camera.accel.z = 0;
    obj->camera.speed.x = 0;
    obj->camera.speed.y = 0;
    obj->camera.speed.z = 0;
    obj->camera.pos.x = D_80120524.x;
    obj->camera.pos.y = D_80120524.y;
    obj->camera.pos.z = D_80120524.z;
    obj->title = 0;
    obj->subtitle = 0;
    obj->zoom = 0;
    obj->label = 0;
    obj->crosshair = 0;
    obj->warning = 0;
    obj->panel = 0;
    obj->fade = 0;
    obj->state = 0;
    obj->timer = 0;
    obj->models[0] = D_8009C03C + 0x10;
    obj->models[1] = D_8009C03C + 0x1464;
    obj->models[2] = D_8009C03C + 0x29C0;
    obj->models[3] = D_8009C03C + 0x3F1C;
    return obj;
}

static __inline__ void pushBody(Bri2Obj_801231A4 *obj, Vec3 *push)
{
    obj->body.accel.x += push->x;
    obj->body.accel.y += push->y;
    obj->body.accel.z += push->z;
}

static __inline__ void turnTarget(Bri2Obj_801231A4 *obj, s32 x, s32 y, s32 z, s32 factor)
{
    Vec3 turn;

    turn.x = x - obj->target.pos.x;
    turn.y = y - obj->target.pos.y;
    turn.z = z - obj->target.pos.z;
    turn.x = scaleFixed(turn.x, factor);
    turn.y = scaleFixed(turn.y, factor);
    turn.z = scaleFixed(turn.z, factor);
    obj->target.accel.x += turn.x;
    obj->target.accel.y += turn.y;
    obj->target.accel.z += turn.z;
}

static __inline__ void steerTarget(Bri2Obj_801231A4 *obj, s32 x, s32 y, s32 z)
{
    turnTarget(obj, x, y, z, 0x28);
    updateSpin(&obj->target, 0x199);
}

static __inline__ void nextState(Bri2Obj_801231A4 *obj, s32 time)
{
    obj->state++;
    obj->timer = time;
}

static __inline__ void placeBody(Bri2Obj_801231A4 *obj, Vec3 *pos)
{
    obj->body.accel.x = 0;
    obj->body.accel.y = 0;
    obj->body.accel.z = 0;
    obj->body.speed.x = 0;
    obj->body.speed.y = 0;
    obj->body.speed.z = 0;
    obj->body.pos.x = pos->x;
    obj->body.pos.y = pos->y;
    obj->body.pos.z = pos->z;
}

static __inline__ void placeTarget(Bri2Obj_801231A4 *obj, Vec3 *pos)
{
    obj->target.accel.x = 0;
    obj->target.accel.y = 0;
    obj->target.accel.z = 0;
    obj->target.speed.x = 0;
    obj->target.speed.y = 0;
    obj->target.speed.z = 0;
    obj->target.pos.x = pos->x;
    obj->target.pos.y = pos->y;
    obj->target.pos.z = pos->z;
}

static __inline__ void setSpeed(Motion *motion, Vec3 *speed)
{
    motion->speed.x = speed->x;
    motion->speed.y = speed->y;
    motion->speed.z = speed->z;
}

static __inline__ void launchBody(Bri2Obj_801231A4 *obj)
{
    Vec3 push;

    func_8007897C(&push, 0x3200000, obj->target.pos.x, obj->target.pos.y);
    pushBody(obj, &push);
    updateMotion(&obj->body, 0x199);
}

/* the camera looks at the first part from a distance */
static __inline__ void placeCamera(Bri2Obj_801231A4 *obj, Vec3 *back)
{
    obj->body.accel.x = 0;
    obj->body.accel.y = 0;
    obj->body.accel.z = 0;
    obj->body.speed.x = 0;
    obj->body.speed.y = 0;
    obj->body.speed.z = 0;
    obj->body.pos.x = obj->parts[0].motion.pos.x + back->x;
    obj->body.pos.y = obj->parts[0].motion.pos.y + back->y;
    obj->body.pos.z = obj->parts[0].motion.pos.z + back->z;
    func_80078A9C(&obj->target.pos, &obj->body.pos, &obj->parts[0].motion.pos);
}

static __inline__ void holdCamera(Bri2Obj_801231A4 *obj)
{
    SVec4 angle;
    Vec3 back;

    func_8007897C(&back, 0x2300, obj->camera.pos.x, obj->camera.pos.y);
    placeCamera(obj, &back);
}

static __inline__ void swingCamera(Bri2Obj_801231A4 *obj, s32 factor)
{
    Vec3 back;

    updateSpin(&obj->camera, factor);
    func_8007897C(&back, 0x2300, obj->camera.pos.x, obj->camera.pos.y);
    placeCamera(obj, &back);
}

static __inline__ Vec3 *accelerate(Motion *motion)
{
    Vec3 *speed = &motion->speed;

    motion->speed.x += motion->accel.x;
    motion->speed.y += motion->accel.y;
    motion->speed.z += motion->accel.z;
    return speed;
}

static __inline__ void movePart(Motion *motion, s32 factor)
{
    Vec3 drag;

    scaleFar(&drag, accelerate(motion), factor);
    motion->speed.x -= drag.x;
    motion->speed.y -= drag.y;
    motion->speed.z -= drag.z;
    motion->pos.x += motion->speed.x >> 12;
    motion->pos.y += motion->speed.y >> 12;
    motion->pos.z += motion->speed.z >> 12;
    motion->accel.x = 0;
    motion->accel.y = 0;
    motion->accel.z = 0;
}

static __inline__ void moveParts(Bri2Obj_801231A4 *obj)
{
    s32 i;

    for (i = 0; i < 20; i++)
    {
        movePart(&obj->parts[i].motion, 0x199);
    }
}

static __inline__ void resetAngle(Motion *angle)
{
    angle->accel.x = 0;
    angle->accel.y = 0;
    angle->accel.z = 0;
    angle->speed.x = 0;
    angle->speed.y = 0;
    angle->speed.z = 0;
    angle->pos.x = 0;
    angle->pos.y = 0;
    angle->pos.z = 0;
}

static __inline__ void resetParts(Bri2Obj_801231A4 *obj)
{
    s32 i;

    for (i = 0; i < 20; i++)
    {
        setSpeed(&obj->parts[i].motion, &D_80120574);
        resetAngle(&obj->parts[i].angle);
    }
}

#define setPartSpeed(obj, v) \
    { \
        s32 j; \
\
        for (j = 0; j < 20; j++) \
        { \
            setSpeed(&(obj)->parts[j].motion, &v); \
        } \
    }

Vec3 D_80120410 IN_RODATA = { 12800, 12800, 0x0001F400 };

Vec3 D_8012041C IN_RODATA = { 0x071C71C7, 0, 0 };

Vec3 D_80120428[20] IN_RODATA = {
    { 0, 0, -2703 },          { 3481, 0, -7208 },       { -3481, 0, -7208 },      { 6963, -1228, -4505 },
    { -6963, -1228, -4505 },  { -28672, 6144, -27279 }, { -25190, 6144, -31784 }, { -32153, 6144, -31784 },
    { -21708, 4915, -29081 }, { -35635, 4915, -29081 }, { 28672, 6144, -27279 },  { 32153, 6144, -31784 },
    { 25190, 6144, -31784 },  { 35635, 4915, -29081 },  { 21708, 4915, -29081 },  { 0, 10240, -27279 },
    { 3481, 10240, -31784 },  { -3481, 10240, -31784 }, { 6963, 9011, -29081 },   { -6963, 9011, -29081 },
};

Vec3 D_80120518 IN_RODATA = { 0, 0, 0x0012C000 };

Vec3 D_80120524 IN_RODATA = { 0xC71C71C8, 0x05B05B05, 0 };

Obj8_6 D_80120530 IN_RODATA = { 450, 350, 2097 };

Vec3 D_80120538 IN_RODATA = { 0x3E800000, 0x3E800000, 0x03200000 };

Vec3 D_80120544 IN_RODATA = { 0x1F400000, 0x9C400000, 0x03200000 };

Vec3 D_80120550 IN_RODATA = { 0 };

Vec3 D_8012055C IN_RODATA = { 0, 0, -8960 };

Vec3 D_80120568 IN_RODATA = { 0 };

Vec3 D_80120574 IN_RODATA = { 0, 0, 0x00100000 };

Vec3 D_80120580 IN_RODATA = { 0, 0, 0x00080000 };

Vec3 D_8012058C IN_RODATA = { 0, 0, 0x00080000 };

Vec3 D_80120598 IN_RODATA = { 0, 0, 0x00080000 };

void func_801231A4(Bri2Obj_801231A4 *obj)
{
    s32 i;

    obj->turn += 0x2468AC;
    obj->joints[1].pos.y = obj->turn;
    switch (obj->state)
    {
    case 0:
        if (--obj->timer <= 0)
        {
            obj->state++;
            obj->title = func_80126738(obj, 0);
            obj->subtitle = func_80126A2C(obj, 0);
            obj->timer = 60;
            launchBody(obj);
            playSound(1, 7);
            obj->panel = func_80129580(obj, &D_80120530, (s32) &obj->body.pos, 0);
            obj->fade = func_80129600(obj, 0);
        }
        break;
    case 1:
        updateMotion(&obj->body, 0x199);
        if (--obj->timer <= 0)
        {
            nextState(obj, 12);
            playSound(1, 2);
        }
        break;
    case 2:
        if (--obj->timer <= 0)
        {
            nextState(obj, 60);
            playSound(1, 3);
        }
        break;
    case 3:
    {
        Vec3 aim;

        func_80078A9C(&aim, &obj->body.pos, &D_80120538);
        steerTarget(obj, aim.x, aim.y, aim.z);
        if (--obj->timer <= 0)
        {
            nextState(obj, 60);
            playSound(1, 3);
        }
        break;
    }
    case 4:
    {
        Vec3 aim;

        func_80078A9C(&aim, &obj->body.pos, &D_80120544);
        steerTarget(obj, aim.x, aim.y, aim.z);
        if (--obj->timer <= 0)
        {
            nextState(obj, 60);
            playSound(1, 3);
        }
        break;
    }
    case 5:
    {
        Vec3 aim;

        func_80078A9C(&aim, &obj->body.pos, &D_80120550);
        steerTarget(obj, aim.x, aim.y, aim.z);
        if (--obj->timer <= 0)
        {
            nextState(obj, 120);
            obj->crosshair = func_80125C54(obj, 0, 0, 0);
            obj->label = func_801263F0(obj, 0xC8, 0x12C, 0x3C);
            playSound(0, 3);
        }
        break;
    }
    case 6:
        if (--obj->timer <= 0)
        {
            obj->timer = 30;
            obj->state++;
            killPart(obj->crosshair);
            killPart(obj->label);
            obj->zoom = func_80128670(obj, 0xC8, 0x12C, 0);
        }
        break;
    case 7:
        if (--obj->timer <= 0)
        {
            obj->timer = 600;
            obj->state++;
            killPart(obj->zoom);
            placeBody(obj, &D_8012055C);
            placeTarget(obj, &D_80120568);
            obj->label = func_801263F0(obj, 0x64, 0x64, 0x1A4);
            obj->zoom = func_80128670(obj, 0x64, 0x64, 0x23A);
            obj->warning = func_80128DD8(obj, 0);
        }
        break;
    case 8:
        if (--obj->timer == 60)
        {
            killPart(obj->warning);
        }
        if (obj->timer == 150)
        {
            playSound(0, 5);
        }
        if (obj->timer <= 0)
        {
            nextState(obj, 12);
        }
        break;
    case 9:
        if (--obj->timer <= 0)
        {
            obj->timer = 60;
            obj->state++;
            killPart(obj->label);
            killPart(obj->zoom);
            resetParts(obj);
            holdCamera(obj);
        }
        break;
    case 10:
    {
        SVec4 angle;
        Vec3 back;

        setPartSpeed(obj, D_80120580) moveParts(obj);
        func_8007897C(&back, 0x2300, obj->camera.pos.x, obj->camera.pos.y);
        placeCamera(obj, &back);
        if (--obj->timer <= 0)
        {
            nextState(obj, 120);
            obj->unk28 = func_80128F40(obj, 0);
            playSound(1, 3);
        }
        break;
    }
    case 11:
        setPartSpeed(obj, D_8012058C) moveParts(obj);
        obj->camera.accel.x += 0x143A27;
        swingCamera(obj, 0x333);
        if (--obj->timer <= 0)
        {
            nextState(obj, 60000);
            playSound(0, 6);
        }
        break;
    case 12:
        setPartSpeed(obj, D_80120598) moveParts(obj);
        swingCamera(obj, 4);
        break;
    }
    D_800A7D18.unk0 = obj->body.pos.x;
    D_800A7D18.unk4 = obj->body.pos.y;
    D_800A7D18.unk8 = obj->body.pos.z;
    D_800A7D18.unkC = obj->target.pos.x;
    D_800A7D18.unk10 = obj->target.pos.y;
    D_800A7D18.unk14 = obj->target.pos.z;
}

const char D_801205D8[] IN_RODATA = "(%4d)\n";

const char D_801205E0[] IN_RODATA = "(%d, %d, %d)\n";

const char D_801205F0[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120604[] IN_RODATA = "primitive : %d, %xh\n";

const char D_8012061C[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120630[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120644[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

const char D_8012065C[] IN_RODATA = "(%4d)\n";

const char D_80120664[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120674[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120688[] IN_RODATA = "primitive : %d, %xh\n";

const char D_801206A0[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_801206B4[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_801206C8[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

const char D_801206E0[] IN_RODATA = "(%4d)\n";

const char D_801206E8[] IN_RODATA = "(%d, %d, %d)\n";

const char D_801206F8[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_8012070C[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120724[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120738[] IN_RODATA = ".%5d, %5d, %5d.\n";

s32 D_8012074C[6] IN_RODATA = { 0x6435255B, 0x3525202C, 0x25202C64, 0x205D6435, 0x29642528, 0x007F000A };

static __inline__ void pushPart(Bri2Part *part)
{
    pushTranslateFar(&part->pos);
}

void func_80124B0C(Bri2Wreck *obj)
{
    s32 i;

    switch (obj->step)
    {
    case 8:
    case 9:
        pushTranslateFar(&obj->pos);
        rotateMatrix(&obj->angle);
        func_8003721C(obj->models[0], 0x280, 0x1E0);
        func_800674D0(obj->models[2], 0x280, 0x1E0);
        popMatrix();
        break;
    case 10:
    case 11:
    case 12:
        for (i = 0; i < 20; i++)
        {
            pushPart(&obj->parts[i]);
            rotateMatrix(&obj->parts[i].angle);
            func_8003721C(obj->models[3], 0x280, 0x1E0);
            popMatrix();
        }
        break;
    }
}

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

void func_80125034(Vec3 *pos, u32 color, u32 rimColor, s32 radius)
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
INCLUDE_ASM("asm/bri2/nonmatchings/opening", func_80125034);
#endif

void func_801258CC(Crosshair *obj)
{
    switch (obj->state)
    {
    case 0:
        if (--obj->timer <= 0)
        {
            obj->timer = 30;
            obj->state++;
            playSound(1, 8);
        }
        break;
    case 1:
        pushAxis(&obj->point.x, 0x58E38E);
        pushAxis(&obj->point.y, 0x58E38E);
        pullPoint(&obj->point, 0xC8000, 0x12C000, 0x51, 0x7A);
        movePoint(&obj->point, 0xCC);
        if (--obj->timer <= 0)
        {
            obj->timer = 0x48;
            obj->state++;
        }
        break;
    case 2:
        pullPoint(&obj->point, 0xC8000, 0x12C000, 0x51, 0x7A);
        movePoint(&obj->point, 0x333);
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

void func_80125B20(Crosshair *arg0)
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

void *func_80125C54(void *arg0, s32 arg1, s32 arg2, s32 arg3)
{
    Crosshair *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(Crosshair), func_801258CC, func_80125B20, 0);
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
    return temp_v0;
}

static __inline__ s32 nextPulse(void)
{
    u32 angle = D_8012A490;

    D_8012A490 += 0x0E38E38E;
    return getSine(angle) * 0x7F >> 12;
}

void func_80125CD0(OpeningFrame *obj)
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
            playSound(1, 9);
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
            obj->timer = 0x3C;
            obj->state++;
            playSound(1, 10);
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
        ((Bri2Scratch *) PSX_SPAD(0x1F80000C))->word = ay; \
        ((Bri2Scratch *) PSX_SPAD(0x1F800004))->word = bx; \
        ((Bri2Scratch *) PSX_SPAD(0x1F800010))->word = by; \
        ((Bri2Scratch *) PSX_SPAD(0x1F800008))->word = cx; \
        ((Bri2Scratch *) PSX_SPAD(0x1F800014))->word = cy; \
        prim->x0 = x0->half; \
        prim->y0 = ((Bri2Scratch *) PSX_SPAD(0x1F80000C))->half; \
        prim->x1 = ((Bri2Scratch *) PSX_SPAD(0x1F800004))->half; \
        prim->y1 = ((Bri2Scratch *) PSX_SPAD(0x1F800010))->half; \
        prim->x2 = ((Bri2Scratch *) PSX_SPAD(0x1F800008))->half; \
        prim->y2 = ((Bri2Scratch *) PSX_SPAD(0x1F800014))->half; \
        setWord(&prim->color, 0x20000000 | ((((Bri2Scratch *) PSX_SPAD(0x1F80001A))->byte << 0x10) & 0xFF0000) | \
                                  (((Bri2Scratch *) PSX_SPAD(0x1F800019))->byte << 8) | \
                                  ((Bri2Scratch *) PSX_SPAD(0x1F800018))->byte); \
        { \
            u8 *ot = D_8009C058; \
\
            addPrimFast(ot + 0x74, prim, 4); \
        } \
        prim++; \
    }

void func_8012601C(OpeningFrame *arg0)
{
    Bri2Scratch *x0 = (Bri2Scratch *) PSX_SPAD(0x1F800000);
    TriF3 *prim = (TriF3 *) D_8009C08C;

    ((Bri2Scratch *) PSX_SPAD(0x1F800018))->byte = arg0->r;
    ((Bri2Scratch *) PSX_SPAD(0x1F800019))->byte = arg0->g;
    ((Bri2Scratch *) PSX_SPAD(0x1F80001A))->byte = arg0->b;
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

void *func_801263F0(void *arg0, s32 arg1, s32 arg2, s32 arg3)
{
    s32 i;
    OpeningFrame *obj;

    obj = func_8007A198(arg0, sizeof(OpeningFrame), func_80125CD0, func_8012601C, 0);
    for (i = 0; i < 4; i++)
    {
        obj->cornerX[i] = arg1;
        obj->cornerY[i] = arg2;
    }
    obj->x = arg1;
    obj->y = arg2;
    obj->r = 0x80;
    obj->g = 0;
    obj->b = 0;
    obj->state = 0;
    obj->timer = arg3;
    return obj;
}
