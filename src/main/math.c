#include "common.h"
#include "math.h"
#include "globals.h"
#include "text.h"
#include "helpers.h"
#include "debug.h"
#include "debug_matrix.h"

const s16 D_80018338[10240] = {
#include "assets/main/D_80018338.inc"
};

SVec4 D_8009BFC4 = { 0, 0, 30720, 0 };

s32 D_80098A54[8] = { 0, -1, -1, 0, -1, 0, 0, -1 };

s32 D_80098A74[8] = { 0, 0x40000001, 0x80000001, 0x40000000, 1, 0xC0000000, 0x80000000, 0xC0000001 };

#ifndef PLATFORM_PC
#define gte_ldvxy1r(xy) __asm__ volatile("mtc2 %0, $2" : : "r"(xy))
#define gte_ldvz1r(z) __asm__ volatile("mtc2 %0, $3" : : "r"(z))
#define gte_ldir0(r0) __asm__ volatile("mtc2 %0, $8" : : "r"(r0))
#define gte_rtv1() GTE_CMD(0x4A48E012) /* rotation matrix * V1 */

/* R11 and R12, R13 and R21, R22 and R23, R31 and R32, R33 */
#define gte_ldrot(r0, reg) __asm__ volatile("ctc2 %0, $" #reg : : "r"(r0))
#endif

#ifdef NON_MATCHING
/* Equivalent, but not matching: the sines are copied through other registers */
#define ROTATION_WORK ((RotationWork *) PSX_SPAD(0x1F800378))

/* sets a rotation from three angles */
void func_80078014(MATRIX *m, Vec3 *angles)
{
    RotationWork *work = ROTATION_WORK;
    u32 x = (u32) angles->x >> 19;
    u32 y = (u32) angles->y >> 19;
    u32 z = (u32) angles->z >> 19;
    s32 cell;

    work->sx = D_80018338[x];
    work->cx = D_80018338[x + 0x800];
    work->sy = D_80018338[y];
    work->cy = D_80018338[y + 0x800];
    work->sz = D_80018338[z];
    work->cz = D_80018338[z + 0x800];
    gte_ldir0(work->sx);
    gte_ldir1(work->sy);
    gte_ldir2(work->cy);
    gte_gpf12();
    m->m[1][2] = -work->sx;
    gte_read(work->sxsy, 9);
    gte_read(work->sxcy, 10);
    startMul(work->cx, work->sy);
    gte_ldrot(work->cy, 0);
    gte_ldrot(work->sxsy, 1);
    gte_ldrot(work->cx << 16, 2);
    gte_ldrot(-work->sy, 3);
    gte_ldrot(work->sxcy, 4);
    gte_ldvxy0r(work->cz);
    gte_ldvz0r(work->sz);
    gte_rtv0();
    readMul(work->product);
    m->m[0][2] = work->product >> 12;
    startMul(work->cx, work->cy);
    gte_read(cell, 9);
    m->m[0][0] = cell;
    gte_read(cell, 10);
    m->m[1][0] = cell;
    gte_read(cell, 11);
    m->m[2][0] = cell;
    gte_ldvxy1r(-work->sz);
    gte_ldvz1r(work->cz);
    gte_rtv1();
    readMul(work->product);
    m->m[2][2] = work->product >> 12;
    gte_read(cell, 9);
    m->m[0][1] = cell;
    gte_read(cell, 10);
    m->m[1][1] = cell;
    gte_read(cell, 11);
    m->m[2][1] = cell;
}
#else
INCLUDE_ASM("asm/nonmatchings/main/math", func_80078014);
#endif

static __inline__ s32 readIr1(void)
{
    s32 r;

    gte_read(r, 9);
    return r;
}

static __inline__ s32 readIr2(void)
{
    s32 r;

    gte_read(r, 10);
    return r;
}

static __inline__ s32 readIr3(void)
{
    s32 r;

    gte_read(r, 11);
    return r;
}

/* sets a rotation from three angles of 10 bits each */
void func_80078220(MATRIX *m, u32 angles)
{
    AngleSines v;
    s32 x;
    s32 y;
    s32 z;
    s32 cx;
    s32 cz;
    s32 product;
    s32 ysxs;
    s32 ysxc;

    x = angles & 0x3FF;
    angles >>= 10;
    y = angles & 0x3FF;
    angles >>= 10;
    v.sx = D_80018338[x * 8];
    cx = D_80018338[x * 8 + 0x800];
    v.cx = cx;
    v.sy = D_80018338[y * 8];
    v.cy = D_80018338[y * 8 + 0x800];
    z = angles & 0x3FF;
    v.sz = D_80018338[z * 8];
    cz = D_80018338[z * 8 + 0x800];
    v.cz = cz;
    gte_ldir0(v.sy);
    gte_ldir1(v.sx);
    gte_ldir2(v.cx);
    gte_gpf12();
    m->m[2][0] = -v.sy;
    ysxs = readIr1();
    ysxc = readIr2();
    startMul(v.cy, v.sx);
    gte_ldrot(v.cy, 0);
    gte_ldrot(ysxs << 16, 1);
    gte_ldrot(-cx << 16, 2);
    gte_ldrot(ysxc, 3);
    gte_ldrot(v.sx, 4);
    gte_ldvxy0r(v.cz);
    gte_ldvz0r(v.sz);
    gte_rtv0();
    readMul(product);
    m->m[2][1] = product >> 12;
    startMul(v.cx, v.cy);
    m->m[0][0] = readIr1();
    m->m[0][1] = readIr2();
    m->m[0][2] = readIr3();
    gte_ldvxy0r(v.sz);
    gte_ldvz0r(-cz);
    gte_rtv0();
    readMul(product);
    m->m[2][2] = product >> 12;
    m->m[1][0] = readIr1();
    m->m[1][1] = readIr2();
    m->m[1][2] = readIr3();
}

