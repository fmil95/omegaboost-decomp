#ifndef INLINES_H
#define INLINES_H

/*
 * Inline helpers the game's own headers must have had: the same code shows up in many functions.
 * Names are guesses. Included at the end of main_syms.h because they use main EXE symbols.
 */

/* sound: state shared by all the helpers below; the "B" versions use the second bank */
typedef struct
{
    s16 unk0;
    s16 unk2;
    s16 banks[2];
    s32 disabled;
} SoundState;
extern SoundState D_800A7C20;
typedef struct ListNode
{
    u8 pad0[0xC];
    struct ListNode *next;
} ListNode;
typedef struct
{
    s32 unk0;
    s32 unk4;
    s32 unk8;
    Vec3 unkC;
    Vec3 unk18;
    Vec3 unk24;
    s32 unk30;
    ListNode *unk34;
    void *unk38;
    void **unk3C; /* what the player aims at: starts with a pointer to its position */
    s32 unk40;
    s32 unk44;
    void *unk48;
    s32 unk4C;      /* scroll speed? */
    s32 unk50;
    s32 unk54;
    s32 unk58;
    s32 node5C;     /* start of a list node */
    s32 unk60;
    s16 unk64;
    s16 unk66;
    s32 unk68;
    s32 unk6C;
    s32 unk70;
    s32 unk74;
    s32 unk78;
    s32 unk7C;
    s32 unk80;
    s32 unk84;
    s32 unk88;
    s32 unk8C;
    s32 unk90;
    s32 unk94;
    s32 unk98;
    s32 unk9C;
    s32 unkA0;
    s32 unkA4;
    s32 unkA8;
    s32 unkAC;
    s32 unkB0;
    s32 unkB4;
} GameState;
extern GameState *D_8009C030;
s16 func_8008B910(s32, s32, s32);
s32 func_8008B978();
void func_80028400();

static __inline__ s16 playSound(s32 arg1, s32 arg2)
{
    SoundState *snd = &D_800A7C20;

    if (snd->disabled != 0)
    {
        return -1;
    }
    return func_8008B910(snd->banks[1], arg1, arg2);
}

static __inline__ s16 playSoundB(s32 arg1, s32 arg2)
{
    SoundState *snd = &D_800A7C20;

    if (snd->disabled != 0)
    {
        return -1;
    }
    return func_8008B910(snd->banks[0], arg1, arg2);
}

static __inline__ s16 playSoundDir(s32 arg1, s16 arg2, s32 pitch, s32 yaw)
{
    SoundState *snd = &D_800A7C20;

    if (snd->disabled != 0)
    {
        return -1;
    }
    return func_8008B978(snd->banks[1], arg1, arg2, (s16) pitch, (s16) yaw, 0x1000);
}

static __inline__ s16 playSoundDirB(s32 arg1, s16 arg2, s32 pitch, s32 yaw)
{
    if (D_800A7C20.disabled != 0)
    {
        return -1;
    }
    return func_8008B978(D_800A7C20.banks[0], arg1, arg2, (s16) pitch, (s16) yaw, 0x1000);
}

static __inline__ s16 playSoundAt(void *pos, s32 arg1, s16 arg2)
{
    u32 dir;

    func_80028400(pos, &dir);
    return playSoundDir(arg1, arg2, dir & 0xFFFF, dir >> 0x10);
}

static __inline__ s16 playSoundAtB(void *pos, s32 arg1, s16 arg2)
{
    u32 dir;

    func_80028400(pos, &dir);
    return playSoundDirB(arg1, arg2, dir & 0xFFFF, dir >> 0x10);
}

static __inline__ s32 isLinked(void *node)
{
    ListNode *p;

    for (p = D_8009C030->unk34; p != NULL; p = p->next)
    {
        if (p == node)
        {
            return 1;
        }
    }
    return 0;
}
extern s32 D_8009C018;

