/* S8.BIN: the .rodata before the first jump table and the .data, in address order. */
#include "common.h"
#include "s8.h"

s32 D_80120000 IN_RODATA = 11;

const char D_80120004[] IN_RODATA = "(%4d)\n";

const char D_8012000C[] IN_RODATA = "(%d, %d, %d)\n";

const char D_8012001C[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120030[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120048[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_8012005C[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120070[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_80120088[400] IN_RODATA = {
#include "assets/s8/D_80120088.inc"
};

s32 D_801206C8 IN_RODATA = 0;

s32 D_801206CC[13] IN_RODATA = {
    11804, 15064, 50264, 0x000102D8, 0x000131E4, 0x00013FA8, 0x00014194, 0x00014560, 0x0001492C,
    0x000159C0, 0x000163AC, 0x00017038, 0x000171AC,
};

u8 D_80120700[16] IN_RODATA = "\\OBBGM1.XA;1";

u8 D_80120710[12] IN_RODATA = { 136, 0, 18, 128, 100, 0, 0, 0, 0, 0, 1, 0 };

const char D_8012071C[] IN_RODATA = "(%4d)\n";

const char D_80120724[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120734[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120748[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120760[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120774[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120788[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_801207A0[36] IN_RODATA = {
    0, 0, 0, 32, 0, 0, 0, 96, 0, 0, 0, 0, 0, 192, 255, 255, 0, 0, 0, 0, 19, 29, 10, 0, 0, 0, 0, 0, 153, 1,
    0, 0, 255, 255, 0, 0,
};

u8 D_801207C4[8][4] IN_RODATA = {
    { 0, 1, 2, 3 }, { 1, 5, 3, 7 }, { 5, 9, 7, 11 }, { 9, 8, 11, 10 }, { 8, 4, 10, 6 }, { 4, 0, 6, 2 },
    { 2, 3, 6, 7 }, { 6, 7, 10, 11 },
};

const char D_801207E4[] IN_RODATA = "(%4d)\n";

const char D_801207EC[] IN_RODATA = "(%d, %d, %d)\n";

const char D_801207FC[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120810[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120828[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_8012083C[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120850[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s16 D_80120868[16][2] IN_RODATA = {
    { 1024, 0 }, { 989, 265 }, { 886, 511 }, { 724, 724 }, { 512, 886 }, { 265, 989 }, { 0, 1023 },
    { -265, 989 }, { -1023, 0 }, { -989, -265 }, { -886, -511 }, { -724, -724 }, { -512, -886 },
    { -265, -989 }, { 0, -1023 }, { 265, -989 },
};

s32 D_801208A8[8] IN_RODATA = { 288, 320, 352, 384, 416, 448, 480, 512 };

u8 D_801208C8[24] IN_RODATA = { 255, 255, 192, 58, 0, 8, 0, 0, 113, 0, 0, 0, 9, 0, 0, 0, 45, 0, 0, 0, 2, 0, 0, 0 };

u8 D_801208E0[24] IN_RODATA = { 255, 255, 192, 58, 128, 0, 0, 0, 149, 2, 0, 0, 6, 0, 0, 0, 30, 0, 0, 0, 2, 0, 0, 0 };

u8 D_801208F8[12] IN_RODATA = { 255, 255, 192, 58, 0, 2, 0, 12, 3, 0, 0, 0 };

u8 D_80120904[28] IN_RODATA = {
    0, 0, 0, 64, 0, 0, 0, 0, 0, 0, 0, 0, 255, 255, 128, 58, 0, 0, 0, 58, 40, 37, 52, 100, 41, 10, 0, 0,
};

const char D_80120920[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120930[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120944[] IN_RODATA = "primitive : %d, %xh\n";

const char D_8012095C[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120970[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120984[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_8012099C[12] IN_RODATA = { 128, 0, 0, 0, 255, 128, 0, 82, 15, 0, 0, 0 };

u8 D_801209A8[8] IN_RODATA = { 255, 255, 255, 58, 16, 16, 16, 58 };

u8 D_801209B0[16] IN_RODATA = { 255, 128, 16, 58, 128, 16, 16, 58, 40, 37, 52, 100, 41, 10, 0, 0 };

const char D_801209C0[] IN_RODATA = "(%d, %d, %d)\n";

const char D_801209D0[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_801209E4[] IN_RODATA = "primitive : %d, %xh\n";

const char D_801209FC[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120A10[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120A24[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_80120A3C[10] IN_RODATA = {
    0x3A80C0FF, 0x3A63A0E2, 0x3A478CC6, 0x3A2A50AA, 0x3A0E288E, 0x3A001471, 0x3A000A57, 0x3A00003E,
    0x3A000025, 0x3A000000,
};

S8TrailDef D_80120A64 IN_RODATA = { (s32)&D_80120A3C, 0, { 0 } };

SVec4 D_80120A6C IN_RODATA = { -1, 15040, 128, 0 };

s32 D_80120A74[4] IN_RODATA = { 341, 6, 30, 2 };

SVec4 D_80120A84 IN_RODATA = { -1, 15040, 256, 3072 };

s32 D_80120A8C IN_RODATA = 3;

MATRIX D_80120A90 IN_RODATA = { { { 0, 0, 21845 }, { 85, 0, 0 }, { 0, 16384, 0 } }, { 0, 0x64342528, 2601 } };

const char D_80120AB0[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120AC0[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120AD4[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120AEC[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120B00[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120B14[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_80120B2C[8] IN_RODATA = { 0x3A00C0FF, 0x3A00C0FF, 0x3A00C0FF, 0x3A00C0FF, 0x3A00C0FF, 0x3A00C0FF, 0x3A00C0FF, 0x3A00C0FF };

S8Obj_80120B4C D_80120B4C IN_RODATA = { { 44, 11, 18, 128 }, 0 };

u8 D_80120B51 IN_RODATA = 0;

u8 D_80120B52 IN_RODATA = 1;

u8 D_80120B54[24] IN_RODATA = { 255, 255, 192, 58, 0, 4, 0, 0, 85, 0, 0, 0, 6, 0, 0, 0, 15, 0, 0, 0, 2, 0, 0, 0 };

u8 D_80120B6C[24] IN_RODATA = { 255, 255, 192, 58, 0, 4, 0, 0, 227, 0, 0, 0, 9, 0, 0, 0, 30, 0, 0, 0, 2, 0, 0, 0 };

const char D_80120B84[] IN_RODATA = "(%4d)\n";

const char D_80120B8C[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120B9C[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120BB0[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120BC8[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120BDC[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120BF0[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_80120C08[12] IN_RODATA = { 128, 32, 16, 78, 0, 1, 0, 0, 17, 1, 0, 0 };

u8 D_80120C14[8] IN_RODATA = { 255, 32, 16, 58, 255, 32, 16, 58 };

u8 D_80120C1C[16] IN_RODATA = { 255, 128, 16, 58, 0, 0, 0, 58, 40, 37, 52, 100, 41, 10, 0, 0 };

const char D_80120C2C[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120C3C[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120C50[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120C68[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120C7C[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120C90[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

SparkForce4 D_80120CA8 IN_RODATA = { 128 };

const SparkLook D_80120CAC IN_RODATA = { 0x520080FF, 30 };

CVECTOR D_80120CB4 IN_RODATA = { 0, 0, 0, 82 };

const char D_80120CB8[] IN_RODATA = "(%4d)\n";

const char D_80120CC0[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120CD0[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120CE4[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120CFC[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120D10[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120D24[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_80120D3C[8] IN_RODATA = { 255, 255, 192, 58, 0, 8, 0, 0 };

u8 D_80120D44[20] IN_RODATA = { 128, 128, 64, 36, 153, 0, 0, 0, 0, 2, 0, 0, 90, 0, 0, 0, 1, 0, 0, 0 };

u8 D_80120D58[112] IN_RODATA = {
    0, 0, 59, 1, 22, 0, 0, 0, 144, 253, 195, 255, 10, 1, 0, 0, 102, 254, 185, 3, 134, 253, 0, 0, 253, 251,
    195, 255, 181, 252, 0, 0, 0, 0, 66, 2, 181, 5, 0, 0, 0, 0, 16, 3, 140, 251, 0, 0, 154, 1, 185, 3, 134,
    253, 0, 0, 3, 4, 195, 255, 181, 252, 0, 0, 112, 2, 195, 255, 10, 1, 0, 0, 0, 0, 166, 4, 151, 5, 0, 0,
    0, 0, 218, 255, 161, 12, 0, 0, 0, 0, 226, 255, 106, 243, 0, 0, 144, 253, 2, 255, 10, 1, 0, 0, 112, 2,
    2, 255, 10, 1, 0, 0,
};

u8 D_80120DC8[72] IN_RODATA = {
    126, 240, 28, 252, 142, 0, 0, 0, 121, 246, 1, 12, 106, 251, 0, 0, 130, 240, 50, 252, 210, 254, 0, 0,
    0, 0, 64, 1, 243, 15, 0, 0, 177, 255, 249, 13, 55, 248, 0, 0, 135, 9, 1, 12, 106, 251, 0, 0, 126, 15,
    50, 252, 210, 254, 0, 0, 130, 15, 28, 252, 142, 0, 0, 0, 0, 0, 205, 15, 130, 2, 0, 0,
};

Vec3 D_80120E10 IN_RODATA = { 0, 8192, 40960 };

Vec3 D_80120E1C IN_RODATA = { 0, 0x80000000, 0 };

Vec3 D_80120E28[4] IN_RODATA = {
    { 0, 0x071C71C7, 0 }, { 0, 0xF8E38E39, 0 }, { 0xF8E38E39, 0x071C71C7, 0 },
    { 0xF8E38E39, 0xF8E38E39, 0 },
};

Vec3 D_80120E58[1] IN_RODATA = { { 0xF9800000, 62314, 0x64342528 } };

s32 D_80120E64 IN_RODATA = 2601;

const char D_80120E68[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120E78[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120E8C[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120EA4[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120EB8[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120ECC[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_80120EE4[600] IN_RODATA = {
#include "assets/s8/D_80120EE4.inc"
};

s32 D_80121844[900] IN_RODATA = {
#include "assets/s8/D_80121844.inc"
};

s32 D_80122654[10] IN_RODATA = {
    0x3A7171F0, 0x3A5555D4, 0x3A3838B8, 0x3A1C1C9C, 0x3A000080, 0x3A000064, 0x3A00004B, 0x3A000032,
    0x3A000019, 0x3A000000,
};

S8TrailDef D_8012267C IN_RODATA = { (s32)&D_80122654, 0, { 1, 0, 0 } };

s32 D_80122684[10] IN_RODATA = {
    0x3A7171F0, 0x3A5555D4, 0x3A3838B8, 0x3A1C1C9C, 0x3A000080, 0x3A000064, 0x3A00004B, 0x3A000032,
    0x3A000019, 0x3A000000,
};

S8TrailDef D_801226AC IN_RODATA = { (s32)&D_80122684, 0, { 0 } };

u8 D_801226B4[12] IN_RODATA = { 0, 1, 0, 0, 255, 64, 128, 82, 15, 0, 0, 0 };

s32 D_801226C0[5] IN_RODATA = { 0x3A40CDCD, 0x3A40CDCD, 0x3A2A8888, 0x3A154444, 0x3A000000 };

S8TrailDef D_801226D4 IN_RODATA = { (s32)&D_801226C0, 0, { 0 } };

u8 D_801226DC[12] IN_RODATA = { 255, 0, 128, 78, 32, 0, 0, 0, 17, 1, 0, 0 };

u8 D_801226E8[8] IN_RODATA = { 0, 0, 0, 4, 0, 0, 0, 0 };

u8 D_801226F0[8] IN_RODATA = { 0, 0, 0, 0, 128, 2, 0, 0 };

u8 D_801226F8[8] IN_RODATA = { 0, 0, 0, 252, 0, 0, 0, 0 };

u8 D_80122700[20] IN_RODATA = { 96, 64, 32, 36, 51, 1, 0, 0, 0, 1, 0, 0, 15, 0, 0, 0, 1, 0, 0, 0 };

u8 D_80122714[8] IN_RODATA = { 0, 32, 0, 0, 0, 0, 0, 0 };

u8 D_8012271C[8] IN_RODATA = { 0, 224, 0, 0, 0, 0, 0, 0 };

Vec3 D_80122724[3] IN_RODATA = { { 0x0011AB2F, 0, 0x0041F0C6 }, { 0, 0, 0x00444444 }, { 0xFFEE54D1, 0, 0x0041F0C6 } };

u8 D_80122748[8] IN_RODATA = { 0, 0, 74, 2, 119, 254, 0, 0 };

u8 D_80122750[16] IN_RODATA = { 255, 32, 0, 66, 64, 0, 0, 0, 30, 0, 0, 0, 0, 0, 0, 0 };

s32 D_80136B88 = 0;

s32 D_80136B8C = 0;

s32 D_80136B90 = 0;

void *D_80136B94 = 0;
