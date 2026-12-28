#ifndef SCREEN_H
#define SCREEN_H

/* does `reject` when the box around four points is off the screen in one axis */
#define rejectOutside(p, axis, size, reject) \
    { \
        s32 min, max; \
        s32 v1, v2, v3; \
        s32 less, more; \
        s32 limit; \
\
        min = max = (p)[0].axis; \
        less = (p)[1].axis < min; \
        v1 = (p)[1].axis; \
        more = max < v1; \
        if (less) \
        { \
            min = v1; \
        } \
        less = (p)[2].axis < min; \
        if (more) \
        { \
            max = v1; \
        } \
        v2 = (p)[2].axis; \
        more = max < v2; \
        if (less) \
        { \
            min = v2; \
        } \
        less = (p)[3].axis < min; \
        if (more) \
        { \
            max = v2; \
        } \
        v3 = (p)[3].axis; \
        more = max < v3; \
        if (less) \
        { \
            min = v3; \
        } \
        limit = (size); \
        if (more) \
        { \
            max = v3; \
        } \
        if (max <= SCREEN_LOW(limit) || min >= SCREEN_HIGH(limit)) \
        { \
            reject; \
        } \
    }

#define rejectOffScreen(p, width, height, reject) \
    { rejectOutside(p, vx, width, reject) rejectOutside(p, vy, height, reject) }

#endif /* SCREEN_H */