/* sets a rotation from three angles of 10 bits each */
void func_800783CC(MATRIX *m, u32 angles, s32 turn)
{
    AngleSines v;
    s32 x;
    s32 y;
    s32 z;
    s32 cx;
    s32 cz;
    s32 product;
    s32 ysxs;
    s32 ysxc;

    x = (angles & 0x3FF) + (turn >> 22);
    angles >>= 10;
    y = angles & 0x3FF;
    angles >>= 10;
    v.sx = D_80018338[x * 8];
    cx = D_80018338[x * 8 + 0x800];
    v.cx = cx;
    v.sy = D_80018338[y * 8];
    v.cy = D_80018338[y * 8 + 0x800];
    z = angles & 0x3FF;
    v.sz = D_80018338[z * 8];
    cz = D_80018338[z * 8 + 0x800];
    v.cz = cz;
    gte_ldir0(v.sy);
    gte_ldir1(v.sx);
    gte_ldir2(v.cx);
    gte_gpf12();
    m->m[2][0] = -v.sy;
    ysxs = readIr1();
    ysxc = readIr2();
    startMul(v.cy, v.sx);
    gte_ldrot(v.cy, 0);
    gte_ldrot(ysxs << 16, 1);
    gte_ldrot(-cx << 16, 2);
    gte_ldrot(ysxc, 3);
    gte_ldrot(v.sx, 4);
    gte_ldvxy0r(v.cz);
    gte_ldvz0r(v.sz);
    gte_rtv0();
    readMul(product);
    m->m[2][1] = product >> 12;
    startMul(v.cx, v.cy);
    m->m[0][0] = readIr1();
    m->m[0][1] = readIr2();
    m->m[0][2] = readIr3();
    gte_ldvxy0r(v.sz);
    gte_ldvz0r(-cz);
    gte_rtv0();
    readMul(product);
    m->m[2][2] = product >> 12;
    m->m[1][0] = readIr1();
    m->m[1][1] = readIr2();
    m->m[1][2] = readIr3();
}

void func_80078580(Obj_80078580 *arg0, s32 *angle)
{
    angle[0] = -func_8007A938(arg0->unkA);
    angle[1] = func_8007A858(arg0->unk4, arg0->unk10);
    angle[2] = func_8007A858(arg0->unk6, arg0->unk8);
    func_80078014((MATRIX *) arg0, (Vec3 *) angle);
}

static __inline__ s32 getShift(s32 x, s32 y, s32 z)
{
    s32 zeros;

    if (x < 0)
    {
        x = -x;
    }
    if (y < 0)
    {
        y = -y;
    }
    x |= y;
    y = z;
    if (y < 0)
    {
        y = -y;
    }
    x |= y;
    gte_ldlzc(x);
    zeros = readZeros();
    if (zeros < 0x13)
    {
        return 0x13 - zeros;
    }
    return 0;
}

#define WORK_CELL0 (*(s32 *) PSX_SPAD(0x1F800320))

static __inline__ void resetWork(void)
{
    ((Vec3 *) PSX_SPAD(0x1F800324))->x = 0;
    ((Vec3 *) PSX_SPAD(0x1F800328))->x = 0x1000;
    ((Vec3 *) PSX_SPAD(0x1F80032C))->x = 0;
    ((Vec3 *) PSX_SPAD(0x1F800330))->x = 0x1000;
    ((Vec3 *) PSX_SPAD(0x1F800334))->x = 0;
    ((Vec3 *) PSX_SPAD(0x1F800338))->x = 0;
    ((Vec3 *) PSX_SPAD(0x1F80033C))->x = 0;
    WORK_CELL0 = 0x1000;
}

static __inline__ void rotateWork(Vec3 *result, Vec3 *in)
{
    SVec4 axis;
    s32 shift;

    gte_SetRotMatrix(WORK_ROTATION);
    shift = getShift(in->x, in->y, in->z);
    axis.x = in->x >> shift;
    axis.y = in->y >> shift;
    axis.z = in->z >> shift;
    gte_ldv0(&axis);
    gte_rtv0();
    gte_stlvnl(result);
    result->x <<= shift;
    result->y <<= shift;
    result->z <<= shift;
}

