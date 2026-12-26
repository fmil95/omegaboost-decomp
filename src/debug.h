#ifndef DEBUG_H
#define DEBUG_H

/*
 * Functions to print values while debugging. Nothing calls them, but the compiler keeps the strings of the
 * inline functions of a header in every file that includes it, and those are in the game: each copy is
 * where one of the original files begins. Only the strings are known; the functions are a guess.
 */

static __inline__ void printValue(s32 value) {
    printf("(%4d)\n", value);
}

static __inline__ void printVector(VECTOR *v) {
    printf("(%d, %d, %d)\n", v->vx, v->vy, v->vz);
}

static __inline__ void printShortVector(SVECTOR *v) {
    printf("(%4d, %4d, %4d)\n", v->vx, v->vy, v->vz);
}

static __inline__ void printPrimitive(s32 size, s32 code) {
    printf("primitive : %d, %xh\n", size, code);
}

#endif /* DEBUG_H */
