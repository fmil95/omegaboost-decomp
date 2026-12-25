/* S4.BIN: the .rodata before the first jump table and the .data, in address order. */
#include "common.h"
#include "s4.h"

s32 D_80120000 IN_RODATA = 8;

const char D_80120004[] IN_RODATA = "(%4d)\n";

const char D_8012000C[] IN_RODATA = "(%d, %d, %d)\n";

const char D_8012001C[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120030[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120048[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_8012005C[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120070[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_80120088[400] IN_RODATA = {
#include "assets/s4/D_80120088.inc"
};

s32 D_801206C8 IN_RODATA = 0;

s32 D_801206CC[15] IN_RODATA = {
    17488, 21912, 33824, 46244, 51284, 52516, 53776, 54684, 55816, 56644, 57472, 57876, 58808, 60932,
    61424,
};

u8 D_80120708[16] IN_RODATA = "\\OBBGM1.XA;1";

u8 D_80120718[12] IN_RODATA = { 136, 0, 18, 128, 100, 0, 0, 0, 0, 0, 1, 0 };

const char D_80120724[] IN_RODATA = "(%4d)\n";

const char D_8012072C[] IN_RODATA = "(%d, %d, %d)\n";

const char D_8012073C[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120750[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120768[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_8012077C[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120790[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_801207A8[24] IN_RODATA = { 255, 128, 32, 58, 128, 0, 0, 0, 0, 2, 0, 0, 6, 0, 0, 0, 30, 0, 0, 0, 2, 0, 0, 0 };

u8 D_801207C0[12] IN_RODATA = { 255, 128, 32, 58, 0, 2, 0, 12, 3, 0, 0, 0 };

u8 D_801207CC[12] IN_RODATA = { 0, 0, 0, 64, 0, 0, 0, 0, 0, 0, 0, 0 };

u8 D_801207D8[32] IN_RODATA = {
    192, 128, 96, 58, 0, 0, 0, 58, 96, 64, 48, 58, 96, 64, 48, 58, 0, 0, 0, 58, 0, 0, 0, 58, 40, 37, 52,
    100, 41, 10, 0, 0,
};

const char D_801207F8[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120808[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_8012081C[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120834[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120848[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_8012085C[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_80120874[12] IN_RODATA = { 0, 0, 0, 0, 56, 142, 3, 0, 0, 0, 0, 0 };

u8 D_80120880[12] IN_RODATA = { 128, 32, 16, 78, 0, 1, 0, 0, 17, 1, 0, 0 };

u8 D_8012088C[8] IN_RODATA = { 255, 32, 16, 58, 255, 32, 16, 58 };

u8 D_80120894[16] IN_RODATA = { 255, 128, 16, 58, 255, 128, 16, 58, 40, 37, 52, 100, 41, 10, 0, 0 };

const char D_801208A4[] IN_RODATA = "(%d, %d, %d)\n";

const char D_801208B4[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_801208C8[] IN_RODATA = "primitive : %d, %xh\n";

const char D_801208E0[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_801208F4[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120908[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_80120920[10] IN_RODATA = {
    0x3A2080FF, 0x3A1C71E2, 0x3A1863C6, 0x3A1555A9, 0x3A11478D, 0x3A0E3871, 0x3A0A2A54, 0x3A071C38,
    0x3A030E1C, 0x3A000000,
};

S4TrailDef D_80120948 IN_RODATA = { (s32)&D_80120920, 0, { 0 } };

u8 D_80120950[24] IN_RODATA = { 255, 128, 32, 58, 128, 0, 0, 0, 149, 2, 0, 0, 6, 0, 0, 0, 30, 0, 0, 0, 2, 0, 0, 0 };

u8 D_80120968[12] IN_RODATA = { 255, 128, 32, 58, 0, 2, 0, 12, 3, 0, 0, 0 };

u8 D_80120974[12] IN_RODATA = { 0, 0, 0, 64, 0, 0, 0, 0, 0, 0, 0, 0 };

const char D_80120980[] IN_RODATA = "(%4d)\n";

const char D_80120988[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120998[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_801209AC[] IN_RODATA = "primitive : %d, %xh\n";

const char D_801209C4[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_801209D8[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_801209EC[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_80120A04[24] IN_RODATA = { 255, 255, 128, 58, 0, 4, 0, 0, 64, 0, 0, 0, 8, 0, 0, 0, 15, 0, 0, 0, 2, 0, 0, 0 };

const char D_80120A1C[] IN_RODATA = "(%4d)\n";

const char D_80120A24[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120A34[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120A48[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120A60[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120A74[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120A88[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_80120AA0 IN_RODATA = 0x3A000000;

const char D_80120AA4[] IN_RODATA = "(%4d)\n";

const char D_80120AAC[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120ABC[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120AD0[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120AE8[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120AFC[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120B10[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_80120B28[4] IN_RODATA = { 0 };

const char D_80120B2C[] IN_RODATA = "(%4d)\n";

const char D_80120B34[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120B44[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120B58[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120B70[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120B84[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120B98[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_80120BB0[56] IN_RODATA = {
    0, 0, 3, 5, 0, 0, 0, 0, 100, 252, 194, 4, 1, 0, 0, 0, 253, 255, 195, 4, 155, 3, 0, 0, 150, 3, 195, 4,
    1, 0, 0, 0, 253, 255, 195, 4, 105, 252, 0, 0, 0, 0, 67, 8, 0, 0, 0, 0, 254, 255, 41, 1, 1, 0, 0, 0,
};

u8 D_80120BE8[48] IN_RODATA = {
    0, 240, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 16, 0, 0, 0, 16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 240, 0, 0,
    0, 0, 0, 16, 0, 0, 0, 0, 0, 0, 0, 240, 0, 0, 0, 0,
};

u8 D_80120C18[8] IN_RODATA = { 0, 0, 0, 0, 0, 48, 0, 0 };

u8 D_80120C20[28] IN_RODATA = { 255, 255, 192, 58, 0, 16, 0, 0, 227, 0, 0, 0, 9, 0, 0, 0, 45, 0, 0, 0, 2, 0, 0, 0, 0, 0, 0, 0 };

S4Worm *D_8013BE2C = 0;

S4Boss *D_8013BE30 = 0;

S4Obj_8013B72C *D_8013BE34 = 0;