/* turns a vector by the angles around y and x */
void func_800785F0(Vec3 *result, Vec3 *in, Vec3 *angle)
{
    resetWork();
    turnWorkY(angle->y);
    turnWorkX(angle->x);
    rotateWork(result, in);
}

static __inline__ s32 getLengthShift(s32 length)
{
    gte_ldlzc(length);
    return getFarShift(readZeros());
}

void func_8007897C(Vec3 *out, s32 length, u32 rx, u32 ry)
{
    s32 x[2], y[2];
    s32 shift = getLengthShift(length);
    s32 v;

    length >>= shift;
    getSinCos(x, rx);
    startMul(length, x[1]);
    getSinCos(y, ry);
    gte_ldVXY0((x[0] << 0x10) | (y[0] & 0xFFFF));
    gte_ldVZ0(y[1]);
    length = -length;
    gte_ldcontrol(0, 3);
    gte_ldcontrol(0, 1);
    readMul(v);
    v >>= 12;
    gte_ldcontrol(v & 0xFFFF, 0);
    gte_ldcontrol(v & 0xFFFF, 4);
    gte_ldcontrol(length & 0xFFFF, 2);
    gte_rtv0();
    out->x = readMac1() << shift;
    out->y = readMac2() << shift;
    out->z = readMac3() << shift;
}

static __inline__ void rotateRel(void)
{
    s32 shift;

    gte_SetRotMatrix(WORK_ROTATION);
    shift = getShift(SPRITE_REL_X, SPRITE_REL_Y, SPRITE_REL_Z);
    gte_ldVXY0(((SPRITE_REL_Y >> shift) << 16) | ((SPRITE_REL_X >> shift) & 0xFFFF));
    gte_ldVZ0(SPRITE_REL_Z >> shift);
    gte_rtv0();
}

static __inline__ void setRotationY(s32 angle)
{
    u32 i = (u32) angle >> 19;
    s16 s = lookUpSine(i);
    s16 c = lookUpSine(i + 0x800);

    WORK_SHORTS->m[0][0] = c;
    WORK_SHORTS->m[0][1] = 0;
    WORK_SHORTS->m[0][2] = s;
    WORK_SHORTS->m[1][0] = 0;
    WORK_SHORTS->m[1][1] = 0x1000;
    WORK_SHORTS->m[1][2] = 0;
    WORK_SHORTS->m[2][0] = -s;
    WORK_SHORTS->m[2][1] = 0;
    WORK_SHORTS->m[2][2] = c;
    WORK_SHORTS->t[0] = WORK_SHORTS->t[1] = WORK_SHORTS->t[2] = 0;
}

void func_80078A9C(Vec3 *out, Vec3 *from, Vec3 *to)
{
    SPRITE_REL_X = to->x - from->x;
    SPRITE_REL_Y = to->y - from->y;
    SPRITE_REL_Z = to->z - from->z;
    out->y = func_8007A858(SPRITE_REL_X, SPRITE_REL_Z);
    setRotationY(-out->y);
    rotateRel();
    out->z = 0;
    out->x = -func_8007A858(readMac2(), readMac3());
}

static __inline__ void rotateDirection(Vec3 *v)
{
    s32 shift;

    gte_SetRotMatrix(WORK_ROTATION);
    shift = getShift(v->x, v->y, v->z);
    gte_ldVXY0(((v->y >> shift) << 16) | ((v->x >> shift) & 0xFFFF));
    gte_ldVZ0(v->z >> shift);
    gte_rtv0();
}

/* the angles of a direction */
void func_80078CBC(Vec3 *out, Vec3 *dir)
{
    out->y = func_8007A858(dir->x, dir->z);
    setRotationY(-out->y);
    rotateDirection(dir);
    out->z = 0;
    out->x = -func_8007A858(readMac2(), readMac3());
}

static __inline__ void setRotationX(s32 angle)
{
    u32 i = (u32) angle >> 19;
    s16 s = lookUpSine(i);
    s16 c = lookUpSine(i + 0x800);

    WORK_SHORTS->m[0][0] = 0x1000;
    WORK_SHORTS->m[0][1] = 0;
    WORK_SHORTS->m[0][2] = 0;
    WORK_SHORTS->m[1][0] = 0;
    WORK_SHORTS->m[1][1] = c;
    WORK_SHORTS->m[1][2] = -s;
    WORK_SHORTS->m[2][0] = 0;
    WORK_SHORTS->m[2][1] = s;
    WORK_SHORTS->m[2][2] = c;
    WORK_SHORTS->t[0] = WORK_SHORTS->t[1] = WORK_SHORTS->t[2] = 0;
}

void func_80078E8C(Vec3 *out, Vec3 *from, Vec3 *to)
{
    SPRITE_REL_X = to->x - from->x;
    SPRITE_REL_Y = to->y - from->y;
    SPRITE_REL_Z = to->z - from->z;
    out->x = func_8007A858(-SPRITE_REL_Y, SPRITE_REL_Z);
    setRotationX(-out->x);
    rotateRel();
    out->z = 0;
    out->y = func_8007A858(readMac1(), readMac3());
}

