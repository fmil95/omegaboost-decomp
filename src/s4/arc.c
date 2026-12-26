#include "common.h"
#include "arc.h"
#include "debug.h"
#include "debug_matrix.h"

CVECTOR D_80122BD8 IN_RODATA = { 255, 255, 128, 78 };

static __inline__ s32 randomJitter(void)
{
    return (nextRandom() >> 0x18) - 0x80;
}

static __inline__ void copyPoint(void *dst, void *src)
{
    ((s32 *) dst)[0] = ((s32 *) src)[0];
    ((s32 *) dst)[1] = ((s32 *) src)[1];
}

void *func_8013A920(S4Obj_8013B72C *arg0, SVec4 *from, SVec4 *to)
{
    Arc *arc;
    s32 i;
    s32 dx;
    s32 dy;
    s32 dz;
    s32 x;
    s32 y;
    s32 z;

    arc = func_8007A198(arg0, sizeof(S4Obj_8013AD04), func_8013AD04, func_8013AAAC, 0);
    dx = (to->x - from->x) >> 3;
    dy = (to->y - from->y) >> 3;
    dz = (to->z - from->z) >> 3;
    copyPoint(&arc->points[0], from);
    x = from->x + dx;
    y = from->y + dy;
    z = from->z + dz;
    for (i = 1; i < 8; i++)
    {
        arc->points[i].x = x + randomJitter();
        x += dx;
        arc->points[i].y = y + randomJitter();
        y += dy;
        arc->points[i].z = z + randomJitter();
        z += dz;
    }
    copyPoint(&arc->points[8], to);
    arc->unk48 = 0;
    arc->unk4C = 0x88;
    return &arc->points[3];
}

void func_8013AAAC(Arc *arc)
{
    ArcLine *prim;
    s32 flag;

    gte_SetRotMatrix(D_8009C010);
    gte_ldcontrol(0, 5);
    gte_ldcontrol(0, 6);
    gte_ldcontrol(0, 7);
    prim = (ArcLine *) D_8009C08C;
    gte_ldv0(&arc->points[0]);
    gte_ldv1(&arc->points[1]);
    gte_ldv2(&arc->points[2]);
    gte_rtpt();
    prim->mode = 0xE1000220;
    prim->end = 0x55555555;
    gte_readcontrol(flag, 31);
    if (flag & 0x20000)
    {
        return;
    }
    gte_stsxy0(&ARC_SCREEN[0]);
    gte_stsxy1(&ARC_SCREEN[1]);
    gte_stsxy(&ARC_SCREEN[2]);
    gte_ldv0(&arc->points[3]);
    gte_ldv1(&arc->points[4]);
    gte_ldv2(&arc->points[5]);
    gte_rtpt();
    prim->points[0] = ARC_SCREEN[0];
    prim->points[1] = ARC_SCREEN[1];
    prim->points[2] = ARC_SCREEN[2];
    gte_readcontrol(flag, 31);
    if (flag & 0x20000)
    {
        return;
    }
    gte_stsxy0(&ARC_SCREEN[3]);
    gte_stsxy1(&ARC_SCREEN[4]);
    gte_stsxy(&ARC_SCREEN[5]);
    gte_ldv0(&arc->points[6]);
    gte_ldv1(&arc->points[7]);
    gte_ldv2(&arc->points[8]);
    gte_rtpt();
    prim->points[3] = ARC_SCREEN[3];
    prim->points[4] = ARC_SCREEN[4];
    prim->points[5] = ARC_SCREEN[5];
    gte_readcontrol(flag, 31);
    if (flag & 0x20000)
    {
        return;
    }
    gte_stsxy0(&ARC_SCREEN[6]);
    gte_stsxy1(&ARC_SCREEN[7]);
    gte_stsxy(&ARC_SCREEN[8]);
    gte_ldrgb(&D_80122BD8);
    gte_lddpm(&arc->unk48);
    gte_dpcs();
    prim->points[6] = ARC_SCREEN[6];
    prim->points[7] = ARC_SCREEN[7];
    prim->points[8] = ARC_SCREEN[8];
    gte_strgb(&prim->color);
    {
        u8 *ot = D_8009C058;
        addPrimFast(ot + 0x80, prim, 0xC);
    }
    D_8009C08C = (u8 *) (prim + 1);
}

void func_8013AD04(S4Obj_8013AD04 *arg0)
{
    s32 temp_v0;

    temp_v0 = arg0->unk48 + arg0->unk4C;
    arg0->unk48 = temp_v0;
    if (temp_v0 >= 0x1000)
    {
        TASK(arg0)->update = 0;
    }
}
