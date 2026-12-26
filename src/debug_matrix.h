#ifndef DEBUG_MATRIX_H
#define DEBUG_MATRIX_H

/* As debug.h, which a few files include without this one. */

static __inline__ void printMatrix(MATRIX *m) {
    printf("(%5d, %5d, %5d)\n", m->m[0][0], m->m[0][1], m->m[0][2]);
    printf(".%5d, %5d, %5d.\n", m->m[1][0], m->m[1][1], m->m[1][2]);
    printf("[%5d, %5d, %5d] (%d)\n", m->m[2][0], m->m[2][1], m->m[2][2], m->t[0]);
}

#endif /* DEBUG_MATRIX_H */
