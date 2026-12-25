/* S5.BIN: the .rodata before the first jump table and the .data, in address order. */
#include "common.h"
#include "s5.h"

s32 D_80120000 IN_RODATA = 9;

const char D_80120004[] IN_RODATA = "(%4d)\n";

const char D_8012000C[] IN_RODATA = "(%d, %d, %d)\n";

const char D_8012001C[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120030[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120048[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_8012005C[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120070[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_80120088[480] IN_RODATA = {
#include "assets/s5/D_80120088.inc"
};

s32 D_80120808 IN_RODATA = 0;

s32 D_8012080C[32] IN_RODATA = {
    2888, 10416, 18232, 24380, 26568, 28756, 30944, 34188, 36376, 38564, 42800, 43644, 44488, 45684,
    46880, 47724, 48568, 49268, 49968, 50460, 51656, 52852, 55152, 56812, 58456, 61220, 62144, 63068,
    0x000106B0, 0x000107C0, 0x000109EC, 0x00010EB0,
};

u8 D_8012088C[16] IN_RODATA = "\\OBBGM1.XA;1";

u8 D_8012089C[12] IN_RODATA = { 136, 0, 18, 128, 120, 0, 0, 0, 0, 0, 1, 0 };

const char D_801208A8[] IN_RODATA = "(%4d)\n";

const char D_801208B0[] IN_RODATA = "(%d, %d, %d)\n";

const char D_801208C0[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_801208D4[] IN_RODATA = "primitive : %d, %xh\n";

const char D_801208EC[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120900[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120914[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_8012092C[8] IN_RODATA = { 0x3A1020FF, 0x3A1020FF, 0x3A1020FF, 0x3A1020FF, 0x3A1020FF, 0x3A1020FF, 0x3A1020FF, 0x3A1020FF };

s32 D_8012094C[8] IN_RODATA = { 0x3A1080FF, 0x3A1080FF, 0x3A1080FF, 0x3A1080FF, 0x3A1080FF, 0x3A1080FF, 0x3A1080FF, 0x3A1080FF };

TrailDef D_8012096C IN_RODATA = { (s32)&D_8012092C, 0, { 0, 1, 0 } };

TrailDef D_80120974 IN_RODATA = { (s32)&D_8012094C, 0, { 0, 1, 0 } };

u8 D_8012097C[12] IN_RODATA = { 128, 32, 16, 78, 0, 1, 0, 0, 17, 1, 0, 0 };

const char D_80120988[] IN_RODATA = "(%4d)\n";

const char D_80120990[] IN_RODATA = "(%d, %d, %d)\n";

const char D_801209A0[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_801209B4[] IN_RODATA = "primitive : %d, %xh\n";

const char D_801209CC[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_801209E0[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_801209F4[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

CVECTOR D_80120A0C IN_RODATA = { 128, 255, 255, 82 };

s32 D_80120A10 IN_RODATA = 0x52000000;

const char D_80120A14[] IN_RODATA = "(%4d)\n";

const char D_80120A1C[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120A2C[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120A40[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120A58[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120A6C[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120A80[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_80120A98[4] IN_RODATA = { 2007, 2105, 2060, 2067 };

s32 D_80120AA8[8] IN_RODATA = { 0xF7C2FF66, 0, 0x126CFDFD, 0, 0xEB65FD96, 0, 0x045DFF66, 0 };

s32 D_80120AC8[4] IN_RODATA = { 1948, 2090, 2090, 2083 };

s32 D_80120AD8[8] IN_RODATA = { 0xE9EDFD5C, 0, 0xF809FEAE, 0, 0x053C0488, 0, 0x0ECB0F4C, 0 };

s32 D_80120AF8[9] IN_RODATA = { 1280, 1280, 1280, 1280, 2560, 2560, 2560, 2560, 3036 };

s32 D_80120B1C[18] IN_RODATA = {
    0, 63301, 0, 1900, 0, 59333, 0x00030000, 5476, 0x13BAF7ED, 64818, 0x08AEED02, 824, 0xF752EC5B, 1640,
    0xEC8AF7B5, 1854, 0x0043F894, 190,
};

S5WallDef D_80120B64[3] IN_RODATA = {
    { 4, (void *)&D_80120A98, (void *)&D_80120AA8, 52868 },
    { 4, (void *)&D_80120AC8, (void *)&D_80120AD8, 55168 },
    { 9, (void *)&D_80120AF8, (void *)&D_80120B1C, 56828 },
};

u8 D_80120B94[20] IN_RODATA = { 48, 56, 72, 36, 51, 1, 0, 0, 128, 1, 0, 0, 30, 0, 0, 0, 1, 0, 0, 0 };

const char D_80120BA8[] IN_RODATA = "(%4d)\n";

const char D_80120BB0[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120BC0[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120BD4[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120BEC[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120C00[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120C14[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_80120C2C[12] IN_RODATA = { 128, 32, 16, 78, 0, 1, 0, 0, 17, 1, 0, 0 };

u8 D_80120C38[8] IN_RODATA = { 255, 32, 16, 58, 255, 32, 16, 58 };

u8 D_80120C40[16] IN_RODATA = { 255, 128, 16, 58, 255, 128, 16, 58, 40, 37, 52, 100, 41, 10, 0, 0 };

const char D_80120C50[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120C60[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120C74[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120C8C[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120CA0[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120CB4[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_80120CCC[10] IN_RODATA = {
    0x3A4080FF, 0x3A3263E2, 0x3A2347C6, 0x3A152AAA, 0x3A070E8E, 0x3A030771, 0x3A000057, 0x3A00003E,
    0x3A000025, 0x3A000000,
};

S5Obj_80120CF4 D_80120CF4 IN_RODATA = { { 204, 12, 18, 128 }, 2 };

u8 D_80120CF9 IN_RODATA = 0;

u8 D_80120CFA IN_RODATA = 1;

u8 D_80120CFC[12] IN_RODATA = { 255, 128, 16, 78, 0, 1, 0, 0, 73, 2, 0, 0 };

const char D_80120D08[] IN_RODATA = "(%4d)\n";

const char D_80120D10[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120D20[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120D34[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120D4C[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120D60[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120D74[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_80120D8C[24] IN_RODATA = { 255, 255, 192, 58, 0, 16, 0, 0, 0, 2, 0, 0, 4, 0, 0, 0, 22, 0, 0, 0, 2, 0, 0, 0 };

u8 D_80120DA4[120] IN_RODATA = {
    230, 217, 255, 21, 0, 0, 0, 0, 0, 0, 0, 44, 0, 0, 0, 0, 26, 38, 0, 22, 0, 0, 0, 0, 26, 38, 1, 234, 0,
    0, 0, 0, 0, 0, 1, 212, 0, 0, 0, 0, 230, 217, 0, 234, 0, 0, 0, 0, 23, 19, 5, 11, 124, 10, 0, 0, 23, 19,
    251, 244, 124, 10, 0, 0, 0, 0, 245, 233, 124, 10, 0, 0, 233, 236, 251, 244, 124, 10, 0, 0, 233, 236,
    5, 11, 124, 10, 0, 0, 0, 0, 11, 22, 124, 10, 0, 0, 0, 0, 0, 0, 124, 10, 0, 0, 0, 21, 0, 0, 124, 10, 0,
    0, 0, 235, 0, 0, 124, 10, 0, 0,
};

const SVec4 D_80120E1C[3] = { { 0, 8192, -3840, 0 }, { 7094, -4096, -3840, 0 }, { -7094, -4096, -3840, 0 } };

S5PageArea D_80120E34[16] IN_RODATA = {
    { 0x00D80360, 0x00010010 }, { 0x00D80361, 0x00010010 }, { 0x00D80362, 0x00010010 },
    { 0x00D80363, 0x00010010 }, { 0x00D80364, 0x00010010 }, { 0x00D80365, 0x00010010 },
    { 0x00D80366, 0x00010010 }, { 0x00D80367, 0x00010010 }, { 0x00D80368, 0x00010010 },
    { 0x00D80369, 0x00010010 }, { 0x00D8036A, 0x00010010 }, { 0x00D8036B, 0x00010010 },
    { 0x00D8036C, 0x00010010 }, { 0x00D8036D, 0x00010010 }, { 0x00D8036E, 0x00010010 },
    { 0x00D8036F, 0x00010010 },
};

s32 D_80120EB4 IN_RODATA = 0;

s32 D_80132980 = 0;

S5Hive *D_80132984 = 0;
