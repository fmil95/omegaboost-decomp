#ifndef OVERLAY_H
#define OVERLAY_H

#include "common.h"
#include "gte.h"

typedef struct { s32 x, y, z; } Vec3;
typedef struct { s32 x, y, z, w; } Vec4;
typedef struct { s16 x, y, z, w; } SVec4;
typedef struct {
    void (*func)();
    s16 unk4;
    s16 unk6;
    s16 unk8;
    s16 unkA;
    s16 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
} MainTask;

/* Callback slot the main EXE runs; every overlay installs its own function here. */
extern MainTask D_800A7940;

static __inline__ void setMainTask(void (*func)()) {
    D_800A7940.func = func;
    D_800A7940.unk4 = 0;
    D_800A7940.unk6 = 0;
    D_800A7940.unk8 = 0;
    D_800A7940.unkA = 0;
    D_800A7940.unkC = 0;
    D_800A7940.unk18 = 0;
    D_800A7940.unk1C = 0;
}

/* Number of random values drawn so far, and the generator's current seed. */
extern s32 D_8009C05C;
extern u32 D_8009C020;

static __inline__ u32 nextRandom(void) {
    D_8009C05C++;
    D_8009C020 = D_8009C020 * 0x5D588B65 + 1;
    return D_8009C020;
}

/* stack of render states: fog, colours and so on for the model functions */
typedef struct {
    s16 mode;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    s32 triColor;
    s32 quadColor;
} RenderState;

/* Ordering table, and the next free byte of the GPU packet buffer. */
extern u8 *D_8009C058;
extern u8 *D_8009C08C;

/*
 * Links a GPU primitive into an ordering table entry: sets its length, then swaps the 24-bit
 * addresses with single unaligned accesses instead of masking.
 */
#define LWL(dst, mem) __asm__ volatile("lwl %0,%1" : "=r"(dst) : "m"(mem))
#define SWL(src, mem) __asm__ volatile("swl %1,%0" : "=m"(mem) : "r"(src))
#define addPrimFast(ot, prim, words) \
    { \
        u32 _new, _old; \
        ((u8 *)(prim))[3] = (words); \
        _new = (u32)(prim) << 8; \
        LWL(_old, ((u8 *)(ot))[2]); \
        SWL(_new, ((u8 *)(ot))[2]); \
        SWL(_old, ((u8 *)(prim))[2]); \
    }

/* out = m->rotation * in + m->translation */
static __inline__ void applyMatrix(void *out, void *in, void *m) {
    gte_SetRotMatrix(m);
    gte_SetTransMatrix(m);
    gte_ldv0(in);
    gte_rtv0tr();
    gte_stlvnl(out);
}

/* Sine table: 0x2000 entries per turn, so the cosine is 0x800 entries ahead. */
extern const s16 D_80018338[];

/* dst[0] = sin(angle), dst[1] = cos(angle) */
static __inline__ void getSinCos(s32 *dst, s32 angle) {
    u32 i = (u32)angle >> 19;

    dst[0] = D_80018338[i];
    dst[1] = D_80018338[i + 0x800];
}

/* Matrix stack: the first three levels are in the scratchpad, the rest in RAM. */
typedef struct {
    s32 m[5]; /* 3x3 rotation, s16 each */
    s32 t[3];
} Matrix;

extern s32 D_8009C02C;     /* current depth */
/* the scratchpad holds two matrices for temporary use */
#define WORK_ROTATION ((Matrix *) 0x1F800320)
#define WORK_MATRIX ((Matrix *) 0x1F800340)

/* the rotation of a matrix as words, with two elements in each */
typedef struct {
    s32 a;
    s32 b;
} WordPair;
#define WORK_PAIRS ((WordPair *) WORK_MATRIX)

#define resetWorkRotation() \
    { \
        *(s32 *) WORK_MATRIX = 0x1000; \
        WORK_PAIRS[0].b = 0; \
        WORK_PAIRS[1].a = 0x1000; \
        WORK_PAIRS[1].b = 0; \
        WORK_PAIRS[2].a = 0x1000; \
    }

extern Matrix *D_8009C010; /* current matrix */
extern Matrix D_800A7C10[];
void func_80078014();
void func_80077CE0();

static __inline__ void setMatrixDepth(s32 depth) {
    D_8009C02C = depth;
    if (depth < 3) {
        D_8009C010 = (Matrix *) 0x1F8003A0 + depth;
    } else {
        D_8009C010 = D_800A7C10 + depth;
    }
}

/* dst = src translated by offset */
static __inline__ void translateMatrix(Matrix *dst, Matrix *src, void *offset) {
    gte_SetRotMatrix(src);
    gte_SetTransMatrix(src);
    gte_ldv0(offset);
    gte_rtv0tr();
    dst->m[0] = src->m[0];
    dst->m[1] = src->m[1];
    dst->m[2] = src->m[2];
    dst->m[3] = src->m[3];
    dst->m[4] = src->m[4];
    gte_stlvnl(dst->t);
}

static __inline__ void pushTranslate(void *offset) {
    Matrix *old = D_8009C010;

    setMatrixDepth(D_8009C02C + 1);
    translateMatrix(D_8009C010, old, offset);
}

/* rotate the current matrix by a vector of angles */
static __inline__ void rotateMatrix(void *angles) {
    Matrix *m = D_8009C010;

    func_80078014(0x1F800320, angles);
    func_80077CE0(m, 0x1F800320);
}

static __inline__ void popMatrix(void) {
    setMatrixDepth(D_8009C02C - 1);
}

/*
 * .rodata that is still assembly but sits between the jump tables of functions written in C.
 * See config/jump_tables.txt and config/overlays/jump_tables.txt.
 */
#define RODATA(FOLDER, NAME) \
    __asm__( \
        ".set _MACRO_INC_GUARD, 1 # maspsx-keep\n" \
        "    .include \"" FOLDER "/" #NAME ".rodata.s\" # maspsx-keep\n" \
        ".section .text # maspsx-keep\n" \
    )

#endif /* OVERLAY_H */
