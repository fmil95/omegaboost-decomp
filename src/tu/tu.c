#include "common.h"
#include "tu.h"


s32 D_80120000 IN_RODATA = 24;

const char D_80120004[] IN_RODATA = "(%4d)\n";

const char D_8012000C[] IN_RODATA = "(%d, %d, %d)\n";

const char D_8012001C[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120030[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120048[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_8012005C[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120070[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_80120088 IN_RODATA = 0;

s32 D_8012008C[3] IN_RODATA = { 8068, 9024, 11212 };

const char D_80120098[] IN_RODATA = "(%4d)\n";

const char D_801200A0[] IN_RODATA = "(%d, %d, %d)\n";

const char D_801200B0[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_801200C4[] IN_RODATA = "primitive : %d, %xh\n";

const u16 D_801200DC[4][6] = {
    { 0, 65531, 5, 0, 65531, 0 }, { 0, 4, 65531, 0, 5, 0 }, { 65531, 0, 1, 65532, 1, 4 },
    { 5, 0, 0, 4, 0, 65532 },
};

u8 D_8012010C[16] IN_RODATA = "%3d:%02d:%02d";

u8 D_8012011C[72] IN_RODATA = {
    14, 2, 0, 225, 0, 82, 170, 57, 192, 0, 19, 0, 14, 2, 0, 225, 0, 119, 170, 57, 192, 0, 19, 0, 14, 2, 0,
    225, 0, 101, 170, 57, 192, 0, 19, 0, 14, 2, 0, 225, 0, 26, 170, 57, 192, 0, 19, 0, 14, 2, 0, 225, 0,
    45, 170, 57, 192, 0, 19, 0, 14, 2, 0, 225, 0, 64, 170, 57, 192, 0, 19, 0,
};

Vec3 D_80120164[6] IN_RODATA = {
    { 0xE100020E, 0x39EB0094, 0x000B0044 }, { 0xE100020E, 0x39E80000, 0x000B003C },
    { 0xE100020E, 0x39E9003C, 0x000A0030 }, { 0xE100020E, 0x39EA006C, 0x000A0028 },
    { 0xE100020E, 0x39E9003C, 0x000A0030 }, { 0xE100020E, 0x39AB8A00, 0x00080050 },
};

s32 D_801201AC[6] IN_RODATA = { 0x00C20092, 0x00C20042, 0x00C20092, 0x00C20042, 0x00C20092, 0x00BF00DC };

const char D_801201C4[] IN_RODATA = "(%4d)\n";

const char D_801201CC[] IN_RODATA = "(%d, %d, %d)\n";

const char D_801201DC[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_801201F0[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120208[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_8012021C[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120230[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_80120248[28] IN_RODATA = {
    128, 0, 32, 34, 204, 0, 0, 0, 0, 4, 0, 0, 30, 0, 0, 0, 32, 2, 0, 225, 40, 37, 52, 100, 41, 10, 0, 0,
};

const char D_80120264[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120274[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120288[] IN_RODATA = "primitive : %d, %xh\n";

const char D_801202A0[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_801202B4[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_801202C8[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_801202E0[16] IN_RODATA = { 0, 32, 0, 0, 80, 35, 0, 0, 0, 0, 0, 0, 96, 104, 128, 0 };

u8 D_801202F0[4] IN_RODATA = { 0 };

const char D_801202F4[] IN_RODATA = "(%4d)\n";

const char D_801202FC[] IN_RODATA = "(%d, %d, %d)\n";

const char D_8012030C[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120320[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120338[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_8012034C[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120360[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_80120378[24] IN_RODATA = { 0, 24, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 24, 0, 0, 0, 0, 0, 224, 0, 64, 1, 0 };

u8 D_80120390[24] IN_RODATA = { 0, 24, 0, 0, 0, 0, 0, 192, 0, 0, 1, 0, 0, 24, 0, 0, 0, 0, 0, 160, 0, 64, 1, 0 };

u8 D_801203A8[24] IN_RODATA = { 0, 24, 0, 0, 0, 0, 0, 128, 0, 0, 1, 0, 0, 24, 0, 0, 0, 0, 0, 96, 0, 64, 1, 0 };

u8 D_801203C0[24] IN_RODATA = { 0, 24, 0, 0, 0, 0, 0, 64, 0, 0, 1, 0, 0, 24, 0, 0, 0, 0, 0, 32, 0, 64, 1, 0 };

u8 D_801203D8[24] IN_RODATA = { 0, 8, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 8, 0, 0, 170, 170, 170, 42, 0, 64, 1, 0 };

u8 D_801203F0[24] IN_RODATA = { 0, 8, 0, 0, 85, 85, 85, 85, 0, 0, 1, 0, 0, 8, 0, 0, 0, 0, 0, 128, 0, 64, 1, 0 };

u8 D_80120408[24] IN_RODATA = { 0, 8, 0, 0, 0, 0, 0, 128, 0, 0, 1, 0, 0, 8, 0, 0, 85, 85, 85, 85, 0, 64, 1, 0 };

u8 D_80120420[24] IN_RODATA = { 0, 8, 0, 0, 170, 170, 170, 42, 0, 0, 1, 0, 0, 8, 0, 0, 0, 0, 0, 0, 0, 64, 1, 0 };

u8 D_80120438[72] IN_RODATA = {
    0, 16, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 16, 0, 0, 85, 85, 85, 21, 0, 32, 1, 0, 0, 16, 0, 0, 170, 170,
    170, 42, 0, 64, 1, 0, 0, 16, 0, 0, 0, 0, 0, 64, 0, 96, 1, 0, 0, 16, 0, 0, 85, 85, 85, 85, 0, 128, 1,
    0, 0, 16, 0, 0, 170, 170, 170, 106, 0, 160, 1, 0,
};

u8 D_80120480[72] IN_RODATA = {
    0, 24, 0, 0, 0, 0, 0, 128, 0, 0, 1, 0, 0, 24, 0, 0, 85, 85, 85, 149, 0, 32, 1, 0, 0, 24, 0, 0, 170,
    170, 170, 170, 0, 64, 1, 0, 0, 24, 0, 0, 0, 0, 0, 192, 0, 96, 1, 0, 0, 24, 0, 0, 85, 85, 85, 213, 0,
    128, 1, 0, 0, 24, 0, 0, 170, 170, 170, 234, 0, 160, 1, 0,
};

u8 D_801204C8[24] IN_RODATA = { 0, 24, 0, 0, 136, 136, 136, 8, 0, 0, 1, 0, 0, 16, 0, 0, 221, 221, 221, 221, 0, 128, 1, 0 };

u8 D_801204E0[24] IN_RODATA = { 0, 24, 0, 0, 136, 136, 136, 200, 0, 0, 1, 0, 0, 16, 0, 0, 0, 0, 0, 64, 0, 128, 1, 0 };

u8 D_801204F8[24] IN_RODATA = { 0, 24, 0, 0, 142, 227, 56, 142, 0, 0, 1, 0, 0, 16, 0, 0, 142, 227, 56, 14, 0, 128, 1, 0 };

u8 D_80120510[168] IN_RODATA = {
    160, 26, 18, 128, 0, 0, 2, 0, 168, 26, 18, 128, 0, 128, 0, 0, 0, 27, 18, 128, 0, 128, 0, 0, 88, 27,
    18, 128, 0, 128, 0, 0, 176, 27, 18, 128, 0, 128, 0, 0, 8, 28, 18, 128, 0, 128, 0, 0, 96, 28, 18, 128,
    0, 128, 0, 0, 184, 28, 18, 128, 0, 128, 0, 0, 16, 29, 18, 128, 0, 128, 0, 0, 104, 29, 18, 128, 0, 0,
    1, 0, 192, 29, 18, 128, 0, 0, 1, 0, 104, 29, 18, 128, 0, 0, 1, 0, 192, 29, 18, 128, 0, 0, 2, 0, 32,
    31, 18, 128, 0, 0, 1, 0, 24, 30, 18, 128, 0, 0, 1, 0, 112, 30, 18, 128, 0, 0, 1, 0, 24, 30, 18, 128,
    0, 0, 1, 0, 112, 30, 18, 128, 0, 0, 1, 0, 200, 30, 18, 128, 0, 128, 0, 0, 0, 0, 0, 0, 156, 255, 255,
    255, 40, 37, 52, 100, 41, 10, 0, 0,
};

const char D_801205B8[] IN_RODATA = "(%d, %d, %d)\n";

const char D_801205C8[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_801205DC[] IN_RODATA = "primitive : %d, %xh\n";

const char D_801205F4[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120608[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_8012061C[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

const char D_80120634[] IN_RODATA = "%s  %d:%02d.%02d";

u8 D_80120648[12] IN_RODATA = "%s %d/%d";

const char D_80120654[] IN_RODATA = "(%4d)\n";

const char D_8012065C[] IN_RODATA = "(%d, %d, %d)\n";

const char D_8012066C[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120680[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120698[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_801206AC[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_801206C0[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_801206D8[20] IN_RODATA = "%s  %d:%02d.%02d";

u8 D_801206EC[20] IN_RODATA = { 56, 64, 48, 36, 136, 0, 0, 0, 0, 1, 0, 0, 30, 0, 0, 0, 1, 0, 0, 0 };

Vec3 D_80120700 IN_RODATA = { 0, 0, 32768 };

const char D_8012070C[] IN_RODATA = "(%4d)\n";

const char D_80120714[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120724[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120738[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120750[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120764[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120778[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_80120790[20] IN_RODATA = "%s  %d:%02d.%02d";

u8 D_801207A4[72] IN_RODATA = {
    220, 54, 0, 0, 235, 1, 0, 0, 180, 12, 0, 0, 86, 216, 255, 255, 67, 5, 0, 0, 178, 13, 0, 0, 86, 15, 0,
    0, 112, 43, 0, 0, 236, 253, 255, 255, 38, 246, 255, 255, 131, 228, 255, 255, 231, 13, 0, 0, 30, 0, 0,
    0, 212, 2, 0, 0, 208, 52, 0, 0, 7, 18, 0, 0, 15, 1, 0, 0, 175, 209, 255, 255,
};

Vec3 D_801207EC[6] IN_RODATA = {
    { 0, 0x40000000, 0 }, { 0, 0xC0000000, 0 }, { 0xC0000000, 0, 0 }, { 0x40000000, 0, 0 }, { 0 },
    { 0, 0x80000000, 0 },
};

u8 D_80120834[8] IN_RODATA = { 0, 0, 0, 0, 0, 16, 0, 0 };

Vec3 D_8012083C IN_RODATA = { 0, 0, 32768 };

u8 D_80120848[12] IN_RODATA = { 85, 0, 0, 0, 0, 255, 128, 82, 0, 0, 0, 0 };

const char D_80120854[] IN_RODATA = "(%4d)\n";

const char D_8012085C[] IN_RODATA = "(%d, %d, %d)\n";

const char D_8012086C[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120880[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120898[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_801208AC[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_801208C0[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_801208D8[20] IN_RODATA = "%s  %d:%02d.%02d";

u8 D_801208EC[104] IN_RODATA = {
    0, 0, 0, 0, 0, 0, 0, 0, 0, 32, 0, 0, 0, 0, 0, 0, 0, 32, 0, 0, 0, 16, 0, 0, 0, 0, 0, 0, 0, 224, 255,
    255, 0, 16, 0, 0, 0, 32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 224, 255, 255, 0,
    224, 255, 255, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    224, 255, 255, 40, 37, 52, 100, 41, 10, 0, 0,
};

const char D_80120954[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120964[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120978[] IN_RODATA = "primitive : %d, %xh\n";

u8 D_80120990[128] IN_RODATA = {
    39, 2, 0, 225, 32, 0, 0, 0, 0, 0, 40, 54, 255, 0, 160, 0, 40, 2, 0, 225, 32, 0, 0, 0, 0, 0, 168, 54,
    255, 0, 160, 0, 41, 2, 0, 225, 32, 0, 0, 0, 0, 0, 40, 55, 255, 0, 160, 0, 42, 2, 0, 225, 32, 0, 0, 0,
    0, 0, 168, 55, 255, 0, 160, 0, 38, 2, 0, 225, 32, 0, 176, 0, 0, 0, 168, 53, 255, 0, 16, 0, 38, 2, 0,
    225, 32, 0, 160, 0, 0, 16, 169, 53, 255, 0, 16, 0, 38, 2, 0, 225, 32, 0, 160, 0, 0, 32, 170, 53, 255,
    0, 16, 0, 38, 2, 0, 225, 32, 0, 160, 0, 0, 48, 168, 53, 255, 0, 16, 0,
};

const char D_80120A10[] IN_RODATA = "(%4d)\n";

const char D_80120A18[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120A28[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120A3C[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120A54[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120A68[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120A7C[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_80120A94[16] IN_RODATA = { 2, 0, 0, 0, 255, 255, 255, 98, 0, 0, 0, 0, 73, 2, 0, 0 };

u8 D_80120AA4[16] IN_RODATA = { 3, 0, 0, 0, 255, 255, 255, 98, 0, 0, 0, 0, 73, 2, 0, 0 };

TuLesson D_80120AB4[4] IN_RODATA = {
    {
        { 0xE1000206, 0x35AA4C00, 228, 30 }, { 0xE1000206, 0x35A80000, 104, 32 },
        { 0xE1000206, 0x35A92000, 188, 44 },
    },
    {
        { 0xE1000207, 0x362A3D00, 192, 30 }, { 0xE1000207, 0x36280000, 108, 32 },
        { 0xE1000207, 0x36292000, 168, 29 },
    },
    {
        { 0xE1000208, 0x36AA3C00, 180, 29 }, { 0xE1000208, 0x36A80000, 108, 32 },
        { 0xE1000208, 0x36A92000, 140, 28 },
    },
    {
        { 0xE1000209, 0x372A3C00, 180, 29 }, { 0xE1000209, 0x37280000, 108, 32 },
        { 0xE1000209, 0x37292000, 168, 28 },
    },
};

TuPicture D_80120B44[2] IN_RODATA = { { 0xE100020A, 0x37A80001, 255, 106 }, { 0xE100020B, 0x37A80000, 63, 106 } };

s32 D_80120B5C IN_RODATA = 0;

u8 **D_80127638[5] = { (void *)&D_80096A78, (void *)&D_80096AB0, (void *)&D_80096AE8, (void *)&D_80096B20, 0 };

TuObj_80121F40 *D_8012764C = 0;

TuObj_80122264 *D_80127650 = 0;

TuObj_80122264 *D_80127654 = 0;

TuObj_80122264 *D_80127658 = 0;

s32 D_8012765C = 0;

TuObj_80127578 *D_80127660 = 0;

static __inline__ void setVolume(s32 v) {
    s16 volume = v;

    if (volume >= 0x80) {
        volume = 0x7F;
    }
    func_8008AC04(D_800A7C20.unk0, volume);
}

void func_80120C10(void *arg0) {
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

void func_80120D84(void) {
    func_80067244(&D_80120088, 4, D_8009C03C);
    setMainTask(func_80120C10);
}

static __inline__ void drawBorder(void) {
    TILE *prim = (TILE *) D_8009C08C;
    u8 *ot;
    s32 x;
    s32 y;

    for (y = 0; y < 0xE4; y += 0x13) {
        for (x = 0; x < 0x140; x += 0x14) {
            if (x == 0 || x == 0x12C || y == 0 || y == 0xD1) {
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
    D_8009C08C = prim;
}

static __inline__ void drawGrid(void) {
    LINE_F2 *prim = (LINE_F2 *) D_8009C08C;
    u8 *ot;
    s32 x;
    s32 y;

    for (x = 0x28; x < 0x12C; x += 0x14) {
        *(s32 *) &prim->r0 = 0x40202020;
        prim->x0 = x;
        prim->x1 = x;
        prim->y0 = 0x11;
        prim->y1 = 0xCF;
        ot = D_8009C058;
        addPrimFast(ot + 0x78, prim, 3);
        prim++;
    }
    for (y = 0x26; y < 0xD1; y += 0x13) {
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
    D_8009C08C = prim;
}

void func_80120DE4(void) {
    drawBorder();
    drawGrid();
}

void func_80120F70(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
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

void func_8012101C(void) {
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

void func_80121154(s32 arg0) {
    s32 var_a0;
    s32 var_a1;

    if (arg0 == 1) {
        var_a0 = 0xC90015;
        var_a1 = 0x60076;
    } else {
        var_a0 = 0xC9003D;
        var_a1 = 0x6004E;
    }
    func_80121280(var_a0, var_a1, 0x48C9, 2);
    func_80121280(0xC9008E, 0x6009E, 0x48C9, 2);
}

void func_801211C0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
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

void func_80121220(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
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

void func_80121280(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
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

void func_801212E0(s32 arg0) {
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

void func_80121384(s32 arg0) {
    Vec3 *t = D_80120164;

    func_80036F18(&t[arg0], D_801201AC[arg0], 1, 0x64808080);
}

static __inline__ s16 sineAt(u32 index) {
    return (*(s16 **) 0x1F80039C)[index];
}

void func_801213DC(void *arg0, Vec3 *arg1) {
    Vec3 sp18;
    TuObj_80121524 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(TuObj_80121524), func_80121524, func_801217FC, 0);
    sp18.x = (arg1->x * sineAt(*(u32 *) &arg1->y >> 0x13)) >> 0xC;
    sp18.y = (arg1->x * sineAt((*(u32 *) &arg1->y >> 0x13) + 0x800)) >> 0xC;
    sp18.z = arg1->z;
    temp_v0->unk0 = 0;
    temp_v0->unk4 = 0;
    temp_v0->unk8 = 0;
    temp_v0->unkC = 0;
    temp_v0->unk10 = 0;
    temp_v0->unk14 = 0;
    temp_v0->unk18 = sp18.x;
    temp_v0->unk1C = sp18.y;
    temp_v0->unk20 = sp18.z;
    temp_v0->unk20 += D_8009C064->unk3C;
    temp_v0->unk24 = 1;
    *(s8 *) &temp_v0->unk25 = 0;
    temp_v0->unk26 = 0U;
    temp_v0->unk27 = 0;
    temp_v0->unk28 = 0;
    temp_v0->unk2A = 0;
    temp_v0->unk2C = 0;
    temp_v0->unk30 = 0;
    temp_v0->unk34 = (void *) (&temp_v0->unk18);
    temp_v0->unk38 = 0x780;
    temp_v0->unk3C = 1;
    temp_v0->unk26 = (u8) (temp_v0->unk26 & 0xFE);
    func_8012213C();
}

void func_80121524(TuObj_80121524 *arg0) {
    void *box;
    Obj20 *list;

    if (arg0->unk25 == 1) {
        func_8005C0A4(arg0, &arg0->unk18, (s32) D_80120248);
        playSoundB(1, 0xD);
        TASK(arg0)->update = 0;
        func_8012215C();
        return;
    }
    updateMotion((Motion *) arg0, 0x199);
    if ((arg0->unk20 + 0x10000) < D_8009C064->unk3C) {
        TASK(arg0)->update = 0;
        return;
    }
    box = &arg0->unk24;
    arg0->unk25 = 0U;
    if (!(arg0->unk26 & 2)) {
        list = &D_800A7EF8;
        arg0->unk30 = list->unkC;
        list->unkC = (s32) box;
    }
}

void func_801217FC(s32 arg0) {
    func_8005D88C(arg0 + 0x18, 0x3A4000FF, 0x3A100040, 0x600);
}

void func_80121830(TuObj_80121F40 *arg0) {
    void *temp_s1;
    Obj38 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(Obj38), func_80121910, func_80121A44, func_80121A6C);
    temp_s1 = (u8 *) temp_v0 + 0x14;
    func_8007129C(temp_s1, (s32) D_801202E0, 1, (s32) D_801202F0, 1);
    temp_v0->unk24 = D_80120510;
    temp_v0->unk0 = 3;
    temp_v0->unk1 = 0;
    temp_v0->unk2 = 0;
    temp_v0->unk3 = 0;
    temp_v0->unk4 = 0;
    temp_v0->unk6 = 0;
    temp_v0->unk8 = 0;
    temp_v0->unkC = 0;
    temp_v0->unk10 = temp_s1;
    temp_v0->unk28 = 1;
    temp_v0->unk2C = (s32) temp_v0->unk24->distance;
    temp_v0->unk30 = 0;
    temp_v0->unk34 = 0;
    D_8009C030->unk4C = 0x300;
    D_8009C030->unk48 = temp_s1;
    func_8003AB8C();
}

void func_80121910(Obj38 *arg0) {
    s32 (*temp_v0_2)(void *);
    s32 temp_v0;
    s32 temp_v0_3;
    s32 temp_v1;
    s32 temp_v1_2;
    ScriptEntry *temp_s1;
    if (arg0->unk34 == 0) {
        temp_v0 = arg0->unk30;
        if (temp_v0 == 0) {
            temp_v1 = arg0->unk2C;
            if (((temp_v1 > 0) && (D_8009C064->unk3C >= temp_v1)) || ((temp_v1 < 0) && (TASK(arg0)->children == 0))) {
                temp_s1 = (ScriptEntry *) ((arg0->unk28 * 8) + (s32) arg0->unk24);
                temp_v0_2 = temp_s1->func;
                if (temp_v0_2 == NULL) {
                    arg0->unk30 = 0xB4;
                } else {
                    temp_v0_2(arg0);
                    temp_v1_2 = temp_s1->distance;
                    if (temp_v1_2 < 0) {
                        arg0->unk2C = temp_v1_2;
                    } else {
                        arg0->unk2C = (s32) (arg0->unk2C + temp_v1_2);
                    }
                    arg0->unk28 = (s32) (arg0->unk28 + 1);
                }
            }
        } else {
            temp_v0_3 = temp_v0 - 1;
            arg0->unk30 = temp_v0_3;
            if (temp_v0_3 == 0) {
                func_80122128();
                arg0->unk34 = 1;
            }
        }
        arg0->unk1 = 0;
        if (!(arg0->unk2 & 2)) {
            D_800A7F10 = arg0;
        }
    }
}

void func_80121A44(s32 arg0) {
    func_80070EA8(arg0 + 0x14);
    func_80074B90(0x60000000);
}

void func_80121A6C(void) {
    func_8003AE00();
    D_8009C030->unk48 = 0;
    D_8009C030->unk4C = 0;
}

void func_80121AA0(void) {
}

void func_80121AA8(void *arg0) {
    u8 *var_s0;
    u32 var_s1;

    var_s1 = 0;
    var_s0 = D_80120378;
    do {
        func_801213DC(arg0, var_s0);
        var_s1 += 1;
        var_s0 += 0xC;
    } while (var_s1 < 2U);
}

void func_80121B00(void *arg0) {
    u8 *var_s0;
    u32 var_s1;

    var_s1 = 0;
    var_s0 = D_80120390;
    do {
        func_801213DC(arg0, var_s0);
        var_s1 += 1;
        var_s0 += 0xC;
    } while (var_s1 < 2U);
}

void func_80121B58(void *arg0) {
    u8 *var_s0;
    u32 var_s1;

    var_s1 = 0;
    var_s0 = D_801203A8;
    do {
        func_801213DC(arg0, var_s0);
        var_s1 += 1;
        var_s0 += 0xC;
    } while (var_s1 < 2U);
}

void func_80121BB0(void *arg0) {
    u8 *var_s0;
    u32 var_s1;

    var_s1 = 0;
    var_s0 = D_801203C0;
    do {
        func_801213DC(arg0, var_s0);
        var_s1 += 1;
        var_s0 += 0xC;
    } while (var_s1 < 2U);
}

void func_80121C08(void *arg0) {
    u8 *var_s0;
    u32 var_s1;

    var_s1 = 0;
    var_s0 = D_801203D8;
    do {
        func_801213DC(arg0, var_s0);
        var_s1 += 1;
        var_s0 += 0xC;
    } while (var_s1 < 2U);
}

void func_80121C60(void *arg0) {
    u8 *var_s0;
    u32 var_s1;

    var_s1 = 0;
    var_s0 = D_801203F0;
    do {
        func_801213DC(arg0, var_s0);
        var_s1 += 1;
        var_s0 += 0xC;
    } while (var_s1 < 2U);
}

void func_80121CB8(void *arg0) {
    u8 *var_s0;
    u32 var_s1;

    var_s1 = 0;
    var_s0 = D_80120408;
    do {
        func_801213DC(arg0, var_s0);
        var_s1 += 1;
        var_s0 += 0xC;
    } while (var_s1 < 2U);
}

void func_80121D10(void *arg0) {
    u8 *var_s0;
    u32 var_s1;

    var_s1 = 0;
    var_s0 = D_80120420;
    do {
        func_801213DC(arg0, var_s0);
        var_s1 += 1;
        var_s0 += 0xC;
    } while (var_s1 < 2U);
}

void func_80121D68(void *arg0) {
    u8 *var_s0;
    u32 var_s1;

    var_s1 = 0;
    var_s0 = D_80120438;
    do {
        func_801213DC(arg0, var_s0);
        var_s1 += 1;
        var_s0 += 0xC;
    } while (var_s1 < 6U);
}

void func_80121DC0(void *arg0) {
    u8 *var_s0;
    u32 var_s1;

    var_s1 = 0;
    var_s0 = D_80120480;
    do {
        func_801213DC(arg0, var_s0);
        var_s1 += 1;
        var_s0 += 0xC;
    } while (var_s1 < 6U);
}

void func_80121E18(void *arg0) {
    u8 *var_s0;
    u32 var_s1;

    var_s1 = 0;
    var_s0 = D_801204C8;
    do {
        func_801213DC(arg0, var_s0);
        var_s1 += 1;
        var_s0 += 0xC;
    } while (var_s1 < 2U);
}

void func_80121E70(void *arg0) {
    u8 *var_s0;
    u32 var_s1;

    var_s1 = 0;
    var_s0 = D_801204E0;
    do {
        func_801213DC(arg0, var_s0);
        var_s1 += 1;
        var_s0 += 0xC;
    } while (var_s1 < 2U);
}

void func_80121EC8(void *arg0) {
    u8 *var_s0;
    u32 var_s1;

    var_s1 = 0;
    var_s0 = D_801204F8;
    do {
        func_801213DC(arg0, var_s0);
        var_s1 += 1;
        var_s0 += 0xC;
    } while (var_s1 < 2U);
}

void func_80121F20(void) {
    D_8009C030->unk4C = (s32) (D_8009C030->unk4C + 0x100);
}

static __inline__ s32 takeFlag(void) {
    if (D_8012764C->unk14 != 0) {
        D_8012764C->unk14 = 0;
        return 1;
    }
    return 0;
}

void func_80121F40(TuObj_80121F40 *arg0) {
    Vec3 unused;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v1;

    temp_v1 = arg0->unk8;
    switch (temp_v1) {
    case 0:
        arg0->unk8 = 1;
        arg0->unk0 = 0;
        arg0->unkC = 0x96;
    case 1:
        temp_v0 = arg0->unkC - 1;
        arg0->unkC = temp_v0;
        if (temp_v0 < 0) {
            arg0->unk10 = 0;
            arg0->unk8 = (s32) (arg0->unk8 + 1);
            func_801274A0();
            return;
        }
        return;
    case 2:
        arg0->unk10 = (s32) (arg0->unk10 + 1);
        if (takeFlag()) {
            arg0->unkC = 0x258;
            arg0->unk4 = 1;
            arg0->unk8 = (s32) (arg0->unk8 + 1);
            func_801274B0();
            if (func_80127490() != 0) {
                D_8009C064->unk230 = 1;
                D_8009C064->unk220 = 0;
                D_8009C064->unk224 = 0;
                D_8009C064->unk228 = 0;
                return;
            }
        }
        break;
    case 3:
        temp_v0_2 = arg0->unkC - 1;
        arg0->unkC = temp_v0_2;
        if (((temp_v0_2 < 0x23A) && (D_8009C593 & 0x90) && !(D_8009C5A3 & 0x90)) || (arg0->unkC < 0)) {
            func_801274C4();
            TASK(arg0)->update = 0;
        }
        break;
    }
}

void func_801220C4(Obj7F4 *arg0) {
    TuObj_80121F40 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(TuObj_80121F40), func_80121F40, func_8012217C, 0);
    D_8012764C = temp_v0;
    temp_v0->unk0 = 0;
    temp_v0->unk4 = 0;
    temp_v0->unk8 = 0;
    temp_v0->unkC = 0;
    temp_v0->unk10 = 0;
    temp_v0->unk14 = 0;
    temp_v0->unk18 = 0;
    temp_v0->unk1C = 0;
    func_80121830(temp_v0);
}

void func_80122128(void) {
    D_8012764C->unk14 = 1;
}

void func_8012213C(void) {
    D_8012764C->unk1C = (s32) (D_8012764C->unk1C + 1);
}

void func_8012215C(void) {
    D_8012764C->unk18 = (s32) (D_8012764C->unk18 + 1);
}

void func_8012217C(TuObj_80121F40 *arg0) {
    if (arg0->unk4 != 0) {
        func_8003D3B8();
        func_8003D22C(1, 0);
        func_8003D2EC(0xE0E020);
        func_8003D194(0x6A, 0x48);
        func_8003CAE0(D_80096BC8[D_800A7D90.stage]);
        func_8003D2EC(0xE0E0E0);
        func_8003D194(0x73, 0x60);
        func_8003CAE0(D_80120648, D_80096C00[D_800A7D90.stage], arg0->unk18, arg0->unk1C);
        func_8003D410();
        func_80037178(1, 0x8C, 0x80, 1);
    }
}

void func_80122264(TuObj_80122264 *arg0) {
    Vec3 unused;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v1;

    temp_v1 = arg0->unk8;
    switch (temp_v1) {
    case 0:
        arg0->unk8 = 1;
        arg0->unk0 = 0;
        arg0->unkC = 0x96;
    case 1:
        temp_v0 = arg0->unkC - 1;
        arg0->unkC = temp_v0;
        if (temp_v0 < 0) {
            arg0->unk10 = 0;
            arg0->unk8 = (s32) (arg0->unk8 + 1);
            func_801274A0();
            func_80122564((s32) arg0);
            return;
        }
        return;
    case 2:
        arg0->unk10 = (s32) (arg0->unk10 + 1);
        if (D_80127650->unk14 != 0) {
            arg0->unkC = 0x258;
            arg0->unk4 = 1;
            arg0->unk8 = (s32) (arg0->unk8 + 1);
            func_801274B0();
            if (func_80127490() != 0) {
                D_8009C064->unk230 = 1;
                D_8009C064->unk220 = 0;
                D_8009C064->unk224 = 0;
                D_8009C064->unk228 = 0;
                return;
            }
        }
        break;
    case 3:
        temp_v0_2 = arg0->unkC - 1;
        arg0->unkC = temp_v0_2;
        if (((temp_v0_2 < 0x23A) && (D_8009C593 & 0x90) && !(D_8009C5A3 & 0x90)) || (arg0->unkC < 0)) {
            func_801274C4();
        }
        break;
    }
}

void func_801223D4(TuObj_80122264 *arg0) {
    s32 time;
    s32 min;
    s32 sec;
    s32 frac;

    if (arg0->unk4 != 0) {
        time = arg0->unk10;
        func_8003D3B8();
        func_8003D22C(1, 0);
        func_8003D2EC(0xE0E020);
        func_8003D194(106, 72);
        func_8003CAE0(D_80096BC8[D_800A7D90.stage]);
        min = time / 1800;
        time %= 1800;
        sec = time / 30;
        time %= 30;
        frac = time * 100 / 30;
        func_8003D2EC(0xE0E0E0);
        func_8003D194(75, 96);
        func_8003CAE0(D_801206D8, D_80096BE4[D_800A7D90.stage], min, sec, frac);
        func_8003D410();
        func_80037178(1, 0x8C, 0x80, 1);
    }
}

void func_80122564(void *arg0) {
    Obj7F4 *ptr;
    Vec3 *ptr2;
    void *temp_a1;
    TuBoss *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(TuBoss), func_801226EC, func_801230A4, func_8012346C);
    func_8006730C(temp_v0, (*(void **) &D_8009C03C));
    temp_v0->motion.accel.x = 0;
    temp_v0->motion.accel.y = 0;
    temp_v0->motion.accel.z = 0;
    temp_v0->motion.speed.x = 0;
    temp_v0->motion.speed.y = 0;
    temp_v0->motion.speed.z = 0;
    ptr = D_8009C064;
    ptr2 = &D_80120700;
    temp_v0->motion.pos.x = (s32) (ptr2->x + ptr->unk34);
    temp_a1 = &temp_v0->motion.pos;
    temp_v0->motion.pos.y = (s32) (ptr2->y + ptr->unk38);
    temp_v0->motion.pos.z = (s32) (ptr2->z + ptr->unk3C);
    temp_v0->spin.accel.x = 0;
    temp_v0->spin.accel.y = 0;
    temp_v0->spin.accel.z = 0;
    temp_v0->spin.speed.x = 0;
    temp_v0->spin.speed.y = 0;
    temp_v0->spin.speed.z = 0;
    temp_v0->spin.pos.x = 0;
    temp_v0->spin.pos.y = 0;
    temp_v0->spin.pos.z = 0;
    temp_v0->glow.type = 1;
    temp_v0->glow.unk1 = 0;
    temp_v0->glow.unk2 = 0;
    temp_v0->glow.unk3 = 0;
    temp_v0->glow.strength = 0;
    temp_v0->glow.unk6 = 0;
    temp_v0->glow.unk8 = 0;
    temp_v0->glow.unkC = 0;
    temp_v0->glow.pos = temp_a1;
    temp_v0->glow.size = 0x400;
    temp_v0->glow.unk18 = 1;
    temp_v0->lock.type = 4;
    temp_v0->lock.unk1 = 0;
    temp_v0->lock.unk2 = 0;
    temp_v0->lock.unk3 = 0;
    temp_v0->lock.unkC = 0;
    temp_v0->lock.pos = temp_a1;
    temp_v0->lock.size = 0xA000;
    temp_v0->lock.unk18 = -0x424;
    temp_v0->lock.unk1C = 0x10;
    temp_v0->lock.owner = temp_v0;
    temp_v0->lock.unk28 = 0;
    temp_v0->lock.unk24 = 0;
    temp_v0->lock.unk2C = 0;
    temp_v0->lock.unk30 = 0;
    temp_v0->lock.unk38 = 1;
    temp_v0->lock.unk3C = 1;
    func_8003B7A8(&temp_v0->node, temp_a1, 0x1000);
    temp_v0->health = 0x3E8;
    temp_v0->unkC8 = 0;
    temp_v0->unkCC = 0;
    func_80049080((s32) temp_v0, temp_v0->health, 0);
}

static __inline__ void unlockBoss(TuBoss *obj) {
    s32 left = obj->lock.unk24 - obj->lock.unk30;

    obj->lock.unk1 = 0;
    D_800A7EE0.unk1C->unk14 -= left;
    obj->lock.unk28 = 0;
    obj->lock.unk24 = 0;
    obj->lock.unk2C = 0;
    obj->lock.unk30 = 0;
    obj->lock.unk2 |= 2;
}

static __inline__ void linkBossGlow(TuBoss *obj) {
    Glow *glow = &obj->glow;

    obj->glow.unk1 = 0;
    if (!(obj->glow.unk2 & 2)) {
        Obj20 *list = &D_800A7EF8;

        obj->glow.unkC = list->unkC;
        list->unkC = (s32) glow;
    }
}

static __inline__ void linkBossLock(TuBoss *obj) {
    Lock *lock = &obj->lock;

    obj->lock.unk1 = 0;
    if (!(obj->lock.unk2 & 2)) {
        Obj20 *list = &D_800A7EF8;

        obj->lock.unkC = list->unk1C;
        list->unk1C = (s32) lock;
        if (obj->lock.unk24 > 0 && obj->lock.unk30 <= 0 && --obj->lock.unk28 < 0) {
            ((Obj18 *) list->unk4)->unk14 -= obj->lock.unk24;
            obj->lock.unk24 = 0;
            obj->lock.unk2C = 0;
        }
        if (lock->unk2C > 0) {
            lock->unk2C--;
        }
    }
}

static __inline__ void setGauge(s32 v) {
    Obj24_2 *g = D_8009C054;

    if (g != NULL) {
        if (g->unk0 < v) {
            if (g->unk8 == 0) {
                g->unk8 = 1;
                g->unkC = 0;
                g->unk10 = 0;
                g->unk14 = (s32) (g->unk0 << 0xC);
            }
        } else if (g->unk8 == 1) {
            g->unk8 = 0;
            g->unkC = 0;
            g->unk10 = 0;
            g->unk14 = (s32) (g->unk0 << 0xC);
        }
        g->unk0 = v;
        if (g->unk18 <= 0) {
            g->unk18 = 7;
        }
    }
}

static __inline__ s32 isAtPlayer(TuBoss *obj, Obj7F4 *player, s32 range) {
    s32 d;

    d = obj->motion.pos.x - player->unk34;
    if (abs(d) > range) {
        return 0;
    }
    d = obj->motion.pos.y - player->unk38;
    if (abs(d) > range) {
        return 0;
    }
    d = obj->motion.pos.z - player->unk3C;
    return abs(d) <= range;
}

void func_801226EC(TuBoss *obj) {
    Vec3 angle;
    Vec3 turn;
    Vec3 pull;
    s32 turnFactor;
    s32 pullFactor;

    if (obj->health > 0) {
        if (obj->glow.unk1 == 2) {
            func_800735E0(obj, obj->glow.unk8, D_80017058);
            playSoundCycleB(&obj->motion.pos, 1, 4);
            obj->health -= obj->glow.unk6;
            setGauge(obj->health);
        }
        if (obj->lock.unk1 != 0) {
            func_80064F04(obj, &obj->motion.pos, D_80015A24, 0x34);
            func_8005C0A4(obj, &obj->motion.pos, D_801206EC);
            playSoundCycleB(&obj->motion.pos, 2, 3);
            obj->health -= obj->lock.damage;
            setGauge(obj->health);
        }
        if (obj->health <= 0) {
            if (D_8009C054 != NULL) {
                D_8009C054->unk20 = 2;
                D_8009C054->unk0 = 0;
            }
            unlockBoss(obj);
            func_8005ECA4(obj, obj, &obj->motion.pos, &obj->spin.pos, 0x3C);
            func_8003B7D8(&obj->node);
            D_80127650->unk14 = 1;
            TASK(obj)->update = 0;
            return;
        }
    }
    func_80078A9C(&angle, &obj->motion.pos, &D_8009C064->unk34);
    turnFactor = 0x28;
    turn.x = angle.x - obj->spin.pos.x;
    turn.y = angle.y - obj->spin.pos.y;
    turn.z = angle.z - obj->spin.pos.z;
    turn.x = scaleFixed(turn.x, turnFactor);
    turn.y = scaleFixed(turn.y, turnFactor);
    turn.z = scaleFixed(turn.z, turnFactor);
    obj->spin.accel.x += turn.x;
    obj->spin.accel.y += turn.y;
    obj->spin.accel.z += turn.z;
    func_8007897C(&turn, 0x1C71C, obj->spin.pos.x, obj->spin.pos.y);
    obj->motion.accel.x += turn.x;
    obj->motion.accel.y += turn.y;
    obj->motion.accel.z += turn.z;
    if (!isAtPlayer(obj, D_8009C064, 0x14000)) {
        pullFactor = 0x14;
        pull.x = D_8009C064->unk34 - obj->motion.pos.x;
        pull.y = D_8009C064->unk38 - obj->motion.pos.y;
        pull.z = D_8009C064->unk3C - obj->motion.pos.z;
        pull.x *= pullFactor;
        pull.y *= pullFactor;
        pull.z *= pullFactor;
        obj->motion.accel.x += pull.x;
        obj->motion.accel.y += pull.y;
        obj->motion.accel.z += pull.z;
    }
    updateMotion(&obj->motion, 0x199);
    obj->spin.speed.x += obj->spin.accel.x;
    obj->spin.speed.y += obj->spin.accel.y;
    obj->spin.speed.z += obj->spin.accel.z;
    pull.x = scaleFixed(obj->spin.speed.x, 0x199);
    pull.y = scaleFixed(obj->spin.speed.y, 0x199);
    pull.z = scaleFixed(obj->spin.speed.z, 0x199);
    obj->spin.speed.x -= pull.x;
    obj->spin.speed.y -= pull.y;
    obj->spin.speed.z -= pull.z;
    obj->spin.pos.x += obj->spin.speed.x;
    obj->spin.pos.y += obj->spin.speed.y;
    obj->spin.pos.z += obj->spin.speed.z;
    obj->spin.accel.x = 0;
    obj->spin.accel.y = 0;
    obj->spin.accel.z = 0;
    obj->anim.frame += obj->anim.model->stride;
    if (obj->anim.frame >= obj->anim.end) {
        obj->anim.frame = obj->anim.start;
    }
    if (obj->health > 0) {
        linkBossGlow(obj);
        linkBossLock(obj);
    }
}

void func_801230A4(TuBoss *arg0) {
    if (arg0->health > 0) {
        pushTranslateFar(&arg0->motion.pos);
        if (!isOutOfView(0x1000)) {
            rotateMatrix(&arg0->spin.pos);
            func_80066718(arg0);
        }
        popMatrix();
        if ((D_800A7E90.unk8 != 0) && (D_800A7D90.unk0 != 0) && (arg0->lock.unk24 > 0)) {
            func_80065B0C(arg0->lock.pos, (s32) arg0->lock.pad34);
        }
    }
}

void func_8012341C(Obj7F4 *arg0) {
    TuObj_80122264 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(TuObj_80122264), func_80122264, func_801223D4, 0);
    temp_v0->unk0 = 0;
    temp_v0->unk4 = 0;
    temp_v0->unk8 = 0;
    temp_v0->unkC = 0;
    temp_v0->unk10 = 0;
    temp_v0->unk14 = 0;
    D_80127650 = temp_v0;
}

void func_8012346C(TuBoss *arg0) {
    s32 tmp;

    arg0->lock.unk1 = 0;
    tmp = arg0->lock.unk24;
    D_800A7EE0.unk1C->unk14 = (s32) (D_800A7EE0.unk1C->unk14 - (tmp - arg0->lock.unk30));
    arg0->lock.unk2 = (u8) (arg0->lock.unk2 | 2);
    arg0->lock.unk28 = 0;
    arg0->lock.unk24 = 0;
    arg0->lock.unk2C = 0;
    arg0->lock.unk30 = 0;
    if (isLinked(&arg0->node)) {
        func_8003B7D8(&arg0->node);
    }
}

void func_80123514(TuObj_80122264 *arg0) {
    Vec3 unused;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v1;

    temp_v1 = arg0->unk8;
    switch (temp_v1) {
    case 0:
        arg0->unk8 = 1;
        arg0->unk0 = 0;
        arg0->unkC = 0x96;
    case 1:
        temp_v0 = arg0->unkC - 1;
        arg0->unkC = temp_v0;
        if (temp_v0 < 0) {
            arg0->unk10 = 0;
            arg0->unk8 = (s32) (arg0->unk8 + 1);
            func_80123810();
            func_801274A0();
            return;
        }
        return;
    case 2:
        arg0->unk10 = (s32) (arg0->unk10 + 1);
        if (D_80127654->unk14 <= 0) {
            arg0->unkC = 0x258;
            arg0->unk4 = 1;
            arg0->unk8 = (s32) (arg0->unk8 + 1);
            func_801274B0();
            func_801274B0();
            if (func_80127490() != 0) {
                D_8009C064->unk230 = 1;
                D_8009C064->unk220 = 0;
                D_8009C064->unk224 = 0;
                D_8009C064->unk228 = 0;
                return;
            }
        }
        break;
    case 3:
        temp_v0_2 = arg0->unkC - 1;
        arg0->unkC = temp_v0_2;
        if (((temp_v0_2 < 0x23A) && (D_8009C593 & 0x90) && !(D_8009C5A3 & 0x90)) || (arg0->unkC < 0)) {
            func_801274C4();
        }
        break;
    }
}

void func_80123680(TuObj_80122264 *arg0) {
    s32 time;
    s32 min;
    s32 sec;
    s32 frac;

    if (arg0->unk4 != 0) {
        time = arg0->unk10;
        func_8003D3B8();
        func_8003D22C(1, 0);
        func_8003D2EC(0xE0E020);
        func_8003D194(106, 72);
        func_8003CAE0(D_80096BC8[D_800A7D90.stage]);
        min = time / 1800;
        time %= 1800;
        sec = time / 30;
        time %= 30;
        frac = time * 100 / 30;
        func_8003D2EC(0xE0E0E0);
        func_8003D194(75, 96);
        func_8003CAE0(D_80120790, D_80096BE4[D_800A7D90.stage], min, sec, frac);
        func_8003D410();
        func_80037178(1, 0x8C, 0x80, 1);
    }
}

void func_80123810(void *arg0) {
    s32 tmp;
    u8 *var_s1;
    s32 var_s2;
    TuObj_80123954 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(TuObj_80123954), func_80123954, func_80123A4C, func_80124A10);
    temp_v0->unk10 = 0;
    temp_v0->unk14 = 0;
    temp_v0->unk18 = 0;
    temp_v0->unk1C = 0;
    temp_v0->unk20 = 0;
    temp_v0->unk24 = 0;
    tmp = D_8009C064->unk34;
    temp_v0->unk28 = (s32) (D_8012083C.x + tmp);
    temp_v0->unk2C = (s32) (D_8012083C.y + D_8009C064->unk38);
    temp_v0->unk30 = (s32) (D_8012083C.z + D_8009C064->unk3C);
    temp_v0->unk34 = 0;
    temp_v0->unk38 = 0;
    temp_v0->unk3C = 0;
    temp_v0->unk40 = 0;
    temp_v0->unk44 = 0;
    temp_v0->unk48 = 0;
    temp_v0->unk4C = 0;
    temp_v0->unk50 = 0;
    temp_v0->unk54 = 0;
    temp_v0->unk58 = 1;
    temp_v0->unk59 = 0;
    temp_v0->unk5A = 0;
    temp_v0->unk5B = 0;
    temp_v0->unk5C = 0;
    temp_v0->unk5E = 0;
    temp_v0->unk60 = 0;
    temp_v0->unk64 = 0;
    temp_v0->unk68 = (&temp_v0->unk28);
    temp_v0->unk6C = 0x2800;
    temp_v0->unk70 = 0;
    func_8003B7A8((u8 *) temp_v0 + 0x74, (&temp_v0->unk28), 0x6000);
    var_s1 = D_801207A4;
    for (var_s2 = 0; var_s2 < 6; var_s2++) {
        func_80123D78((s32) temp_v0, var_s1, &temp_v0->unk28, var_s2);
        var_s1 += 0xC;
    }
}

void func_80123954(TuObj_80123954 *arg0) {
    void *box;
    Obj20 *list;
    s32 temp_v0;

    if (arg0->unk59 == 2) {
        func_800735E0((s32) arg0, arg0->unk60, D_80120848);
        playSoundAtB(&arg0->unk28, 1, (s32) (D_8009C018 + 4));
        temp_v0 = (s32) D_8009C018 + 1;
        D_8009C018 = temp_v0;
        if (temp_v0 >= 3) {
            D_8009C018 = 0;
        }
    }
    box = &arg0->unk58;
    arg0->unk59 = 0U;
    if (!(arg0->unk5A & 2)) {
        list = &D_800A7EF8;
        arg0->unk64 = list->unkC;
        list->unkC = (s32) box;
    }
}

void func_80123A4C(TuObj_80123954 *arg0) {
    pushTranslateFar((Vec3 *) (&arg0->unk28));
    if (!isOutOfView(0x4000)) {
        rotateMatrix(&arg0->unk4C);
        func_800512B4(D_8009C03C + 0x1F94);
    }
    popMatrix();
}

void func_80123D78(void *arg0, Vec3 *arg1, Vec3 *arg2, s32 arg3) {
    void *temp_a0;
    TuDrone *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(TuDrone), func_80123F20, func_80124660, func_80124A70);
    func_8006730C(temp_v0, (*(void **) &D_8009C03C));
    temp_v0->motion.accel.x = 0;
    temp_v0->motion.accel.y = 0;
    temp_v0->motion.accel.z = 0;
    temp_v0->motion.speed.x = 0;
    temp_v0->motion.speed.y = 0;
    temp_v0->motion.speed.z = 0;
    temp_v0->motion.pos.x = (s32) (arg1->x + arg2->x);
    temp_v0->motion.pos.y = (s32) (arg1->y + arg2->y);
    temp_v0->motion.pos.z = (s32) (arg1->z + arg2->z);
    temp_v0->spin.accel.x = 0;
    temp_v0->spin.accel.y = 0;
    temp_v0->spin.accel.z = 0;
    temp_v0->spin.speed.x = 0;
    temp_v0->spin.speed.y = 0;
    temp_v0->spin.speed.z = 0;
    temp_v0->spin.pos.x = 0;
    temp_v0->spin.pos.y = 0;
    temp_v0->spin.pos.z = 0;
    func_80078014(&temp_v0->matrix, &temp_v0->spin.pos);
    temp_a0 = &temp_v0->motion.pos;
    temp_v0->glow.type = 1;
    temp_v0->glow.unk1 = 0;
    temp_v0->glow.unk2 = 0;
    temp_v0->glow.unk3 = 0;
    temp_v0->glow.strength = 0;
    temp_v0->glow.unk6 = 0;
    temp_v0->glow.unk8 = 0;
    temp_v0->glow.unkC = 0;
    temp_v0->glow.pos = temp_a0;
    temp_v0->glow.size = 0x400;
    temp_v0->glow.unk18 = 1;
    temp_v0->lock.type = 4;
    temp_v0->lock.unk1 = 0;
    temp_v0->lock.unk2 = 0;
    temp_v0->lock.unk3 = 0;
    temp_v0->lock.unkC = 0;
    temp_v0->lock.pos = temp_a0;
    temp_v0->lock.size = 0xA000;
    temp_v0->lock.unk18 = -0x424;
    temp_v0->lock.unk1C = 1;
    temp_v0->lock.owner = temp_v0;
    temp_v0->lock.unk28 = 0;
    temp_v0->lock.unk24 = 0;
    temp_v0->lock.unk2C = 0;
    temp_v0->lock.unk30 = 0;
    temp_v0->lock.unk38 = 1;
    temp_v0->lock.unk3C = 1;
    temp_v0->matrix.t[0] = temp_v0->motion.pos.x;
    temp_v0->matrix.t[1] = temp_v0->motion.pos.y;
    temp_v0->matrix.t[2] = temp_v0->motion.pos.z;
    temp_v0->side = arg3;
    temp_v0->health = 0x19;
    temp_v0->unkDC = 0;
    temp_v0->unkE0 = 0;
}

static __inline__ void unlockDrone(TuDrone *obj) {
    s32 left = obj->lock.unk24 - obj->lock.unk30;

    obj->lock.unk1 = 0;
    D_800A7EE0.unk1C->unk14 -= left;
    obj->lock.unk28 = 0;
    obj->lock.unk24 = 0;
    obj->lock.unk2C = 0;
    obj->lock.unk30 = 0;
    obj->lock.unk2 |= 2;
}

static __inline__ void linkDroneGlow(TuDrone *obj) {
    Glow *glow = &obj->glow;

    obj->glow.unk1 = 0;
    if (!(obj->glow.unk2 & 2)) {
        Obj20 *list = &D_800A7EF8;

        obj->glow.unkC = list->unkC;
        list->unkC = (s32) glow;
    }
}

static __inline__ void linkDroneLock(TuDrone *obj) {
    Lock *lock = &obj->lock;

    obj->lock.unk1 = 0;
    if (!(obj->lock.unk2 & 2)) {
        Obj20 *list = &D_800A7EF8;

        obj->lock.unkC = list->unk1C;
        list->unk1C = (s32) lock;
        if (obj->lock.unk24 > 0 && obj->lock.unk30 <= 0 && --obj->lock.unk28 < 0) {
            ((Obj18 *) list->unk4)->unk14 -= obj->lock.unk24;
            obj->lock.unk24 = 0;
            obj->lock.unk2C = 0;
        }
        if (lock->unk2C > 0) {
            lock->unk2C--;
        }
    }
}

void func_80123F20(TuDrone *obj) {
    Vec3 turn;
    Vec3 *angle;
    s32 factor;

    if (obj->health > 0) {
        if (obj->glow.unk1 == 2) {
            func_800735E0(obj, obj->glow.unk8, D_80017058);
            playSoundCycleB(&obj->motion.pos, 1, 4);
            obj->health -= obj->glow.unk6;
        }
        if (obj->lock.unk1 != 0) {
            func_80064F04(obj, &obj->motion.pos, D_80015A24, 0x34);
            playSoundCycleB(&obj->motion.pos, 2, 3);
            obj->health -= obj->lock.damage;
        }
        if (obj->health <= 0) {
            unlockDrone(obj);
            func_8005E70C(obj, obj, &obj->motion.pos, &obj->spin.pos, 0x3C);
            D_80127654->unk14--;
            TASK(obj)->update = 0;
            return;
        }
    }
    angle = &D_801207EC[obj->side];
    factor = 0x28;
    turn.x = angle->x - obj->spin.pos.x;
    turn.y = angle->y - obj->spin.pos.y;
    turn.z = angle->z - obj->spin.pos.z;
    turn.x = scaleFixed(turn.x, factor);
    turn.y = scaleFixed(turn.y, factor);
    turn.z = scaleFixed(turn.z, factor);
    obj->spin.accel.x += turn.x;
    obj->spin.accel.y += turn.y;
    obj->spin.accel.z += turn.z;
    updateMotion(&obj->motion, 0x199);
    obj->spin.speed.x += obj->spin.accel.x;
    obj->spin.speed.y += obj->spin.accel.y;
    obj->spin.speed.z += obj->spin.accel.z;
    turn.x = scaleFixed(obj->spin.speed.x, 0x199);
    turn.y = scaleFixed(obj->spin.speed.y, 0x199);
    turn.z = scaleFixed(obj->spin.speed.z, 0x199);
    obj->spin.speed.x -= turn.x;
    obj->spin.speed.y -= turn.y;
    obj->spin.speed.z -= turn.z;
    obj->spin.pos.x += obj->spin.speed.x;
    obj->spin.pos.y += obj->spin.speed.y;
    obj->spin.pos.z += obj->spin.speed.z;
    obj->spin.accel.x = 0;
    obj->spin.accel.y = 0;
    obj->spin.accel.z = 0;
    func_80078014(&obj->matrix, &obj->spin.pos);
    obj->matrix.t[0] = obj->motion.pos.x;
    obj->matrix.t[1] = obj->motion.pos.y;
    obj->matrix.t[2] = obj->motion.pos.z;
    func_80065954(&obj->lock, D_80120834, 1, &obj->matrix);
    obj->anim.frame += obj->anim.model->stride;
    if (obj->anim.frame >= obj->anim.end) {
        obj->anim.frame = obj->anim.start;
    }
    if (obj->health > 0) {
        linkDroneGlow(obj);
        linkDroneLock(obj);
    }
}

void func_80124660(TuDrone *arg0) {
    if (arg0->health > 0) {
        pushTranslateFar(&arg0->motion.pos);
        if (!isOutOfView(0x1000)) {
            func_80077CE0(D_8009C010, &arg0->matrix);
            func_80066718(arg0);
        }
        popMatrix();
        if ((D_800A7E90.unk8 != 0) && (D_800A7D90.unk0 != 0) && (arg0->lock.unk24 > 0)) {
            func_80065B0C(arg0->lock.pos, (s32) arg0->lock.pad34);
        }
    }
}

void func_801249B8(Obj7F4 *arg0) {
    TuObj_80122264 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(TuObj_80122264), func_80123514, func_80123680, 0);
    D_80127654 = temp_v0;
    temp_v0->unk0 = 0;
    temp_v0->unk4 = 0;
    temp_v0->unk8 = 0;
    temp_v0->unkC = 0;
    temp_v0->unk10 = 0;
    temp_v0->unk14 = 6;
}

void func_80124A10(void *arg0) {
    if (isLinked(arg0 + 0x74)) {
        func_8003B7D8(arg0 + 0x74);
    }
}

void func_80124A70(TuDrone *arg0) {
    s32 tmp;

    arg0->lock.unk1 = 0;
    tmp = arg0->lock.unk24;
    D_800A7EE0.unk1C->unk14 = (s32) (D_800A7EE0.unk1C->unk14 - (tmp - arg0->lock.unk30));
    arg0->lock.unk28 = 0;
    arg0->lock.unk24 = 0;
    arg0->lock.unk2C = 0;
    arg0->lock.unk30 = 0;
    arg0->lock.unk2 = (u8) (arg0->lock.unk2 | 2);
}

static __inline__ s32 takeSignal(void) {
    if (D_80127658->unk14 != 0) {
        D_80127658->unk14 = 0;
        return 1;
    }
    return 0;
}

void func_80124AB4(TuObj_80122264 *arg0) {
    Vec3 pos;

    switch (arg0->unk8) {
    case 0:
        arg0->unk8 = 1;
        arg0->unk0 = 0;
        arg0->unkC = 0x96;
    case 1:
        if (--arg0->unkC < 0) {
            arg0->unk10 = 0;
            arg0->unk8++;
            func_801274A0();
        }
        break;
    case 2:
        arg0->unk10++;
        if (takeSignal()) {
            if (arg0->unk0 >= 8) {
                arg0->unkC = 0x258;
                arg0->unk4 = 1;
                arg0->unk8++;
                func_801274B0();
                if (func_80127490() != 0) {
                    D_8009C064->unk230 = 1;
                    D_8009C064->unk220 = 0;
                    D_8009C064->unk224 = 0;
                    D_8009C064->unk228 = 0;
                }
            } else {
                Vec3 *list = (Vec3 *) D_801208EC;
                func_80124E0C(arg0, list + arg0->unk0);
                arg0->unk0++;
            }
        }
        break;
    case 3:
        arg0->unkC--;
        if (((arg0->unkC < 0x23A) && (D_8009C593 & 0x90) && !(D_8009C5A3 & 0x90)) || (arg0->unkC < 0)) {
            func_801274C4();
        }
        break;
    }
}

void func_80124C7C(TuObj_80122264 *arg0) {
    s32 time;
    s32 min;
    s32 sec;
    s32 frac;

    if (arg0->unk4 != 0) {
        time = arg0->unk10;
        func_8003D3B8();
        func_8003D22C(1, 0);
        func_8003D2EC(0xE0E020);
        func_8003D194(106, 72);
        func_8003CAE0(D_80096BC8[D_800A7D90.stage]);
        min = time / 1800;
        time %= 1800;
        sec = time / 30;
        time %= 30;
        frac = time * 100 / 30;
        func_8003D2EC(0xE0E0E0);
        func_8003D194(75, 96);
        func_8003CAE0(D_801208D8, D_80096BE4[D_800A7D90.stage], min, sec, frac);
        func_8003D410();
        func_80037178(1, 0x8C, 0x80, 1);
    }
}

void func_80124E0C(TuObj_80122264 *arg0, Vec3 *arg1) {
    void *temp_a1;
    TuTarget *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(TuTarget), func_80124F88, func_80125740, func_80125B10);
    func_8006730C(temp_v0, (*(void **) &D_8009C03C));
    temp_v0->motion.accel.x = 0;
    temp_v0->motion.accel.y = 0;
    temp_v0->motion.accel.z = 0;
    temp_v0->motion.speed.x = 0;
    temp_v0->motion.speed.y = 0;
    temp_v0->motion.speed.z = 0;
    temp_v0->motion.pos.x = (s32) (arg1->x + D_8009C064->unk34);
    temp_a1 = &temp_v0->motion.pos;
    temp_v0->motion.pos.y = (s32) (arg1->y + D_8009C064->unk38);
    temp_v0->motion.pos.z = (s32) (arg1->z + D_8009C064->unk3C);
    temp_v0->spin.accel.x = 0;
    temp_v0->spin.accel.y = 0;
    temp_v0->spin.accel.z = 0;
    temp_v0->spin.speed.x = 0;
    temp_v0->spin.speed.y = 0;
    temp_v0->spin.speed.z = 0;
    temp_v0->spin.pos.x = 0;
    temp_v0->spin.pos.y = 0;
    temp_v0->spin.pos.z = 0;
    temp_v0->place = arg1;
    temp_v0->glow.type = 1;
    temp_v0->glow.unk1 = 0;
    temp_v0->glow.unk2 = 0;
    temp_v0->glow.unk3 = 0;
    temp_v0->glow.strength = 0;
    temp_v0->glow.unk6 = 0;
    temp_v0->glow.unk8 = 0;
    temp_v0->glow.unkC = 0;
    temp_v0->glow.pos = temp_a1;
    temp_v0->glow.size = 0x400;
    temp_v0->glow.unk18 = 1;
    temp_v0->lock.type = 4;
    temp_v0->lock.unk1 = 0;
    temp_v0->lock.unk2 = 0;
    temp_v0->lock.unk3 = 0;
    temp_v0->lock.unkC = 0;
    temp_v0->lock.pos = temp_a1;
    temp_v0->lock.size = 0xA000;
    temp_v0->lock.unk18 = -0x424;
    temp_v0->lock.unk1C = 1;
    temp_v0->lock.owner = temp_v0;
    temp_v0->lock.unk28 = 0;
    temp_v0->lock.unk24 = 0;
    temp_v0->lock.unk2C = 0;
    temp_v0->lock.unk30 = 0;
    temp_v0->lock.unk38 = 1;
    temp_v0->lock.unk3C = 1;
    func_8003B7A8(&temp_v0->node, temp_a1, 0x1000);
    temp_v0->health = 0x19;
    temp_v0->unkCC = 0;
    temp_v0->unkD0 = 0;
}

static __inline__ void unlockTarget(TuTarget *obj) {
    s32 left = obj->lock.unk24 - obj->lock.unk30;

    obj->lock.unk1 = 0;
    D_800A7EE0.unk1C->unk14 -= left;
    obj->lock.unk28 = 0;
    obj->lock.unk24 = 0;
    obj->lock.unk2C = 0;
    obj->lock.unk30 = 0;
    obj->lock.unk2 |= 2;
}

static __inline__ void linkTargetGlow(TuTarget *obj) {
    Glow *glow = &obj->glow;

    obj->glow.unk1 = 0;
    if (!(obj->glow.unk2 & 2)) {
        Obj20 *list = &D_800A7EF8;

        obj->glow.unkC = list->unkC;
        list->unkC = (s32) glow;
    }
}

static __inline__ void linkTargetLock(TuTarget *obj) {
    Lock *lock = &obj->lock;

    obj->lock.unk1 = 0;
    if (!(obj->lock.unk2 & 2)) {
        Obj20 *list = &D_800A7EF8;

        obj->lock.unkC = list->unk1C;
        list->unk1C = (s32) lock;
        if (obj->lock.unk24 > 0 && obj->lock.unk30 <= 0 && --obj->lock.unk28 < 0) {
            ((Obj18 *) list->unk4)->unk14 -= obj->lock.unk24;
            obj->lock.unk24 = 0;
            obj->lock.unk2C = 0;
        }
        if (lock->unk2C > 0) {
            lock->unk2C--;
        }
    }
}

static __inline__ void scaleVec(Vec3 *v, s32 factor) {
    v->x *= factor;
    v->y *= factor;
    v->z *= factor;
}

static __inline__ void addForce(s32 *x, s32 *y, s32 *z, Vec3 *force) {
    *x += force->x;
    *y += force->y;
    *z += force->z;
}

/* turns a target by a part of what is left to the wanted angle */
static __inline__ void turnTarget(TuTarget *obj, Vec3 *turn, Vec3 *angle, s32 factor) {
    turn->x = angle->x - obj->spin.pos.x;
    turn->y = angle->y - obj->spin.pos.y;
    turn->z = angle->z - obj->spin.pos.z;
    turn->x = scaleFixed(turn->x, factor);
    turn->y = scaleFixed(turn->y, factor);
    turn->z = scaleFixed(turn->z, factor);
    obj->spin.accel.x += turn->x;
    obj->spin.accel.y += turn->y;
    obj->spin.accel.z += turn->z;
}

void func_80124F88(TuTarget *obj) {
    Vec3 point;
    Vec3 pull;
    Vec3 turn;
    Vec3 *place;

    if (obj->health > 0) {
        if (obj->glow.unk1 == 2) {
            func_800735E0(obj, obj->glow.unk8, D_80017058);
            playSoundCycleB(&obj->motion.pos, 1, 4);
            obj->health -= obj->glow.unk6;
        }
        if (obj->lock.unk1 != 0) {
            func_80064F04(obj, &obj->motion.pos, D_80015A24, 0x34);
            playSoundCycleB(&obj->motion.pos, 2, 3);
            obj->health -= obj->lock.damage;
        }
        if (obj->health <= 0) {
            unlockTarget(obj);
            func_8005E70C(obj, obj, &obj->motion.pos, &obj->spin.pos, 0x3C);
            func_8003B7D8(&obj->node);
            D_80127658->unk14 = 1;
            TASK(obj)->update = 0;
            return;
        }
    }
    place = obj->place;
    point.x = place->x + D_8009C064->unk34;
    point.y = place->y + D_8009C064->unk38;
    point.z = place->z + D_8009C064->unk3C;
    pull.x = point.x - obj->motion.pos.x;
    pull.y = point.y - obj->motion.pos.y;
    pull.z = point.z - obj->motion.pos.z;
    scaleVec(&pull, 0x51);
    addForce(&obj->motion.accel.x, &obj->motion.accel.y, &obj->motion.accel.z, &pull);
    func_80078CBC(&pull, &obj->motion.speed);
    turnTarget(obj, &turn, &pull, 0x28);
    updateMotion(&obj->motion, 0x199);
    obj->spin.speed.x += obj->spin.accel.x;
    obj->spin.speed.y += obj->spin.accel.y;
    obj->spin.speed.z += obj->spin.accel.z;
    turn.x = scaleFixed(obj->spin.speed.x, 0x199);
    turn.y = scaleFixed(obj->spin.speed.y, 0x199);
    turn.z = scaleFixed(obj->spin.speed.z, 0x199);
    obj->spin.speed.x -= turn.x;
    obj->spin.speed.y -= turn.y;
    obj->spin.speed.z -= turn.z;
    obj->spin.pos.x += obj->spin.speed.x;
    obj->spin.pos.y += obj->spin.speed.y;
    obj->spin.pos.z += obj->spin.speed.z;
    obj->spin.accel.x = 0;
    obj->spin.accel.y = 0;
    obj->spin.accel.z = 0;
    obj->anim.frame += obj->anim.model->stride;
    if (obj->anim.frame >= obj->anim.end) {
        obj->anim.frame = obj->anim.start;
    }
    if (obj->health > 0) {
        linkTargetGlow(obj);
        linkTargetLock(obj);
    }
}

void func_80125740(TuTarget *arg0) {
    if (arg0->health > 0) {
        pushTranslateFar(&arg0->motion.pos);
        if (!isOutOfView(0x1000)) {
            rotateMatrix(&arg0->spin.pos);
            func_80066718(arg0);
        }
        popMatrix();
        if ((D_800A7E90.unk8 != 0) && (D_800A7D90.unk0 != 0) && (arg0->lock.unk24 > 0)) {
            func_80065B0C(arg0->lock.pos, (s32) arg0->lock.pad34);
        }
    }
}

void func_80125AB8(Obj7F4 *arg0) {
    TuObj_80122264 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(TuObj_80122264), func_80124AB4, func_80124C7C, 0);
    D_80127658 = temp_v0;
    temp_v0->unk0 = 0;
    temp_v0->unk4 = 0;
    temp_v0->unk8 = 0;
    temp_v0->unkC = 0;
    temp_v0->unk10 = 0;
    temp_v0->unk14 = 1;
}

void func_80125B10(TuTarget *arg0) {
    s32 tmp;

    arg0->lock.unk1 = 0;
    tmp = arg0->lock.unk24;
    D_800A7EE0.unk1C->unk14 = (s32) (D_800A7EE0.unk1C->unk14 - (tmp - arg0->lock.unk30));
    arg0->lock.unk2 = (u8) (arg0->lock.unk2 | 2);
    arg0->lock.unk28 = 0;
    arg0->lock.unk24 = 0;
    arg0->lock.unk2C = 0;
    arg0->lock.unk30 = 0;
    if (isLinked(&arg0->node)) {
        func_8003B7D8(&arg0->node);
    }
}

void func_80125BB8(s32 arg0) {
    u8 *ot;
    ModeSprt *prim;

    prim = (ModeSprt *) D_8009C08C;
    prim->tpage = (s32) *(s32 *) ((arg0 * 0x10) + D_80120990);
    *(s32 *) &prim->r0 = 0x66808080;
    *(s32 *) &prim->x0 = (s32) *(s32 *) (D_80120990 + (arg0 * 0x10) + 4);
    *(s32 *) &prim->u0 = (s32) *(s32 *) (D_80120990 + (arg0 * 0x10) + 8);
    *(s32 *) &prim->w = (s32) *(s32 *) (D_80120990 + (arg0 * 0x10) + 0xC);
    ot = D_8009C058;
    addPrimFast(ot + 0x70, prim, 5);
    D_8009C08C = (u8 *) (prim + 1);
}

void func_80125C3C(void *arg0) {
    TuObj_80127578 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(TuObj_80127578), func_80127578, func_80126B0C, 0);
    D_80127660 = temp_v0;
    temp_v0->unk14 = 1;
    temp_v0->unk64 = 1;
    temp_v0->unk0 = 0;
    temp_v0->unk4 = 0;
    temp_v0->unk8 = 0;
    temp_v0->unkC = 0;
    temp_v0->unk10 = 0;
    temp_v0->unk18 = 0;
    temp_v0->unk68 = 0;
    temp_v0->unk6C = 0;
    temp_v0->unk74 = 0;
    temp_v0->unk70 = 0;
    D_8012765C = 0;
    temp_v0->unk1C = 0;
    temp_v0->unk20 = 0;
    temp_v0->unk24 = 0;
    temp_v0->unk28 = 0;
    temp_v0->unk2C = 0;
    temp_v0->unk30 = 0;
    temp_v0->unk34 = 0;
    temp_v0->unk38 = 0;
    temp_v0->unk3C = 0;
    temp_v0->unk40 = 0;
    temp_v0->unk44 = 0;
    temp_v0->unk48 = 0;
    temp_v0->unk4C = 0;
    temp_v0->unk50 = 0;
    temp_v0->unk54 = 0;
    temp_v0->unk58 = 0;
    temp_v0->unk5C = 0;
    temp_v0->unk60 = 0;
    func_800579BC(func_8007A2A4(), D_80120A94);
}

/* now and then the camera turns a little at random */
static __inline__ s32 randomSway(void) {
    return (nextRandom() >> 0x10) * 0x29 - 0x143A27;
}

static __inline__ void setBusy(s32 paused) {
    Obj20_2 *game = &D_8009C5B0;

    game->unk1C = paused;
}

void func_80125D10(TuMenu *menu) {
    switch (menu->state) {
    case 0:
        menu->unk4 = 0;
        menu->unk8 = 0;
        menu->unkC = 0;
        menu->unk10 = 0;
        menu->state++;
        setBusy(1);
        D_800A7E90.unkC[1] = 0;
        D_800A7E90.unk8 = 0;
        D_800A7E90.unkC[0] = 0;
    case 1:
        if (((nextRandom() >> 0x10) & 0xF) == 0) {
            menu->spin.accel.x += randomSway();
        }
        if (((nextRandom() >> 0x10) & 0xF) == 0) {
            menu->spin.accel.y += randomSway();
        }
        if (((nextRandom() >> 0x10) & 0xF) == 0) {
            menu->spin.accel.z += randomSway();
        }
        updateSpin(&menu->spin, 4);
        {
            Vec3 forward;

            func_8007897C(&forward, 0xB60, menu->spin.pos.x, menu->spin.pos.y);
            menu->motion.accel.x += forward.x;
            menu->motion.accel.y += forward.y;
            menu->motion.accel.z += forward.z;
        }
        updateMotion(&menu->motion, 8);
        D_800A7D18.unk0 = menu->motion.pos.x;
        D_800A7D18.unk4 = menu->motion.pos.y;
        D_800A7D18.unk8 = menu->motion.pos.z;
        D_800A7D18.unkC = menu->spin.pos.x;
        D_800A7D18.unk10 = menu->spin.pos.y;
        D_800A7D18.unk14 = menu->spin.pos.z;
        if (isPadRepeated(PADLup, 0x1E, 4)) {
            playSoundB(8, 0);
            if (--menu->selected <= 0) {
                menu->selected = 4;
            }
        }
        if (isPadRepeated(PADLdown, 0x1E, 4)) {
            playSoundB(8, 0);
            if (++menu->selected >= 5) {
                menu->selected = 1;
            }
        }
        if ((((D_8009C590[0].buttons[0] << 8) | D_8009C590[0].buttons[1]) & 0x860) && !(((D_8009C5A0[0].buttons[0] << 8) | D_8009C5A0[0].buttons[1]) & 0x860)) {
            playSoundB(8, 1);
            menu->state++;
            menu->timer = 7;
            func_800579BC(func_8007A2A4(), D_80120AA4);
            func_80056138(0);
        } else if ((((D_8009C590[0].buttons[0] << 8) | D_8009C590[0].buttons[1]) & 0x90) && !(((D_8009C5A0[0].buttons[0] << 8) | D_8009C5A0[0].buttons[1]) & 0x90)) {
            playSoundB(1, 1);
            func_80057378(7);
            D_800A7E90.unk1C = 0;
        }
        break;
    case 2:
        if (--menu->timer < 0) {
            menu->state = 0;
            menu->lesson = menu->selected;
        }
        break;
    }
}

static __inline__ void setPaused(s32 paused) {
    D_800A7E90.unk1C = paused;
}

static __inline__ void clearSlot(s32 i) {
    if (D_800A7E90.unk4 == 0 && D_8009C014 != 0) {
        D_8010A100.unk8[i] = 0;
        D_8010A100.active[i] = 0;
    }
}

void func_801267B0(TuObj_80127578 *arg0) {
    switch (arg0->unk68) {
    case 0:
        arg0->unk4 = 1;
        arg0->unk8 = 0;
        arg0->unkC = 0;
        arg0->unk10 = 0;
        arg0->unk14 = 1;
        arg0->unk6C = 0;
        arg0->unk68++;
    case 1:
        if ((((D_8009C590[0].buttons[0] << 8) | D_8009C590[0].buttons[1]) & 0x860) && !(((D_8009C5A0[0].buttons[0] << 8) | D_8009C5A0[0].buttons[1]) & 0x860)) {
            playSoundB(8, 1);
            arg0->unk4 = 0;
            func_80127388(arg0);
            arg0->unk18 = 1;
            arg0->unk68++;
        } else if ((((D_8009C590[0].buttons[0] << 8) | D_8009C590[0].buttons[1]) & 0x90) && !(((D_8009C5A0[0].buttons[0] << 8) | D_8009C5A0[0].buttons[1]) & 0x90)) {
            playSoundB(1, 1);
            arg0->unk0 = 0;
            func_800579BC(func_8007A2A4(), D_80120A94);
            arg0->unk68 = 0;
        }
        break;
    case 2:
        if (arg0->unk14 == 0 && (((D_8009C590[0].buttons[0] << 8) | D_8009C590[0].buttons[1]) & 0x800) && !(((D_8009C5A0[0].buttons[0] << 8) | D_8009C5A0[0].buttons[1]) & 0x800)) {
            func_8003D158();
            if (D_800A7A18 == 0) {
                clearSlot(0);
                clearSlot(1);
                D_800A7A10.unk0 = 1;
            }
            if (func_80127490() != 0) {
                D_8009C064->unk230 = 1;
                D_8009C064->unk220 = 0;
                D_8009C064->unk224 = 0;
                D_8009C064->unk228 = 0;
            }
            setPaused(1);
            arg0->unk4 = 1;
            arg0->unk8 = 1;
            arg0->unk68++;
        }
        break;
    case 3:
        if (arg0->unkC == 1) {
            arg0->unk4 = 0;
            arg0->unk68--;
            setPaused(0);
        } else {
            func_801274E4(arg0);
            arg0->unk6C = 7;
            arg0->unk68++;
            func_800579BC(func_8007A2A4(), D_80120AA4);
        }
        break;
    case 4:
        if (--arg0->unk6C < 0) {
            playSoundB(8, 0);
            setPaused(0);
            arg0->unk0 = 0;
            func_800579BC(func_8007A2A4(), D_80120A94);
            arg0->unk68 = 0;
            arg0->unk18 = 0;
        }
        break;
    }
}

static __inline__ void copyPad(PadState *to, PadState *from) {
    to->status = from->status;
    to->type = from->type;
    to->buttons[0] = from->buttons[0];
    to->buttons[1] = from->buttons[1];
    to->rightX = from->rightX;
    to->rightY = from->rightY;
    to->x = from->x;
    to->y = from->y;
}

void func_80126B0C(TuObj_80127578 *obj) {
    switch (obj->unk0) {
    case 0:
        func_80126DB4(obj);
        break;
    case 1:
    case 2:
    case 3:
    case 4:
        if (obj->unk4 != 0) {
            func_801270E4(obj);
        }
        if (obj->unk8 != 0) {
            obj->unk10++;
            if (((((D_8009C590[0].buttons[0] << 8) | D_8009C590[0].buttons[1]) & 0x60) && !(((D_8009C5A0[0].buttons[0] << 8) | D_8009C5A0[0].buttons[1]) & 0x60)) || (obj->unk10 >= 0x10 && (((D_8009C590[0].buttons[0] << 8) | D_8009C590[0].buttons[1]) & 0x800) && !(((D_8009C5A0[0].buttons[0] << 8) | D_8009C5A0[0].buttons[1]) & 0x800))) {
                obj->unkC = 1;
                obj->unk8 = 0;
                D_800A7A10.unk0 = 0;
                if (func_80127490() != 0) {
                    D_8009C064->unk230 = 0;
                    D_8009C064->unk220 = 0;
                    D_8009C064->unk224 = 0;
                    D_8009C064->unk228 = 0;
                }
                copyPad(&D_8010A120, &D_8010A048);
                copyPad(&D_8010A048, &D_8009C590[0]);
            } else if ((((D_8009C590[0].buttons[0] << 8) | D_8009C590[0].buttons[1]) & 0x90) && !(((D_8009C5A0[0].buttons[0] << 8) | D_8009C5A0[0].buttons[1]) & 0x90)) {
                obj->unkC = 0;
                obj->unk8 = 0;
                playSoundB(1, 1);
                D_800A7A10.unk0 = 0;
            }
        } else {
            obj->unk10 = 0;
        }
        break;
    case 5:
        break;
    }
    obj->unk74 = func_80079AF4(0x48C9, 0x2073, (getSine(obj->unk70) + 0x1000) / 2);
    obj->unk70 += 0x22222222;
}

static __inline__ s32 getStage(void) {
    return D_800A7D90.stage;
}

void func_80126DB4(TuMenu *menu) {
    s32 row = 5;
    s32 color;
    s32 i;

    func_8003D3B8();
    func_8003D22C(2, 0);
    func_8003D2EC(0x48C9);
    func_8003D194(0x3C, 0x32);
    switch (menu->selected) {
    case 1:
        func_8003CAE0(D_80096A5C[D_800A7DB4]);
        break;
    case 2:
        func_8003CAE0(D_80096A94[D_800A7DB4]);
        break;
    case 3:
        func_8003CAE0(D_80096ACC[D_800A7DB4]);
        break;
    case 4:
        func_8003CAE0(D_80096B04[D_800A7DB4]);
        break;
    }
    func_8003D22C(0, 0);
    func_8003D2EC(0x808080);
    func_8003D194(0x44, 0x51);
    func_8003CED8(D_80127638[menu->selected - 1][getStage()]);
    for (i = 1; i < 5; i++) {
        func_8003D22C(1, 0);
        func_8003D194(0x50, row * 19);
        color = 0x2073;
        if (menu->selected == i) {
            color = 0x48C9;
        }
        func_8003D2EC(color);
        switch (i) {
        case 1:
            func_8003CAE0(D_80096A5C[getStage()]);
            break;
        case 2:
            func_8003CAE0(D_80096A94[getStage()]);
            break;
        case 3:
            func_8003CAE0(D_80096ACC[getStage()]);
            break;
        case 4:
            func_8003CAE0(D_80096B04[getStage()]);
            break;
        }
        row++;
    }
    func_8003D410();
    func_801212E0(4);
    func_80121384(1);
    func_80121384(2);
    func_80121384(5);
    func_80121154(0);
    func_801211C0(0x14, 0xBC, 0x118, 0x48C9);
    func_801211C0(0x3C, 0x4A, 0xF0, 0x48C9);
    func_801211C0(0x3C, 0x5D, 0xF0, 0x48C9);
    for (i = 0; i < 4; i++) {
        func_801211C0(0x3C, 0x70 + i * 0x13, 0xF0, 0x2073);
    }
    func_80120DE4();
}

static __inline__ void drawPicture(TuPicture *picture, s16 x, s16 y) {
    func_80036F18(picture, (y << 0x10) | (x & 0xFFFF), 1, 0x64808080);
}

void func_801270E4(TuLessonScreen *obj) {
    s32 passed = obj->passed;
    s32 lesson = obj->lesson - 1;

    drawPicture(&D_80120AB4[lesson].title, 0x14, 0xC);
    drawPicture(&D_80120AB4[lesson].picture, (0x140 - D_80120AB4[lesson].picture.width) / 2, 0x54 - D_80120AB4[lesson].picture.height / 2);
    drawPicture(&D_80120AB4[lesson].button, (0x140 - D_80120AB4[lesson].button.width) / 2, 0x9C);
    drawPicture(&D_80120B44[0], 1, 0x30);
    drawPicture(&D_80120B44[1], 0x100, 0x30);
    func_8003D3B8();
    func_8003D22C(0, 0);
    func_8003D2EC(0x808080);
    func_8003D194(0x84, 0x1F);
    if (passed == 0) {
        func_8003CED8(D_80096B3C[D_800A7DB4]);
    } else {
        func_8003CED8(D_80096B74[D_800A7DB4]);
    }
    func_8003D22C(1, 0);
    func_8003D2EC(obj->color);
    if (passed == 0) {
        func_8003D194(0xA0 - (u32) strlen(D_80096B58[D_800A7D90.stage]) * 9 / 2, 0x70);
        func_8003CAE0(D_80096B58[D_800A7D90.stage]);
    } else {
        func_8003D194(0xA0 - (u32) strlen(D_80096BAC[D_800A7D90.stage]) * 9 / 2, 0x70);
        func_8003CAE0(D_80096BAC[D_800A7D90.stage]);
    }
    func_8003D410();
    func_801211C0(0x6E, 0x29, 0xBE, 0x808080);
    if (passed == 0) {
        func_80121384(1);
        func_80121384(0);
    } else {
        func_80121384(1);
        func_80121384(2);
    }
    func_80121384(5);
    func_80121154(1);
    func_80127520(2);
}

static __inline__ void setMode(s32 mode) {
    D_8009C5CC = mode;
}

s32 D_80120B74 IN_RODATA = 0;

void func_80127388(s32 *arg0) {
    playSoundB(4, 0);
    D_8012765C = 1;
    func_8006000C(func_8007A2A4());
    func_8008B29C(D_800A7C20.unk0);
    setMode(2);
    switch (*arg0) {
    case 1:
        func_80125AB8(D_8009C064);
        break;
    case 2:
        func_801249B8(D_8009C064);
        break;
    case 3:
        func_8012341C(D_8009C064);
        break;
    case 4:
        func_801220C4(D_8009C064);
        break;
    case 5:
        break;
    }
}

s32 func_80127490(void) {
    return D_8012765C;
}

void func_801274A0(void) {
    D_80127660->unk14 = 0;
}

void func_801274B0(void) {
    D_80127660->unk14 = 1;
}

void func_801274C4(void) {
    D_80127660->unkC = 0;
    D_80127660->unk68 = (s32) (D_80127660->unk68 + 1);
}

void func_801274E4(void) {
    func_8008B33C(D_800A7C20.unk0, 0);
    TASK(D_8009C064)->update = 0;
    D_8012765C = 0;
}

void func_80127520(s32 arg0) {
    u8 *ot;
    TILE *prim;

    prim = (TILE *) D_8009C08C;
    *(s32 *) &prim->r0 = 0x60000000;
    *(s32 *) &prim->x0 = 0;
    *(s32 *) &prim->w = 0xE00140;
    ot = D_8009C058 + ((arg0 * 4) + 0x70);
    addPrimFast(ot, prim, 3);
    D_8009C08C = (u8 *) (prim + 1);
}

void func_80127578(TuMenu *menu) {
    switch (menu->lesson) {
    case 0:
        func_80125D10(menu);
        break;
    case 1:
    case 2:
    case 3:
    case 4:
        func_801267B0(menu);
        break;
    }
}

void func_801275C8(void *arg0) {
    func_8007A198(arg0, 0, func_801275FC, func_80127604, 0);
}

void func_801275FC(void) {
}

void func_80127604(void) {
    func_8006F448(D_8009C03C + 0x2BDC, 0, 0, 0);
}

const char D_80120B8C[] IN_RODATA = "(%4d)\n";

const char D_80120B94[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120BA4[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120BB8[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120BD0[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120BE4[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120BF8[24] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";
