#include "common.h"
#include "bolt.h"
#include "helpers.h"
#include "debug.h"
#include "debug_matrix.h"

u8 D_80120A00[12] IN_RODATA = { 255, 255, 192, 58, 0, 4, 0, 24, 3, 0, 0, 0 };

s32 D_80120A0C[10] IN_RODATA = {
    0x3A80C0FF, 0x3A70A8DF, 0x3A6090BF, 0x3A50789F, 0x3A40607F,
    0x3A30485F, 0x3A20303F, 0x3A10181F, 0x3A80C0FF, 0x3A000000,
};

const char D_80120A34[] IN_RODATA = "(%4d)\n";

const char D_80120A3C[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120A4C[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120A60[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120A78[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120A8C[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120AA0[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_80120AB8[2] IN_RODATA = { 0x52FF8080, 0x52FF80FF };

#ifdef PLATFORM_PC
#define isInWidth(x) ((x) >= VIEW_LEFT && (x) <= VIEW_RIGHT)
#else
#define isInWidth(x) ((u16) (x) <= 0x140)
#endif

static __inline__ void copyVec(Vec3 *p, Vec3 *v)
{
    p->x = v->x;
    p->y = v->y;
    p->z = v->z;
}

void func_80124C30(void *arg0, Vec3 *arg1, S6Obj_80124C30 *arg2)
{
    s32 i;
    S6Bolt *obj = func_8007A104(arg0, sizeof(S6Bolt), func_80124DE4, func_801251F4, 0);

    obj->motion.accel.x = 0;
    obj->motion.accel.y = 0;
    obj->motion.accel.z = 0;
    obj->motion.speed.x = 0;
    obj->motion.speed.y = 0;
    obj->motion.speed.z = 0;
    obj->motion.pos.x = arg1->x;
    obj->motion.pos.y = arg1->y;
    obj->motion.pos.z = arg1->z;
    func_8007897C(&obj->motion.speed, 0x666666, arg2->unk0, arg2->unk4);
    obj->source = arg1;
    obj->tail.pos.x = obj->motion.pos.x;
    obj->tail.pos.y = obj->motion.pos.y;
    obj->tail.pos.z = obj->motion.pos.z;
    obj->tail.speed.x = obj->motion.speed.x;
    obj->tail.speed.y = obj->motion.speed.y;
    obj->tail.speed.z = obj->motion.speed.z;
    obj->tail.accel.x = obj->motion.accel.x;
    obj->tail.accel.y = obj->motion.accel.y;
    obj->tail.accel.z = obj->motion.accel.z;
    for (i = 0; i < 4; i++)
    {
        setupGlow(&obj->glows[i], &obj->points[i], 0x1000, 0x64);
        copyVec(&obj->points[i], arg1);
    }
    obj->timer = 0x96;
    obj->hits = 0;
    func_800539C8((s32) obj, arg1, D_80120A00, arg2);
    setTarget(&obj->motion.pos);
}

static __inline__ Vec3 *getBoltPoint(Vec3 *point)
{
    return point;
}

/* puts a glow in the list of the ones that are drawn, unless it is there already */
static __inline__ void showBoltGlow(Glow *glow)
{
    glow->unk1 = 0;
    if (!(glow->unk2 & 2))
    {
        Obj20 *list = &D_800A7EF8;

        glow->unkC = (s32) list->unk10;
        list->unk10 = glow;
    }
}

void func_80124DE4(S6Bolt *obj)
{
    Vec3 pos;
    Vec3 *source;
    Vec3 *last;
    Vec3 *point;
    Glow *glow;
    Obj20 *list;
    s32 i;
    u8 hit;

    obj->motion.speed.x += obj->motion.accel.x;
    obj->motion.speed.y += obj->motion.accel.y;
    obj->motion.speed.z += obj->motion.accel.z;
    obj->motion.pos.x += obj->motion.speed.x >> 12;
    obj->motion.pos.y += obj->motion.speed.y >> 12;
    obj->motion.pos.z += obj->motion.speed.z >> 12;
    obj->motion.accel.x = 0;
    obj->motion.accel.y = 0;
    obj->motion.accel.z = 0;
    if (obj->timer >= 0x79)
    {
        source = obj->source;
        obj->tail.pos.x = source->x;
        obj->tail.pos.y = source->y;
        obj->tail.pos.z = source->z;
    }
    else
    {
        obj->tail.speed.x += obj->tail.accel.x;
        obj->tail.speed.y += obj->tail.accel.y;
        obj->tail.speed.z += obj->tail.accel.z;
        obj->tail.pos.x += obj->tail.speed.x >> 12;
        obj->tail.pos.y += obj->tail.speed.y >> 12;
        obj->tail.pos.z += obj->tail.speed.z >> 12;
        obj->tail.accel.x = 0;
        obj->tail.accel.y = 0;
        obj->tail.accel.z = 0;
    }
    for (i = 0; i < 4; i++)
    {
        hit = obj->glows[i].unk1;
        if (hit == 1)
        {
            pos.x = (nextRandom() >> 22) - 0x200;
            pos.y = (nextRandom() >> 22) - 0x200;
            pos.z = (nextRandom() >> 22) - 0x200;
            pos.x += D_8009C064->pos.x;
            pos.y += D_8009C064->pos.y;
            pos.z += D_8009C064->pos.z;
            playBoltSoundAt(&pos, 2, 4);
            func_80064F04(obj, &pos, D_8001567C, 0x1A);
            obj->hits++;
        }
    }
    pos.x = obj->tail.pos.x - obj->motion.pos.x;
    pos.y = obj->tail.pos.y - obj->motion.pos.y;
    pos.z = obj->tail.pos.z - obj->motion.pos.z;
    pos.x >>= 2;
    pos.y >>= 2;
    pos.z >>= 2;
    obj->points[0].x = obj->motion.pos.x;
    obj->points[0].y = obj->motion.pos.y;
    obj->points[0].z = obj->motion.pos.z;
    glow = &obj->glows[0];
    obj->glows[0].unk1 = 0;
    if (!(obj->glows[0].unk2 & 2))
    {
        list = &D_800A7EF8;
        obj->glows[0].unkC = (s32) list->unk10;
        list->unk10 = glow;
    }
    for (i = 1; i < 4; i++)
    {
        point = getBoltPoint(&obj->points[i]);
        last = getBoltPoint(&obj->points[i - 1]);
        point->x = last->x + pos.x;
        point->y = last->y + pos.y;
        point->z = last->z + pos.z;
        showBoltGlow(&obj->glows[i]);
    }
    if (--obj->timer < 0)
    {
        TASK(obj)->update = 0;
    }
}

static __inline__ void drawPoint(Vec3 *p, s32 color)
{
    func_8005D88C(p, color, 0x3A000000, 0x1000);
}

void func_801251F4(S6Bolt *arg0)
{
    Vec3 step[1];
    Vec3 pos[1];
    s32 i;

    step[0].x = arg0->tail.pos.x - arg0->motion.pos.x;
    step[0].y = arg0->tail.pos.y - arg0->motion.pos.y;
    step[0].z = arg0->tail.pos.z - arg0->motion.pos.z;
    step[0].x >>= 5;
    step[0].y >>= 5;
    step[0].z >>= 5;
    pos[0].x = arg0->motion.pos.x;
    pos[0].y = arg0->motion.pos.y;
    pos[0].z = arg0->motion.pos.z;
    drawPoint(&pos[0], 0x3A80C0FF);
    for (i = 1; i < 0x20; i++)
    {
        pos[0].x += step[0].x;
        pos[0].y += step[0].y;
        pos[0].z += step[0].z;
        drawPoint(&pos[0], i >= 24 ? D_80120A0C[i - 24] : 0x3A80C0FF);
    }
}

void func_8012531C(Obj14_2 *arg0, s32 arg1)
{
    arg0->unk0 = arg1;
    arg0->unk10 = 1;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
    arg0->unkC = 0;
}

void func_80125338(S6Obj_80125338 *arg0)
{
    arg0->unk0 = 0;
    arg0->unk10 = 0;
}

void func_80125344(Spring *arg0, s32 force)
{
    s32 max = 0x2000;
    s32 damping;

    arg0->accel += force;
    arg0->accel -= arg0->pos;
    damping = 0xCC;
    arg0->vel += arg0->accel;
    arg0->vel -= springDrag(arg0->vel, damping);
    arg0->pos += arg0->vel >> 12;
    arg0->accel = 0;
    if (arg0->pos > max)
    {
        arg0->pos = max;
        arg0->vel = 0;
        arg0->accel = 0;
    }
    if (arg0->pos < 0)
    {
        arg0->pos = 0;
        arg0->vel = 0;
        arg0->accel = 0;
    }
}

void func_801253D4(Obj14_3 *arg0)
{
    s32 temp_a3;

    if (arg0->unk10 != 0)
    {
        temp_a3 = arg0->unkC;
        if (temp_a3 > 0)
        {
            func_8005D88C(arg0->unk0, 0x3A80C0FF, 0x3A000000, temp_a3);
            func_8005D88C(arg0->unk0, 0x3A80C0FF, 0x3A000000, arg0->unkC);
        }
    }
}

void func_8012543C(S6Obj_8012543C *arg0, Vec3 *arg1, Vec3 *arg2, s32 arg3)
{
    Vec4 pos;
    Vec4 step;
    s32 i;

    arg0->unk0 = (1 << arg3) + 1;
    arg0->unk2 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = func_8007A53C(arg0->unk0 * 0x24);
    pos.x = arg1->x;
    pos.y = arg1->y;
    pos.z = arg1->z;
    step.x = (arg2->x - arg1->x) >> arg3;
    step.y = (arg2->y - arg1->y) >> arg3;
    step.z = (arg2->z - arg1->z) >> arg3;
    for (i = 0; i < (1 << arg3); i++)
    {
        {
            S6Obj_8012543C_2 *p = (void *) (i * 0x24 + (s32) arg0->unk8);
            p->unk0 = 0;
            p->unk4 = 0;
            p->unk8 = 0;
            p->unkC = 0;
            p->unk10 = 0;
            p->unk14 = 0;
            p->unk18 = pos.x;
            p->unk1C = pos.y;
            p->unk20 = pos.z;
        }
        pos.x += step.x;
        pos.y += step.y;
        pos.z += step.z;
    }
    {
        S6Obj_8012543C_2 *p = (void *) (i * 0x24 + (s32) arg0->unk8);
        p->unk0 = 0;
        p->unk4 = 0;
        p->unk8 = 0;
        p->unkC = 0;
        p->unk10 = 0;
        p->unk14 = 0;
        p->unk18 = pos.x;
        p->unk1C = pos.y;
        p->unk20 = pos.z;
    }
}

static __inline__ void initNode(S6ChainNode *node, Vec3 *pos)
{
    node->accel.x = 0;
    node->accel.y = 0;
    node->accel.z = 0;
    node->speed.x = 0;
    node->speed.y = 0;
    node->speed.z = 0;
    node->pos.x = pos->x;
    node->pos.y = pos->y;
    node->pos.z = pos->z;
}

static __inline__ void pullNode(S6ChainNode *to, S6ChainNode *node, s32 factor)
{
    Vec3 v;

    v.x = to->pos.x - node->pos.x;
    v.y = to->pos.y - node->pos.y;
    v.z = to->pos.z - node->pos.z;
    scaleLead(&v, factor);
    node->accel.x += v.x;
    node->accel.y += v.y;
    node->accel.z += v.z;
}

static __inline__ void pullToNext(S6ChainNode *node, s32 factor)
{
    Vec3 v;

    v.x = node[1].pos.x - node->pos.x;
    v.y = node[1].pos.y - node->pos.y;
    v.z = node[1].pos.z - node->pos.z;
    scaleLead(&v, factor);
    node->accel.x += v.x;
    node->accel.y += v.y;
    node->accel.z += v.z;
}

static __inline__ Vec3 *accelerate(S6ChainNode *node)
{
    Vec3 *speed = &node->speed;

    node->speed.x += node->accel.x;
    node->speed.y += node->accel.y;
    node->speed.z += node->accel.z;
    return speed;
}

static __inline__ void moveNode(S6ChainNode *node, s32 factor)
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

void func_80125600(S6Chain *chain, Vec3 *from, Vec3 *to)
{
    s32 i;

    if (chain->nodes == NULL)
    {
        return;
    }
    if (chain->isLoose == 0)
    {
        initNode(&chain->nodes[0], from);
        initNode(&chain->nodes[chain->count - 1], to);
        for (i = 1; i < chain->count - 1; i++)
        {
            pullNode(&chain->nodes[i - 1], &chain->nodes[i], 4);
            pullNode(&chain->nodes[i + 1], &chain->nodes[i], 4);
        }
        for (i = 1; i < chain->count - 1; i++)
        {
            moveNode(&chain->nodes[i], 0xCC);
        }
    }
    else
    {
        pullToNext(chain->nodes, 0x28);
        for (i = 1; i < chain->count - 1; i++)
        {
            pullNode(&chain->nodes[i - 1], &chain->nodes[i], 0x28);
            pullNode(&chain->nodes[i + 1], &chain->nodes[i], 0x28);
        }
        pullNode(&chain->nodes[i - 1], &chain->nodes[i], 0x28);
        for (i = 0; i < chain->count; i++)
        {
            moveNode(&chain->nodes[i], 0xCC);
        }
    }
    if (chain->timer > 0)
    {
        chain->timer--;
    }
}

#ifdef NON_MATCHING
/* Equivalent, but not matching: about 7 instructions are in another order or use other registers */
#ifndef PLATFORM_PC
#define gte_ldVXY1(r0) __asm__ volatile("mtc2 %0, $2" : : "r"(r0))
#define gte_ldVZ1(r0) __asm__ volatile("mtc2 %0, $3" : : "r"(r0))
#endif

static __inline__ s32 toTrailDepth(s32 z)
{
    s32 depth;

    if (z < 0x4000)
    {
        depth = z >> 5;
    }
    else
    {
        depth = ((z - 0x4000) >> 8) + 0x200;
    }
    depth++;
    if (depth >= 0x400)
    {
        depth = 0x3FF;
    }
    return depth;
}

static __inline__ void translateFar2(Matrix *dst, Matrix *src, s32 shift)
{
    s32 a, b, c, d;
    s32 x, y, z;

    gte_SetRotMatrix(src);
    gte_rtv0();
    a = src->m[0];
    b = src->m[1];
    c = src->m[2];
    d = src->m[3];
    dst->m[1] = b;
    dst->m[2] = c;
    dst->m[3] = d;
    dst->m[4] = src->m[4];
    dst->m[0] = a;
    x = readMac1() << shift;
    y = readMac2() << shift;
    z = readMac3() << shift;
    dst->t[0] = x;
    dst->t[1] = y;
    dst->t[2] = z;
}

static __inline__ void rotateFar(Matrix *out, Matrix *m, s32 x, s32 y, s32 z, s32 shift)
{
    gte_ldVXY0((y << 0x10) | (x & 0xFFFF));
    gte_ldVZ0(z);
    translateFar2(out, m, shift);
}

static __inline__ s32 readSz2(void)
{
    s32 z;

    gte_read(z, 18);
    return z;
}

/* matrix of a point that may be far away */
static __inline__ void placeFar(Matrix *out, Motion *point)
{
    Matrix *m = D_8009C010;
    s32 x = point->pos.x - m->t[0];
    s32 y = point->pos.y - m->t[1];
    s32 z = point->pos.z - m->t[2];
    s32 zeros;
    s32 size;
    s32 b;
    s32 shift;

    size = x;
    if (x < 0)
    {
        size = -x;
    }
    b = y;
    if (y < 0)
    {
        b = -y;
    }
    size |= b;
    b = z;
    if (z < 0)
    {
        b = -z;
    }
    size |= b;
    gte_ldlzc(size);
    gte_nop();
    gte_nop();
    gte_read(zeros, 31);
    shift = getFarShift(zeros);
    x >>= shift;
    y >>= shift;
    z >>= shift;
    rotateFar(out, D_8009C010, x, y, z, shift);
}

void func_80125F90(TrailStrip *obj)
{
    TrailScratch *s;
    TrailLine *prim;
    s32 i;

    s = TRAIL_SCRATCH;
    *(s32 *) &s->color = 0x52FF8080;
    TRAIL_PLAIN_COLOR = 0x52FF8080;
    TRAIL_MODE = 0xE1000220;
    do
    {
        TRAIL_IS_PLAIN = obj->isPlain;
    } while (0);
    prim = (TrailLine *) D_8009C08C;
    for (i = obj->count - 2; i >= 0; i--)
    {
        Motion *point = &obj->points[i];
        Vec3 *from = &point[0].pos;
        Vec3 *to = &point[1].pos;
        s32 fade;
        s32 to2;

        placeFar(&s->matrix, point);
        s->depth = s->matrix.t[2];
        if (s->depth < 0)
        {
            continue;
        }
        s->shift = loadShiftedMatrix(&s->matrix);
        gte_ldVXY0(0);
        gte_ldVZ0(0);
        gte_ldVXY1(((to->y - from->y) << 0x10) | ((to->x - from->x) & 0xFFFF));
        gte_ldVZ1(to->z - from->z);
        gte_rtpt();
        prim->mode = s->mode;
        gte_stsxy0(&s->from);
        gte_stsxy1(&s->to);
        if (!(isInWidth(s->from.vx) && s->from.vy >= 0 && s->from.vy <= 0xE0) &&
            !(isInWidth(s->to.vx) && s->to.vy >= 0 && s->to.vy <= 0xE0))
        {
            continue;
        }
        if (s->isPlain > 0)
        {
            s32 next;

            fade = s->plainColor;
            *(s32 *) &prim->r0 = fade;
            *(s32 *) &prim->r1 = fade;
            next = readSz2() << s->shift;
            s->nextDepth = next;
            s->depth = toTrailDepth((s->depth + s->nextDepth) / 2);
        }
        else
        {
            s32 next;

            gte_ldrgb(&s->color);
            fade = s->depth >> 3;
            if ((u32) fade > 0x1000)
            {
                continue;
            }
            gte_lddp(fade);
            gte_dpcs();
            gte_strgb(&prim->r0);
            next = readSz2() << s->shift;
            s->nextDepth = next;
            fade = next >> 3;
            if ((u32) fade > 0x1000)
            {
                continue;
            }
            gte_lddp(fade);
            gte_dpcs();
            s->depth = toTrailDepth((s->depth + s->nextDepth) / 2);
            gte_strgb(&prim->r1);
        }
        to2 = *(s32 *) &s->to;
        fade = *(s32 *) &s->from;
        *(s32 *) &prim->x1 = to2;
        *(s32 *) &prim->x0 = fade;
        {
            u8 *ot = D_8009C058 + (s->depth * 4 + 0x90);

            addPrimFast(ot, prim, 5);
        }
        prim++;
    }
    D_8009C08C = (u8 *) prim;
}
#else
INCLUDE_ASM("asm/s6/nonmatchings/bolt", func_80125F90);
#endif

void func_801264FC(S6Obj_801264FC *arg0)
{
    s32 temp_a0;

    temp_a0 = arg0->unk8;
    if (temp_a0 != 0)
    {
        func_8007A6BC((void *) temp_a0);
        arg0->unk8 = 0;
    }
}
