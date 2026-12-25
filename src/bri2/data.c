/* BRI2.BIN: the .rodata before the first jump table and the .data, in address order. */
#include "common.h"
#include "bri2.h"

s32 D_80120000 IN_RODATA = 26;

const char D_80120004[] IN_RODATA = "(%4d)\n";

const char D_8012000C[] IN_RODATA = "(%d, %d, %d)\n";

const char D_8012001C[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120030[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120048[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_8012005C[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120070[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_80120088 IN_RODATA = 0;

s32 D_8012008C[3] IN_RODATA = { 5204, 10672, 16140 };

const char D_80120098[] IN_RODATA = "(%4d)\n";

const char D_801200A0[] IN_RODATA = "(%d, %d, %d)\n";

const char D_801200B0[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_801200C4[] IN_RODATA = "primitive : %d, %xh\n";

const char D_801200DC[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_801200F0[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120104[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_8012011C IN_RODATA = 0;

u32 D_8012A490 = 0;

s32 D_8012A494 = 0;
