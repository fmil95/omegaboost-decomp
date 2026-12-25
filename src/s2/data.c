/* S2.BIN: the .rodata before the first jump table and the .data, in address order. */
#include "common.h"
#include "s2.h"

s32 D_80120000 IN_RODATA = 6;

const char D_80120004[] IN_RODATA = "(%4d)\n";

const char D_8012000C[] IN_RODATA = "(%d, %d, %d)\n";

const char D_8012001C[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120030[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120048[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_8012005C[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120070[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_80120088[400] IN_RODATA = {
#include "assets/s2/D_80120088.inc"
};

s32 D_801206C8 IN_RODATA = 0;

s32 D_801206CC[14] IN_RODATA = {
    2656, 6288, 11280, 16048, 27576, 38312, 54312, 0x00010334, 0x00010840, 0x0001141C, 0x00011BA0,
    0x00013014, 0x00014488, 0x000162E4,
};

u8 D_80120704[16] IN_RODATA = "\\OBBGM1.XA;1";

u8 D_80120714[12] IN_RODATA = { 136, 0, 18, 128, 100, 0, 0, 0, 0, 0, 1, 0 };

const char D_80120720[] IN_RODATA = "(%4d)\n";

const char D_80120728[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120738[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_8012074C[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120764[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120778[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_8012078C[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_801207A4 IN_RODATA = 0;

s32 D_80132CA4[20] = {
    27592, 28068, 28544, 29020, 29496, 30356, 31216, 31756, 32296, 32836, 33376, 33916, 34456, 34908,
    35360, 35812, 36264, 36716, 37168, 37620,
};

s32 D_80132CF4 = 0;

S2Boss *D_80132CF8 = 0;

s32 D_80132CFC = 0;

s32 D_80132D00 = 0;

s32 D_80132D04 = 0;
