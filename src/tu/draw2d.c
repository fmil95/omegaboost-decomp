#include "common.h"
#include "draw2d.h"
#include "debug.h"

const u16 D_801200DC[4][6] = {
    { 0, 65531, 5, 0, 65531, 0 },
    { 0, 4, 65531, 0, 5, 0 },
    { 65531, 0, 1, 65532, 1, 4 },
    { 5, 0, 0, 4, 0, 65532 },
};

u8 D_8012010C[16] IN_RODATA = "%3d:%02d:%02d";

u8 D_8012011C[72] IN_RODATA = {
    14, 2, 0, 225, 0, 82,  170, 57, 192, 0, 19, 0, 14, 2, 0, 225, 0, 119, 170, 57, 192, 0, 19, 0,
    14, 2, 0, 225, 0, 101, 170, 57, 192, 0, 19, 0, 14, 2, 0, 225, 0, 26,  170, 57, 192, 0, 19, 0,
    14, 2, 0, 225, 0, 45,  170, 57, 192, 0, 19, 0, 14, 2, 0, 225, 0, 64,  170, 57, 192, 0, 19, 0,
};

Vec3 D_80120164[6] IN_RODATA = {
    { 0xE100020E, 0x39EB0094, 0x000B0044 }, { 0xE100020E, 0x39E80000, 0x000B003C },
    { 0xE100020E, 0x39E9003C, 0x000A0030 }, { 0xE100020E, 0x39EA006C, 0x000A0028 },
    { 0xE100020E, 0x39E9003C, 0x000A0030 }, { 0xE100020E, 0x39AB8A00, 0x00080050 },
};

s32 D_801201AC[6] IN_RODATA = { 0x00C20092, 0x00C20042, 0x00C20092, 0x00C20042, 0x00C20092, 0x00BF00DC };

void func_80120F70(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    POLY_F3 *prim;
    u8 *ot;

    prim = (POLY_F3 *) D_8009C08C;
    *(s32 *) &prim->r0 = (arg2 & 0xFFFFFF) | 0x20000000;
    prim->x0 = D_801200DC[arg3][0] + arg0;
    prim->y0 = D_801200DC[arg3][1] + arg1;
    prim->x1 = D_801200DC[arg3][2] + arg0;
    prim->y1 = D_801200DC[arg3][3] + arg1;
    prim->x2 = D_801200DC[arg3][4] + arg0;
    prim->y2 = D_801200DC[arg3][5] + arg1;
    ot = D_8009C058;
    addPrimFast(ot + 0x74, prim, 4);
    D_8009C08C = (u8 *) (prim + 1);
}

void func_8012101C(void)
{
    s32 time = D_800A7E80;
    s32 hour;
    s32 min;
    s32 sec;

    hour = time / 108000;
    time %= 108000;
    min = time / 1800;
    time %= 1800;
    sec = time / 30;
    func_8003D22C(0, 0);
    func_8003D2EC(0x808080);
    func_8003D194(220, 20);
    func_8003CAE0(D_80096A40[D_800A7DB4]);
    func_8003D194(220, 28);
    func_8003CAE0(D_8012010C, hour, min, sec);
}

void func_80121154(s32 arg0)
{
    s32 var_a0;
    s32 var_a1;

    if (arg0 == 1)
    {
        var_a0 = 0xC90015;
        var_a1 = 0x60076;
    }
    else
    {
        var_a0 = 0xC9003D;
        var_a1 = 0x6004E;
    }
    func_80121280(var_a0, var_a1, 0x48C9, 2);
    func_80121280(0xC9008E, 0x6009E, 0x48C9, 2);
}

void func_801211C0(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    u8 *ot;
    LINE_F2 *prim;

    prim = (LINE_F2 *) D_8009C08C;
    *(s32 *) &prim->r0 = (s32) ((arg3 & 0xFFFFFF) | 0x40000000);
    prim->x0 = arg0;
    prim->y0 = arg1;
    prim->x1 = (s16) (arg0 + arg2);
    prim->y1 = arg1;
    ot = D_8009C058;
    addPrimFast(ot + 0x78, prim, 3);
    D_8009C08C = (u8 *) (prim + 1);
}

void func_80121220(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    u8 *ot;
    LINE_F2 *prim;

    prim = (LINE_F2 *) D_8009C08C;
    *(s32 *) &prim->r0 = (s32) ((arg3 & 0xFFFFFF) | 0x40000000);
    prim->x0 = arg0;
    prim->y0 = arg1;
    prim->x1 = arg0;
    prim->y1 = (s16) (arg1 + arg2);
    ot = D_8009C058;
    addPrimFast(ot + 0x78, prim, 3);
    D_8009C08C = (u8 *) (prim + 1);
}

void func_80121280(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    u8 *ot;
    TILE *prim;

    prim = (TILE *) D_8009C08C;
    *(s32 *) &prim->r0 = (s32) ((arg2 & 0xFFFFFF) | 0x60000000);
    *(s32 *) &prim->x0 = arg0;
    *(s32 *) &prim->w = arg1;
    ot = D_8009C058 + ((arg3 * 4) + 0x70);
    addPrimFast(ot, prim, 3);
    D_8009C08C = (u8 *) (prim + 1);
}

void func_801212E0(s32 arg0)
{
    u8 *ot;
    LINE_F2 *prim;

    func_80036F18((arg0 * 0xC) + D_8012011C, 0x15001A, 1, 0x737373);
    func_8012101C();
    prim = (LINE_F2 *) D_8009C08C;
    *(s32 *) &prim->r0 = 0x400048C9;
    prim->x0 = 0x14;
    prim->x1 = 0x12C;
    prim->y0 = 0x29;
    prim->y1 = 0x29;
    ot = D_8009C058;
    addPrimFast(ot + 0x78, prim, 3);
    D_8009C08C = (u8 *) (prim + 1);
}

void func_80121384(s32 arg0)
{
    Vec3 *t = D_80120164;

    func_80036F18(&t[arg0], D_801201AC[arg0], 1, 0x64808080);
}
