#include "common.h"
#include "main.h"
#include "helpers.h"

static s32 D_8009C090;

const char D_80016EA8[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80016EB8[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80016ECC[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80016EE4[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80016EF8[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80016F0C[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

const s32 D_80016F24[12] = {
    0xFF9C0000, -1, -65535, 65436, 0x0001FFFF, -1, 0x00640000, 0x00010001, 0x0001FFFF, 100, -65535,
    0x00010001,
};

char D_8009BEBC[] = "(%4d)\n";

s32 D_8009BEC4 = 0x3A000000;

s32 D_8009BEC8 = 0x3A808080;

s32 D_8009BECC = 0x3AC0C0C0;

static __inline__ void moveDamped(Vec3 *p, s32 rate) {
    s32 speed = p->y + p->x;

    speed -= (speed >> 12) * rate;
    p->x = 0;
    p->z += speed;
    p->y = speed;
}

void func_80072438(Vec3 *arg0) {
    if (((nextRandom() >> 16) & 0xF) == 0) {
        s32 kick = (nextRandom() >> 16) * 0x329 + 0xFE6B74F1;

        arg0->x += kick;
    }
    moveDamped(arg0, 0x28);
    D_8009C090 = arg0->z;
}

#ifdef NON_MATCHING

static __inline__ s32 isPointOnScreen(s32 xy) {
    return (u32) (xy >> 16) < 0xE1 && (s16) xy >= 0 && (s16) xy <= 0x140;
}

static __inline__ void setFourColors(POLY_G4 *prim, s32 c0, s32 c1, s32 c2, s32 c3) {
    *(s32 *) &prim->r0 = c0;
    *(s32 *) &prim->r1 = c1;
    *(s32 *) &prim->r2 = c2;
    *(s32 *) &prim->r3 = c3;
}

static __inline__ s32 toFlareDepth(s32 z) {
    toLineDepth(z);
    return z;
}

/* the star of light around a flare */
void func_80072520(FlarePulse *pulse) {
    DVECTOR center;
    DVECTOR point;
    s32 turn[2];
    s32 z;
    s32 shift;
    s32 depth;
    s32 size;
    s32 offsetX;
    s32 offsetY;
    s32 i;
    u8 *ot;
    s32 offset;
    s32 xy;
    DR_TPAGE *mode;

    pulse->value += 0x4444444;
    shift = loadShiftedMatrix(D_8009C010);
    gte_ldVXY0(0);
    gte_ldVZ0(0);
    gte_rtps();
    getSinCos(turn, D_8009C090);
    turn[0] <<= 16;
    turn[1] &= 0xFFFF;
    gte_read(*(s32 *) &center, 14);
    gte_stsz(&z);
    gte_ldcontrol(turn[0] | turn[1], 0);
    gte_ldcontrol(-turn[0], 1);
    gte_ldcontrol(turn[1], 2);
    gte_ldcontrol(0, 3);
    gte_ldcontrol(0, 4);
    gte_ldcontrol(0, 5);
    gte_ldcontrol(0, 6);
    size = pulse->part.size;
    if (size < 0) {
        size = -size;
    }
    if (size > 0x1000) {
        size = 0x1000;
    }
    gte_ldcontrol(size, 26);
    gte_ldcontrol(0x1000, 7);
    depth = toFlareDepth(z << shift);
    gte_readcontrol(offsetX, 24);
    gte_readcontrol(offsetY, 25);
    gte_ldcontrol(0, 24);
    gte_ldcontrol(0, 25);
    offset = depth * 4 + 0x90;
    for (i = 0; i < 12; i += 3) {
        POLY_G4 *prim = (POLY_G4 *) D_8009C08C;

        gte_ldVXY0(D_80016F24[i]);
        gte_ldVXY1(D_80016F24[i + 1]);
        gte_ldVXY2((D_80016F24 + 2)[i]);
        gte_rtpt();
        setFourColors(prim, D_8009BEC4, D_8009BEC8, D_8009BEC8, D_8009BECC);
        gte_read(*(s32 *) &point, 12);
        prim->x0 = point.vx + center.vx;
        prim->y0 = point.vy + center.vy;
        gte_read(*(s32 *) &point, 13);
        prim->x1 = point.vx + center.vx;
        prim->y1 = point.vy + center.vy;
        gte_read(*(s32 *) &point, 14);
        prim->x2 = point.vx + center.vx;
        prim->y2 = point.vy + center.vy;
        prim->x3 = center.vx;
        prim->y3 = center.vy;
        if (!(xy = *(s32 *) &prim->x0, ((u32) (xy >> 16) < 0xE1 && (s16) xy >= 0 && (s16) xy <= 0x140)) && !(xy = *(s32 *) &prim->x1, ((u32) (xy >> 16) < 0xE1 && (s16) xy >= 0 && (s16) xy <= 0x140)) && !(xy = *(s32 *) &prim->x2, ((u32) (xy >> 16) < 0xE1 && (s16) xy >= 0 && (s16) xy <= 0x140)) && !(xy = *(s32 *) &prim->x3, ((u32) (xy >> 16) < 0xE1 && (s16) xy >= 0 && (s16) xy <= 0x140))) {
            break;
        }
        D_8009C08C += sizeof(POLY_G4);
        ot = D_8009C058 + offset;
        addPrimFast(ot, prim, 8);
    }
    mode = (DR_TPAGE *) D_8009C08C;
    mode->code[0] = 0xE1000220;
    D_8009C08C = (u8 *) (mode + 1);
    ot = D_8009C058 + (depth * 4 + 0x90);
    addPrimFast(ot, mode, 1);
    gte_ldcontrol(offsetY, 25);
    gte_ldcontrol(offsetX, 24);
    gte_ldcontrol(D_8009C084, 26);
}
#else
INCLUDE_ASM("asm/nonmatchings/main/flare", func_80072520);
#endif

void func_800729F8(void *arg0) {
    s32 *obj = func_8007A198(arg0, 0xC, func_80072438, 0, 0);

    obj[0] = 0;
    obj[1] = 0;
    obj[2] = 0x15555555;
}

void func_80072A3C(s32 *arg0) {
    *arg0 = nextRandom() >> 16 << 16;
}
