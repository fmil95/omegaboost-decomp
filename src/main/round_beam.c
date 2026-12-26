#include "common.h"
#include "main.h"
#include "helpers.h"

const char D_80014F2C[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80014F3C[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80014F50[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80014F68[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80014F7C[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80014F90[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

const u32 D_80014FA8[12] = {
    0x00010A02, 0x02020002, 0x040A0302, 0x02000202, 0x0B0A0504, 0x01000202, 0x0B090A00, 0x01020002,
    0x070B0605, 0x02010202, 0x07080B09, 0x02020102,
};

const u32 D_80014FD8[16] = {
    0x00010A02, 0x02020002, 0x040A0302, 0x02000202, 0x0D0A0E04, 514, 0x0B0D050E, 0x01000202, 0x0D0C0A00,
    0x00020002, 0x0B090D0C, 0x01020002, 0x070B0605, 0x02010202, 0x07080B09, 0x02020102,
};

char D_8009BD7C[] = "(%4d)\n";

#define BEAM_START_COLOR (((Vec3 *) 0x1F800068)->x)
#define BEAM_END_COLOR (((Vec3 *) 0x1F80006C)->x)
#define BEAM_OFFSET (*(SVECTOR **) &((Vec3 *) 0x1F800078)->x)
#define BEAM_RADII (((Vec3 *) 0x1F80007C)->x)

static __inline__ void loadV0(SVECTOR **v) {
    gte_ldv0(*v);
}

/* a beam with round ends */
void func_8005911C(s32 *colors, Vec3 *pos, SVECTOR *offset, s32 radii) {
    BeamScratch *s;
    POLY_G4 *prim;
    DR_TPAGE *mode;
    s32 i;
    s32 w0;
    s32 w1;
    s32 w2;
    u32 w3;
    s32 step;
    u8 *ot;

    BEAM_OFFSET = offset;
    BEAM_RADII = radii;
    BEAM_START_COLOR = colors[0];
    BEAM_END_COLOR = colors[1];
    s = (BeamScratch *) 0x1F800000;
    pushTranslateFar(pos);
    s->z = D_8009C010->t[2];
    if (s->z < D_8009C084 / 2) {
        popMatrix();
        return;
    }
    s->shift = loadShiftedMatrix(D_8009C010);
    popMatrix();
    gte_ldVXY0(0);
    gte_ldVZ0(0);
    gte_ldcontrol((s->radii & 0xFFFF) >> (s->shift + 4), 27);
    gte_rtps();
    s->colors[2] = 0x3A000000;
    s->colors[0] = s->startColor;
    {
        s32 xy;
        s32 radius;

        gte_read(xy, 14);
        WORD(s->start) = xy;
        gte_read(radius, 8);
        s->startRadius = radius;
    }
    loadV0(&s->offset);
    gte_ldcontrol(s->radii >> 20 >> s->shift, 27);
    gte_rtps();
    {
        s32 xy;
        s32 radius;

        gte_read(xy, 14);
        WORD(s->end) = xy;
        gte_read(radius, 8);
        s->endRadius = radius;
    }
    gte_read(s->depth, 19);
    if (s->depth < D_8009C084 / 2) {
        return;
    }
    s->z = (s->z + (s->depth << s->shift)) / 2;
    s->z = toDepth(s->z);
    s->dx = s->end.vx - s->start.vx;
    s->dy = s->end.vy - s->start.vy;
    s->angle = func_8007A858(s->dy, s->dx) + 0x40000000;
    s->dx = abs(s->dx);
    s->dy = abs(s->dy);
    if (s->dx + s->dy >= s->startRadius) {
        s->radius = s->endRadius;
        WORD(s->center) = WORD(s->end);
        s->colors[1] = s->endColor;
    } else {
        s->radius = s->startRadius;
        WORD(s->center) = WORD(s->start);
        s->colors[1] = s->startColor;
    }
    for (i = 9; i >= 0; i--) {
        sinCos(&s->sine, &s->cosine, s->angle);
        gte_lddpm(&s->radius);
        gte_ldIR1m(&s->cosine);
        gte_ldIR2m(&s->sine);
        gte_gpf12();
        if (i == 5) {
            s->radius = s->startRadius;
        } else {
            s->angle += 0xE0000000;
        }
        gte_read(step, 25);
        s->points[i].vx = s->center.vx + step;
        gte_read(step, 26);
        s->points[i].vy = s->center.vy + step;
        if (i == 5) {
            WORD(s->center) = WORD(s->start);
        }
    }
    prim = (POLY_G4 *) D_8009C08C;
    s->size.vx = 0x140;
    s->size.vy = 0xE0;
    WORD(s->points[10]) = WORD(s->start);
    WORD(s->points[11]) = WORD(s->end);
    for (i = 5; i >= 0; i--) {
        w3 = *(D_80014FA8 + i * 2);
        w0 = WORD(s->points[w3 & 0xFF]);
        w1 = WORD(s->points[(w3 >> 8) & 0xFF]);
        w2 = WORD(s->points[(w3 >> 16) & 0xFF]);
        w3 = WORD(s->points[w3 >> 24]);
        WORD(s->corners[0]) = w0;
        WORD(s->corners[1]) = w1;
        WORD(s->corners[2]) = w2;
        WORD(s->corners[3]) = w3;
        rejectOffScreen(s->corners, s->size.vx, s->size.vy, continue)
        w0 = WORD(s->corners[0]);
        w1 = WORD(s->corners[1]);
        w2 = WORD(s->corners[2]);
        w3 = WORD(s->corners[3]);
        WORD(prim->x0) = w0;
        WORD(prim->x1) = w1;
        WORD(prim->x2) = w2;
        WORD(prim->x3) = w3;
        w3 = *(D_80014FA8 + i * 2 + 1);
        w0 = WORD(s->colors[w3 & 0xFF]);
        w1 = WORD(s->colors[(w3 >> 8) & 0xFF]);
        w2 = WORD(s->colors[(w3 >> 16) & 0xFF]);
        w3 = WORD(s->colors[w3 >> 24]);
        WORD(prim->r0) = w0;
        WORD(prim->r1) = w1;
        WORD(prim->r2) = w2;
        WORD(prim->r3) = w3;
        ot = D_8009C058 + (s->z * 4 + 0x90);
        addPrimFast(ot, prim, 8);
        prim++;
    }
    mode = (DR_TPAGE *) prim;
    mode->code[0] = 0xE1000220;
    ot = D_8009C058 + (s->z * 4 + 0x90);
    addPrimFast(ot, mode, 1);
    D_8009C08C = (u8 *) (mode + 1);
}

#define WIDE_BEAM_START_COLOR (((Vec3 *) 0x1F800074)->x)
#define WIDE_BEAM_END_COLOR (((Vec3 *) 0x1F800078)->x)
#define WIDE_BEAM_OFFSET (*(SVECTOR **) &((Vec3 *) 0x1F800084)->x)
#define WIDE_BEAM_RADII (((Vec3 *) 0x1F800088)->x)

/* the same with quads along both sides, for wider beams */
void func_80059ADC(s32 *colors, Vec3 *pos, SVECTOR *offset, s32 radii) {
    WideBeamScratch *s;
    POLY_G4 *prim;
    DR_TPAGE *mode;
    s32 i;
    s32 w0;
    s32 w1;
    s32 w2;
    u32 w3;
    s32 step;
    u8 *ot;

    WIDE_BEAM_OFFSET = offset;
    WIDE_BEAM_RADII = radii;
    WIDE_BEAM_START_COLOR = colors[0];
    WIDE_BEAM_END_COLOR = colors[1];
    s = (WideBeamScratch *) 0x1F800000;
    pushTranslateFar(pos);
    s->z = D_8009C010->t[2];
    if (s->z < D_8009C084 / 2) {
        popMatrix();
        return;
    }
    s->shift = loadShiftedMatrix(D_8009C010);
    popMatrix();
    gte_ldVXY0(0);
    gte_ldVZ0(0);
    gte_ldcontrol((s->radii & 0xFFFF) >> (s->shift + 4), 27);
    gte_rtps();
    s->colors[2] = 0x3A000000;
    s->colors[0] = s->startColor;
    {
        s32 xy;
        s32 radius;

        gte_read(xy, 14);
        WORD(s->start) = xy;
        gte_read(radius, 8);
        s->startRadius = radius;
    }
    loadV0(&s->offset);
    gte_ldcontrol(s->radii >> 20 >> s->shift, 27);
    gte_rtps();
    {
        s32 xy;
        s32 radius;

        gte_read(xy, 14);
        WORD(s->end) = xy;
        gte_read(radius, 8);
        s->endRadius = radius;
    }
    gte_read(s->depth, 19);
    if (s->depth < D_8009C084 / 2) {
        return;
    }
    s->z = (s->z + (s->depth << s->shift)) / 2;
    s->z = toDepth(s->z);
    s->dx = s->end.vx - s->start.vx;
    s->dy = s->end.vy - s->start.vy;
    s->angle = func_8007A858(s->dy, s->dx) + 0x40000000;
    s->dx = abs(s->dx);
    s->dy = abs(s->dy);
    if (s->dx + s->dy >= s->startRadius) {
        s->radius = s->endRadius;
        WORD(s->center) = WORD(s->end);
        s->colors[1] = s->endColor;
    } else {
        s->radius = s->startRadius;
        WORD(s->center) = WORD(s->start);
        s->colors[1] = s->startColor;
    }
    for (i = 9; i >= 0; i--) {
        sinCos(&s->sine, &s->cosine, s->angle);
        gte_lddpm(&s->radius);
        gte_ldIR1m(&s->cosine);
        gte_ldIR2m(&s->sine);
        gte_gpf12();
        if (i == 5) {
            s->radius = s->startRadius;
        } else {
            s->angle += 0xE0000000;
        }
        gte_read(step, 25);
        s->points[i].vx = s->center.vx + step;
        gte_read(step, 26);
        s->points[i].vy = s->center.vy + step;
        if (i == 5) {
            WORD(s->center) = WORD(s->start);
        }
    }
    prim = (POLY_G4 *) D_8009C08C;
    s->size.vx = 0x140;
    s->size.vy = 0xE0;
    WORD(s->points[10]) = WORD(s->start);
    WORD(s->points[11]) = WORD(s->end);
    s->points[12].vx = (s->points[0].vx + s->points[9].vx) / 2;
    s->points[14].vx = (s->points[4].vx + s->points[5].vx) / 2;
    s->points[12].vy = (s->points[0].vy + s->points[9].vy) / 2;
    s->points[14].vy = (s->points[4].vy + s->points[5].vy) / 2;
    s->points[13].vx = (s->points[10].vx + s->points[11].vx) / 2;
    s->points[13].vy = (s->points[10].vy + s->points[11].vy) / 2;
    for (i = 7; i >= 0; i--) {
        w3 = *(D_80014FD8 + i * 2);
        w0 = WORD(s->points[w3 & 0xFF]);
        w1 = WORD(s->points[(w3 >> 8) & 0xFF]);
        w2 = WORD(s->points[(w3 >> 16) & 0xFF]);
        w3 = WORD(s->points[w3 >> 24]);
        WORD(s->corners[0]) = w0;
        WORD(s->corners[1]) = w1;
        WORD(s->corners[2]) = w2;
        WORD(s->corners[3]) = w3;
        rejectOffScreen(s->corners, s->size.vx, s->size.vy, continue)
        w0 = WORD(s->corners[0]);
        w1 = WORD(s->corners[1]);
        w2 = WORD(s->corners[2]);
        w3 = WORD(s->corners[3]);
        WORD(prim->x0) = w0;
        WORD(prim->x1) = w1;
        WORD(prim->x2) = w2;
        WORD(prim->x3) = w3;
        w3 = *(D_80014FD8 + i * 2 + 1);
        w0 = WORD(s->colors[w3 & 0xFF]);
        w1 = WORD(s->colors[(w3 >> 8) & 0xFF]);
        w2 = WORD(s->colors[(w3 >> 16) & 0xFF]);
        w3 = WORD(s->colors[w3 >> 24]);
        WORD(prim->r0) = w0;
        WORD(prim->r1) = w1;
        WORD(prim->r2) = w2;
        WORD(prim->r3) = w3;
        ot = D_8009C058 + (s->z * 4 + 0x90);
        addPrimFast(ot, prim, 8);
        prim++;
    }
    mode = (DR_TPAGE *) prim;
    mode->code[0] = 0xE1000220;
    ot = D_8009C058 + (s->z * 4 + 0x90);
    addPrimFast(ot, mode, 1);
    D_8009C08C = (u8 *) (mode + 1);
}
