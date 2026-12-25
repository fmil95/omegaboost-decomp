/* V5.BIN: the .rodata before the first jump table and the .data, in address order. */
#include "common.h"
#include "v5.h"

s32 D_80120000 IN_RODATA = 23;

const char D_80120004[] IN_RODATA = "(%4d)\n";

const char D_8012000C[] IN_RODATA = "(%d, %d, %d)\n";

const char D_8012001C[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120030[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120048[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_8012005C[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120070[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_80120088[480] IN_RODATA = {
#include "assets/v5/D_80120088.inc"
};

s32 D_80120808 IN_RODATA = 0;

s32 D_8012080C[20] IN_RODATA = {
    2188, 4376, 6564, 9808, 11996, 14184, 18420, 19264, 20108, 21304, 22500, 23344, 24188, 24888, 25588,
    26080, 27276, 28472, 30772, 32432,
};

u8 D_8012085C[16] IN_RODATA = "\\OBBGM1.XA;1";

u8 D_8012086C[12] IN_RODATA = { 136, 0, 18, 128, 120, 0, 0, 0, 0, 0, 1, 0 };

const char D_80120878[] IN_RODATA = "(%4d)\n";

const char D_80120880[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120890[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_801208A4[] IN_RODATA = "primitive : %d, %xh\n";

const char D_801208BC[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_801208D0[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_801208E4[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_801208FC IN_RODATA = 0x22208080;

s32 D_80120900[4] IN_RODATA = { 204, 1024, 30, 0xE1000220 };

const char D_80120910[] IN_RODATA = "(%4d)\n";

const char D_80120918[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120928[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_8012093C[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120954[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120968[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_8012097C[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

CVECTOR D_80120994 IN_RODATA = { 128, 255, 255, 82 };

s32 D_80120998 IN_RODATA = 0x52000000;

const char D_8012099C[] IN_RODATA = "(%4d)\n";

const char D_801209A4[] IN_RODATA = "(%d, %d, %d)\n";

const char D_801209B4[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_801209C8[] IN_RODATA = "primitive : %d, %xh\n";

const char D_801209E0[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_801209F4[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120A08[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_80120A20[8] IN_RODATA = { 0x3A1020FF, 0x3A1020FF, 0x3A1020FF, 0x3A1020FF, 0x3A1020FF, 0x3A1020FF, 0x3A1020FF, 0x3A1020FF };

s32 D_80120A40[8] IN_RODATA = { 0x3A1080FF, 0x3A1080FF, 0x3A1080FF, 0x3A1080FF, 0x3A1080FF, 0x3A1080FF, 0x3A1080FF, 0x3A1080FF };

TrailDef D_80120A60 IN_RODATA = { (s32)&D_80120A20, 0, { 0, 1, 0 } };

TrailDef D_80120A68 IN_RODATA = { (s32)&D_80120A40, 0, { 0, 1, 0 } };

u8 D_80120A70[12] IN_RODATA = { 128, 32, 16, 78, 0, 1, 0, 0, 17, 1, 0, 0 };

const char D_80120A7C[] IN_RODATA = "(%4d)\n";

const char D_80120A84[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120A94[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120AA8[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120AC0[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120AD4[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120AE8[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_80120B00[4] IN_RODATA = { 2007, 2105, 2060, 2067 };

s32 D_80120B10[8] IN_RODATA = { 0xF7C2FF66, 0, 0x126CFDFD, 0, 0xEB65FD96, 0, 0x045DFF66, 0 };

s32 D_80120B30[4] IN_RODATA = { 1948, 2090, 2090, 2083 };

s32 D_80120B40[8] IN_RODATA = { 0xE9EDFD5C, 0, 0xF809FEAE, 0, 0x053C0488, 0, 0x0ECB0F4C, 0 };

s32 D_80120B60[9] IN_RODATA = { 1280, 1280, 1280, 1280, 2560, 2560, 2560, 2560, 3036 };

s32 D_80120B84[18] IN_RODATA = {
    0x00060000, 63301, 0, 1900, 0, 59333, 0x00030000, 5476, 0x13BAF7ED, 64818, 0x08AEED02, 824,
    0xF752EC5B, 1640, 0xEC8AF7B5, 1854, 0x0043F894, 190,
};

V5WallDef D_80120BCC[3] IN_RODATA = {
    { 4, (void *)&D_80120B00, (void *)&D_80120B10, 28488 },
    { 4, (void *)&D_80120B30, (void *)&D_80120B40, 30788 },
    { 9, (void *)&D_80120B60, (void *)&D_80120B84, 32448 },
};

u8 D_80120BFC[20] IN_RODATA = { 88, 96, 112, 36, 51, 1, 0, 0, 0, 2, 0, 0, 30, 0, 0, 0, 1, 0, 0, 0 };

const char D_80120C10[] IN_RODATA = "(%4d)\n";

const char D_80120C18[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120C28[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120C3C[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120C54[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120C68[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120C7C[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_80120C94[200] IN_RODATA = {
    124, 43, 18, 128, 0, 0, 2, 0, 132, 43, 18, 128, 0, 128, 0, 0, 140, 44, 18, 128, 0, 128, 0, 0, 152, 45,
    18, 128, 0, 128, 0, 0, 160, 46, 18, 128, 0, 128, 0, 0, 168, 47, 18, 128, 0, 128, 0, 0, 180, 48, 18,
    128, 0, 128, 0, 0, 192, 49, 18, 128, 0, 128, 0, 0, 200, 50, 18, 128, 0, 128, 0, 0, 208, 51, 18, 128,
    0, 128, 0, 0, 216, 52, 18, 128, 0, 128, 0, 0, 220, 53, 18, 128, 0, 128, 0, 0, 224, 54, 18, 128, 0,
    128, 0, 0, 232, 55, 18, 128, 0, 128, 0, 0, 240, 56, 18, 128, 0, 128, 0, 0, 248, 57, 18, 128, 0, 128,
    0, 0, 4, 59, 18, 128, 0, 128, 0, 0, 4, 60, 18, 128, 0, 128, 0, 0, 12, 61, 18, 128, 0, 128, 0, 0, 20,
    62, 18, 128, 0, 128, 0, 0, 28, 63, 18, 128, 0, 128, 0, 0, 32, 64, 18, 128, 0, 128, 0, 0, 124, 43, 18,
    128, 0, 0, 1, 0, 0, 0, 0, 0, 156, 255, 255, 255, 40, 37, 52, 100, 41, 10, 0, 0,
};

const char D_80120D5C[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120D6C[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120D80[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120D98[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120DAC[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120DC0[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_80120DD8[288] IN_RODATA = {
#include "assets/v5/D_80120DD8.inc"
};

u8 D_80120EF8[4] IN_RODATA = { 0 };

const char D_80120EFC[] IN_RODATA = "(%4d)\n";

const char D_80120F04[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120F14[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120F28[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120F40[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120F54[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120F68[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_80120F80[12] IN_RODATA = { 128, 32, 16, 78, 0, 1, 0, 0, 17, 1, 0, 0 };

u8 D_80120F8C[8] IN_RODATA = { 255, 32, 16, 58, 255, 32, 16, 58 };

u8 D_80120F94[8] IN_RODATA = { 255, 128, 16, 58, 0, 0, 0, 58 };
