#ifndef U7_HELPERS_H
#define U7_HELPERS_H

#include "u7.h"

/* What more than one file of this overlay uses. */

static __inline__ void transformPoint(Vec3 *out, SVECTOR *in)
{
    gte_ldv0(in);
    gte_rtv0tr();
    gte_stlvnl(out);
}

/* takes the gun back to its first state */
static __inline__ void resetGun(U7Boss *boss, s32 armed)
{
    boss->unk3CC = armed;
    boss->unk3BC = 0;
    boss->unk3C0 = 0;
    boss->unk3C4 = 0;
}

static __inline__ s32 randomSide(void)
{
    return ((nextRandom() >> 0x10) ^ 1) & 1;
}

static __inline__ s32 pull(s32 v, s32 factor)
{
    v = -v;
    v = (v >> 12) * factor;
    return v;
}

#endif /* U7_HELPERS_H */
