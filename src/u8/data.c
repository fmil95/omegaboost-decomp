/* U8.BIN: the .rodata before the first jump table and the .data, in address order. */
#include "common.h"
#include "u8.h"

s32 D_80120000 IN_RODATA = 21;

const char D_80120004[] IN_RODATA = "(%4d)\n";

const char D_8012000C[] IN_RODATA = "(%d, %d, %d)\n";

const char D_8012001C[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120030[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120048[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_8012005C[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120070[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_80120088 IN_RODATA = 0;

s32 D_8012008C[19] IN_RODATA = {
    6352, 14944, 16236, 18088, 18836, 19584, 28336, 37088, 39028, 40288, 41972, 42912, 43852, 45536,
    49836, 54136, 55468, 56544, 57620,
};

u8 D_801200D8[16] IN_RODATA = "\\OBBGM1.XA;1";

const char D_801200E8[] IN_RODATA = "(%4d)\n";

const char D_801200F0[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120100[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120114[] IN_RODATA = "primitive : %d, %xh\n";

const char D_8012012C[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120140[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120154[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_8012016C[594] IN_RODATA = {
#include "assets/u8/D_8012016C.inc"
};

s32 D_80120AB4[544] IN_RODATA = {
#include "assets/u8/D_80120AB4.inc"
};

s32 D_80121334[454] IN_RODATA = {
#include "assets/u8/D_80121334.inc"
};

s32 D_80121A4C[454] IN_RODATA = {
#include "assets/u8/D_80121A4C.inc"
};

s32 D_80122164[586] IN_RODATA = {
#include "assets/u8/D_80122164.inc"
};

u8 D_80122A8C[32] IN_RODATA = {
    227, 0, 33, 0, 29, 0, 136, 0, 157, 0, 32, 0, 52, 19, 18, 128, 76, 26, 18, 128, 100, 33, 18, 128, 108,
    1, 18, 128, 180, 10, 18, 128,
};

s32 D_80122AAC[684] IN_RODATA = {
#include "assets/u8/D_80122AAC.inc"
};

s32 D_8012355C[629] IN_RODATA = {
#include "assets/u8/D_8012355C.inc"
};

s32 D_80123F30[512] IN_RODATA = {
#include "assets/u8/D_80123F30.inc"
};

s32 D_80124730[512] IN_RODATA = {
#include "assets/u8/D_80124730.inc"
};

s32 D_80124F30[704] IN_RODATA = {
#include "assets/u8/D_80124F30.inc"
};

u8 D_80125A30[32] IN_RODATA = {
    0, 1, 38, 0, 34, 0, 196, 0, 156, 0, 37, 0, 48, 63, 18, 128, 48, 71, 18, 128, 48, 79, 18, 128, 172, 42,
    18, 128, 92, 53, 18, 128,
};

s32 D_80125A50[738] IN_RODATA = {
#include "assets/u8/D_80125A50.inc"
};

s32 D_801265D8[680] IN_RODATA = {
#include "assets/u8/D_801265D8.inc"
};

s32 D_80127078[480] IN_RODATA = {
#include "assets/u8/D_80127078.inc"
};

s32 D_801277F8[480] IN_RODATA = {
#include "assets/u8/D_801277F8.inc"
};

s32 D_80127F78[788] IN_RODATA = {
#include "assets/u8/D_80127F78.inc"
};

u8 D_80128BC8[32] IN_RODATA = {
    240, 0, 41, 0, 3, 0, 56, 1, 82, 0, 40, 0, 120, 112, 18, 128, 248, 119, 18, 128, 120, 127, 18, 128, 80,
    90, 18, 128, 216, 101, 18, 128,
};

s32 D_80128BE8[3] IN_RODATA = { 13332, 6666, -10000 };

Vec3 D_80128BF4 IN_RODATA = { 0, -16384, 0 };

u8 D_80128C00[12] IN_RODATA = { 0 };

u8 D_80128C0C[36] IN_RODATA = {
    57, 142, 227, 248, 0, 0, 0, 96, 0, 0, 0, 0, 0, 176, 255, 255, 200, 51, 0, 0, 19, 29, 10, 0, 0, 0, 0,
    0, 153, 1, 0, 0, 255, 255, 0, 0,
};

const char D_80128C30[] IN_RODATA = "(%4d)\n";

const char D_80128C38[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80128C48[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80128C5C[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80128C74[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80128C88[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80128C9C[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_80128CB4[24] IN_RODATA = {
    220, 169, 18, 128, 156, 255, 255, 255, 0, 0, 0, 0, 156, 255, 255, 255, 40, 37, 52, 100, 41, 10, 0, 0,
};

const char D_80128CCC[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80128CDC[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80128CF0[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80128D08[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80128D1C[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80128D30[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_80128D48[48] IN_RODATA = {
    0, 0, 0, 0, 0, 64, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 128, 255, 255,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 64, 255, 255, 0, 0, 0, 0,
};

u8 D_80128D78[12] IN_RODATA = { 85, 0, 0, 0, 0, 255, 128, 82, 0, 0, 0, 0 };

void *D_8012AF90 = 0;
