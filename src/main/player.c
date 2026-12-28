#include "common.h"
#include "player.h"
#include "burst.h"
#include "dash.h"
#include "final_camera.h"
#include "flying_target.h"
#include "globals.h"
#include "homing.h"
#include "math.h"
#include "model.h"
#include "pilot.h"
#include "results.h"
#include "ship.h"
#include "ship_camera.h"
#include "shot_gauge.h"
#include "trail.h"
#include "turn.h"
#include "helpers.h"
#include "debug.h"
#include "debug_matrix.h"

s32 D_800153A8[5] IN_RODATA = { 0x3A808040, 0x3A606030, 0x3A404010, 0x3A202000, 0x3A000000 };

const s32 D_800153BC[5] = { 0x3AFFFFC0, 0x3AFFFFC0, 0x3AFFFFC0, 0x3A7F7F60, 0x3A000000 };

const s32 D_800153D0[3] = { 128, 0x52808000, 0 };

TrailStyle D_8009BDCC = { (s32) &D_800153A8, 0, 0 };

TrailStyle D_8009BDD4 = { (s32) &D_800153A8, 0, 0 };

SVec4 D_8009BDDC = { 0, 512, -512, 0 };

#ifdef NON_MATCHING
/* Equivalent, but not matching: registers differ and a few copies are extra */
#define DISC_SCRATCH ((DiscScratch *) PSX_SPAD(0x1F800000))

#define DISC_REL_X (((Vec3 *) PSX_SPAD(0x1F800360))->x)

#define DISC_REL_Y (((Vec3 *) PSX_SPAD(0x1F800364))->x)

#define DISC_REL_Z (((Vec3 *) PSX_SPAD(0x1F800368))->x)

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

#define DISC_MATRIX ((Matrix *) PSX_SPAD(0x1F800320))

static __inline__ void shiftBy(s32 *v, s32 shift)
{
    *v <<= shift;
}

static __inline__ s32 isTooClose(s32 z)
{
    if ((D_8009C084 >> 1) >= z)
    {
        return 1;
    }
    return 0;
}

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
    if (x * -D_8009C084 + z * VIEW_HALF < 0)
    {
        return 1;
    }
    y >>= shift;
    if (y * -D_8009C084 + z * VIEW_HALF_HIGH < 0)
    {
        return 1;
    }
    x = pos->x + radius;
    y = pos->y + radius;
    z = pos->z + radius;
    shift = getPosShift(x, y, z);
    x >>= shift;
    z >>= shift;
    if (x * D_8009C084 + z * VIEW_HALF < 0)
    {
        return 1;
    }
    y >>= shift;
    return y * D_8009C084 + z * VIEW_HALF_HIGH < 0;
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
    NOTE_SHIFT(shift)
    gte_ldcontrol(m->t[1] >> shift, 6);
    gte_ldcontrol(m->t[2] >> shift, 7);
    return shift;
}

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

/* how far a position has to be shifted right to fit in 16 bits */
#ifndef PLATFORM_PC
#define gte_ldmem(reg, p) __asm__ volatile("lwc2 $" #reg ", 0(%0)" : : "r"(p))
#endif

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
        if (max <= SCREEN_LOW(size) || min >= SCREEN_HIGH(size) || length > limit) \
        { \
            reject; \
        } \
    }

void func_8005D88C(Vec3 *pos, u32 color, u32 rimColor, s32 radius)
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

    DISC_SCRATCH->radius = radius;
    DISC_SCRATCH->width = 0x140;
    DISC_SCRATCH->height = 0xE0;
    m = D_8009C010;
    DISC_SCRATCH->color = color;
    DISC_SCRATCH->rimColor = rimColor;
    DISC_REL_X = pos->x - m->t[0];
    DISC_REL_Y = pos->y - m->t[1];
    DISC_REL_Z = pos->z - m->t[2];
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
        rejectOutsideSpan(s->points, vx, s->width, 0x400, *(s32 *) &s->points[0] = *(s32 *) &s->points[3];
                          continue);
        rejectOutsideSpan(s->points, vy, s->height, 0x200, *(s32 *) &s->points[0] = *(s32 *) &s->points[3];
                          continue);
        {
            s32 a = *(s32 *) &s->points[0];
            s32 b = *(s32 *) &s->points[1];
            s32 c = *(s32 *) &s->points[2];
            s32 d = *(s32 *) &s->points[3];
            u8 *ot;

            *(s32 *) &prim->x0 = a;
            *(s32 *) &prim->x1 = b;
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
    mode->code[0] = 0xE1000220;
    {
        u8 *ot = D_8009C058;

        ot += s->depth * 4 + 0x90;
        addPrimFast(ot, mode, 1);
    }
    D_8009C08C = (u8 *) mode + 8;
}
#else
INCLUDE_ASM("asm/nonmatchings/main/player", func_8005D88C);
#endif