void func_800790A4(Vec3 *out, Vec3 *dir)
{
    s32 shift;

    out->x = func_8007A858(-dir->y, dir->z);
    setRotationX(-out->x);
    gte_SetRotMatrix(WORK_ROTATION);
    shift = getShift(dir->x, dir->y, dir->z);
    gte_ldVXY0(((dir->y >> shift) << 16) | ((dir->x >> shift) & 0xFFFF));
    gte_ldVZ0(dir->z >> shift);
    gte_rtv0();
    out->z = 0;
    out->y = func_8007A858(readMac1(), readMac3());
}

#define setRotY(mtx, angle) \
    { \
        u32 i = (u32) (angle) >> 19; \
        s16 s = sineAt(i); \
        s16 c = sineAt(i + 0x800); \
\
        (mtx).m[0][0] = c; \
        (mtx).m[0][1] = 0; \
        (mtx).m[0][2] = s; \
        (mtx).m[1][0] = 0; \
        (mtx).m[1][1] = 0x1000; \
        (mtx).m[1][2] = 0; \
        (mtx).m[2][0] = -s; \
        (mtx).m[2][1] = 0; \
        (mtx).m[2][2] = c; \
        (mtx).t[0] = (mtx).t[1] = (mtx).t[2] = 0; \
    }

#define setRotX(mtx, angle) \
    { \
        u32 i = (u32) (angle) >> 19; \
        s16 s = sineAt(i); \
        s16 c = sineAt(i + 0x800); \
\
        (mtx).m[0][0] = 0x1000; \
        (mtx).m[0][1] = 0; \
        (mtx).m[0][2] = 0; \
        (mtx).m[1][0] = 0; \
        (mtx).m[1][1] = c; \
        (mtx).m[1][2] = -s; \
        (mtx).m[2][0] = 0; \
        (mtx).m[2][1] = s; \
        (mtx).m[2][2] = c; \
        (mtx).t[0] = (mtx).t[1] = (mtx).t[2] = 0; \
    }

#define turnRotY(mtx, angle) \
    { \
        u32 i = (u32) (angle) >> 19; \
        s16 s = sineAt(i); \
        s16 c = sineAt(i + 0x800); \
        SVec4 axis; \
        SVec4 out; \
        SVec4 *in = &axis; \
\
        gte_SetRotMatrix(&(mtx)); \
        axis.x = c; \
        axis.y = 0; \
        axis.z = -s; \
        gte_ldv0(in); \
        gte_rtv0(); \
        axis.x = s; \
        axis.z = c; \
        gte_stsv(&out); \
        (mtx).m[0][0] = out.x; \
        (mtx).m[1][0] = out.y; \
        (mtx).m[2][0] = out.z; \
        gte_ldv0(in); \
        gte_rtv0(); \
        gte_stsv(&out); \
        (mtx).m[0][2] = out.x; \
        (mtx).m[1][2] = out.y; \
        (mtx).m[2][2] = out.z; \
    }

static __inline__ void setAngle(s32 *angle, s32 value)
{
    *angle = value;
}

/* the angles of a matrix that looks along a direction, with the given side */
void func_80079270(Vec3 *angle, Vec3 *dir, Vec3 *side)
{
    MATRIX mtx;
    SVec4 v;
    s32 a;
    s32 b;
    s32 d;

    angle->y = func_8007A858(dir->x, dir->z);
    setRotY(mtx, -angle->y);
    gte_SetRotMatrix(&mtx);
    v.x = dir->x;
    v.y = dir->y;
    v.z = dir->z;
    gte_ldv0(&v);
    gte_rtv0();
    setRotX(mtx, -angle->x); /* the old angle: the new one is not known yet */
    gte_stlvnl1(&a);
    gte_stlvnl2(&b);
    setAngle(&angle->x, -func_8007A858(a, b));
    turnRotY(mtx, -angle->y);
    gte_SetRotMatrix(&mtx);
    v.x = side->x;
    v.y = side->y;
    v.z = side->z;
    gte_ldv0(&v);
    gte_rtv0();
    gte_stlvnl0(&d);
    gte_stlvnl1(&a);
    setAngle(&angle->z, -func_8007A858(d, a));
}

/* the angles of a direction */
void func_800795A8(Vec3 *angle, SVec4 *dir)
{
    Vec3 v;
    MATRIX mtx;
    s32 i, j;
    s16 *table;
    s16 s, c;
    s32 n;

    angle->y = func_8007A858(dir->x, dir->z);
    i = (u32) -angle->y >> 19;
    table = *(s16 **) PSX_SPAD(0x1F80039C);
    s = table[i];
    n = table[i];
    j = i + 0x800;
    c = table[j];
    mtx.m[0][0] = c;
    mtx.m[0][1] = 0;
    mtx.m[0][2] = s;
    mtx.m[1][0] = 0;
    mtx.m[1][1] = 0x1000;
    mtx.m[1][2] = 0;
    mtx.m[2][0] = -n;
    mtx.m[2][1] = 0;
    mtx.m[2][2] = c;
    mtx.t[0] = mtx.t[1] = mtx.t[2] = 0;
    gte_SetRotMatrix(&mtx);
    gte_ldv0(dir);
    gte_rtv0();
    angle->z = 0;
    gte_stlvnl(&v);
    angle->x = -func_8007A858(v.y, v.z);
}

