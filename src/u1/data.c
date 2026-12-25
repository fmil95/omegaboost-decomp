/* U1.BIN: the .rodata before the first jump table and the .data, in address order. */
#include "common.h"
#include "u1.h"

s32 D_80120000 IN_RODATA = 14;

const char D_80120004[] IN_RODATA = "(%4d)\n";

const char D_8012000C[] IN_RODATA = "(%d, %d, %d)\n";

const char D_8012001C[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120030[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120048[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_8012005C[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120070[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_80120088[400] IN_RODATA = {
#include "assets/u1/D_80120088.inc"
};

s32 D_801206C8 IN_RODATA = 0;

s32 D_801206CC IN_RODATA = 7772;

u8 D_801206D0[16] IN_RODATA = "\\OBBGM1.XA;1";

u8 D_801206E0[12] IN_RODATA = { 136, 0, 18, 128, 100, 0, 0, 0, 0, 0, 1, 0 };

const char D_801206EC[] IN_RODATA = "(%4d)\n";

const char D_801206F4[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120704[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120718[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120730[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120744[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120758[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

const char D_80120770[] IN_RODATA = "(%4d)\n";

const char D_80120778[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120788[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_8012079C[] IN_RODATA = "primitive : %d, %xh\n";

const char D_801207B4[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_801207C8[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_801207DC[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_801207F4[32] IN_RODATA = {
    180, 27, 18, 128, 150, 0, 0, 0, 212, 27, 18, 128, 156, 255, 255, 255, 0, 0, 0, 0, 156, 255, 255, 255,
    40, 37, 52, 100, 41, 10, 0, 0,
};

const char D_80120814[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120824[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120838[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120850[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120864[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120878[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_80120890[12] IN_RODATA = { 128, 0, 0, 0, 255, 128, 0, 82, 15, 0, 0, 0 };

Obj8_2 *D_80121E7C = 0;
