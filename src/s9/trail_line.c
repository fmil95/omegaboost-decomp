#include "common.h"
#include "trail_line.h"
#include "debug.h"
#include "debug_matrix.h"

u32 D_8012095C[15] IN_RODATA = {
    0x424030FF, 0x424040F0, 0x424050E0, 0x424060D0, 0x424070C0, 0x424080B0, 0x424090A0, 0x4240A090,
    0x4240B080, 0x4240C070, 0x4240D060, 0x4240E050, 0x4240F040, 0x4240FF30, 0x4240FF20,
};

#ifdef NON_MATCHING
/* Equivalent, but not matching: about 78 instructions are in another order or use other registers */
#ifndef PLATFORM_PC
#define gte_ldVXY1(r0) __asm__ volatile("mtc2 %0, $2" : : "r"(r0))
#define gte_ldVZ1(r0) __asm__ volatile("mtc2 %0, $3" : : "r"(r0))
#endif

#ifdef PLATFORM_PC
#define isInWidth(x) ((x) >= VIEW_LEFT && (x) <= VIEW_RIGHT)
#else
#define isInWidth(x) ((u16) (x) <= 0x140)
#endif

/* moves the current matrix to a point; the vector goes to the GTE shifted right so that it fits */
static __inline__ void translateToPoint(Matrix *dst, Vec3 *pos)
{
    Matrix *m = D_8009C010;
    s32 x = pos->x - m->t[0];
    s32 y = pos->y - m->t[1];
    s32 z = pos->z - m->t[2];
    s32 a, b;
    s32 zeros;
    s32 shift;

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
    gte_ldlzc(a);
    gte_nop();
    gte_nop();
    gte_read(zeros, 31);
    shift = getFarShift(zeros);
    x >>= shift;
    y >>= shift;
    z >>= shift;
    gte_ldVXY0((y << 0x10) | (x & 0xFFFF));
    gte_ldVZ0(z);
    translateFar(dst, D_8009C010, shift);
}

/* gives a matrix to the GTE, shifted right so that the translation fits; returns the shift */
static __inline__ s32 loadFarMatrix(Matrix *m)
{
    s32 far = m->t[2];
    s32 zeros;
    s32 shift;

    gte_ldlzc(far);
    gte_nop();
    gte_nop();
    gte_read(zeros, 31);
    shift = getFarShift(zeros);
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

/* fine steps up close, coarse ones far away */
static __inline__ s32 getLineDepth(s32 z)
{
    if (z < 0x4000)
    {
        return z >> 5;
    }
    return ((z - 0x4000) >> 8) + 0x200;
}

void func_80129204(NodeTrail *obj)
{
    LineScratch *s;
    ModeLine *prim;
    s32 i;
    TrailNode *node;
    Vec3 *from;
    Vec3 *to;
    s32 depth;
    u32 color;
    u32 mode;
    s32 here;
    s32 there;

    if (obj->unk24C != 0)
    {
        LINE_SCRATCH->mode = 0xE1000220;
        s = LINE_SCRATCH;
        prim = (ModeLine *) D_8009C08C;
        for (i = 14; i >= 0; i--)
        {
            node = &obj->nodes[i];
            from = &node->pos;
            to = &node[1].pos;
            translateToPoint(&s->matrix, &node->pos);
            s->depth = s->matrix.t[2];
            if (s->depth < 0)
            {
                continue;
            }
            s->shift = loadFarMatrix(&s->matrix);
            gte_ldVXY0(0);
            gte_ldVZ0(0);
            gte_ldVXY1(((to->y - from->y) << 0x10) | ((to->x - from->x) & 0xFFFF));
            gte_ldVZ1(to->z - from->z);
            gte_nop();
            gte_nop();
            gte_rtpt_b();
            gte_nop();
            gte_nop();
            gte_nop();
            gte_nop();
            color = D_8012095C[i];
            mode = s->mode;
            prim->color = color;
            prim->mode = mode;
            gte_stsxy0(&s->from);
            gte_stsxy1(&s->to);
            if (!(isInWidth(s->from.vx) && s->from.vy >= 0 && s->from.vy <= 0xE0) &&
                !(isInWidth(s->to.vx) && s->to.vy >= 0 && s->to.vy <= 0xE0))
            {
                continue;
            }
            gte_read(depth, 18);
            depth <<= s->shift;
            s->farDepth = depth;
            if (s->depth < depth)
            {
                depth = getLineDepth(s->depth);
            }
            else
            {
                depth = getLineDepth(depth);
            }
            depth++;
            if (depth >= 0x400)
            {
                depth = 0x3FF;
            }
            s->depth = depth;
            here = *(s32 *) &s->from;
            there = *(s32 *) &s->to;
            prim->from = here;
            prim->to = there;
            {
                u8 *ot = D_8009C058;

                ot += s->depth * 4 + 0x90;
                addPrimFast(ot, prim, 4);
            }
            prim++;
        }
        D_8009C08C = (u8 *) prim;
    }
}
#else
INCLUDE_ASM("asm/s9/nonmatchings/trail_line", func_80129204);
#endif
