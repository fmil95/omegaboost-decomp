/* U4.BIN: the .rodata before the first jump table and the .data, in address order. */
#include "common.h"
#include "u4.h"

s32 D_80120000 IN_RODATA = 17;

const char D_80120004[] IN_RODATA = "(%4d)\n";

const char D_8012000C[] IN_RODATA = "(%d, %d, %d)\n";

const char D_8012001C[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120030[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120048[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_8012005C[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120070[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_80120088[400] IN_RODATA = {
#include "assets/u4/D_80120088.inc"
};

s32 D_801206C8 IN_RODATA = 0;

s32 D_801206CC[3] IN_RODATA = { 5040, 22528, 23788 };

u8 D_801206D8[16] IN_RODATA = "\\OBBGM1.XA;1";

u8 D_801206E8[12] IN_RODATA = { 136, 0, 18, 128, 100, 0, 0, 0, 0, 0, 1, 0 };

const char D_801206F4[] IN_RODATA = "(%4d)\n";

const char D_801206FC[] IN_RODATA = "(%d, %d, %d)\n";

const char D_8012070C[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120720[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120738[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_8012074C[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120760[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_80120778[8] IN_RODATA = { 0, 0, 0, 6, 0, 0, 0, 0 };

const char D_80120780[] IN_RODATA = "(%4d)\n";

const char D_80120788[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120798[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_801207AC[] IN_RODATA = "primitive : %d, %xh\n";

const char D_801207C4[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_801207D8[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_801207EC[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_80120804[5] IN_RODATA = { 0x24283890, 204, 512, 30, 1 };

s16 D_80120818[4] IN_RODATA = { 0, 2048, 0, 0 };

s32 D_80127020 = 0;

U4Worm *D_80127024 = 0;
