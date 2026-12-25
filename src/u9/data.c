/* U9.BIN: the .rodata before the first jump table and the .data, in address order. */
#include "common.h"
#include "u9.h"

s32 D_80120000 IN_RODATA = 22;

const char D_80120004[] IN_RODATA = "(%4d)\n";

const char D_8012000C[] IN_RODATA = "(%d, %d, %d)\n";

const char D_8012001C[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120030[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120048[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_8012005C[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120070[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_80120088[400] IN_RODATA = {
#include "assets/u9/D_80120088.inc"
};

s32 D_801206C8 IN_RODATA = 0;

s32 D_801206CC[2] IN_RODATA = { 16000, 28044 };

u8 D_801206D4[16] IN_RODATA = "\\OBBGM2.XA;1";

u8 D_801206E4[12] IN_RODATA = { 136, 0, 18, 128, 100, 0, 0, 0, 0, 0, 1, 0 };

const char D_801206F0[] IN_RODATA = "(%4d)\n";

const char D_801206F8[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120708[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_8012071C[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120734[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120748[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_8012075C[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_80120774[10] IN_RODATA = {
    0x3A80C0FF, 0x3A80C0FF, 0x3A80C0FF, 0x3A80C0FF, 0x3A80C0FF, 0x3A80C0FF, 0x3A6090BF, 0x3A40607F,
    0x3A20303F, 0x3A000000,
};

U9Obj_8012079C D_8012079C IN_RODATA = { { 116, 7, 18, 128 }, 0 };

s32 D_801207A4 IN_RODATA = 0;

s32 jtbl_801207A8[5] IN_RODATA = { 0x80121CD0, 0x80121CE0, 0x80121DE8, 0x80121FEC, 0x80122050 };

const char D_801207BC[] IN_RODATA = "(%4d)\n";

const char D_801207C4[] IN_RODATA = "(%d, %d, %d)\n";

const char D_801207D4[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_801207E8[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120800[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120814[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120828[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_80120840[900] IN_RODATA = {
#include "assets/u9/D_80120840.inc"
};

Vec3 D_80121650 IN_RODATA = { 0, 0, 0xFFFF0000 };

u8 D_8012165C[12] IN_RODATA = { 255, 0, 128, 78, 32, 0, 0, 0, 17, 1, 0, 0 };

u8 D_80121668[8] IN_RODATA = { 0, 0, 0, 4, 0, 0, 0, 0 };

u8 D_80121670[8] IN_RODATA = { 0, 0, 0, 0, 128, 2, 0, 0 };

u8 D_80121678[8] IN_RODATA = { 0, 0, 0, 252, 0, 0, 0, 0 };

u8 D_80121680[20] IN_RODATA = { 128, 128, 0, 36, 51, 1, 0, 0, 0, 1, 0, 0, 15, 0, 0, 0, 1, 0, 0, 0 };

Vec3 D_80121694[3] IN_RODATA = { { 0x0011AB2F, 0, 0x0041F0C6 }, { 0, 0, 0x00444444 }, { 0xFFEE54D1, 0, 0x0041F0C6 } };

u8 D_801216B8[24] IN_RODATA = { 255, 255, 192, 58, 0, 16, 0, 0, 199, 1, 0, 0, 9, 0, 0, 0, 45, 0, 0, 0, 2, 0, 0, 0 };

const char D_801216D0[] IN_RODATA = "(%4d)\n";

const char D_801216D8[] IN_RODATA = "(%d, %d, %d)\n";

const char D_801216E8[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_801216FC[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80121714[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80121728[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_8012173C[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_80121754[12] IN_RODATA = { 128, 0, 0, 0, 255, 128, 0, 82, 15, 0, 0, 0 };

u8 D_80121760[8] IN_RODATA = { 255, 255, 255, 58, 16, 16, 16, 58 };

u8 D_80121768[16] IN_RODATA = { 255, 128, 16, 58, 128, 16, 16, 58, 40, 37, 52, 100, 41, 10, 0, 0 };

const char D_80121778[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80121788[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_8012179C[] IN_RODATA = "primitive : %d, %xh\n";

const char D_801217B4[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_801217C8[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_801217DC[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_801217F4[32] IN_RODATA = {
    88, 81, 18, 128, 0, 128, 2, 0, 96, 81, 18, 128, 255, 255, 255, 255, 0, 0, 0, 0, 156, 255, 255, 255,
    40, 37, 52, 100, 41, 10, 0, 0,
};

const char D_80121814[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80121824[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80121838[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80121850[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80121864[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80121878[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_80121890[16] IN_RODATA = { 0, 32, 0, 0, 156, 109, 0, 0, 0, 0, 0, 0, 128, 128, 128, 0 };

u8 D_801218A0[16] IN_RODATA = { 0, 0, 0, 0, 85, 0, 0, 0, 0, 255, 128, 82, 0, 0, 0, 0 };

s32 D_80125560 = 0;

s32 D_80125564 = 0;

s32 D_80125568 = 0;

Obj4C_2 *D_8012556C = 0;
