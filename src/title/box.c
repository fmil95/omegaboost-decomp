#include "common.h"
#include "title.h"
#include "debug.h"

void func_8012F4CC(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    POLY_F3 *prim;
    u8 *ot;

    prim = (POLY_F3 *) D_8009C08C;
    *(s32 *) &prim->r0 = (arg2 & 0xFFFFFF) | 0x20000000;
    prim->x0 = D_801210C0[arg3][0] + arg0;
    prim->y0 = D_801210C0[arg3][1] + arg1;
    prim->x1 = D_801210C0[arg3][2] + arg0;
    prim->y1 = D_801210C0[arg3][3] + arg1;
    prim->x2 = D_801210C0[arg3][4] + arg0;
    prim->y2 = D_801210C0[arg3][5] + arg1;
    ot = D_8009C058;
    addPrimFast(ot + 0x74, prim, 4);
    D_8009C08C = (u8 *) (prim + 1);
}

void func_8012F578(void)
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
    func_8003CAE0(D_801210F0, hour, min, sec);
}

const u16 D_801210C0[4][6] = {
    { 0, 65531, 5, 0, 65531, 0 },
    { 0, 4, 65531, 0, 5, 0 },
    { 65531, 0, 1, 65532, 1, 4 },
    { 5, 0, 0, 4, 0, 65532 },
};

u8 D_801210F0[16] IN_RODATA = "%3d:%02d:%02d";

u8 D_80121100[72] IN_RODATA = {
    14, 2, 0, 225, 0, 82,  170, 57, 192, 0, 19, 0, 14, 2, 0, 225, 0, 119, 170, 57, 192, 0, 19, 0,
    14, 2, 0, 225, 0, 101, 170, 57, 192, 0, 19, 0, 14, 2, 0, 225, 0, 26,  170, 57, 192, 0, 19, 0,
    14, 2, 0, 225, 0, 45,  170, 57, 192, 0, 19, 0, 14, 2, 0, 225, 0, 64,  170, 57, 192, 0, 19, 0,
};

Image D_80121148[5] IN_RODATA = {
    { 0xE100020E, 0x39EB0094, 0x000B0044 }, { 0xE100020E, 0x39E80000, 0x000B003C },
    { 0xE100020E, 0x39E9003C, 0x000A0030 }, { 0xE100020E, 0x39EA006C, 0x000A0028 },
    { 0xE100020E, 0x39AB8A00, 0x00080050 },
};

const s32 D_80121184[8] IN_RODATA = { 0, 1, 2, 3, 2, 1, 2, 4 };

s32 D_801211A4[8] IN_RODATA = { 0x00C20092, 0x00C20042, 0x00C20092, 0x00C20042,
                                0x00C20042, 0x00C2005F, 0x00C200A6, 0x00BF00DC };

void func_8012F6B0(s32 arg0)
{
    switch (arg0)
    {
    case 0:
        func_8012F870(0xC9003D, 0x6004E, 0x48C9, 2);
        func_8012F870(0xC9008E, 0x6009E, 0x48C9, 2);
        break;
    case 1:
        func_8012F870(0xC90015, 0x60076, 0x48C9, 2);
        func_8012F870(0xC9008E, 0x6009E, 0x48C9, 2);
        break;
    case 2:
        func_8012F870(0xC9003C, 0x600F0, 0x48C9, 2);
        break;
    case 4:
        func_8012F870(0xC90014, 0x60118, 0x48C9, 2);
        break;
    case 3:
        func_8012F870(0xC90015, 0x6008A, 0x48C9, 2);
        func_8012F870(0xC900A2, 0x6008A, 0x48C9, 2);
        break;
    }
}

const char D_801211D8[] IN_RODATA = "(%4d)\n";

const char D_801211E0[] IN_RODATA = "(%d, %d, %d)\n";

const char D_801211F0[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80121204[] IN_RODATA = "primitive : %d, %xh\n";

void func_8012F7B0(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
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

void func_8012F810(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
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

void func_8012F870(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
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

void func_8012F8D0(s32 arg0)
{
    u8 *ot;
    LINE_F2 *prim;

    func_80036F18((arg0 * 0xC) + D_80121100, 0x15001A, 1, 0x737373);
    func_8012F578();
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

void func_8012F974(s32 id)
{
    Image *images = D_80121148;

    func_80036F18(&images[D_80121184[id]], D_801211A4[id], 1, 0x64808080);
}

static __inline__ void drawF4(s32 depth, u8 r, u8 g, u8 b, s16 x0, s16 y0, s16 x1, s16 y1, s16 x2, s16 y2,
                              s16 x3, s16 y3)
{
    POLY_F4 *prim = (POLY_F4 *) D_8009C08C;
    u8 *ot;

    setPolyF4(prim);
    setRGB0(prim, r, g, b);
    setXY4(prim, x0, y0, x1, y1, x2, y2, x3, y3);
    ot = D_8009C058 + (depth * 4 + 0x70);
    addPrimFast(ot, prim, 5);
    D_8009C08C = (u8 *) (prim + 1);
}

static __inline__ s32 packFrameColor(u8 r, u8 g, u8 b)
{
    s32 code = 0x4C000000;

    return ((b << 16) | (code | (g << 8))) | r;
}

static __inline__ void fillRectS(u16 x, u16 y, s16 w, s16 h, s32 color, s32 depth)
{
    func_80037080((y << 16) | x, (h << 16) | w, color, depth);
}

void func_8012F9D8(TitleBox *box, s32 idx)
{
    drawF4(box->depth, box->r, box->g, box->b, box->x0, box->y0, box->x1, box->y1, box->x2, box->y2, box->x3,
           box->y3);
    fillRectS(box->x, box->y, box->w, box->h,
              packFrameColor(box->colors[idx][0], box->colors[idx][1], box->colors[idx][2]), box->depth);
    fillRectS(box->x - 1, box->y - 1, box->w + 2, box->h + 2,
              packFrameColor(box->colors[idx][0], box->colors[idx][1], box->colors[idx][2]), box->depth);
}

void func_8012FB6C(TitleObj_8012FB6C *arg0, s16 arg1)
{
    arg0->unk28 = arg1;
    arg0->unk10 = (s16) (arg0->unk0 + 1);
    arg0->unk12 = (s16) (arg0->unk2 + 1);
    arg0->unk14 = (s16) (arg0->unk0 + arg0->unk4);
    arg0->unk16 = (s16) (arg0->unk2 + 1);
    arg0->unk18 = (s16) (arg0->unk0 + 1);
    arg0->unk1A = (s16) (arg0->unk2 + arg0->unk6);
    arg0->unk1C = (s16) (arg0->unk0 + arg0->unk4);
    arg0->unk1E = (s16) (arg0->unk2 + arg0->unk6);
    func_8012FBFC(arg0);
}

void func_8012FBFC(TitleObj_8012FB6C *arg0)
{
    arg0->unkC = 0;
    arg0->unkD = 0;
    arg0->unkE = 0x20;
    arg0->unk20 = 0x64008080;
    arg0->unk24 = 0x64808000;
}
