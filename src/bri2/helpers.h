#ifndef BRI2_HELPERS_H
#define BRI2_HELPERS_H

#include "bri2.h"

/* What more than one file of this overlay uses. */

static __inline__ void killTask(void *obj)
{
    TASK(obj)->update = 0;
}

static __inline__ void killPart(void *part)
{
    if (part != NULL)
    {
        killTask(part);
    }
}

static __inline__ void drawBar(Image *p, s32 x, s32 y, s32 w, s16 h)
{
    func_80037114(p, (x << 0x10) | (y & 0xFFFF), (w << 0x10) | h, p->uvClut);
}

static __inline__ s32 offset(s32 v, s32 k)
{
    return (v >> 12) + k;
}

#endif /* BRI2_HELPERS_H */
