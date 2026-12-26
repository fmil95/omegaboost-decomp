#include "common.h"
#include "boss.h"
#include "breakup.h"
#include "trail.h"
#include "helpers.h"
#include "debug.h"
#include "debug_matrix.h"

u8 D_80121870[160] IN_RODATA = {
    0,   0,   194, 0,   208, 255, 0, 0, 120, 0,   120, 255, 45,  0,   0, 0, 135, 255, 120, 255, 46, 0,   0, 0,
    7,   0,   79,  254, 233, 255, 0, 0, 242, 255, 76,  254, 246, 255, 0, 0, 38,  0,   12,  254, 18, 0,   0, 0,
    222, 255, 14,  254, 3,   0,   0, 0, 0,   0,   66,  1,   208, 255, 0, 0, 0,   0,   109, 0,   16, 0,   0, 0,
    170, 0,   106, 0,   245, 255, 0, 0, 86,  255, 106, 0,   245, 255, 0, 0, 147, 0,   14,  0,   0,  0,   0, 0,
    109, 255, 14,  0,   0,   0,   0, 0, 21,  0,   38,  255, 5,   0,   0, 0, 21,  0,   38,  255, 5,  0,   0, 0,
    29,  0,   171, 254, 26,  0,   0, 0, 152, 0,   114, 0,   90,  255, 0, 0, 92,  255, 107, 0,   99, 255, 0, 0,
    160, 0,   89,  0,   94,  255, 0, 0, 96,  255, 87,  0,   94,  255, 0, 0,
};

SVec4 D_80121910[2] IN_RODATA = { { -7, -256, -537, 0 }, { -64, -768, 192, 0 } };

SVec4 D_80121920[2] IN_RODATA = { { 0, 640, 0, 0 }, { 0, -1664, 128, 0 } };

s32 D_80121930[2] IN_RODATA = { 0x01800000, 128 };

const char D_80121938[] IN_RODATA = "(%4d)\n";

