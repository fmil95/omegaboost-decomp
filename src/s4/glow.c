#include "common.h"
#include "glow.h"
#include "debug.h"
#include "debug_matrix.h"

u8 D_80120B28[4] IN_RODATA = { 0 };

static __inline__ void resetMotion(Motion *m, Vec3 *pos)
{
    m->accel.x = 0;
    m->accel.y = 0;
    m->accel.z = 0;
    m->speed.x = 0;
    m->speed.y = 0;
    m->speed.z = 0;
    m->pos.x = pos->x;
    m->pos.y = pos->y;
    m->pos.z = pos->z;
}

static __inline__ void placeGlow(Motion *m, Glow *glow, s32 size, s32 strength)
{
    setupGlow(glow, &m->pos, size, strength);
}

void func_801270A0(S4Trail *trail, Vec3 *pos)
{
    s32 i;

    trail->target = pos;
    for (i = 15; i >= 0; i--)
    {
        resetMotion(&trail->drops[i], pos);
        placeGlow(&trail->drops[i], &trail->glows[i], 0x80, 0x1E);
    }
    trail->strip.frames = D_80120B28;
    trail->strip.count = 16;
    trail->strip.unkC = 0;
    trail->strip.time = D_80120B28[0];
    trail->strip.unk12 = 0;
    trail->strip.first = trail->drops;
    trail->strip.color = 0x3A4080FF;
    trail->strip.unk18 = 0;
}
