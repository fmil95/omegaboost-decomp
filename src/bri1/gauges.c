#include "common.h"
#include "gauges.h"
#include "helpers.h"
#include "debug.h"
#include "debug_matrix.h"

s32 D_801207F0 IN_RODATA = 0;

s32 D_80127CE4 = 0;

void func_80126468(Obj18_4 *arg0)
{
    switch (arg0->unk8)
    {
    case 0:
        if (--arg0->unkC <= 0)
        {
            arg0->unkC = 6;
            arg0->unk8++;
        }
        break;
    case 1:
        if (--arg0->unkC <= 0)
        {
            arg0->unk8 = 3;
            arg0->unkC = 0x3C;
        }
        break;
    case 2:
        arg0->unk14 = (0x3C - arg0->unkC) * 0x80 / 0x3C;
        if (--arg0->unkC <= 0)
        {
            arg0->unkC = 0x1E;
            arg0->unk8++;
        }
        break;
    case 3:
        arg0->unk14 = 0x80;
        if (--arg0->unkC <= 0)
        {
            arg0->unkC = 0x3C;
            arg0->unk8++;
        }
        break;
    case 4:
        arg0->unk14 = arg0->unkC * 0x80 / 0x3C;
        if (--arg0->unkC <= 0)
        {
            arg0->unk8 = 2;
            arg0->unkC = 0x3C;
        }
        break;
    }
}

void func_801265B0(Obj18_4 *arg0)
{
    if (arg0->unk8 == 1)
    {
        s32 t = 6 - arg0->unkC;
        s32 y = 0xEE - t * 0x44 / 6;
        s32 x = 0x18A - t * 0xE / 6;
        s16 h = (0xEE - y) * 2;
        s32 w = (0x18A - x) * 2;
        drawBar((Image *) D_80120808, 0x188, y, 4, h);
        drawBar((Image *) D_80120814, x, y, w, h);
    }
    else if (arg0->unk8 >= 2)
    {
        if (arg0->unk8 < 5)
        {
            Vec3 pos = *(Vec3 *) D_80120820;
            func_80036F18(&pos, ((u16) arg0->unk4 << 0x10) | (u16) arg0->unk0, 1, arg0->unk14 | 0x64000000);
        }
    }
}

void *func_80126704(void *arg0, s32 arg1)
{
    Obj18_4 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(Obj18_4), func_80126468, func_801265B0, 0);
    temp_v0->unk0 = 0xAA;
    temp_v0->unk4 = 0x17C;
    temp_v0->unk8 = 0;
    temp_v0->unkC = arg1;
    temp_v0->unk10 = arg1;
    return temp_v0;
}

void func_8012675C(Bri1Body_8012675C *arg0)
{
    Bri1Gradient *prim;
    s32 color;
    u8 *ot;

    ((Bri1ScratchY *) PSX_SPAD(0x1F800000))->y = arg0->y;
    ((Bri1ScratchY *) PSX_SPAD(0x1F800004))->y = arg0->y + 0x8C;
    switch (arg0->state)
    {
    case 0:
        break;
    case 1:
        color = 0x3A303030;
        prim = (Bri1Gradient *) D_8009C08C;
        prim->texturePage = 0xE1000220;
        prim->color0 = 0x3A000000;
        prim->color1 = 0x3A000000;
        prim->color2 = color;
        prim->color3 = color;
        prim->x0 = 0;
        prim->x1 = 0x280;
        prim->x2 = 0;
        prim->x3 = 0x280;
        prim->y0 = ((Bri1ScratchY *) PSX_SPAD(0x1F800000))->y;
        prim->y1 = ((Bri1ScratchY *) PSX_SPAD(0x1F800000))->y;
        prim->y2 = ((Bri1ScratchY *) PSX_SPAD(0x1F800004))->y;
        prim->y3 = ((Bri1ScratchY *) PSX_SPAD(0x1F800004))->y;
        ot = D_8009C058;
        addPrimFast(ot + 0x74, prim, 9);
        D_8009C08C = (u8 *) (prim + 1);
        break;
    }
}

void *func_80126830(void *arg0, s32 arg1)
{
    ObjC_10 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(ObjC_10), func_8012687C, func_8012675C, 0);
    temp_v0->unk0 = -0x8C;
    temp_v0->unk4 = 0;
    temp_v0->unk8 = arg1;
    return temp_v0;
}

void func_8012687C(ObjC_10 *arg0)
{
    s32 temp_v0;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_a1;

    temp_v1 = arg0->unk4;
    switch (temp_v1)
    {
    case 0:
        temp_v0 = arg0->unk8 - 1;
        arg0->unk8 = temp_v0;
        if (temp_v0 <= 0)
        {
            arg0->unk4 = (s32) (arg0->unk4 + 1);
            return;
        }
        return;
    case 1:
        temp_v1_2 = arg0->unk0 + 4;
        var_a1 = -0x8C;
        if (temp_v1_2 < 0x1E0)
        {
            var_a1 = temp_v1_2;
        }
        arg0->unk0 = var_a1;
        return;
    }
}

