#include "common.h"
#include "main.h"
#include "helpers.h"

const char D_80014E90[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80014EA0[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80014EB4[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80014ECC[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80014EE0[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80014EF4[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

const u32 D_80014F0C[8] = { 0x06080104, 0x03020100, 0x05080004, 0x03020100, 0x07030806, 0x04050203, 0x07020805, 0x04050203 };

char D_8009BD74[] = "(%4d)\n";

#define setMiddle(out, a, b) \
    (out).vx = ((a).vx + (b).vx) / 2; \
    (out).vy = ((a).vy + (b).vy) / 2

/* a ribbon of four quads, with a radius at each end and nine points of three colours */
void func_80058558(s32 *colors, Vec3 *pos, SVECTOR *offset, u32 radii) {
    RibbonScratch *s;
    POLY_G4 *prim;
    DR_TPAGE *mode;
    s32 i;
    s32 dx;
    s32 dy;
    s32 angle;
    u32 index;
    s32 w0;
    s32 w1;
    s32 w2;
    s32 w3;
    u8 *ot;

    s = (RibbonScratch *) 0x1F800000;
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
    gte_ldcontrol((radii & 0xFFFF) >> (s->shift + 4), 27);
    gte_rtps();
    gte_stsxy(&s->start);
    gte_stIR0(&s->startRadius);
    gte_ldv0(offset);
    gte_ldcontrol(radii >> 20 >> s->shift, 27);
    gte_rtps();
    gte_stsxy(&s->end);
    gte_stIR0(&s->endRadius);
    s->z = toDepth(s->z);
    dx = subtract(&s->end.vx, &s->start.vx);
    dy = subtract(&s->end.vy, &s->start.vy);
    if (dx > 0x400 || dy > 0x200) {
        return;
    }
    angle = func_8007A858(dy, dx);
    sinCos(&s->leftSine, &s->leftCosine, angle + 0x20000000);
    sinCos(&s->rightSine, &s->rightCosine, angle - 0x20000000);
    getSides(s->points[0], s->points[1], &s->start.vx, &s->start.vy, s->startRadius, s->leftSine, s->leftCosine,
             s->rightSine, s->rightCosine)
    getSides(s->points[2], s->points[3], &s->end.vx, &s->end.vy, s->endRadius, s->rightSine, s->rightCosine, s->leftSine,
             s->leftCosine)
    setMiddle(s->points[4], s->points[0], s->points[1]);
    setMiddle(s->points[5], s->points[0], s->points[2]);
    setMiddle(s->points[6], s->points[1], s->points[3]);
    setMiddle(s->points[7], s->points[2], s->points[3]);
    setMiddle(s->points[8], s->points[5], s->points[6]);
    prim = (POLY_G4 *) D_8009C08C;
    for (i = 3; i >= 0; i--) {
        index = *(D_80014F0C + i * 2);
        WORD(s->corners[0]) = WORD(s->points[index & 0xFF]);
        WORD(s->corners[1]) = WORD(s->points[(index >> 8) & 0xFF]);
        WORD(s->corners[2]) = WORD(s->points[(index >> 16) & 0xFF]);
        WORD(s->corners[3]) = WORD(s->points[index >> 24]);
        rejectOffScreen(s->corners, 0x140, 0xE0, continue)
        w0 = WORD(s->points[index & 0xFF]);
        w1 = WORD(s->points[(index >> 8) & 0xFF]);
        w2 = WORD(s->points[(index >> 16) & 0xFF]);
        w3 = WORD(s->points[index >> 24]);
        WORD(prim->x0) = w0;
        WORD(prim->x1) = w1;
        WORD(prim->x2) = w2;
        WORD(prim->x3) = w3;
        index = *(D_80014F0C + i * 2 + 1);
        w0 = colors[index & 0xFF];
        w1 = colors[(index >> 8) & 0xFF];
        w2 = colors[(index >> 16) & 0xFF];
        w3 = colors[index >> 24];
        WORD(prim->r0) = w0;
        WORD(prim->r1) = w1;
        WORD(prim->r2) = w2;
        WORD(prim->r3) = w3;
        {
            u8 *ot = D_8009C058 + (s->z * 4 + 0x90);

            D_8009C08C += sizeof(POLY_G4);
            addPrimFast(ot, prim, 8);
        }
        prim++;
    }
    mode = (DR_TPAGE *) D_8009C08C;
    D_8009C08C = (u8 *) (mode + 1);
    mode->code[0] = 0xE1000220;
    ot = D_8009C058 + (s->z * 4 + 0x90);
    addPrimFast(ot, mode, 1);
}
