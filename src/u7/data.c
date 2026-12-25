/* U7.BIN: the .rodata before the first jump table and the .data, in address order. */
#include "common.h"
#include "u7.h"

s32 D_80120000 IN_RODATA = 20;

const char D_80120004[] IN_RODATA = "(%4d)\n";

const char D_8012000C[] IN_RODATA = "(%d, %d, %d)\n";

const char D_8012001C[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120030[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120048[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_8012005C[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120070[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_80120088[400] IN_RODATA = {
#include "assets/u7/D_80120088.inc"
};

s32 D_801206C8 IN_RODATA = 0;

s32 D_801206CC[17] IN_RODATA = {
    3524, 5204, 8328, 9344, 10056, 11240, 11612, 12552, 12924, 13864, 14220, 16556, 18552, 20260, 20616,
    22612, 24320,
};

u8 D_80120710[16] IN_RODATA = "\\OBBGM1.XA;1";

u8 D_80120720[12] IN_RODATA = { 136, 0, 18, 128, 100, 0, 0, 0, 0, 0, 1, 0 };

s32 D_8012072C[900] IN_RODATA = {
#include "assets/u7/D_8012072C.inc"
};

const char D_8012153C[] IN_RODATA = "(%4d)\n";

const char D_80121544[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80121554[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80121568[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80121580[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80121594[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_801215A8[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

const char D_801215C0[] IN_RODATA = "(%4d)\n";

const char D_801215C8[] IN_RODATA = "(%d, %d, %d)\n";

const char D_801215D8[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_801215EC[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80121604[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80121618[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_8012162C[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

const char D_80121644[] IN_RODATA = "(%4d)\n";

const char D_8012164C[] IN_RODATA = "(%d, %d, %d)\n";

const char D_8012165C[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80121670[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80121688[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_8012169C[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_801216B0[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_801216C8[5] IN_RODATA = { 0x3A808040, 0x3A606030, 0x3A404010, 0x3A202000, 0x3A000000 };

u8 D_801216DC[20] IN_RODATA = { 192, 255, 255, 58, 192, 255, 255, 58, 192, 255, 255, 58, 96, 127, 127, 58, 0, 0, 0, 58 };

U7Obj_801216F0 D_801216F0 IN_RODATA = { { 200, 22, 18, 128 }, 0 };

U7Obj_801216F8 D_801216F8 IN_RODATA = { { 200, 22, 18, 128 }, 0 };

SVECTOR D_80121700 IN_RODATA = { 0, 512, -512, 0 };

u8 D_80121708[12] IN_RODATA = { 128, 0, 0, 0, 0, 128, 128, 82, 0, 0, 0, 0 };

const char D_80121714[] IN_RODATA = "(%4d)\n";

const char D_8012171C[] IN_RODATA = "(%d, %d, %d)\n";

const char D_8012172C[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80121740[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80121758[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_8012176C[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80121780[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_80121798[8] IN_RODATA = { 0, 255, 255, 58, 128, 1, 0, 0 };

u8 D_801217A0[12] IN_RODATA = { 0, 128, 255, 78, 32, 0, 0, 0, 17, 1, 0, 0 };

SVECTOR D_801217AC IN_RODATA = { 0, 128, 0, 0 };

SVECTOR D_801217B4 IN_RODATA = { 0, 512, 0, 0 };

Vec3 D_801217BC IN_RODATA = { 0x00155553, 0, 0 };

Vec3 D_801217C8 IN_RODATA = { 0xFFEAAAAD, 0, 0 };

Vec3 D_801217D4 IN_RODATA = { 0, 0xFFEAAAAD, 0 };

Vec3 D_801217E0 IN_RODATA = { 0, 0x00155553, 0 };

const char D_801217EC[] IN_RODATA = "(%4d)\n";

const char D_801217F4[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80121804[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80121818[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80121830[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80121844[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80121858[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_80121870[160] IN_RODATA = {
    0, 0, 194, 0, 208, 255, 0, 0, 120, 0, 120, 255, 45, 0, 0, 0, 135, 255, 120, 255, 46, 0, 0, 0, 7, 0,
    79, 254, 233, 255, 0, 0, 242, 255, 76, 254, 246, 255, 0, 0, 38, 0, 12, 254, 18, 0, 0, 0, 222, 255, 14,
    254, 3, 0, 0, 0, 0, 0, 66, 1, 208, 255, 0, 0, 0, 0, 109, 0, 16, 0, 0, 0, 170, 0, 106, 0, 245, 255, 0,
    0, 86, 255, 106, 0, 245, 255, 0, 0, 147, 0, 14, 0, 0, 0, 0, 0, 109, 255, 14, 0, 0, 0, 0, 0, 21, 0, 38,
    255, 5, 0, 0, 0, 21, 0, 38, 255, 5, 0, 0, 0, 29, 0, 171, 254, 26, 0, 0, 0, 152, 0, 114, 0, 90, 255, 0,
    0, 92, 255, 107, 0, 99, 255, 0, 0, 160, 0, 89, 0, 94, 255, 0, 0, 96, 255, 87, 0, 94, 255, 0, 0,
};

SVec4 D_80121910[2] IN_RODATA = { { -7, -256, -537, 0 }, { -64, -768, 192, 0 } };

SVec4 D_80121920[2] IN_RODATA = { { 0, 640, 0, 0 }, { 0, -1664, 128, 0 } };

s32 D_80121930[2] IN_RODATA = { 0x01800000, 128 };

const char D_80121938[] IN_RODATA = "(%4d)\n";

const char D_80121940[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80121950[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80121964[] IN_RODATA = "primitive : %d, %xh\n";

const char D_8012197C[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80121990[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_801219A4[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

const char D_801219BC[] IN_RODATA = "(%4d)\n";

const char D_801219C4[] IN_RODATA = "(%d, %d, %d)\n";

const char D_801219D4[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_801219E8[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80121A00[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80121A14[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80121A28[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_80121A40[10] IN_RODATA = {
    0x3AF07171, 0x3AD45555, 0x3AB83838, 0x3A9C1C1C, 0x3A800000, 0x3A640000, 0x3A4B0000, 0x3A320000,
    0x3A190000, 0x3A000000,
};

U7TrailDef D_80121A68 IN_RODATA = { (s32)&D_80121A40, 0, { 1, 0, 0 } };

s32 D_80121A70[10] IN_RODATA = {
    0x3AF07171, 0x3AD45555, 0x3AB83838, 0x3A9C1C1C, 0x3A800000, 0x3A640000, 0x3A4B0000, 0x3A320000,
    0x3A190000, 0x3A000000,
};

U7TrailDef D_80121A98 IN_RODATA = { (s32)&D_80121A70, 0, { 0 } };

u8 D_80121AA0[12] IN_RODATA = { 0, 64, 128, 66, 25, 0, 0, 0, 45, 0, 0, 0 };

u8 D_80121AAC[12] IN_RODATA = { 0, 3, 0, 0, 64, 128, 255, 82, 15, 0, 0, 0 };

const char D_80121AB8[] IN_RODATA = "(%4d)\n";

const char D_80121AC0[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80121AD0[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80121AE4[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80121AFC[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80121B10[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80121B24[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_80121B3C[6] IN_RODATA = { 0x3AC0FFFF, 640, 42, 9, 45, 1 };

s32 D_80121B54[6] IN_RODATA = { 0x3AC0FFFF, 1280, 85, 9, 45, 1 };

s32 D_80121B6C[5] IN_RODATA = { 0x24404040, 204, 128, 30, 1 };

s32 D_80121B80[3] IN_RODATA = { 0x42804000, 25, 24 };

const char D_80121B8C[] IN_RODATA = "(%4d)\n";

const char D_80121B94[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80121BA4[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80121BB8[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80121BD0[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80121BE4[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80121BF8[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

const char D_80121C10[] IN_RODATA = "(%4d)\n";

const char D_80121C18[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80121C28[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80121C3C[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80121C54[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80121C68[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80121C7C[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_80121C94[32] IN_RODATA = {
    24, 24, 16, 58, 0, 0, 0, 58, 32, 32, 16, 58, 16, 16, 8, 58, 0, 0, 0, 58, 0, 0, 0, 58, 40, 37, 52, 100,
    41, 10, 0, 0,
};

const char D_80121CB4[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80121CC4[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80121CD8[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80121CF0[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80121D04[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80121D18[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_80121D30[12] IN_RODATA = { 85, 0, 0, 0, 0, 255, 128, 82, 0, 0, 0, 0 };

u8 D_80121D3C[236] IN_RODATA = {
    155, 2, 250, 0, 5, 0, 1, 0, 171, 2, 250, 0, 5, 0, 1, 0, 187, 2, 250, 0, 5, 0, 1, 0, 203, 2, 250, 0, 5,
    0, 1, 0, 219, 2, 250, 0, 5, 0, 1, 0, 235, 2, 250, 0, 5, 0, 1, 0, 251, 2, 250, 0, 5, 0, 1, 0, 11, 3,
    250, 0, 5, 0, 1, 0, 27, 3, 250, 0, 5, 0, 1, 0, 43, 3, 250, 0, 5, 0, 1, 0, 59, 3, 250, 0, 5, 0, 1, 0,
    75, 3, 250, 0, 5, 0, 1, 0, 91, 3, 250, 0, 5, 0, 1, 0, 107, 3, 250, 0, 5, 0, 1, 0, 123, 3, 250, 0, 5,
    0, 1, 0, 107, 3, 250, 0, 5, 0, 1, 0, 91, 3, 250, 0, 5, 0, 1, 0, 75, 3, 250, 0, 5, 0, 1, 0, 59, 3, 250,
    0, 5, 0, 1, 0, 43, 3, 250, 0, 5, 0, 1, 0, 27, 3, 250, 0, 5, 0, 1, 0, 11, 3, 250, 0, 5, 0, 1, 0, 251,
    2, 250, 0, 5, 0, 1, 0, 235, 2, 250, 0, 5, 0, 1, 0, 219, 2, 250, 0, 5, 0, 1, 0, 203, 2, 250, 0, 5, 0,
    1, 0, 187, 2, 250, 0, 5, 0, 1, 0, 171, 2, 250, 0, 5, 0, 1, 0, 0, 0, 0, 96, 40, 37, 52, 100, 41, 10, 0,
    0,
};

const char D_80121E28[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80121E38[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80121E4C[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80121E64[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80121E78[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80121E8C[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_80121EA4[32] IN_RODATA = {
    180, 221, 18, 128, 150, 0, 0, 0, 212, 221, 18, 128, 150, 0, 0, 0, 244, 221, 18, 128, 156, 255, 255,
    255, 0, 0, 0, 0, 156, 255, 255, 255,
};

s32 D_8012DE14 = 0;

s32 D_8012DE18 = 0;

s32 D_8012DE1C = 0;

s32 D_8012DE20 = 0;

s32 D_8012DE24 = 0;

U7Boss *D_8012DE28 = 0;

void *D_8012DE2C = 0;