void func_8005E150(void *arg0, Vec3 *pos, s32 *arg2, s32 time)
{
    Obj_80054754 *obj = func_8007A104(arg0, 0x1C, func_8005E488, func_8005E4B0, 0);

    obj->origin.x = pos->x;
    obj->origin.y = pos->y;
    obj->origin.z = pos->z;
    obj->pos = NULL;
    obj->x = arg2[0];
    obj->y = arg2[1];
    obj->timer = time;
}

void func_8005E1E0(void *arg0, void *arg1, s32 *pos, s32 time)
{
    Obj_80054754 *obj = func_8007A198(arg0, 0x1C, func_8005E488, func_8005E4B0, 0);

    obj->pos = arg1;
    obj->x = pos[0];
    obj->y = pos[1];
    obj->timer = time;
}

void func_8005E250(void *arg0, Vec3 *pos, AnimFrame *frames, s32 count)
{
    FrameAnim *obj = func_8007A104(arg0, 0x20, func_8005E538, func_8005E598, 0);

    obj->origin.x = pos->x;
    obj->origin.y = pos->y;
    obj->origin.z = pos->z;
    obj->pos = NULL;
    obj->frames = frames;
    obj->count = count;
    obj->timer = 0;
    obj->frame = 0;
}

void func_8005E2D8(void *arg0, void *pos, AnimFrame *frames, s32 count)
{
    FrameAnim *obj = func_8007A198(arg0, 0x20, func_8005E538, func_8005E598, 0);

    obj->pos = pos;
    obj->frames = frames;
    obj->count = count;
    obj->timer = 0;
    obj->frame = 0;
}

void func_8005E340(void *arg0, Vec3 *pos, Obj_800547C4_2 *arg2)
{
    Obj_8005E650 *obj = func_8007A104(arg0, 0x28, func_8005E5F0, func_8005E650, 0);

    obj->origin.x = pos->x;
    obj->origin.y = pos->y;
    obj->origin.z = pos->z;
    obj->pos = NULL;
    obj->unk10 = arg2->size;
    obj->unk14 = arg2->unk8;
    obj->unk18 = arg2->unkC;
    obj->timer = arg2->timer;
    obj->color = arg2->color;
    obj->count = arg2->count;
}

void func_8005E3F4(void *arg0, void *pos, Obj_8005E3F4_2 *arg2)
{
    Obj_8005E3F4 *obj = func_8007A198(arg0, 0x28, func_8005E5F0, func_8005E650, 0);

    obj->pos = pos;
    obj->unk10 = arg2->unk4;
    obj->unk14 = arg2->unk8;
    obj->unk18 = arg2->unkC;
    obj->unk1C = arg2->unk10;
    obj->unk20 = arg2->unk0;
    obj->unk24 = arg2->unk14;
}

void func_8005E488(Obj_80054878 *arg0)
{
    if (--arg0->timer < -0xF)
    {
        TASK(arg0)->update = 0;
    }
}

void func_8005E4B0(Obj_80054754 *obj)
{
    s32 color;

    if (obj->timer < 0)
    {
        gte_ldrgb(&obj->x);
        gte_lddp(-obj->timer << 8);
        gte_dpcs();
        gte_read(color, 22);
    }
    else
    {
        color = obj->x;
    }
    if (obj->pos != NULL)
    {
        func_8005D88C(obj->pos, color, 0x3A000000, obj->y);
    }
    else
    {
        func_8005D88C((Vec3 *) obj, color, 0x3A000000, obj->y);
    }
}

void func_8005E538(FrameAnim *arg0)
{
    arg0->timer++;
    if (arg0->timer > arg0->frames[arg0->frame].time)
    {
        arg0->timer = 0;
        if (++arg0->frame >= arg0->count)
        {
            TASK(arg0)->update = 0;
        }
    }
}

