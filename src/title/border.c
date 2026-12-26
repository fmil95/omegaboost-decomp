#include "common.h"
#include "border.h"
#include "debug.h"

void func_8012F244(s32 arg0, s32 arg1, s16 arg2, s32 arg3)
{
    ModeSprt *prim = (ModeSprt *) D_8009C08C;
    u32 i;
    u8 *ot;
    s32 x;
    s32 y;
    s32 u;

    for (i = 0; i < 4; i++)
    {
        u = arg0;
        for (x = D_8012106C[i].x; x < 0x140; x += 0x80)
        {
            prim->tpage = 0xE1000200 | ((((1) & 3) << 7) | (((1) & 3) << 5) | (((arg1) & 0x100) >> 4) |
                                        (((u) & 0x3FF) >> 6) | (((arg1) & 0x200) << 2));
            *(s32 *) &prim->r0 = arg3;
            prim->x0 = x;
            prim->y0 = D_8012106C[i].y;
            prim->u0 = 0;
            prim->v0 = 0;
            prim->clut = arg2;
            if (x + 0x80 >= 0x140)
            {
                prim->w = 0x13E - x;
            }
            else
            {
                prim->w = 0x80;
            }
            prim->h = 0xE0;
            ot = D_8009C058;
            addPrimFast(ot + 0x88, prim, 5);
            prim++;
            u += 0x40;
        }
    }
    D_8009C08C = (u8 *) prim;
}

static __inline__ void drawBorder(void)
{
    TILE *prim = (TILE *) D_8009C08C;
    u8 *ot;
    s32 x;
    s32 y;

    for (y = 0; y < 0xE4; y += 0x13)
    {
        for (x = 0; x < 0x140; x += 0x14)
        {
            if (x == 0 || x == 0x12C || y == 0 || y == 0xD1)
            {
                prim->y0 = y - 1;
                *(s32 *) &prim->r0 = 0x601C1C1C;
                prim->x0 = x + 1;
                prim->w = 0x13;
                prim->h = 0x12;
                {
                    u8 *ot = D_8009C058;
                    addPrimFast(ot + 0x70, prim, 3);
                }
                prim++;
            }
        }
    }
    D_8009C08C = (u8 *) prim;
}

static __inline__ void drawGrid(void)
{
    LINE_F2 *prim = (LINE_F2 *) D_8009C08C;
    u8 *ot;
    s32 x;
    s32 y;

    for (x = 0x28; x < 0x12C; x += 0x14)
    {
        *(s32 *) &prim->r0 = 0x40202020;
        prim->x0 = x;
        prim->x1 = x;
        prim->y0 = 0x11;
        prim->y1 = 0xCF;
        ot = D_8009C058;
        addPrimFast(ot + 0x78, prim, 3);
        prim++;
    }
    for (y = 0x26; y < 0xD1; y += 0x13)
    {
        *(s32 *) &prim->r0 = 0x40202020;
        prim->x0 = 0x14;
        prim->y0 = y - 2;
        prim->x1 = 0x12C;
        prim->y1 = y - 2;
        {
            u8 *ot = D_8009C058;
            addPrimFast(ot + 0x78, prim, 3);
        }
        prim++;
    }
    D_8009C08C = (u8 *) prim;
}

void func_8012F340(void)
{
    drawBorder();
    drawGrid();
}

const TilePos D_8012106C[4] = { { 2, 0 }, { 0, 2 }, { -2, 0 }, { 0, -2 } };
