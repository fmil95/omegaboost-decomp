#include "common.h"
#include "bri1.h"

s32 D_80120000 IN_RODATA = 25;

const char D_80120004[] IN_RODATA = "(%4d)\n";

const char D_8012000C[] IN_RODATA = "(%d, %d, %d)\n";

const char D_8012001C[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120030[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120048[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_8012005C[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120070[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_80120088 IN_RODATA = 0;

s32 D_8012008C[4] IN_RODATA = { 5204, 8436, 13080, 21108 };

const char D_8012009C[] IN_RODATA = "(%4d)\n";

const char D_801200A4[] IN_RODATA = "(%d, %d, %d)\n";

const char D_801200B4[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_801200C8[] IN_RODATA = "primitive : %d, %xh\n";

const char D_801200E0[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_801200F4[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120108[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_80120120 IN_RODATA = 0;

u32 D_80127CE0 = 0;

s32 D_80127CE4 = 0;

void func_80120E4C(void) {
    func_80067244(&D_80120088, 5, D_8009C03C);
    setMainTask(func_80120EAC);
}

static __inline__ void setFlag5CC(s32 v) {
    D_8009C5CC = v;
}

void func_80120EAC(void *arg0) {
    func_8008A8E0(0, 0);
    func_8008A970(0);
    func_8008AA18(0);
    SetDispMask(0);
    func_80074484(1);
    func_800749D8();
    SetDispMask(1);
    setFlag5CC(1);
    D_800A7A18 = 1;
    func_8012158C(arg0);
}

static __inline__ void killTask(void *obj) {
    TASK(obj)->update = 0;
}

static __inline__ void killPart(void *part) {
    if (part != NULL) {
        killTask(part);
    }
}

static __inline__ void stopVoice(u16 voice) {
    if (voice < 0x18) {
        func_8008BA70(voice);
    }
}

static __inline__ void endTask(void) {
    MainTask *task = &D_800A7940;

    task->unk14 = 0;
    task->unk4 = 1;
}

void func_80120F24(Bri1Obj_80120F24 *obj) {
    if (obj->step == 3 && (((D_8009C590[0].buttons[0] << 8) | D_8009C590[0].buttons[1]) & 0x800)) {
        killPart(obj->part18);
        killPart(obj->part1C);
        killPart(obj->part20);
        killPart(obj->part24);
        killPart(obj->part28);
        killPart(obj->part2C);
        obj->step = 4;
        obj->timer = 0x18;
        func_8008BBF4(1);
        playSound(1, 1);
    }
    switch (obj->step) {
    case 0:
        if (--obj->timer <= 0) {
            obj->timer = 0x18;
            obj->step++;
            playSound(1, 0);
        }
        break;
    case 1:
        obj->x -= 0xD;
        obj->width = (0x140 - obj->x) * 2;
        if (--obj->timer <= 0) {
            obj->timer = 0x18;
            obj->step++;
            playSound(1, 1);
        }
        break;
    case 2:
        obj->y -= 0xA;
        obj->height = (0xF0 - obj->y) * 2;
        if (--obj->timer <= 0) {
            obj->timer = 0x618;
            obj->step++;
            obj->part18 = func_80126830(obj, 0x3C);
            obj->part1C = func_80126704(obj, 0);
            obj->part20 = func_801263D8(obj, 0);
            obj->part24 = func_801227EC(obj, 0x78);
            obj->part2C = func_80121600(obj);
            obj->voice = playSound(1, 0x10);
        }
        break;
    case 3:
        if (--obj->timer <= 0) {
            obj->timer = 0x18;
            obj->step++;
            killPart(obj->part18);
            killPart(obj->part1C);
            killPart(obj->part20);
            killPart(obj->part24);
            killPart(obj->part28);
            killPart(obj->part2C);
            playSound(1, 1);
            stopVoice(obj->voice);
        }
        break;
    case 4:
        obj->y += 0xA;
        obj->height = (0xF0 - obj->y) * 2;
        if (--obj->timer <= 0) {
            obj->timer = 0x18;
            obj->step++;
            playSound(1, 0);
        }
        break;
    case 5:
        obj->x += 0xD;
        obj->width = (0x140 - obj->x) * 2;
        if (--obj->timer <= 0) {
            obj->timer = 0x30;
            obj->step++;
        }
        break;
    case 6:
        if (--obj->timer <= 0) {
            killTask(obj);
            endTask();
        }
        break;
    }
}

s32 D_80120140[6] IN_RODATA = { 240, 0x4CFFFFFF, 30, 30, 0, 640 };

Image D_80120158 IN_RODATA = { 0xE1000220, 0x60001800, 2 };

s32 D_80120164[2] IN_RODATA = { 0x4C000080, 0 };

static __inline__ void fillRectS(u16 x, u16 y, s16 w, s16 h, s32 color, s32 depth) {
    func_80037080((y << 16) | x, (h << 16) | w, color, depth);
}

static __inline__ void drawImageAt(Image *image, u16 x, u16 y, s16 w, s16 h) {
    func_80037114(image, (y << 16) | x, (h << 16) | w, image->uvClut);
}

static __inline__ void setDrawMode(s32 *code) {
    *code = 0xE1000220;
}

void func_8012134C(Bri1Obj_80120F24 *obj) {
    Bri1Gradient *prim;
    Bri1Gradient *next;
    s32 color;
    u8 *ot;
    u8 *ot2;

    switch (obj->step) {
    case 1:
    case 5:
        func_80074BE0(0x60000000);
        fillRectS(obj->x, 0xF0, obj->width, 1, 0x4CFFFFFF, 1);
        color = 0x3A202020;
        prim = (Bri1Gradient *) D_8009C08C;
        setDrawMode(&prim->texturePage);
        prim->color0 = 0x3A000000;
        prim->color1 = 0x3A000000;
        prim->color2 = color;
        prim->color3 = color;
        prim->x0 = obj->x;
        prim->x1 = obj->x + obj->width;
        prim->x2 = obj->x;
        prim->x3 = obj->x + obj->width;
        prim->y0 = 0xD2;
        prim->y1 = 0xD2;
        prim->y2 = 0xF0;
        prim->y3 = 0xF0;
        ot = D_8009C058;
        addPrimFast(ot + 0x74, prim, 9);
        next = prim + 1;
        D_8009C08C = (u8 *) next;
        setDrawMode(&next->texturePage);
        prim[1].color0 = 0x3A202020;
        prim[1].color1 = 0x3A202020;
        prim[1].color2 = 0x3A000000;
        prim[1].color3 = 0x3A000000;
        prim[1].x0 = obj->x;
        prim[1].x1 = obj->x + obj->width;
        prim[1].x2 = obj->x;
        prim[1].x3 = obj->x + obj->width;
        prim[1].y0 = 0xF0;
        prim[1].y1 = 0xF0;
        prim[1].y2 = 0x10E;
        prim[1].y3 = 0x10E;
        ot2 = D_8009C058;
        addPrimFast(ot2 + 0x74, (prim + 1), 9);
        D_8009C08C = (u8 *) (prim + 2);
        break;
    case 2:
    case 4:
        func_80074BE0(0x60000000);
        fillRectS(0, obj->y, 0x280, obj->height, 0x4C000080, 1);
        fillRectS(0, obj->y + 1, 0x280, obj->height, 0x4C000080, 1);
        drawImageAt(&D_80120158, 0, obj->y, 0x280, obj->height);
        break;
    case 3:
        func_80074BE0(0x60001800);
        break;
    case 0:
    case 6:
    default:
        func_80074BE0(0x60000000);
        break;
    }
}

const char D_80120188[] IN_RODATA = "(%4d)\n";

const char D_80120190[] IN_RODATA = "(%d, %d, %d)\n";

const char D_801201A0[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_801201B4[] IN_RODATA = "primitive : %d, %xh\n";

const char D_801201CC[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_801201E0[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_801201F4[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

const char D_8012020C[] IN_RODATA = "(%4d)\n";

const char D_80120214[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120224[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120238[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120250[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120264[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120278[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

const char D_80120290[] IN_RODATA = "(%4d)\n";

const char D_80120298[] IN_RODATA = "(%d, %d, %d)\n";

const char D_801202A8[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_801202BC[] IN_RODATA = "primitive : %d, %xh\n";

const char D_801202D4[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_801202E8[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_801202FC[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

Vec3 D_80120314 IN_RODATA = { 0, 2560, -19200 };

Vec3 D_80120320 IN_RODATA = { 0x071C71C7, 0, 0x071C71C7 };

Obj8_6 D_8012032C IN_RODATA = { 450, 350, 2099 };

Vec3 D_80120334 IN_RODATA = { 0x2CD267D8, 0xCA8553B4, 0x00025392 };

Vec3 D_80120340 IN_RODATA = { 719, 4640, -1036 };

s32 D_8012034C IN_RODATA = 0;

void func_8012158C(void *arg0) {
    Bri1Obj_80120F24 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(Bri1Obj_80120F24), func_80120F24, func_8012134C, 0);
    temp_v0->timer = 0x30;
    temp_v0->x = 0x140;
    temp_v0->step = 0;
    temp_v0->width = 0;
    temp_v0->y = 0xF0;
    temp_v0->height = 0;
    temp_v0->part18 = 0;
    temp_v0->part1C = 0;
    temp_v0->part20 = 0;
    temp_v0->part24 = 0;
    temp_v0->part28 = 0;
    temp_v0->part2C = 0;
    temp_v0->voice = 0;
}

void *func_80121600(void *arg0) {
    s32 var_a2;
    u32 temp_a0;
    u32 temp_v1_2;
    u32 temp_v1_3;
    Obj10_3 *temp_a1;
    void *temp_t2;

    temp_t2 = func_8007A198(arg0, 0x80C, func_80121F4C, func_80121704, 0);
    var_a2 = 0;
    do {
        temp_a0 = nextRandom();
        temp_a1 = (void *) ((var_a2 * 0x10) + (s32) temp_t2);
        temp_a1 = &temp_a1->unkC;
        var_a2 += 1;
        temp_a1->unk8 = 0;
        temp_a1->unkC = 1;
        temp_v1_2 = nextRandom();
        temp_a1->unk0 = (s16) ((u32) ((temp_a0 >> 0x10) * 3) >> 4);
        temp_a1->unk2 = (s16) ((u32) ((temp_v1_2 >> 0x10) * 3) >> 4);
        temp_v1_3 = nextRandom();
        temp_a1->unk4 = (s16) ((u32) ((temp_v1_3 >> 0x10) * 3) >> 4);
    } while (var_a2 < 0x80);
    return temp_t2;
}

static __inline__ void drawStars(StarScratch *s, Star *stars) {
    s32 i;
    Star *star;
    LINE_G2 *prim;
    DR_MODE *mode;

    gte_ldrgbc(0x5200E0E0);
    prim = (LINE_G2 *) D_8009C08C;
    for (i = 0x7F; i >= 0; i--) {
        s32 fade;
        s32 depth;
        s32 here;
        s32 there;
        s32 old;
        s32 code;

        star = &stars[i];
        s->point.vx = star->x + s->moved.vx;
        if (s->point.vx > s->limit) {
            s->point.vx = s->point.vx - s->size;
            star->hidden = 1;
        } else if (s->point.vx < -s->limit) {
            s->point.vx = s->point.vx + s->size;
            star->hidden = 1;
        }
        s->point.vy = star->y + s->moved.vy;
        if (s->point.vy > s->limit) {
            s->point.vy = s->point.vy - s->size;
            star->hidden = 1;
        } else if (s->point.vy < -s->limit) {
            s->point.vy = s->point.vy + s->size;
            star->hidden = 1;
        }
        s->point.vz = star->z + s->moved.vz;
        if (s->point.vz > s->limit) {
            s->point.vz = s->point.vz - s->size;
            star->hidden = 1;
        } else if (s->point.vz < -s->limit) {
            s->point.vz = s->point.vz + s->size;
            star->hidden = 1;
        }
        *(s32 *) &star->x = *(s32 *) &s->point.vx;
        *(s32 *) &star->z = *(s32 *) &s->point.vz;
        code = 0x52000000;
        gte_ldv0(&s->point);
        gte_nop();
        gte_rtps_b();
        old = star->screen;
        *(s32 *) &prim->r1 = code;
        *(s32 *) &s->last = old;
        gte_stsxy(&s->screen);
        if (s->screen.vx < 0 || s->screen.vx > s->width || s->screen.vy < 0 || s->screen.vy > s->height) {
            goto hide;
        }
        if (star->hidden) {
            here = *(s32 *) &s->screen;
            *(s32 *) &prim->x0 = here;
            *(s32 *) &prim->x1 = here;
            star->screen = here;
            star->hidden = 0;
        } else {
            if (s->last.vx < 0 || s->last.vx > s->width || s->last.vy < 0 || s->last.vy > s->height) {
            hide:
                star->hidden = 1;
                continue;
            }
            here = *(s32 *) &s->screen;
            there = *(s32 *) &s->last;
            *(s32 *) &prim->x0 = here;
            *(s32 *) &prim->x1 = there;
            star->screen = here;
        }
        gte_read(fade, 19);
        fade <<= s->shift;
        depth = ((u32) fade >> 2) - ((u32) fade >> 4);
        gte_lddp(depth);
        gte_dpcs();
        {
            u8 *ot = D_8009C058;
            addPrimFast(ot + 0x80, prim, 4);
        }
        gte_strgb(&prim->r0);
        prim++;
    }
    mode = (DR_MODE *) prim;
    D_8009C08C = (u8 *) (&mode->code[1]);
    mode->code[0] = 0xE1000220;
    {
        u8 *ot = D_8009C058;
        addPrimFast(ot + 0x80, mode, 1);
    }
}

void func_80121704(StarField *field) {
    s32 x, y, z;
    s32 i;
    Vec3 *angle = (Vec3 *) &D_800A7D18.unkC;

    getStarCenter(&STAR_SCRATCH->center, 0x2000, angle);
    moveStarCenter(&STAR_SCRATCH->center, angle);
    x = field->center.x - STAR_CENTER_X;
    y = field->center.y - STAR_CENTER_Y;
    z = field->center.z - STAR_CENTER_Z;
    if (!(abs(x) <= 0x4000 && abs(y) <= 0x4000 && abs(z) <= 0x4000)) {
        for (i = 0; i < 0x80; i++) {
            hideStar(&field->stars[i]);
        }
        clearMoved(STAR_SCRATCH);
    } else {
        setMoved(STAR_SCRATCH, x, y, z);
    }
    copyStarCenter(&field->center, &STAR_SCRATCH->center);
    pushStarCenter(&STAR_SCRATCH->center);
    STAR_SCRATCH->shift = loadShiftedMatrix(D_8009C010);
    popMatrix();
    STAR_FALL = 0x80;
    STAR_SIZE = 0x3000;
    STAR_LIMIT = 0x1800;
    STAR_SCREEN_WIDTH = 0x280;
    STAR_SCREEN_HEIGHT = 0x1E0;
    drawStars(STAR_SCRATCH, field->stars);
}

void func_80121F4C(void) {
}

#ifdef NON_MATCHING
/* Equivalent, but not matching: about 130 instructions are in another order or use other registers */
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
        if (less) { \
            min = v1; \
        } \
        less = (p)[2].axis < min; \
        if (more) { \
            max = v1; \
        } \
        v2 = (p)[2].axis; \
        more = max < v2; \
        if (less) { \
            min = v2; \
        } \
        less = (p)[3].axis < min; \
        if (more) { \
            max = v2; \
        } \
        v3 = (p)[3].axis; \
        more = max < v3; \
        if (less) { \
            min = v3; \
        } \
        limit = (span); \
        if (more) { \
            max = v3; \
        } \
        length = max - min; \
        if (max <= 0 || min >= (size) || length > limit) { \
            reject; \
        } \
    }

/* how far a position has to be shifted right to fit in 16 bits */
#define gte_ldmem(reg, p) __asm__ volatile("lwc2 $" #reg ", 0(%0)" : : "r"(p))

#define toDiscDepth(z) \
    if ((z) < 0x4000) { \
        depth = (z) >> 5; \
    } else { \
        depth = (((z) - 0x4000) >> 8) + 0x200; \
    } \
    depth++; \
    if (depth >= 0x400) { \
        depth = 0x3FF; \
    } \
    (z) = depth;

static __inline__ s32 getPosShift(s32 x, s32 y, s32 z) {
    s32 a, b;

    a = x;
    if (a < 0) {
        a = -a;
    }
    b = y;
    if (b < 0) {
        b = -b;
    }
    a |= b;
    b = z;
    if (b < 0) {
        b = -b;
    }
    a |= b;
    return getFarShift(countZeros(a));
}

static __inline__ s32 isTooClose(s32 z) {
    if ((D_8009C084 >> 1) >= z) {
        return 1;
    }
    return 0;
}

/* whether a sphere is outside of what the camera sees */
static __inline__ s32 isSphereHidden(Vec3 *pos, s32 radius) {
    s32 x, y, z;
    s32 shift;

    z = pos->z + radius;
    if (isTooClose(z)) {
        return 1;
    }
    x = pos->x - radius;
    y = pos->y - radius;
    shift = getPosShift(x, y, z);
    x >>= shift;
    z >>= shift;
    if (x * -D_8009C084 + z * 0xA0 < 0) {
        return 1;
    }
    y >>= shift;
    if (y * -D_8009C084 + z * 0x70 < 0) {
        return 1;
    }
    x = pos->x + radius;
    y = pos->y + radius;
    z = pos->z + radius;
    shift = getPosShift(x, y, z);
    x >>= shift;
    z >>= shift;
    if (x * D_8009C084 + z * 0xA0 < 0) {
        return 1;
    }
    y >>= shift;
    return y * D_8009C084 + z * 0x70 < 0;
}

static __inline__ void shiftBy(s32 *v, s32 shift) {
    *v <<= shift;
}

static __inline__ void placeDisc(Matrix *m, s32 shift) {
    ((SVECTOR *) 0x1F80036C)->vx = DISC_REL_X >> shift;
    ((SVECTOR *) 0x1F80036C)->vy = DISC_REL_Y >> shift;
    ((SVECTOR *) 0x1F80036C)->vz = DISC_REL_Z >> shift;
    gte_SetRotMatrix(D_8009C010);
    gte_ldv0(0x1F80036C);
    gte_rtv0();
    m->m[0] = 0x1000;
    ((Vec3 *) 0x1F800324)->x = 0x0;
    ((Vec3 *) 0x1F800328)->x = 0x1000;
    ((Vec3 *) 0x1F80032C)->x = 0x0;
    ((Vec3 *) 0x1F800330)->x = 0x1000;
    gte_stlvnl(m->t);
}

/* gives a matrix to the GTE, shifted right so that the translation fits; returns the shift */
static __inline__ s32 loadDiscMatrix(Matrix *m) {
    s32 shift = getFarShift(countZeros(m->t[2]));

    gte_ldcontrol(((((s16 *) m)[1] >> shift) << 0x10) | ((((s16 *) m)[0] >> shift) & 0xFFFF), 0);
    gte_ldcontrol(((((s16 *) m)[3] >> shift) << 0x10) | ((((s16 *) m)[2] >> shift) & 0xFFFF), 1);
    gte_ldcontrol(((((s16 *) m)[5] >> shift) << 0x10) | ((((s16 *) m)[4] >> shift) & 0xFFFF), 2);
    gte_ldcontrol(((((s16 *) m)[7] >> shift) << 0x10) | ((((s16 *) m)[6] >> shift) & 0xFFFF), 3);
    gte_ldcontrol(((s16 *) m)[8] >> shift, 4);
    gte_ldcontrol(m->t[0] >> shift, 5);
    gte_ldcontrol(m->t[1] >> shift, 6);
    gte_ldcontrol(m->t[2] >> shift, 7);
    return shift;
}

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

void func_80121F54(Vec3 *pos, u32 color, u32 rimColor, s32 radius) {
    DiscScratch *s = DISC_SCRATCH;
    Matrix *m;
    POLY_G4 *prim;
    DR_MODE *mode;
    s32 x, y, z;
    s32 shift;
    s32 size;
    s32 depth;
    s32 i;

    m = D_8009C010;
    DISC_REL_X = pos->x - m->t[0];
    DISC_REL_Y = pos->y - m->t[1];
    DISC_REL_Z = pos->z - m->t[2];
    DISC_SCRATCH->radius = radius;
    DISC_SCRATCH->color = color;
    DISC_SCRATCH->rimColor = rimColor;
    x = DISC_REL_X;
    if (x < 0) {
        x = -x;
    }
    y = DISC_REL_Y;
    if (y < 0) {
        y = -y;
    }
    x |= y;
    y = DISC_REL_Z;
    if (y < 0) {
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
    if (isSphereHidden((Vec3 *) DISC_MATRIX->t, s->radius)) {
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
    if (s->depth < 0) {
        s->depth = 0;
    }
    toDiscDepth(s->depth);
    s->angle = 0;
    gte_stsxy(&s->points[2]);
    gte_read(size, 8);
    s->points[0].vx = s->points[2].vx;
    s->points[0].vy = s->points[2].vy + size;
    prim = (POLY_G4 *) D_8009C08C;
    for (i = 8; i > 0; i--) {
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
        rejectOutsideSpan(s->points, vx, 0x280, 0x400, *(s32 *) &s->points[0] = *(s32 *) &s->points[3]; continue);
        rejectOutsideSpan(s->points, vy, 0x1E0, 0x200, *(s32 *) &s->points[0] = *(s32 *) &s->points[3]; continue);
        {
            s32 b = *(s32 *) &s->points[1];
            s32 a = *(s32 *) &s->points[0];
            s32 c = *(s32 *) &s->points[2];
            s32 d = *(s32 *) &s->points[3];
            u8 *ot;

            *(s32 *) &prim->x1 = b;
            *(s32 *) &prim->x0 = a;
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
    D_8009C08C = (u8 *) mode + 8;
    mode->code[0] = 0xE1000220;
    {
        u8 *ot = D_8009C058;

        ot += s->depth * 4 + 0x90;
        addPrimFast(ot, mode, 1);
    }
}
#else
INCLUDE_ASM("asm/bri1/nonmatchings/bri1", func_80121F54);
#endif

static __inline__ void initSpring(Bri1Obj_80122A44 *obj, s32 pos, s32 arg1) {
    obj->turn = 0;
    obj->unk1CC = 0;
    obj->yaw = pos;
    obj->timer = arg1;
    obj->state = 0;
}

Bri1Obj_80122A44 *func_801227EC(void *arg0, s32 arg1) {
    Bri1Obj_80122A44 *obj;

    obj = func_8007A198(arg0, sizeof(Bri1Obj_80122A44), func_80122A44, func_80123BFC, 0);
    obj->joints[0].accel.x = 0;
    obj->joints[0].accel.y = 0;
    obj->joints[0].accel.z = 0;
    obj->joints[0].speed.x = 0;
    obj->joints[0].speed.y = 0;
    obj->joints[0].speed.z = 0;
    obj->joints[0].pos.x = 0;
    obj->joints[0].pos.y = 0;
    obj->joints[0].pos.z = 0;
    obj->joints[5].accel.x = 0;
    obj->joints[5].accel.y = 0;
    obj->joints[5].accel.z = 0;
    obj->joints[5].speed.x = 0;
    obj->joints[5].speed.y = 0;
    obj->joints[5].speed.z = 0;
    obj->joints[5].pos.x = 0;
    obj->joints[5].pos.y = 0;
    obj->joints[5].pos.z = 0;
    obj->joints[7].accel.x = 0;
    obj->joints[7].accel.y = 0;
    obj->joints[7].accel.z = 0;
    obj->joints[7].speed.x = 0;
    obj->joints[7].speed.y = 0;
    obj->joints[7].speed.z = 0;
    obj->joints[7].pos.x = 0;
    obj->joints[7].pos.y = 0;
    obj->joints[7].pos.z = 0;
    obj->joints[2].accel.x = 0;
    obj->joints[2].accel.y = 0;
    obj->joints[2].accel.z = 0;
    obj->joints[2].speed.x = 0;
    obj->joints[2].speed.y = 0;
    obj->joints[2].speed.z = 0;
    obj->joints[2].pos.x = 0;
    obj->joints[2].pos.y = 0;
    obj->joints[2].pos.z = 0;
    obj->joints[1].accel.x = 0;
    obj->joints[1].accel.y = 0;
    obj->joints[1].accel.z = 0;
    obj->joints[1].speed.x = 0;
    obj->joints[1].speed.y = 0;
    obj->joints[1].speed.z = 0;
    obj->joints[1].pos.x = 0;
    obj->joints[1].pos.y = 0;
    obj->joints[1].pos.z = 0;
    obj->joints[6].accel.x = 0;
    obj->joints[6].accel.y = 0;
    obj->joints[6].accel.z = 0;
    obj->joints[6].speed.x = 0;
    obj->joints[6].speed.y = 0;
    obj->joints[6].speed.z = 0;
    obj->joints[6].pos.x = 0;
    obj->joints[6].pos.y = 0;
    obj->joints[6].pos.z = 0;
    obj->joints[8].accel.x = 0;
    obj->joints[8].accel.y = 0;
    obj->joints[8].accel.z = 0;
    obj->joints[8].speed.x = 0;
    obj->joints[8].speed.y = 0;
    obj->joints[8].speed.z = 0;
    obj->joints[8].pos.x = 0;
    obj->joints[8].pos.y = 0;
    obj->joints[8].pos.z = 0;
    obj->joints[3].accel.x = 0;
    obj->joints[3].accel.y = 0;
    obj->joints[3].accel.z = 0;
    obj->joints[3].speed.x = 0;
    obj->joints[3].speed.y = 0;
    obj->joints[3].speed.z = 0;
    obj->joints[3].pos.x = 0;
    obj->joints[3].pos.y = 0;
    obj->joints[3].pos.z = 0;
    obj->joints[4].accel.x = 0;
    obj->joints[4].accel.y = 0;
    obj->joints[4].accel.z = 0;
    obj->joints[4].speed.x = 0;
    obj->joints[4].speed.y = 0;
    obj->joints[4].speed.z = 0;
    obj->joints[4].pos.x = 0;
    obj->joints[4].pos.y = 0;
    obj->joints[4].pos.z = 0;
    obj->body.accel.x = 0;
    obj->body.accel.y = 0;
    obj->body.accel.z = 0;
    obj->body.speed.x = 0;
    obj->body.speed.y = 0;
    obj->body.speed.z = 0;
    obj->body.pos.x = D_80120314.x;
    obj->body.pos.y = D_80120314.y;
    obj->body.pos.z = D_80120314.z;
    obj->target.accel.x = 0;
    obj->target.accel.y = 0;
    obj->target.accel.z = 0;
    obj->target.speed.x = 0;
    obj->target.speed.y = 0;
    obj->target.speed.z = 0;
    obj->target.pos.x = D_80120320.x;
    obj->target.pos.y = D_80120320.y;
    obj->target.pos.z = D_80120320.z;
    initSpring(obj, 0x471C71C7, arg1);
    obj->box = 0;
    obj->title = 0;
    obj->caption = 0;
    obj->logo = 0;
    obj->fade = 0;
    obj->panel = 0;
    obj->models[0] = D_8009C03C + 0x10;
    obj->models[3] = D_8009C03C + 0x1464;
    obj->models[4] = D_8009C03C + 0x2104;
    obj->models[1] = D_8009C03C + 0x3328;
    obj->models[2] = D_8009C03C + 0x5284;
    return obj;
}

static __inline__ void pushBody(Bri1Obj_80122A44 *obj, Vec3 *push) {
    obj->body.accel.x += push->x;
    obj->body.accel.y += push->y;
    obj->body.accel.z += push->z;
}

static __inline__ void turnTarget(Bri1Obj_80122A44 *obj, Vec3 *angle, s32 factor) {
    Vec3 turn;

    turn.x = angle->x - obj->target.pos.x;
    turn.y = angle->y - obj->target.pos.y;
    turn.z = angle->z - obj->target.pos.z;
    turn.x = scaleFixed(turn.x, factor);
    turn.y = scaleFixed(turn.y, factor);
    turn.z = scaleFixed(turn.z, factor);
    obj->target.accel.x += turn.x;
    obj->target.accel.y += turn.y;
    obj->target.accel.z += turn.z;
}

static __inline__ void nextState(Bri1Obj_80122A44 *obj, s32 time) {
    obj->state++;
    obj->timer = time;
}

/* a point around the ship */
static __inline__ void getGoal(Bri1Obj_80122A44 *obj, Vec3 *goal) {
    func_8007897C(goal, 0x2D00, obj->joints[4].pos.x, obj->joints[4].pos.y);
}

void func_80122A44(Bri1Obj_80122A44 *obj) {
    obj->turn += 0x2468AC;
    obj->unk1CC += 0x16C16C1;
    obj->yaw += 0xB60B60;
    obj->joints[1].pos.y = obj->turn;
    obj->joints[4].pos.y = obj->yaw;
    func_8007897C(&obj->joints[2].pos, 0x3200, obj->joints[4].pos.x, obj->joints[4].pos.y);
    {
        Vec3 center = {0, 0, 0};

        func_80078A9C(&obj->joints[3].pos, &center, &obj->joints[2].pos);
    }
    switch (obj->state) {
    case 0:
        if (--obj->timer <= 0) {
            nextState(obj, 300);
            obj->title = func_801271D0(obj, 0);
            playSound(1, 3);
            obj->panel = func_80127B60(obj, &D_8012032C, (s32) &obj->body.pos, 0);
            obj->fade = func_80127BE0(obj, 0);
        }
        break;
    case 1:
        if (--obj->timer <= 0) {
            nextState(obj, 300);
            func_80124E00(obj, 0x140, 0xF0, 0x78);
            func_80125574(obj, 0x140, 0xF0, 0xB4);
            func_80126058(obj, 0x190, 0x64, 0x15E, 0xDC, 0xB4, (s32) &obj->joints[2].pos);
            killPart(obj->title);
            playSound(1, 3);
            playSound(0, 0);
        }
        break;
    case 2: {
        Vec3 aim;
        Vec3 push;
        Vec3 goal;

        getGoal(obj, &goal);
        func_80078A9C(&aim, &obj->body.pos, &goal);
        func_8007897C(&push, 0x18765, aim.x, aim.y);
        pushBody(obj, &push);
        turnTarget(obj, &aim, 0x333);
        updateSpin(&obj->target, 0x999);
        updateMotion(&obj->body, 0x199);
        func_80078A9C(&obj->target.pos, &obj->body.pos, &obj->joints[2].pos);
        if (--obj->timer <= 0) {
            nextState(obj, 300);
            playSound(1, 3);
            playSound(0, 3);
        }
        break;
    }
    case 3: {
        Vec3 aim;

        func_80078A9C(&aim, &obj->body.pos, &obj->joints[0].pos);
        turnTarget(obj, &aim, 0x28);
        updateSpin(&obj->target, 0x666);
        updateMotion(&obj->body, 0x199);
        if (--obj->timer <= 0) {
            nextState(obj, 0x4E);
            playSound(1, 8);
            playSound(1, 9);
            playSound(0, 1);
        }
        break;
    }
    case 4:
        if (--obj->timer <= 0) {
            nextState(obj, 0x3C);
            playSound(1, 0xB);
            playSound(1, 0xE);
        }
        break;
    case 5: {
        Vec3 angle = D_80120334;
        Vec3 goal = D_80120340;
        Vec3 aim;
        Vec3 push;

        func_80078A9C(&aim, &obj->body.pos, &goal);
        func_8007897C(&push, 0x55555, aim.x, aim.y);
        pushBody(obj, &push);
        turnTarget(obj, &angle, 0x28);
        updateSpin(&obj->target, 0x333);
        updateMotion(&obj->body, 0x4CC);
        if (--obj->timer <= 0) {
            nextState(obj, 0xB4);
            obj->box = func_80126C64(obj, 0x64, 0x32, 0);
            obj->caption = func_80127398((Obj28_4 *) obj, 0);
        }
        break;
    }
    case 6:
        if (--obj->timer <= 0) {
            nextState(obj, 30);
            obj->step.x = 0;
            obj->step.y = (obj->body.pos.y - 2000) / 30;
            obj->step.z = 0;
            killPart(obj->box);
            killPart(obj->caption);
            playSound(0, 2);
            playSound(1, 0xE);
        }
        break;
    case 7:
        obj->body.pos.x -= obj->step.x;
        obj->body.pos.y -= obj->step.y;
        obj->body.pos.z -= obj->step.z;
        if (--obj->timer <= 0) {
            nextState(obj, 300);
            playSound(1, 0xF);
            obj->logo = func_80127590((Obj28_4 *) obj, 0);
        }
        break;
    case 8:
        if (--obj->timer == 0xB4) {
            playSound(0, 4);
        }
        if (obj->timer <= 0) {
            obj->state++;
            killPart(obj->logo);
        }
        break;
    case 9:
        break;
    }
    D_800A7D18.unk0 = obj->body.pos.x;
    D_800A7D18.unk4 = obj->body.pos.y;
    D_800A7D18.unk8 = obj->body.pos.z;
    D_800A7D18.unkC = obj->target.pos.x;
    D_800A7D18.unk10 = obj->target.pos.y;
    D_800A7D18.unk14 = obj->target.pos.z;
}

void func_80123BFC(Bri1Obj_80122A44 *obj) {
    switch (obj->state) {
    case 0:
        break;
    case 1:
    case 2:
    case 3:
        func_80121F54(&obj->joints[2].pos, 0x3A000080, 0x3A000000, 0x300);
        pushTranslateFar(&obj->joints[2].pos);
        rotateMatrix(&obj->joints[3].pos);
        func_8003721C(obj->models[2], 0x280, 0x1E0);
        popMatrix();
        pushTranslateFar(&obj->joints[0].pos);
        rotateMatrix(&obj->joints[1].pos);
        func_8003721C(obj->models[0], 0x280, 0x1E0);
        popMatrix();
        pushTranslateFar(&obj->joints[0].pos);
        rotateMatrix(&obj->joints[1].pos);
        func_800674D0(obj->models[1], 0x280, 0x1E0);
        popMatrix();
        break;
    case 4:
        func_80121F54(&obj->joints[0].pos, 0x3A000080, 0x3A000000, 0x500);
        pushTranslateFar(&obj->joints[0].pos);
        rotateMatrix(&obj->joints[1].pos);
        func_8003721C(obj->models[0], 0x280, 0x1E0);
        func_8003721C(obj->models[3], 0x280, 0x1E0);
        func_8003721C(obj->models[4], 0x280, 0x1E0);
        popMatrix();
        pushTranslateFar(&obj->joints[0].pos);
        rotateMatrix(&obj->joints[1].pos);
        func_800674D0(obj->models[1], 0x280, obj->timer * 0x1E0 / 0x4E);
        popMatrix();
        break;
    case 5:
    case 6:
    case 7:
    case 8:
        func_80121F54(&obj->joints[0].pos, 0x3A000080, 0x3A000000, 0x500);
        pushTranslateFar(&obj->joints[0].pos);
        rotateMatrix(&obj->joints[1].pos);
        func_8003721C(obj->models[0], 0x280, 0x1E0);
        func_8003721C(obj->models[3], 0x280, 0x1E0);
        func_8003721C(obj->models[4], 0x280, 0x1E0);
        popMatrix();
        break;
    }
}

const char D_8012039C[] IN_RODATA = "(%4d)\n";

const char D_801203A4[] IN_RODATA = "(%d, %d, %d)\n";

const char D_801203B4[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_801203C8[] IN_RODATA = "primitive : %d, %xh\n";

const char D_801203E0[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_801203F4[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120408[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

const char D_80120420[] IN_RODATA = "(%4d)\n";

const char D_80120428[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120438[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_8012044C[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120464[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120478[] IN_RODATA = ".%5d, %5d, %5d.\n";

s32 D_8012048C[6] IN_RODATA = { 0x6435255B, 0x3525202C, 0x25202C64, 0x205D6435, 0x29642528, 0x007F000A };

const char D_801204A4[] IN_RODATA = "(%4d)\n";

const char D_801204AC[] IN_RODATA = "(%d, %d, %d)\n";

const char D_801204BC[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_801204D0[] IN_RODATA = "primitive : %d, %xh\n";

const char D_801204E8[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_801204FC[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120510[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_80120528[12] IN_RODATA = "X AXIS  %d";

u8 D_80120534[12] IN_RODATA = "Y AXIS  %d";

u8 D_80120540[12] IN_RODATA = "Z AXIS  %d";

u8 D_8012054C[4] IN_RODATA = "@";

u8 D_80120550[12] IN_RODATA = "-COLONIZED";

u8 D_8012055C[12] IN_RODATA = "TYPE-MFD-14";

u8 D_80120568[8] IN_RODATA = "Weapon";

u8 D_80120570[8] IN_RODATA = " AAPL";

u8 D_80120578[28] IN_RODATA = " ring type derivative core";

u8 D_80120594[12] IN_RODATA = "Sub Weapon";

u8 D_801205A0[24] IN_RODATA = " hatch for fighter's";

u8 D_801205B8[8] IN_RODATA = "Armor";

u8 D_801205C0[28] IN_RODATA = " Main : absorbing type UT";

u8 D_801205DC[28] IN_RODATA = " Sub  : reflecting type UT";

u8 D_801205F8[36] IN_RODATA = "(Disk type middle class floating";

u8 D_8012061C[32] IN_RODATA = "mobile fortress No.14 Wolmuz)";

u8 D_8012063C[20] IN_RODATA = "Diameter : 300.07m";

u8 D_80120650[20] IN_RODATA = "Height : 230.04m";

u8 D_80120664[20] IN_RODATA = "Weight : 148,000t ";

u8 D_80120678[28] IN_RODATA = "Power Reactor: sutz type";

Image D_80120694 IN_RODATA = { 0xE1000240, 0x62202020, 1 };

Image D_801206A0 IN_RODATA = { 0xE1000240, 0x62202020, 1 };

const char D_801206AC[] IN_RODATA = "(%4d)\n";

const char D_801206B4[] IN_RODATA = "(%d, %d, %d)\n";

const char D_801206C4[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_801206D8[] IN_RODATA = "primitive : %d, %xh\n";

const char D_801206F0[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120704[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120718[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_80120730 IN_RODATA = 0;

void func_80124A70(Crosshair *obj) {
    switch (obj->state) {
    case 0:
        if (--obj->timer <= 0) {
            obj->timer = 30;
            obj->state++;
            playSound(1, 4);
        }
        break;
    case 1:
        pushAxis(&obj->point.x, 0x58E38E);
        pushAxis(&obj->point.y, 0x58E38E);
        pullPoint(&obj->point, 0x140000, 0xF0000, 0x51, 0x7A);
        movePoint(&obj->point, 0xCC);
        if (--obj->timer <= 0) {
            obj->timer = 0x48;
            obj->state++;
        }
        break;
    case 2:
        pullPoint(&obj->point, 0x140000, 0xF0000, 0x51, 0x7A);
        movePoint(&obj->point, 0x333);
        if (--obj->timer <= 0) {
            TASK(obj)->update = 0;
        }
        break;
    }
}

static __inline__ void drawCross(s32 x, s32 y) {
    LINE_F2 *prim = (LINE_F2 *) D_8009C08C;

    prim->x0 = x;
    prim->y0 = 0;
    prim->x1 = x;
    prim->y1 = 0x1E0;
    *(s32 *) &prim->r0 = 0x40208020;
    {
        u8 *ot = D_8009C058;
        addPrimFast(ot + 0x74, prim, 3);
    }
    prim++;
    x++;
    prim->x0 = x;
    prim->y0 = 0;
    prim->x1 = x;
    prim->y1 = 0x1E0;
    *(s32 *) &prim->r0 = 0x40208020;
    {
        u8 *ot = D_8009C058;
        addPrimFast(ot + 0x74, prim, 3);
    }
    prim++;
    prim->x0 = 0;
    prim->y0 = y;
    prim->x1 = 0x280;
    prim->y1 = y;
    *(s32 *) &prim->r0 = 0x40208020;
    {
        u8 *ot = D_8009C058;
        addPrimFast(ot + 0x74, prim, 3);
    }
    prim++;
    y++;
    prim->x0 = 0;
    prim->y0 = y;
    prim->x1 = 0x280;
    prim->y1 = y;
    *(s32 *) &prim->r0 = 0x40208020;
    {
        u8 *ot = D_8009C058;
        addPrimFast(ot + 0x74, prim, 3);
    }
    prim++;
    D_8009C08C = (u8 *) prim;
}

void func_80124CCC(Crosshair *arg0) {
    if (arg0->state >= 3) {
        return;
    }
    if (arg0->state > 0 && arg0->point.x.pos > 0 && arg0->point.y.pos > 0) {
        drawCross(arg0->point.x.pos >> 12, arg0->point.y.pos >> 12);
    }
}




void func_80124E00(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    Crosshair *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(Crosshair), func_80124A70, func_80124CCC, 0);
    temp_v0->point.x.accel = 0;
    temp_v0->point.x.speed = 0;
    temp_v0->point.x.pos = 0;
    temp_v0->point.y.accel = 0;
    temp_v0->point.y.speed = 0;
    temp_v0->point.y.pos = 0;
    temp_v0->unk18 = arg1;
    temp_v0->unk1C = arg2;
    temp_v0->state = 0;
    temp_v0->timer = arg3;
}

static __inline__ s32 nextPulse(void) {
    u32 angle = D_80127CE0;

    D_80127CE0 += 0x0E38E38E;
    return getSine(angle) * 0x7F >> 12;
}

void func_80124E7C(OpeningFrame *obj) {
    s32 level;
    s32 red;

    switch (obj->state) {
    case 0:
        if (--obj->timer <= 0) {
            obj->timer = 12;
            obj->state++;
        }
        break;
    case 1:
        obj->cornerX[0] = obj->x - getFrameOffset(obj);
        obj->cornerY[0] = obj->y - getFrameOffset(obj);
        obj->cornerX[1] = obj->x + getFrameOffset(obj);
        obj->cornerY[1] = obj->y - getFrameOffset(obj);
        obj->cornerX[2] = obj->x - getFrameOffset(obj);
        obj->cornerY[2] = obj->y + getFrameOffset(obj);
        obj->cornerX[3] = obj->x + getFrameOffset(obj);
        obj->cornerY[3] = obj->y + getFrameOffset(obj);
        if (--obj->timer <= 0) {
            obj->timer = 0x5A;
            obj->state++;
            playSound(1, 5);
        }
        break;
    case 2:
        level = nextPulse();
        red = level + 0x80;
        obj->r = red;
        obj->g = level;
        obj->b = level;
        if (--obj->timer <= 0) {
            TASK(obj)->update = 0;
        }
        break;
    }
}

static __inline__ void setWord(s32 *to, s32 word) {
    *to = word;
}

/* flat triangle, the corners go through the scratchpad */
#define drawCorner(ax, ay, bx, by, cx, cy) \
    { \
        x0->word = ax; \
        ((Bri1Scratch *) 0x1F80000C)->word = ay; \
        ((Bri1Scratch *) 0x1F800004)->word = bx; \
        ((Bri1Scratch *) 0x1F800010)->word = by; \
        ((Bri1Scratch *) 0x1F800008)->word = cx; \
        ((Bri1Scratch *) 0x1F800014)->word = cy; \
        prim->x0 = x0->half; \
        prim->y0 = ((Bri1Scratch *) 0x1F80000C)->half; \
        prim->x1 = ((Bri1Scratch *) 0x1F800004)->half; \
        prim->y1 = ((Bri1Scratch *) 0x1F800010)->half; \
        prim->x2 = ((Bri1Scratch *) 0x1F800008)->half; \
        prim->y2 = ((Bri1Scratch *) 0x1F800014)->half; \
        setWord(&prim->color, 0x20000000 | ((((Bri1Scratch *) 0x1F80001A)->byte << 0x10) & 0xFF0000) | (((Bri1Scratch *) 0x1F800019)->byte << 8) | ((Bri1Scratch *) 0x1F800018)->byte); \
        { \
            u8 *ot = D_8009C058; \
\
            addPrimFast(ot + 0x74, prim, 4); \
        } \
        prim++; \
    }

void func_801251A0(OpeningFrame *arg0) {
    Bri1Scratch *x0 = (Bri1Scratch *) 0x1F800000;
    TriF3 *prim = (TriF3 *) D_8009C08C;

    ((Bri1Scratch *) 0x1F800018)->byte = arg0->r;
    ((Bri1Scratch *) 0x1F800019)->byte = arg0->g;
    ((Bri1Scratch *) 0x1F80001A)->byte = arg0->b;
    if (arg0->state < 3) {
    if (arg0->state > 0) {
        drawCorner(arg0->cornerX[0], arg0->cornerY[0], arg0->cornerX[0], arg0->cornerY[0] - 10, arg0->cornerX[0] - 10, arg0->cornerY[0]);
        drawCorner(arg0->cornerX[1], arg0->cornerY[1], arg0->cornerX[1] + 10, arg0->cornerY[1], arg0->cornerX[1], arg0->cornerY[1] - 10);
        drawCorner(arg0->cornerX[2], arg0->cornerY[2], arg0->cornerX[2] - 10, arg0->cornerY[2], arg0->cornerX[2], arg0->cornerY[2] + 10);
        drawCorner(arg0->cornerX[3], arg0->cornerY[3], arg0->cornerX[3], arg0->cornerY[3] + 10, arg0->cornerX[3] + 10, arg0->cornerY[3]);
        D_8009C08C = (u8 *) prim;
    }
    }
}

void func_80125574(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    OpeningFrame *temp_v0;
    s32 i;

    temp_v0 = func_8007A198(arg0, sizeof(OpeningFrame), func_80124E7C, func_801251A0, 0);
    for (i = 0; i < 4; i++) {
        temp_v0->cornerX[i] = arg1;
        temp_v0->cornerY[i] = arg2;
    }
    temp_v0->x = arg1;
    temp_v0->y = arg2;
    temp_v0->r = 0x80;
    temp_v0->g = 0;
    temp_v0->b = 0;
    temp_v0->state = 0;
    temp_v0->timer = arg3;
}

static __inline__ void stopSound(s16 voice) {
    if (voice >= 0 && voice < 0x18) {
        func_8008BA70(voice);
    }
}

static __inline__ void pushBar(Vec3 *bar, s32 force) {
    bar->x += force;
}

static __inline__ void pullBar(Vec3 *bar, s32 strength) {
    s32 pull = -bar->z;

    pull *= strength;
    bar->x += pull;
}

static __inline__ void moveBar(Vec3 *bar, s32 factor) {
    s32 speed = bar->y + bar->x;

    bar->x = 0;
    speed -= (speed >> 12) * factor;
    bar->y = speed;
    bar->z += speed >> 12;
}

static __inline__ void limitBar(Vec3 *bar, s32 max) {
    if (bar->z > max) {
        bar->z = max;
        bar->y = 0;
        bar->x = 0;
    }
}

static __inline__ void stopBar(Vec3 *bar) {
    if (bar->z < 0) {
        bar->z = 0;
        bar->y = 0;
        bar->x = 0;
    }
}

static __inline__ void turnPage(Bri1StageInfo *obj) {
    if (--obj->unk1C <= 0) {
        obj->unk1C = 3;
        obj->page++;
    }
}

/* the results of a stage: the bars bounce until the text is complete */
void func_8012560C(Bri1StageInfo *obj) {
    s32 i;

    switch (obj->state) {
    case 0:
        if (--obj->unk18 <= 0) {
            obj->unk18 = 0x78;
            obj->state++;
            obj->unk24 = playSound(1, 6);
            obj->unk28 = playSound(1, 7);
        }
        break;
    case 1:
        for (i = 0; i < 9; i++) {
            if (((nextRandom() >> 0x10) & 3) == 0) {
                pushBar(&obj->bars[i], 0x1638E38);
            }
        }
        for (i = 3; i < 6; i++) {
            if (((nextRandom() >> 0x10) & 3) == 0) {
                pushBar(&obj->bars[i], 0x10AAAAA);
            }
        }
        if (((nextRandom() >> 0x10) & 3) == 0) {
            pushBar(&obj->bars[4], 0x10AAAAA);
        }
        for (i = 0; i < 9; i++) {
            pullBar(&obj->bars[i], 0x28);
            moveBar(&obj->bars[i], 0x199);
            limitBar(&obj->bars[i], 0xC8000);
            stopBar(&obj->bars[i]);
        }
        if (--obj->unk18 <= 0) {
            stopSound(obj->unk24);
            stopSound(obj->unk28);
            killTask(obj);
        }
        break;
    }
    switch (obj->page) {
    case 0:
        turnPage(obj);
        break;
    case 1:
        turnPage(obj);
        break;
    case 2:
        turnPage(obj);
        break;
    }
}

static __inline__ void setTextAt(s32 x, s32 y, s32 color) {
    func_8003D2EC(color);
    func_8003D194(x, y);
}

static __inline__ s32 isBarUp(Vec3 *bar) {
    return bar->z > 0;
}

static __inline__ void drawImage(Image *image, s16 x, s16 y, s16 w, s16 h) {
    func_80037114(image, (y << 0x10) | (x & 0xFFFF), (h << 0x10) | w, image->uvClut);
}

static __inline__ void fillBox(s16 x, s16 y, s16 w, s16 h, s32 color) {
    func_80037080((y << 0x10) | (x & 0xFFFF), (h << 0x10) | w, color, 1);
}

static __inline__ void drawTimeBar(s16 x, s16 y, Vec3 *bar) {
    s32 height = bar->z >> 12;

    fillBox(x, y - height, 8, height, 0x4C00FF00);
}

void func_801259B0(Bri1StageInfo *obj) {
    LINE_F2 *prim;
    DVECTOR pos;
    s32 i;

    if (obj->state == 1) {
        func_8003D3B8();
        func_8003D22C(0, 0);
        setTextAt(obj->x + 8, obj->y + 0xA, 0x2020E0);
        func_8003CAE0(D_80120528, obj->times[0] + 0x948);
        setTextAt(obj->x + 8, obj->y + 0x1E, 0x2020E0);
        func_8003CAE0(D_80120534, obj->times[1] + 0x948);
        setTextAt(obj->x + 8, obj->y + 0x32, 0x2020E0);
        func_8003CAE0(D_80120540, obj->times[2] + 0x948);
        func_8003D410();
        func_8003D3B8();
        func_8003D22C(5, 0);
        setTextAt(obj->x + 0x10, obj->y - 0x26, 0x2020E0);
        func_8003CAE0(D_8012054C);
        func_8003D22C(1, 0);
        setTextAt(obj->x + 0x20, obj->y - 0x26, 0x2020E0);
        func_8003CAE0(D_80120550);
        func_8003D22C(5, 0);
        setTextAt(obj->x + 0x10, obj->y - 0x12, 0x2020E0);
        func_8003CAE0(D_8012055C);
        func_8003D410();
        switch (obj->page) {
        case 3:
            func_8003D3B8();
            func_8003D22C(0, 0);
            setTextAt(0x3C, 0x87, 0x20E020);
            func_8003CAE0(D_80120568);
            setTextAt(0x3C, 0x91, 0x20E020);
            func_8003CAE0(D_80120570);
            setTextAt(0x3C, 0x9B, 0x20E020);
            func_8003CAE0(D_80120578);
            setTextAt(0x3C, 0xA5, 0x20E020);
            func_8003CAE0(D_80120594);
            setTextAt(0x3C, 0xAF, 0x20E020);
            func_8003CAE0(D_801205A0);
            func_8003D410();
            /* fallthrough */
        case 2:
            func_8003D3B8();
            func_8003D22C(0, 0);
            setTextAt(0x3C, 0x69, 0x20E020);
            func_8003CAE0(D_801205B8);
            setTextAt(0x3C, 0x73, 0x20E020);
            func_8003CAE0(D_801205C0);
            setTextAt(0x3C, 0x7D, 0x20E020);
            func_8003CAE0(D_801205DC);
            func_8003D410();
            /* fallthrough */
        case 1:
            func_8003D3B8();
            func_8003D22C(0, 0);
            setTextAt(0x32, 0x4B, 0x20E020);
            func_8003CAE0(D_801205F8);
            setTextAt(0x3C, 0x55, 0x20E020);
            func_8003CAE0(D_8012061C);
            func_8003D410();
            break;
        }
        func_8003D3B8();
        func_8003D22C(0, 0);
        setTextAt(obj->x + 8, obj->y + 0x55, 0x2020E0);
        func_8003CAE0(D_8012063C);
        setTextAt(obj->x + 8, obj->y + 0x64, 0x2020E0);
        func_8003CAE0(D_80120650);
        setTextAt(obj->x + 8, obj->y + 0x73, 0x2020E0);
        func_8003CAE0(D_80120664);
        setTextAt(obj->x + 8, obj->y + 0x82, 0x2020E0);
        func_8003CAE0(D_80120678);
        func_8003D410();
        prim = (LINE_F2 *) D_8009C08C;
        prim->x0 = obj->lineX;
        prim->y0 = obj->lineY;
        prim->x1 = obj->x;
        prim->y1 = obj->y;
        *(s32 *) &prim->r0 = 0x40208020;
        {
            u8 *ot = D_8009C058;
            addPrimFast(ot + 0x74, prim, 3);
        }
        prim++;
        prim->x0 = obj->x;
        prim->y0 = obj->y;
        prim->x1 = obj->x + 180;
        D_8009C08C = (u8 *) prim;
        prim->y1 = obj->y;
        *(s32 *) &prim->r0 = 0x40208020;
        {
            u8 *ot = D_8009C058;
            addPrimFast(ot + 0x74, prim, 3);
        }
        D_8009C08C = (u8 *) (prim + 1);
        fillBox(obj->x, obj->y + 3, 0x82, 0x3E, 0x4C000080);
        drawImage(&D_80120694, obj->x, obj->y + 3, 0x82, 0x3E);
        fillBox(obj->x, obj->y + 0x50, 0xE6, 0x3E, 0x4C000080);
        drawImage(&D_801206A0, obj->x, obj->y + 0x50, 0xE6, 0x3E);
        pos.vx = 0x7D;
        pos.vy = 0x12C;
        for (i = 0; i < 9; i++) {
            if (isBarUp(&obj->bars[i])) {
                drawTimeBar(pos.vx, pos.vy, &obj->bars[i]);
            }
            pos.vx += 13;
        }
    }
}

void func_80126058(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    s32 var_a0;
    s32 var_a1;
    Bri1StageInfo *temp_v0;
    Vec3 *temp_v0_2;

    temp_v0 = func_8007A198(arg0, sizeof(Bri1StageInfo), func_8012560C, func_801259B0, 0);
    var_a1 = 0;
    var_a0 = 0;
    temp_v0->x = arg1;
    temp_v0->y = arg2;
    temp_v0->lineX = arg3;
    temp_v0->state = 0;
    temp_v0->page = 0;
    temp_v0->unk24 = 0;
    temp_v0->unk28 = 0;
    temp_v0->lineY = arg4;
    temp_v0->unk18 = arg5;
    temp_v0->unk1C = arg5;
    temp_v0->times = (s32 *) arg6;
    do {
        temp_v0_2 = (void *) (var_a0 + (s32) temp_v0);
        temp_v0_2 = (u8 *) temp_v0_2 + 0x2C;
        var_a1 += 1;
        temp_v0_2->x = 0;
        temp_v0_2->y = 0;
        temp_v0_2->z = 0;
        var_a0 += 0xC;
    } while (var_a1 < 9);
}

void func_8012612C(Obj18_3 *arg0) {
    switch (arg0->unk8) {
    case 0:
        if (--arg0->unkC <= 0) {
            arg0->unkC = 6;
            arg0->unk8++;
        }
        break;
    case 1:
        if (--arg0->unkC <= 0) {
            arg0->unk8 = 3;
            arg0->unkC = 0x3C;
        }
        break;
    case 2:
        arg0->unk14 = (0x3C - arg0->unkC) * 0x80 / 0x3C;
        if (--arg0->unkC <= 0) {
            arg0->unkC = 0x3C;
            arg0->unk8++;
        }
        break;
    case 3:
        arg0->unk14 = 0x80;
        if (--arg0->unkC <= 0) {
            arg0->unkC = 0x3C;
        }
        break;
    case 4:
        arg0->unk14 = arg0->unkC * 0x80 / 0x3C;
        if (--arg0->unkC <= 0) {
            arg0->unk8 = 0;
            arg0->unkC = arg0->unk10;
        }
        break;
    }
}

static __inline__ void drawBar(Image *p, s32 x, s32 y, s32 w, s16 h) {
    func_80037114(p, (x << 0x10) | (y & 0xFFFF), (w << 0x10) | h, p->uvClut);
}

void func_8012627C(Obj18_3 *arg0) {
    if (arg0->unk8 == 1) {
        s32 t = 6 - arg0->unkC;
        s32 y = 0x66 - t * 0x34 / 6;
        s32 x = 0x18A - t * 0xE / 6;
        s16 h = (0x66 - y) * 2;
        s32 w = (0x18A - x) * 2;
        drawBar((Image *) D_80120748, 0x188, y, 4, h);
        drawBar((Image *) D_80120754, x, y, w, h);
    } else if (arg0->unk8 >= 2) {
        if (arg0->unk8 < 5) {
            Vec3 pos = *(Vec3 *) D_80120760;
            func_80036F18(&pos, ((u16) arg0->unk4 << 0x10) | (u16) arg0->unk0, 1, arg0->unk14 | 0x64000000);
        }
    }
}

void *func_801263D8(void *arg0, s32 arg1) {
    SoundState *ptr;
    Obj18_3 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(Obj18_3), func_8012612C, func_8012627C, 0);
    temp_v0->unk0 = 0x32;
    temp_v0->unk4 = 0x17C;
    temp_v0->unk8 = 0;
    temp_v0->unkC = arg1;
    temp_v0->unk10 = arg1;
    ptr = &D_800A7C20;
    if (ptr->disabled == 0) {
        func_8008B910((s32) ptr->banks[1], 1, 2);
    }
    return temp_v0;
}

u8 D_80120748[12] IN_RODATA = { 32, 2, 0, 225, 255, 255, 255, 96, 2, 0, 0, 0 };

u8 D_80120754[12] IN_RODATA = { 32, 2, 0, 225, 32, 32, 32, 98, 2, 0, 0, 0 };

u8 D_80120760[12] IN_RODATA = { 28, 2, 0, 225, 128, 211, 54, 127, 104, 0, 28, 0 };

const char D_8012076C[] IN_RODATA = "(%4d)\n";

const char D_80120774[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120784[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120798[] IN_RODATA = "primitive : %d, %xh\n";

const char D_801207B0[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_801207C4[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_801207D8[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_801207F0 IN_RODATA = 0;

void func_80126468(Obj18_4 *arg0) {
    switch (arg0->unk8) {
    case 0:
        if (--arg0->unkC <= 0) {
            arg0->unkC = 6;
            arg0->unk8++;
        }
        break;
    case 1:
        if (--arg0->unkC <= 0) {
            arg0->unk8 = 3;
            arg0->unkC = 0x3C;
        }
        break;
    case 2:
        arg0->unk14 = (0x3C - arg0->unkC) * 0x80 / 0x3C;
        if (--arg0->unkC <= 0) {
            arg0->unkC = 0x1E;
            arg0->unk8++;
        }
        break;
    case 3:
        arg0->unk14 = 0x80;
        if (--arg0->unkC <= 0) {
            arg0->unkC = 0x3C;
            arg0->unk8++;
        }
        break;
    case 4:
        arg0->unk14 = arg0->unkC * 0x80 / 0x3C;
        if (--arg0->unkC <= 0) {
            arg0->unk8 = 2;
            arg0->unkC = 0x3C;
        }
        break;
    }
}

void func_801265B0(Obj18_4 *arg0) {
    if (arg0->unk8 == 1) {
        s32 t = 6 - arg0->unkC;
        s32 y = 0xEE - t * 0x44 / 6;
        s32 x = 0x18A - t * 0xE / 6;
        s16 h = (0xEE - y) * 2;
        s32 w = (0x18A - x) * 2;
        drawBar((Image *) D_80120808, 0x188, y, 4, h);
        drawBar((Image *) D_80120814, x, y, w, h);
    } else if (arg0->unk8 >= 2) {
        if (arg0->unk8 < 5) {
            Vec3 pos = *(Vec3 *) D_80120820;
            func_80036F18(&pos, ((u16) arg0->unk4 << 0x10) | (u16) arg0->unk0, 1, arg0->unk14 | 0x64000000);
        }
    }
}

void *func_80126704(void *arg0, s32 arg1) {
    Obj18_4 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(Obj18_4), func_80126468, func_801265B0, 0);
    temp_v0->unk0 = 0xAA;
    temp_v0->unk4 = 0x17C;
    temp_v0->unk8 = 0;
    temp_v0->unkC = arg1;
    temp_v0->unk10 = arg1;
    return temp_v0;
}

void func_8012675C(Bri1Body_8012675C *arg0) {
    Bri1Gradient *prim;
    s32 color;
    u8 *ot;

    ((Bri1ScratchY *) 0x1F800000)->y = arg0->y;
    ((Bri1ScratchY *) 0x1F800004)->y = arg0->y + 0x8C;
    switch (arg0->state) {
    case 0:
        break;
    case 1:
        color = 0x3A303030;
        prim = (Bri1Gradient *) D_8009C08C;
        prim->texturePage = 0xE1000220;
        prim->color0 = 0x3A000000;
        prim->color1 = 0x3A000000;
        prim->color2 = color;
        prim->color3 = color;
        prim->x0 = 0;
        prim->x1 = 0x280;
        prim->x2 = 0;
        prim->x3 = 0x280;
        prim->y0 = ((Bri1ScratchY *) 0x1F800000)->y;
        prim->y1 = ((Bri1ScratchY *) 0x1F800000)->y;
        prim->y2 = ((Bri1ScratchY *) 0x1F800004)->y;
        prim->y3 = ((Bri1ScratchY *) 0x1F800004)->y;
        ot = D_8009C058;
        addPrimFast(ot + 0x74, prim, 9);
        D_8009C08C = (u8 *) (prim + 1);
        break;
    }
}

void *func_80126830(void *arg0, s32 arg1) {
    ObjC_10 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(ObjC_10), func_8012687C, func_8012675C, 0);
    temp_v0->unk0 = -0x8C;
    temp_v0->unk4 = 0;
    temp_v0->unk8 = arg1;
    return temp_v0;
}

void func_8012687C(ObjC_10 *arg0) {
    s32 temp_v0;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_a1;

    temp_v1 = arg0->unk4;
    switch (temp_v1) {
    case 0:
        temp_v0 = arg0->unk8 - 1;
        arg0->unk8 = temp_v0;
        if (temp_v0 <= 0) {
            arg0->unk4 = (s32) (arg0->unk4 + 1);
            return;
        }
        return;
    case 1:
        temp_v1_2 = arg0->unk0 + 4;
        var_a1 = -0x8C;
        if (temp_v1_2 < 0x1E0) {
            var_a1 = temp_v1_2;
        }
        arg0->unk0 = var_a1;
        return;
    }
}

static __inline__ void playA(s32 id, s32 arg) {
    SoundState *snd = &D_800A7C20;

    if (snd->disabled == 0) {
        func_8008B910(snd->banks[1], id, arg);
    }
}

void func_801268EC(Bri1Alarm *arg0) {
    s32 i;

    switch (arg0->state) {
    case 0:
        if (--arg0->timer <= 0) {
            arg0->timer = 0x5A;
            arg0->state++;
        }
        break;
    case 1:
        for (i = 0; i < 3; i++) {
            u16 v = getSine(D_80127CE4 - (i << 0x1D));
            D_80127CE4 += 0x02222222;
            arg0->levels[i] = ((s32) (v << 0x10) >> 0x1C) * 0x7F - 0x80;
        }
        if (arg0->frame % 30 == 0) {
            playA(1, 0xC);
        }
        arg0->frame++;
        if (--arg0->timer <= 0) {
            arg0->timer = 0x5A;
        }
        break;
    }
}

/* colour and primitive code of a flat triangle */
static __inline__ s32 packTriangle(s32 r, s32 g, s32 b) {
    s32 high = ((b << 16) & 0xFF0000);
    s32 low = ((g << 8) & 0xFF00) | 0x20000000;

    return high | low | (r & 0xFF);
}

void func_80126A38(Bri1Body_80126C64 *obj) {
    TriangleScratch *tri = (TriangleScratch *) 0x1F800000;
    POLY_F3 *prim;
    s32 i;
    s32 j;

    for (i = 0; i < 3; i++) {
        tri->r[i] = obj->r[i];
        tri->g[i] = obj->g[i];
        tri->b[i] = obj->b[i];
    }
    if (obj->unk8 == 1) {
        prim = (POLY_F3 *) D_8009C08C;
        tri->x[0] = obj->x;
        tri->y[0] = obj->y;
        tri->x[1] = obj->x;
        tri->y[1] = obj->y - 0x14;
        tri->x[2] = obj->x - 0x14;
        tri->y[2] = obj->y;
        prim->x0 = tri->x[0];
        prim->y0 = tri->y[0];
        prim->x1 = tri->x[1];
        prim->y1 = tri->y[1];
        prim->x2 = tri->x[2];
        prim->y2 = tri->y[2];
        *(s32 *) &prim->r0 = packTriangle(tri->r[0], tri->g[0], tri->b[0]);
        {
            u8 *ot = D_8009C058;
            addPrimFast(ot + 0x74, prim, 4);
        }
        prim++;
        for (j = 1; j < 3; j++) {
            tri->x[0] += 0x14;
            tri->y[0] += 0x14;
            tri->x[1] += 0x14;
            tri->y[1] += 0x14;
            tri->x[2] += 0x14;
            tri->y[2] += 0x14;
            prim->x0 = tri->x[0];
            prim->y0 = tri->y[0];
            prim->x1 = tri->x[1];
            prim->y1 = tri->y[1];
            prim->x2 = tri->x[2];
            prim->y2 = tri->y[2];
            *(s32 *) &prim->r0 = packTriangle(tri->r[j], tri->g[j], tri->b[j]);
            {
                u8 *ot = D_8009C058;
                addPrimFast(ot + 0x74, prim, 4);
            }
            prim++;
        }
        D_8009C08C = (u8 *) prim;
    }
}

static __inline__ void initGlow(Bri1Body_80126C64 *p, s32 x, s32 y, s32 n) {
    s32 i;

    p->x = x;
    p->y = y;
    for (i = 0; i < 3; i++) {
        p->r[i] = 0x80;
        p->g[i] = 0;
        p->b[i] = 0;
    }
    p->unk8 = 0;
    p->unkC = n;
    p->unk10 = 0;
}

void *func_80126C64(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    Bri1Body_80126C64 *obj = func_8007A198(arg0, sizeof(Bri1Body_80126C64), func_801268EC, func_80126A38, 0);

    initGlow(obj, arg1, arg2, arg3);
    return obj;
}

u8 D_80120808[12] IN_RODATA = { 32, 2, 0, 225, 255, 255, 255, 96, 2, 0, 0, 0 };

u8 D_80120814[12] IN_RODATA = { 32, 2, 0, 225, 32, 32, 32, 98, 2, 0, 0, 0 };

u8 D_80120820[12] IN_RODATA = { 28, 2, 0, 225, 0, 124, 46, 127, 136, 0, 28, 0 };

const char D_8012082C[] IN_RODATA = "(%4d)\n";

const char D_80120834[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120844[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120858[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120870[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120884[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120898[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

const char D_801208B0[] IN_RODATA = "(%4d)\n";

const char D_801208B8[] IN_RODATA = "(%d, %d, %d)\n";

const char D_801208C8[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_801208DC[] IN_RODATA = "primitive : %d, %xh\n";

const char D_801208F4[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120908[] IN_RODATA = ".%5d, %5d, %5d.\n";

s32 D_8012091C[7] IN_RODATA = { 0x6435255B, 0x3525202C, 0x25202C64, 0x205D6435, 0x29642528, 0x007F000A, 0x20000000 };

const char D_80120938[] IN_RODATA = "(%4d)\n";

const char D_80120940[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120950[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120964[] IN_RODATA = "primitive : %d, %xh\n";

const char D_8012097C[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120990[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_801209A4[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_801209BC IN_RODATA = 0;

void func_80126CFC(Bri1Obj_80126CFC_2 *arg0) {
    switch (arg0->unk8) {
    case 0:
        if (--arg0->unk10 <= 0) {
            arg0->unk8++;
        }
        break;
    }
    switch (arg0->unkC) {
    case 0:
        if (--arg0->unk14 <= 0) {
            arg0->unk14 = 3;
            arg0->unkC++;
            playSound(1, 5);
        }
        break;
    case 1:
        if (--arg0->unk14 <= 0) {
            arg0->unk14 = 3;
            arg0->unkC++;
        }
        break;
    case 2:
        if (--arg0->unk14 <= 0) {
            arg0->unk14 = 0x3C;
            arg0->unkC++;
        }
        break;
    case 3:
        if (--arg0->unk14 <= 0) {
            arg0->unkC++;
            playSound(1, 5);
        }
        break;
    case 4:
        break;
    }
}

void func_80126E30(Bri1TextPage *obj) {
    LINE_F2 *prim;

    if (obj->state == 1 && func_800799AC(D_801209D4, &obj->x0) != 0) {
        obj->x1 = obj->x0 + 90;
        obj->y1 = obj->y0 - 35;
        func_8003D3B8();
        func_8003D22C(5, 0);
        setTextAt(obj->x1 + 15, obj->y1 - 18, 0x2020E0);
        func_8003CAE0(D_801209E0);
        func_8003D410();
        prim = (LINE_F2 *) D_8009C08C;
        prim->x0 = obj->x0;
        prim->y0 = obj->y0;
        prim->x1 = obj->x1;
        prim->y1 = obj->y1;
        *(s32 *) &prim->r0 = 0x40208020;
        {
            u8 *ot = D_8009C058;
            addPrimFast(ot + 0x74, prim, 3);
        }
        prim++;
        prim->x0 = obj->x1;
        prim->y0 = obj->y1;
        prim->x1 = obj->x1 + 60;
        D_8009C08C = (u8 *) prim;
        prim->y1 = obj->y1;
        *(s32 *) &prim->r0 = 0x40208020;
        {
            u8 *ot = D_8009C058;
            addPrimFast(ot + 0x74, prim, 3);
        }
        D_8009C08C = (u8 *) (prim + 1);
    }
    switch (obj->page) {
    case 4:
        func_8003D3B8();
        func_8003D22C(0, 0);
        setTextAt(0x3C, 0x136, 0x20E020);
        func_8003CAE0(D_801209E4);
        setTextAt(0x3C, 0x140, 0x20E020);
        func_8003CAE0(D_80120A14);
        setTextAt(0x3C, 0x14A, 0x20E020);
        func_8003CAE0(D_80120A48);
        func_8003D410();
        /* fallthrough */
    case 3:
        func_8003D3B8();
        func_8003D22C(0, 0);
        setTextAt(0x3C, 0x59, 0x20E020);
        func_8003CAE0(D_80120A68);
        setTextAt(0x3C, 0x63, 0x20E020);
        func_8003CAE0(D_80120A8C);
        setTextAt(0x3C, 0x6D, 0x20E020);
        func_8003CAE0(D_80120ABC);
        setTextAt(0x3C, 0x77, 0x20E020);
        func_8003CAE0(D_80120AEC);
        setTextAt(0x3C, 0x81, 0x20E020);
        func_8003CAE0(D_80120B1C);
        func_8003D410();
        /* fallthrough */
    case 2:
        func_8003D3B8();
        func_8003D22C(0, 0);
        setTextAt(0x3C, 0x41, 0x20E020);
        func_8003CAE0(D_80120B50);
        setTextAt(0x3C, 0x4D, 0x20E020);
        func_8003CAE0(D_80120B74);
        func_8003D410();
        /* fallthrough */
    case 1:
        func_8003D3B8();
        func_8003D22C(0, 0);
        setTextAt(0x3C, 0x33, 0x20E020);
        func_8003CAE0(D_80120B9C);
        func_8003D410();
        break;
    }
}

void *func_801271D0(void *arg0, s32 arg1) {
    Bri1Obj_80126CFC *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(Bri1Obj_80126CFC), func_80126CFC, func_80126E30, 0);
    temp_v0->unk8 = 0;
    temp_v0->unkC = 0;
    temp_v0->unk10 = arg1;
    temp_v0->unk14 = 0x2A;
    temp_v0->unk0 = 0;
    temp_v0->unk2 = 0;
    temp_v0->unk4 = 0;
    temp_v0->unk6 = 0;
    return temp_v0;
}

void func_80127230(Callout *arg0) {
    LINE_F2 *prim;
    u8 *ot;
    s32 x;
    s32 y;

    if (arg0->state == 1 && func_800799AC(D_80120C34, &arg0->x0) != 0) {
        arg0->x1 = arg0->x0 + 50;
        arg0->y1 = arg0->y0 + 50;
        func_8003D3B8();
        func_8003D22C(5, 0);
        x = arg0->x1 + 16;
        y = arg0->y1 - 18;
        func_8003D2EC(0x2020E0);
        func_8003D194(x, y);
        func_8003CAE0(D_80120C40);
        func_8003D410();
        prim = (LINE_F2 *) D_8009C08C;
        prim->x0 = arg0->x0;
        prim->y0 = arg0->y0;
        prim->x1 = arg0->x1;
        prim->y1 = arg0->y1;
        *(s32 *) &prim->r0 = 0x40208020;
        {
            u8 *ot = D_8009C058;
            addPrimFast(ot + 0x74, prim, 3);
        }
        prim++;
        prim->x0 = arg0->x1;
        prim->y0 = arg0->y1;
        prim->x1 = arg0->x1 + 260;
        D_8009C08C = (u8 *) prim;
        prim->y1 = arg0->y1;
        *(s32 *) &prim->r0 = 0x40208020;
        {
            u8 *ot = D_8009C058;
            addPrimFast(ot + 0x74, prim, 3);
        }
        D_8009C08C = (u8 *) (prim + 1);
    }
}

void *func_80127398(Obj28_4 *arg0, s32 arg1) {
    CalloutTimer *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(CalloutTimer), func_801273EC, func_80127230, 0);
    temp_v0->state = 0;
    temp_v0->delay = arg1;
    temp_v0->x1 = 0;
    temp_v0->y1 = 0;
    temp_v0->x0 = 0;
    temp_v0->y0 = 0;
    return temp_v0;
}

void func_801273EC(Obj10_4 *arg0) {
    s32 temp_v0;

    if (arg0->unk8 == 0) {
        temp_v0 = arg0->unkC - 1;
        arg0->unkC = temp_v0;
        if (temp_v0 <= 0) {
            arg0->unk8 = (s32) (arg0->unk8 + 1);
        }
    }
}

void func_80127428(Callout *arg0) {
    LINE_F2 *prim;
    u8 *ot;
    s32 x;
    s32 y;

    if (arg0->state == 1 && func_800799AC(D_80120CD8, &arg0->x0) != 0) {
        arg0->x1 = arg0->x0 + 50;
        arg0->y1 = arg0->y0 - 50;
        func_8003D3B8();
        func_8003D22C(5, 0);
        x = arg0->x1 + 16;
        y = arg0->y1 - 18;
        func_8003D2EC(0x2020E0);
        func_8003D194(x, y);
        func_8003CAE0(D_80120CE4);
        func_8003D410();
        prim = (LINE_F2 *) D_8009C08C;
        prim->x0 = arg0->x0;
        prim->y0 = arg0->y0;
        prim->x1 = arg0->x1;
        prim->y1 = arg0->y1;
        *(s32 *) &prim->r0 = 0x40208020;
        {
            u8 *ot = D_8009C058;
            addPrimFast(ot + 0x74, prim, 3);
        }
        prim++;
        prim->x0 = arg0->x1;
        prim->y0 = arg0->y1;
        prim->x1 = arg0->x1 + 155;
        D_8009C08C = (u8 *) prim;
        prim->y1 = arg0->y1;
        *(s32 *) &prim->r0 = 0x40208020;
        {
            u8 *ot = D_8009C058;
            addPrimFast(ot + 0x74, prim, 3);
        }
        D_8009C08C = (u8 *) (prim + 1);
    }
}

void *func_80127590(Obj28_4 *arg0, s32 arg1) {
    CalloutTimer *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(CalloutTimer), func_801275E4, func_80127428, 0);
    temp_v0->state = 0;
    temp_v0->delay = arg1;
    temp_v0->x1 = 0;
    temp_v0->y1 = 0;
    temp_v0->x0 = 0;
    temp_v0->y0 = 0;
    return temp_v0;
}

void func_801275E4(Obj10_4 *arg0) {
    s32 temp_v0;

    if (arg0->unk8 == 0) {
        temp_v0 = arg0->unkC - 1;
        arg0->unkC = temp_v0;
        if (temp_v0 <= 0) {
            arg0->unk8 = (s32) (arg0->unk8 + 1);
        }
    }
}

void func_80127620(ResultPanel *arg0) {
    switch (arg0->state) {
    case 0:
        if (--arg0->timer <= 0) {
            arg0->timer = 0x3C;
            arg0->state++;
        }
        break;
    case 1:
        if (--arg0->timer <= 0) {
            arg0->state++;
        }
        break;
    case 2:
        if (--arg0->timer <= 0) {
            arg0->state++;
        }
        break;
    case 3:
        if (--arg0->timer <= 0) {
            arg0->state = 1;
        }
        break;
    }
}

static __inline__ void setPanelTextAt(s32 x, s32 y, s32 color) {
    func_8003D2EC(color);
    func_8003D194(x, y);
}

void func_801276F0(ResultPanel *obj) {
    LINE_F2 *line;
    s32 i;
    s32 state = obj->state;

    if (state >= 4) {
        return;
    }
    if (state > 0) {
        Image title = D_80120D74;

        func_80036F18(&title, 0x15E0172, 1, 0x66808080);
        func_8003D3B8();
        func_8003D22C(0, 0);
        setPanelTextAt(obj->x + 0x20, obj->y - 9, 0xC0C000);
        func_8003CAE0(D_80120D80);
        func_8003D410();
        func_8003D3B8();
        func_8003D22C(1, 0);
        setPanelTextAt(obj->x + 0x32, obj->y + 0x3, 0x2020E0);
        func_8003CAE0(D_80120D90);
        func_8003D410();
        func_8003D3B8();
        func_8003D22C(4, 0);
        setPanelTextAt(obj->x + 0x50, obj->y + 0x3, 0x2020E0);
        func_8003CAE0(D_80120D94, obj->stage);
        func_8003D410();
        for (i = 0; i < 2; i++) {
            s32 top = i - 4;
            s32 bottom = i + 0x4B;
            LINE_F5 *outline;

            line = (LINE_F2 *) D_8009C08C;
            outline = (LINE_F5 *) line;
            outline->x0 = obj->x + 0x9B;
            outline->y0 = obj->y + top;
            outline->x1 = obj->x + 0x9B;
            outline->y1 = obj->y + bottom;
            outline->x2 = obj->x;
            outline->y2 = obj->y + bottom;
            outline->x3 = obj->x;
            outline->y3 = obj->y + top;
            outline->x4 = obj->x + 0x16;
            outline->y4 = obj->y + top;
            *(s32 *) &outline->r0 = 0x48808000;
            outline->pad = 0x55555555;
            {
                u8 *ot = D_8009C058;
                addPrimFast(ot + 0x74, outline, 7);
            }
            D_8009C08C = (u8 *) (outline + 1);
            line = (LINE_F2 *) D_8009C08C;
            line->x0 = obj->x + 0x9B;
            line->y0 = obj->y + top;
            line->x1 = obj->x + 0x85;
            line->y1 = obj->y + top;
            *(s32 *) &line->r0 = 0x40808000;
            {
                u8 *ot = D_8009C058;
                addPrimFast(ot + 0x74, line, 3);
            }
            D_8009C08C = (u8 *) (line + 1);
        }
        func_8003D3B8();
        func_8003D22C(0, 0);
        setPanelTextAt(obj->x + 0x18, obj->y + 0x19, 0x2020E0);
        func_8003CAE0(D_80120D98);
        setPanelTextAt(obj->x + 0x60, obj->y + 0x19, 0x20E020);
        func_8003CAE0(D_80120D94, obj->times[0] + 0x948);
        func_8003D410();
        func_8003D3B8();
        func_8003D22C(0, 0);
        setPanelTextAt(obj->x + 0x18, obj->y + 0x28, 0x2020E0);
        func_8003CAE0(D_80120DA4);
        setPanelTextAt(obj->x + 0x60, obj->y + 0x28, 0x20E020);
        func_8003CAE0(D_80120D94, obj->times[1] + 0x948);
        func_8003D410();
        func_8003D3B8();
        func_8003D22C(0, 0);
        setPanelTextAt(obj->x + 0x18, obj->y + 0x37, 0x2020E0);
        func_8003CAE0(D_80120DB0);
        setPanelTextAt(obj->x + 0x60, obj->y + 0x37, 0x20E020);
        func_8003CAE0(D_80120D94, obj->times[2] + 0x948);
        func_8003D410();
    }
}

void *func_80127B60(void *arg0, Obj8_6 *arg1, s32 arg2, s32 arg3) {
    ResultPanel *panel;

    panel = func_8007A198(arg0, sizeof(ResultPanel), func_80127620, func_801276F0, 0);
    panel->state = 0;
    panel->timer = arg3;
    panel->x = arg1->unk0;
    panel->y = arg1->unk2;
    panel->stage = arg1->unk4;
    panel->times = (s32 *) arg2;
    return panel;
}

void *func_80127BE0(void *arg0, s32 arg1) {
    Obj10_4 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(Obj10_4), func_80127C34, func_80127C70, 0);
    temp_v0->unk0 = 0x32;
    temp_v0->unk4 = 0x14;
    temp_v0->unk8 = 0;
    temp_v0->unkC = arg1;
    return temp_v0;
}

void func_80127C34(Obj10_4 *arg0) {
    s32 temp_v0;

    if (arg0->unk8 == 0) {
        temp_v0 = arg0->unkC - 1;
        arg0->unkC = temp_v0;
        if (temp_v0 <= 0) {
            arg0->unk8 = (s32) (arg0->unk8 + 1);
        }
    }
}

void func_80127C70(Obj10_4 *arg0) {
    switch (arg0->unk8) {
    case 0:
        break;
    case 1: {
        Vec3 sp10 = *(Vec3 *) D_80120E40;
        func_80036F18(&sp10, ((u16) arg0->unk4 << 0x10) | (u16) arg0->unk0, 1, 0x64808080);
        break;
    }
    }
}

u8 D_801209D4[12] IN_RODATA = { 0, 0, 0, 0, 208, 7, 0, 0, 0, 0, 0, 0 };

u8 D_801209E0[4] IN_RODATA = "ETA";

u8 D_801209E4[48] IN_RODATA = {
    67, 79, 77, 80, 76, 69, 77, 69, 78, 84, 32, 58, 32, 80, 108, 97, 110, 101, 116, 129, 64, 99, 111, 114,
    101, 129, 64, 101, 110, 101, 114, 103, 121, 32, 32, 101, 120, 104, 97, 117, 115, 116, 101, 100, 46, 0,
    0, 0,
};

u8 D_80120A14[52] IN_RODATA = " Huge power supplying system detected.Sub Weapon";

u8 D_80120A48[32] IN_RODATA = " Project TIMESHAFT carried out.";

u8 D_80120A68[36] IN_RODATA = " diameter             : 8,546(km)";

u8 D_80120A8C[48] IN_RODATA = " atmosphere           : oxygen   under 0.20%%";

u8 D_80120ABC[48] IN_RODATA = "                        ozone    under 0.01%%";

u8 D_80120AEC[48] IN_RODATA = "                        nitrogen under 3.01%%";

u8 D_80120B1C[52] IN_RODATA = "                        other general gas mounted";

u8 D_80120B50[36] IN_RODATA = " gravity acceleration : 6.52(m/s2)";

u8 D_80120B74[40] IN_RODATA = " inertial mass        : 3.9824(10e24kg)";

u8 D_80120B9C[20] IN_RODATA = "SIMPLE INSPECTION";

const char D_80120BB0[] IN_RODATA = "(%4d)\n";

const char D_80120BB8[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120BC8[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120BDC[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120BF4[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120C08[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120C1C[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_80120C34[12] IN_RODATA = { 0, 0, 0, 0, 216, 14, 0, 0, 0, 0, 0, 0 };

u8 D_80120C40[20] IN_RODATA = "TIMESHAFT ENTRANCE";

const char D_80120C54[] IN_RODATA = "(%4d)\n";

const char D_80120C5C[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120C6C[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120C80[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120C98[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120CAC[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120CC0[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_80120CD8[12] IN_RODATA = { 0, 0, 0, 0, 200, 0, 0, 0, 0, 0, 0, 0 };

u8 D_80120CE4[12] IN_RODATA = "DESTINATION";

const char D_80120CF0[] IN_RODATA = "(%4d)\n";

const char D_80120CF8[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120D08[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120D1C[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120D34[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120D48[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120D5C[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

Image D_80120D74 IN_RODATA = { 0xE100021B, 0x52EC0000, 0x004B0038 };

u8 D_80120D80[16] IN_RODATA = "coordinates:";

u8 D_80120D90[4] IN_RODATA = "AD";

u8 D_80120D94[4] IN_RODATA = "%d";

u8 D_80120D98[12] IN_RODATA = "X AXIS :";

u8 D_80120DA4[12] IN_RODATA = "Y AXIS :";

u8 D_80120DB0[12] IN_RODATA = "Z AXIS :";

const char D_80120DBC[] IN_RODATA = "(%4d)\n";

const char D_80120DC4[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120DD4[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120DE8[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120E00[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120E14[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120E28[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_80120E40[12] IN_RODATA = { 28, 2, 0, 225, 0, 196, 110, 127, 184, 0, 15, 0 };