void func_8005E598(FrameAnim *arg0)
{
    AnimFrame *frame = &arg0->frames[arg0->frame];

    if (arg0->pos != NULL)
    {
        func_8005D88C(arg0->pos, frame->unk0, frame->unk4, frame->unk8);
    }
    else
    {
        func_8005D88C((Vec3 *) arg0, frame->unk0, frame->unk4, frame->unk8);
    }
}

void func_8005E5F0(Obj_8005E5F0 *arg0)
{
    if (arg0->grow > 0)
    {
        arg0->size += arg0->speed;
        arg0->grow--;
        return;
    }
    if (--arg0->timer <= 0 && arg0->timer < -0xF)
    {
        TASK(arg0)->update = 0;
    }
}

void func_8005E650(Obj_8005E650 *arg0)
{
    s32 code;
    s32 color;
    s32 i;

    if (arg0->timer < 0)
    {
        gte_ldrgb(&arg0->color);
        gte_lddp(-arg0->timer << 8);
        gte_dpcs();
        code = 0x3A000000;
        gte_read(color, 22);
    }
    else
    {
        color = arg0->color;
        code = 0x3A000000;
    }
    for (i = arg0->count; i > 0; i--)
    {
        if (arg0->pos != NULL)
        {
            func_8005D88C(arg0->pos, color, code, arg0->unk10);
        }
        else
        {
            func_8005D88C((Vec3 *) arg0, color, code, arg0->unk10);
        }
    }
}

static __inline__ void copyShort(SVec4 *to, SVec4 *from)
{
    *(s32 *) &to->x = *(s32 *) &from->x;
    *(s32 *) &to->z = *(s32 *) &from->z;
}

static __inline__ void startShard(Shard *shard, ShardPose *pose)
{
    s32 rx;

    copyShort(&shard->pos, &pose->pos);
    shard->angle = pose->angle;
    if (D_8009C030->unk40 != 0)
    {
        rx = ((nextRandom() >> 16) << 14) + 0xC0000000;
    }
    else
    {
        rx = ((nextRandom() >> 16) << 15) + 0xC0000000;
    }
    func_8007A030(&shard->speed, 0x80, rx, (nextRandom() >> 16) << 16);
    shard->spinX = (nextRandom() >> 27) - 0x10;
    shard->spinY = (nextRandom() >> 27) - 0x10;
    shard->active = 1;
    shard->delay = -1;
}

void func_8005E70C(void *arg0, ShardModel *model, Vec3 *pos, Vec3 *angle, s32 time)
{
    ShardCloud *cloud = func_8007A104(arg0, 0x2C, func_8005F2DC, func_8005F60C, func_8005FFE8);
    ShardPose *pose;
    s32 i;

    cloud->count = model->mesh->count;
    cloud->pos.x = pos->x;
    cloud->pos.y = pos->y;
    cloud->pos.z = pos->z;
    cloud->angle.x = angle->x;
    cloud->angle.y = angle->y;
    cloud->angle.z = angle->z;
    cloud->parts = model->mesh->parts;
    cloud->shards = func_8007A53C(cloud->count * sizeof(Shard));
    pose = model->poses;
    for (i = 0; i < cloud->count; i++)
    {
        startShard(&cloud->shards[i], pose);
        pose++;
    }
    cloud->time = time;
}

void func_8005E9D8(void *arg0, ShardModel *model, Vec3 *pos, Vec3 *angle, s32 time)
{
    ShardCloud *cloud = func_8007A104(arg0, 0x2C, func_8005F2DC, func_8005FAF8, func_8005FFE8);
    ShardPose *pose;
    s32 i;

    cloud->count = model->mesh->count;
    cloud->pos.x = pos->x;
    cloud->pos.y = pos->y;
    cloud->pos.z = pos->z;
    cloud->angle.x = angle->x;
    cloud->angle.y = angle->y;
    cloud->angle.z = angle->z;
    cloud->parts = model->mesh->parts;
    cloud->shards = func_8007A53C(cloud->count * sizeof(Shard));
    pose = model->poses;
    for (i = 0; i < cloud->count; i++)
    {
        startShard(&cloud->shards[i], pose);
        pose++;
    }
    cloud->time = time;
}

