/* S9.BIN: the .rodata before the first jump table and the .data, in address order. */
#include "common.h"
#include "s9.h"

s32 D_80120000 IN_RODATA = 12;

const char D_80120004[] IN_RODATA = "(%4d)\n";

const char D_8012000C[] IN_RODATA = "(%d, %d, %d)\n";

const char D_8012001C[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120030[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120048[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_8012005C[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120070[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_80120088 IN_RODATA = 0;

s32 D_8012008C[20] IN_RODATA = {
    6352, 14944, 16236, 18088, 19220, 19968, 20716, 29468, 38220, 40160, 41420, 43104, 44044, 44984,
    46668, 50968, 55268, 56600, 57676, 58752,
};

u8 D_801200DC[16] IN_RODATA = "\\OBBGM1.XA;1";

const char D_801200EC[] IN_RODATA = "(%4d)\n";

const char D_801200F4[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120104[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120118[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120130[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120144[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120158[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

const char D_80120170[] IN_RODATA = "(%4d)\n";

const char D_80120178[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120188[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_8012019C[] IN_RODATA = "primitive : %d, %xh\n";

const char D_801201B4[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_801201C8[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_801201DC[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_801201F4[36] IN_RODATA = {
    3, 0, 128, 0, 0, 0, 4096, 4096, 4096, 204, 204, 204, 4096, 4096, 4096, 256, 0, 4, 3, 0, -125, 0, 0, 0,
    4096, 4096, 4096, 204, 204, 204, 4096, 4096, 4096, 0, 4, 8,
};

s32 D_80120284[17] IN_RODATA = { 0x00010000, 1, 0, 0, -254, 0, 0, 254, 0, 0, 0, 0, 0, 0, 20, 4, 4 };

s32 D_801202C8[16] IN_RODATA = {
    0xFF80FF7D, 0, 0x0080FF7D, 0, 0xFF80007C, 0, 0x0080007C, 0, 0xFF80FF7D, 65534, 0x0080FF7D, 65534,
    0xFF80007C, 65534, 0x0080007C, 65534,
};

s32 D_80120308[16] IN_RODATA = {
    0xFFDCFFDC, 36, 0x0024FFDC, 36, 0xFFDC0024, 36, 0x00240024, 36, 0xFFDCFFDC, 65500, 0x0024FFDC, 65500,
    0xFFDC0024, 65500, 0x00240024, 65500,
};

s32 D_80120348[12] IN_RODATA = {
    0x00050004, 0x00010000, 0x00010000, 0x00030002, 0x00030002, 0x00070006, 0x00070006, 0x00050004,
    0x00040006, 2, 0x00070005, 0x00030001,
};

u8 D_80120378[32] IN_RODATA = {
    8, 0, 2, 0, 0, 0, 0, 0, 6, 0, 1, 0, 200, 2, 18, 128, 8, 3, 18, 128, 72, 3, 18, 128, 244, 1, 18, 128,
    132, 2, 18, 128,
};

u8 D_80120398[12] IN_RODATA = { 0 };

const char D_801203A4[] IN_RODATA = "(%4d)\n";

const char D_801203AC[] IN_RODATA = "(%d, %d, %d)\n";

const char D_801203BC[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_801203D0[] IN_RODATA = "primitive : %d, %xh\n";

const char D_801203E8[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_801203FC[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120410[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

const char D_80120428[] IN_RODATA = "(%4d)\n";

const char D_80120430[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120440[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120454[] IN_RODATA = "primitive : %d, %xh\n";

const char D_8012046C[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120480[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120494[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_801204AC[10] IN_RODATA = {
    0x3A408080, 0x3A408080, 0x3A408080, 0x3A408080, 0x3A408080, 0x3A408080, 0x3A306060, 0x3A204040,
    0x3A102020, 0x3A000000,
};

S9Obj_801204D4 D_801204D4 IN_RODATA = { { 172, 4, 18, 128 }, 0 };

const char D_801204DC[] IN_RODATA = "(%4d)\n";

const char D_801204E4[] IN_RODATA = "(%d, %d, %d)\n";

const char D_801204F4[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120508[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120520[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120534[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120548[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_80120560[20] IN_RODATA = { 72, 88, 104, 36, 153, 0, 0, 0, 0, 4, 0, 0, 90, 0, 0, 0, 1, 0, 0, 0 };

u8 D_80120574[24] IN_RODATA = { 255, 255, 192, 58, 0, 32, 0, 0, 199, 1, 0, 0, 9, 0, 0, 0, 45, 0, 0, 0, 2, 0, 0, 0 };

u8 D_8012058C[36] IN_RODATA = {
    170, 170, 170, 42, 0, 0, 0, 96, 0, 0, 0, 0, 0, 64, 255, 255, 0, 0, 0, 0, 19, 29, 10, 0, 0, 0, 0, 0,
    153, 1, 0, 0, 240, 0, 1, 0,
};

u8 D_801205B0[16] IN_RODATA = { 41, 0, 0, 0, 255, 255, 255, 98, 30, 0, 0, 0, 136, 0, 0, 0 };

u8 D_801205C0[20] IN_RODATA = { 40, 0, 0, 0, 255, 255, 255, 98, 0, 0, 0, 0, 136, 0, 0, 0, 0, 0, 0, 0 };

S9Obj_8012D0B0_3 *D_801375C8 = 0;

S9Obj_80137508 *D_801375CC = 0;
