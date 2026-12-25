/* BRI1.BIN: the .rodata before the first jump table and the .data, in address order. */
#include "common.h"
#include "bri1.h"

s32 D_80120000 IN_RODATA = 25;

const char D_80120004[] IN_RODATA = "(%4d)\n";

const char D_8012000C[] IN_RODATA = "(%d, %d, %d)\n";

const char D_8012001C[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120030[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120048[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_8012005C[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120070[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_80120088 IN_RODATA = 0;

s32 D_8012008C[4] IN_RODATA = { 5204, 8436, 13080, 21108 };

const char D_8012009C[] IN_RODATA = "(%4d)\n";

const char D_801200A4[] IN_RODATA = "(%d, %d, %d)\n";

const char D_801200B4[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_801200C8[] IN_RODATA = "primitive : %d, %xh\n";

const char D_801200E0[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_801200F4[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120108[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_80120120 IN_RODATA = 0;

u32 D_80127CE0 = 0;

s32 D_80127CE4 = 0;
