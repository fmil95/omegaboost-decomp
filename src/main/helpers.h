#ifndef HELPERS_H
#define HELPERS_H

#include "main.h"
#include "globals.h"
#include "math.h"
#include "text_effects.h"

/* What more than one file of the main EXE uses. */

static __inline__ u32 randomNumber(void)
{
    D_8009C024 = D_8009C024 * 0x5D588B65 + 1;
    return D_8009C024;
}

static __inline__ u32 scaleRandom(u32 value, u32 count)
{
    return (value * count) >> 16;
}

#define setTime(line) \
    { \
        s32 rest; \
\
        (line).minutes = (line).time / 1800; \
        rest = (line).time % 1800; \
        (line).seconds = rest / 30; \
        (line).hundredths = rest % 30 * 100 / 30; \
    }

static __inline__ void setMenuState(s32 state)
{
    s32 last = D_8009C5B0.unk0;

    D_8009C5B0.unk0 = 3;
    D_8009C5B0.unk8 = state;
    D_8009C5B0.unkC = 0;
    D_8009C5B0.unk4 = last;
}

static __inline__ s16 lookUpSine(u32 i)
{
    return (*(s16 **) PSX_SPAD(0x1F80039C))[i];
}

static __inline__ void setWord(s32 *to, s32 word)
{
    *to = word;
}

static __inline__ s32 readZeros(void)
{
    s32 zeros;

    gte_nop();
    gte_nop();
    gte_read(zeros, 31);
    return zeros;
}

static __inline__ s32 getBits(s32 x, s32 y, s32 z)
{
    s32 bits, n;

    bits = x;
    if (bits < 0)
    {
        bits = -bits;
    }
    n = y;
    if (n < 0)
    {
        n = -n;
    }
    bits |= n;
    n = z;
    if (n < 0)
    {
        n = -n;
    }
    bits |= n;
    gte_ldlzc(bits);
    return getFarShift(readZeros());
}

static __inline__ s32 getVectorShift(Vec3 *v)
{
    return getBits(v->x, v->y, v->z);
}

#define stopMotion(m) \
    { \
        (m).accel.x = 0; \
        (m).accel.y = 0; \
        (m).accel.z = 0; \
        (m).speed.x = 0; \
        (m).speed.y = 0; \
        (m).speed.z = 0; \
        (m).pos.x = 0; \
        (m).pos.y = 0; \
        (m).pos.z = 0; \
    }

#define VIEW_ANGLES ((Vec3 *) D_800A7D24)

static __inline__ void setIdentity(Matrix *m)
{
    m->m[0] = 0x1000;
    m->m[1] = 0;
    m->m[2] = 0x1000;
    m->m[3] = 0;
    m->m[4] = 0x1000;
    m->t[0] = 0;
    m->t[1] = 0;
    m->t[2] = 0;
}

/* 0x80 is the middle; drop the bits that are noise */
static __inline__ s32 roundStick(u8 raw)
{
    return (raw + 0x80) & ~0xF;
}

static __inline__ void readPads(void)
{
    s32 i;

    for (i = 0; i < 2; i++)
    {
        PadState *old = &D_8009C5A0[i];
        PadState *pad = &D_8009C590[i];

        old->status = pad->status;
        old->type = pad->type;
        old->buttons[0] = pad->buttons[0];
        old->buttons[1] = pad->buttons[1];
        old->rightX = pad->rightX;
        old->rightY = pad->rightY;
        old->x = pad->x;
        old->y = pad->y;
        if ((pad->status = D_800A7DD8[i].state.status) != 0)
        {
            bzero(&pad->type, 3);
        }
        else
        {
            pad->type = D_800A7DD8[i].state.type;
            pad->buttons[0] = ~D_800A7DD8[i].state.buttons[0];
            pad->buttons[1] = ~D_800A7DD8[i].state.buttons[1];
            pad->rightX = roundStick(D_800A7DD8[i].state.rightX);
            pad->rightY = roundStick(D_800A7DD8[i].state.rightY);
            pad->x = roundStick(D_800A7DD8[i].state.x);
            pad->y = roundStick(D_800A7DD8[i].state.y);
        }
    }
}

