/* S10.BIN: the .rodata before the first jump table and the .data, in address order. */
#include "common.h"
#include "s10.h"

s32 D_80120000 IN_RODATA = 13;

const char D_80120004[] IN_RODATA = "(%4d)\n";

const char D_8012000C[] IN_RODATA = "(%d, %d, %d)\n";

const char D_8012001C[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120030[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120048[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_8012005C[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120070[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_80120088[400] IN_RODATA = {
#include "assets/s10/D_80120088.inc"
};

s32 D_801206C8 IN_RODATA = 0;

s32 D_801206CC[19] IN_RODATA = {
    7764, 26056, 32576, 40592, 0x00016F28, 0x0001F490, 0x0001FD1C, 0x00020118, 0x00020514, 0x000209D4,
    0x00021820, 0x00022A6C, 0x00023C98, 0x00024BE4, 0x00025810, 0x0002644C, 0x00026BE8, 0x00026F84,
    0x00027090,
};

u8 D_80120718[16] IN_RODATA = "\\OBBGM1.XA;1";

u8 D_80120728[12] IN_RODATA = { 136, 0, 18, 128, 100, 0, 0, 0, 0, 0, 1, 0 };

const char D_80120734[] IN_RODATA = "(%4d)\n";

const char D_8012073C[] IN_RODATA = "(%d, %d, %d)\n";

const char D_8012074C[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120760[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120778[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_8012078C[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_801207A0[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

const char D_801207B8[] IN_RODATA = "(%4d)\n";

const char D_801207C0[] IN_RODATA = "(%d, %d, %d)\n";

const char D_801207D0[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_801207E4[] IN_RODATA = "primitive : %d, %xh\n";

const char D_801207FC[] IN_RODATA = "(%4d)\n";

const char D_80120804[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120814[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120828[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120840[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120854[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120868[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_80120880[90] IN_RODATA = {
#include "assets/s10/D_80120880.inc"
};

s32 D_801209E8[68] IN_RODATA = {
#include "assets/s10/D_801209E8.inc"
};

s32 D_80120AF8[116] IN_RODATA = {
#include "assets/s10/D_80120AF8.inc"
};

s32 D_80120CC8[116] IN_RODATA = {
#include "assets/s10/D_80120CC8.inc"
};

s32 D_80120E98[128] IN_RODATA = {
#include "assets/s10/D_80120E98.inc"
};

u8 D_80121098[32] IN_RODATA = {
    58, 0, 5, 0, 2, 0, 16, 0, 48, 0, 4, 0, 248, 10, 18, 128, 200, 12, 18, 128, 152, 14, 18, 128, 128, 8,
    18, 128, 232, 9, 18, 128,
};

u8 D_801210B8[12] IN_RODATA = { 0 };

u8 D_801210C4[36] IN_RODATA = {
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 232, 255, 255, 0, 0, 0, 0, 78, 116, 40, 0, 0, 0, 0, 0, 153, 1,
    0, 0, 226, 255, 1, 0,
};

u8 D_801210E8[24] IN_RODATA = { 128, 128, 128, 58, 128, 128, 128, 58, 64, 64, 64, 58, 64, 64, 64, 58, 0, 0, 0, 58, 0, 0, 0, 58 };

u8 D_80121100[16] IN_RODATA = { 40, 0, 0, 0, 255, 255, 255, 98, 0, 0, 0, 0, 136, 0, 0, 0 };

u8 D_80121110[20] IN_RODATA = { 255, 255, 128, 36, 8, 0, 0, 0, 64, 0, 0, 0, 90, 0, 0, 0, 1, 0, 0, 0 };

s32 D_80139760[22] = {
    32592, 35032, 36144, 37240, 38416, 39336, 0x00026F94, 0x00026F94, 0x00026F94, 0x00026F94, 0x00026F94,
    33812, 35588, 36692, 37828, 38876, 39892, 0x000270A0, 0x000270A0, 0x000270A0, 0x000270A0, 0x000270A0,
};

S10Warship *D_801397B8 = 0;

s32 D_801397BC = 0;

s32 D_801397C0 = 0;

s32 D_801397C4 = 0;

S10Ringed *D_801397C8 = 0;

S10Obj_801397CC *D_801397CC = 0;

Obj4C_2 *D_801397D0 = 0;