static __inline__ void playSoundCycleB(void *pos, s32 arg1, s32 base)
{
    playSoundAtB(pos, arg1, D_8009C018 + base);
    if (++D_8009C018 >= 3)
    {
        D_8009C018 = 0;
    }
}

static __inline__ void playSoundCycle(void *pos, s32 arg1, s32 base)
{
    playSoundAt(pos, arg1, D_8009C018 + base);
    if (++D_8009C018 >= 3)
    {
        D_8009C018 = 0;
    }
}
/* render state: a stack of what the model code uses to build primitives */
extern s32 D_8009C084;
void func_80065B0C();
typedef struct
{
    s32 unk0;
    s32 unk4[8];
    s32 stage; /* index into the stage name tables */
} StageState;
extern StageState D_800A7D90;

typedef struct
{
    s32 unk0;
} StageMode;

extern StageMode D_800A7D88;

static __inline__ void setStageMode(s32 mode)
{
    D_800A7D88.unk0 = mode;
}
typedef struct
{
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC[4];
    s32 unk1C;
    s32 unk20;
} Settings;
extern Settings D_800A7E90;
/* GTE register moves missing from inline_c.h */
#ifndef PLATFORM_PC
#define gte_ldVXY0(r0) __asm__ volatile("mtc2 %0, $0" : : "r"(r0))
#define gte_ldVZ0(r0) __asm__ volatile("mtc2 %0, $1" : : "r"(r0))
#define gte_read(r0, reg) __asm__ volatile("mfc2 %0, $" #reg : "=r"(r0) : "r"(0) : "memory")
#define gte_nop() __asm__ volatile("nop")
#endif

/* how far a vector has to be shifted right to fit in 16 bits, from the leading zeros of its components */

static __inline__ s32 getFarShift(s32 zeros)
{
    if (zeros < 0x13)
    {
        return 0x13 - zeros;
    }
    return 0;
}

static __inline__ s32 readMac1(void)
{
    s32 r;

    gte_read(r, 25);
    return r;
}

static __inline__ s32 readMac2(void)
{
    s32 r;

    gte_read(r, 26);
    return r;
}

static __inline__ s32 readMac3(void)
{
    s32 r;

    gte_read(r, 27);
    return r;
}

/* object position relative to the current matrix, in the scratchpad */
#define REL_X (((Vec3 *) PSX_SPAD(0x1F80036C))->x)
#define REL_Y (((Vec3 *) PSX_SPAD(0x1F800370))->x)
#define REL_Z (((Vec3 *) PSX_SPAD(0x1F800374))->x)

/* translateMatrix without the old translation, for a vector shifted right by shift */

static __inline__ void translateFar(Matrix *dst, Matrix *src, s32 shift)
{
    s32 a, b, c, d;
    s32 x, y, z;

    gte_SetRotMatrix(src);
    gte_rtv0();
    a = src->m[0];
    b = src->m[1];
    c = src->m[2];
    d = src->m[3];
    dst->m[0] = a;
    dst->m[1] = b;
    dst->m[2] = c;
    dst->m[3] = d;
    dst->m[4] = src->m[4];
    x = readMac1() << shift;
    y = readMac2() << shift;
    z = readMac3() << shift;
    dst->t[0] = x;
    dst->t[1] = y;
    dst->t[2] = z;
}

static __inline__ void pushShifted(s32 shift)
{
    Matrix *old;
    s32 v;

    v = (REL_X >> shift) & 0xFFFF;
    gte_ldVXY0(((REL_Y >> shift) << 0x10) | v);
    v = REL_Z >> shift;
    gte_ldVZ0(v);
    old = D_8009C010;
    setMatrixDepth(D_8009C02C + 1);
    translateFar(D_8009C010, old, shift);
}

