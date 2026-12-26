#ifndef BRI1_HELPERS_H
#define BRI1_HELPERS_H

#include "bri1.h"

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

static __inline__ void setTextAt(s32 x, s32 y, s32 color)
{
    func_8003D2EC(color);
    func_8003D194(x, y);
}

static __inline__ void drawBar(Image *p, s32 x, s32 y, s32 w, s16 h)
{
    func_80037114(p, (x << 0x10) | (y & 0xFFFF), (w << 0x10) | h, p->uvClut);
}

#endif /* BRI1_HELPERS_H */