/* scratchpad: a word at an address */
#define TURN_WORD(address) (((Vec3 *) (address))->x)

#define TURN_FROM_Y TURN_WORD(PSX_SPAD(0x1F800004))
#define TURN_FROM_Z TURN_WORD(PSX_SPAD(0x1F800008))
#define TURN_TO_Y TURN_WORD(PSX_SPAD(0x1F800010))
#define TURN_TO_Z TURN_WORD(PSX_SPAD(0x1F800014))
#define TURN_DIR_X TURN_WORD(PSX_SPAD(0x1F800018))
#define TURN_DIR_Y TURN_WORD(PSX_SPAD(0x1F80001C))
#define TURN_DIR_Z TURN_WORD(PSX_SPAD(0x1F800020))
#define TURN_ANGLE_X TURN_WORD(PSX_SPAD(0x1F800024))
#define TURN_ANGLE_Y TURN_WORD(PSX_SPAD(0x1F800028))

static __inline__ void getDirection(Vec3 *out, Vec3 *angle)
{
    func_80078014((MATRIX *) WORK_ROTATION, angle);
    gte_SetRotMatrix(WORK_ROTATION);
    gte_ldv0(&D_8009BFC4);
    gte_rtv0();
    gte_stlvnl(out);
}

static __inline__ void turnTo(s32 *out, s32 to, s32 from, s32 rate)
{
    s32 turn = to - from;

    if (ABS(turn) > 0x80000)
    {
        *out = (turn >> 12) * rate + from;
    }
    else
    {
        *out = (turn * rate >> 12) + from;
    }
}

/* turn an angle part of the way to another one */
void func_800796BC(Vec3 *angle, Vec3 *target, s32 rate)
{
    if (rate == 0x1000)
    {
        angle->x = target->x;
        angle->y = target->y;
        angle->z = target->z;
    }
    else
    {
        TurnWork *work = (TurnWork *) PSX_SPAD(0x1F800000);
        Vec3 *to;

        getDirection(&work->from, angle);
        to = &work->to;
        getDirection(to, target);
        TURN_DIR_X = to->x - work->from.x;
        TURN_DIR_Y = TURN_TO_Y - TURN_FROM_Y;
        TURN_DIR_Z = TURN_TO_Z - TURN_FROM_Z;
        TURN_DIR_X = TURN_DIR_X * rate >> 12;
        TURN_DIR_Y = TURN_DIR_Y * rate >> 12;
        TURN_DIR_Z = TURN_DIR_Z * rate >> 12;
        TURN_DIR_X += work->from.x;
        TURN_DIR_Y += TURN_FROM_Y;
        TURN_DIR_Z += TURN_FROM_Z;
        func_80078CBC(&work->angle, &work->dir);
        if (TURN_ANGLE_X == 0x40000000 || TURN_ANGLE_X == 0xC0000000)
        {
            turnTo(&TURN_ANGLE_Y, target->y, angle->y, rate);
        }
        turnTo(&work->angle.z, target->z, angle->z, rate);
        angle->x = work->angle.x;
        angle->y = work->angle.y;
        angle->z = work->angle.z;
    }
}

s32 func_800799AC(Vec3 *pos, void *out)
{
    Vec3 *rel = SCREEN_REL;
    ScreenWork *work;
    s32 shift;
    s32 flag;
    s32 zero;

    rel->x = pos->x - D_8009C010->t[0];
    SCREEN_REL_Y = pos->y - D_8009C010->t[1];
    SCREEN_REL_Z = pos->z - D_8009C010->t[2];
    work = SCREEN_WORK;
    shift = getVectorShift(rel);
    work->v.x = work->rel.x >> shift;
    work->v.y = work->rel.y >> shift;
    work->v.z = work->rel.z >> shift;
    gte_SetRotMatrix(D_8009C010);
    gte_ldcontrol(0, 5);
    gte_ldcontrol(0, 6);
    gte_ldcontrol(0, 7);
    NOTE_SHIFT(shift)
    gte_ldv0(&work->v);
    gte_rtps();
    gte_stsxy(out);
    gte_readcontrol(flag, 31);
    flag &= 0x20000;
    return flag == 0;
}

#ifndef PLATFORM_PC
#define gte_ldrgbc_r(r0) __asm__ volatile("mtc2 %0, $6" : : "r"(r0))
#endif

/* a colour on its way to another */
s32 func_80079AF4(s32 color, u32 far, s32 amount)
{
    s32 result;

    gte_ldcontrol_r((far & 0xFF) << 4, 21);
    gte_ldcontrol_r((far >> 4) & 0xFF0, 22);
    gte_ldcontrol_r((far >> 12) & 0xFF0, 23);
    gte_ldrgbc_r(color);
    gte_lddp_r(amount);
    gte_dpcs();
    gte_read(result, 22);
    gte_ldcontrol_r(0, 21);
    gte_ldcontrol_r(0, 22);
    gte_ldcontrol_r(0, 23);
    return result;
}