static __inline__ void endFrame(void)
{
    FrameBuffer *buffer;

    DrawSync(0);
    VSync(0);
    buffer = (FrameBuffer *) D_8009C058;
    PutDispEnv(&buffer->disp);
    PutDrawEnv(&buffer->draw);
    addPrims(&buffer->frontOt[3], &buffer->ot[0x3FF], &buffer->ot[0]);
    DrawOTag(&buffer->frontOt[7]);
    D_8009C038 = 0;
}

#define PAD_BUTTONS(pad) ((pad).buttons[0] << 8 | (pad).buttons[1])

#define PAD_NOW (*(PadState *) &D_8010A048)

#define swapBuffers(buffer) \
    do \
    { \
        (buffer) = D_800A7F28; \
        if (D_8009C058 == (u8 *) (buffer)) \
        { \
            (buffer)++; \
        } \
    } while (0)

static __inline__ void startGameFrame(void)
{
    FrameBuffer *buffer;

    SetGeomScreen(D_8009C084);
    swapBuffers(buffer);
    D_8009C058 = (u8 *) buffer;
    ClearOTagR(buffer->frontOt, 8);
    ClearOTagR(buffer->ot, 0x400);
    D_8009C08C = buffer->primitives;
}

static __inline__ void stopMotor(s32 i)
{
    if (D_800A7E90.unk4 == 0 && D_8009C014 != 0)
    {
        D_8010A100.unk8[i] = 0;
        D_8010A100.active[i] = 0;
    }
}

static __inline__ void setMode(s32 mode)
{
    s32 last = D_8009C5B0.unk0;

    D_8009C5B0.unk0 = mode;
    D_8009C5B0.unk8 = -1;
    D_8009C5B0.unkC = 0;
    D_8009C5B0.unk4 = last;
}

#define clearVec3(v) \
    (v).x = 0; \
    (v).y = 0; \
    (v).z = 0

#define setIdentityM(mtx) \
    { \
        (mtx).m[0] = 0x1000; \
        (mtx).m[1] = 0; \
        (mtx).m[2] = 0x1000; \
        (mtx).m[3] = 0; \
        (mtx).m[4] = 0x1000; \
        (mtx).t[0] = 0; \
        (mtx).t[1] = 0; \
        (mtx).t[2] = 0; \
    }

/* with the matrix that is set in the GTE */
static __inline__ void transformLoaded(Vec3 *out, void *in)
{
    gte_ldv0(in);
    gte_rtv0tr();
    gte_stlvnl(out);
}