const char D_80121940[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80121950[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80121964[] IN_RODATA = "primitive : %d, %xh\n";

const char D_8012197C[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80121990[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_801219A4[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

static __inline__ void copyVec(Vec3 *p, Vec3 *v)
{
    p->x = v->x;
    p->y = v->y;
    p->z = v->z;
}

void func_80127278(void *arg0, Vec3 *target, s32 k, s32 drag)
{
    {
        Vec3 v;
        v.x = target->x - ((Motion *) ((u8 *) arg0 + 4))->pos.x;
        v.y = target->y - ((Motion *) ((u8 *) arg0 + 4))->pos.y;
        v.z = target->z - ((Motion *) ((u8 *) arg0 + 4))->pos.z;
        v.x = (v.x >> 12) * k;
        v.y = (v.y >> 12) * k;
        v.z = (v.z >> 12) * k;
        ((Motion *) ((u8 *) arg0 + 4))->accel.x += v.x;
        ((Motion *) ((u8 *) arg0 + 4))->accel.y += v.y;
        ((Motion *) ((u8 *) arg0 + 4))->accel.z += v.z;
    }
    updateSpin((Motion *) ((u8 *) arg0 + 4), drag);
}

void func_801273FC(void *arg0, s32 k, s32 drag)
{
    {
        Vec3 v;
        v.x = -((Motion *) ((u8 *) arg0 + 4))->pos.x;
        v.y = -((Motion *) ((u8 *) arg0 + 4))->pos.y;
        v.z = -((Motion *) ((u8 *) arg0 + 4))->pos.z;
        v.x = (v.x >> 12) * k;
        v.y = (v.y >> 12) * k;
        v.z = (v.z >> 12) * k;
        ((Motion *) ((u8 *) arg0 + 4))->accel.x += v.x;
        ((Motion *) ((u8 *) arg0 + 4))->accel.y += v.y;
        ((Motion *) ((u8 *) arg0 + 4))->accel.z += v.z;
    }
    updateSpin((Motion *) ((u8 *) arg0 + 4), drag);
}

void func_80127578(void *arg0, Vec3 *arg1, s32 k, s32 drag)
{
    s32 x = pull(((Motion *) ((u8 *) arg0 + 4))->pos.x, k);
    s32 y = pull(((Motion *) ((u8 *) arg0 + 4))->pos.y, k);

    ((Motion *) ((u8 *) arg0 + 4))->accel.x += x;
    ((Motion *) ((u8 *) arg0 + 4))->accel.y += y;
    updateSpin((Motion *) ((u8 *) arg0 + 4), drag);
}

void func_801276B0(void *arg0, s32 k, s32 drag)
{
    {
        Vec3 v;
        v.x = -((Motion *) ((u8 *) arg0 + 4))->pos.x;
        v.y = -((Motion *) ((u8 *) arg0 + 4))->pos.y;
        v.z = -((Motion *) ((u8 *) arg0 + 4))->pos.z;
        v.x = (v.x >> 12) * k;
        v.y = (v.y >> 12) * k;
        v.z = (v.z >> 12) * k;
        ((Motion *) ((u8 *) arg0 + 4))->accel.x += v.x;
        ((Motion *) ((u8 *) arg0 + 4))->accel.y += v.y;
        ((Motion *) ((u8 *) arg0 + 4))->accel.z += v.z;
    }
    updateSpin((Motion *) ((u8 *) arg0 + 4), drag);
}

void func_8012782C(void *arg0, s32 arg1)
{
    pushTranslate((arg1 * 8) + D_80121870);
    rotateMatrix((u8 *) arg0 + 0x1C);
    func_8006ACD4(*(s32 *) arg0, 1);
    popMatrix();
}

void func_801279D8(void *arg0)
{
    pushTranslate((u8 *) arg0 + 0x28);
    rotateMatrix((u8 *) arg0 + 0x1C);
    func_8006ACD4(*(s32 *) arg0, 1);
    popMatrix();
}

void func_80127B78(U7Obj_80127B78 *arg0, Vec3 *arg1)
{
    copyVec(((Vec3 *) PSX_SPAD(0x1F800028)), arg1);
    ((Vec3 *) PSX_SPAD(0x1F800028))->x = arg0->unkC;
    pushTranslate((u8 *) arg0 + 0x10);
    rotateMatrix((void *) PSX_SPAD(0x1F800028));
    func_8006ACD4(arg0->unk0, 1);
    popMatrix();
}

void func_80127D4C(void *arg0)
{
    pushTranslate((u8 *) arg0 + 0x28);
    rotateMatrix((u8 *) arg0 + 0x1C);
    func_8006ACD4(*(s32 *) arg0, 1);
    popMatrix();
}

#define WORK_VECTOR ((Vec3 *) PSX_SPAD(0x1F800360))
#define WORK_POINT ((SVec4 *) PSX_SPAD(0x1F800040))
#define WORK_NORMAL ((SVec4 *) PSX_SPAD(0x1F800048))

/* stores the last transformed point as a short vector */
#ifndef PLATFORM_PC
#define gte_stsvmac(r0) \
    __asm__ volatile("mfc2 $12, $25;mfc2 $13, $26;mfc2 $14, $27;sh $12, 0(%0);sh $13, 2(%0);sh $14, 4(%0)" \
                     : \
                     : "r"(r0) \
                     : "$12", "$13", "$14", "memory")
#endif

static __inline__ void unpackVec(Vec3 *pos, PackedVec *in)
{
    s32 xy = in->xy;

    pos->x = (s16) xy;
    pos->y = xy >> 0x10;
    pos->z = in->z;
}

static __inline__ void placeJoint(PackedVec *in)
{
    Matrix *m = WORK_MATRIX;
    Vec3 *pos = WORK_VECTOR;

    unpackVec(pos, in);
    resetWorkRotation();
    WORK_MATRIX->t[0] = WORK_VECTOR->x;
    WORK_MATRIX->t[1] = WORK_VECTOR->y;
    WORK_MATRIX->t[2] = WORK_VECTOR->z;
}

static __inline__ void placeAtElbow(U7Arm *obj)
{
    s32 xy = obj->elbow.xy;
    Vec3 *pos = WORK_VECTOR;

    pos->x = (s16) xy;
    pos->y = xy >> 0x10;
    pos->z = obj->elbow.z;
    resetWorkRotation();
    WORK_MATRIX->t[0] = WORK_VECTOR->x;
    WORK_MATRIX->t[1] = WORK_VECTOR->y;
    WORK_MATRIX->t[2] = WORK_VECTOR->z;
}

static __inline__ void transformJoint(SVec4 *out, Vec3 *angle, SVec4 *offset)
{
    func_80078014(WORK_ROTATION, angle);
    func_80077CE0(WORK_MATRIX, WORK_ROTATION);
    gte_SetRotMatrix(WORK_MATRIX);
    gte_SetTransMatrix(WORK_MATRIX);
    gte_ldv0(offset);
    gte_rtv0tr();
    gte_stsvmac(out);
}

static __inline__ void rotateCurrent(Vec3 *out, SVec4 *in)
{
    gte_ldv0(in);
    gte_rtv0();
    gte_stlvnl(out);
}

void func_80127EEC(U7Arm *obj, PackedVec *pos, Vec3 *angle, s32 joint, s32 hand)
{
    placeJoint(pos);
    transformJoint((SVec4 *) &obj->elbow, angle, &((SVec4 *) D_80121870)[joint]);
    placeAtElbow(obj);
    transformJoint(WORK_POINT, &obj->angle, &D_80121910[hand]);
    gte_ldv0(&D_80121920[hand]);
    gte_rtv0();
    gte_stsv(WORK_NORMAL);
    applyMatrix(&obj->hand, WORK_POINT, (u8 *) func_80123B80() + 0x6C);
    rotateCurrent(&obj->direction, WORK_NORMAL);
}

#ifdef NON_MATCHING
/* Equivalent, but not matching: about 112 instructions are in another order or use other registers */
#define initJoint(joint, file, index) \
    { \
        (joint).model = file; \
        (joint).motion.accel.x = 0; \
        (joint).motion.accel.y = 0; \
        (joint).motion.accel.z = 0; \
        (joint).motion.speed.x = 0; \
        (joint).motion.speed.y = 0; \
        (joint).motion.speed.z = 0; \
        (joint).motion.pos.x = 0; \
        (joint).motion.pos.y = 0; \
        (joint).motion.pos.z = 0; \
        ((s32 *) &(joint).offset)[0] = ((s32 *) &offsets[index])[0]; \
        ((s32 *) &(joint).offset)[1] = ((s32 *) &offsets[index])[1]; \
    }

#define initCover(joint, file, index) \
    { \
        (joint).model = file; \
        (joint).angle.x = 0; \
        (joint).angle.y = 0; \
        (joint).angle.z = 0; \
        ((s32 *) &(joint).offset)[0] = ((s32 *) &offsets[index])[0]; \
        ((s32 *) &(joint).offset)[1] = ((s32 *) &offsets[index])[1]; \
    }

static __inline__ void initLimb(U7Limb *limb, s32 model, WordPair *offsets, s32 index)
{
    limb->model = model;
    ((s32 *) &limb->offset)[0] = ((s32 *) &offsets[index])[0];
    ((s32 *) &limb->offset)[1] = ((s32 *) &offsets[index])[1];
    limb->motion.accel.x = 0;
    limb->motion.accel.y = 0;
    limb->motion.accel.z = 0;
    limb->motion.speed.x = 0;
    limb->motion.speed.y = 0;
    limb->motion.speed.z = 0;
    limb->motion.pos.x = 0;
    limb->motion.pos.y = 0;
    limb->motion.pos.z = 0;
    limb->hand.x = 0;
    limb->hand.y = 0;
    limb->hand.z = 0;
}

void func_80128260(U7PilotBody *body)
{
    WordPair *offsets = (WordPair *) D_80121870;
    s32 models = D_8009C03C;

    initJoint(body->head, models + 0x379c, 8);
    body->head.hand.x = 0;
    body->head.hand.y = 0;
    body->head.hand.z = 0;
    initJoint(body->joints[0], models + 0x1464, 7);
    initJoint(body->joints[1], models + 0xdd4, 0);
    initJoint(body->joints[2], models + 0x2d6c, 1);
    initJoint(body->joints[3], models + 0x328c, 2);
    initCover(body->covers[0], models + 0x4888, 3);
    initCover(body->covers[1], models + 0x5864, 4);
    initCover(body->covers[2], models + 0x3638, 5);
    initCover(body->covers[3], models + 0x4f34, 6);
    initJoint(body->joints[4], models + 0x40bc, 9);
    initJoint(body->joints[5], models + 0x5098, 10);
    initJoint(body->joints[6], models + 0x2bf8, 11);
    initJoint(body->joints[7], models + 0x3118, 12);
    initJoint(body->joints[8], models + 0x2098, 13);
    initJoint(body->joints[9], models + 0x2490, 14);
    initJoint(body->limbs[0], models + 0x2758, 15);
    body->limbs[0].hand.x = 0;
    body->limbs[0].hand.y = 0;
    body->limbs[0].hand.z = 0;
    initJoint(body->limbs[1], models + 0x5f10, 16);
    body->limbs[1].hand.x = 0;
    body->limbs[1].hand.y = 0;
    body->limbs[1].hand.z = 0;
    initJoint(body->limbs[2], models + 0x5f10, 17);
    body->limbs[2].hand.x = 0;
    body->limbs[2].hand.y = 0;
    body->limbs[2].hand.z = 0;
    initJoint(body->limbs[3], models + 0x5f10, 18);
    body->limbs[3].hand.x = 0;
    body->limbs[3].hand.y = 0;
    body->limbs[3].hand.z = 0;
    initLimb(&body->limbs[4], models + 0x5f10, offsets, 19);
    body->idleTime = 0;
    body->sway = 0;
    body->breath = -0x24;
    body->side = 0;
    body->isBraking = 0;
    body->unk404 = 0;
    body->unk408 = 0;
    body->unk40C = 0;
    body->unk410 = 0;
}
#else
INCLUDE_ASM("asm/u7/nonmatchings/boss", func_80128260);
#endif

void func_80128764(U7PilotBody *body)
{
    body->head.motion.accel.x += 0xFE6B74F1;
    body->covers[0].angle.x += 0xF2B9D6;
    body->covers[1].angle.x += 0xF2B9D6;
    body->covers[2].angle.x += 0x01900000;
    body->covers[3].angle.x += 0x01900000;
    body->joints[1].motion.accel.x += getTurn(0x2AAAAAAA, body->joints[1].motion.pos.x, 0xCC);
    body->joints[2].motion.accel.x += getTurn(0xD5555556, body->joints[2].motion.pos.x, 0xCC);
    body->joints[3].motion.accel.x += getTurn(0xD5555556, body->joints[3].motion.pos.x, 0xCC);
    body->joints[2].motion.accel.z += getTurn(0xF8E38E39, body->joints[2].motion.pos.z, 0xCC);
    body->joints[3].motion.accel.z += getTurn(0x071C71C7, body->joints[3].motion.pos.z, 0xCC);
}

void func_8012887C(U7PilotBody *body)
{
    body->head.motion.accel.y += 0x0329161F;
    body->joints[4].motion.accel.y -= 0x0329161F;
    if (func_80123B80()->unk168 == 0)
    {
        body->joints[1].motion.accel.y += getTurn(0xD5555556, body->joints[1].motion.pos.y, 0xCC);
        body->joints[2].motion.accel.y += getTurn(0xD5555556, body->joints[2].motion.pos.y, 0xCC);
        body->joints[3].motion.accel.y += getTurn(0xD5555556, body->joints[3].motion.pos.y, 0xCC);
    }
    else
    {
        body->joints[1].motion.accel.y += 0xFE1A8C54;
        body->joints[2].motion.accel.x += 0xFE1A8C54;
    }
    body->covers[0].angle.x += 0xCA4587;
}

void func_80128974(U7PilotBody *body)
{
    body->head.motion.accel.y += 0xFCD6E9E1;
    body->joints[4].motion.accel.y += 0x0329161F;
    if (func_80123B80()->unk168 == 0)
    {
        body->joints[1].motion.accel.y += getTurn(0x2AAAAAAA, body->joints[1].motion.pos.y, 0xCC);
        body->joints[2].motion.accel.y += getTurn(0x2AAAAAAA, body->joints[2].motion.pos.y, 0xCC);
        body->joints[3].motion.accel.y += getTurn(0x2AAAAAAA, body->joints[3].motion.pos.y, 0xCC);
    }
    else
    {
        body->joints[1].motion.accel.y += 0x01E573AC;
        body->joints[3].motion.accel.x -= 0x01E573AC;
    }
    body->covers[1].angle.x += 0xCA4587;
}

void func_80128A74(U7PilotBody *body)
{
    body->joints[0].motion.accel.x += 0x049C0000;
    body->joints[2].motion.accel.z += 0x640000;
    body->joints[3].motion.accel.z -= 0x640000;
    body->covers[2].angle.x += 0x01900000;
    body->joints[1].motion.accel.x += getTurn(0x471C71C7, body->joints[1].motion.pos.x, 0x333);
    body->covers[3].angle.x += 0x01900000;
    body->joints[2].motion.accel.x +=
        getTurn((body->joints[1].motion.pos.x), body->joints[2].motion.pos.x, 0x199);
    body->joints[3].motion.accel.x +=
        getTurn((body->joints[1].motion.pos.x), body->joints[3].motion.pos.x, 0x199);
}

void func_80128B38(U7PilotBody *body)
{
    body->joints[1].motion.accel.x += 0xFED40000;
    if (body->side != 0)
    {
        body->joints[2].motion.accel.x += 0xFDD00000;
        body->joints[2].motion.accel.y += 0x01720000;
        body->joints[2].motion.accel.z += 0xFF1A0000;
        body->joints[3].motion.accel.x += 0xFCC20000;
        body->joints[3].motion.accel.y += 0xFF1A0000;
        body->joints[3].motion.accel.z += 0x820000;
        body->covers[0].angle.x += 0xF00000;
        body->covers[1].angle.x += 0x03E80000;
        body->covers[2].angle.x += 0x02300000;
        body->covers[3].angle.x += 0xDC0000;
    }
    else
    {
        body->joints[2].motion.accel.x += 0xFCC20000;
        body->joints[2].motion.accel.y += 0xE60000;
        body->joints[2].motion.accel.z += 0xFF7E0000;
        body->joints[3].motion.accel.x += 0xFDD00000;
        body->joints[3].motion.accel.y += 0xFE8E0000;
        body->joints[3].motion.accel.z += 0xE60000;
        body->covers[0].angle.x += 0x03E80000;
        body->covers[1].angle.x += 0xF00000;
        body->covers[2].angle.x += 0xDC0000;
        body->covers[3].angle.x += 0x02300000;
    }
}

#ifdef NON_MATCHING
/* Equivalent, but not matching: about 34 instructions are in another order or use other registers */
void func_80128C8C(U7PilotBody *body)
{
    s32 x2, y2, z2;
    s32 x3, y3, z3;
    s32 factor = 0x199;
    s32 x;
    s32 y;
    s32 z;

    x2 = 0xc0000000 - body->joints[2].motion.pos.x;
    x2 = (x2 >> 12) * factor;
    y2 = 0x15555555 - body->joints[2].motion.pos.y;
    y2 = (y2 >> 12) * factor;
    z2 = 0xeeeeeeef - body->joints[2].motion.pos.z;
    z2 = (z2 >> 12) * factor;
    x3 = 0xc71c71c8 - body->joints[3].motion.pos.x;
    x3 = (x3 >> 12) * factor;
    y3 = 0xd5555556 - body->joints[3].motion.pos.y;
    y3 = (y3 >> 12) * factor;
    z3 = 0xe38e38e - body->joints[3].motion.pos.z;
    z3 = (z3 >> 12) * factor;
    body->joints[0].motion.accel.x += 0x7800000;
    y = body->joints[0].motion.accel.y + 0;
    body->joints[0].motion.accel.y = y;
    z = body->joints[0].motion.accel.z + 0;
    body->joints[0].motion.accel.z = z;
    body->joints[1].motion.accel.x += 0xFE200000;
    y = body->joints[1].motion.accel.y + 0;
    body->joints[1].motion.accel.y = y;
    z = body->joints[1].motion.accel.z + 0;
    body->joints[1].motion.accel.z = z;
    body->joints[3].motion.accel.x += 0xFE700000;
    y = body->joints[3].motion.accel.y + 0;
    body->joints[3].motion.accel.y = y;
    z = body->joints[3].motion.accel.z + 0;
    body->joints[3].motion.accel.z = z;
    body->joints[2].motion.accel.x += x2;
    body->joints[2].motion.accel.z += z2;
    body->joints[2].motion.accel.y += y2;
    z = body->joints[3].motion.accel.z + z3;
    body->joints[3].motion.accel.z = z;
    y = body->joints[3].motion.accel.y + y3;
    body->joints[3].motion.accel.y = y;
    x = body->joints[3].motion.accel.x + x3;
    body->joints[3].motion.accel.x = x;
    body->covers[0].angle.x += 0x1A40000;
    body->covers[1].angle.x += 0x3980000;
}
#else
INCLUDE_ASM("asm/u7/nonmatchings/boss", func_80128C8C);
#endif

void func_80128DE8(U7PilotBody *body)
{
    body->joints[0].motion.accel.x += getTurn(0x471C71C7, body->joints[0].motion.pos.x, 0x666);
    body->joints[1].motion.accel.x += getTurn(0x471C71C7, body->joints[1].motion.pos.x, 0x666);
    body->joints[2].motion.accel.x +=
        getTurn(body->joints[1].motion.pos.x, body->joints[2].motion.pos.x, 0x333);
    body->joints[2].motion.accel.z += 0xFF380000;
    body->joints[3].motion.accel.x +=
        getTurn(body->joints[1].motion.pos.x, body->joints[3].motion.pos.x, 0x333);
    body->joints[3].motion.accel.z += 0xC80000;
    body->joints[4].motion.accel.x += getTurn(0x55555555, body->joints[4].motion.pos.x, 0x666);
    body->joints[5].motion.accel.x += getTurn(0x55555555, body->joints[5].motion.pos.x, 0x666);
    body->covers[0].angle.x += 0x1400000;
    body->covers[1].angle.x += 0x1A40000;
    body->covers[2].angle.x += 0x2580000;
    body->joints[3].motion.accel.x += 0xFC180000;
    body->covers[3].angle.x += 0x2580000;
    body->limbs[0].motion.accel.x += getTurn(0x40000000, body->limbs[0].motion.pos.x, 0x666);
    body->limbs[0].motion.accel.x += 0x17700000;
    body->joints[4].motion.accel.y += 0x6400000;
    body->joints[5].motion.accel.y -= 0x6400000;
    body->joints[6].motion.accel.y += 0xFB500000;
    body->joints[7].motion.accel.y += 0x4B00000;
    body->joints[8].motion.accel.y += 0xFC180000;
    body->joints[9].motion.accel.y += 0x3E80000;
    body->joints[8].motion.accel.x += 0x7D00000;
    body->joints[9].motion.accel.x += 0x7D00000;
    body->limbs[0].motion.accel.y += 0x3E80000;
    body->limbs[1].motion.accel.x += 0x3840000;
    body->limbs[1].motion.accel.y += 0xFCE00000;
    body->limbs[2].motion.accel.x += 0x3840000;
    body->limbs[2].motion.accel.y += 0x3200000;
    body->limbs[3].motion.accel.x -= 0x3840000;
    body->limbs[3].motion.accel.y -= 0x3200000;
    body->limbs[4].motion.accel.x -= 0x3840000;
    body->limbs[4].motion.accel.y += 0x3200000;
    body->limbs[1].motion.accel.z += getTurn(0xE0000000, body->limbs[1].motion.pos.z, 0x199);
    body->limbs[2].motion.accel.z += getTurn(0x20000000, body->limbs[2].motion.pos.z, 0x199);
    body->limbs[3].motion.accel.z += getTurn(0xA0000000, body->limbs[3].motion.pos.z, 0x199);
    body->limbs[4].motion.accel.z += getTurn(0x60000000, body->limbs[4].motion.pos.z, 0x199);
}

void func_801290E4(U7PilotBody *body)
{
    body->joints[0].motion.accel.y = (s32) (body->joints[0].motion.accel.y + 0xFE480000);
    body->joints[4].motion.accel.x = (s32) (body->joints[4].motion.accel.x + 0xFB3C0000);
    body->joints[4].motion.accel.y = (s32) (body->joints[4].motion.accel.y + 0xFCB80000);
    body->joints[5].motion.accel.z = (s32) (body->joints[5].motion.accel.z + 0xFF380000);
    body->joints[6].motion.accel.x = (s32) (body->joints[6].motion.accel.x + 0xFEAC0000);
    body->joints[7].motion.accel.x = (s32) (body->joints[7].motion.accel.x + 0xF00000);
    body->joints[7].motion.accel.y = (s32) (body->joints[7].motion.accel.y + 0xFDE40000);
    body->joints[8].motion.accel.x = (s32) (body->joints[8].motion.accel.x + 0xF5880000);
    body->joints[8].motion.accel.y = (s32) (body->joints[8].motion.accel.y + 0xF1500000);
    body->joints[9].motion.accel.x = (s32) (body->joints[9].motion.accel.x + 0xEEE40000);
    body->joints[9].motion.accel.y = (s32) (body->joints[9].motion.accel.y + 0x0BE00000);
    body->limbs[0].motion.accel.x = (s32) (body->limbs[0].motion.accel.x + 0xE7500000);
    body->limbs[0].motion.accel.y = (s32) (body->limbs[0].motion.accel.y + 0xB40000);
}

void func_801291B8(U7PilotBody *body)
{
    body->joints[0].motion.accel.y += 0x3E80000;
    {
        s32 x = body->joints[4].motion.accel.x;
        s32 y = body->joints[4].motion.accel.y;
        s32 z = body->joints[4].motion.accel.z;
        body->joints[4].motion.accel.x = x + 0x44C0000;
        body->joints[4].motion.accel.y = y + 0x5DC0000;
        body->joints[4].motion.accel.z = z + 0x1E00000;
    }
    {
        s32 x = body->joints[5].motion.accel.x;
        s32 y = body->joints[5].motion.accel.y;
        s32 z = body->joints[5].motion.accel.z;
        body->joints[5].motion.accel.x = x + 0xF77C0000;
        body->joints[5].motion.accel.y = y;
        body->joints[5].motion.accel.z = z;
    }
    {
        s32 x = body->joints[6].motion.accel.x;
        s32 y = body->joints[6].motion.accel.y;
        s32 z = body->joints[6].motion.accel.z;
        body->joints[6].motion.accel.x = x;
        body->joints[6].motion.accel.y = y;
        body->joints[6].motion.accel.z = z + 0x35C0000;
    }
    {
        s32 x = body->joints[7].motion.accel.x;
        s32 y = body->joints[7].motion.accel.y;
        s32 z = body->joints[7].motion.accel.z;
        body->joints[7].motion.accel.x = x + 0xFF100000;
        body->joints[7].motion.accel.y = y;
        body->joints[7].motion.accel.z = z;
    }
    {
        s32 x = body->joints[8].motion.accel.x;
        s32 y = body->joints[8].motion.accel.y;
        s32 z = body->joints[8].motion.accel.z;
        body->joints[8].motion.accel.x = x + 0xEEF80000;
        body->joints[8].motion.accel.y = y;
        body->joints[8].motion.accel.z = z;
    }
    body->joints[9].motion.accel.x += 0xFB3C0000;
    {
        s32 y = body->joints[9].motion.accel.y;
        s32 z = body->joints[9].motion.accel.z;
        body->joints[9].motion.accel.y = y;
        body->joints[9].motion.accel.z = z;
    }
    {
        s32 x = body->limbs[0].motion.accel.x;
        s32 y = body->limbs[0].motion.accel.y;
        s32 z = body->limbs[0].motion.accel.z;
        body->limbs[0].motion.accel.x = x + 0xE87C0000;
        body->limbs[0].motion.accel.y = y;
        body->limbs[0].motion.accel.z = z;
    }
}

static __inline__ void addAccel(s32 *p, s32 v)
{
    *p += v;
}

void func_8012928C(U7PilotBody *body)
{
    s32 k = 0xC80000;

    body->joints[2].motion.accel.x -= k;
    addAccel(&body->joints[2].motion.accel.y, 0x0);
    body->joints[2].motion.accel.z += 0xC80000;
    body->joints[3].motion.accel.x -= 0xC80000;
    addAccel(&body->joints[3].motion.accel.y, 0x0);
    body->joints[3].motion.accel.z -= 0xC80000;
    body->covers[0].angle.x += 0x1900000;
    body->covers[1].angle.x += 0x1900000;
    body->covers[2].angle.x += 0x1900000;
    body->covers[3].angle.x += 0x1900000;
    addAccel(&body->joints[4].motion.accel.x, 0x0);
    addAccel(&body->joints[4].motion.accel.y, 0x0);
    body->joints[4].motion.accel.z += 0x2580000;
    addAccel(&body->joints[5].motion.accel.x, 0x0);
    addAccel(&body->joints[5].motion.accel.y, 0x0);
    body->joints[5].motion.accel.z -= 0x2580000;
    addAccel(&body->joints[6].motion.accel.x, 0x0);
    addAccel(&body->joints[6].motion.accel.y, 0x0);
    body->joints[6].motion.accel.z += 0x4B00000;
    addAccel(&body->joints[7].motion.accel.x, 0x0);
    addAccel(&body->joints[7].motion.accel.y, 0x0);
    body->joints[7].motion.accel.z -= 0x4B00000;
    addAccel(&body->limbs[0].motion.accel.x, 0x0);
    addAccel(&body->limbs[0].motion.accel.y, 0x0);
    body->limbs[0].motion.accel.z -= 0x7D00000;
    body->limbs[1].motion.accel.x += 0x3840000;
    body->limbs[1].motion.accel.y -= 0x3200000;
    body->limbs[2].motion.accel.x += 0x3840000;
    body->limbs[2].motion.accel.y += 0x3200000;
    body->limbs[3].motion.accel.x -= 0x3840000;
    body->limbs[3].motion.accel.y -= 0x3200000;
    body->limbs[4].motion.accel.x -= 0x3840000;
    body->limbs[4].motion.accel.y += 0x3200000;
    body->limbs[1].motion.accel.z += getTurn(0x638E38E3, body->limbs[1].motion.pos.z, 0x199);
    body->limbs[2].motion.accel.z += getTurn(0x9C71C71D, body->limbs[2].motion.pos.z, 0x199);
    body->limbs[3].motion.accel.z += getTurn(0x1C71C71C, body->limbs[3].motion.pos.z, 0x199);
    body->limbs[4].motion.accel.z += getTurn(0xE38E38E4, body->limbs[4].motion.pos.z, 0x199);
}

void func_80129484(U7PilotBody *body)
{
    U7Boss *state;
    s32 k;

    state = func_80123B80();
    k = 0x1F40000;
    if (state->unk168 == 0)
    {
        k = 0x3840000;
    }
    body->limbs[1].motion.accel.x += k;
    body->limbs[1].motion.accel.y -= 0x3200000;
    body->limbs[2].motion.accel.x += k;
    body->limbs[2].motion.accel.y += 0x3200000;
    body->limbs[3].motion.accel.x -= k;
    body->limbs[3].motion.accel.y -= 0x3200000;
    body->limbs[4].motion.accel.x -= k;
    body->limbs[4].motion.accel.y += 0x3200000;
    if (func_80123B80()->unk158 != 0 && body->isBraking == 0)
    {
        body->limbs[1].motion.accel.z += getTurn(0xE0000000, body->limbs[1].motion.pos.z, 0x199);
        body->limbs[2].motion.accel.z += getTurn(0x20000000, body->limbs[2].motion.pos.z, 0x199);
        body->limbs[3].motion.accel.z += getTurn(0xA0000000, body->limbs[3].motion.pos.z, 0x199);
        body->limbs[4].motion.accel.z += getTurn(0x60000000, body->limbs[4].motion.pos.z, 0x199);
    }
    else
    {
        body->limbs[1].motion.accel.z += getTurn(0x638E38E3, body->limbs[1].motion.pos.z, 0x199);
        body->limbs[2].motion.accel.z += getTurn(0x9C71C71D, body->limbs[2].motion.pos.z, 0x199);
        body->limbs[3].motion.accel.z += getTurn(0x1C71C71C, body->limbs[3].motion.pos.z, 0x199);
        body->limbs[4].motion.accel.z += getTurn(0xE38E38E4, body->limbs[4].motion.pos.z, 0x199);
    }
}

void func_80129644(U7PilotBody *body)
{
    body->joints[1].motion.accel.x += 0x05A00000;
    body->joints[2].motion.accel.y -= 0x8C0000;
    body->joints[3].motion.accel.y += 0x8C0000;
    body->covers[0].angle.x += 0x500000;
    body->covers[1].angle.x += 0x500000;
    body->covers[2].angle.x += 0x02A80000;
    body->covers[3].angle.x += 0x02A80000;
    body->joints[4].motion.accel.x += 0x09B00000;
    body->joints[4].motion.accel.y -= 0x01B80000;
    body->joints[4].motion.accel.z += 0x01B80000;
    body->joints[5].motion.accel.x += 0x09B00000;
    body->joints[5].motion.accel.y += 0x01B80000;
    body->joints[5].motion.accel.z -= 0x01B80000;
    body->joints[6].motion.accel.y -= 0x03200000;
    body->joints[7].motion.accel.y += 0x03200000;
    body->limbs[0].motion.accel.x += 0x18880000;
    body->limbs[0].motion.accel.y += 0x04B00000;
    body->limbs[1].motion.accel.x += 0x01C20000;
    body->limbs[1].motion.accel.y -= 0x01900000;
    body->limbs[1].motion.accel.z += getTurn(0xE0000000, body->limbs[1].motion.pos.z, 0x199);
    body->limbs[2].motion.accel.x += 0x01C20000;
    body->limbs[2].motion.accel.y += 0x01900000;
    body->limbs[2].motion.accel.z += getTurn(0x20000000, body->limbs[2].motion.pos.z, 0x199);
    body->limbs[3].motion.accel.x -= 0x01C20000;
    body->limbs[3].motion.accel.y -= 0x01900000;
    body->limbs[3].motion.accel.z += getTurn(0xA0000000, body->limbs[3].motion.pos.z, 0x199);
    body->limbs[4].motion.accel.x -= 0x01C20000;
    body->limbs[4].motion.accel.y += 0x01900000;
    body->limbs[4].motion.accel.z += getTurn(0x60000000, body->limbs[4].motion.pos.z, 0x199);
}

static __inline__ s32 randomSpread(void)
{
    return (nextRandom() >> 0x10) * 0xFCD - 0x7E6B74F;
}

void func_80129844(void)
{
    U7Obj_80129844 *obj = (void *) func_80123B80();

    obj->unk464 += randomSpread() / 2;
    obj->unk468 += randomSpread() / 2;
    obj->unk46C += randomSpread() / 2;
    obj->unk434 += randomSpread();
    obj->unk438 += randomSpread();
    obj->unk43C += randomSpread();
}

void func_80129A70(void)
{
    Vec3 push;
    U7Obj_80129A70_2 *obj = (void *) func_80123B80();
    U7Obj_80129A70 *other = (void *) func_80123B80();

    push.x = randomSpread();
    push.y = randomSpread();
    push.z = randomSpread();
    other->unk104 += push.x;
    other->unk108 += push.y;
    other->unk10C += push.z;
    push.x = -push.x;
    push.y = -push.y;
    push.z = -push.z;
    obj->unk494 += push.x;
    obj->unk498 += push.y;
    obj->unk49C += push.z;
    obj->unk4C4 += push.x;
    obj->unk4C8 += push.y;
    obj->unk4CC += push.z;
}

void func_80129C3C(void)
{
    Vec3 push;
    U7Obj_80129A70_2 *obj = (void *) func_80123B80();
    U7Obj_80129A70 *other = (void *) func_80123B80();

    push.x = randomSpread();
    push.y = randomSpread();
    push.z = randomSpread();
    other->unk104 += push.x;
    other->unk108 += push.y;
    other->unk10C += push.z;
    push.x = -push.x;
    push.y = -push.y;
    push.z = -push.z;
    obj->unk494 += push.x;
    obj->unk498 += push.y;
    obj->unk49C += push.z;
    obj->unk4C4 += push.x;
    obj->unk4C8 += push.y;
    obj->unk4CC += push.z;
}

static __inline__ s32 randomWideSpread(void)
{
    return (nextRandom() >> 0x10) * 0x1F9B - 0xFCD6E9E;
}

void func_80129E08(void)
{
    Vec3 push;
    U7Obj_80129E08_2 *obj = (void *) func_80123B80();
    U7Obj_80129E08 *other = (void *) func_80123B80();

    push.x = randomWideSpread();
    push.y = randomWideSpread();
    push.z = randomWideSpread();
    other->unk104 += push.x;
    other->unk108 += push.y;
    other->unk10C += push.z;
    push.x = -push.x;
    push.y = -push.y;
    push.z = -push.z;
    obj->unk494 += push.x;
    obj->unk498 += push.y;
    obj->unk49C += push.z;
    obj->unk4C4 += push.x;
    obj->unk4C8 += push.y;
    obj->unk4CC += push.z;
}

void func_80129FC0(U7PilotBody *body)
{
    body->head.motion.accel.x += 0x6A40000;
    body->joints[0].motion.accel.x += 0x7D00000;
    body->joints[1].motion.accel.x -= 0x1040000;
    body->joints[2].motion.accel.x -= 0x2800000;
    body->joints[2].motion.accel.y += 0x500000;
    addAccel(&body->joints[2].motion.accel.z, 0x0);
    body->joints[3].motion.accel.x -= 0x280000;
    body->joints[3].motion.accel.y -= 0x1F40000;
    body->joints[3].motion.accel.z -= 0x500000;
    body->covers[0].angle.x += 0x5780000;
    body->covers[1].angle.x += 0x3700000;
    body->joints[4].motion.accel.x -= 0x5A00000;
    addAccel(&body->joints[4].motion.accel.y, 0x0);
    body->joints[4].motion.accel.z -= 0x1F40000;
    body->joints[5].motion.accel.x -= 0x7BC0000;
    addAccel(&body->joints[5].motion.accel.y, 0x0);
    body->joints[5].motion.accel.z += 0x1F40000;
    body->joints[6].motion.accel.z -= 0x2080000;
    body->joints[7].motion.accel.z += 0x2080000;
    body->joints[8].motion.accel.z -= 0x5DC0000;
    body->joints[9].motion.accel.z += 0x6400000;
    body->limbs[0].motion.accel.z += 0x17700000;
    body->limbs[1].motion.accel.x += 0x3840000;
    body->limbs[1].motion.accel.y -= 0x3200000;
    body->limbs[2].motion.accel.x += 0x3840000;
    body->limbs[2].motion.accel.y += 0x3200000;
    body->limbs[3].motion.accel.x -= 0x3840000;
    body->limbs[3].motion.accel.y -= 0x3200000;
    body->limbs[4].motion.accel.x -= 0x3840000;
    body->limbs[4].motion.accel.y += 0x3200000;
    body->limbs[1].motion.accel.z += getTurn(0x638E38E3, body->limbs[1].motion.pos.z, 0x199);
    body->limbs[2].motion.accel.z += getTurn(0x9C71C71D, body->limbs[2].motion.pos.z, 0x199);
    body->limbs[3].motion.accel.z += getTurn(0x1C71C71C, body->limbs[3].motion.pos.z, 0x199);
    body->limbs[4].motion.accel.z += getTurn(0xE38E38E4, body->limbs[4].motion.pos.z, 0x199);
}

void func_8012A208(void)
{
    U7Boss *temp_v0;

    temp_v0 = func_80123B80();
    temp_v0->unk7EC = 1;
    func_8012D4C8(func_80123B80(), (Vec3 *) ((u8 *) temp_v0 + 0x3EC), (u8 *) temp_v0 + 0x410);
    func_8012D4C8(func_80123B80(), NULL, (u8 *) temp_v0 + 0x638);
    func_8012D4C8(func_80123B80(), NULL, (u8 *) temp_v0 + 0x650);
    func_8012D4C8(func_80123B80(), NULL, (u8 *) temp_v0 + 0x668);
    func_8012D4C8(func_80123B80(), (Vec3 *) ((u8 *) temp_v0 + 0x524), (u8 *) temp_v0 + 0x548);
    func_8012D4C8(func_80123B80(), (Vec3 *) ((u8 *) temp_v0 + 0x584), (u8 *) temp_v0 + 0x5A8);
    func_8012D4C8(func_80123B80(), (Vec3 *) ((u8 *) temp_v0 + 0x5B4), (u8 *) temp_v0 + 0x5D8);
    func_8012D4C8(func_80123B80(), (Vec3 *) ((u8 *) temp_v0 + 0x5E4), (u8 *) temp_v0 + 0x608);
    func_8012D4C8(func_80123B80(), (Vec3 *) ((u8 *) temp_v0 + 0x674), (u8 *) temp_v0 + 0x698);
    func_8012D4C8(func_80123B80(), (Vec3 *) ((u8 *) temp_v0 + 0x704), (u8 *) temp_v0 + 0x728);
    func_8012D4C8(func_80123B80(), (Vec3 *) ((u8 *) temp_v0 + 0x794), (u8 *) temp_v0 + 0x7B8);
}

/* pulls a cover towards the leg it is on; its angle only turns in one plane: x is the acceleration, y the speed */
static __inline__ s32 getCoverPull(s32 target, s32 value, s32 factor)
{
    s32 pull = target - value;

    pull = (pull >> 12) * factor;
    return pull;
}

static __inline__ void stepTurn(s32 *accel, s32 *speed, s32 *angle, s32 drag)
{
    *speed += *accel;
    *speed -= scaleFixed(*speed, drag);
    *angle += *speed;
    *accel = 0;
}

#define pullCover(cover, target, factor, drag) \
    { \
        (cover).angle.x += getCoverPull(target, (cover).angle.z, factor); \
        stepTurn(&(cover).angle.x, &(cover).angle.y, &(cover).angle.z, drag); \
    }

static __inline__ void setTurn(Vec3 *angle, Vec3 *from)
{
    angle->z = from->z;
}

static __inline__ void setAngleX(Vec3 *angle, s32 x)
{
    angle->x = x;
}

static __inline__ void setAngleY(Vec3 *angle, s32 y)
{
    angle->y = y;
}

static __inline__ void setAngleZ(Vec3 *angle, s32 z)
{
    angle->z = z;
}

static __inline__ void unpackPair(Vec3 *pos, s32 xy)
{
    pos->x = (s16) xy;
    pos->y = xy >> 0x10;
}

static __inline__ void setDepth(Vec3 *pos, s32 z)
{
    pos->z = z;
}

static __inline__ s32 getShort(s16 *v)
{
    return *v;
}

static __inline__ void setWorkRotation(Vec3 *angle)
{
    func_80078014(WORK_ROTATION, angle);
}

static __inline__ void rotateWork(Vec3 *angle)
{
    setWorkRotation(angle);
    func_80077CE0(WORK_MATRIX, WORK_ROTATION);
}

static __inline__ void loadRotation(Matrix *m)
{
    gte_SetRotMatrix(m);
}

static __inline__ void loadTranslation(Matrix *m)
{
    gte_SetTransMatrix(m);
}

static __inline__ void loadMatrix(Matrix *m)
{
    loadRotation(m);
    loadTranslation(m);
}

static __inline__ void transformJointPoint(SVec4 *out, SVec4 *in)
{
    gte_ldv0(in);
    gte_rtv0tr();
    gte_stsvmac(out);
}

static __inline__ void resetWork(void)
{
    resetWorkRotation();
}

static __inline__ void setTranslation(Matrix *m, s32 x, s32 y, s32 z)
{
    m->t[0] = x;
    m->t[1] = y;
    m->t[2] = z;
}

static __inline__ void moveWork(s32 x, s32 y, s32 z)
{
    setTranslation(WORK_MATRIX, x, y, z);
}

static __inline__ void placeWorkAt(Vec3 *pos)
{
    resetWork();
    moveWork(pos->x, pos->y, pos->z);
}

static __inline__ void turnJoint(SVec4 *out, Vec3 *angle, SVec4 *offset)
{
    rotateWork(angle);
    loadMatrix(WORK_MATRIX);
    transformJointPoint(out, offset);
}

/* places the joint at the end of a bone */
static __inline__ void placeNext(PackedVec *from, Vec3 *angle, SVec4 *out, s32 joint)
{
    SVec4 *offsets = (SVec4 *) D_80121870;

    unpackPair(WORK_VECTOR, from->xy);
    setDepth(WORK_VECTOR, getShort(&from->z));
    placeWorkAt(WORK_VECTOR);
    turnJoint(out, angle, &offsets[joint]);
}

/* moves the pilot: every bone follows its parent, then each joint is placed at the end of the one before */
void func_8012A338(U7PilotBody *body)
{
    s32 distance;

    if (body->unk404 != 0)
    {
        return;
    }
    if (D_800A7EB0 == 0)
    {
        func_8012B6F0(body);
    }
    func_801276B0(&body->head, 0x333, 0x666);
    func_801273FC(&body->joints[0], 0x333, 0x666);
    func_801273FC(&body->joints[1], 0x1EB, 0x666);
    func_80127278(&body->joints[2], &body->joints[1].motion.pos, 0x199, 0x733);
    if (body->joints[1].motion.pos.z - body->joints[2].motion.pos.z > 0x15555555)
    {
        setTurn(&body->joints[2].motion.pos, &body->joints[1].motion.pos);
    }
    func_80127278(&body->joints[3], &body->joints[1].motion.pos, 0x199, 0x733);
    if (body->joints[1].motion.pos.z - body->joints[3].motion.pos.z < (s32) 0xEAAAAAAB)
    {
        setTurn(&body->joints[3].motion.pos, &body->joints[1].motion.pos);
    }
    func_801273FC(&body->joints[4], 0x333, 0x666);
    func_801273FC(&body->joints[5], 0x333, 0x666);
    func_80127278(&body->joints[6], &body->joints[4].motion.pos, 0x333, 0x666);
    func_80127278(&body->joints[7], &body->joints[5].motion.pos, 0x333, 0x666);
    func_80127278(&body->joints[8], &body->joints[6].motion.pos, 0x666, 0xCCC);
    func_80127278(&body->joints[9], &body->joints[7].motion.pos, 0x666, 0xCCC);
    pullCover(body->covers[0], body->joints[2].motion.pos.x, 0xF5, 0x733);
    distance = body->joints[2].motion.pos.x - body->covers[0].angle.z;
    if (distance < (s32) 0x95555556)
    {
        body->covers[0].angle.z = body->joints[2].motion.pos.x + 0x6AAAAAAA;
    }
    else if (distance > 0)
    {
        body->covers[0].angle.z = body->joints[2].motion.pos.x;
    }
    pullCover(body->covers[1], body->joints[3].motion.pos.x, 0xF5, 0x733);
    distance = body->joints[3].motion.pos.x - body->covers[1].angle.z;
    if (distance < (s32) 0x95555556)
    {
        body->covers[1].angle.z = body->joints[3].motion.pos.x + 0x6AAAAAAA;
    }
    else if (distance > 0)
    {
        body->covers[1].angle.z = body->joints[3].motion.pos.x;
    }
    pullCover(body->covers[2], body->covers[0].angle.z, 0x147, 0x266);
    if (body->covers[0].angle.z - body->covers[2].angle.z > 0)
    {
        body->covers[2].angle.z = body->covers[0].angle.z;
    }
    pullCover(body->covers[3], body->covers[1].angle.z, 0x147, 0x266);
    if (body->covers[1].angle.z - body->covers[3].angle.z > 0)
    {
        body->covers[3].angle.z = body->covers[1].angle.z;
    }
    func_801276B0(&body->limbs[0], 0x666, 0xCCC);
    func_80127578(&body->limbs[1], &body->joints[0].motion.pos, 0x199, 0x666);
    func_80127578(&body->limbs[2], &body->joints[0].motion.pos, 0x199, 0x666);
    func_80127578(&body->limbs[3], &body->joints[0].motion.pos, 0x199, 0x666);
    func_80127578(&body->limbs[4], &body->joints[0].motion.pos, 0x199, 0x666);
    placeNext((PackedVec *) &body->joints[1].offset, &body->joints[1].motion.pos,
              (SVec4 *) &body->joints[3].offset, 2);
    placeNext((PackedVec *) &body->joints[1].offset, &body->joints[1].motion.pos,
              (SVec4 *) &body->joints[2].offset, 1);
    placeNext((PackedVec *) &body->joints[0].offset, &body->joints[0].motion.pos,
              (SVec4 *) &body->joints[4].offset, 9);
    placeNext((PackedVec *) &body->joints[4].offset, &body->joints[4].motion.pos,
              (SVec4 *) &body->joints[6].offset, 11);
    placeNext((PackedVec *) &body->joints[6].offset, &body->joints[6].motion.pos,
              (SVec4 *) &body->joints[8].offset, 13);
    placeNext((PackedVec *) &body->joints[0].offset, &body->joints[0].motion.pos,
              (SVec4 *) &body->joints[5].offset, 10);
    placeNext((PackedVec *) &body->joints[5].offset, &body->joints[5].motion.pos,
              (SVec4 *) &body->joints[7].offset, 12);
    placeNext((PackedVec *) &body->joints[7].offset, &body->joints[7].motion.pos,
              (SVec4 *) &body->joints[9].offset, 14);
    setAngleX(POSE_ANGLE, body->joints[2].motion.pos.x);
    setAngleY(POSE_ANGLE, body->joints[2].motion.pos.y);
    setAngleZ(POSE_ANGLE, body->joints[2].motion.pos.z);
    placeNext((PackedVec *) &body->joints[2].offset, POSE_ANGLE, (SVec4 *) &body->covers[0].offset, 3);
    setAngleX(POSE_ANGLE, body->covers[0].angle.z);
    placeNext((PackedVec *) &body->covers[0].offset, POSE_ANGLE, (SVec4 *) &body->covers[2].offset, 5);
    setAngleX(POSE_ANGLE, body->covers[2].angle.z);
    setAngleX(POSE_ANGLE, body->joints[3].motion.pos.x);
    setAngleY(POSE_ANGLE, body->joints[3].motion.pos.y);
    setAngleZ(POSE_ANGLE, body->joints[3].motion.pos.z);
    placeNext((PackedVec *) &body->joints[3].offset, POSE_ANGLE, (SVec4 *) &body->covers[1].offset, 4);
    setAngleX(POSE_ANGLE, body->covers[1].angle.z);
    placeNext((PackedVec *) &body->covers[1].offset, POSE_ANGLE, (SVec4 *) &body->covers[3].offset, 6);
    setAngleX(POSE_ANGLE, body->covers[3].angle.z);
    placeNext((PackedVec *) &body->joints[0].offset, &body->joints[0].motion.pos,
              (SVec4 *) &body->head.offset, 8);
    func_80079F98(POSE_DIR, &body->head.offset, &body->head.motion.pos);
    applyMatrix(&body->head.hand, POSE_DIR, (u8 *) func_80123B80() + 0x6C);
    func_80127EEC((U7Arm *) &body->limbs[1], (PackedVec *) &body->joints[0].offset,
                  &body->joints[0].motion.pos, 0x10, 0);
    func_80127EEC((U7Arm *) &body->limbs[2], (PackedVec *) &body->joints[0].offset,
                  &body->joints[0].motion.pos, 0x11, 0);
    func_80127EEC((U7Arm *) &body->limbs[3], (PackedVec *) &body->joints[0].offset,
                  &body->joints[0].motion.pos, 0x12, 0);
    func_80127EEC((U7Arm *) &body->limbs[4], (PackedVec *) &body->joints[0].offset,
                  &body->joints[0].motion.pos, 0x13, 0);
    func_80127EEC((U7Arm *) &body->limbs[0], (PackedVec *) &body->joints[9].offset,
                  &body->joints[9].motion.pos, 0xF, 1);
    func_80079F48(&body->unk408, D_80121930, ((u8 *) func_80123B80() + 0x6C));
    body->unk408 += body->head.hand.x;
    body->unk40C += body->head.hand.y;
    body->unk410 += body->head.hand.z;
}

void func_8012B608(void *arg0)
{
    Vec3 *temp_s1;
    Vec3 *temp_s1_2;

    func_8012782C((u8 *) arg0 + 0x78, 0);
    func_801279D8((u8 *) arg0 + 0xA8);
    func_801279D8((u8 *) arg0 + 0xD8);
    func_8012782C((u8 *) arg0 + 0x48, 7);
    func_80127D4C(arg0);
    func_801279D8((u8 *) arg0 + 0x108);
    func_801279D8((u8 *) arg0 + 0x168);
    func_801279D8((u8 *) arg0 + 0x1C8);
    func_801279D8((u8 *) arg0 + 0x138);
    func_801279D8((u8 *) arg0 + 0x198);
    func_801279D8((u8 *) arg0 + 0x1F8);
    temp_s1 = (u8 *) arg0 + 0xC4;
    func_80127B78((u8 *) arg0 + 0x228, temp_s1);
    func_80127B78((u8 *) arg0 + 0x258, temp_s1);
    temp_s1_2 = (u8 *) arg0 + 0xF4;
    func_80127B78((u8 *) arg0 + 0x240, temp_s1_2);
    func_80127B78((u8 *) arg0 + 0x270, temp_s1_2);
    func_80127D4C((u8 *) arg0 + 0x288);
    func_80127D4C((u8 *) arg0 + 0x2D0);
    func_80127D4C((u8 *) arg0 + 0x318);
    func_80127D4C((u8 *) arg0 + 0x360);
    func_80127D4C((u8 *) arg0 + 0x3A8);
}

static __inline__ void getHeading(SVec4 *out, s32 length, U7Boss *boss)
{
    func_8007A030(out, length, boss->unk8C, boss->unk90);
}

static __inline__ s32 getForwardSpeed(void)
{
    s32 v;
    s32 sum;

    gte_ldv0(POSE_DIR);
    v = func_80123B80()->speed.x >> 12;
    gte_ldcontrol(((func_80123B80()->speed.y >> 12) << 0x10) | (v & 0xFFFF), 0);
    v = func_80123B80()->speed.z >> 12;
    gte_ldcontrol(v, 1);
    gte_ldcontrol(0, 2);
    gte_ldcontrol(0, 3);
    gte_ldcontrol(0, 4);
    gte_ldcontrol(0, 5);
    gte_ldcontrol(0, 6);
    gte_ldcontrol(0, 7);
    gte_rtv0();
    sum = readMac1();
    sum += readMac2();
    sum += readMac3();
    return sum;
}

static __inline__ void raiseArms(U7PilotBody *body)
{
    s32 a = getTurn(0xD5555556, body->joints[1].motion.pos.x, 0xCC);
    s32 b = getTurn(0xD5555556, body->joints[2].motion.pos.x, 0xCC);
    s32 c = getTurn(0xD5555556, body->joints[3].motion.pos.x, 0xCC);

    body->head.motion.accel.x += 0x1948B0F;
    body->covers[0].angle.x += 0x1E573AC;
    body->covers[1].angle.x += 0x1E573AC;
    body->covers[2].angle.x += 0xFDA80000;
    body->covers[3].angle.x += 0xFDA80000;
    body->joints[1].motion.accel.x += a;
    body->joints[2].motion.accel.x += b;
    body->joints[3].motion.accel.x += c;
}

static __inline__ Vec3 *getTarget(void)
{
    if (D_8009C030->unk3C != NULL)
    {
        return *D_8009C030->unk3C;
    }
    return NULL;
}

static __inline__ void sway(U7PilotBody *body, s32 y, s32 x)
{
    body->joints[0].motion.accel.y += y;
    body->joints[1].motion.accel.x += x;
}

static __inline__ s32 absOf(s32 v)
{
    if (v < 0)
    {
        v = -v;
    }
    return v;
}

/* how far a vector has to be shifted to fit in 16 bits */
static __inline__ s32 fitShift(s32 x, s32 y, s32 z)
{
    s32 bits = absOf(x);

    bits |= absOf(y);
    bits |= absOf(z);
    return getFarShift(countZeros(bits));
}

void func_8012B6F0(U7PilotBody *body)
{
    Vec3 *target;
    s32 on;

    *POSE_STICK = func_80123B80()->stick;
    on = 1;
    if (func_80123B80()->unk128 == on)
    {
        if (func_80123B80()->unk8CC != 0)
        {
            func_80129FC0(body);
        }
        else
        {
            func_80129644(body);
        }
        return;
    }
    if (func_80123B80()->unk128 == 2)
    {
        func_8012928C(body);
        return;
    }
    if (func_80123B80()->unk140 != 0)
    {
        func_80128DE8(body);
        return;
    }
    if (func_80123B80()->unk13C != 0)
    {
        func_8012928C(body);
        return;
    }
    if (func_80123B80()->unk158 != 0)
    {
        if (D_8009C030->unk4C == 0)
        {
            getHeading(POSE_DIR, 0x1000, func_80123B80());
            if (getForwardSpeed() < 0x80)
            {
                goto brake;
            }
        }
        else
        {
            getHeading(POSE_DIR, 0x1000, func_80123B80());
            if (POSE_DIR_Z < 0)
            {
                goto brake;
            }
        }
        func_80128A74(body);
        body->isBraking = 0;
        goto steer;
    brake:
        if (body->isBraking == 0)
        {
            body->side = body->side == 0;
        }
        func_80128B38(body);
        body->isBraking = on;
    steer:
        if (body->isBraking != 0)
        {
            if (POSE_STICK->vx < -0x800)
            {
                body->head.motion.accel.y += 0x329161F;
                body->joints[4].motion.accel.y -= 0x329161F;
                body->joints[1].motion.accel.y += 0xFF86A315;
                body->joints[2].motion.accel.y += 0xCA4587;
            }
            else if (POSE_STICK->vx > 0x800)
            {
                body->head.motion.accel.y += 0xFCD6E9E1;
                body->joints[4].motion.accel.y += 0x329161F;
                body->joints[1].motion.accel.y += 0x795CEB;
                body->joints[3].motion.accel.y += 0xFF35BA79;
            }
            if (POSE_STICK->vy < -0x800)
            {
                raiseArms(body);
            }
            else if (POSE_STICK->vy > 0x800)
            {
                func_80128764(body);
            }
        }
        else
        {
            if (POSE_STICK->vx < -0x800)
            {
                func_8012887C(body);
            }
            else if (POSE_STICK->vx > 0x800)
            {
                func_80128974(body);
            }
            if (POSE_STICK->vy < -0x800)
            {
                raiseArms(body);
            }
            else if (POSE_STICK->vy > 0x800)
            {
                func_80128764(body);
            }
        }
    }
    else
    {
        body->isBraking = 0;
        if (POSE_STICK->vx < -0x800)
        {
            func_8012887C(body);
            func_80123B80()->unk10C += 0x28744E;
        }
        else if (POSE_STICK->vx > 0x800)
        {
            func_80128974(body);
            func_80123B80()->unk10C += 0x28744E;
        }
        if (POSE_STICK->vy < -0x800)
        {
            raiseArms(body);
            body->joints[2].motion.accel.z += 0xFA0000;
            body->joints[3].motion.accel.z -= 0xFA0000;
        }
        else
        {
            func_80128C8C(body);
        }
    }
    target = getTarget();
    if (target != NULL)
    {
        U7Boss *boss = func_80123B80();
        PoseScratch *s;
        s32 shift;

        POSE_X = target->x - boss->unk34;
        POSE_Y = target->y - boss->unk38;
        POSE_Z = target->z - boss->unk3C;
        shift = fitShift(POSE_SCRATCH->offset.x, POSE_SCRATCH->offset.y, POSE_SCRATCH->offset.z);
        POSE_DIR_X = POSE_X >> shift;
        POSE_DIR_Y = POSE_Y >> shift;
        POSE_DIR_Z = POSE_Z >> shift;
        s = POSE_SCRATCH;
        gte_SetRotMatrix(&func_80123B80()->rotation);
        gte_ldv0(POSE_DIR);
        gte_rtv0();
        gte_stlvnl(POSE_OFFSET);
        func_80078CBC(&s->angle, POSE_OFFSET);
        body->head.motion.accel.x += getTurn(s->angle.x, body->head.motion.pos.x, 0x333);
        body->head.motion.accel.y += getTurn(s->angle.y, body->head.motion.pos.y, 0x199);
    }
    if (*(s32 *) POSE_STICK == 0 && func_80123B80()->unk158 == 0)
    {
        body->idleTime++;
    }
    else
    {
        body->idleTime = 0;
    }
    if (body->idleTime >= 0x1F)
    {
        U7Boss *boss = func_80123B80();

        sway(body, 0x2365C44, 0xFF5E2EC8);
        if (body->sway < 0)
        {
            boss->unk10C += 0x28744E;
            if (++body->sway == 0)
            {
                body->sway = ((s32) ((nextRandom() >> 0x10) * 0x3C) >> 0x10) + 0x3C;
            }
        }
        else
        {
            boss->unk10C += 0xFFD78BB2;
            if (--body->sway == 0)
            {
                body->sway = -(((s32) ((nextRandom() >> 0x10) * 0x3C) >> 0x10) + 0x3C);
            }
        }
    }
    if (body->breath < 0)
    {
        if (func_80123B80()->unk158 != 0)
        {
            func_801290E4(body);
        }
        else
        {
            body->joints[0].motion.accel.y += 0xF6A00000;
            body->joints[1].motion.accel.y += 0xFC180000;
            body->joints[4].motion.accel.x += 0xF45C0000;
            body->joints[5].motion.accel.x += 0xF5C40000;
            body->joints[8].motion.accel.z += 0xF7900000;
            body->limbs[0].motion.accel.x += 0xE7DC0000;
        }
        if (++body->breath >= 0)
        {
            body->breath = ((s32) ((nextRandom() >> 0x10) * 0x5A) >> 0x10) + 0x3C;
        }
    }
    else
    {
        func_801291B8(body);
        if (--body->breath < 0)
        {
            body->breath = ((s32) ((nextRandom() >> 0x10) * 0x5A) >> 0x10) - 0x96;
        }
    }
    func_80129484(body);
}

void func_8012C220(void)
{
    U7Boss *temp_s0;
    U7Boss *temp_v0;

    temp_s0 = func_80123B80();
    temp_v0 = func_80123B80();
    temp_v0->unk104 = (s32) (temp_v0->unk104 + 0xF81948B1);
    temp_s0->unk464 = (s32) (temp_s0->unk464 + 0x05A00000);
    temp_s0->unk494 = (s32) (temp_s0->unk494 + 0x07E6B74F);
    temp_s0->unk4C4 = (s32) (temp_s0->unk4C4 + 0x07E6B74F);
}

void func_8012C28C(U7Obj_8012C28C *arg0)
{
    s32 temp_a0;
    U7Boss *temp_s1;
    void *temp_s0;
    U7Boss *temp_v0;
    U7Boss *temp_v0_2;

    if (func_80123B80()->unk340 > 0)
    {
        if (arg0->unk84 != 0)
        {
            arg0->unk84 = 0;
        }
        if (arg0->unk80 == 0)
        {
            if (arg0->unk74 < 0xF)
            {
                if (++arg0->unk74 == 0xF)
                {
                    arg0->unk70 = 1;
                }
            }
            if (func_80122210(0x80) != 0)
            {
                if (arg0->unk70 != 0)
                {
                    func_80122244(func_80123B80(), (s32 *) &D_8009C064->pos, 0);
                    func_80122244(func_80123B80(), (s32 *) &D_8009C064->pos, 1);
                    func_80122244(func_80123B80(), (s32 *) &D_8009C064->pos, 2);
                    func_80122244(func_80123B80(), (s32 *) &D_8009C064->pos, 3);
                    arg0->unk70 = 0;
                    arg0->unk74 = 0;
                }
                playSoundAtB((u8 *) func_80123B80() + 0x34, 1, 3);
            }
            if ((func_80122200(0x40) != 0) && (arg0->unk78 == 0))
            {
                playSoundAtB((u8 *) func_80123B80() + 0x34, 1, 1);
                temp_s1 = func_80123B80();
                temp_s0 = (u8 *) func_80123B80() + 0x6A0;
                func_80122AB8((void *) temp_s1, temp_s0, (Vec3 *) ((u8 *) func_80123B80() + 0x6AC));
                arg0->unk84 = 1;
                arg0->unk78 = 1;
            }
            else
            {
                arg0->unk78 = 0;
            }
        }
        temp_v0 = func_80123B80();
        func_8007897C((Vec3 *) &arg0->unk88, 0x4000, temp_v0->unk8C, temp_v0->unk90);
        temp_v0_2 = func_80123B80();
        arg0->unk88 += temp_v0_2->unk34;
        arg0->unk8C += temp_v0_2->unk38;
        temp_a0 = arg0->unk98;
        arg0->unk90 += temp_v0_2->unk3C;
        if (temp_a0 <= 0)
        {
            if (arg0->unk70 != 0)
            {
                if (arg0->unk94 > 0)
                {
                    arg0->unk94--;
                    arg0->unk98 = 1;
                }
            }
            else
            {
                if (arg0->unk94 < 3)
                {
                    arg0->unk94++;
                    arg0->unk98 = 1;
                }
            }
        }
        else
        {
            arg0->unk98 = temp_a0 - 1;
        }
    }
}

void func_8012C580(U7Obj_8012C580 *arg0)
{
    arg0->unk70 = 0;
    arg0->unk74 = 0;
    arg0->unk78 = 0;
    arg0->unk7C = 0;
    arg0->unk80 = 0;
    arg0->unk84 = 0;
    arg0->unk88 = 0;
    arg0->unk8C = 0;
    arg0->unk90 = 0;
    arg0->unk94 = 0;
    arg0->unk98 = 0;
}

void func_8012C5B0(U7Obj_8012C5B0 *arg0)
{
    s32 *ptr = &D_800A7EE0.index;
    s32 temp_s0;

    if ((arg0->unk84 != 0) && (arg0->unk80 == 0))
    {
        temp_s0 = ((s32 *) D_80012FB4)[*ptr];
        func_8005D88C((Vec3 *) ((u8 *) func_80123B80() + 0x6A0), temp_s0, 0x3A000000, 0x200);
    }
}
