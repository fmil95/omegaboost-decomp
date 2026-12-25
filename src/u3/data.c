/* U3.BIN: the .rodata before the first jump table and the .data, in address order. */
#include "common.h"
#include "u3.h"

s32 D_80120000 IN_RODATA = 16;

const char D_80120004[] IN_RODATA = "(%4d)\n";

const char D_8012000C[] IN_RODATA = "(%d, %d, %d)\n";

const char D_8012001C[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120030[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120048[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_8012005C[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120070[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_80120088[400] IN_RODATA = {
#include "assets/u3/D_80120088.inc"
};

s32 D_801206C8 IN_RODATA = 0;

s32 D_801206CC IN_RODATA = 3908;

u8 D_801206D0[16] IN_RODATA = "\\OBBGM1.XA;1";

u8 D_801206E0[12] IN_RODATA = { 136, 0, 18, 128, 100, 0, 0, 0, 0, 0, 1, 0 };

const char D_801206EC[] IN_RODATA = "(%4d)\n";

const char D_801206F4[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120704[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120718[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120730[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120744[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120758[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

StarColors D_80120770 IN_RODATA = { { 32, 32, 32, 82 }, { 0, 0, 0, 82 } };

const char D_80120778[] IN_RODATA = "(%4d)\n";

const char D_80120780[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120790[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_801207A4[] IN_RODATA = "primitive : %d, %xh\n";

const char D_801207BC[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_801207D0[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_801207E4[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_801207FC[5] IN_RODATA = { 0x3A000000, 0x3A5C5C5C, 0x3A5C5C5C, 0x3A191919, 0x3A000000 };

U3Obj_80120810 D_80120810 IN_RODATA = { { 252, 7, 18, 128 }, 2 };

u8 D_80120815 IN_RODATA = 0;

u8 D_80120816 IN_RODATA = 1;

u8 D_80120818[20] IN_RODATA = { 32, 40, 32, 36, 170, 0, 0, 0, 0, 1, 0, 0, 30, 0, 0, 0, 1, 0, 0, 0 };

u8 D_8012082C[8] IN_RODATA = { 255, 255, 128, 58, 0, 6, 0, 0 };

const char D_80120834[] IN_RODATA = "(%4d)\n";

const char D_8012083C[] IN_RODATA = "(%d, %d, %d)\n";

const char D_8012084C[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120860[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120878[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_8012088C[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_801208A0[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_801208B8[12] IN_RODATA = { 128, 0, 0, 0, 255, 128, 0, 82, 15, 0, 0, 0 };

const char D_801208C4[] IN_RODATA = "(%4d)\n";

const char D_801208CC[] IN_RODATA = "(%d, %d, %d)\n";

const char D_801208DC[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_801208F0[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120908[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_8012091C[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120930[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_80120948[28] IN_RODATA = {
    128, 0, 0, 0, 32, 32, 32, 82, 0, 0, 0, 0, 255, 128, 64, 58, 0, 0, 0, 58, 40, 37, 52, 100, 41, 10, 0,
    0,
};

const char D_80120964[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120974[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120988[] IN_RODATA = "primitive : %d, %xh\n";

const char D_801209A0[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_801209B4[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_801209C8[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_801209E0[24] IN_RODATA = {
    76, 53, 18, 128, 150, 0, 0, 0, 108, 53, 18, 128, 156, 255, 255, 255, 0, 0, 0, 0, 156, 255, 255, 255,
};

Obj8_2 *D_8012358C = 0;