static __inline__ void startTimedShard(Shard *shard, ShardPose *pose, s32 time)
{
    s32 rx;

    copyShort(&shard->pos, &pose->pos);
    shard->angle = pose->angle;
    if (D_8009C030->unk40 != 0)
    {
        rx = ((nextRandom() >> 16) << 14) + 0xC0000000;
    }
    else
    {
        rx = ((nextRandom() >> 16) << 15) + 0xC0000000;
    }
    func_8007A030(&shard->speed, 0x80, rx, (nextRandom() >> 16) << 16);
    shard->spinX = (nextRandom() >> 27) - 0x10;
    shard->spinY = (nextRandom() >> 27) - 0x10;
    shard->active = 1;
    if (time > 0)
    {
        s32 first = time - 0xF;

        if (first < 0)
        {
            first = 0;
        }
        shard->delay = ((s32) ((nextRandom() >> 16) * (time - first)) >> 16) + first;
    }
    else
    {
        shard->delay = -1;
    }
}

void func_8005ECA4(void *arg0, ShardModel *model, Vec3 *pos, Vec3 *angle, s32 time)
{
    ShardCloud *cloud = func_8007A104(arg0, 0x2C, func_8005F2DC, func_8005F60C, func_8005FFE8);
    ShardPose *pose;
    s32 i;

    cloud->count = model->mesh->count;
    cloud->pos.x = pos->x;
    cloud->pos.y = pos->y;
    cloud->pos.z = pos->z;
    cloud->angle.x = angle->x;
    cloud->angle.y = angle->y;
    cloud->angle.z = angle->z;
    cloud->parts = model->mesh->parts;
    cloud->shards = func_8007A53C(cloud->count * sizeof(Shard));
    pose = model->poses;
    for (i = 0; i < cloud->count; i++)
    {
        startTimedShard(&cloud->shards[i], pose, time);
        pose++;
    }
    cloud->time = time;
}

void func_8005EFC0(void *arg0, ShardModel *model, Vec3 *pos, Vec3 *angle, s32 time)
{
    ShardCloud *cloud = func_8007A104(arg0, 0x2C, func_8005F2DC, func_8005FAF8, func_8005FFE8);
    ShardPose *pose;
    s32 i;

    cloud->count = model->mesh->count;
    cloud->pos.x = pos->x;
    cloud->pos.y = pos->y;
    cloud->pos.z = pos->z;
    cloud->angle.x = angle->x;
    cloud->angle.y = angle->y;
    cloud->angle.z = angle->z;
    cloud->parts = model->mesh->parts;
    cloud->shards = func_8007A53C(cloud->count * sizeof(Shard));
    pose = model->poses;
    for (i = 0; i < cloud->count; i++)
    {
        startTimedShard(&cloud->shards[i], pose, time);
        pose++;
    }
    cloud->time = time;
}

#ifdef NON_MATCHING
/* Equivalent, but not matching: the coordinates are loaded in another order */
static __inline__ void addPacked(SVec4 *a, SVec4 *b)
{
    s32 xy = *(s32 *) &a->x;
    s32 step = *(s32 *) &b->x;
    s32 y = (xy >> 0x10) + (step >> 0x10);
    s32 x = (s16) xy + (s16) step;

    *(s32 *) &a->x = (y << 0x10) | (x & 0xFFFF);
    *(s32 *) &a->z = (a->z + b->z) & 0xFFFF;
}

static __inline__ void turnShard(Shard *shard)
{
    u32 angle = shard->angle;
    s32 x = (angle & 0x3FF) + shard->spinX;
    s32 y = ((angle << 0xC) >> 0x16) + shard->spinY;

    shard->angle = (angle & 0x3FF00000) | ((y & 0x3FF) << 0xA) | (x & 0x3FF);
}

#define SHARD_MATRIX ((Matrix *) PSX_SPAD(0x1F800000))

#define SHARD_X (((Vec3 *) PSX_SPAD(0x1F800014))->x)

#define SHARD_Y (((Vec3 *) PSX_SPAD(0x1F800018))->x)

#define SHARD_Z (((Vec3 *) PSX_SPAD(0x1F80001C))->x)

#define SHARD_POINT ((Vec3 *) PSX_SPAD(0x1F800000))

