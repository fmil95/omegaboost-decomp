/* LOGO.BIN: the .rodata before the first jump table and the .data, in address order. */
#include "common.h"
#include "logo.h"
#include "cdcheck.h"

s32 D_80120000 IN_RODATA = 31;

const char D_80120004[] IN_RODATA = "(%4d)\n";

const char D_8012000C[] IN_RODATA = "(%d, %d, %d)\n";

const char D_8012001C[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120030[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120048[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_8012005C[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120070[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

const char D_80120088[] IN_RODATA = "(%4d)\n";

const char D_80120090[] IN_RODATA = "(%d, %d, %d)\n";

const char D_801200A0[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_801200B4[] IN_RODATA = "primitive : %d, %xh\n";

const char D_801200CC[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_801200E0[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_801200F4[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

const u32 D_8012010C[20] = {
    0xA65BDF7A, 0xCEBD8765, 0xFABCE5CA, 0xB65D765B, 0xA76DF876, 0xAB76DF5A, 0xE7ECA7B7, 0x4FACBE65,
    0x4ACBE6A5, 0xBDF6A5B4, 0xEFCB6D54, 0xFACBEF6B, 0xAD5F46CB, 0xA5EBA6D5, 0xA65BDF7A, 0xCEBD8765,
    0xFABCE5CA, 0xB65D765B, 0xA76DF876, 0xAB76DF5A,
};

const char D_8012015C[] IN_RODATA = "(%4d)\n";

const char D_80120164[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120174[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120188[] IN_RODATA = "primitive : %d, %xh\n";

const char D_801201A0[] IN_RODATA = "(%4d)\n";

const char D_801201A8[] IN_RODATA = "(%d, %d, %d)\n";

const char D_801201B8[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_801201CC[] IN_RODATA = "primitive : %d, %xh\n";

u8 D_801201E4[16] IN_RODATA = { 18, 0, 0, 0, 255, 255, 255, 98, 0, 0, 0, 0, 136, 0, 0, 0 };

u8 D_801201F4[20] IN_RODATA = { 19, 0, 0, 0, 255, 255, 255, 98, 0, 0, 0, 0, 136, 0, 0, 0, 0, 0, 0, 0 };

s32 D_801220D0[3] = { 0, 0x001C7350, 0x01100000 };

CdCommand D_801220DC[10] = {
    { 1, 0, 1, 3 }, { 7, 0, 1, 5 }, { 2, 3, 1, 3 }, { 22, 0, 1, 5 }, { 14, 1, 1, 3 }, { 25, 1, 4, 3 },
    { 11, 0, 1, 3 }, { 3, 0, 1, 3 }, { 25, 1, 2, 3 }, { 9, 0, 1, 5 },
};

volatile u8 *D_80122104 = (void *)0x1F801800;

volatile u8 *D_80122108 = (void *)0x1F801801;

volatile u8 *D_8012210C = (void *)0x1F801802;

volatile u8 *D_80122110 = (void *)0x1F801803;

u8 D_80122114[8] = { 0 };

u8 D_8012211C[8] = { 0 };

u8 D_80122124[8][2] = { { 0 }, { 6, 5 }, { 12, 10 }, { 18, 15 }, { 24, 20 }, { 30, 25 }, { 35, 30 }, { 40, 34 } };

char D_80122134[] = "-&1)5,8/;1=3>4?5@6";

s32 D_80122148[3] = { 0 };

s32 D_80122154 = 0;

s32 D_80122158[3] = { 0 };
