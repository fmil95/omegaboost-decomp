#include "common.h"
#include "main.h"
#include "helpers.h"

const char D_80015094[] IN_RODATA = "(%d, %d, %d)\n";

const char D_800150A4[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_800150B8[] IN_RODATA = "primitive : %d, %xh\n";

const char D_800150D0[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_800150E4[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_800150F8[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

char D_8009BD90[] = "(%4d)\n";

s32 D_8009BD98 = 0x3A000000;

#define gte_ldrgbcp(p) gte_ldrgbc(*(s32 *) (p)) /* through a pointer */

/* a glowing capsule: four quads around a line on the screen */
static __inline__ void drawCapsule(CapsuleScratch *s, Vec3 *pos, SVECTOR *offset, s32 radius, s32 color) {
    POLY_G4 *prim;
    DR_TPAGE *mode;
    s32 sine;
    s32 cosine;
    u32 angle;
    s32 shift;
    s32 x;
    s32 y;
    s32 z;
    s32 depth;
    s32 i;
    s32 dx;
    s32 dy;
    s32 w2;
    s32 w3;
    u8 *ot;

    pushTranslateFar(pos);
    if (isFarOutOfView(radius)) {
        popMatrix();
        return;
    }
    shift = loadShiftedMatrix(D_8009C010);
    s->z = D_8009C010->t[2];
    popMatrix();
    gte_ldrgbcp(&color);
    gte_lddp(s->z >> 3);
    gte_dpcs();
    gte_strgb(&s->color);
    gte_ldVXY0(0);
    gte_ldVZ0(0);
    gte_ldcontrol(radius >> (shift + 4), 27);
    gte_rtps();
    gte_stsxy(&s->corners[3]);
    gte_read(z, 8);
    s->radius = z;
    gte_ldv0(offset);
    gte_rtps();
    s->z -= z;
    if (s->z < 0) {
        s->z = 0;
    }
    s->z = toDepth(s->z);
    gte_stsxy(&s->end);
    gte_read(depth, 19);
    if (D_8009C084 / 2 >= depth) {
        CAPSULE_IS_ROUND = 1;
    } else {
        CAPSULE_IS_ROUND = 0;
    }
    dx = s->end.vx - s->corners[3].vx;
    dy = s->end.vy - s->corners[3].vy;
    angle = func_8007A858(dy, dx);
    angle = 0x60000000 - angle;
    x = abs(dx);
    y = abs(dy);
    if (x + y < s->radius || (u32) y > 0x200 || (u32) x > 0x400) {
        CAPSULE_IS_ROUND = 1;
    }
    prim = (POLY_G4 *) D_8009C08C;
    for (i = 0; i < 4; i++) {
        sinCos(&sine, &cosine, angle);
        gte_lddpm(&s->radius);
        gte_ldIR1(sine);
        gte_ldIR2(cosine);
        gte_ldIR3(cosine);
        startMul(-sine, s->radius);
        x = D_8009BD98;
        y = s->color;
        gte_ldMAC1(s->corners[3].vx);
        gte_ldMAC2(s->corners[3].vy);
        gte_ldMAC3(s->corners[3].vx);
        gte_nop();
        gte_nop();
        gte_gpl12_b();
        *(s32 *) &prim->r0 = x;
        *(s32 *) &prim->r2 = x;
        *(s32 *) &prim->r3 = x;
        *(s32 *) &prim->r1 = y;
        gte_read(x, 25);
        gte_read(y, 26);
        gte_read(w2, 27);
        readMul(w3);
        w3 = (u32) w3 >> 12;
        w3 += s->corners[3].vy;
        *(s32 *) &s->corners[0] = (y << 16) | (x & 0xFFFF);
        *(s32 *) &s->corners[2] = (w3 << 16) | (w2 & 0xFFFF);
        if (i == 3 && CAPSULE_IS_ROUND == 0) {
            *(s32 *) &s->corners[1] = *(s32 *) &s->end;
        } else {
            sinCos(&sine, &cosine, angle + 0x20000000);
            x = (sine * s->radius >> 12) + s->corners[3].vx;
            y = (cosine * s->radius >> 12) + s->corners[3].vy;
            *(s32 *) &s->corners[1] = (y << 16) | (x & 0xFFFF);
        }
        angle += 0x40000000;
        rejectOffScreen(s->corners, 0x140, 0xE0, continue)
        x = *(s32 *) &s->corners[2];
        y = *(s32 *) &s->corners[3];
        w2 = *(s32 *) &s->corners[1];
        w3 = *(s32 *) &s->corners[0];
        *(s32 *) &prim->x0 = x;
        *(s32 *) &prim->x1 = y;
        *(s32 *) &prim->x2 = w2;
        *(s32 *) &prim->x3 = w3;
        ot = D_8009C058 + (s->z * 4 + 0x90);
        addPrimFast(ot, prim, 8);
        prim++;
    }
    mode = (DR_TPAGE *) prim;
    D_8009C08C = (u8 *) (mode + 1);
    mode->code[0] = 0xE1000220;
    ot = D_8009C058 + (s->z * 4 + 0x90);
    addPrimFast(ot, mode, 1);
}

void func_8005AFD8(Vec3 *pos, SVECTOR *offset, s32 radius, s32 color) {
    drawCapsule((CapsuleScratch *) 0x1F800000, pos, offset, radius, color);
}
