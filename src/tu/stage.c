#include "common.h"
#include "stage.h"
#include "menu.h"

s32 D_80120000 IN_RODATA = 24;

#include "debug.h"
#include "debug_matrix.h"

s32 D_80120088 IN_RODATA = 0;

s32 D_8012008C[3] IN_RODATA = { 8068, 9024, 11212 };

static __inline__ void setVolume(s32 v)
{
    s16 volume = v;

    if (volume >= 0x80)
    {
        volume = 0x7F;
    }
    func_8008AC04(D_800A7C20.unk0, volume);
}

void func_80120C10(void *arg0)
{
    s32 ty;
    s32 clutX;
    s32 clutY;

    func_8008A81C(4);
    func_8008A8E0(0x28, 0x28);
    setVolume(D_800A7E70.unk0);
    ty = 0;
    clutX = 0x28;
    clutY = 0xE2;
    resetRenderStack();
    setRenderTexture(getTPage(0, 1, 0x300, ty), clutX, clutY);
    setModelDepth(0x10);
    setRenderColorSemi(0x80, 0x80, 0x80);
    func_80039128(arg0);
    func_801275C8(arg0);
    func_80063D70(arg0);
    func_800729F8(arg0);
    func_80125C3C(arg0);
}

void func_80120D84(void)
{
    func_80067244(&D_80120088, 4, D_8009C03C);
    setMainTask(func_80120C10);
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
                *(s32 *) &prim->r0 = 0x60202020;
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

void func_80120DE4(void)
{
    drawBorder();
    drawGrid();
}
