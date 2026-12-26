#include "common.h"
#include "pilot.h"
#include "final_camera.h"
#include "globals.h"
#include "math.h"
#include "model.h"
#include "turn.h"
#include "helpers.h"
#include "debug.h"
#include "debug_matrix.h"

const SVec4 D_8001357C[20] = {
    { 0, 194, -48, 0 },    { 120, -136, 45, 0 },   { -121, -136, 46, 0 }, { 7, -433, -23, 0 },
    { -14, -436, -10, 0 }, { 38, -500, 18, 0 },    { -34, -498, 3, 0 },   { 0, 322, -48, 0 },
    { 0, 109, 16, 0 },     { 170, 106, -11, 0 },   { -170, 106, -11, 0 }, { 147, 14, 0, 0 },
    { -147, 14, 0, 0 },    { 21, -218, 5, 0 },     { 21, -218, 5, 0 },    { 29, -341, 26, 0 },
    { 152, 114, -166, 0 }, { -164, 107, -157, 0 }, { 160, 89, -162, 0 },  { -160, 87, -162, 0 },
};

SVec4 D_8001361C[2] IN_RODATA = { { -7, -256, -537, 0 }, { -64, -768, 192, 0 } };

SVec4 D_8001362C[2] IN_RODATA = { { 0, 640, 0, 0 }, { 0, -1664, 128, 0 } };

SVec4 D_8009BC40 = { 0, 384, 128, 0 };

static __inline__ void scaleVec(Vec3 *v, Vec3 *in, s32 factor)
{
    v->x = (in->x >> 12) * factor;
    v->y = (in->y >> 12) * factor;
    v->z = (in->z >> 12) * factor;
}

void func_80040790(Pulled *arg0, Vec3 *target, s32 pull, s32 friction)
{
    Vec3 force;

    force.x = target->x - arg0->pos.x;
    force.y = target->y - arg0->pos.y;
    force.z = target->z - arg0->pos.z;
    scaleVec(&force, &force, pull);
    arg0->accel.x += force.x;
    arg0->accel.y += force.y;
    arg0->accel.z += force.z;
    arg0->speed.x += arg0->accel.x;
    arg0->speed.y += arg0->accel.y;
    arg0->speed.z += arg0->accel.z;
    force.x = (arg0->speed.x >> 12) * friction;
    force.y = (arg0->speed.y >> 12) * friction;
    force.z = (arg0->speed.z >> 12) * friction;
    arg0->speed.x -= force.x;
    arg0->speed.y -= force.y;
    arg0->speed.z -= force.z;
    arg0->pos.x += arg0->speed.x;
    arg0->pos.y += arg0->speed.y;
    arg0->pos.z += arg0->speed.z;
    arg0->accel.x = 0;
    arg0->accel.y = 0;
    arg0->accel.z = 0;
}

void func_80040914(Pulled *arg0, s32 pull, s32 friction)
{
    Vec3 force;

    force.x = -arg0->pos.x;
    force.y = -arg0->pos.y;
    force.z = -arg0->pos.z;
    scaleVec(&force, &force, pull);
    arg0->accel.x += force.x;
    arg0->accel.y += force.y;
    arg0->accel.z += force.z;
    arg0->speed.x += arg0->accel.x;
    arg0->speed.y += arg0->accel.y;
    arg0->speed.z += arg0->accel.z;
    force.x = (arg0->speed.x >> 12) * friction;
    force.y = (arg0->speed.y >> 12) * friction;
    force.z = (arg0->speed.z >> 12) * friction;
    arg0->speed.x -= force.x;
    arg0->speed.y -= force.y;
    arg0->speed.z -= force.z;
    arg0->pos.x += arg0->speed.x;
    arg0->pos.y += arg0->speed.y;
    arg0->pos.z += arg0->speed.z;
    arg0->accel.x = 0;
    arg0->accel.y = 0;
    arg0->accel.z = 0;
}

void func_80040A90(Obj_80040A90 *arg0, Vec3 *arg1, s32 pull, s32 friction)
{
    Vec3 drag;
    s32 x, y;

    x = -arg0->pos.x;
    x = (x >> 12) * pull;
    y = -arg0->pos.y;
    y = (y >> 12) * pull;
    arg0->accel.x += x;
    arg0->accel.y += y;
    arg0->speed.x += arg0->accel.x;
    arg0->speed.y += arg0->accel.y;
    arg0->speed.z += arg0->accel.z;
    drag.x = (arg0->speed.x >> 12) * friction;
    drag.y = (arg0->speed.y >> 12) * friction;
    drag.z = (arg0->speed.z >> 12) * friction;
    arg0->speed.x -= drag.x;
    arg0->speed.y -= drag.y;
    arg0->speed.z -= drag.z;
    arg0->pos.x += arg0->speed.x;
    arg0->pos.y += arg0->speed.y;
    arg0->pos.z += arg0->speed.z;
    arg0->accel.x = 0;
    arg0->accel.y = 0;
    arg0->accel.z = 0;
}

void func_80040BC8(Pulled *arg0, s32 pull, s32 friction)
{
    Vec3 force;

    force.x = -arg0->pos.x;
    force.y = -arg0->pos.y;
    force.z = -arg0->pos.z;
    scaleVec(&force, &force, pull);
    arg0->accel.x += force.x;
    arg0->accel.y += force.y;
    arg0->accel.z += force.z;
    arg0->speed.x += arg0->accel.x;
    arg0->speed.y += arg0->accel.y;
    arg0->speed.z += arg0->accel.z;
    force.x = (arg0->speed.x >> 12) * friction;
    force.y = (arg0->speed.y >> 12) * friction;
    force.z = (arg0->speed.z >> 12) * friction;
    arg0->speed.x -= force.x;
    arg0->speed.y -= force.y;
    arg0->speed.z -= force.z;
    arg0->pos.x += arg0->speed.x;
    arg0->pos.y += arg0->speed.y;
    arg0->pos.z += arg0->speed.z;
    arg0->accel.x = 0;
    arg0->accel.y = 0;
    arg0->accel.z = 0;
}

void func_80040D44(CockpitPart *arg0, s32 arg1)
{
    pushTranslate((void *) &D_8001357C[arg1]);
    rotateMatrix(&arg0[1].unk4);
    func_8006ACD4(arg0->unk0, 1);
    popMatrix();
}

void func_80040F0C(CockpitPart *arg0)
{
    pushTranslate(&arg0[1].unk10);
    rotateMatrix(&arg0[1].unk4);
    func_8006ACD4(arg0->unk0, 1);
    popMatrix();
}

