#ifndef BURST_H
#define BURST_H

#include "overlay.h"

/* triangle texture: coordinates of the three corners with the palette and the page */
typedef struct {
    /* 0x0 */ s32 uv0;
    /* 0x4 */ s32 uv1;
    /* 0x8 */ s32 uv2;
} BurstUv; /* size 0xC */

/* scratchpad */
typedef struct {
    /* 0x00 */ u8 pad0[0x24];
    /* 0x24 */ DVECTOR corners[3];
    /* 0x30 */ s32 shift;
    /* 0x34 */ s32 frame;
    /* 0x38 */ s32 width;
    /* 0x3C */ s32 height;
    /* 0x40 */ s32 depthShift;
    /* 0x44 */ s32 depth;
    /* 0x48 */ s32 color;
    /* 0x4C */ s32 uv0;
    /* 0x50 */ s32 uv1;
    /* 0x54 */ s32 uv2;
} BurstScratch;

#define BURST_SCRATCH ((BurstScratch *) 0x1F800000)

/* does `reject` when the box around three points is off the screen in one axis */
#define rejectTriangleOutside(p, axis, size, reject) \
    { \
        s32 min, max; \
        s32 v1, v2; \
        s32 less, more; \
        s32 limit; \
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
        limit = (size); \
        if (more) { \
            max = v2; \
        } \
        if (max <= 0 || min >= limit) { \
            reject; \
        } \
    }
/* `uvs` is the entry of one corner in the first variant of the texture */
static __inline__ s32 pickBurstUv(s32 *uvs, u32 variant) {
    return uvs[(variant & 3) * 3];
}

static __inline__ s32 toBurstDepth(s32 z) {
    s32 depth = z >> 5;

    if (z >= 0x4000) {
        depth = ((z - 0x4000) >> 8) + 0x200;
    }
    depth++;
    if (depth >= 0x400) {
        depth = 0x3FF;
    }
    return depth;
}

#endif /* BURST_H */
