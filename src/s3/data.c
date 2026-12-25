/* S3.BIN: the .rodata before the first jump table and the .data, in address order. */
#include "common.h"
#include "s3.h"

s32 D_80120000 IN_RODATA = 7;

const char D_80120004[] IN_RODATA = "(%4d)\n";

const char D_8012000C[] IN_RODATA = "(%d, %d, %d)\n";

const char D_8012001C[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120030[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120048[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_8012005C[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120070[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_80120088[400] IN_RODATA = {
#include "assets/s3/D_80120088.inc"
};

s32 D_801206C8 IN_RODATA = 0;

s32 D_801206CC[62] IN_RODATA = {
    11140, 42456, 47992, 53528, 57436, 58696, 59684, 60176, 60572, 63880, 64636, 65392, 0x00010264,
    0x00010558, 0x0001084C, 0x00010B40, 0x00010E34, 0x00011128, 0x0001141C, 0x00011710, 0x00011A04,
    0x00011CF8, 0x00011FEC, 0x000122E0, 0x000125D4, 0x000128C8, 0x00012BBC, 0x00012EB0, 0x000131A4,
    0x00013498, 0x0001378C, 0x00013A80, 0x00013D74, 0x00014068, 0x0001435C, 0x00014650, 0x00014944,
    0x00014C38, 0x00014F2C, 0x00015220, 0x00015514, 0x00015808, 0x00015AFC, 0x00015DF0, 0x000160E4,
    0x000163D8, 0x000166CC, 0x000169C0, 0x00016CB4, 0x00016FA8, 0x000173D4, 0x00017800, 0x000179DC,
    0x00017BB8, 0x0001813C, 0x000186C0, 0x0001889C, 0x00018A78, 0x00018B4C, 0x00018C20, 0x000191EC,
    0x000197B8,
};

u8 D_801207C4[16] IN_RODATA = "\\OBBGM1.XA;1";

u8 D_801207D4[12] IN_RODATA = { 136, 0, 18, 128, 100, 0, 0, 0, 0, 0, 1, 0 };

const char D_801207E0[] IN_RODATA = "(%4d)\n";

const char D_801207E8[] IN_RODATA = "(%d, %d, %d)\n";

const char D_801207F8[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_8012080C[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120824[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120838[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_8012084C[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_80120864[6] IN_RODATA = { 0x3A000000, 0x3A5C5C5C, 0x3A5C5C5C, 0x3A4E4E4E, 0x3A191919, 0x3A000000 };

S3Obj_8012087C D_8012087C IN_RODATA = { { 100, 8, 18, 128 }, 2 };

u8 D_80120881 IN_RODATA = 0;

u8 D_80120882 IN_RODATA = 1;

const char D_80120884[] IN_RODATA = "(%4d)\n";

const char D_8012088C[] IN_RODATA = "(%d, %d, %d)\n";

const char D_8012089C[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_801208B0[] IN_RODATA = "primitive : %d, %xh\n";

const char D_801208C8[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_801208DC[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_801208F0[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

const char D_80120908[] IN_RODATA = "(%4d)\n";

const char D_80120910[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120920[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120934[] IN_RODATA = "primitive : %d, %xh\n";

const char D_8012094C[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120960[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120974[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_8012098C[10] IN_RODATA = {
    0x3A1010FF, 0x3A1010FF, 0x3A1010FF, 0x3A1010FF, 0x3A1010FF, 0x3A1010FF, 0x3A1010FF, 0x3A1010FF,
    0x3A1010FF, 0x3A1010FF,
};

u8 D_801209B4[8] IN_RODATA = { 140, 9, 18, 128, 0, 0, 1, 0 };

const char D_801209BC[] IN_RODATA = "(%4d)\n";

const char D_801209C4[] IN_RODATA = "(%d, %d, %d)\n";

const char D_801209D4[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_801209E8[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120A00[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120A14[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120A28[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_80120A40[10] IN_RODATA = {
    0x3A80FFFF, 0x3A63E2E2, 0x3A47C6C6, 0x3A2AB4AA, 0x3A0E8E8E, 0x3A007171, 0x3A005757, 0x3A003E3E,
    0x3A002525, 0x3A000000,
};

S3Obj_80120A68 D_80120A68 IN_RODATA = { { 64, 10, 18, 128 }, 0 };

const char D_80120A70[] IN_RODATA = "(%4d)\n";

const char D_80120A78[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120A88[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120A9C[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120AB4[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120AC8[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120ADC[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_80120AF4[5] IN_RODATA = { 0x3A000000, 0x3A56606A, 0x3A56606A, 0x3A2B3035, 0x3A000000 };

S3TrailDef D_80120B08 IN_RODATA = { { 244, 10, 18, 128 }, 1 };

u8 D_80120B0D IN_RODATA = 0;

u8 D_80120B0E IN_RODATA = 1;

SVec4 D_80120B10[2] IN_RODATA = { { 1452, 826, 998, 0 }, { -1452, 826, 998, 0 } };

u8 D_80120B20[20] IN_RODATA = { 128, 64, 64, 36, 51, 1, 0, 0, 0, 2, 0, 0, 30, 0, 0, 0, 1, 0, 0, 0 };

u8 D_80120B34[24] IN_RODATA = { 255, 255, 192, 58, 0, 16, 0, 0, 199, 1, 0, 0, 9, 0, 0, 0, 45, 0, 0, 0, 2, 0, 0, 0 };

const char D_80120B4C[] IN_RODATA = "(%4d)\n";

const char D_80120B54[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120B64[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120B78[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120B90[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120BA4[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120BB8[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_80120BD0[8] IN_RODATA = { 0x3A000000, 0x3A5C5C5C, 0x3A5C5C5C, 0x3A5C5C5C, 0x3A4E4E4E, 0x3A323232, 0x3A191919, 0x3A000000 };

S3Obj_80120BF0 D_80120BF0 IN_RODATA = { { 208, 11, 18, 128 }, 2 };

u8 D_80120BF5 IN_RODATA = 0;

u8 D_80120BF6 IN_RODATA = 1;

const char D_80120BF8[] IN_RODATA = "(%4d)\n";

const char D_80120C00[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120C10[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120C24[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120C3C[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120C50[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120C64[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_80120C7C[12] IN_RODATA = { 128, 0, 0, 0, 255, 128, 0, 82, 15, 0, 0, 0 };

u8 D_80120C88[8] IN_RODATA = { 255, 255, 255, 58, 16, 16, 16, 58 };

u8 D_80120C90[16] IN_RODATA = { 255, 128, 16, 58, 128, 16, 16, 58, 40, 37, 52, 100, 41, 10, 0, 0 };

const char D_80120CA0[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120CB0[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120CC4[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120CDC[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120CF0[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120D04[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_80120D1C[8] IN_RODATA = { 0 };

u8 D_80120D24[24] IN_RODATA = { 255, 255, 192, 58, 0, 16, 0, 0, 199, 1, 0, 0, 9, 0, 0, 0, 45, 0, 0, 0, 2, 0, 0, 0 };

const char D_80120D3C[] IN_RODATA = "(%4d)\n";

const char D_80120D44[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120D54[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120D68[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120D80[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120D94[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120DA8[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_80120DC0[408] IN_RODATA = {
#include "assets/s3/D_80120DC0.inc"
};

const char D_80121420[] IN_RODATA = "%)K:)%";

s32 D_80121428[58] IN_RODATA = {
    62368, 0x00400000, 0x3AC9299F, 9589, 62485, 0x00400000, 0x3B472A17, 9665, 62599, 0x00400000,
    0x3BC32A8C, 9739, 62713, 0x00400000, 0x3C3F2B00, 9812, 62825, 0x00400000, 0x3CBA2B72, 9884, 62935,
    0x00400000, 0x3D342BE1, 9955, 63044, 0x00400000, 0x3DAD2C4E, 10024, 63151, 0x00400000, 0x3E242CB8,
    10092, 63256, 0x00400000, 0x3E9A2D21, 10159, 63360, 0x00400000, 0x3F0F2D87, 10224, 63462, 0x00400000,
    0x3F822DEA, 10288, 63562, 0x00400000, 0x3FF32E4C, 10350, 63660, 0x00400000, 0x40632EAA, 10411, 63756,
    0x00400000, 0x40D12F07, 10471, 63851, 0x00400000,
};

const char D_80121510[] IN_RODATA = "`/>A!)";

s32 D_80121518[130] IN_RODATA = {
#include "assets/s3/D_80121518.inc"
};

s32 D_80121720[69] IN_RODATA = {
#include "assets/s3/D_80121720.inc"
};

u8 D_80121834[672] IN_RODATA = {
#include "assets/s3/D_80121834.inc"
};

u8 D_80121AD4[312] IN_RODATA = {
#include "assets/s3/D_80121AD4.inc"
};

u8 D_80121C0C[24] IN_RODATA = { 255, 255, 192, 58, 0, 16, 0, 0, 68, 0, 0, 0, 30, 0, 0, 0, 15, 0, 0, 0, 2, 0, 0, 0 };

u8 D_80121C24[20] IN_RODATA = { 64, 72, 88, 36, 153, 0, 0, 0, 0, 2, 0, 0, 90, 0, 0, 0, 1, 0, 0, 0 };

s32 D_80121C38[2] IN_RODATA = { 3387, 2979 };

u8 D_80121C40[32] IN_RODATA = {
    0, 0, 127, 0, 221, 244, 0, 0, 0, 0, 214, 255, 230, 9, 0, 0, 0, 0, 222, 255, 233, 235, 0, 0, 0, 0, 24,
    0, 174, 12, 0, 0,
};

u8 D_80121C60[16] IN_RODATA = { 0, 0, 0, 0, 0, 240, 0, 0, 0, 0, 0, 0, 0, 16, 0, 0 };

u8 D_80121C70[32] IN_RODATA = {
    255, 255, 192, 58, 0, 32, 0, 0, 199, 1, 0, 0, 9, 0, 0, 0, 45, 0, 0, 0, 2, 0, 0, 0, 128, 128, 128, 58,
    255, 128, 128, 58,
};

s32 D_80121C90[8] IN_RODATA = { 2560, 2325, 2206, 1860, 1710, 1507, 1435, 1475 };

u8 D_80121CB0[112] IN_RODATA = {
    147, 244, 103, 3, 72, 18, 0, 0, 197, 247, 139, 2, 205, 5, 0, 0, 48, 246, 106, 2, 165, 249, 0, 0, 80,
    254, 97, 0, 111, 244, 0, 0, 135, 0, 159, 255, 20, 253, 0, 0, 112, 6, 117, 253, 82, 245, 0, 0, 2, 4,
    122, 254, 235, 237, 0, 0, 8, 12, 43, 251, 167, 235, 0, 0, 95, 244, 72, 3, 84, 24, 0, 0, 61, 254, 180,
    1, 26, 249, 0, 0, 133, 5, 149, 254, 229, 241, 0, 0, 194, 250, 125, 254, 128, 0, 0, 0, 190, 250, 120,
    255, 91, 245, 0, 0, 110, 8, 110, 250, 48, 238, 0, 0,
};

u8 D_80121D20[112] IN_RODATA = {
    109, 11, 103, 3, 72, 18, 0, 0, 59, 8, 139, 2, 205, 5, 0, 0, 208, 9, 106, 2, 165, 249, 0, 0, 176, 1,
    97, 0, 111, 244, 0, 0, 121, 255, 159, 255, 20, 253, 0, 0, 144, 249, 117, 253, 82, 245, 0, 0, 254, 251,
    122, 254, 235, 237, 0, 0, 248, 243, 43, 251, 167, 235, 0, 0, 161, 11, 72, 3, 84, 24, 0, 0, 216, 1,
    180, 1, 26, 249, 0, 0, 123, 250, 149, 254, 229, 241, 0, 0, 62, 5, 125, 254, 128, 0, 0, 0, 66, 5, 120,
    255, 91, 245, 0, 0, 146, 247, 110, 250, 48, 238, 0, 0,
};

u8 D_80121D90[48] IN_RODATA = {
    0, 0, 0, 0, 0, 16, 0, 0, 0, 0, 0, 16, 0, 0, 0, 0, 0, 0, 0, 16, 0, 0, 0, 0, 0, 0, 0, 240, 0, 0, 0, 0,
    0, 0, 0, 240, 0, 0, 0, 0, 0, 0, 0, 240, 0, 0, 0, 0,
};

u8 D_80121DC0[24] IN_RODATA = { 255, 255, 192, 58, 0, 32, 0, 0, 199, 1, 0, 0, 9, 0, 0, 0, 45, 0, 0, 0, 2, 0, 0, 0 };

u8 D_80121DD8[24] IN_RODATA = { 96, 128, 96, 58, 0, 0, 0, 58, 48, 64, 48, 58, 48, 64, 48, 58, 0, 0, 0, 58, 0, 0, 0, 58 };

u8 D_80121DF0[12] IN_RODATA = { 192, 13, 18, 128, 150, 0, 1, 0, 1, 0, 1, 0 };

s32 D_801377C8[4][10] = {
    {
        63896, 64652, 65408, 0x00010274, 0x00010568, 0x0001085C, 0x00010B50, 0x00010E44, 0x00011138,
        0x0001142C,
    },
    {
        0x00011720, 0x00011A14, 0x00011D08, 0x00011FFC, 0x000122F0, 0x000125E4, 0x000128D8, 0x00012BCC,
        0x00012EC0, 0x000131B4,
    },
    {
        0x000134A8, 0x0001379C, 0x00013A90, 0x00013D84, 0x00014078, 0x0001436C, 0x00014660, 0x00014954,
        0x00014C48, 0x00014F3C,
    },
    {
        0x00015230, 0x00015524, 0x00015818, 0x00015B0C, 0x00015E00, 0x000160F4, 0x000163E8, 0x000166DC,
        0x000169D0, 0x00016CC4,
    },
};

s32 D_80137868[3][2] = { { 60192, 59700 }, { 0x00017810, 0x000186D0 }, { 0x000179EC, 0x000188AC } };

S3Obj_801344F4 *D_80137880 = 0;