void func_800410C8(CockpitPart *arg0, Vec3 *angle)
{
    copyVec((Vec3 *) PSX_SPAD(0x1F800028), angle);
    ((Vec3 *) PSX_SPAD(0x1F800028))->x = arg0->unkC;
    pushTranslate(&arg0->unk10);
    rotateMatrix((void *) PSX_SPAD(0x1F800028));
    func_8006ACD4(arg0->unk0, 1);
    popMatrix();
}

void func_800412B8(CockpitPart *arg0)
{
    pushTranslate(&arg0[1].unk10);
    rotateMatrix(&arg0[1].unk4);
    func_8006ACD4(arg0->unk0, 1);
    popMatrix();
}

#define WORK_VECTOR ((Vec3 *) PSX_SPAD(0x1F800360))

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

/* stores the last transformed point as a short vector */
#ifndef PLATFORM_PC
#define gte_stsvmac(r0) \
    __asm__ volatile("mfc2 $12, $25;mfc2 $13, $26;mfc2 $14, $27;sh $12, 0(%0);sh $13, 2(%0);sh $14, 4(%0)" \
                     : \
                     : "r"(r0) \
                     : "$12", "$13", "$14", "memory")
#endif

static __inline__ void transformJoint(SVec4 *out, Vec3 *angle, SVec4 *offset)
{
    func_80078014((MATRIX *) WORK_ROTATION, angle);
    func_80077CE0(WORK_MATRIX, (MATRIX *) WORK_ROTATION);
    gte_SetRotMatrix(WORK_MATRIX);
    gte_SetTransMatrix(WORK_MATRIX);
    gte_ldv0(offset);
    gte_rtv0tr();
    gte_stsvmac(out);
}

static __inline__ void placeAtElbow(Arm *obj)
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

#define WORK_POINT ((SVec4 *) PSX_SPAD(0x1F800040))
#define WORK_NORMAL ((SVec4 *) PSX_SPAD(0x1F800048))

static __inline__ void rotateCurrent(Vec3 *out, SVec4 *in)
{
    gte_ldv0(in);
    gte_rtv0();
    gte_stlvnl(out);
}

void func_80041474(Arm *obj, PackedVec *pos, Vec3 *angle, s32 joint, s32 hand)
{
    placeJoint(pos);
    transformJoint((SVec4 *) &obj->elbow, angle, &((SVec4 *) D_8001357C)[joint]);
    placeAtElbow(obj);
    transformJoint(WORK_POINT, &obj->angle, &D_8001361C[hand]);
    gte_ldv0(&D_8001362C[hand]);
    gte_rtv0();
    gte_stsv(WORK_NORMAL);
    applyMatrix(&obj->hand, WORK_POINT, (u8 *) D_8009C064 + 0x6C);
    rotateCurrent(&obj->direction, WORK_NORMAL);
}

#ifdef NON_MATCHING
/* Equivalent, but not matching: the clears and the loads are in another order */
static __inline__ void initLimb(Limb *part, u8 *model, WordPair *offset)
{
    part->offset.a = offset->a;
    part->offset.b = offset->b;
    part->model = (s32) model;
    clearVec3(part->motion.accel);
    clearVec3(part->motion.speed);
    clearVec3(part->motion.pos);
    clearVec3(part->hand);
}

static __inline__ void initBone(Bone *part, u8 *model, WordPair *offset)
{
    part->offset.a = offset->a;
    part->offset.b = offset->b;
    part->model = (s32) model;
    clearVec3(part->motion.accel);
    clearVec3(part->motion.speed);
    clearVec3(part->motion.pos);
}

static __inline__ void initCover(Cover *part, u8 *model, WordPair *offset)
{
    part->offset.a = offset->a;
    part->offset.b = offset->b;
    part->model = (s32) model;
    clearVec3(part->angle);
}

