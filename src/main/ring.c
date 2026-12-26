#include "common.h"
#include "main.h"
#include "helpers.h"

const char D_80016F54[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80016F64[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80016F78[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80016F90[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80016FA4[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80016FB8[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

const u8 D_80016FD0[12] = { 128, 128, 128, 58, 0, 3, 0, 12, 3, 0, 0, 0 };

char D_8009BED0[] = "(%4d)\n";

s32 D_8009BED8 = 0x3A000000;

#define RING_MATRIX ((Matrix *) 0x1F800320)

/* position of the ring, seen from the camera */
#define RING_REL_X (((Vec3 *) 0x1F800360)->x)

#define RING_REL_Y (((Vec3 *) 0x1F800364)->x)
#define RING_REL_Z (((Vec3 *) 0x1F800368)->x)

static __inline__ void placeRing(Matrix *m, s32 shift) {
    ((SVECTOR *) 0x1F80036C)->vx = RING_REL_X >> shift;
    ((SVECTOR *) 0x1F80036C)->vy = RING_REL_Y >> shift;
    ((SVECTOR *) 0x1F80036C)->vz = RING_REL_Z >> shift;
    gte_SetRotMatrix(D_8009C010);
    gte_ldv0(0x1F80036C);
    gte_rtv0();
    m->m[0] = 0x1000;
    ((Vec3 *) 0x1F800324)->x = 0;
    ((Vec3 *) 0x1F800328)->x = 0x1000;
    ((Vec3 *) 0x1F80032C)->x = 0;
    ((Vec3 *) 0x1F800330)->x = 0x1000;
    gte_stlvnl(m->t);
    m->t[0] <<= shift;
    m->t[1] <<= shift;
    m->t[2] <<= shift;
}

/* makes the matrix of something flat that faces the camera */
static __inline__ void faceCamera(Vec3 *pos) {
    Matrix *m = D_8009C010;
    s32 a, b;

    RING_REL_X = pos->x - m->t[0];
    RING_REL_Y = pos->y - m->t[1];
    RING_REL_Z = pos->z - m->t[2];
    a = RING_REL_X;
    if (a < 0) {
        a = -a;
    }
    b = RING_REL_Y;
    if (b < 0) {
        b = -b;
    }
    a |= b;
    b = RING_REL_Z;
    if (b < 0) {
        b = -b;
    }
    a |= b;
    placeRing(RING_MATRIX, getFarShift(countZeros(a)));
}

/* a point of the ring at a distance from its centre */
#define getRingPoint(point, radius) \
    { \
        s32 part; \
    \
        gte_lddp(radius); \
        gte_ldIR1m(&s->sine); \
        gte_ldIR2m(&s->cosine); \
        gte_gpf12(); \
        gte_read(part, 9); \
        (point).vx = part; \
        gte_read(part, 10); \
        (point).vy = part; \
    }

/* the points that the ring starts with */
static __inline__ void startRing(RingScratch *s, s32 *sine, s32 *cosine, s32 outer, s32 inner) {
    startMul(inner, *cosine);
    gte_ldVXY0((outer << 16) | (outer & 0xFFFF));
    gte_ldVZ0(inner);
    gte_ldcontrol(*sine, 0);
    gte_ldcontrol(0, 1);
    gte_ldcontrol(*cosine, 2);
    gte_ldcontrol(0, 3);
    gte_ldcontrol(*sine, 4);
    gte_rtv0();
}

static __inline__ void keepFirstPoints(RingScratch *s) {
    s32 part;

    gte_read(part, 9);
    s->firstOuter.vx = part;
    gte_read(part, 9);
    s->outer.vx = part;
    gte_read(part, 10);
    s->firstOuter.vy = part;
    gte_read(part, 10);
    s->outer.vy = part;
    gte_read(part, 11);
    s->firstInner.vx = part;
    gte_read(part, 11);
    s->inner.vx = part;
}

static __inline__ void setRing(RingScratch *s, s32 size, s32 width, s32 color, s32 timer) {
    s32 sine = D_80018338[0];
    s32 cosine = D_80018338[0x800];

    s->size = size;
    s->width = width;
    s->color = color;
    s->timer = timer;
    s->sine = sine;
    s->cosine = cosine;
    s->angle = 0;
}

/* draws a ring of light that grows */
void func_80072A88(Obj_80073478 *arg0) {
    RingScratch *s = (RingScratch *) 0x1F800000;
    POLY_G4 *prim;
    DR_MODE *mode;
    s32 i;
    s32 z;
    s32 far;
    s32 isNear;
    s32 a, b, c, d;

    if (arg0->pos != NULL) {
        faceCamera(arg0->pos);
    } else {
        faceCamera(&arg0->origin);
    }
    z = RING_MATRIX->t[2];
    if (z < D_8009C084) {
        return;
    }
    far = z;
    isNear = z < 0x4000;
    z >>= 5;
    if (!isNear) {
        z = ((far - 0x4000) >> 8) + 0x200;
    }
    z++;
    if (z >= 0x400) {
        z = 0x3FF;
    }
    s->depth = z;
    setRing(s, arg0->size, arg0->unk18, arg0->unk1C, arg0->timer);
    startRing(s, &s->sine, &s->cosine, s->size, s->size - s->width);
    readMul(a);
    a = (u32) a >> 12;
    s->firstInner.vy = s->inner.vy = a;
    keepFirstPoints(s);
    loadShiftedMatrix(RING_MATRIX);
    prim = (POLY_G4 *) D_8009C08C;
    for (i = 31; i >= 0; i--) {
        s32 *size;

        s->angle += 0x7D27D27;
        gte_ldvxy0(&s->outer);
        gte_ldVZ0(0);
        gte_ldvxy1(&s->inner);
        gte_ldVZ1(0);
        getRingAngle(&s->sine, &s->cosine, s->angle);
        if (i == 0) {
            gte_ldvxy2(&s->firstOuter);
            gte_ldVZ2(0);
        } else {
            size = &s->size;
            getRingPoint(s->outer, *size);
            gte_ldvxy2(&s->outer);
            gte_ldVZ2(0);
        }
        if (s->timer > 0) {
            a = s->color;
        } else {
            gte_ldrgb(&s->color);
            gte_lddp(-s->timer << 8);
            gte_dpcs();
            gte_read(a, 22);
        }
        gte_rtpt_b();
        *(s32 *) &prim->r0 = a;
        *(s32 *) &prim->r2 = a;
        gte_stsxy3c(s->corners);
        if (i == 0) {
            gte_ldvxy0(&s->firstInner);
            gte_ldVZ0(0);
        } else {
            getRingPoint(s->inner, s->size - s->width);
            gte_ldvxy0(&s->inner);
            gte_ldVZ0(0);
        }
        b = D_8009BED8;
        gte_nop();
        gte_rtps_b();
        *(s32 *) &prim->r1 = b;
        *(s32 *) &prim->r3 = b;
        gte_stsxy(&s->corners[3]);
        rejectOffScreen(s->corners, 0x140, 0xE0, continue)
        {
            u8 *ot;

            a = *(s32 *) &s->corners[0];
            b = *(s32 *) &s->corners[1];
            c = *(s32 *) &s->corners[2];
            d = *(s32 *) &s->corners[3];
            *(s32 *) &prim->x0 = a;
            *(s32 *) &prim->x1 = b;
            *(s32 *) &prim->x2 = c;
            *(s32 *) &prim->x3 = d;
            ot = D_8009C058 + (s->depth * 4 + 0x90);
            addPrimFast(ot, prim, 8);
            prim++;
        }
    }
    mode = (DR_MODE *) prim;
    D_8009C08C = (u8 *) mode + 8;
    mode->code[0] = 0xE1000220;
    {
        u8 *ot = D_8009C058 + (s->depth * 4 + 0x90);

        addPrimFast(ot, mode, 1);
    }
}

void func_800733D0(void *arg0, Vec3 *pos, Obj_80073478_2 *arg2) {
    Obj_80073478 *obj = func_8007A104(arg0, 0x24, func_800735A0, func_80072A88, 0);

    obj->origin.x = pos->x;
    obj->origin.y = pos->y;
    obj->origin.z = pos->z;
    obj->pos = NULL;
    obj->unk1C = arg2->unk0;
    obj->size = arg2->unk6;
    obj->speed = arg2->unk4;
    obj->unk18 = arg2->unk6;
    obj->timer = arg2->unk8;
}

void func_80073478(void *arg0, void *pos, Obj_80073478_2 *arg2) {
    Obj_80073478 *obj = func_8007A198(arg0, 0x24, func_800735A0, func_80072A88, 0);

    obj->origin.x = 0;
    obj->origin.y = 0;
    obj->origin.z = 0;
    obj->pos = pos;
    obj->unk1C = arg2->unk0;
    obj->size = arg2->unk6;
    obj->speed = arg2->unk4;
    obj->unk18 = arg2->unk6;
    obj->timer = arg2->unk8;
}

void func_8007350C(void *arg0, void *pos, Obj_80073478_2 *arg2, s32 size) {
    Obj_80073478 *obj = func_8007A198(arg0, 0x24, func_800735A0, func_80072A88, 0);

    obj->origin.x = 0;
    obj->origin.y = 0;
    obj->origin.z = 0;
    obj->pos = pos;
    obj->unk1C = arg2->unk0;
    obj->size = size;
    obj->speed = arg2->unk4;
    obj->unk18 = arg2->unk6;
    obj->timer = arg2->unk8;
}

void func_800735A0(Obj_800735A0 *arg0) {
    arg0->size += arg0->speed;
    if (arg0->size < 0 || --arg0->timer < -0xF) {
        TASK(arg0)->update = 0;
    }
}
