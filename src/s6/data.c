/* S6.BIN: the .rodata before the first jump table and the .data, in address order. */
#include "common.h"
#include "s6.h"

s32 D_80120000 IN_RODATA = 10;

const char D_80120004[] IN_RODATA = "(%4d)\n";

const char D_8012000C[] IN_RODATA = "(%d, %d, %d)\n";

const char D_8012001C[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120030[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120048[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_8012005C[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120070[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_80120088[400] IN_RODATA = {
#include "assets/s6/D_80120088.inc"
};

s32 D_801206C8 IN_RODATA = 0;

s32 D_801206CC[50] IN_RODATA = {
    23696, 28736, 36508, 41976, 43460, 48280, 48940, 49968, 50228, 50488, 50620, 50752, 51012, 51272,
    51532, 51792, 52052, 52312, 52572, 52832, 53372, 53912, 54452, 54992, 55532, 56472, 56796, 56984,
    57308, 57496, 57820, 58008, 58332, 58520, 58844, 59032, 59356, 59544, 59868, 60056, 60380, 60568,
    60740, 60912, 61276, 61640, 62644, 63680, 65148, 0x00010368,
};

u8 D_80120794[16] IN_RODATA = "\\OBBGM1.XA;1";

u8 D_801207A4[12] IN_RODATA = { 136, 0, 18, 128, 100, 0, 0, 0, 0, 0, 1, 0 };

const char D_801207B0[] IN_RODATA = "(%4d)\n";

const char D_801207B8[] IN_RODATA = "(%d, %d, %d)\n";

const char D_801207C8[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_801207DC[] IN_RODATA = "primitive : %d, %xh\n";

const char D_801207F4[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120808[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_8012081C[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_80120834[12] IN_RODATA = { 128, 0, 0, 0, 255, 128, 0, 82, 15, 0, 0, 0 };

u8 D_80120840[8] IN_RODATA = { 255, 255, 255, 58, 16, 16, 16, 58 };

u8 D_80120848[16] IN_RODATA = { 255, 128, 16, 58, 128, 16, 16, 58, 40, 37, 52, 100, 41, 10, 0, 0 };

const char D_80120858[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120868[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_8012087C[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120894[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_801208A8[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_801208BC[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_801208D4[24] IN_RODATA = { 255, 255, 192, 58, 0, 4, 0, 0, 170, 0, 0, 0, 9, 0, 0, 0, 15, 0, 0, 0, 2, 0, 0, 0 };

const char D_801208EC[] IN_RODATA = "(%4d)\n";

const char D_801208F4[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120904[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120918[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120930[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120944[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120958[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_80120970[12] IN_RODATA = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 40, 0, 0 };

const char D_8012097C[] IN_RODATA = "(%4d)\n";

const char D_80120984[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120994[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_801209A8[] IN_RODATA = "primitive : %d, %xh\n";

const char D_801209C0[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_801209D4[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_801209E8[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_80120A00[12] IN_RODATA = { 255, 255, 192, 58, 0, 4, 0, 24, 3, 0, 0, 0 };

s32 D_80120A0C[10] IN_RODATA = {
    0x3A80C0FF, 0x3A70A8DF, 0x3A6090BF, 0x3A50789F, 0x3A40607F, 0x3A30485F, 0x3A20303F, 0x3A10181F,
    0x3A80C0FF, 0x3A000000,
};

const char D_80120A34[] IN_RODATA = "(%4d)\n";

const char D_80120A3C[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120A4C[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120A60[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120A78[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120A8C[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120AA0[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_80120AB8[2] IN_RODATA = { 0x52FF8080, 0x52FF80FF };

const char D_80120AC0[] IN_RODATA = "(%4d)\n";

const char D_80120AC8[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120AD8[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120AEC[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120B04[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120B18[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120B2C[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_80120B44[16] IN_RODATA = {
    0x3A000000, 0x3A5C5C5C, 0x3A5C5C5C, 0x3A5C5C5C, 0x3A5C5C5C, 0x3A5C5C5C, 0x3A5C5C5C, 0x3A5C5C5C,
    0x3A5C5C5C, 0x3A5C5C5C, 0x3A5C5C5C, 0x3A5C5C5C, 0x3A4E4E4E, 0x3A323232, 0x3A191919, 0x3A000000,
};

S6Obj_80120B84 D_80120B84 IN_RODATA = { { 68, 11, 18, 128 }, 1 };

u8 D_80120B89 IN_RODATA = 0;

u8 D_80120B8A IN_RODATA = 1;

const char D_80120B8C[] IN_RODATA = "(%4d)\n";

const char D_80120B94[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120BA4[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120BB8[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120BD0[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120BE4[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120BF8[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_80120C10[40] IN_RODATA = {
    0, 0, 0, 0, 128, 243, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 128, 12, 0, 0, 29, 6, 55, 1, 48, 246,
    0, 0, 227, 249, 55, 1, 48, 246, 0, 0,
};

S6Obj_80129DB0 D_80120C38 IN_RODATA = { 1024, 8192, 1280, 120 };

u8 D_80120C48[8] IN_RODATA = { 255, 255, 192, 58, 0, 8, 0, 0 };

u8 D_80120C50[44] IN_RODATA = {
    64, 64, 64, 36, 153, 0, 0, 0, 0, 2, 0, 0, 90, 0, 0, 0, 1, 0, 0, 0, 255, 16, 16, 58, 0, 0, 0, 58, 128,
    128, 128, 58, 255, 128, 128, 58, 40, 37, 52, 100, 41, 10, 0, 0,
};

const char D_80120C7C[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120C8C[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120CA0[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120CB8[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120CCC[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120CE0[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_80120CF8[12] IN_RODATA = { 128, 0, 0, 0, 255, 128, 0, 82, 15, 0, 0, 0 };

const char D_80120D04[] IN_RODATA = "(%4d)\n";

const char D_80120D0C[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120D1C[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120D30[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120D48[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120D5C[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120D70[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_80120D88[8] IN_RODATA = { 128, 128, 128, 58, 0, 0, 0, 58 };

u8 D_80120D90[16] IN_RODATA = { 255, 16, 16, 58, 128, 16, 16, 58, 40, 37, 52, 100, 41, 10, 0, 0 };

const char D_80120DA0[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120DB0[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120DC4[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120DDC[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120DF0[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120E04[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_80120E1C[20] IN_RODATA = { 64, 64, 64, 36, 153, 0, 0, 0, 0, 1, 0, 0, 30, 0, 0, 0, 1, 0, 0, 0 };

const char D_80120E30[] IN_RODATA = "(%4d)\n";

const char D_80120E38[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120E48[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120E5C[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120E74[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120E88[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120E9C[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_80120EB4[20] IN_RODATA = {
    0x3A4080FF, 0x3A4080FF, 0x3A4080FF, 0x3A4080FF, 0x3A4080FF, 0x3A4080FF, 0x3A4080FF, 0x3A4080FF,
    0x3A4080FF, 0x3A4080FF, 0x3A4080FF, 0x3A4080FF, 0x3A4080FF, 0x3A366DDA, 0x3A2D5BB6, 0x3A244991,
    0x3A1B366D, 0x3A122448, 0x3A091224, 0x3A000000,
};

S6Obj_80120F04 D_80120F04 IN_RODATA = { { 180, 14, 18, 128 }, 0 };

const char D_80120F0C[] IN_RODATA = "(%4d)\n";

const char D_80120F14[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120F24[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120F38[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120F50[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120F64[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120F78[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_80120F90[16] IN_RODATA = {
    0x3A000000, 0x3A5C5C5C, 0x3A5C5C5C, 0x3A5C5C5C, 0x3A5C5C5C, 0x3A5C5C5C, 0x3A5C5C5C, 0x3A5C5C5C,
    0x3A5C5C5C, 0x3A5C5C5C, 0x3A5C5C5C, 0x3A5C5C5C, 0x3A4E4E4E, 0x3A323232, 0x3A191919, 0x3A000000,
};

S6Obj_80120FD0 D_80120FD0 IN_RODATA = { { 144, 15, 18, 128 }, 1 };

u8 D_80120FD5 IN_RODATA = 0;

u8 D_80120FD6 IN_RODATA = 1;

const char D_80120FD8[] IN_RODATA = "(%4d)\n";

const char D_80120FE0[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120FF0[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80121004[] IN_RODATA = "primitive : %d, %xh\n";

const char D_8012101C[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80121030[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80121044[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_8012105C[8] IN_RODATA = { 0, 0, 0, 0, 0, 4, 0, 0 };

u8 D_80121064[8] IN_RODATA = { 0, 0, 0, 0, 0, 6, 0, 0 };

u8 D_8012106C[8] IN_RODATA = { 255, 255, 255, 58, 16, 16, 16, 58 };

u8 D_80121074[16] IN_RODATA = { 255, 128, 16, 58, 128, 16, 16, 58, 40, 37, 52, 100, 41, 10, 0, 0 };

const char D_80121084[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80121094[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_801210A8[] IN_RODATA = "primitive : %d, %xh\n";

const char D_801210C0[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_801210D4[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_801210E8[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_80121100[5] IN_RODATA = { 3840, 3840, 3840, 3840, 1280 };

u8 D_80121114[264] IN_RODATA = {
#include "assets/s6/D_80121114.inc"
};

u8 D_8012121C[144] IN_RODATA = {
    206, 244, 50, 11, 71, 2, 0, 0, 206, 244, 50, 11, 185, 253, 0, 0, 206, 244, 206, 244, 71, 2, 0, 0, 206,
    244, 206, 244, 185, 253, 0, 0, 50, 11, 50, 11, 71, 2, 0, 0, 50, 11, 50, 11, 185, 253, 0, 0, 50, 11,
    206, 244, 71, 2, 0, 0, 50, 11, 206, 244, 185, 253, 0, 0, 28, 240, 248, 255, 215, 1, 0, 0, 3, 240, 0,
    0, 109, 255, 0, 0, 3, 240, 0, 0, 109, 255, 0, 0, 228, 15, 248, 255, 215, 1, 0, 0, 253, 15, 0, 0, 109,
    255, 0, 0, 253, 15, 0, 0, 109, 255, 0, 0, 0, 0, 0, 0, 0, 240, 0, 0, 0, 0, 213, 15, 183, 253, 0, 0, 0,
    0, 221, 15, 236, 253, 0, 0, 0, 0, 1, 240, 49, 0, 0, 0,
};

u8 D_801212AC[20] IN_RODATA = { 2, 2, 2, 2, 2, 2, 2, 2, 1, 4, 1, 1, 4, 1, 1, 1, 1, 1, 0, 0 };

SVec4 D_801212C0[1] IN_RODATA = { { 0, 4096, 0, 0 } };

s32 D_801212C8[2] IN_RODATA = { 61440, 0 };

s32 D_801212D0[2] IN_RODATA = { 0xF0000000, 0 };

s32 D_801212D8[2] IN_RODATA = { 4096, 0 };

s32 D_801212E0[2] IN_RODATA = { 0xF0000000, 0 };

s32 D_801212E8[2] IN_RODATA = { 0x10000000, 0 };

u8 D_801212F0[80] IN_RODATA = {
    255, 255, 192, 58, 0, 0, 0, 58, 0, 8, 0, 0, 1, 0, 0, 0, 255, 255, 192, 58, 0, 0, 0, 58, 0, 16, 0, 0,
    7, 0, 0, 0, 192, 192, 128, 58, 0, 0, 0, 58, 0, 16, 0, 0, 1, 0, 0, 0, 128, 128, 64, 58, 0, 0, 0, 58, 0,
    16, 0, 0, 1, 0, 0, 0, 64, 64, 0, 58, 0, 0, 0, 58, 0, 16, 0, 0, 1, 0, 0, 0,
};

u8 D_80121340[80] IN_RODATA = {
    255, 255, 192, 58, 0, 0, 0, 58, 0, 16, 0, 0, 1, 0, 0, 0, 255, 255, 192, 58, 0, 0, 0, 58, 0, 32, 0, 0,
    60, 0, 0, 0, 192, 192, 128, 58, 0, 0, 0, 58, 0, 32, 0, 0, 1, 0, 0, 0, 128, 128, 64, 58, 0, 0, 0, 58,
    0, 32, 0, 0, 1, 0, 0, 0, 64, 64, 0, 58, 0, 0, 0, 58, 0, 32, 0, 0, 1, 0, 0, 0,
};

u8 D_80121390[48] IN_RODATA = {
    128, 0, 0, 58, 0, 0, 128, 58, 0, 16, 0, 0, 15, 0, 0, 0, 64, 0, 0, 58, 0, 0, 64, 58, 0, 16, 0, 0, 1, 0,
    0, 0, 64, 0, 0, 58, 0, 0, 64, 58, 0, 8, 0, 0, 1, 0, 0, 0,
};

u8 D_801213C0[20] IN_RODATA = { 128, 112, 96, 36, 153, 0, 0, 0, 0, 2, 0, 0, 90, 0, 0, 0, 1, 0, 0, 0 };

u8 D_801213D4[20] IN_RODATA = { 48, 48, 96, 34, 136, 0, 0, 0, 0, 4, 0, 0, 60, 0, 0, 0, 32, 2, 0, 225 };

u8 D_801213E8[20] IN_RODATA = { 96, 48, 48, 34, 136, 0, 0, 0, 0, 4, 0, 0, 60, 0, 0, 0, 32, 2, 0, 225 };

u8 D_801213FC[20] IN_RODATA = { 72, 48, 72, 34, 136, 0, 0, 0, 0, 4, 0, 0, 60, 0, 0, 0, 32, 2, 0, 225 };

SVec4 D_80121410[6] IN_RODATA = {
    { 0, 384, 2816, 0 }, { -384, 0, 2816, 0 }, { 0, -384, 2816, 0 }, { 384, 0, 2816, 0 },
    { 0, -384, 2816, 0 }, { 0, 1024, 0, 0 },
};

u8 D_80121440[8] IN_RODATA = { 255, 255, 128, 58, 0, 32, 0, 0 };

MoveRect D_80121448 IN_RODATA = { 0x00EC0280, 0x00010040 };

s32 D_80121450 IN_RODATA = 0;