/* puts the parts of the body in their places */
void func_800417E8(PilotBody *body)
{
    WordPair *offsets = (WordPair *) D_8001357C;

    initLimb(&body->head, D_80118ED8, &offsets[8]);
    initBone(&body->joints[0], D_80116B98, &offsets[7]);
    initBone(&body->joints[1], D_80116508, &offsets[0]);
    initBone(&body->joints[2], D_801184A0, &offsets[1]);
    initBone(&body->joints[3], D_801189C0, &offsets[2]);
    initCover(&body->covers[0], D_80119FCC, &offsets[3]);
    initCover(&body->covers[1], D_8011AFA8, &offsets[4]);
    initCover(&body->covers[2], D_80118D74, &offsets[5]);
    initCover(&body->covers[3], D_8011A678, &offsets[6]);
    initBone(&body->joints[4], D_80119800, &offsets[9]);
    initBone(&body->joints[5], D_8011A7DC, &offsets[10]);
    initBone(&body->joints[6], D_8011832C, &offsets[11]);
    initBone(&body->joints[7], D_8011884C, &offsets[12]);
    initBone(&body->joints[8], D_801177CC, &offsets[13]);
    initBone(&body->joints[9], D_80117BC4, &offsets[14]);
    initLimb(&body->limbs[0], D_80117E8C, &offsets[15]);
    initLimb(&body->limbs[1], D_8011B654, &offsets[16]);
    initLimb(&body->limbs[2], D_8011B654, &offsets[17]);
    initLimb(&body->limbs[3], D_8011B654, &offsets[18]);
    initLimb(&body->limbs[4], D_8011B654, &offsets[19]);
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
INCLUDE_ASM("asm/nonmatchings/main/pilot", func_800417E8);
#endif

void func_80041D34(CockpitPart *arg0)
{
    arg0[0].unk4 += 0xFE6B74F1;
    if (D_8009C064->unk168 == 0)
    {
        arg0[5].unk4 += getStep(0x2AAAAAAA, arg0[6].unk4, 0xCC);
        arg0[7].unk4 += getStep(0x2AAAAAAA, arg0[8].unk4, 0xCC);
        arg0[9].unk4 += getStep(0x2AAAAAAA, arg0[10].unk4, 0xCC);
    }
    else
    {
        arg0[5].unk4 += getStep(0x2AAAAAAA, arg0[6].unk4, 0xCC);
        arg0[7].unk4 += getStep(0xD5555556, arg0[8].unk4, 0xCC);
        arg0[9].unk4 += getStep(0xD5555556, arg0[10].unk4, 0xCC);
        arg0[7].unkC += getStep(0xF8E38E39, arg0[8].unkC, 0xCC);
        arg0[9].unkC += getStep(0x71C71C7, arg0[10].unkC, 0xCC);
    }
    arg0[23].unk4 += 0xF2B9D6;
    arg0[24].unk4 += 0xF2B9D6;
    arg0[25].unk4 += 0x1900000;
    arg0[26].unk4 += 0x1900000;
}

void func_80041EDC(CockpitPart *arg0)
{
    arg0[0].unk4 += 0x1948B0F;
    if (D_8009C064->unk168 == 0)
    {
        arg0[5].unk4 += getStep(0xD5555556, arg0[6].unk4, 0xCC);
        arg0[7].unk4 += getStep(0xD5555556, arg0[8].unk4, 0xCC);
        arg0[9].unk4 += getStep(0xD5555556, arg0[10].unk4, 0xCC);
    }
    else
    {
        arg0[5].unk4 += getStep(0xD5555556, arg0[6].unk4, 0xCC);
        arg0[7].unk4 += getStep(0xD5555556, arg0[8].unk4, 0xCC);
        arg0[9].unk4 += getStep(0xD5555556, arg0[10].unk4, 0xCC);
    }
    arg0[23].unk4 += 0x1E573AC;
    arg0[24].unk4 += 0x1E573AC;
    arg0[25].unk4 += 0xFDA80000;
    arg0[26].unk4 += 0xFDA80000;
}

void func_80041FA8(CockpitPart *arg0)
{
    arg0[0].unk8 += 0x329161F;
    arg0[11].unk8 -= 0x329161F;
    if (D_8009C064->unk168 == 0)
    {
        arg0[5].unk8 += getStep(0xD5555556, arg0[6].unk8, 0xCC);
        arg0[7].unk8 += getStep(0xD5555556, arg0[8].unk8, 0xCC);
        arg0[9].unk8 += getStep(0xD5555556, arg0[10].unk8, 0xCC);
    }
    else
    {
        arg0[7].unk4 += getStep(0, arg0[8].unk4, 0xCC);
        arg0[23].unk4 += getStep(arg0[8].unk4 + 0x55555555, arg0[23].unkC, 0xCC);
    }
}

void func_800420B0(CockpitPart *arg0)
{
    arg0[0].unk8 -= 0x329161F;
    arg0[11].unk8 += 0x329161F;
    if (D_8009C064->unk168 == 0)
    {
        arg0[5].unk8 += getStep(0x2AAAAAAA, arg0[6].unk8, 0xCC);
        arg0[7].unk8 += getStep(0x2AAAAAAA, arg0[8].unk8, 0xCC);
        arg0[9].unk8 += getStep(0x2AAAAAAA, arg0[10].unk8, 0xCC);
    }
    else
    {
        arg0[9].unk4 += getStep(0, arg0[10].unk4, 0xCC);
        arg0[24].unk4 += getStep(arg0[10].unk4 + 0x55555555, arg0[24].unkC, 0xCC);
    }
}

void func_800421C0(CockpitPart *arg0)
{
    arg0[5].unk4 += getStep(0x471C71C7, arg0[6].unk4, 0x333);
    arg0[7].unk4 += getStep(arg0[6].unk4, arg0[8].unk4, 0x199);
    arg0[9].unk4 += getStep(arg0[6].unk4, arg0[10].unk4, 0x199);
    arg0[3].unk4 += 0x49C0000;
    arg0[7].unkC += 0x640000;
    arg0[9].unkC -= 0x640000;
    arg0[25].unk4 += 0x1900000;
    arg0[26].unk4 += 0x1900000;
}

void func_80042284(Obj_80042284 *arg0)
{
    arg0->unk7C += 0xFED40000;
    if (arg0->unk3FC != 0)
    {
        arg0->unkAC += 0xFDD00000;
        arg0->unkB0 += 0x1720000;
        arg0->unkB4 += 0xFF1A0000;
        arg0->unkDC += 0xFCC20000;
        arg0->unkE0 += 0xFF1A0000;
        arg0->unkE4 += 0x820000;
        arg0->unk22C += 0xF00000;
        arg0->unk244 += 0x3E80000;
        arg0->unk25C += 0x2300000;
        arg0->unk274 += 0xDC0000;
    }
    else
    {
        arg0->unkAC += 0xFCC20000;
        arg0->unkB0 += 0xE60000;
        arg0->unkB4 += 0xFF7E0000;
        arg0->unkDC += 0xFDD00000;
        arg0->unkE0 += 0xFE8E0000;
        arg0->unkE4 += 0xE60000;
        arg0->unk22C += 0x3E80000;
        arg0->unk244 += 0xF00000;
        arg0->unk25C += 0xDC0000;
        arg0->unk274 += 0x2300000;
    }
}

void func_800423D8(CockpitPart *arg0)
{
    arg0[5].unk4 += getStep(0xB8E38E39, arg0[6].unk4, 0x333);
    arg0[7].unk4 += getStep(arg0[6].unk4 + 0xEAAAAAAB, arg0[8].unk4, 0x199);
    arg0[9].unk4 += getStep(arg0[6].unk4 + 0xD5555556, arg0[10].unk4, 0x199);
    arg0[3].unk4 -= 0x5640000;
    arg0[7].unk8 += 0xDC0000;
    arg0[7].unkC -= 0xDC0000;
    arg0[9].unk8 -= 0x2D00000;
    arg0[9].unkC += 0x1900000;
    arg0[23].unk4 += 0x12C0000;
    arg0[24].unk4 += 0x3E80000;
}

static __inline__ void addTo2(s32 *value, s32 amount)
{
    *value += amount;
}

void func_800424D8(CockpitPart *arg0)
{
    addTo2(&arg0[3].unk4, 0x7800000);
    addTo2(&arg0[3].unk8, 0);
    addTo2(&arg0[3].unkC, 0);
    addTo2(&arg0[5].unk4, 0xFE200000);
    addTo2(&arg0[5].unk8, 0);
    addTo2(&arg0[5].unkC, 0);
    addTo2(&arg0[9].unk4, 0xFE700000);
    arg0[7].unk4 += getStep(arg0[6].unk4 + 0xC0000000, arg0[8].unk4, 0x199);
    addTo2(&arg0[9].unk8, 0);
    addTo2(&arg0[9].unkC, 0);
    arg0[7].unk8 += getStep(0x15555555, arg0[8].unk8, 0x199);
    arg0[7].unkC += getStep(0xEEEEEEEF, arg0[8].unkC, 0x199);
    arg0[9].unk4 += getStep(arg0[6].unk4 + 0xC71C71C8, arg0[10].unk4, 0x199);
    arg0[9].unk8 += getStep(0xD5555556, arg0[10].unk8, 0x199);
    arg0[9].unkC += getStep(0xE38E38E, arg0[10].unkC, 0x199);
    arg0[23].unk4 += 0x1A40000;
    arg0[24].unk4 += 0x3980000;
}

void func_80042644(CockpitPart *arg0)
{
    arg0[3].unk4 += getStep(0x471C71C7, arg0[4].unk4, 0x666);
    arg0[5].unk4 += getStep(0x471C71C7, arg0[6].unk4, 0x666);
    arg0[7].unk4 += getStep(arg0[6].unk4, arg0[8].unk4, 0x333);
    arg0[9].unk4 += getStep(arg0[6].unk4, arg0[10].unk4, 0x333);
    arg0[11].unk4 += getStep(0x55555555, arg0[12].unk4, 0x666);
    arg0[13].unk4 += getStep(0x55555555, arg0[14].unk4, 0x666);
    arg0[7].unkC += 0xFF380000;
    arg0[9].unkC += 0xC80000;
    arg0[23].unk4 += 0x1400000;
    arg0[24].unk4 += 0x1A40000;
    arg0[25].unk4 += 0x2580000;
    arg0[9].unk4 += 0xFC180000;
    arg0[26].unk4 += 0x2580000;
    arg0[11].unk8 += 0x6400000;
    arg0[13].unk8 -= 0x6400000;
    arg0[15].unk8 += 0xFB500000;
    arg0[17].unk8 += 0x4B00000;
    arg0[19].unk8 += 0xFC180000;
    arg0[21].unk8 += 0x3E80000;
    arg0[19].unk4 += 0x7D00000;
    arg0[21].unk4 += 0x7D00000;
    arg0[27].unk4 += getStep(0x40000000, arg0[28].unk4, 0x666);
    arg0[27].unk4 += 0x17700000;
    arg0[27].unk8 += 0x3E80000;
    arg0[30].unk4 += 0x3840000;
    arg0[30].unk8 += 0xFCE00000;
    arg0[33].unk4 += 0x3840000;
    arg0[33].unk8 += 0x3200000;
    arg0[36].unk4 -= 0x3840000;
    arg0[36].unk8 -= 0x3200000;
    arg0[39].unk4 -= 0x3840000;
    arg0[39].unk8 += 0x3200000;
    arg0[30].unkC += getStep(0xE0000000, arg0[31].unkC, 0x199);
    arg0[33].unkC += getStep(0x20000000, arg0[34].unkC, 0x199);
    arg0[36].unkC += getStep(0xA0000000, arg0[37].unkC, 0x199);
    arg0[39].unkC += getStep(0x60000000, arg0[40].unkC, 0x199);
}

void func_80042940(CockpitPart *arg0)
{
    arg0[3].unk8 += 0xFE480000;
    arg0[11].unk4 += 0xFB3C0000;
    arg0[11].unk8 += 0xFCB80000;
    arg0[13].unkC += 0xFF380000;
    arg0[15].unk4 += 0xFEAC0000;
    arg0[17].unk4 += 0xF00000;
    arg0[17].unk8 += 0xFDE40000;
    arg0[19].unk4 += 0xF5880000;
    arg0[19].unk8 += 0xF1500000;
    arg0[21].unk4 += 0xEEE40000;
    arg0[21].unk8 += 0xBE00000;
    arg0[27].unk4 += 0xE7500000;
}

static __inline__ void addTo(s32 *value, s32 amount)
{
    *value += amount;
}

static __inline__ void subFrom(s32 *value, s32 amount)
{
    *value -= amount;
}

void func_80042A04(CockpitPart *arg0)
{
    subFrom(&arg0[7].unk4, 0xC80000);
    addTo(&arg0[7].unk8, 0);
    addTo(&arg0[7].unkC, 0xC80000);
    subFrom(&arg0[9].unk4, 0xC80000);
    addTo(&arg0[9].unk8, 0);
    subFrom(&arg0[9].unkC, 0xC80000);
    arg0[23].unk4 += 0x1900000;
    arg0[24].unk4 += 0x1900000;
    arg0[25].unk4 += 0x1900000;
    arg0[26].unk4 += 0x1900000;
    addTo(&arg0[11].unk4, 0);
    addTo(&arg0[11].unk8, 0);
    addTo(&arg0[11].unkC, 0x2580000);
    addTo(&arg0[13].unk4, 0);
    addTo(&arg0[13].unk8, 0);
    subFrom(&arg0[13].unkC, 0x2580000);
    addTo(&arg0[15].unk4, 0);
    addTo(&arg0[15].unk8, 0);
    addTo(&arg0[15].unkC, 0x4B00000);
    addTo(&arg0[17].unk4, 0);
    addTo(&arg0[17].unk8, 0);
    subFrom(&arg0[17].unkC, 0x4B00000);
    addTo(&arg0[27].unk4, 0);
    addTo(&arg0[27].unk8, 0);
    addTo(&arg0[27].unkC, 0xF8300000);
    arg0[30].unk4 += 0x3840000;
    arg0[30].unk8 += 0xFCE00000;
    arg0[33].unk4 += 0x3840000;
    arg0[33].unk8 += 0x3200000;
    arg0[36].unk4 -= 0x3840000;
    arg0[36].unk8 -= 0x3200000;
    arg0[39].unk4 -= 0x3840000;
    arg0[39].unk8 += 0x3200000;
    arg0[30].unkC += getStep(0x638E38E3, arg0[31].unkC, 0x199);
    arg0[33].unkC += getStep(0x9C71C71D, arg0[34].unkC, 0x199);
    arg0[36].unkC += getStep(0x1C71C71C, arg0[37].unkC, 0x199);
    arg0[39].unkC += getStep(0xE38E38E4, arg0[40].unkC, 0x199);
}

void func_80042BFC(CockpitPart *arg0)
{
    if (D_8009C064->unk168 == 0)
    {
        arg0[30].unk4 += 0x3840000;
        arg0[30].unk8 += 0xFCE00000;
        arg0[33].unk4 += 0x3840000;
        arg0[33].unk8 += 0x3200000;
        arg0[36].unk4 -= 0x3840000;
        arg0[36].unk8 -= 0x3200000;
        arg0[39].unk4 -= 0x3840000;
        arg0[39].unk8 += 0x3200000;
    }
    else
    {
        arg0[30].unk4 += 0x1F40000;
        arg0[30].unk8 += 0xFCE00000;
        arg0[33].unk4 += 0x1F40000;
        arg0[33].unk8 += 0x3200000;
        arg0[36].unk4 -= 0x1F40000;
        arg0[36].unk8 -= 0x3200000;
        arg0[39].unk4 -= 0x1F40000;
        arg0[39].unk8 += 0x3200000;
    }
    if (D_8009C064->unk158 != 0 && arg0[42].unk10 == 0)
    {
        arg0[30].unkC += getStep(0xE0000000, arg0[31].unkC, 0x199);
        arg0[33].unkC += getStep(0x20000000, arg0[34].unkC, 0x199);
        arg0[36].unkC += getStep(0xA0000000, arg0[37].unkC, 0x199);
        arg0[39].unkC += getStep(0x60000000, arg0[40].unkC, 0x199);
    }
    else
    {
        arg0[30].unkC += getStep(0x638E38E3, arg0[31].unkC, 0x199);
        arg0[33].unkC += getStep(0x9C71C71D, arg0[34].unkC, 0x199);
        arg0[36].unkC += getStep(0x1C71C71C, arg0[37].unkC, 0x199);
        arg0[39].unkC += getStep(0xE38E38E4, arg0[40].unkC, 0x199);
    }
}

void func_80042DB0(CockpitPart *arg0)
{
    arg0[5].unk4 += 0x5A00000;
    arg0[7].unk8 += 0xFF740000;
    arg0[9].unk8 += 0x8C0000;
    arg0[23].unk4 += 0x500000;
    arg0[24].unk4 += 0x500000;
    arg0[25].unk4 += 0x2A80000;
    arg0[26].unk4 += 0x2A80000;
    arg0[11].unk4 += 0x9B00000;
    arg0[11].unk8 += 0xFE480000;
    arg0[11].unkC += 0x1B80000;
    arg0[13].unk4 += 0x9B00000;
    arg0[13].unk8 += 0x1B80000;
    arg0[13].unkC -= 0x1B80000;
    arg0[15].unk8 += 0xFCE00000;
    arg0[17].unk8 += 0x3200000;
    arg0[27].unk4 += 0x18880000;
    arg0[27].unk8 += 0x4B00000;
    arg0[30].unk4 += 0x1C20000;
    arg0[30].unk8 += 0xFE700000;
    arg0[33].unk4 += 0x1C20000;
    arg0[33].unk8 += 0x1900000;
    arg0[36].unk4 -= 0x1C20000;
    arg0[36].unk8 -= 0x1900000;
    arg0[39].unk4 -= 0x1C20000;
    arg0[39].unk8 += 0x1900000;
    arg0[30].unkC += getStep(0xE0000000, arg0[31].unkC, 0x199);
    arg0[33].unkC += getStep(0x20000000, arg0[34].unkC, 0x199);
    arg0[36].unkC += getStep(0xA0000000, arg0[37].unkC, 0x199);
    arg0[39].unkC += getStep(0x60000000, arg0[40].unkC, 0x199);
}

static __inline__ s32 randomSpread(void)
{
    return (nextRandom() >> 0x10) * 0xFCD - 0x7E6B74F;
}

static __inline__ void shakeShip(Obj7F4 *ship)
{
    ship->unk2C8 += randomSpread() / 2;
    ship->unk2CC += randomSpread() / 2;
    ship->unk2D0 += randomSpread() / 2;
    ship->unk298 += randomSpread();
    ship->unk29C += randomSpread();
    ship->unk2A0 += randomSpread();
}

void func_80042FB0(void)
{
    shakeShip(D_8009C064);
    startMotor(1, 3, 0xFF);
}

static __inline__ s32 randomShake(void)
{
    return (nextRandom() >> 0x10) * 0x7E7 + (s32) 0xFC0CA459;
}

void func_80043238(void)
{
    Vec3 *shake = (Vec3 *) PSX_SPAD(0x1F800028);

    shake->x = randomShake();
    SHAKE_Y = randomShake();
    SHAKE_Z = randomShake();
    D_8009C064->unk104 += shake->x;
    D_8009C064->unk108 += SHAKE_Y;
    D_8009C064->unk10C += SHAKE_Z;
    D_8009C064->unk2A0 -= SHAKE_Z * 8;
    SHAKE_X = -SHAKE_X * 4;
    SHAKE_Y = -SHAKE_Y * 4;
    SHAKE_Z = -SHAKE_Z * 4;
    D_8009C064->unk2F8 += shake->x;
    D_8009C064->unk2FC += SHAKE_Y;
    D_8009C064->unk300 += SHAKE_Z;
    D_8009C064->unk328 += shake->x;
    D_8009C064->unk32C += SHAKE_Y;
    D_8009C064->unk330 += SHAKE_Z;
    if (D_800A7E90.unk4 == 0 && D_8009C014 != 0)
    {
        D_8010A100.unk8[1] = 3;
        D_8010A100.active[1] = 0xFF;
    }
}

void func_80043468(void)
{
    Vec3 *shake = (Vec3 *) PSX_SPAD(0x1F800028);

    shake->x = randomShake();
    SHAKE_Y = randomShake();
    SHAKE_Z = randomShake();
    D_8009C064->unk104 += shake->x;
    D_8009C064->unk108 += SHAKE_Y;
    D_8009C064->unk10C += SHAKE_Z;
    D_8009C064->unk2A0 -= SHAKE_Z * 8;
    shake->x = -shake->x * 4;
    SHAKE_Y = -SHAKE_Y * 4;
    SHAKE_Z = -SHAKE_Z * 4;
    D_8009C064->unk2F8 += shake->x;
    D_8009C064->unk2FC += SHAKE_Y;
    D_8009C064->unk300 += SHAKE_Z;
    D_8009C064->unk328 += shake->x;
    D_8009C064->unk32C += SHAKE_Y;
    D_8009C064->unk330 += SHAKE_Z;
    if (D_800A7E90.unk4 == 0 && D_8009C014 != 0)
    {
        D_8010A100.unk8[1] = 9;
        D_8010A100.active[1] = 0xDC;
    }
}

#define PUSH_Y (((Vec3 *) PSX_SPAD(0x1F800038))->x)
#define PUSH_Z (((Vec3 *) PSX_SPAD(0x1F80003C))->x)

static __inline__ s32 randomPush(void)
{
    return (nextRandom() >> 0x10) * 0x23 + (s32) 0xFFEE38E4;
}

static __inline__ s32 randomJolt(void)
{
    return (nextRandom() >> 0x10) * 0xFCD + (s32) 0xF81948B1;
}

void func_80043698(void)
{
    Obj7F4 *ship = D_8009C064;
    Vec3 *push = (Vec3 *) PSX_SPAD(0x1F800034);

    push->x = randomPush();
    PUSH_Y = randomPush();
    PUSH_Z = randomPush();
    ship->accel.x += push->x;
    ship->accel.y += PUSH_Y;
    ship->accel.z += PUSH_Z;
    push->x = -push->x;
    PUSH_Y = -PUSH_Y;
    PUSH_Z = -PUSH_Z;
    if (D_8009C034 != NULL)
    {
        D_8009C034->motion.accel.x += push->x;
        D_8009C034->motion.accel.y += PUSH_Y;
        D_8009C034->motion.accel.z += PUSH_Z;
    }
    {
        Vec3 *shake = (Vec3 *) PSX_SPAD(0x1F800028);

        shake->x = randomJolt();
    };
    SHAKE_Y = randomJolt();
    SHAKE_Z = randomJolt();
    ship->unk104 += SHAKE_X;
    ship->unk108 += SHAKE_Y;
    ship->unk10C += SHAKE_Z;
    ship->unk2A0 -= SHAKE_Z * 8;
    SHAKE_X = -SHAKE_X * 4;
    SHAKE_Y = -SHAKE_Y * 4;
    SHAKE_Z = -SHAKE_Z * 4;
    ship->unk2F8 += SHAKE_X;
    ship->unk2FC += SHAKE_Y;
    ship->unk300 += SHAKE_Z;
    ship->unk328 += SHAKE_X;
    ship->unk32C += SHAKE_Y;
    ship->unk330 += SHAKE_Z;
    if (D_800A7E90.unk4 == 0 && D_8009C014 != 0)
    {
        D_8010A100.unk8[1] = 0x1E;
        D_8010A100.active[1] = 0xA0;
    }
}

void func_80043A5C(CockpitPart *arg0)
{
    arg0[0].unk4 += 0x6A40000;
    arg0[3].unk4 += 0x7D00000;
    arg0[5].unk4 += 0xFEFC0000;
    arg0[7].unk4 += 0xFD800000;
    arg0[7].unk8 += 0x500000;
    addTo(&arg0[7].unkC, 0);
    arg0[9].unk4 += 0xFFD80000;
    arg0[9].unk8 += 0xFE0C0000;
    arg0[9].unkC -= 0x500000;
    arg0[23].unk4 += 0x5780000;
    arg0[24].unk4 += 0x3700000;
    arg0[11].unk4 += 0xFA600000;
    addTo(&arg0[11].unk8, 0);
    arg0[11].unkC += 0xFE0C0000;
    arg0[13].unk4 += 0xF8440000;
    addTo(&arg0[13].unk8, 0);
    arg0[13].unkC += 0x1F40000;
    arg0[15].unkC += 0xFDF80000;
    arg0[17].unkC += 0x2080000;
    arg0[19].unkC += 0xFA240000;
    arg0[21].unkC += 0x6400000;
    arg0[27].unkC += 0x17700000;
    arg0[30].unk4 += 0x3840000;
    arg0[30].unk8 += 0xFCE00000;
    arg0[33].unk4 += 0x3840000;
    arg0[33].unk8 += 0x3200000;
    arg0[36].unk4 -= 0x3840000;
    arg0[36].unk8 -= 0x3200000;
    arg0[39].unk4 -= 0x3840000;
    arg0[39].unk8 += 0x3200000;
    arg0[30].unkC += getStep(0x638E38E3, arg0[31].unkC, 0x199);
    arg0[33].unkC += getStep(0x9C71C71D, arg0[34].unkC, 0x199);
    arg0[36].unkC += getStep(0x1C71C71C, arg0[37].unkC, 0x199);
    arg0[39].unkC += getStep(0xE38E38E4, arg0[40].unkC, 0x199);
}

void func_80043CA4(void)
{
    u8 *player = (u8 *) D_8009C064;

    *(s32 *) (player + 0x650) = 1;
    func_80055434(D_8009C064, (Vec3 *) (player + 0x250), (Vec3 *) (player + 0x274));
    func_80055434(D_8009C064, 0, (Vec3 *) (player + 0x49C));
    func_80055434(D_8009C064, 0, (Vec3 *) (player + 0x4B4));
    func_80055434(D_8009C064, 0, (Vec3 *) (player + 0x4CC));
    func_80055434(D_8009C064, (Vec3 *) (player + 0x388), (Vec3 *) (player + 0x3AC));
    func_80055434(D_8009C064, (Vec3 *) (player + 0x3E8), (Vec3 *) (player + 0x40C));
    func_80055434(D_8009C064, (Vec3 *) (player + 0x418), (Vec3 *) (player + 0x43C));
    func_80055434(D_8009C064, (Vec3 *) (player + 0x448), (Vec3 *) (player + 0x46C));
    func_80055434(D_8009C064, (Vec3 *) (player + 0x4D8), (Vec3 *) (player + 0x4FC));
    func_80055434(D_8009C064, (Vec3 *) (player + 0x568), (Vec3 *) (player + 0x58C));
    func_80055434(D_8009C064, (Vec3 *) (player + 0x5F8), (Vec3 *) (player + 0x61C));
}

static __inline__ void setTurn(Vec3 *angle, Vec3 *from)
{
    angle->z = from->z;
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

static __inline__ void resetWorkX(void)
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
    resetWorkX();
    moveWork(pos->x, pos->y, pos->z);
}

static __inline__ void setWorkRotation(Vec3 *angle)
{
    func_80078014((MATRIX *) WORK_ROTATION, angle);
}

static __inline__ void rotateWorkX(Vec3 *angle)
{
    setWorkRotation(angle);
    func_80077CE0(WORK_MATRIX, (MATRIX *) WORK_ROTATION);
}

static __inline__ void loadRotation(Matrix *m)
{
    gte_SetRotMatrix(m);
}

static __inline__ void loadTranslation(Matrix *m)
{
    gte_SetTransMatrix(m);
}

static __inline__ void loadMatrixX(Matrix *m)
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

static __inline__ void turnJoint(SVec4 *out, Vec3 *angle, SVec4 *offset)
{
    rotateWorkX(angle);
    loadMatrixX(WORK_MATRIX);
    transformJointPoint(out, offset);
}

/* places the joint at the end of a bone */
static __inline__ void placeNext(PackedVec *from, Vec3 *angle, SVec4 *out, s32 joint)
{
    SVec4 *offsets = (SVec4 *) D_8001357C;

    unpackPair(WORK_VECTOR, from->xy);
    setDepth(WORK_VECTOR, getShort(&from->z));
    placeWorkAt(WORK_VECTOR);
    turnJoint(out, angle, &offsets[joint]);
}

static __inline__ void setAngleX(Vec3 *angle, s32 x)
{
    angle->x = x;
}

/* scratchpad: working values of the pose */
#define POSE_ANGLE ((Vec3 *) PSX_SPAD(0x1F800028))

static __inline__ void setAngleY(Vec3 *angle, s32 y)
{
    angle->y = y;
}

static __inline__ void setAngleZ(Vec3 *angle, s32 z)
{
    angle->z = z;
}

#define POSE_DIR ((SVec4 *) PSX_SPAD(0x1F800040))

/* moves the pilot: every bone follows its parent, then each joint is placed at the end of the one before */
void func_80043DA8(PilotBody *body)
{
    s32 distance;

    if (body->unk404 != 0)
    {
        return;
    }
    if (D_800A7E90.unk20 == 0)
    {
        func_80045160(body);
    }
    func_80040BC8((Pulled *) &body->head, 0x333, 0x666);
    func_80040914((Pulled *) &body->joints[0], 0x333, 0x666);
    func_80040914((Pulled *) &body->joints[1], 0x1EB, 0x666);
    func_80040790((Pulled *) &body->joints[2], &body->joints[1].motion.pos, 0x199, 0x733);
    if (body->joints[1].motion.pos.z - body->joints[2].motion.pos.z > 0x15555555)
    {
        setTurn(&body->joints[2].motion.pos, &body->joints[1].motion.pos);
    }
    func_80040790((Pulled *) &body->joints[3], &body->joints[1].motion.pos, 0x199, 0x733);
    if (body->joints[1].motion.pos.z - body->joints[3].motion.pos.z < (s32) 0xEAAAAAAB)
    {
        setTurn(&body->joints[3].motion.pos, &body->joints[1].motion.pos);
    }
    func_80040914((Pulled *) &body->joints[4], 0x333, 0x666);
    func_80040914((Pulled *) &body->joints[5], 0x333, 0x666);
    func_80040790((Pulled *) &body->joints[6], &body->joints[4].motion.pos, 0x333, 0x666);
    func_80040790((Pulled *) &body->joints[7], &body->joints[5].motion.pos, 0x333, 0x666);
    func_80040790((Pulled *) &body->joints[8], &body->joints[6].motion.pos, 0x666, 0xCCC);
    func_80040790((Pulled *) &body->joints[9], &body->joints[7].motion.pos, 0x666, 0xCCC);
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
    func_80040BC8((Pulled *) &body->limbs[0], 0x666, 0xCCC);
    func_80040A90((Obj_80040A90 *) &body->limbs[1], &body->joints[0].motion.pos, 0x199, 0x666);
    func_80040A90((Obj_80040A90 *) &body->limbs[2], &body->joints[0].motion.pos, 0x199, 0x666);
    func_80040A90((Obj_80040A90 *) &body->limbs[3], &body->joints[0].motion.pos, 0x199, 0x666);
    func_80040A90((Obj_80040A90 *) &body->limbs[4], &body->joints[0].motion.pos, 0x199, 0x666);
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
    applyMatrix(&body->head.hand, POSE_DIR, (u8 *) D_8009C064 + 0x6C);
    func_80041474((Arm *) &body->limbs[1], (PackedVec *) &body->joints[0].offset, &body->joints[0].motion.pos,
                  0x10, 0);
    func_80041474((Arm *) &body->limbs[2], (PackedVec *) &body->joints[0].offset, &body->joints[0].motion.pos,
                  0x11, 0);
    func_80041474((Arm *) &body->limbs[3], (PackedVec *) &body->joints[0].offset, &body->joints[0].motion.pos,
                  0x12, 0);
    func_80041474((Arm *) &body->limbs[4], (PackedVec *) &body->joints[0].offset, &body->joints[0].motion.pos,
                  0x13, 0);
    func_80041474((Arm *) &body->limbs[0], (PackedVec *) &body->joints[9].offset, &body->joints[9].motion.pos,
                  0xF, 1);
    func_80079F48(&body->unk408, &D_8009BC40, ((u8 *) D_8009C064 + 0x6C));
    body->unk408 += body->head.hand.x;
    body->unk40C += body->head.hand.y;
    body->unk410 += body->head.hand.z;
}

void func_80045078(CockpitPart *arg0)
{
    func_80040D44(&arg0[5], 0);
    func_80040F0C(&arg0[7]);
    func_80040F0C(&arg0[9]);
    func_80040D44(&arg0[3], 7);
    func_800412B8(&arg0[0]);
    func_80040F0C(&arg0[11]);
    func_80040F0C(&arg0[15]);
    func_80040F0C(&arg0[19]);
    func_80040F0C(&arg0[13]);
    func_80040F0C(&arg0[17]);
    func_80040F0C(&arg0[21]);
    func_800410C8(&arg0[23], (Vec3 *) &arg0[8].unk4);
    func_800410C8(&arg0[25], (Vec3 *) &arg0[8].unk4);
    func_800410C8(&arg0[24], (Vec3 *) &arg0[10].unk4);
    func_800410C8(&arg0[26], (Vec3 *) &arg0[10].unk4);
    func_800412B8(&arg0[27]);
    func_800412B8(&arg0[30]);
    func_800412B8(&arg0[33]);
    func_800412B8(&arg0[36]);
    func_800412B8(&arg0[39]);
}

#define POSE_STICK ((DVECTOR *) PSX_SPAD(0x1F800050))

static __inline__ void getHeading(SVec4 *out, s32 length, Obj7F4 *ship)
{
    func_8007A030(out, length, ship->unk8C, ship->unk90);
}

static __inline__ s32 getForwardSpeed(void)
{
    s32 v;
    s32 sum;

    gte_ldv0(POSE_DIR);
    v = D_8009C064->speed.x >> 12;
    gte_ldcontrol(((D_8009C064->speed.y >> 12) << 0x10) | (v & 0xFFFF), 0);
    v = D_8009C064->speed.z >> 12;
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

#define POSE_DIR_Z (((SVec4 *) PSX_SPAD(0x1F800044))->x)

/* the pose while the ship leans to one side of its target */
static __inline__ void spreadLegs(PilotBody *body)
{
    body->joints[2].motion.accel.x += 0xFF9C0000;
    body->joints[2].motion.accel.z += 0x960000;
    body->joints[3].motion.accel.x += 0xFF9C0000;
    body->joints[3].motion.accel.z -= 0x960000;
    body->covers[0].angle.x += 0xFD440000;
    body->covers[1].angle.x += 0xFD440000;
}

static __inline__ void breatheOut(PilotBody *body)
{
    body->joints[0].motion.accel.y += 0x3E80000;
    body->joints[4].motion.accel.x += 0x44C0000;
    body->joints[4].motion.accel.y += 0x5DC0000;
    body->joints[4].motion.accel.z += 0x1E00000;
    body->joints[5].motion.accel.x += 0xF77C0000;
    body->joints[6].motion.accel.z += 0x35C0000;
    body->joints[7].motion.accel.x += 0xFF100000;
    body->joints[8].motion.accel.x += 0xEEF80000;
    body->joints[9].motion.accel.x += 0xFB3C0000;
    body->limbs[0].motion.accel.x += 0xE7500000;
}

static __inline__ void changeSide(PilotBody *body)
{
    if (body->isBraking == 0)
    {
        body->side = body->side == 0;
    }
}

static __inline__ Vec3 *getTarget(void)
{
    if (D_8009C030->unk3C != NULL)
    {
        return *D_8009C030->unk3C;
    }
    return NULL;
}

/* one component of it at a time */
#define POSE_X (((Vec3 *) PSX_SPAD(0x1F800034))->x)

#define POSE_Y (((Vec3 *) PSX_SPAD(0x1F800038))->x)
#define POSE_Z (((Vec3 *) PSX_SPAD(0x1F80003C))->x)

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

#define POSE_SCRATCH ((PoseScratch *) PSX_SPAD(0x1F800000))
#define POSE_DIR_X (((SVec4 *) PSX_SPAD(0x1F800040))->x)
#define POSE_DIR_Y (((SVec4 *) PSX_SPAD(0x1F800042))->x)
#define POSE_OFFSET ((Vec3 *) PSX_SPAD(0x1F800034))

void func_80045160(PilotBody *body)
{
    Vec3 *target;

    *POSE_STICK = D_8009C064->stick;
    if (D_8009C064->unk128 == 4)
    {
        if (D_8009C064->unk730 != 0)
        {
            func_80043A5C((CockpitPart *) body);
        }
        else
        {
            func_80042DB0((CockpitPart *) body);
        }
        return;
    }
    if (D_8009C064->unk128 == 5)
    {
        func_80042A04((CockpitPart *) body);
        return;
    }
    if (D_8009C064->unk140 != 0 && D_8009C030->unk4C == 0)
    {
        func_80042644((CockpitPart *) body);
        return;
    }
    if (D_8009C064->unk13C != 0)
    {
        func_80042A04((CockpitPart *) body);
        return;
    }
    if (D_8009C064->unk158 != 0 || D_8009C030->unk4C > 0)
    {
        if (D_8009C064->unk134 < 0x333 && getTarget() != NULL && D_8009C064->unk154 != 0)
        {
            body->isBraking = 0;
            spreadLegs(body);
        }
        else if (D_8009C030->unk4C == 0)
        {
            getHeading(POSE_DIR, 0x1000, D_8009C064);
            if (getForwardSpeed() >= 0x80)
            {
                goto forward;
            }
            changeSide(body);
            func_80042284((Obj_80042284 *) body);
            body->isBraking = 1;
        }
        else
        {
            getHeading(POSE_DIR, 0x1000, D_8009C064);
            if (POSE_DIR_Z >= 0)
            {
            forward:
                func_800421C0((CockpitPart *) body);
                body->isBraking = 0;
            }
            else
            {
                changeSide(body);
                func_800423D8((CockpitPart *) body);
                body->isBraking = 1;
            }
        }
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
                func_80041EDC((CockpitPart *) body);
            }
            else if (POSE_STICK->vy > 0x800)
            {
                func_80041D34((CockpitPart *) body);
            }
        }
        else
        {
            if (POSE_STICK->vx < -0x800)
            {
                func_80041FA8((CockpitPart *) body);
            }
            else if (POSE_STICK->vx > 0x800)
            {
                func_800420B0((CockpitPart *) body);
            }
            if (POSE_STICK->vy < -0x800)
            {
                func_80041EDC((CockpitPart *) body);
            }
            else if (POSE_STICK->vy > 0x800)
            {
                func_80041D34((CockpitPart *) body);
            }
        }
    }
    else
    {
        body->isBraking = 0;
        if (POSE_STICK->vx < -0x800)
        {
            func_80041FA8((CockpitPart *) body);
            D_8009C064->unk10C += 0x28744E;
        }
        else if (POSE_STICK->vx > 0x800)
        {
            func_800420B0((CockpitPart *) body);
            D_8009C064->unk10C += 0x28744E;
        }
        if (POSE_STICK->vy < -0x800)
        {
            func_80041EDC((CockpitPart *) body);
            body->joints[2].motion.accel.z += 0xFA0000;
            body->joints[3].motion.accel.z -= 0xFA0000;
        }
        else
        {
            func_800424D8((CockpitPart *) body);
        }
    }
    target = getTarget();
    if (target != NULL)
    {
        Obj7F4 *ship = D_8009C064;
        PoseScratch *s;
        s32 shift;

        POSE_X = target->x - ship->pos.x;
        POSE_Y = target->y - ship->pos.y;
        POSE_Z = target->z - ship->pos.z;
        shift = fitShift(POSE_SCRATCH->offset.x, POSE_SCRATCH->offset.y, POSE_SCRATCH->offset.z);
        POSE_DIR_X = POSE_X >> shift;
        POSE_DIR_Y = POSE_Y >> shift;
        POSE_DIR_Z = POSE_Z >> shift;
        s = POSE_SCRATCH;
        gte_SetRotMatrix(&D_8009C064->toShip);
        gte_ldv0(POSE_DIR);
        gte_rtv0();
        gte_stlvnl(POSE_OFFSET);
        func_80078CBC(&s->angle, POSE_OFFSET);
        body->head.motion.accel.x += getTurn(s->angle.x, body->head.motion.pos.x, 0x333);
        body->head.motion.accel.y += getTurn(s->angle.y, body->head.motion.pos.y, 0x199);
    }
    if (*(s32 *) POSE_STICK == 0 && D_8009C064->unk158 == 0)
    {
        body->idleTime++;
    }
    else
    {
        body->idleTime = 0;
    }
    if (body->idleTime >= 0x1F)
    {
        Obj7F4 *ship = D_8009C064;

        sway(body, 0x2365C44, 0xFF5E2EC8);
        if (body->sway < 0)
        {
            ship->unk10C += 0x28744E;
            if (++body->sway == 0)
            {
                body->sway = ((s32) ((nextRandom() >> 0x10) * 0x3C) >> 0x10) + 0x3C;
            }
        }
        else
        {
            ship->unk10C += 0xFFD78BB2;
            if (--body->sway == 0)
            {
                body->sway = -(((s32) ((nextRandom() >> 0x10) * 0x3C) >> 0x10) + 0x3C);
            }
        }
    }
    if (D_8009C030->unk4C > 0 && body->isBraking != 0)
    {
        breatheOut(body);
    }
    else if (body->breath < 0)
    {
        if (D_8009C064->unk158 != 0 || D_8009C030->unk4C > 0)
        {
            func_80042940((CockpitPart *) body);
        }
        else
        {
            body->joints[0].motion.accel.y += 0xF6A00000;
            body->joints[1].motion.accel.y += 0xFC180000;
            body->joints[4].motion.accel.x += 0xF45C0000;
            body->joints[5].motion.accel.x += 0xF5C40000;
            body->joints[8].motion.accel.z += 0xF7900000;
            body->limbs[0].motion.accel.x += 0xE7500000;
        }
        if (++body->breath >= 0)
        {
            body->breath = ((s32) ((nextRandom() >> 0x10) * 0x5A) >> 0x10) + 0x3C;
        }
    }
    else
    {
        breatheOut(body);
        if (--body->breath < 0)
        {
            body->breath = ((s32) ((nextRandom() >> 0x10) * 0x5A) >> 0x10) - 0x96;
        }
    }
    func_80042BFC((CockpitPart *) body);
}

void func_80045D30(void)
{
    D_8009C064->unk104 += 0xF81948B1;
    D_8009C064->unk2C8 += 0x17700000;
    D_8009C064->unk2F8 += 0x17B425ED;
    D_8009C064->unk328 += 0x17B425ED;
}