void func_80079B48(Vec3 *out, SVec4 *in, s32 count)
{
    s32 i;

    gte_ldv0(in);
    gte_rtv0();
    in++;
    for (i = 1; i < count; i++)
    {
        gte_stlvl(&out[i - 1]);
        gte_ldv0(in);
        gte_rtv0();
        in++;
    }
    gte_stlvl(&out[i - 1]);
}

void func_80079BD0(Vec3 *out, SVec4 *in, s32 count)
{
    s32 i;

    gte_ldv0(in);
    gte_rtv0tr();
    in++;
    for (i = 1; i < count; i++)
    {
        gte_stlvnl(&out[i - 1]);
        gte_ldv0(in);
        gte_rtv0tr();
        in++;
    }
    gte_stlvnl(&out[i - 1]);
}

/* rotates a vector that may be too long for the GTE by a set of angles */
void func_80079C58(Vec3 *out, const Vec3 *in, Vec3 *angle)
{
    Matrix *m = (Matrix *) PSX_SPAD(0x1F800320);
    SVec4 v;
    s32 shift;

    func_80078014((MATRIX *) m, angle);
    gte_SetRotMatrix(m);
    shift = getVectorShift((Vec3 *) in);
    v.x = in->x >> shift;
    v.y = in->y >> shift;
    v.z = in->z >> shift;
    gte_ldv0(&v);
    gte_rtv0();
    gte_stlvnl(out);
    out->x <<= shift;
    out->y <<= shift;
    out->z <<= shift;
}

void func_80079DA8(Vec3 *out, SVec4 *in, Vec3 *angle)
{
    Matrix *m = (Matrix *) PSX_SPAD(0x1F800320);

    func_80078014((MATRIX *) m, angle);
    gte_SetRotMatrix(m);
    gte_ldv0(in);
    gte_rtv0();
    gte_stlvnl(out);
}

/* rotates a vector that may be too long for the GTE */
void func_80079E34(Vec3 *out, Vec3 *in, Matrix *mtx)
{
    SVec4 v;
    s32 shift;

    gte_SetRotMatrix(mtx);
    shift = getVectorShift(in);
    v.x = in->x >> shift;
    v.y = in->y >> shift;
    v.z = in->z >> shift;
    gte_ldv0(&v);
    gte_rtv0();
    gte_stlvnl(out);
    out->x <<= shift;
    out->y <<= shift;
    out->z <<= shift;
}

void func_80079F48(void *out, void *v, void *m)
{
    gte_SetRotMatrix(m);
    gte_ldv0(v);
    gte_rtv0();
    gte_stlvnl(out);
}

void func_80079F98(void *arg0, void *in, void *angle)
{
    Matrix *m = (Matrix *) PSX_SPAD(0x1F800320);

    func_80078014((MATRIX *) m, angle);
    gte_SetRotMatrix(m);
    gte_ldv0(in);
    gte_rtv0();
    gte_stsv(arg0);
}

/* the 16-bit vector of a length in a direction */
void func_8007A030(void *out, s16 length, s32 rx, s32 ry)
{
    s32 x[2], y[2];
    s32 v;

    getSinCos(x, rx);
    startMul(length, x[1]);
    getSinCos(y, ry);
    gte_ldVXY0((x[0] << 0x10) | (y[0] & 0xFFFF));
    gte_ldVZ0(y[1]);
    length = -length;
    gte_ldcontrol(0, 3);
    gte_ldcontrol(0, 1);
    gte_ldcontrol(length & 0xFFFF, 2);
    readMul(v);
    v >>= 12;
    gte_ldcontrol(v & 0xFFFF, 0);
    gte_ldcontrol(v & 0xFFFF, 4);
    gte_rtv0();
    gte_stsv(out);
}

void *func_8007A104(void *arg0, s32 size, void (*update)(), void (*draw)(), void (*onDestroy)())
{
    Task *task = func_8007A53C(size + sizeof(Task));
    Task **link;
    Task *next;

    if (task == NULL)
    {
        return NULL;
    }
    link = &TASK(arg0)->next;
    for (next = *link; next != NULL; next = *link)
    {
        link = &next->next;
    }
    *link = task;
    task->next = NULL;
    task->children = NULL;
    task->update = update;
    task->draw = draw;
    task->onDestroy = onDestroy;
    task->dying = 0;
#ifdef PLATFORM_PC
    psx_tween_new(task);
#endif
    return task + 1;
}

void *func_8007A198(void *arg0, s32 size, void (*update)(), void (*draw)(), void (*onDestroy)())
{
    Task *task = func_8007A53C(size + sizeof(Task));
    Task **link;
    Task *next;

    if (task == NULL)
    {
        return NULL;
    }
    link = &TASK(arg0)->children;
    for (next = *link; next != NULL; next = *link)
    {
        link = &next->next;
    }
    *link = task;
    task->next = NULL;
    task->children = NULL;
    task->update = update;
    task->draw = draw;
    task->onDestroy = onDestroy;
    task->dying = 0;
#ifdef PLATFORM_PC
    psx_tween_new(task);
#endif
    return task + 1;
}