/* pushTranslate for positions too far away for the 16-bit input of the GTE */
#define pushTranslateFarXYZ(x_, y_, z_) \
    { \
        s32 _a, _b, _zeros; \
        Matrix *_m = D_8009C010; \
\
        REL_X = (x_) - _m->t[0]; \
        REL_Y = (y_) - _m->t[1]; \
        REL_Z = (z_) - _m->t[2]; \
        _a = REL_X; \
        if (_a < 0) \
        { \
            _a = -_a; \
        } \
        _b = REL_Y; \
        if (_b < 0) \
        { \
            _b = -_b; \
        } \
        _a |= _b; \
        _b = REL_Z; \
        if (_b < 0) \
        { \
            _b = -_b; \
        } \
        _a |= _b; \
        gte_ldlzc(_a); \
        gte_nop(); \
        gte_nop(); \
        gte_read(_zeros, 31); \
        pushShifted(getFarShift(_zeros)); \
    }

#define pushTranslateFar(pos) pushTranslateFarXYZ((pos)->x, (pos)->y, (pos)->z)

/* gives the current matrix to the GTE, shifted right so that the translation fits; returns the shift */
static __inline__ s32 loadShiftedMatrix(Matrix *m)
{
    s32 zeros;
    s32 shift;

    gte_ldlzc(m->t[2]);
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

static __inline__ s32 toBurstDepth(s32 z)
{
    s32 depth = z >> 5;

    if (z >= 0x4000)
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

/* turns a distance into an entry of the ordering table: fine steps up close, coarse ones far away */
#define toLineDepth(z) \
    if ((z) < 0x4000) \
    { \
        (z) >>= 5; \
    } \
    else \
    { \
        (z) = (((z) - 0x4000) >> 8) + 0x200; \
    } \
    (z)++; \
    if ((z) >= 0x400) \
    { \
        (z) = 0x3FF; \
    }

/* whether a sphere at the current matrix position is outside of the screen */

static __inline__ s32 isOutOfView(s32 radius)
{
    s32 x, y, z;

    z = D_8009C010->t[2] + radius;
    if ((D_8009C084 >> 1) >= z)
    {
        return 1;
    }
    y = D_8009C010->t[1];
    if ((y - radius) * -D_8009C084 + z * VIEW_HALF_HIGH < 0)
    {
        return 1;
    }
    if ((y + radius) * D_8009C084 + z * VIEW_HALF_HIGH < 0)
    {
        return 1;
    }
    x = D_8009C010->t[0];
    if ((x - radius) * -D_8009C084 + z * VIEW_HALF < 0)
    {
        return 1;
    }
    return (x + radius) * D_8009C084 + z * VIEW_HALF < 0;
}

static __inline__ s32 isFarOutOfView(s32 radius)
{
    s32 x, y, z;

    z = D_8009C010->t[2] + radius;
    if ((D_8009C084 >> 1) >= z)
    {
        return 1;
    }
    y = D_8009C010->t[1] - radius;
    if (y * -D_8009C084 + z * VIEW_HALF_HIGH < 0)
    {
        return 1;
    }
    y += radius * 2;
    if (y * D_8009C084 + z * VIEW_HALF_HIGH < 0)
    {
        return 1;
    }
    x = D_8009C010->t[0] - radius;
    if (x * -D_8009C084 + z * VIEW_HALF < 0)
    {
        return 1;
    }
    x += radius * 2;
    return x * D_8009C084 + z * VIEW_HALF < 0;
}

typedef struct
{
    RenderState states[4];
    s32 top;
} RenderStack;

extern RenderStack D_800A7CD0;

static __inline__ void copyRenderState(RenderState *dst, RenderState *src)
{
    s32 a, b, c, d;

    a = ((s32 *) src)[0];
    b = ((s32 *) src)[1];
    c = ((s32 *) src)[2];
    d = ((s32 *) src)[3];
    ((s32 *) dst)[0] = a;
    ((s32 *) dst)[1] = b;
    ((s32 *) dst)[2] = c;
    ((s32 *) dst)[3] = d;
}

static __inline__ void pushRenderState(void)
{
    RenderStack *stack = &D_800A7CD0;

    copyRenderState(&stack->states[stack->top] + 1, &stack->states[stack->top]);
    if (stack->top < 3)
    {
        stack->top++;
    }
}

static __inline__ void pushRenderMode(s32 mode, s32 arg1, s32 arg2, s32 arg3)
{
    RenderStack *stack = &D_800A7CD0;
    RenderState *state;

    stack->top++;
    stack->states[stack->top].mode = mode;
    stack->states[stack->top].unk2 = arg1;
    state = &stack->states[stack->top];
    state->unk4 = arg2;
    state->unk6 = arg3;
}

static __inline__ void popRenderState(void)
{
    RenderStack *stack = &D_800A7CD0;

    if (stack->top > 0)
    {
        stack->top--;
    }
}

/* all levels of the stack start with semi-transparent, neutral grey defaults */
static __inline__ void resetRenderStack(void)
{
    RenderStack *stack = &D_800A7CD0;
    s32 i;

    for (i = 0; i < 4; i++)
    {
        stack->states[i].mode = getTPage(0, 1, 0, 0);
        stack->states[i].unk2 = 0;
        stack->states[i].unk4 = 0x40;
        stack->states[i].unk6 = 0x4000;
        stack->states[i].triColor = 0x26808080;
        stack->states[i].quadColor = 0x2E808080;
    }
    stack->top = 0;
}

static __inline__ void setRenderTPage(s32 tpage)
{
    RenderStack *stack = &D_800A7CD0;

    stack->states[stack->top].mode = tpage;
}

static __inline__ void setRenderTexture(s32 tpage, s32 x, s32 y)
{
    RenderStack *stack = &D_800A7CD0;
    RenderState *state;
    s32 clut;

    stack->states[stack->top].mode = tpage;
    clut = (y << 6) | x;
    stack->states[stack->top].unk2 = clut;
    state = &stack->states[stack->top];
    state->unk4 = 0x40;
    state->unk6 = 0x4000;
}

static __inline__ void setRenderColor(s32 r, s32 g, s32 b)
{
    RenderStack *stack = &D_800A7CD0;
    RenderState *state = &stack->states[stack->top];
    s32 color = ((b & 0xFF) << 16) | ((g & 0xFF) << 8) | (r & 0xFF);

    state->triColor = color | 0x24000000;
    state->quadColor = color | 0x2C000000;
}

static __inline__ void setRenderColorSemi(s32 r, s32 g, s32 b)
{
    RenderStack *stack = &D_800A7CD0;
    RenderState *state = &stack->states[stack->top];
    s32 color = ((b & 0xFF) << 16) | ((g & 0xFF) << 8) | (r & 0xFF);

    state->triColor = color | 0x26000000;
    state->quadColor = color | 0x2E000000;
}

/* same as setRenderColorSemi, for a colour that is already packed */
static __inline__ void setRenderPackedSemi(s32 color)
{
    RenderStack *stack = &D_800A7CD0;
    RenderState *state = &stack->states[stack->top];

    color &= 0xFFFFFF;
    state->triColor = color | 0x26000000;
    state->quadColor = color | 0x2E000000;
}

/* one colour channel that moves towards its target, 20.12 or 28.4 fixed point */
typedef struct
{
    s32 speed;
    s32 value;
    s32 target;
} ColorChannel; /* size 0xC */

/* draws one of the 0x40-byte shadow entries of an object */
typedef struct
{
    u8 pad0[0x10];
    s32 model;
    u8 pad14[0x10];
    s32 unk24;
    u8 pad28[0xC];
    s32 unk34[3];
} Shadow;

static __inline__ void drawShadow(void *shadow)
{
    Shadow *s = shadow;

    if ((D_800A7E90.unk8 != 0) && (D_800A7D90.unk0 != 0) && (s->unk24 > 0))
    {
        func_80065B0C(s->model, s->unk34);
    }
}

typedef struct
{
    Vec3 accel;
    Vec3 speed;
    Vec3 pos;
} Motion;

#ifndef PLATFORM_PC
#define gte_ldIR1(r0) __asm__ volatile("mtc2 %0, $9" : : "r"(r0))
#define gte_ldIR2(r0) __asm__ volatile("mtc2 %0, $10" : : "r"(r0))
#define gte_ldIR3(r0) __asm__ volatile("mtc2 %0, $11" : : "r"(r0))
#endif

static __inline__ s32 countZeros(s32 v)
{
    s32 zeros;

    gte_ldlzc(v);
    gte_nop();
    gte_nop();
    gte_read(zeros, 31);
    return zeros;
}

/* out = in * factor / 0x1000, each component shifted to fit in the 16-bit input of the GTE */

static __inline__ void scaleFar(Vec3 *out, Vec3 *in, s32 factor)
{
    Vec3 shift;
    SVec4 v;

    shift.x = getFarShift(countZeros(in->x));
    v.x = in->x >> shift.x;
    shift.y = getFarShift(countZeros(in->y));
    v.y = in->y >> shift.y;
    shift.z = getFarShift(countZeros(in->z));
    v.z = in->z >> shift.z;
    gte_lddp(factor);
    gte_ldIR1(v.x);
    gte_ldIR2(v.y);
    gte_ldIR3(v.z);
    gte_gpf12();
    gte_stlvnl0(&out->x);
    gte_stlvnl1(&out->y);
    gte_stlvnl2(&out->z);
    out->x <<= shift.x;
    out->y <<= shift.y;
    out->z <<= shift.z;
}

/* takes away a part of the speed of an object, then moves it */

static __inline__ void applyDrag(Motion *m, s32 factor)
{
    Vec3 drag;

    scaleFar(&drag, &m->speed, factor);
    m->speed.x -= drag.x;
    m->speed.y -= drag.y;
    m->speed.z -= drag.z;
    m->pos.x += m->speed.x >> 12;
    m->pos.y += m->speed.y >> 12;
    m->pos.z += m->speed.z >> 12;
    m->accel.x = 0;
    m->accel.y = 0;
    m->accel.z = 0;
}

#define updateMotion(m, factor) \
    { \
        (m)->speed.x += (m)->accel.x; \
        (m)->speed.y += (m)->accel.y; \
        (m)->speed.z += (m)->accel.z; \
        applyDrag(m, factor); \
    }

static __inline__ s32 scaleFixed(s32 v, s32 factor)
{
    return (v >> 12) * factor;
}

/* a spring is kept in a Vec3: x is the force, y the speed and z the position */
static __inline__ s32 pullBack(s32 pos, s32 strength)
{
    s32 pull = -pos;

    pull *= strength;
    return pull;
}

static __inline__ s32 isBeyond(Vec3 *spring, s32 max)
{
    return spring->z > max;
}

#define springPull(spring, strength) (spring).x += pullBack((spring).z, strength)

#define springMove(spring, factor) \
    { \
        s32 speed = (spring).y + (spring).x; \
\
        (spring).x = 0; \
        speed -= scaleFixed(speed, factor); \
        (spring).y = speed; \
        (spring).z += speed >> 12; \
    }

/* stops a spring at the ends of its range, 0 and max */
#define springKeep(spring, max) \
    { \
        if (isBeyond(&(spring), max)) \
        { \
            (spring).z = max; \
            (spring).y = 0; \
            (spring).x = 0; \
        } \
        if ((spring).z < 0) \
        { \
            (spring).z = 0; \
            (spring).y = 0; \
            (spring).x = 0; \
        } \
    }

#define updateSpin(m, factor) \
    { \
        Vec3 _drag; \
\
        (m)->speed.x += (m)->accel.x; \
        (m)->speed.y += (m)->accel.y; \
        (m)->speed.z += (m)->accel.z; \
        _drag.x = scaleFixed((m)->speed.x, factor); \
        _drag.y = scaleFixed((m)->speed.y, factor); \
        _drag.z = scaleFixed((m)->speed.z, factor); \
        (m)->speed.x -= _drag.x; \
        (m)->speed.y -= _drag.y; \
        (m)->speed.z -= _drag.z; \
        (m)->pos.x += (m)->speed.x; \
        (m)->pos.y += (m)->speed.y; \
        (m)->pos.z += (m)->speed.z; \
        (m)->accel.x = 0; \
        (m)->accel.y = 0; \
        (m)->accel.z = 0; \
    }

/* part of the way from an angle to another */

static __inline__ s32 getTurn(s32 target, s32 angle, s32 factor)
{
    s32 turn = target - angle;

    turn = (turn >> 12) * factor;
    return turn;
}

static __inline__ s32 isPast(s32 a, s32 b)
{
    return a >= b;
}

void func_8007A030(void *out, s16 length, s32 rx, s32 ry);
/* sine of an angle (0x100000000 = full turn), from the table that the game keeps in the scratchpad */

static __inline__ s16 getSine(u32 angle)
{
    return (*(s16 **) PSX_SPAD(0x1F80039C))[angle >> 0x13];
}

static __inline__ s16 getCosine(u32 angle)
{
    return (*(s16 **) PSX_SPAD(0x1F80039C))[(angle >> 0x13) + 0x800];
}

/* vector of the given length that points backwards along a direction */

static __inline__ void getVectorBehind(SVec4 *out, s32 length, s32 rx, s32 ry)
{
    func_8007A030(out, -length, rx, ry);
}

/* flame of an engine, two layers: a small white one and a larger red one */
#define drawFlame(pos, dir, size) \
    { \
        func_8005A5A4(pos, dir, size, 0x3A808080); \
        func_8005A5A4(pos, dir, size * 2, 0x3A8080FF); \
    }

#define ABS(x) (((x) < 0) ? -(x) : (x))

static __inline__ s32 isNear(Vec3 *a, Vec3 *b, s32 range)
{
    return ABS(a->x - b->x) <= range && ABS(a->y - b->y) <= range && ABS(a->z - b->z) <= range;
}

#define drawBlueFlame(pos, dir, size) \
    { \
        func_8005A5A4(pos, dir, size, 0x3A808080); \
        func_8005A5A4(pos, dir, size * 2, 0x3AFF8080); \
    }

/* GPU packet that copies a rectangle of VRAM; used to animate textures */
typedef struct
{
    s32 pos;
    s32 size;
} MoveRect;

static __inline__ void addMoveImage(MoveRect *rect, s32 dest)
{
    DR_MOVE *prim = (DR_MOVE *) D_8009C08C;
    u8 *ot;
    s32 pos, size;

    prim->code[0] = 0x01000000;
    pos = rect->pos;
    size = rect->size;
    prim->code[1] = 0x80000000;
    prim->code[2] = pos;
    prim->code[3] = dest;
    prim->code[4] = size;
    ot = D_8009C058;
    addPrimFast(ot + 0x8C, prim, 5);
    D_8009C08C = (u8 *) (prim + 1);
}

/* trail of points left behind by a moving object */
typedef struct
{
    s32 *style; /* starts with a value that func_8004B9D8 draws it with */
    s32 count;
    Vec3 *points;
    s32 index;
    u16 shift;
    s16 age;
} Trail;

#define fadeTrail(trail) isPast(++(trail)->age, (trail)->count - 1)

/* depth of the ordering table the model functions draw into */
extern s32 D_8009C068;

static __inline__ void setModelDepth(s32 depth)
{
    D_8009C068 = depth;
}

/* bump the counters that sit behind the main task */

static __inline__ void countSpawn(void)
{
    MainTask *task = &D_800A7940;

    task->unkA++;
}

static __inline__ void countKill(void)
{
    MainTask *task = &D_800A7940;

    task->unkC++;
}

/* sine and cosine of an angle into two separate variables */

static __inline__ void sinCos(s32 *s, s32 *c, s32 angle)
{
    u32 i = (u32) angle >> 19;

    *s = D_80018338[i];
    *c = D_80018338[i + 0x800];
}

typedef struct
{
    s32 unk0;
    u32 bit0 : 1;
    u32 bit1 : 1;
    u32 rest : 30;
    s32 unk8;
    s32 unkC;
    s32 unk10;
} Flags7DC0;

/* packed s16 x, y in one word, then z */
typedef struct
{
    s32 xy;
    s16 z;
    s16 pad;
} PackedVec;

/* glow around a position: size it is drawn with and strength (?) */
typedef struct
{
    s8 type;
    u8 unk1;
    u8 unk2;
    s8 unk3;
    s16 strength;
    s16 unk6;
    s32 unk8;
    s32 unkC;
    void *pos;
    s32 size;
    s32 unk18;
} Glow;

/* lets the player lock on to a point of an object */
typedef struct
{
    /* 0x00 */ s8 type;
    /* 0x01 */ u8 unk1;
    /* 0x02 */ u8 unk2;
    /* 0x03 */ s8 unk3;
    /* 0x04 */ u8 pad4[0x2];
    /* 0x06 */ s16 damage;
    /* 0x08 */ u8 pad8[0x4];
    /* 0x0C */ s32 unkC;
    /* 0x10 */ void *pos;
    /* 0x14 */ s32 size;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ s32 unk1C;
    /* 0x20 */ void *owner;
    /* 0x24 */ s32 unk24;
    /* 0x28 */ s32 unk28;
    /* 0x2C */ s32 unk2C;
    /* 0x30 */ s32 unk30;
    /* 0x34 */ u8 pad34[0x4];
    /* 0x38 */ s32 unk38;
    /* 0x3C */ s32 unk3C;
} Lock; /* size 0x40 */

/* piece of a texture page, drawn by func_80037114 */
typedef struct
{
    /* 0x0 */ s32 tpage;
    /* 0x4 */ s32 uvClut;
    /* 0x8 */ s32 size;
} Image; /* size 0xC */

static __inline__ void setupGlow(Glow *glow, void *pos, s32 size, s32 strength)
{
    glow->type = 1;
    glow->unk1 = 0;
    glow->unk2 = 0;
    glow->unk3 = 0;
    glow->strength = strength;
    glow->unk6 = 0;
    glow->unk8 = 0;
    glow->unkC = 0;
    glow->pos = pos;
    glow->size = size;
    glow->unk18 = 1;
}

/* damage effects: sparks between three random points, and a light that flickers */

static __inline__ s32 isZero(s32 v)
{
    return v == 0;
}

static __inline__ void randomAngle(Vec3 *angle)
{
    angle->x = nextRandom();
    angle->y = nextRandom();
    angle->z = 0;
}

void func_80050244();

static __inline__ void emitSpark(void *obj, Vec3 *from, Vec3 *dir, void *color)
{
    func_80050244(obj, from, dir, color);
}

#define drawSpark(obj, from, to, dir, color) \
    { \
        s32 x = (to).x - (from).x; \
        s32 fromY = (from).y; \
        s32 fromZ = (from).z; \
\
        (dir).x = x; \
        (dir).y = (to).y - fromY; \
        (dir).z = (to).z - fromZ; \
        emitSpark(obj, &(from), &(dir), color); \
    }

/* waits a time taken from a table, then goes on to the next one */
#define updateFlicker(index, stopped, wait, times) \
    { \
        if (wait < 0) \
        { \
            wait++; \
        } \
        else \
        { \
            { \
                s32 next = (index) + 1; \
                s32 time = (times)[next]; \
\
                (index) = next; \
                (wait) = time; \
            } \
            if (wait == 0x40000000) \
            { \
                index = 0; \
                wait = 0; \
            } \
        } \
        if (stopped != 0 || index >= 900) \
        { \
            index = 0; \
        } \
    }

#endif /* INLINES_H */