void func_8005F2DC(ShardCloud *arg0)
{
    s32 i;

    for (i = 0; i < arg0->count; i++)
    {
        Shard *shard = (Shard *) (i * sizeof(Shard) + (s32) arg0->shards);
        Vec3 *pos = &arg0->pos;
        Matrix *matrix = SHARD_MATRIX;

        if (shard->active != 0)
        {
            addPacked(&shard->pos, &shard->speed);
            turnShard(shard);
            if (shard->delay > 0 && --shard->delay <= 0)
            {
                func_80078014((MATRIX *) SHARD_MATRIX, &arg0->angle);
                SHARD_X = arg0->pos.x;
                SHARD_Y = arg0->pos.y;
                SHARD_Z = arg0->pos.z;
                gte_SetRotMatrix(matrix);
                gte_SetTransMatrix(matrix);
                gte_ldv0(&shard->pos);
                gte_rtv0tr();
                gte_stlvnl(SHARD_POINT);
                func_80064F04(arg0, SHARD_POINT, D_8001567C, 0x1A);
                if ((shard->pos.x & 3) == 0)
                {
                    playSoundCycleB(pos, 2, 3);
                }
                shard->active = 0;
            }
            if (D_8009C030->unk40 != 0)
            {
                shard->speed.y -= 5;
                if (shard->pos.y + pos->y < 0)
                {
                    shard->active = 0;
                }
            }
            if (D_8009C030->unk48 != 0)
            {
                shard->pos.z += D_8009C030->unk4C / 2;
            }
        }
    }
    if (--arg0->time <= 0)
    {
        TASK(arg0)->update = 0;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/main/player", func_8005F2DC);
#endif

static __inline__ void rotatePacked(s32 angles)
{
    Matrix *m = D_8009C010;

    func_80078220((MATRIX *) PSX_SPAD(0x1F800320), angles);
    func_80077CE0(m, (MATRIX *) PSX_SPAD(0x1F800320));
}

void func_8005F60C(ShardCloud *cloud)
{
    ShardPart *part = (ShardPart *) cloud->parts;
    s32 i = 0;

    pushTranslateFar(&cloud->pos);
    if (!isOutOfView(0x1000))
    {
        rotateMatrix(&cloud->angle);
        while (part != NULL)
        {
            Shard *shard = (Shard *) (i * sizeof(Shard) + (s32) cloud->shards);

            if (shard->active != 0)
            {
                pushTranslate(shard);
                rotatePacked(shard->angle);
                func_80068FEC(part);
                popMatrix();
            }
            part = part->next;
            i++;
        }
    }
    popMatrix();
}

void func_8005FAF8(ShardCloud *cloud)
{
    ShardPart *part = (ShardPart *) cloud->parts;
    s32 i = 0;

    pushTranslateFar(&cloud->pos);
    if (!isOutOfView(0x1000))
    {
        rotateMatrix(&cloud->angle);
        while (part != NULL)
        {
            Shard *shard = (Shard *) (i * sizeof(Shard) + (s32) cloud->shards);

            if (shard->active != 0)
            {
                pushTranslate(shard);
                rotatePacked(shard->angle);
                func_8006ACD4(part, 1);
                popMatrix();
            }
            part = part->next;
            i++;
        }
    }
    popMatrix();
}

void func_8005FFE8(Obj_8005FFE8 *arg0)
{
    func_8007A6BC(arg0->unk20);
}

static __inline__ void holdPartner(void)
{
    if (D_800A7E90.unk4 != 0)
    {
        if (D_8009C034 != NULL)
        {
            D_8009C034->unk68 = 1;
        }
    }
    else if (D_8009C034 != NULL)
    {
        D_8009C034->unk68 = 0;
    }
}

#define startTrail(obj, n, trailStyle) \
    { \
        Trail *trail; \
        Vec3 *at; \
        s32 i; \
\
        (obj)->trails[n].style = (s32 *) &trailStyle; \
        (obj)->trails[n].count = 5; \
        (obj)->trails[n].index = 0; \
        (obj)->trails[n].shift = trailStyle.shift; \
        (obj)->trails[n].age = 0; \
        trail = &(obj)->trails[n]; \
        at = (Vec3 *) &D_8009C064->pos; \
        (obj)->trails[n].points = func_8007A53C((5 << (obj)->trails[n].shift) * sizeof(Vec3)); \
        i = 0; \
        if (i < (obj)->trails[n].count << (obj)->trails[n].shift) \
        { \
            do \
            { \
                copyVec(&trail->points[i], at); \
                i++; \
            } while (i < trail->count << trail->shift); \
        } \
    }

void *func_8006000C(void *arg0)
{
    Player *player = func_8007A198(arg0, sizeof(Player), func_80060460, func_80060A60, func_80060F54);

    D_8009C064 = (Obj7F4 *) player;
    func_80062FA8(player);
    holdPartner();
    func_800302D4(&player->controls);
    func_80060FBC(&player->lock);
    func_800417E8((PilotBody *) player->cockpit);
    player->special.unkCC = 0;
    player->special.unkD0 = 0;
    startTrail(player, 0, D_8009BDCC);
    startTrail(player, 1, D_8009BDCC);
    startTrail(player, 2, D_8009BDCC);
    startTrail(player, 3, D_8009BDCC);
    startTrail(player, 4, D_8009BDD4);
    func_80054A34();
    D_8009C064->unk7F0 = 0;
    return player;
}

static __inline__ void placeCue(Vec3 *to, Obj7F4 *ship)
{
    to->x = ship->unk27C.x;
    to->y = ship->unk27C.y;
    to->z = ship->unk27C.z;
}

static __inline__ void scrollTrail(Trail *trail, s32 scroll)
{
    s32 i;

    for (i = 0; i < trail->count << trail->shift; i++)
    {
        if (i != trail->index)
        {
            trail->points[i].z += scroll;
        }
    }
}

static __inline__ void storeCue(CameraCues *cues, Obj7F4 *ship)
{
    s32 time = D_800A7E90.unk0 - 0x78;

    if (time >= 0)
    {
        cues->cues[cues->index].time = time;
        placeCue(&cues->cues[cues->index].pos, ship);
        cues->index++;
    }
}

static __inline__ void addCue(Obj7F4 *ship)
{
    CameraCues *now = &D_800A7A20;
    CameraCues *cues = now;

    if (cues->index < 8 && D_800A7E90.unk4 == 0)
    {
        if (cues->index <= 0 || D_800A7E90.unk0 - cues->cues[cues->index - 1].time >= 0x14B)
        {
            storeCue(cues, ship);
        }
    }
}

static __inline__ void countView(void)
{
    Obj14 *view = &D_800A7DC0;

    if (view->unkC > 0 && --view->unkC <= 0)
    {
        view->unk8 = NULL;
        view->unkC = 0;
    }
}

void func_80060460(Player *player)
{
    Vec3 tail;
    s32 i;

    func_80030558((Pilot *) player);
    func_80043DA8((PilotBody *) player->cockpit);
    func_8006105C(&player->lock);
    addTrailPoint(player->trails[0], player->nozzles[0].pos);
    addTrailPoint(player->trails[1], player->nozzles[1].pos);
    addTrailPoint(player->trails[2], player->nozzles[2].pos);
    addTrailPoint(player->trails[3], player->nozzles[3].pos);
    gte_SetRotMatrix(&((Player *) D_8009C064)->controls.view);
    gte_SetTransVector(&((Player *) D_8009C064)->controls.motion.pos);
    transformLoaded(&tail, &D_8009BDDC);
    addTrailPoint(player->trails[4], tail);
    if (D_8009C064->unk140 != 0)
    {
        /* one of the four nozzles */
        u8 *part = (u8 *) ((nextRandom() >> 0x1E) * 0x48 + (s32) D_8009C064);

        part += 0x54C;
        func_80073CB0(player, (Vec3 *) part, (void *) D_800153D0);
    }
    if (D_8009C030->unk4C != 0)
    {
        for (i = 4; i >= 0; i--)
        {
            scrollTrail(&player->trails[i], D_8009C030->unk4C);
        }
    }
    if (D_800A7DC0.unk8 == 0 && ((nextRandom() >> 16) & 0x1FF) == 0 && D_8009C064->unk72C == 0 &&
        (D_8009C030->unk4C > 0 || ABS(D_8009C064->speed.x) > 0x88888 || ABS(D_8009C064->speed.y) > 0x88888 ||
         ABS(D_8009C064->speed.z) > 0x88888))
    {
        addCue(D_8009C064);
    }
    countView();
    if (((D_8009C590[0].buttons[0] << 8 | D_8009C590[0].buttons[1]) & 0x100) &&
        !((D_8009C5A0[0].buttons[0] << 8 | D_8009C5A0[0].buttons[1]) & 0x100))
    {
        if (D_800A7E90.unkC[3] != 0)
        {
            D_800A7E90.unkC[3] = 0;
        }
        else
        {
            D_800A7E90.unkC[3] = 1;
        }
    }
}

static __inline__ s32 isSpinning(Obj7F4 *player)
{
    return player->unk180 != 0 || player->unk184 != 0;
}

static __inline__ void drawTrails(Player *player)
{
    Obj_80062EE4 *special = &((Player *) D_8009C064)->special;

    if (((Player *) D_8009C064)->special.unkCC != 0)
    {
        func_80062EE4(special);
        return;
    }
    if (D_8009C064->unk128 == 4)
    {
        return;
    }
    if (D_8009C064->unk128 == 5)
    {
        return;
    }
    if (player->controls.unk13C != 0)
    {
        return;
    }
    if (D_8009C064->unk140 != 0)
    {
        func_8004B9D8(&player->trails[0], 0xC, (s32) D_800153BC);
        func_8004B9D8(&player->trails[1], 0xC, (s32) D_800153BC);
        func_8004B9D8(&player->trails[2], 0xC, (s32) D_800153BC);
        func_8004B9D8(&player->trails[3], 0xC, (s32) D_800153BC);
        if (D_8009C030->unk4C == 0)
        {
            func_8004B9D8(&player->trails[4], 0x10, (s32) D_800153BC);
        }
    }
    else
    {
        if (D_8009C064->unk168 != 0 || isSpinning(D_8009C064))
        {
            func_8004B9D8(&player->trails[0], 0xC, *player->trails[0].style);
            func_8004B9D8(&player->trails[1], 0xC, *player->trails[1].style);
            func_8004B9D8(&player->trails[2], 0xC, *player->trails[2].style);
            func_8004B9D8(&player->trails[3], 0xC, *player->trails[3].style);
        }
        if (D_8009C064->unk158 != 0 && D_8009C030->unk4C == 0)
        {
            func_8004B9D8(&player->trails[4], 0x10, *player->trails[4].style);
        }
    }
}

void func_80060A60(Player *player)
{
    drawTrails(player);
    pushTranslateFar((Vec3 *) &D_8009C064->pos);
    if (!isOutOfView(0x500))
    {
        func_80077CE0(D_8009C010, (MATRIX *) &((Player *) D_8009C064)->controls.view);
        func_80045078((CockpitPart *) player->cockpit);
    }
    popMatrix();
    func_8002709C((Controls *) player);
    func_80061798((Obj_80061798 *) &player->lock);
}

void func_80060F54(Obj_80060F54_2 *arg0)
{
    D_8009C064->unk7F0 = 0;
    func_8007A6BC(arg0->unk794[0].unk0);
    func_8007A6BC(arg0->unk794[1].unk0);
    func_8007A6BC(arg0->unk794[2].unk0);
    func_8007A6BC(arg0->unk794[3].unk0);
    func_8007A6BC(arg0->unk794[4].unk0);
}

void func_80060FBC(LockOn *arg0)
{
    s32 i;

    arg0->unk10 = D_800A7ED0.unk0;
    arg0->type = 2;
    arg0->unk1 = 0;
    arg0->unk2 = 0;
    arg0->unk3 = 0;
    arg0->unkC = 0;
    arg0->unk14 = 0;
    arg0->unk18 = 0;
    arg0->unk1C = 0;
    for (i = 15; i >= 0; i--)
    {
        arg0->targets[i] = 0;
    }
    arg0->unk60 = 0;
    arg0->unk64 = 0;
    arg0->unk68 = 0;
    arg0->unk6C = 0;
    arg0->unk70 = 0;
    arg0->unk74 = 0;
    arg0->unk78 = 0;
    arg0->unk7C = 0;
    arg0->unk80 = 1;
    arg0->unk84 = 0;
    arg0->unk88 = 0;
    arg0->unk8C = 0;
    arg0->unk90 = 0;
    arg0->unk94 = 0;
    arg0->unk98 = 0;
    D_8009C078 = NULL;
    D_8009C088 = NULL;
}

#define GUNS ((Guns *) D_8009C064)

static __inline__ void pushLock(LockOn *lock, s32 aiming)
{
    s32 i;

    if (!(lock->unk2 & 2))
    {
        D_800A7EF8.unk4 = lock;
        for (i = 15; i >= 0; i--)
        {
            lock->targets[i] = 0;
        }
        lock->unk60 = 0;
        lock->unk64 = aiming;
        if (lock->unk1C > 0)
        {
            lock->unk1C--;
        }
    }
}

static __inline__ void fireBoth(Pod *pod, Vec3 *pos)
{
    Vec3 speed;

    speed.x = pod->speed.x;
    speed.y = pod->speed.y;
    speed.z = pod->speed.z;
    speed.x *= 2;
    speed.y *= 2;
    speed.z *= 2;
    func_80064934(pos, &speed);
}

/* the lock-on: what is held, what is shot */
void func_8006105C(LockOn *arg0)
{
    s32 i;

    if (arg0->unk84 != 0)
    {
        arg0->unk84 = 0;
    }
    if (arg0->unk80 == 0)
    {
        if (arg0->unk74 < 15)
        {
            if (++arg0->unk74 == 15)
            {
                arg0->unk70 = 1;
            }
        }
        if (PAD_BUTTONS(*(PadState *) &D_8010A048) & D_800A7960.unk8 &&
            !(PAD_BUTTONS(D_8010A120[0]) & D_800A7960.unk8))
        {
            s32 fired = 0;

            if (arg0->unk70 != 0)
            {
                if (D_800A7EE0.unk10 == 0)
                {
                    fired = func_800613F8((ShotGroups *) arg0);
                }
                arg0->unk70 = 0;
                arg0->unk74 = 0;
            }
            if (fired == 0)
            {
                arg0->unk78 = 6;
                arg0->unk74 = 0;
            }
        }
    }
    if (arg0->unk78 > 0)
    {
        if (!(arg0->unk78 & 1))
        {
            if (D_8009C064->unk7F0 == 0)
            {
                playSoundAtB(&D_8009C064->pos, 1, 1);
            }
            else
            {
                playSoundAtB(&D_8009C064->pos, 6, 1);
            }
            func_800647E4(&GUNS->main.pos, &GUNS->main.speed);
            if (D_800A7EE0.unk10 != 0)
            {
                for (i = 0; i < 4; i++)
                {
                    fireBoth(&GUNS->pods[i], &GUNS->pods[i].pos);
                }
            }
            arg0->unk84 = 1;
        }
        arg0->unk78--;
    }
    func_8007897C((Vec3 *) &arg0->unk88, 0x4000, D_8009C064->unk8C, D_8009C064->unk90);
    arg0->unk88 += D_8009C064->pos.x;
    arg0->unk8C += D_8009C064->pos.y;
    arg0->unk90 += D_8009C064->pos.z;
    if (arg0->unk98 <= 0)
    {
        if (arg0->unk70 != 0)
        {
            if (arg0->unk94 > 0)
            {
                arg0->unk94--;
                arg0->unk98 = 1;
            }
        }
        else if (arg0->unk94 < 3)
        {
            arg0->unk94++;
            arg0->unk98 = 1;
        }
    }
    else
    {
        arg0->unk98--;
    }
    pushLock(arg0, arg0->unk70 != 0 && D_800A7EE0.unk10 == 0);
}

s32 func_800613F8(ShotGroups *arg0)
{
    s32 total = 0;
    s32 i;
    s32 j;

    for (i = 0; i < 16; i++)
    {
        ShotGroup *group = arg0->groups[i];
        s32 left;

        if (group == NULL)
        {
            break;
        }
        left = group->count - group->used;
        for (j = 0; j < left; j++)
        {
            func_80038230(D_8009C064, (Lock *) group, total);
            total++;
        }
    }
    if (total > 0)
    {
        func_80045D30();
        if (D_8009C064->unk7F0 == 0)
        {
            playSoundAtB(&D_8009C064->pos, 1, 3);
        }
        else
        {
            playSoundAtB(&D_8009C064->pos, 6, 3);
        }
        if (D_800A7EE0.unk1C->unk10 == D_800A7EE0.unk1C->unk14)
        {
            D_8009C048.unk0 += D_800A7EE0.unk1C->unk10 * 0x50;
        }
        return 1;
    }
    return 0;
}