Task *func_8007A22C(void)
{
#ifdef PLATFORM_PC
    psx_tween_stop();
#endif
    D_8010F200.next = NULL;
    D_8010F200.children = NULL;
    D_8010F200.update = NULL;
    D_8010F200.draw = NULL;
    D_8010F200.onDestroy = NULL;
    D_8010F200.dying = 0;
    return &D_8010F200 + 1;
}

void func_8007A254(void)
{
    Task *task = D_8010F200.children;

    if (task != NULL)
    {
        do
        {
            task->update = 0;
            task = task->next;
        } while (task != NULL);
        func_8007A2B0();
        func_8007A2B0();
        func_8007A2B0();
    }
}

void *func_8007A2A4(void)
{
    return &D_8010F200 + 1;
}

void func_8007A2B0(void)
{
    Task *root = &D_8010F200;
    Task **list = &root->children;

    if (*list != NULL)
    {
        func_8007A360(list);
    }
}

void func_8007A2E8(void)
{
    Task *root = &D_8010F200;
    Task **list = &root->children;

#ifdef PLATFORM_PC
    /* a step of 30 a second: there is a picture between two, or what is projected gets its exact place */
    if ((psx_tween_on() || psx_exact_enabled()) && D_8009C5B0.unk1C == 2)
    {
        psx_tween_begin(D_8009C010, D_8009C07C, (void *) PSX_RAM(0x801F7F00));
    }
#endif
    if (*list != NULL)
    {
        func_8007A440(list);
    }
#ifdef PLATFORM_PC
    psx_tween_end();
#endif
}

s32 func_8007A320(void)
{
    s32 count = 0;
    Task *root = &D_8010F200;
    Task **list = &root->children;

    if (*list != NULL)
    {
        func_8007A4B4(list, &count);
    }
    return count;
}

void func_8007A360(Task **link)
{
    Task *task = *link;
    Task *child;
    Task **children;

    do
    {
        void *data = task + 1;

        if (task->update != NULL)
        {
            task->update(data);
            link = &task->next;
        }
        else
        {
            task->dying ^= 1;
            if (task->dying)
            {
                link = &task->next;
                if (task->onDestroy != NULL)
                {
                    task->onDestroy(data);
                }
                for (child = task->children; child != NULL; child = child->next)
                {
                    child->update = NULL;
                }
            }
            else
            {
                *link = task->next;
                func_8007A6BC(task);
            }
        }
        children = &task->children;
        if (*children != NULL)
        {
            func_8007A360(children);
        }
        task = *link;
    } while (task != NULL);
}

void func_8007A440(Task **list)
{
    Task *task = *list;
    Task **children;
    void *data;

    do
    {
        data = task + 1;
        if (task->update != NULL && task->draw != NULL)
        {
#ifdef PLATFORM_PC
            psx_tween_task(task, task->draw);
#endif
            task->draw(data);
        }
        children = &task->children;
        if (*children != NULL)
        {
            func_8007A440(children);
        }
        task = task->next;
    } while (task != NULL);
}

void func_8007A4B4(Task **list, s32 *count)
{
    Task *task = *list;

    do
    {
        (*count)++;
        if (task->children != NULL)
        {
            func_8007A4B4(&task->children, count);
        }
        task = task->next;
    } while (task != NULL);
}

void func_8007A518(void *start, s32 end)
{
    HeapBlock *block = start;

    D_8010F220.first = block;
    D_8010F220.unk4 = 0;
    block->next = NULL;
    block->size = end - (s32) start;
    D_8010F220.free = block;
}

static __inline__ void *allocate(s32 size)
{
    HeapBlock *now = (HeapBlock *) &D_8010F220;
    HeapBlock *last;
    HeapBlock *block;
    HeapBlock *rest;
    u32 have;
    u8 *end;

    if (size != 0)
    {
        size += 0x17;
        size &= ~0xF;
        block = now->next;
        last = now;
        while (block != NULL)
        {
            have = block->size;
            if (have >= (u32) size)
            {
                if (have == size)
                {
                    last->next = block->next;
                }
                else
                {
                    rest = (HeapBlock *) ((u8 *) block + size);
                    last->next = rest;
                    rest->next = block->next;
                    rest->size = have - size;
                    block->size = size;
                }
                block->next = NULL;
                end = (u8 *) block + block->size;
                if ((u8 *) D_8010F220.free < end)
                {
                    D_8010F220.free = (HeapBlock *) end;
                }
                return block + 1;
            }
            last = block;
            block = block->next;
        }
    }
    return NULL;
}

void *func_8007A53C(s32 size)
{
    return allocate(size);
}

void *func_8007A5F0(s32 size)
{
    u8 *result = allocate(size);
    u8 *p = result;

    while (size != 0)
    {
        *p++ = 0;
        size--;
    }
    return result;
}

