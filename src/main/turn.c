#include "common.h"
#include "main.h"
#include "helpers.h"

const char D_800181C4[] IN_RODATA = "(%d, %d, %d)\n";

const char D_800181D4[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_800181E8[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80018200[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80018214[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80018228[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

const char D_80018240[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80018250[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80018264[] IN_RODATA = "primitive : %d, %xh\n";

const char D_8001827C[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80018290[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_800182A4[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

char D_8009BF98[] = "(%4d)\n";

s32 D_8009BFA0 = -570;

SVec4 D_8009BFA4 = { 0, 0, 4096, 0 };

SVec4 D_8009BFAC = { 0, 4096, 0, 0 };

char D_8009BFB4[] = "(%4d)\n";

static __inline__ void getAxes(Vec3 *front, Vec3 *up, SVec4 *axis, Vec3 *angle) {
    func_80079DA8(front, axis, angle);
    gte_ldv0(&D_8009BFAC);
    gte_rtv0();
    gte_stlvnl(up);
}

void func_80077B04(Placed *arg0, Vec3 *angle, s32 factor) {
    Vec3 front;
    Vec3 up;
    Vec3 oldFront;
    Vec3 oldUp;
    Vec3 step;
    SVec4 *axis = &D_8009BFA4;
    Vec3 *old;

    getAxes(&front, &up, axis, angle);
    old = &oldFront;
    getAxes(old, &oldUp, axis, &arg0->angle);
    step.x = front.x - oldFront.x;
    step.y = front.y - oldFront.y;
    step.z = front.z - oldFront.z;
    step.x = step.x * factor >> 12;
    step.y = step.y * factor >> 12;
    step.z = step.z * factor >> 12;
    oldFront.x += step.x;
    oldFront.y += step.y;
    oldFront.z += step.z;
    step.x = up.x - oldUp.x;
    step.y = up.y - oldUp.y;
    step.z = up.z - oldUp.z;
    step.x = step.x * factor >> 12;
    step.y = step.y * factor >> 12;
    step.z = step.z * factor >> 12;
    oldUp.x += step.x;
    oldUp.y += step.y;
    oldUp.z += step.z;
    func_80079270(&arg0->angle, old, &oldUp);
}

#define gte_stir1(p) __asm__ volatile("swc2 $9, 0(%0)" : : "r"(p))
#define gte_stir2(p) __asm__ volatile("swc2 $10, 0(%0)" : : "r"(p))
#define gte_stir3(p) __asm__ volatile("swc2 $11, 0(%0)" : : "r"(p))

/* one component of a column */
#define WORK_CELL(i, j) (*(s32 *) (0x1F800378 + (i) * 12 + (j) * 4))

static __inline__ s32 packPair(s16 low, s16 high) {
    return (high << 16) | (u16) low;
}

void func_80077CE0(MATRIX *m, MATRIX *by) {
    s32 z;
    s32 xy;

    gte_SetRotMatrix(m);
    z = by->m[2][0];
    xy = packPair(by->m[0][0], by->m[1][0]);
    gte_ldvxy0r(xy);
    gte_ldvz0r(z);
    gte_rtv0();
    z = by->m[2][1];
    xy = packPair(by->m[0][1], by->m[1][1]);
    gte_stir1(&WORK_CELL(0, 0));
    gte_stir2(&WORK_CELL(0, 1));
    gte_stir3(&WORK_CELL(0, 2));
    gte_ldvxy0r(xy);
    gte_ldvz0r(z);
    gte_rtv0();
    z = by->m[2][2];
    xy = packPair(by->m[0][2], by->m[1][2]);
    gte_stir1(&WORK_CELL(1, 0));
    gte_stir2(&WORK_CELL(1, 1));
    gte_stir3(&WORK_CELL(1, 2));
    gte_ldvxy0r(xy);
    gte_ldvz0r(z);
    z = (WORK_CELL(1, 0) << 16) | (u16) WORK_CELL(0, 0);
    gte_nop();
    gte_rtv0_b();
    ((Matrix *) m)->m[0] = z;
    ((Matrix *) m)->m[3] = (WORK_CELL(1, 2) << 16) | (u16) WORK_CELL(0, 2);
    gte_stir1(&WORK_CELL(2, 0));
    gte_stir2(&WORK_CELL(2, 1));
    gte_stir3(&WORK_CELL(2, 2));
    z = (WORK_CELL(0, 1) << 16) | (u16) WORK_CELL(2, 0);
    ((Matrix *) m)->m[1] = z;
    xy = (WORK_CELL(2, 1) << 16) | (u16) WORK_CELL(1, 1);
    ((Matrix *) m)->m[2] = xy;
    ((Matrix *) m)->m[4] = WORK_CELL(2, 2);
}

#define TURN_CELL(i, j) (*(s32 *) (0x1F800020 + (i) * 12 + (j) * 4))
#define TURN_MATRIX(i) (*(s32 *) (0x1F800000 + (i) * 4))

/* turns the rotation that the GTE has */
void func_80077E68(MATRIX *by) {
    s32 z;
    s32 xy;

    gte_ldvxy0r(packPair(by->m[0][0], by->m[1][0]));
    gte_ldvz0r(by->m[2][0]);
    gte_rtv0();
    z = by->m[2][1];
    xy = packPair(by->m[0][1], by->m[1][1]);
    gte_stir1(&TURN_CELL(0, 0));
    gte_stir2(&TURN_CELL(0, 1));
    gte_stir3(&TURN_CELL(0, 2));
    gte_ldvxy0r(xy);
    gte_ldvz0r(z);
    gte_rtv0();
    z = by->m[2][2];
    xy = packPair(by->m[0][2], by->m[1][2]);
    gte_stir1(&TURN_CELL(1, 0));
    gte_stir2(&TURN_CELL(1, 1));
    gte_stir3(&TURN_CELL(1, 2));
    gte_ldvxy0r(xy);
    gte_ldvz0r(z);
    gte_rtv0();
    TURN_MATRIX(0) = (TURN_CELL(1, 0) << 16) | (u16) TURN_CELL(0, 0);
    TURN_MATRIX(3) = (TURN_CELL(1, 2) << 16) | (u16) TURN_CELL(0, 2);
    gte_stir1(&TURN_CELL(2, 0));
    gte_stir2(&TURN_CELL(2, 1));
    gte_stir3(&TURN_CELL(2, 2));
    TURN_MATRIX(1) = (TURN_CELL(0, 1) << 16) | (u16) TURN_CELL(2, 0);
    TURN_MATRIX(2) = (TURN_CELL(2, 1) << 16) | (u16) TURN_CELL(1, 1);
    TURN_MATRIX(4) = TURN_CELL(2, 2);
    gte_SetRotMatrix(&TURN_MATRIX(0));
}