/* out = rotation matrix * in, with in shifted to fit in 16 bits */
static __inline__ void rotateFar(Vec3 *in, Vec3 *out)
{
    SVec4 v;
    s32 shift;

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

static __inline__ s32 pull(s32 v, s32 factor)
{
    v = -v;
    v = (v >> 12) * factor;
    return v;
}

static __inline__ s32 getSpring(s32 angle, s32 factor)
{
    s32 pull = -angle;

    pull = (pull >> 12) * factor;
    return pull;
}

#ifndef PLATFORM_PC
#define gte_readflag(r0) __asm__ volatile("cfc2 %0, $31" : "=r"(r0) : "r"(0) : "memory")
#endif

static __inline__ void copyVec(Vec3 *dst, Vec3 *src)
{
    dst->x = src->x;
    dst->y = src->y;
    dst->z = src->z;
}

static __inline__ s16 playSoundC(s32 arg1, s32 arg2)
{
    SoundState *snd = &D_800A7C20;

    if (snd->disabled != 0)
    {
        return -1;
    }
    return func_8008B910(snd->banks[0], arg1, arg2);
}

static __inline__ void addEnergy(s32 amount)
{
    s32 last = D_800A7EB8.unkC;

    D_800A7EB8.unkC = last + amount;
    if (last < 0x400 && D_800A7EB8.unk24 != 0 && D_800A7EB8.unkC >= 0x400)
    {
        playSoundC(4, 0xA);
    }
}

static __inline__ void limitEnergy(void)
{
    if (D_800A7EB8.unkC > D_800A7EB8.unk8)
    {
        D_800A7EB8.unkC = D_800A7EB8.unk8;
        D_8009C048.unk0 = D_8009C048.unk0;
    }
}

static __inline__ s32 getStageKind(s32 id)
{
    s32 kind = -1;

    if ((u32) (id - 3) < 0x15)
    {
        kind = id - 3;
    }
    return kind;
}

/* turns the matrix in the scratchpad around y or x */
static __inline__ void turnWorkY(s32 angle)
{
    u32 i = (u32) angle >> 19;
    s16 s = lookUpSine(i);
    s16 c = lookUpSine(i + 0x800);
    SVec4 axis;
    SVec4 out;

    gte_SetRotMatrix(WORK_ROTATION);
    axis.x = c;
    axis.y = 0;
    axis.z = -s;
    gte_ldv0(&axis);
    gte_rtv0();
    axis.x = s;
    axis.z = c;
    gte_stsv(&out);
    WORK_SHORTS->m[0][0] = out.x;
    WORK_SHORTS->m[1][0] = out.y;
    WORK_SHORTS->m[2][0] = out.z;
    gte_ldv0(&axis);
    gte_rtv0();
    gte_stsv(&out);
    WORK_SHORTS->m[0][2] = out.x;
    WORK_SHORTS->m[1][2] = out.y;
    WORK_SHORTS->m[2][2] = out.z;
}

static __inline__ void turnWorkX(s32 angle)
{
    u32 i = (u32) angle >> 19;
    s16 s = lookUpSine(i);
    s16 c = lookUpSine(i + 0x800);
    SVec4 axis;
    SVec4 out;

    gte_SetRotMatrix(WORK_ROTATION);
    axis.x = 0;
    axis.y = c;
    axis.z = s;
    gte_ldv0(&axis);
    gte_rtv0();
    axis.y = -s;
    axis.z = c;
    gte_stsv(&out);
    WORK_SHORTS->m[0][1] = out.x;
    WORK_SHORTS->m[1][1] = out.y;
    WORK_SHORTS->m[2][1] = out.z;
    gte_ldv0(&axis);
    gte_rtv0();
    gte_stsv(&out);
    WORK_SHORTS->m[0][2] = out.x;
    WORK_SHORTS->m[1][2] = out.y;
    WORK_SHORTS->m[2][2] = out.z;
}

#ifndef PLATFORM_PC
#define startDivide(a, b) \
    __asm__ volatile("div $0,%0,%1\n\t" \
                     ".set noat; bnez %1,1f; nop; break 7; 1: " \
                     "addiu $1,$0,-1; bne %1,$1,2f; lui $1,0x8000; bne %0,$1,2f; nop; break 6; 2: " \
                     "mflo $0; .set at" \
                     : \
                     : "r"(a), "r"(b) \
                     : "$1")

#define readQuotient(q) __asm__ volatile("mflo %0" : "=r"(q))
#endif

#define ABS2(x) (((x) >= 0) ? (x) : -(x))

static __inline__ s32 getStep(s32 to, s32 from, s32 rate)
{
    s32 step = to - from;

    step = (step >> 12) * rate;
    return step;
}

static __inline__ void startMotor(s32 i, s32 time, s32 strength)
{
    if (D_800A7E90.unk4 == 0 && D_8009C014 != 0)
    {
        D_8010A100.unk8[i] = time;
        D_8010A100.active[i] = strength;
    }
}

static __inline__ void sway(PilotBody *body, s32 y, s32 x)
{
    body->joints[0].motion.accel.y += y;
    body->joints[1].motion.accel.x += x;
}

static __inline__ s32 packPos(s32 x, u16 y)
{
    return (y << 16) | (x & 0xFFFF);
}

static __inline__ void showText(const TypeStyle *style, s32 x, s32 y, char *text)
{
    func_800477AC(func_8007A2A4(), style, (y << 16) | (x & 0xFFFF), text);
}

/* a multiplication that runs while the GTE works on something else */
#ifndef PLATFORM_PC
#define startMul(a, b) __asm__ volatile("mult %0, %1" : : "r"(a), "r"(b))

#define readMul(r) __asm__ volatile("mflo %0" : "=r"(r))

#define gte_ldMAC1(r0) __asm__ volatile("mtc2 %0, $25" : : "r"(r0))

#define gte_ldMAC2(r0) __asm__ volatile("mtc2 %0, $26" : : "r"(r0))

#define gte_ldMAC3(r0) __asm__ volatile("mtc2 %0, $27" : : "r"(r0))

#define gte_gpl12() GTE_CMD(0x4BA8003E) /* MAC vector + IR0 * IR vector */

#define gte_gpl12_b() GTE_CMD_B(0x4BA8003E)

#define gte_stIR0(r0) __asm__ volatile("swc2 $8, 0(%0)" : : "r"(r0) : "memory")
#endif

/* work variables read through a pointer */
static __inline__ s32 subtract(s16 *a, s16 *b)
{
    return *a - *b;
}

static __inline__ void ldMAC1(s16 *p)
{
    gte_ldMAC1(*p);
}

static __inline__ void ldMAC2(s16 *p)
{
    gte_ldMAC2(*p);
}

static __inline__ void ldMAC3(s16 *p)
{
    gte_ldMAC3(*p);
}

static __inline__ void ldIR0(s32 *p)
{
    gte_lddp(*p);
}

static __inline__ void mulByRadius(s32 *radius, s32 value)
{
    startMul(*radius, value);
}

static __inline__ void ldIR2(s32 *p)
{
    gte_ldIR2(*p);
}

static __inline__ void ldIR3(s32 *p)
{
    gte_ldIR3(*p);
}

/* the two points on both sides of an end of a beam */
#define getSides(left, right, x, y, radius, sine0, cosine0, sine1, cosine1) \
    { \
        mulByRadius(&(radius), -(cosine1)); \
        ldMAC1(x); \
        ldMAC2(y); \
        ldMAC3(x); \
        ldIR0(&(radius)); \
        gte_ldIR1(-(sine0)); \
        ldIR2(&(cosine0)); \
        ldIR3(&(sine1)); \
        gte_gpl12(); \
        readMul(w1); \
        w1 = (u32) w1 >> 12; \
        w1 += *(y); \
        gte_read(w0, 27); \
        WORD(right) = (w1 << 16) | (w0 & 0xFFFF); \
        gte_read(w0, 25); \
        gte_read(w1, 26); \
        WORD(left) = (w1 << 16) | (w0 & 0xFFFF); \
    }

static __inline__ s32 toDepth(s32 z)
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

/* links two primitives in front of the entry, the second one drawn first */
#define addPrimPair(ot, prim, words, first, firstWords) \
    { \
        u32 _new, _next, _old; \
        ((u8 *) (first))[3] = (firstWords); \
        ((u8 *) (prim))[3] = (words); \
        _new = PRIM_ADDR(first) << 8; \
        _next = PRIM_ADDR(prim) << 8; \
        LWL(_old, ((u8 *) (ot))[2]); \
        SWL(_new, ((u8 *) (ot))[2]); \
        SWL(_next, ((u8 *) (first))[2]); \
        SWL(_old, ((u8 *) (prim))[2]); \
    }

/* x is in the lower half */
#define rejectPoint(screen, reject) \
    { \
        s32 _v = (screen) >> 16; \
\
        if (_v < 0) \
        { \
            reject; \
        } \
        if (_v > 0xE0) \
        { \
            reject; \
        } \
        _v = (s16) (screen); \
        if (_v < VIEW_LEFT) \
        { \
            reject; \
        } \
        if (_v > VIEW_RIGHT) \
        { \
            reject; \
        } \
    }

static __inline__ s32 getShiftFor(s32 z)
{
    s32 zeros;

    gte_ldlzc(z);
    gte_nop();
    gte_nop();
    gte_read(zeros, 31);
    return getFarShift(zeros);
}

/* as loadShiftedMatrix, for a depth that is known */
static __inline__ s32 loadFarMatrix(Matrix *m, s32 z)
{
    s32 shift = getShiftFor(z);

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

#ifndef PLATFORM_PC
#define gte_stsxy3(r0, r1, r2) \
    __asm__ volatile("swc2 $12, 0(%0);swc2 $13, 0(%1);swc2 $14, 0(%2)" \
                     : \
                     : "r"(r0), "r"(r1), "r"(r2) \
                     : "memory")

#define gte_lddp_r(r0) __asm__ volatile("mtc2 %0, $8" : : "r"(r0))

#define gte_ldvz0r(z) __asm__ volatile("mtc2 %0, $1" : : "r"(z))

#define gte_ldvxy0r(xy) __asm__ volatile("mtc2 %0, $0" : : "r"(xy))

#define gte_ldVZ2(r0) __asm__ volatile("mtc2 %0, $5" : : "r"(r0))

#define gte_ldVZ1(r0) __asm__ volatile("mtc2 %0, $3" : : "r"(r0))

#define gte_llv0() GTE_CMD(0x4A4A6012) /* light matrix * V0 */
#endif

static __inline__ void getRingAngle(s32 *sine, s32 *cosine, u32 angle)
{
    u32 i = angle >> 19;

    *sine = D_80018338[i];
    *cosine = D_80018338[i + 0x800];
}

static __inline__ void copyFar(Matrix *out, Matrix *m, s32 x, s32 y, s32 z, s32 shift)
{
    s32 word0, word1, word2, word3, word4;
    s32 tx, ty, tz;

    gte_ldVXY0((y << 0x10) | (x & 0xFFFF));
    gte_ldVZ0(z);
    gte_SetRotMatrix(m);
    gte_rtv0();
    word0 = m->m[0];
    word1 = m->m[1];
    word2 = m->m[2];
    word3 = m->m[3];
    out->m[1] = word1;
    out->m[2] = word2;
    out->m[3] = word3;
    word4 = m->m[4];
    out->m[0] = word0;
    out->m[4] = word4;
    tx = readMac1() << shift;
    ty = readMac2() << shift;
    tz = readMac3() << shift;
    out->t[0] = tx;
    out->t[1] = ty;
    out->t[2] = tz;
}

static __inline__ void stopSpin(void)
{
    if (D_8009C034 != NULL && D_800A7E90.unk4 == 0)
    {
        D_8009C034->unk68 = 0;
    }
}

#ifndef PLATFORM_PC
#define gte_ldIR1m(r0) __asm__ volatile("lwc2 $9, 0(%0)" : : "r"(r0))

#define gte_ldIR2m(r0) __asm__ volatile("lwc2 $10, 0(%0)" : : "r"(r0))
#endif

#define CAPSULE_IS_ROUND (((Vec3 *) PSX_SPAD(0x1F800014))->x)

/* the trail keeps the newest point at its index */
#define addTrailPoint(trail, pos) \
    { \
        Trail *_trail = &(trail); \
        Vec3 *_p; \
\
        if (--(trail).index < 0) \
        { \
            (trail).index = ((trail).count << (trail).shift) - 1; \
        } \
        _p = (Vec3 *) (_trail->index * 0xC + (s32) _trail->points); \
        _p->x = (pos).x; \
        _p->y = (pos).y; \
        _p->z = (pos).z; \
    }

static __inline__ s16 sineAt(u32 i)
{
    return ((SineScratch *) PSX_SPAD(0x1F800000))->sines[i];
}

static __inline__ s32 pulse(u32 *phase, s32 speed)
{
    *phase += speed;
    return (sineAt(*phase >> 0x13) + 0x1000) / 2;
}

static __inline__ s32 times(s32 v, s32 factor)
{
    return v * factor;
}

#define VIEW ((View *) &D_800A7D18)

/* the far colour, the scales of the average depths, and the depth cue */
#ifndef PLATFORM_PC
#define gte_ldcontrol_r(r0, reg) __asm__ volatile("ctc2 %0, $" #reg : : "r"(r0))
#endif

/* Equivalent, but not matching: registers differ and five copies are missing */
#define PART ((PartScratch *) PSX_SPAD(0x1F800000))

/* Equivalent, but not matching: registers differ and the loops are laid out in another way */
#ifndef PLATFORM_PC
#define gte_ldVXY2(r0) __asm__ volatile("mtc2 %0, $4" : : "r"(r0))

/* Equivalent, but not matching: registers differ and one copy is extra */
#define gte_ldVXY1(r0) __asm__ volatile("mtc2 %0, $2" : : "r"(r0))
#endif

#define PART_POINTS (((PartScratch *) PSX_SPAD(0x1F800000))->points)
#define PART_COUNTS (((Vec3 *) PSX_SPAD(0x1F800008))->x)
#define MESH_UV_COUNTS (((Vec3 *) PSX_SPAD(0x1F80000C))->x)
#define PART_SHIFT (*(u16 *) PSX_SPAD(0x1F800010))
#define PART_WIDTH (*(u16 *) PSX_SPAD(0x1F800028))
#define PART_HEIGHT (*(u16 *) PSX_SPAD(0x1F80002A))
#define PART_FOURTH ((SVECTOR *) PSX_SPAD(0x1F800048))
#define MESH_FOG_SHIFT (*(u16 *) PSX_SPAD(0x1F800012))

#define copyWords3(out0, out1, out2, in0, in1, in2) \
    { \
        s32 _a = in0; \
        s32 _b = in1; \
        s32 _c = in2; \
\
        out0 = _a; \
        out1 = _b; \
        out2 = _c; \
    }

#define copyQuadWords(out0, out1, out2, out3, in0, in1, in2, in3) \
    { \
        s32 _a = in0; \
        s32 _b = in1; \
        s32 _c = in2; \
        s32 _d = in3; \
\
        out0 = _a; \
        out1 = _b; \
        out2 = _c; \
        out3 = _d; \
    }

#define skipFaceOff3(next, axis, size) \
    { \
        s32 min, max; \
        s32 less, more; \
        s32 v1, v2; \
        s32 limit; \
\
        min = s->xy[0].axis; \
        max = min; \
        less = s->xy[1].axis < min; \
        v1 = s->xy[1].axis; \
        more = max < v1; \
        if (less) \
        { \
            min = v1; \
        } \
        less = s->xy[2].axis < min; \
        if (more) \
        { \
            max = v1; \
        } \
        v2 = s->xy[2].axis; \
        more = max < v2; \
        if (less) \
        { \
            min = v2; \
        } \
        if (more) \
        { \
            max = v2; \
        } \
        limit = size; \
        if (max <= SCREEN_LOW(limit) || min >= SCREEN_HIGH(limit)) \
        { \
            goto next; \
        } \
    }

#define skipFaceOff4(next, axis, size) \
    { \
        s32 min, max; \
        s32 less, more; \
        s32 v1, v2, v3; \
        s32 limit; \
\
        min = s->xy[0].axis; \
        max = min; \
        less = s->xy[1].axis < min; \
        v1 = s->xy[1].axis; \
        more = max < v1; \
        if (less) \
        { \
            min = v1; \
        } \
        less = s->xy[2].axis < min; \
        if (more) \
        { \
            max = v1; \
        } \
        v2 = s->xy[2].axis; \
        more = max < v2; \
        if (less) \
        { \
            min = v2; \
        } \
        less = s->xy[3].axis < min; \
        if (more) \
        { \
            max = v2; \
        } \
        v3 = s->xy[3].axis; \
        more = max < v3; \
        if (less) \
        { \
            min = v3; \
        } \
        if (more) \
        { \
            max = v3; \
        } \
        limit = size; \
        if (max <= SCREEN_LOW(limit) || min >= SCREEN_HIGH(limit)) \
        { \
            goto next; \
        } \
    }

static __inline__ s32 toMeshDepth(s32 z)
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

/* gives the first three corners of a face to the GTE */
#define loadCorners(points, corners) \
    { \
        gte_ldv0(&(points)[(corners) & 0xFF]); \
        gte_ldv1(&(points)[((corners) >> 8) & 0xFF]); \
        gte_ldv2(&(points)[((corners) >> 16) & 0xFF]); \
    }

/* as loadCorners, and keeps the fourth corner in the scratchpad */
#define loadCorners4(s, points, corners) \
    { \
        s32 *fourth = (s32 *) ((((corners) >> 24) << 3) + (s32) (points)); \
        s32 low = fourth[0]; \
        s32 high = fourth[1]; \
\
        loadCorners(points, corners); \
        ((s32 *) &(s)->fourth)[0] = low; \
        ((s32 *) &(s)->fourth)[1] = high; \
    }

#define addFace(prim, z, words) \
    { \
        u8 *ot; \
\
        ot = D_8009C058 + (toMeshDepth(z) * 4 + 0x90); \
        addPrimFast(ot, prim, words); \
        prim++; \
    }

static __inline__ void pullSpringTo(Vec3 *spring, s32 target, s32 strength)
{
    spring->x += (target - spring->z) * strength;
}

#define skipIf(next, cond) \
    do \
    { \
        if (cond) \
        { \
            goto next; \
        } \
    } while (0)

#define addDepths(z1, z2, high1, high2) \
    { \
        s32 less, more; \
\
        high1 = z1; \
        high2 = z2; \
        less = z1 < near; \
        more = far < z1; \
        if (less) \
        { \
            near = z1; \
        } \
        less = z2 < near; \
        if (more) \
        { \
            far = high1; \
        } \
        more = far < z2; \
        if (less) \
        { \
            near = z2; \
        } \
        if (more) \
        { \
            far = high2; \
        } \
    }

#endif