void func_8007A6BC(void *arg0)
{
    HeapBlock *heap = (HeapBlock *) &D_8010F220;
    HeapBlock *block;
    HeapBlock *last;
    HeapBlock *next;

    if (arg0 != NULL)
    {
        last = heap;
        block = (HeapBlock *) arg0 - 1;
        for (next = D_8010F220.first; next != NULL; next = last->next)
        {
            if (block < next)
            {
                break;
            }
            last = next;
        }
        if ((HeapBlock *) ((u8 *) block + block->size) == next)
        {
            block->next = next->next;
            block->size += next->size;
        }
        else
        {
            block->next = next;
        }
        if ((HeapBlock *) ((u8 *) last + last->size) == block)
        {
            last->next = block->next;
            last->size += block->size;
        }
        else
        {
            last->next = block;
        }
    }
}

s32 func_8007A77C(void)
{
    HeapBlock *block = D_8010F220.first;
    HeapBlock *next;
    s32 count = 0;

    if (block != NULL)
    {
        do
        {
            next = block->next;
            count++;
            block = next;
        } while (next != NULL);
    }
    return count;
}

s32 func_8007A7A8(void)
{
    HeapBlock *next = D_8010F220.first;
    HeapBlock *block;
    s32 total = 0;

    while ((block = next) != NULL)
    {
        total += next->size;
        next = block->next;
    }
    return total;
}

static __inline__ s32 countBlocks(HeapBlock *block)
{
    s32 count = 0;

    HeapBlock *next;

    if (block != NULL)
    {
        do
        {
            next = block->next;
            count++;
            block = next;
        } while (next != NULL);
    }
    return count;
}

static __inline__ s32 getHeapUsed(void)
{
    HeapBlock *block;
    HeapBlock *next = D_8010F220.first;
    s32 total = 0;

    while ((block = next) != NULL)
    {
        total += next->size;
        next = block->next;
    }
    return total;
}

/* prints how much of the heap is in use */
void func_8007A7D8(void)
{
    func_8003CAE0("divide:%d\n", countBlocks(D_8010F220.first));
    func_8003CAE0("remain:%xh(%xh)\n", getHeapUsed(), D_8010F220.free);
}

const s32 D_8001D358[4097] = {
#include "assets/main/D_8001D358.inc"
};

const s32 D_8002135C[2049] = {
#include "assets/main/D_8002135C.inc"
};

/* the angle of a vector: its octant, and the angle inside of it from a table */
s32 func_8007A858(s32 x, s32 y)
{
    s32 absX, absY;
    s32 low, high;
    s32 octant;
    s32 ratio;

    if ((y | x) == 0)
    {
        return 0;
    }
    absY = ABS(y);
    absX = ABS(x);
    high = absX;
    if (absY >= absX)
    {
        high = absY;
        low = absX << 12;
    }
    else
    {
        low = absY << 12;
    }
    startDivide(low, high);
    octant = 0;
    if (x < 0)
    {
        octant = 4;
    }
    if (y < 0)
    {
        octant |= 2;
    }
    if (absY < absX)
    {
        octant |= 1;
    }
    {
        const s32 *angles;
        s32 offset = D_80098A74[octant];
        s32 flip = D_80098A54[octant];

        angles = D_8001D358;
        readQuotient(ratio);
        ratio = angles[ratio] ^ flip;
        return ratio + offset;
    }
}

s32 func_8007A938(s16 arg0)
{
    if (arg0 < -0xFFF)
    {
        return 0xC0000000;
    }
    if (arg0 >= 0x1000)
    {
        return 0x40000000;
    }
    if (arg0 < 0)
    {
        return -D_8002135C[-(arg0 / 2)];
    }
    return D_8002135C[arg0 / 2];
}

/* the square root, with a number of extra bits after the point */
s32 func_8007A9B0(s32 value, s32 extra)
{
    s32 bits;
    s32 root;
    s32 test;
    s32 rest;
    s32 t;
    s32 unused[2]; /* only takes up room on the stack */

    if (value == 0)
    {
        return 0;
    }
    bits = 0x10;
    if (value >= 0)
    {
        bits = (((0x1F - countZeros(value)) & ~1) + 2) >> 1;
    }
    root = 0;
    test = 0;
    rest = 0;
    value <<= 0x20 - bits - bits;
    do
    {
        bits--;
        root <<= 1;
        t = (u32) value >> 0x1E;
        rest <<= 2;
        rest |= t;
        value <<= 2;
        test <<= 1;
        t = test + 1;
        rest -= t;
        if (rest < 0)
        {
            rest += t;
        }
        else
        {
            root++;
            test += 2;
        }
    } while (bits != 0);
    bits = extra;
    while (bits != 0)
    {
        bits--;
        rest <<= 2;
        test <<= 1;
        t = test + 1;
        rest -= t;
        root <<= 1;
        if (rest < 0)
        {
            rest += t;
        }
        else
        {
            root++;
            test += 2;
        }
    }
    return root;
}

void printf()
{
}

void func_8007AAA8(void)
{
}

void puts(void)
{
}

void func_8007AAB8(void)
{
}

void func_8007AAC0(void)
{
}