static __inline__ void playA(s32 id, s32 arg)
{
    SoundState *snd = &D_800A7C20;

    if (snd->disabled == 0)
    {
        func_8008B910(snd->banks[1], id, arg);
    }
}

void func_801268EC(Bri1Alarm *arg0)
{
    s32 i;

    switch (arg0->state)
    {
    case 0:
        if (--arg0->timer <= 0)
        {
            arg0->timer = 0x5A;
            arg0->state++;
        }
        break;
    case 1:
        for (i = 0; i < 3; i++)
        {
            u16 v = getSine(D_80127CE4 - (i << 0x1D));
            D_80127CE4 += 0x02222222;
            arg0->levels[i] = ((s32) (v << 0x10) >> 0x1C) * 0x7F - 0x80;
        }
        if (arg0->frame % 30 == 0)
        {
            playA(1, 0xC);
        }
        arg0->frame++;
        if (--arg0->timer <= 0)
        {
            arg0->timer = 0x5A;
        }
        break;
    }
}

/* colour and primitive code of a flat triangle */
static __inline__ s32 packTriangle(s32 r, s32 g, s32 b)
{
    s32 high = ((b << 16) & 0xFF0000);
    s32 low = ((g << 8) & 0xFF00) | 0x20000000;

    return high | low | (r & 0xFF);
}

void func_80126A38(Bri1Body_80126C64 *obj)
{
    TriangleScratch *tri = (TriangleScratch *) PSX_SPAD(0x1F800000);
    POLY_F3 *prim;
    s32 i;
    s32 j;

    for (i = 0; i < 3; i++)
    {
        tri->r[i] = obj->r[i];
        tri->g[i] = obj->g[i];
        tri->b[i] = obj->b[i];
    }
    if (obj->unk8 == 1)
    {
        prim = (POLY_F3 *) D_8009C08C;
        tri->x[0] = obj->x;
        tri->y[0] = obj->y;
        tri->x[1] = obj->x;
        tri->y[1] = obj->y - 0x14;
        tri->x[2] = obj->x - 0x14;
        tri->y[2] = obj->y;
        prim->x0 = tri->x[0];
        prim->y0 = tri->y[0];
        prim->x1 = tri->x[1];
        prim->y1 = tri->y[1];
        prim->x2 = tri->x[2];
        prim->y2 = tri->y[2];
        *(s32 *) &prim->r0 = packTriangle(tri->r[0], tri->g[0], tri->b[0]);
        {
            u8 *ot = D_8009C058;
            addPrimFast(ot + 0x74, prim, 4);
        }
        prim++;
        for (j = 1; j < 3; j++)
        {
            tri->x[0] += 0x14;
            tri->y[0] += 0x14;
            tri->x[1] += 0x14;
            tri->y[1] += 0x14;
            tri->x[2] += 0x14;
            tri->y[2] += 0x14;
            prim->x0 = tri->x[0];
            prim->y0 = tri->y[0];
            prim->x1 = tri->x[1];
            prim->y1 = tri->y[1];
            prim->x2 = tri->x[2];
            prim->y2 = tri->y[2];
            *(s32 *) &prim->r0 = packTriangle(tri->r[j], tri->g[j], tri->b[j]);
            {
                u8 *ot = D_8009C058;
                addPrimFast(ot + 0x74, prim, 4);
            }
            prim++;
        }
        D_8009C08C = (u8 *) prim;
    }
}

static __inline__ void initGlow(Bri1Body_80126C64 *p, s32 x, s32 y, s32 n)
{
    s32 i;

    p->x = x;
    p->y = y;
    for (i = 0; i < 3; i++)
    {
        p->r[i] = 0x80;
        p->g[i] = 0;
        p->b[i] = 0;
    }
    p->unk8 = 0;
    p->unkC = n;
    p->unk10 = 0;
}

void *func_80126C64(void *arg0, s32 arg1, s32 arg2, s32 arg3)
{
    Bri1Body_80126C64 *obj = func_8007A198(arg0, sizeof(Bri1Body_80126C64), func_801268EC, func_80126A38, 0);

    initGlow(obj, arg1, arg2, arg3);
    return obj;
}

u8 D_80120808[12] IN_RODATA = { 32, 2, 0, 225, 255, 255, 255, 96, 2, 0, 0, 0 };

u8 D_80120814[12] IN_RODATA = { 32, 2, 0, 225, 32, 32, 32, 98, 2, 0, 0, 0 };

u8 D_80120820[12] IN_RODATA = { 28, 2, 0, 225, 0, 124, 46, 127, 136, 0, 28, 0 };

const char D_8012082C[] IN_RODATA = "(%4d)\n";

const char D_80120834[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120844[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120858[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120870[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120884[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120898[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

const char D_801208B0[] IN_RODATA = "(%4d)\n";

const char D_801208B8[] IN_RODATA = "(%d, %d, %d)\n";

const char D_801208C8[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_801208DC[] IN_RODATA = "primitive : %d, %xh\n";

const char D_801208F4[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120908[] IN_RODATA = ".%5d, %5d, %5d.\n";

s32 D_8012091C[7] IN_RODATA = { 0x6435255B, 0x3525202C, 0x25202C64, 0x205D6435,
                                0x29642528, 0x007F000A, 0x20000000 };
