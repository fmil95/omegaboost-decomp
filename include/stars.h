#ifndef STARS_H
#define STARS_H

#include "screen.h"

/*
 * Field of stars that wraps around the camera: each star leaves a line from the place on the screen
 * where it was in the last frame. Several overlays have a copy with small changes.
 */

/* point of the star field: position inside the cube around the camera, and where it was drawn last */
typedef struct {
    /* 0x0 */ s16 x;
    /* 0x2 */ s16 y;
    /* 0x4 */ s16 z;
    /* 0x6 */ s16 pad;
    /* 0x8 */ s32 screen; /* s16 x, y */
    /* 0xC */ s32 hidden; /* not on the screen in the last frame */
} Star;

typedef struct {
    CVECTOR near;
    CVECTOR far;
} StarColors;

/* line of two colours with its own draw mode */
typedef struct {
    u32 tag;
    u32 mode;
    u8 r0, g0, b0, code;
    s16 x0, y0;
    u8 r1, g1, b1, p1;
    s16 x1, y1;
} RainLine;

/* the scratchpad while the stars are drawn */
typedef struct {
    /* 0x00 */ Vec3 center;
    /* 0x0C */ SVECTOR moved;
    /* 0x14 */ SVECTOR point;
    /* 0x1C */ s32 shift;
    /* 0x20 */ s32 fall; /* added to the height in each frame; the briefings ignore it */
    /* 0x24 */ s32 size;
    /* 0x28 */ s32 limit;
    /* 0x2C */ DVECTOR screen;
    /* 0x30 */ DVECTOR last;
    /* 0x34 */ s32 width;
    /* 0x38 */ s32 height;
    /* 0x3C */ s32 mode; /* texture page word that goes with each line */
} StarScratch;
#define STAR_SCRATCH ((StarScratch *) 0x1F800000)
#define STAR_CENTER_X (((Vec3 *) 0x1F800000)->x)
#define STAR_CENTER_Y (((Vec3 *) 0x1F800004)->x)
#define STAR_CENTER_Z (((Vec3 *) 0x1F800008)->x)
#define STAR_FALL (((Vec3 *) 0x1F800020)->x)
#define STAR_SIZE (((Vec3 *) 0x1F800024)->x)
#define STAR_LIMIT (((Vec3 *) 0x1F800028)->x)
#define STAR_SCREEN_WIDTH (((Vec3 *) 0x1F800034)->x)
#define STAR_SCREEN_HEIGHT (((Vec3 *) 0x1F800038)->x)
#define STAR_MODE (((Vec3 *) 0x1F80003C)->x)

/* gives the current matrix to the GTE, shifted right so that the translation fits; returns the shift */
static __inline__ s32 loadShiftedMatrix(Matrix *m) {
    s32 zeros;
    s32 shift;

    gte_ldlzc(m->t[2]);
    gte_nop();
    gte_nop();
    gte_read(zeros, 31);
    shift = getFarShift(zeros);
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

static __inline__ void getStarCenter(Vec3 *center, s32 distance, Vec3 *angle) {
    func_8007897C(center, distance, angle->x, angle->y);
}

/* the camera position is stored right before its angles */
static __inline__ void moveStarCenter(Vec3 *center, Vec3 *angle) {
    center->x += angle[-1].x;
    center->y += angle[-1].y;
    center->z += angle[-1].z;
}

static __inline__ void copyStarCenter(Vec3 *out, Vec3 *center) {
    out->x = center->x;
    out->y = center->y;
    out->z = center->z;
}

static __inline__ void pushStarCenter(Vec3 *pos) {
    pushTranslateFar(pos);
}

static __inline__ void hideStar(Star *star) {
    star->hidden = 1;
}

static __inline__ void clearMoved(StarScratch *s) {
    *(s32 *) &s->moved.vx = 0;
    *(s32 *) &s->moved.vz = 0;
}

static __inline__ void setMoved(StarScratch *s, s32 x, s32 y, s32 z) {
    *(s32 *) &s->moved.vx = (y << 0x10) | (x & 0xFFFF);
    s->moved.vz = z;
}

/* the scratchpad while the stars are drawn with a box test (S5, S10, U5 and V5) */
typedef struct {
    /* 0x00 */ Vec3 center;
    /* 0x0C */ SVECTOR moved;
    /* 0x14 */ SVECTOR point;
    /* 0x1C */ s32 shift;
    /* 0x20 */ s32 count;
    /* 0x24 */ s32 size;
    /* 0x28 */ s32 limit;
    /* 0x2C */ DVECTOR screen;
    /* 0x30 */ DVECTOR last;
    /* 0x34 */ s32 depth;
    /* 0x38 */ s32 width;
    /* 0x3C */ s32 height;
    /* 0x40 */ s32 code;
} RainScratch;
#define RAIN_SCRATCH ((RainScratch *) 0x1F800000)

typedef struct {
    /* 0x000 */ Vec3 center;
    /* 0x00C */ Star stars[0x40];
} RainField;

/* turns a distance into an entry of the ordering table: fine steps up close, coarse ones far away */
#define toLineDepth(z) \
    if ((z) < 0x4000) { \
        (z) >>= 5; \
    } else { \
        (z) = (((z) - 0x4000) >> 8) + 0x200; \
    } \
    (z)++; \
    if ((z) >= 0x400) { \
        (z) = 0x3FF; \
    }

#endif /* STARS_H */
