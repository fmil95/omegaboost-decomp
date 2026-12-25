/* U6.BIN: the .rodata before the first jump table and the .data, in address order. */
#include "common.h"
#include "u6.h"

s32 D_80120000 IN_RODATA = 19;

const char D_80120004[] IN_RODATA = "(%4d)\n";

const char D_8012000C[] IN_RODATA = "(%d, %d, %d)\n";

const char D_8012001C[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120030[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120048[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_8012005C[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120070[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_80120088[400] IN_RODATA = {
#include "assets/u6/D_80120088.inc"
};

s32 D_801206C8 IN_RODATA = 0;

s32 D_801206CC[4] IN_RODATA = { 12456, 16088, 23860, 29328 };

u8 D_801206DC[16] IN_RODATA = "\\OBBGM2.XA;1";

u8 D_801206EC[12] IN_RODATA = { 136, 0, 18, 128, 100, 0, 0, 0, 0, 0, 1, 0 };

const char D_801206F8[] IN_RODATA = "(%4d)\n";

const char D_80120700[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120710[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120724[] IN_RODATA = "primitive : %d, %xh\n";

const char D_8012073C[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120750[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120764[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

Vec3 D_8012077C IN_RODATA = { 0, 0, 0x00444444 };

Vec3 D_80120788 IN_RODATA = { 0, 0, 0x00555555 };

s32 D_80120794 IN_RODATA = 0;

s32 D_80126A68 = 0;

U6Obj_8012690C *D_80126A6C = 0;
