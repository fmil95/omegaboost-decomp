/* U2.BIN: the .rodata before the first jump table and the .data, in address order. */
#include "common.h"
#include "u2.h"

s32 D_80120000 IN_RODATA = 15;

const char D_80120004[] IN_RODATA = "(%4d)\n";

const char D_8012000C[] IN_RODATA = "(%d, %d, %d)\n";

const char D_8012001C[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120030[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120048[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_8012005C[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120070[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_80120088[400] IN_RODATA = {
#include "assets/u2/D_80120088.inc"
};

s32 D_801206C8 IN_RODATA = 0;

s32 D_801206CC[7] IN_RODATA = { 16000, 28044, 44044, 56088, 0x00011998, 0x000148A4, 0x00016700 };

u8 D_801206E8[16] IN_RODATA = "\\OBBGM2.XA;1";

u8 D_801206F8[12] IN_RODATA = { 136, 0, 18, 128, 100, 0, 0, 0, 0, 0, 1, 0 };

const char D_80120704[] IN_RODATA = "(%4d)\n";

const char D_8012070C[] IN_RODATA = "(%d, %d, %d)\n";

const char D_8012071C[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120730[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120748[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_8012075C[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120770[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

const char D_80120788[] IN_RODATA = "(%4d)\n";

const char D_80120790[] IN_RODATA = "(%d, %d, %d)\n";

const char D_801207A0[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_801207B4[] IN_RODATA = "primitive : %d, %xh\n";

const char D_801207CC[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_801207E0[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_801207F4[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

const char D_8012080C[] IN_RODATA = "(%4d)\n";

const char D_80120814[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120824[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120838[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120850[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120864[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120878[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_80120890[12] IN_RODATA = { 128, 0, 0, 0, 255, 128, 0, 82, 15, 0, 0, 0 };

u8 D_8012089C[8] IN_RODATA = { 255, 255, 255, 58, 16, 16, 16, 58 };

u8 D_801208A4[16] IN_RODATA = { 255, 128, 16, 58, 128, 16, 16, 58, 40, 37, 52, 100, 41, 10, 0, 0 };

const char D_801208B4[] IN_RODATA = "(%d, %d, %d)\n";

const char D_801208C4[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_801208D8[] IN_RODATA = "primitive : %d, %xh\n";

const char D_801208F0[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120904[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120918[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_80120930[900] IN_RODATA = {
#include "assets/u2/D_80120930.inc"
};

u8 D_80121740[8] IN_RODATA = { 0, 0, 0, 0, 0, 254, 0, 0 };

u8 D_80121748[12] IN_RODATA = { 255, 0, 128, 78, 32, 0, 0, 0, 17, 1, 0, 0 };

u8 D_80121754[8] IN_RODATA = { 0, 0, 0, 4, 0, 0, 0, 0 };

u8 D_8012175C[8] IN_RODATA = { 0, 0, 0, 0, 128, 2, 0, 0 };

u8 D_80121764[8] IN_RODATA = { 0, 0, 0, 252, 0, 0, 0, 0 };

u8 D_8012176C[20] IN_RODATA = { 64, 64, 64, 36, 51, 1, 0, 0, 0, 1, 0, 0, 15, 0, 0, 0, 1, 0, 0, 0 };

u8 D_80121780[12] IN_RODATA = { 128, 64, 64, 58, 128, 1, 0, 6, 3, 0, 0, 0 };

u8 D_8012178C[12] IN_RODATA = { 0, 0, 0, 0, 0, 0, 0, 0, 68, 68, 68, 0 };

u8 D_80121798[12] IN_RODATA = { 0, 0, 0, 0, 0, 0, 0, 0, 85, 85, 85, 0 };

u8 D_801217A4[12] IN_RODATA = { 128, 64, 64, 58, 128, 1, 0, 6, 3, 0, 0, 0 };

u8 D_801217B0[12] IN_RODATA = { 0, 0, 0, 0, 0, 0, 0, 0, 68, 68, 68, 0 };

u8 D_801217BC[12] IN_RODATA = { 0, 0, 0, 0, 0, 0, 0, 0, 85, 85, 85, 0 };

u8 D_801217C8[12] IN_RODATA = { 128, 64, 64, 58, 128, 1, 0, 6, 3, 0, 0, 0 };

u8 D_801217D4[12] IN_RODATA = { 0, 0, 0, 0, 0, 0, 0, 0, 68, 68, 68, 0 };

u8 D_801217E0[12] IN_RODATA = { 0, 0, 0, 0, 0, 0, 0, 0, 85, 85, 85, 0 };

u8 D_801217EC[24] IN_RODATA = { 255, 255, 192, 58, 0, 16, 0, 0, 199, 1, 0, 0, 9, 0, 0, 0, 45, 0, 0, 0, 2, 0, 0, 0 };

const char D_80121804[] IN_RODATA = "(%4d)\n";

const char D_8012180C[] IN_RODATA = "(%d, %d, %d)\n";

const char D_8012181C[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80121830[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80121848[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_8012185C[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80121870[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_80121888[36] IN_RODATA = {
    0, 0, 0, 0, 0, 0, 0, 0, 0, 128, 254, 255, 0, 0, 0, 0, 0, 128, 254, 255, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    128, 1, 0, 0, 0, 0, 0,
};

u8 D_801218AC[24] IN_RODATA = {
    224, 109, 18, 128, 150, 0, 0, 0, 0, 110, 18, 128, 156, 255, 255, 255, 0, 0, 0, 0, 156, 255, 255, 255,
};

s32 D_80126E5C[3] = { 0, 200, 400 };
