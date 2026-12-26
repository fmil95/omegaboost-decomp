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

void func_80122378(void *arg0) {
    s32 ty;
    s32 clutX;
    s32 clutY;

    func_8008A81C(4);
    func_8008A8E0(0x28, 0x28);
    playSoundB(4, 1);
    func_800769C0(D_80120794, 0, 0xB7FC, 1);
    ty = 0;
    clutX = 0x28;
    clutY = 0xE2;
    resetRenderStack();
    setRenderTexture(getTPage(0, 1, 0x300, ty), clutX, clutY);
    setModelDepth(5);
    setRenderColorSemi(0x80, 0x80, 0x80);
    func_80039128(arg0);
    func_80124B80(arg0);
    func_80063D70(arg0);
    func_800729F8(arg0);
    func_8006000C(arg0);
    func_80071624(arg0, D_80122050);
    func_800579BC(func_8007A2A4(), D_80014DD4);
    func_80025BC8(D_8009C064, &D_8009C064->unk34, (u8 *) D_8009C064 + 0x8C, D_801207A4);
}

void func_80122538(void) {
    func_80067244(&D_801206C8, 0x33, D_8009C03C);
    setMainTask(func_80122378);
}

void func_80122598(void *arg0, Vec3 *arg1, Vec3 *arg2) {
    Obj4C *temp_v0;

    temp_v0 = func_8007A104(arg0, sizeof(Obj4C), func_801226A8, func_801227B0, 0);
    temp_v0->unk30 = 1;
    temp_v0->unk34 = 0x14;
    temp_v0->unk40 = (void *) (&temp_v0->pos);
    temp_v0->unk44 = 0x200;
    temp_v0->unk31 = 0;
    temp_v0->unk32 = 0;
    temp_v0->unk33 = 0;
    temp_v0->unk36 = 0;
    temp_v0->unk38 = 0;
    temp_v0->unk3C = 0;
    temp_v0->unk48 = 1;
    temp_v0->accel.x = 0;
    temp_v0->accel.y = 0;
    temp_v0->accel.z = 0;
    temp_v0->vel.x = 0;
    temp_v0->vel.y = 0;
    temp_v0->vel.z = 0;
    temp_v0->pos.x = arg1->x;
    temp_v0->pos.y = arg1->y;
    temp_v0->pos.z = arg1->z;
    temp_v0->vel.x = arg2->x;
    temp_v0->vel.y = arg2->y;
    temp_v0->vel.z = arg2->z;
    temp_v0->unk24 = (s16) -(temp_v0->vel.x >> 0xB);
    temp_v0->unk26 = (s16) -(temp_v0->vel.y >> 0xB);
    temp_v0->unk28 = (s16) -(temp_v0->vel.z >> 0xB);
    temp_v0->unk2C = 0x5A;
}

void func_801226A8(Obj4C *arg0) {
    void *pos = &arg0->pos;
    void *box = &arg0->unk30;
    Obj20 *list;

    arg0->vel.x += arg0->accel.x;
    arg0->vel.y += arg0->accel.y;
    arg0->vel.z += arg0->accel.z;
    arg0->pos.x += arg0->vel.x >> 0xC;
    arg0->pos.y += arg0->vel.y >> 0xC;
    arg0->pos.z += arg0->vel.z >> 0xC;
    arg0->accel.x = 0;
    arg0->accel.y = 0;
    arg0->accel.z = 0;
    if (arg0->unk31 != 0) {
        func_800735E0(arg0, pos, D_80120834);
        TASK(arg0)->update = 0;
        return;
    }
    if (--arg0->unk2C < 0) {
        TASK(arg0)->update = 0;
        return;
    }
    arg0->unk31 = 0;
    if (!(arg0->unk32 & 2)) {
        list = &D_800A7EF8;
        arg0->unk3C = list->unk10;
        list->unk10 = box;
    }
}

void func_801227B0(s32 arg0) {
    s32 temp_s0;
    s32 temp_s1;

    temp_s1 = arg0 + 0x18;
    temp_s0 = arg0 + 0x24;
    func_8005911C(D_80120840, temp_s1, temp_s0, 0x01000100);
    func_8005911C(D_80120848, temp_s1, temp_s0, 0x02000200);
}

void *func_80122818(void *arg0, s32 arg1, Vec3 *arg2) {
    S6Obj_80122918 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(S6Obj_80122918), func_80122918, 0, func_80124AFC);
    temp_v0->unk0 = 0;
    temp_v0->unk4 = 0;
    temp_v0->unk8 = 0;
    temp_v0->unkC = 0;
    temp_v0->unk10 = 0;
    temp_v0->unk14 = 0;
    temp_v0->unk18 = (s32) (arg2->x + D_8009C064->unk34);
    temp_v0->unk1C = (s32) (arg2->y + D_8009C064->unk38);
    temp_v0->unk20 = (s32) (arg2->z + D_8009C064->unk3C);
    temp_v0->unk24 = (s32) (arg2->x + D_8009C064->unk34);
    temp_v0->unk28 = (s32) (arg2->y + D_8009C064->unk38);
    temp_v0->unk2C = (s32) (arg2->z + D_8009C064->unk3C);
    func_8003B7A8((u8 *) temp_v0 + 0x30, (&temp_v0->unk18), 0x1000);
    temp_v0->unk40 = arg1;
    temp_v0->unk44 = 0;
    return temp_v0;
}

static __inline__ void scaleVec(Vec3 *v, s32 k) {
    v->x = v->x * k;
    v->y = v->y * k;
    v->z = v->z * k;
}

void func_80122918(S6Obj_80122918 *arg0) {
    if (arg0->unk44 > 0) {
        arg0->unk24 /= arg0->unk44;
        arg0->unk28 /= arg0->unk44;
        arg0->unk2C /= arg0->unk44;
    }
    {
        Vec3 f;
        f.x = arg0->unk24 - arg0->unk18;
        f.y = arg0->unk28 - arg0->unk1C;
        f.z = arg0->unk2C - arg0->unk20;
        scaleVec(&f, 0xA3);
        arg0->unk0 += f.x;
        arg0->unk4 += f.y;
        arg0->unk8 += f.z;
    }
    updateMotion((Motion *) arg0, 0x333);
    arg0->unk24 = 0;
    arg0->unk28 = 0;
    arg0->unk2C = 0;
    arg0->unk44 = 0;
}





static __inline__ void initGlow(S6Target *obj, s32 size, s32 strength) {
    obj->glow.type = 1;
    obj->glow.unk1 = 0;
    obj->glow.unk2 = 0;
    obj->glow.unk3 = 0;
    obj->glow.strength = strength;
    obj->glow.unk6 = 0;
    obj->glow.unk8 = 0;
    obj->glow.unkC = 0;
    obj->glow.pos = &obj->center;
    obj->glow.size = size;
    obj->glow.unk18 = 1;
}

static __inline__ void initLock(S6Target *obj, s32 size, s32 kind) {
    obj->lock.type = 4;
    obj->lock.unk1 = 0;
    obj->lock.unk2 = 0;
    obj->lock.unk3 = 0;
    obj->lock.unkC = 0;
    obj->lock.pos = &obj->center;
    obj->lock.size = size;
    obj->lock.unk18 = -0x424;
    obj->lock.unk1C = kind;
    obj->lock.owner = obj;
    obj->lock.unk28 = 0;
    obj->lock.unk24 = 0;
    obj->lock.unk2C = 0;
    obj->lock.unk30 = 0;
    obj->lock.unk38 = 1;
    obj->lock.unk3C = 1;
}

void func_80122C94(void *arg0, s32 arg1, S6Obj_80122C94 *arg2, s32 arg3) {
    void *temp_s1;
    S6Obj_80122ED4_4 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(S6Obj_80122ED4_4), func_80122ED4, func_8012469C, func_80124B1C);
    temp_s1 = (u8 *) temp_v0 + 4;
    temp_v0->unk0 = arg2;
    func_8006730C(temp_s1, (*(void **) &D_8009C03C));
    switch (arg3) {
    case 0:
        break;
    case 1:
        func_80067358(temp_s1, (s32) ((*(void **) &D_8009C03C) + 0x10734), 0x5B);
        break;
    case 2:
        func_80067358(temp_s1, (s32) ((*(void **) &D_8009C03C) + 0x13620), 0x5B);
        break;
    }
    func_80072A3C((u8 *) temp_v0 + 0x14);
    temp_v0->unk18 = 0;
    temp_v0->unk1C = 0;
    temp_v0->unk20 = 0;
    temp_v0->unk24 = 0;
    temp_v0->unk28 = 0;
    temp_v0->unk2C = 0;
    temp_v0->unk30 = (s32) (arg2->unk0 + D_8009C064->unk34);
    temp_v0->unk34 = (s32) (arg2->unk4 + D_8009C064->unk38);
    temp_v0->unk38 = (s32) (arg2->unk8 + D_8009C064->unk3C);
    temp_v0->unk3C = 0;
    temp_v0->unk40 = 0;
    temp_v0->unk44 = 0;
    temp_v0->unk48 = 0;
    temp_v0->unk4C = 0;
    temp_v0->unk50 = 0;
    temp_v0->unk54 = arg2->unkC;
    temp_v0->unk58 = arg2->unk10;
    temp_v0->unk5C = arg2->unk14;
    initGlow((S6Target *) temp_v0, 0x800, 0);
    initLock((S6Target *) temp_v0, 0xA000, 3);
    temp_v0->unkBC = 0x50;
    temp_v0->unkC0 = 0;
    temp_v0->unkC4 = 0;
    temp_v0->unkC8 = 0;
    temp_v0->unkCC = 0;
    temp_v0->unkD0 = 0;
    temp_v0->unkD4 = 0;
    temp_v0->unkD8 = 0;
    temp_v0->unkDC = 1;
    temp_v0->unkE0 = 0;
    temp_v0->unkE4 = arg1;
    countSpawn();
}

static __inline__ void addBonus(S6Obj_80122ED4_2 *lock) {
    s32 *score = &D_8009C048;
    s32 hp = lock->unk30;

    score[1] = 1;
    D_8009C048.unk0 += hp * 0x280;
}

void func_80122ED4(S6Obj_80122ED4_4 *arg0) {
    S6Obj_80122ED4 *box2;
    Obj20 *list2;
    void *box;
    Obj20 *list;
    s32 temp_v0_4;
    S6Obj_80122ED4 *temp_a1;
    S6Obj_80122ED4_2 *lock;
    S6Obj_80122ED4_3 *parent;

    if (arg0->unkBC > 0) {
        if (arg0->unk61 == 2) {
            func_800735E0(arg0, &arg0->unk30, (s32) D_80017058);
            playSoundCycleB(&arg0->unk30, 1, 4);
            arg0->unkBC -= arg0->unk66;
            if (arg0->unkBC <= 0) {
                lock = (u8 *) arg0 + 0x7C;
                if (arg0->unkAC > 0) {
                    addBonus(lock);
                }
            }
        }
        if (arg0->unk7D != 0) {
            func_80064F04(arg0, &arg0->unk30, (s32) D_8001567C, 0x1A);
            playSoundCycleB(&arg0->unk30, 2, 3);
            arg0->unkBC -= arg0->unk82;
        }
        if (arg0->unkBC <= 0) {
            func_8005E340(arg0, &arg0->unk30, D_801208D4);
            func_800733D0(arg0, &arg0->unk30, D_80016FD0);
            func_8005ECA4(arg0, (u8 *) arg0 + 4, &arg0->unk30, &arg0->unk54, 0x1E);
            countKill();
            D_8009C048.unk0 += 0x4B0;
            TASK(arg0)->update = 0;
            return;
        }
    }
    switch (arg0->unkC0) {
    case 0:
        func_8012331C(arg0);
        break;
    case 1:
        func_80123898(arg0);
        break;
    case 2:
        func_80123F74(arg0);
        if (TASK(arg0)->update == 0) {
            return;
        }
        break;
    }
    parent = arg0->unkE4;
    parent->unk24 += arg0->unk30;
    parent->unk28 += arg0->unk34;
    parent->unk2C += arg0->unk38;
    parent->unk44 += 1;
    box = (u8 *) arg0 + 0x60;
    arg0->unk61 = 0U;
    if (!(arg0->unk62 & 2)) {
        list = &D_800A7EF8;
        arg0->unk6C = list->unkC;
        list->unkC = (s32) box;
    }
    temp_a1 = (u8 *) arg0 + 0x7C;
    box2 = temp_a1;
    arg0->unk7D = 0U;
    if (!(arg0->unk7E & 2)) {
        list2 = &D_800A7EF8;
        arg0->unk88 = list2->unk1C;
        list2->unk1C = (s32) box2;
        if (((arg0->unkA0 > 0) && (arg0->unkAC <= 0)) && (--arg0->unkA4 < 0)) {
            {
                ((Obj18 *) D_800A7EF8.unk4)->unk14 -= arg0->unkA0;
                arg0->unkA0 = 0;
                arg0->unkA8 = 0;
            }
        }
        temp_v0_4 = temp_a1->unk2C;
        if (temp_v0_4 > 0) {
            temp_a1->unk2C = (s32) (temp_v0_4 - 1);
        }
    }
    func_8007897C(&arg0->unkD0, -0x200, arg0->unk54, arg0->unk58);
    arg0->unkD0 += arg0->unk30;
    arg0->unkD4 += arg0->unk34;
    arg0->unkD8 += arg0->unk38;
    arg0->unkE0 += 0x55555555;
}





static __inline__ void scaleTurn(Vec3 *v, s32 k) {
    v->x = (v->x >> 12) * k;
    v->y = (v->y >> 12) * k;
    v->z = (v->z >> 12) * k;
}

static __inline__ void turnTowards(S6Fighter *obj, Vec3 *to, s32 k) {
    Vec3 v;

    v.x = to->x - obj->spin.pos.x;
    v.y = to->y - obj->spin.pos.y;
    v.z = to->z - obj->spin.pos.z;
    scaleTurn(&v, k);
    obj->spin.accel.x += v.x;
    obj->spin.accel.y += v.y;
    obj->spin.accel.z += v.z;
}

/* near = whether the object is less than range away from target, on each axis */
#define checkNear(near, obj, target, range) \
    { \
        s32 max = range; \
        s32 d; \
    \
        d = (obj)->motion.pos.x - target.x; \
        if (abs(d) > max) { \
            near = 0; \
        } else { \
            d = (obj)->motion.pos.y - target.y; \
            if (abs(d) > max) { \
                near = 0; \
            } else { \
                d = (obj)->motion.pos.z - target.z; \
                near = max >= abs(d); \
            } \
        } \
    }

void func_8012331C(S6Fighter *obj) {
    switch (obj->step) {
    case 0:
        obj->step = 1;
        obj->isFast = 1;
        /* fallthrough */
    case 1: {
        Vec3 target;
        Vec3 dir;
        Vec3 angle;
        S6Route *route = obj->route;
        s32 near;

        target.x = route->unk18.x + D_8009C064->unk34;
        target.y = route->unk18.y + D_8009C064->unk38;
        target.z = route->unk18.z + D_8009C064->unk3C;
        func_80078A9C(&angle, &obj->motion.pos, &target);
        turnTowards(obj, &angle, 0x51);
        func_8007897C(&dir, 0x55555, angle.x, angle.y);
        obj->motion.accel.x += dir.x;
        obj->motion.accel.y += dir.y;
        obj->motion.accel.z += dir.z;
        checkNear(near, obj, target, 0x4000)
        if (near) {
            obj->isFast = 0;
        }
        checkNear(near, obj, target, 0x2000)
        if (near) {
            obj->mode = 1;
            obj->step = 0;
        }
        break;
    }
    }
    updateMotion(&obj->motion, 0x199);
    updateSpin(&obj->spin, 0x199);
}

static __inline__ void advanceAnim(S6Fighter *obj) {
    s32 size = obj->anim.model->stride;

    if (obj->anim.frame < obj->anim.end - size) {
        obj->anim.frame += size;
    }
}

/* turns a part of the way towards a direction */
#define turnTo(obj, turn, angle, factor) \
    { \
        s32 k = factor; \
    \
        turn.x = angle.x - (obj)->spin.pos.x; \
        turn.y = angle.y - (obj)->spin.pos.y; \
        turn.z = angle.z - (obj)->spin.pos.z; \
        turn.x = scaleFixed(turn.x, k); \
        turn.y = scaleFixed(turn.y, k); \
        turn.z = scaleFixed(turn.z, k); \
        (obj)->spin.accel.x += turn.x; \
        (obj)->spin.accel.y += turn.y; \
        (obj)->spin.accel.z += turn.z; \
    }

static __inline__ s32 hasReached(S6Fighter *obj, s32 vertex) {
    return obj->anim.frame >= obj->anim.start + vertex;
}

static __inline__ void shoot(S6Fighter *obj, Vec3 *pos, Vec3 *angle, Vec3 *push) {
    func_8007897C(push, 0x355555, angle->x, angle->y);
    func_80122598(obj, pos, push);
    playSoundAtB(pos, 2, 0);
}

void func_80123898(S6Fighter *obj) {
    Vec3 target;
    Vec3 step;
    Vec3 angle;
    Vec3 push;

    switch (obj->step) {
    case 0:
        obj->step = 1;
        obj->timer = obj->route->unk24;
        obj->shots = -7;
        obj->isFast = 0;
        /* fallthrough */
    case 1: {
        S6Route *route = obj->route;
        Obj7F4 *player = D_8009C064;

        target.x = route->unk18.x + player->unk34;
        target.y = route->unk18.y + player->unk38;
        target.z = route->unk18.z + player->unk3C;
        step.x = target.x - obj->motion.pos.x;
        step.y = target.y - obj->motion.pos.y;
        step.z = target.z - obj->motion.pos.z;
        step.x *= 4;
        step.y *= 4;
        step.z *= 4;
        obj->motion.accel.x += step.x;
        obj->motion.accel.y += step.y;
        obj->motion.accel.z += step.z;
        func_80078A9C(&step, &obj->motion.pos, &player->unk34);
        turnTo(obj, angle, step, 0x51);
        if (--obj->timer < 0) {
            obj->mode = 2;
            obj->step = 0;
        }
        break;
    }
    }
    advanceAnim(obj);
    advanceAnim(obj);
    if (obj->shots > 0 && hasReached(obj, 0x2D6)) {
        if ((obj->timer & 7) == 0) {
            func_80078A9C(&angle, &obj->motion.pos, &D_8009C064->unk34);
            shoot(obj, &obj->motion.pos, &angle, &push);
        }
        if (--obj->shots <= 0) {
            obj->shots = ((s32) ((nextRandom() >> 0x10) * 0xF) >> 0x10) - 0x1E;
        }
    } else {
        if (++obj->shots > 0) {
            obj->shots = ((s32) ((nextRandom() >> 0x10) * 0xF) >> 0x10) + 0x1E;
        }
    }
    updateMotion(&obj->motion, 0x199);
    updateSpin(&obj->spin, 0x199);
}

/* turns a part of the way towards the direction in which it leaves */
#define turnToExit(obj, turn, factor) \
    { \
        S6Route *route = (obj)->route; \
        s32 k = factor; \
    \
        turn.x = route->exitAngle.x - (obj)->spin.pos.x; \
        turn.y = route->exitAngle.y - (obj)->spin.pos.y; \
        turn.z = route->exitAngle.z - (obj)->spin.pos.z; \
        turn.x = scaleFixed(turn.x, k); \
        turn.y = scaleFixed(turn.y, k); \
        turn.z = scaleFixed(turn.z, k); \
        (obj)->spin.accel.x += turn.x; \
        (obj)->spin.accel.y += turn.y; \
        (obj)->spin.accel.z += turn.z; \
    }

#define pushForward(obj, push, speed) \
    { \
        func_8007897C(&push, speed, (obj)->spin.pos.x, (obj)->spin.pos.y); \
        (obj)->motion.accel.x += push.x; \
        (obj)->motion.accel.y += push.y; \
        (obj)->motion.accel.z += push.z; \
    }

static __inline__ s32 isNearPlayer(S6Fighter *obj, Obj7F4 *player, s32 range) {
    s32 d;

    d = obj->motion.pos.x - player->unk34;
    if (abs(d) > range) {
        return 0;
    }
    d = obj->motion.pos.y - player->unk38;
    if (abs(d) > range) {
        return 0;
    }
    d = obj->motion.pos.z - player->unk3C;
    return abs(d) <= range;
}

static __inline__ s32 isAfter(Vec3 *frame, Vec3 *start) {
    return start < frame;
}

/* plays the animation backwards */
static __inline__ void rewindAnim(S6Fighter *obj) {
    if (isAfter(obj->anim.frame, obj->anim.start)) {
        obj->anim.frame -= obj->anim.model->stride;
    }
}

void func_80123F74(S6Fighter *obj) {
    Vec3 step;

    switch (obj->step) {
    case 0:
        obj->step = 1;
        obj->timer = 7;
        obj->squad->isLeaving = 1;
        /* fallthrough */
    case 1:
        turnToExit(obj, step, 0x28);
        if (--obj->timer < 0) {
            obj->timer = 0x3C;
            obj->isFast = 1;
            obj->step++;
        }
        break;
    case 2:
        turnToExit(obj, step, 0x51);
        pushForward(obj, step, 0x55555);
        if (--obj->timer < 0) {
            obj->step++;
        }
        break;
    case 3: {
        Vec3 push;

        turnToExit(obj, push, 0x51);
        pushForward(obj, push, 0x8E38E);
        if (!isNearPlayer(obj, D_8009C064, 0x14000)) {
            TASK(obj)->update = 0;
            return;
        }
        break;
    }
    }
    rewindAnim(obj);
    rewindAnim(obj);
    updateMotion(&obj->motion, 0x199);
    updateSpin(&obj->spin, 0x199);
}

void func_8012469C(S6Obj_80122ED4_4 *arg0) {
    SVec4 sp10;
    s32 temp_s2;
    s32 var_s1;
    void *temp_s1;

    var_s1 = 0;
    pushTranslateFar((Vec3 *) (&arg0->unk30));
    if (!isOutOfView(0x1000)) {
        if (D_8009C010->t[2] > 0x10000) {
            var_s1 = 1;
            func_80072520((u8 *) arg0 + 0x14);
        } else {
            rotateMatrix(&arg0->unk54);
            func_80066718((u8 *) arg0 + 4);
        }
    }
    popMatrix();
    if ((D_800A7E90.unk8 != 0) && (D_800A7D90.unk0 != 0) && (arg0->unkA0 > 0)) {
        func_80065B0C(arg0->unk8C, (s32) ((u8 *) arg0 + 0xB0));
    }
    if ((arg0->unkDC != 0) && (var_s1 == 0)) {
        temp_s2 = (getSine(arg0->unkE0) >> 5) + 0x800;
        getVectorBehind(&sp10, temp_s2, arg0->unk54, arg0->unk58);
        temp_s1 = &arg0->unkD0;
        temp_s2 = ((s32) (getSine(arg0->unkE0) * 0x19) >> 0xC) + 0x200;
        drawFlame(temp_s1, &sp10, temp_s2);
    }
}

void func_80124AFC(s32 arg0) {
    func_8003B7D8(arg0 + 0x30);
}

void func_80124B1C(S6Obj_80124B1C_2 *arg0) {
    s32 tmp;
    s32 temp_v0;
    S6Obj_80124B1C *temp_v1;

    arg0->unk7D = 0;
    tmp = arg0->unkA0;
    D_800A7EE0.unk1C->unk14 = (s32) (D_800A7EE0.unk1C->unk14 - (tmp - arg0->unkAC));
    temp_v1 = arg0->unkE4;
    arg0->unkA4 = 0;
    arg0->unkA0 = 0;
    arg0->unkA8 = 0;
    arg0->unkAC = 0;
    arg0->unk7E = (u8) (arg0->unk7E | 2);
    temp_v0 = temp_v1->unk40 - 1;
    temp_v1->unk40 = temp_v0;
    if (temp_v0 <= 0) {
        TASK(temp_v1)->update = 0;
    }
}

void func_80124B80(void *arg0) {
    ObjC_8 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(ObjC_8), func_80124BC0, func_80124BD8, 0);
    temp_v0->unk0 = 0;
    temp_v0->unk4 = 0;
    temp_v0->unk8 = 0;
}

void func_80124BC0(ObjC_8 *arg0) {
    arg0->unk4 = (s32) (arg0->unk4 + 0x1B4E81);
}

void func_80124BD8(s32 arg0) {
    func_8006F448(D_8009C03C + 0x8EAC, (s32) D_80120970, arg0, 0x8000);
    func_8006F448(D_8009C03C + 0x7050, 0, 0, 0);
}

static __inline__ void copyVec(Vec3 *p, Vec3 *v) {
    p->x = v->x;
    p->y = v->y;
    p->z = v->z;
}

static __inline__ void setTarget(void *pos) {
    Obj14 *ptr = &D_800A7DC0;

    ptr->unk8 = pos;
    ptr->unkC = 0;
}

void func_80124C30(void *arg0, Vec3 *arg1, S6Obj_80124C30 *arg2) {
    s32 i;
    S6Bolt *obj = func_8007A104(arg0, sizeof(S6Bolt), func_80124DE4, func_801251F4, 0);

    obj->motion.accel.x = 0;
    obj->motion.accel.y = 0;
    obj->motion.accel.z = 0;
    obj->motion.speed.x = 0;
    obj->motion.speed.y = 0;
    obj->motion.speed.z = 0;
    obj->motion.pos.x = arg1->x;
    obj->motion.pos.y = arg1->y;
    obj->motion.pos.z = arg1->z;
    func_8007897C(&obj->motion.speed, 0x666666, arg2->unk0, arg2->unk4);
    obj->source = arg1;
    obj->tail.pos.x = obj->motion.pos.x;
    obj->tail.pos.y = obj->motion.pos.y;
    obj->tail.pos.z = obj->motion.pos.z;
    obj->tail.speed.x = obj->motion.speed.x;
    obj->tail.speed.y = obj->motion.speed.y;
    obj->tail.speed.z = obj->motion.speed.z;
    obj->tail.accel.x = obj->motion.accel.x;
    obj->tail.accel.y = obj->motion.accel.y;
    obj->tail.accel.z = obj->motion.accel.z;
    for (i = 0; i < 4; i++) {
        setupGlow(&obj->glows[i], &obj->points[i], 0x1000, 0x64);
        copyVec(&obj->points[i], arg1);
    }
    obj->timer = 0x96;
    obj->hits = 0;
    func_800539C8((s32) obj, arg1, D_80120A00, arg2);
    setTarget(&obj->motion.pos);
}













static __inline__ SoundState *getSound(void) {
    return &D_800A7C20;
}

static __inline__ s16 playBoltSound(SoundState *snd, u32 pos, s32 kind, s16 id) {
    s32 x = pos & 0xFFFF;
    s32 y = pos >> 0x10;

    if (snd->disabled != 0) {
        return -1;
    }
    return func_8008B978(snd->banks[0], kind, id, (s16) x, (s16) y, 0x1000);
}

static __inline__ s16 playBoltSoundAt(void *pos, s32 kind, s16 id) {
    u32 dir;

    func_80028400(pos, &dir);
    return playBoltSound(getSound(), dir, kind, id);
}

static __inline__ Vec3 *getBoltPoint(Vec3 *point) {
    return point;
}

/* puts a glow in the list of the ones that are drawn, unless it is there already */
static __inline__ void showBoltGlow(Glow *glow) {
    glow->unk1 = 0;
    if (!(glow->unk2 & 2)) {
        Obj20 *list = &D_800A7EF8;

        glow->unkC = list->unk10;
        list->unk10 = (s32) glow;
    }
}

void func_80124DE4(S6Bolt *obj) {
    Vec3 pos;
    Vec3 *source;
    Vec3 *last;
    Vec3 *point;
    Glow *glow;
    Obj20 *list;
    s32 i;
    u8 hit;

    obj->motion.speed.x += obj->motion.accel.x;
    obj->motion.speed.y += obj->motion.accel.y;
    obj->motion.speed.z += obj->motion.accel.z;
    obj->motion.pos.x += obj->motion.speed.x >> 12;
    obj->motion.pos.y += obj->motion.speed.y >> 12;
    obj->motion.pos.z += obj->motion.speed.z >> 12;
    obj->motion.accel.x = 0;
    obj->motion.accel.y = 0;
    obj->motion.accel.z = 0;
    if (obj->timer >= 0x79) {
        source = obj->source;
        obj->tail.pos.x = source->x;
        obj->tail.pos.y = source->y;
        obj->tail.pos.z = source->z;
    } else {
        obj->tail.speed.x += obj->tail.accel.x;
        obj->tail.speed.y += obj->tail.accel.y;
        obj->tail.speed.z += obj->tail.accel.z;
        obj->tail.pos.x += obj->tail.speed.x >> 12;
        obj->tail.pos.y += obj->tail.speed.y >> 12;
        obj->tail.pos.z += obj->tail.speed.z >> 12;
        obj->tail.accel.x = 0;
        obj->tail.accel.y = 0;
        obj->tail.accel.z = 0;
    }
    for (i = 0; i < 4; i++) {
        hit = obj->glows[i].unk1;
        if (hit == 1) {
            pos.x = (nextRandom() >> 22) - 0x200;
            pos.y = (nextRandom() >> 22) - 0x200;
            pos.z = (nextRandom() >> 22) - 0x200;
            pos.x += D_8009C064->unk34;
            pos.y += D_8009C064->unk38;
            pos.z += D_8009C064->unk3C;
            playBoltSoundAt(&pos, 2, 4);
            func_80064F04((s32) obj, &pos, (s32) D_8001567C, 0x1A);
            obj->hits++;
        }
    }
    pos.x = obj->tail.pos.x - obj->motion.pos.x;
    pos.y = obj->tail.pos.y - obj->motion.pos.y;
    pos.z = obj->tail.pos.z - obj->motion.pos.z;
    pos.x >>= 2;
    pos.y >>= 2;
    pos.z >>= 2;
    obj->points[0].x = obj->motion.pos.x;
    obj->points[0].y = obj->motion.pos.y;
    obj->points[0].z = obj->motion.pos.z;
    glow = &obj->glows[0];
    obj->glows[0].unk1 = 0;
    if (!(obj->glows[0].unk2 & 2)) {
        list = &D_800A7EF8;
        obj->glows[0].unkC = list->unk10;
        list->unk10 = (s32) glow;
    }
    for (i = 1; i < 4; i++) {
        point = getBoltPoint(&obj->points[i]);
        last = getBoltPoint(&obj->points[i - 1]);
        point->x = last->x + pos.x;
        point->y = last->y + pos.y;
        point->z = last->z + pos.z;
        showBoltGlow(&obj->glows[i]);
    }
    if (--obj->timer < 0) {
        TASK(obj)->update = 0;
    }
}

static __inline__ void drawPoint(Vec3 *p, s32 color) {
    func_8005D88C(p, color, 0x3A000000, 0x1000);
}

void func_801251F4(S6Bolt *arg0) {
    Vec3 step[1];
    Vec3 pos[1];
    s32 i;

    step[0].x = arg0->tail.pos.x - arg0->motion.pos.x;
    step[0].y = arg0->tail.pos.y - arg0->motion.pos.y;
    step[0].z = arg0->tail.pos.z - arg0->motion.pos.z;
    step[0].x >>= 5;
    step[0].y >>= 5;
    step[0].z >>= 5;
    pos[0].x = arg0->motion.pos.x;
    pos[0].y = arg0->motion.pos.y;
    pos[0].z = arg0->motion.pos.z;
    drawPoint(&pos[0], 0x3A80C0FF);
    for (i = 1; i < 0x20; i++) {
        pos[0].x += step[0].x;
        pos[0].y += step[0].y;
        pos[0].z += step[0].z;
        drawPoint(&pos[0], i >= 24 ? D_80120A0C[i - 24] : 0x3A80C0FF);
    }
}




























void func_8012531C(Obj14_2 *arg0, s32 arg1) {
    arg0->unk0 = arg1;
    arg0->unk10 = 1;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
    arg0->unkC = 0;
}

void func_80125338(S6Obj_80125338 *arg0) {
    arg0->unk0 = 0;
    arg0->unk10 = 0;
}

static __inline__ s32 springDrag(s32 vel, s32 factor) {
    vel >>= 12;
    return vel * factor;
}

void func_80125344(Spring *arg0, s32 force) {
    s32 max = 0x2000;
    s32 damping;

    arg0->accel += force;
    arg0->accel -= arg0->pos;
    damping = 0xCC;
    arg0->vel += arg0->accel;
    arg0->vel -= springDrag(arg0->vel, damping);
    arg0->pos += arg0->vel >> 12;
    arg0->accel = 0;
    if (arg0->pos > max) {
        arg0->pos = max;
        arg0->vel = 0;
        arg0->accel = 0;
    }
    if (arg0->pos < 0) {
        arg0->pos = 0;
        arg0->vel = 0;
        arg0->accel = 0;
    }
}

void func_801253D4(Obj14_3 *arg0) {
    s32 temp_a3;

    if (arg0->unk10 != 0) {
        temp_a3 = arg0->unkC;
        if (temp_a3 > 0) {
            func_8005D88C(arg0->unk0, 0x3A80C0FF, 0x3A000000, temp_a3);
            func_8005D88C(arg0->unk0, 0x3A80C0FF, 0x3A000000, arg0->unkC);
        }
    }
}

void func_8012543C(S6Obj_8012543C *arg0, Vec3 *arg1, Vec3 *arg2, s32 arg3) {
    Vec4 pos;
    Vec4 step;
    s32 i;

    arg0->unk0 = (1 << arg3) + 1;
    arg0->unk2 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = func_8007A53C(arg0->unk0 * 0x24);
    pos.x = arg1->x;
    pos.y = arg1->y;
    pos.z = arg1->z;
    step.x = (arg2->x - arg1->x) >> arg3;
    step.y = (arg2->y - arg1->y) >> arg3;
    step.z = (arg2->z - arg1->z) >> arg3;
    for (i = 0; i < (1 << arg3); i++) {
        {
        S6Obj_8012543C_2 *p = (void *) (i * 0x24 + (s32) arg0->unk8);
    p->unk0 = 0;
    p->unk4 = 0;
    p->unk8 = 0;
    p->unkC = 0;
    p->unk10 = 0;
    p->unk14 = 0;
    p->unk18 = pos.x;
    p->unk1C = pos.y;
    p->unk20 = pos.z;
        }
        pos.x += step.x;
        pos.y += step.y;
        pos.z += step.z;
    }
    {
        S6Obj_8012543C_2 *p = (void *) (i * 0x24 + (s32) arg0->unk8);
    p->unk0 = 0;
    p->unk4 = 0;
    p->unk8 = 0;
    p->unkC = 0;
    p->unk10 = 0;
    p->unk14 = 0;
    p->unk18 = pos.x;
    p->unk1C = pos.y;
    p->unk20 = pos.z;
    }
}













static __inline__ void scaleLead(Vec3 *v, s32 k) {
    v->x = v->x * k;
    v->y = v->y * k;
    v->z = v->z * k;
}

static __inline__ void initNode(S6ChainNode *node, Vec3 *pos) {
    node->accel.x = 0;
    node->accel.y = 0;
    node->accel.z = 0;
    node->speed.x = 0;
    node->speed.y = 0;
    node->speed.z = 0;
    node->pos.x = pos->x;
    node->pos.y = pos->y;
    node->pos.z = pos->z;
}

static __inline__ void pullNode(S6ChainNode *to, S6ChainNode *node, s32 factor) {
    Vec3 v;

    v.x = to->pos.x - node->pos.x;
    v.y = to->pos.y - node->pos.y;
    v.z = to->pos.z - node->pos.z;
    scaleLead(&v, factor);
    node->accel.x += v.x;
    node->accel.y += v.y;
    node->accel.z += v.z;
}

static __inline__ void pullToNext(S6ChainNode *node, s32 factor) {
    Vec3 v;

    v.x = node[1].pos.x - node->pos.x;
    v.y = node[1].pos.y - node->pos.y;
    v.z = node[1].pos.z - node->pos.z;
    scaleLead(&v, factor);
    node->accel.x += v.x;
    node->accel.y += v.y;
    node->accel.z += v.z;
}

static __inline__ Vec3 *accelerate(S6ChainNode *node) {
    Vec3 *speed = &node->speed;

    node->speed.x += node->accel.x;
    node->speed.y += node->accel.y;
    node->speed.z += node->accel.z;
    return speed;
}

static __inline__ void moveNode(S6ChainNode *node, s32 factor) {
    Vec3 drag;

    scaleFar(&drag, accelerate(node), factor);
    node->speed.x -= drag.x;
    node->speed.y -= drag.y;
    node->speed.z -= drag.z;
    node->pos.x += node->speed.x >> 12;
    node->pos.y += node->speed.y >> 12;
    node->pos.z += node->speed.z >> 12;
    node->accel.x = 0;
    node->accel.y = 0;
    node->accel.z = 0;
}

void func_80125600(S6Chain *chain, Vec3 *from, Vec3 *to) {
    s32 i;

    if (chain->nodes == NULL) {
        return;
    }
    if (chain->isLoose == 0) {
        initNode(&chain->nodes[0], from);
        initNode(&chain->nodes[chain->count - 1], to);
        for (i = 1; i < chain->count - 1; i++) {
            pullNode(&chain->nodes[i - 1], &chain->nodes[i], 4);
            pullNode(&chain->nodes[i + 1], &chain->nodes[i], 4);
        }
        for (i = 1; i < chain->count - 1; i++) {
            moveNode(&chain->nodes[i], 0xCC);
        }
    } else {
        pullToNext(chain->nodes, 0x28);
        for (i = 1; i < chain->count - 1; i++) {
            pullNode(&chain->nodes[i - 1], &chain->nodes[i], 0x28);
            pullNode(&chain->nodes[i + 1], &chain->nodes[i], 0x28);
        }
        pullNode(&chain->nodes[i - 1], &chain->nodes[i], 0x28);
        for (i = 0; i < chain->count; i++) {
            moveNode(&chain->nodes[i], 0xCC);
        }
    }
    if (chain->timer > 0) {
        chain->timer--;
    }
}

#ifdef NON_MATCHING
/* Equivalent, but not matching: about 7 instructions are in another order or use other registers */
#define gte_ldVXY1(r0) __asm__ volatile("mtc2 %0, $2" : : "r"(r0))
#define gte_ldVZ1(r0) __asm__ volatile("mtc2 %0, $3" : : "r"(r0))

static __inline__ s32 toTrailDepth(s32 z) {
    s32 depth;

    if (z < 0x4000) {
        depth = z >> 5;
    } else {
        depth = ((z - 0x4000) >> 8) + 0x200;
    }
    depth++;
    if (depth >= 0x400) {
        depth = 0x3FF;
    }
    return depth;
}

static __inline__ void translateFar2(Matrix *dst, Matrix *src, s32 shift) {
    s32 a, b, c, d;
    s32 x, y, z;

    gte_SetRotMatrix(src);
    gte_rtv0();
    a = src->m[0];
    b = src->m[1];
    c = src->m[2];
    d = src->m[3];
    dst->m[1] = b;
    dst->m[2] = c;
    dst->m[3] = d;
    dst->m[4] = src->m[4];
    dst->m[0] = a;
    x = readMac1() << shift;
    y = readMac2() << shift;
    z = readMac3() << shift;
    dst->t[0] = x;
    dst->t[1] = y;
    dst->t[2] = z;
}

static __inline__ void rotateFar(Matrix *out, Matrix *m, s32 x, s32 y, s32 z, s32 shift) {
    gte_ldVXY0((y << 0x10) | (x & 0xFFFF));
    gte_ldVZ0(z);
    translateFar2(out, m, shift);
}

static __inline__ s32 readSz2(void) {
    s32 z;

    gte_read(z, 18);
    return z;
}

/* matrix of a point that may be far away */
static __inline__ void placeFar(Matrix *out, Motion *point) {
    Matrix *m = D_8009C010;
    s32 x = point->pos.x - m->t[0];
    s32 y = point->pos.y - m->t[1];
    s32 z = point->pos.z - m->t[2];
    s32 zeros;
    s32 size;
    s32 b;
    s32 shift;

    size = x;
    if (x < 0) {
        size = -x;
    }
    b = y;
    if (y < 0) {
        b = -y;
    }
    size |= b;
    b = z;
    if (z < 0) {
        b = -z;
    }
    size |= b;
    gte_ldlzc(size);
    gte_nop();
    gte_nop();
    gte_read(zeros, 31);
    shift = getFarShift(zeros);
    x >>= shift;
    y >>= shift;
    z >>= shift;
    rotateFar(out, D_8009C010, x, y, z, shift);
}

void func_80125F90(TrailStrip *obj) {
    TrailScratch *s;
    TrailLine *prim;
    s32 i;

    s = TRAIL_SCRATCH;
    *(s32 *) &s->color = 0x52FF8080;
    TRAIL_PLAIN_COLOR = 0x52FF8080;
    TRAIL_MODE = 0xE1000220;
    do {
        TRAIL_IS_PLAIN = obj->isPlain;
    } while (0);
    prim = (TrailLine *) D_8009C08C;
    for (i = obj->count - 2; i >= 0; i--) {
        Motion *point = &obj->points[i];
        Vec3 *from = &point[0].pos;
        Vec3 *to = &point[1].pos;
        s32 fade;
        s32 to2;

        placeFar(&s->matrix, point);
        s->depth = s->matrix.t[2];
        if (s->depth < 0) {
            continue;
        }
        s->shift = loadShiftedMatrix(&s->matrix);
        gte_ldVXY0(0);
        gte_ldVZ0(0);
        gte_ldVXY1(((to->y - from->y) << 0x10) | ((to->x - from->x) & 0xFFFF));
        gte_ldVZ1(to->z - from->z);
        gte_rtpt();
        prim->mode = s->mode;
        gte_stsxy0(&s->from);
        gte_stsxy1(&s->to);
        if (!((u16) s->from.vx <= 0x140 && s->from.vy >= 0 && s->from.vy <= 0xE0) && !((u16) s->to.vx <= 0x140 && s->to.vy >= 0 && s->to.vy <= 0xE0)) {
            continue;
        }
        if (s->isPlain > 0) {
            s32 next;

            fade = s->plainColor;
            *(s32 *) &prim->r0 = fade;
            *(s32 *) &prim->r1 = fade;
            next = readSz2() << s->shift;
            s->nextDepth = next;
            s->depth = toTrailDepth((s->depth + s->nextDepth) / 2);
        } else {
            s32 next;

            gte_ldrgb(&s->color);
            fade = s->depth >> 3;
            if ((u32) fade > 0x1000) {
                continue;
            }
            gte_lddp(fade);
            gte_dpcs();
            gte_strgb(&prim->r0);
            next = readSz2() << s->shift;
            s->nextDepth = next;
            fade = next >> 3;
            if ((u32) fade > 0x1000) {
                continue;
            }
            gte_lddp(fade);
            gte_dpcs();
            s->depth = toTrailDepth((s->depth + s->nextDepth) / 2);
            gte_strgb(&prim->r1);
        }
        to2 = *(s32 *) &s->to;
        fade = *(s32 *) &s->from;
        *(s32 *) &prim->x1 = to2;
        *(s32 *) &prim->x0 = fade;
        {
            u8 *ot = D_8009C058 + (s->depth * 4 + 0x90);

            addPrimFast(ot, prim, 5);
        }
        prim++;
    }
    D_8009C08C = (u8 *) prim;
}
#else
INCLUDE_ASM("asm/s6/nonmatchings/s6", func_80125F90);
#endif

void func_801264FC(S6Obj_801264FC *arg0) {
    s32 temp_a0;

    temp_a0 = arg0->unk8;
    if (temp_a0 != 0) {
        func_8007A6BC(temp_a0);
        arg0->unk8 = 0;
    }
}

void func_80126538(void *arg0, Vec3 *arg1) {
    S6Obj_80126538 *t;
    s32 i;

    struct { u32 unk0; s32 unk4; s32 unk8; } sp18;
    Vec3 sp28;
    void *temp_s1;
    S6Obj_80126748 *temp_v0;

    temp_v0 = func_8007A104(arg0, sizeof(S6Obj_80126748), func_80126748, func_80126F14, func_801271AC);
    temp_v0->unk0 = 0;
    temp_v0->unk4 = 0;
    temp_v0->unk8 = 0;
    temp_v0->unkC = 0;
    temp_v0->unk10 = 0;
    temp_v0->unk14 = 0;
    temp_s1 = &temp_v0->unk18;
    temp_v0->unk18 = arg1->x;
    temp_v0->unk1C = arg1->y;
    temp_v0->unk20 = arg1->z;
    func_80078A9C(&sp18, temp_s1, &D_8009C064->unk34);
    temp_v0->unk24 = 0;
    temp_v0->unk28 = 0;
    temp_v0->unk2C = 0;
    temp_v0->unk30 = 0;
    temp_v0->unk34 = 0;
    temp_v0->unk38 = 0;
    temp_v0->unk3C = sp18.unk0;
    temp_v0->unk40 = sp18.unk4;
    temp_v0->unk44 = sp18.unk8;
    temp_v0->unk48 = 1;
    temp_v0->unk49 = 0;
    temp_v0->unk4A = 0;
    temp_v0->unk4B = 0;
    temp_v0->unk4C = 0x32;
    temp_v0->unk4E = 0;
    temp_v0->unk50 = 0;
    temp_v0->unk54 = 0;
    temp_v0->unk58 = temp_s1;
    temp_v0->unk5C = 0x100;
    temp_v0->unk60 = 1;
    func_8007897C(&sp28, -0x280, temp_v0->unk3C, temp_v0->unk40);
    sp28.x += arg1->x;
    sp28.y += arg1->y;
    sp28.z += arg1->z;
    temp_v0->unk64 = &D_80120B84;
    temp_v0->unk68 = 0x10;
    temp_v0->unk70 = 0;
    temp_v0->unk74 = D_80120B84.unk4;
    temp_v0->unk76 = 0;
    t = &temp_v0->unk64;
    temp_v0->unk6C = func_8007A53C((0x10 << temp_v0->unk74) * 0xC);
    i = 0;
    if (i < (temp_v0->unk68 << temp_v0->unk74)) {
        do {
            Vec3 *p = (Vec3 *) (i * 0xC + (s32) t->unk8);
            p->x = ((Vec3 *) (&sp28))->x;
            p->y = ((Vec3 *) (&sp28))->y;
            p->z = ((Vec3 *) (&sp28))->z;
            i++;
        } while (i < (t->unk4 << t->unk10));
    }
    temp_v0->unk7C = 0;
    temp_v0->unk78 = 0x3C;
}

void func_80126748(Missile *obj) {
    Vec3 angle;
    Vec3 turn;

    if (obj->dead == 0) {
        u8 hit = obj->glow.unk1;

        if (hit) {
            explodeMissile(obj);
        }
        if (--obj->life > 0) {
            func_80078A9C(&angle, &obj->motion.pos, &D_8009C064->unk34);
            turnMissile(obj, &angle, 0x51);
        } else if (obj->life < -0x1E) {
            func_80064F04(obj, (s32) &obj->motion.pos, (s32) D_80015A24, 0x34);
            obj->dead = 1;
        }
        if (((nextRandom() >> 0x10) & 3) == 0) {
            obj->spin.accel.x += randomSwerve();
            obj->spin.accel.y += randomSwerve();
        }
        {
            func_8007897C(&turn, 0x38E38, obj->spin.pos.x, obj->spin.pos.y);
            obj->motion.accel.x += turn.x;
            obj->motion.accel.y += turn.y;
            obj->motion.accel.z += turn.z;
        }
        updateMotion(&obj->motion, 0x199);
        updateSpin(&obj->spin, 0x199);
        moveTrail(obj);
        {
            Glow *glow = &obj->glow;
            obj->glow.unk1 = 0;
            if (!(obj->glow.unk2 & 2)) {
                Obj20 *list = &D_800A7EF8;

                obj->glow.unkC = list->unk14;
                list->unk14 = (s32) glow;
            }
        }
    } else {
        Vec3 unused; /* only takes up room on the stack */

        moveTrail(obj);
        if (isPast(++obj->trail.age, obj->trail.count - 1)) {
            TASK(obj)->update = 0;
        }
    }
}

void func_80126F14(S6Obj_80126748 *arg0) {
    func_8004B9D8(&arg0->unk64, 0x10, *arg0->unk64);
    if (arg0->unk7C == 0) {
        pushTranslateFar((Vec3 *) (&arg0->unk18));
        rotateMatrix(&arg0->unk3C);
        func_80068FEC(D_8009C03C + 0xF4C4);
        popMatrix();
    }
}

























void func_801271AC(S6Obj_801271AC *arg0) {
    func_8007A6BC(arg0->unk6C);
}

static __inline__ void setupLock(Lock *lock, Vec3 *pos, s32 size, s32 kind, void *owner) {
    lock->type = 4;
    lock->unk1 = 0;
    lock->unk2 = 0;
    lock->unk3 = 0;
    lock->unkC = 0;
    lock->pos = pos;
    lock->size = size;
    lock->unk18 = -0x424;
    lock->unk1C = kind;
    lock->owner = owner;
    lock->unk28 = 0;
    lock->unk24 = 0;
    lock->unk2C = 0;
    lock->unk30 = 0;
    lock->unk38 = 1;
    lock->unk3C = 1;
}

static __inline__ void setTranslation(S6Guard *obj, s32 x, s32 y, s32 z) {
    obj->matrix.t[0] = x;
    obj->matrix.t[1] = y;
    obj->matrix.t[2] = z;
}

static __inline__ void transformPoints(Vec3 *out, void *in, s32 count, Matrix *m) {
    gte_SetRotMatrix(m);
    gte_SetTransMatrix(m);
    func_80079BD0(out, in, count);
}

void func_801271D0(void *arg0, Vec3 *pos, Vec3 *angle, s32 index) {
    s32 i;
    Vec3 *offset;
    Vec3 *offset2;
    S6Guard *obj = func_8007A198(arg0, sizeof(S6Guard), func_80128F40, func_8012954C, func_80129AA8);

    obj->model = D_8009C03C + 0xA408;
    offset = (Vec3 *) func_80133920(index);
    obj->motion.accel.x = 0;
    obj->motion.accel.y = 0;
    obj->motion.accel.z = 0;
    obj->motion.speed.x = 0;
    obj->motion.speed.y = 0;
    obj->motion.speed.z = 0;
    obj->motion.pos.x = pos->x + offset->x;
    obj->motion.pos.y = pos->y + offset->y;
    obj->motion.pos.z = pos->z + offset->z;
    obj->home.x = pos->x;
    obj->home.y = pos->y;
    obj->home.z = pos->z;
    offset2 = (Vec3 *) func_80133920(index);
    obj->target.x = obj->home.x + offset2->x;
    obj->target.y = obj->home.y + offset2->y;
    obj->target.z = obj->home.z + offset2->z;
    obj->spin.accel.x = 0;
    obj->spin.accel.y = 0;
    obj->spin.accel.z = 0;
    obj->spin.speed.x = 0;
    obj->spin.speed.y = 0;
    obj->spin.speed.z = 0;
    obj->spin.pos.x = angle->x;
    obj->spin.pos.y = angle->y;
    obj->spin.pos.z = angle->z;
    obj->homeAngle.x = angle->x;
    obj->homeAngle.y = angle->y;
    obj->homeAngle.z = angle->z;
    func_80078014(&obj->matrix, &obj->spin.pos);
    setTranslation(obj, obj->motion.pos.x, obj->motion.pos.y, obj->motion.pos.z);
    gte_SetRotMatrix(&obj->matrix);
    gte_SetTransMatrix(&obj->matrix);
    func_80079BD0(obj->points, D_80120C10, 3);
    for (i = 0; i < 3; i++) {
        setupGlow(&obj->boxes[i], &obj->points[i], 0x780, 0);
    }
    for (i = 0; i < 3; i++) {
        setupLock(&obj->locks[i], &obj->points[i], 0xAA00, 3, obj);
    }
    func_8003B7A8(obj->node, &obj->motion.pos, 0x2000);
    obj->unk1F0 = 0;
    obj->unk1F4 = 0;
    obj->unk1F8 = 0;
    obj->unk1FC = 0;
    obj->unk200 = 0;
    obj->unk204 = 0;
    obj->timer = 0x5A;
    obj->health = 0x12C;
    obj->unk210 = 0;
    obj->unk214 = 0;
    obj->index = index;
    countSpawn();
}

static __inline__ s32 getPull(s32 target, s32 value, s32 factor) {
    s32 pull = target - value;

    pull = pull * factor;
    return pull;
}

static __inline__ void clampFlare(S6Sentry *obj, s32 max) {
    if (obj->flare.value > max) {
        obj->flare.value = max;
        obj->flare.speed = 0;
        obj->flare.accel = 0;
    }
    if (obj->flare.value < 0) {
        obj->flare.value = 0;
        obj->flare.speed = 0;
        obj->flare.accel = 0;
    }
}

static __inline__ s32 isSentryNear(S6Sentry *obj, Obj7F4 *player, s32 range) {
    s32 d;

    d = obj->motion.pos.x - player->unk34;
    if (abs(d) > range) {
        return 0;
    }
    d = obj->motion.pos.y - player->unk38;
    if (abs(d) > range) {
        return 0;
    }
    d = obj->motion.pos.z - player->unk3C;
    return abs(d) <= range;
}

static __inline__ s32 isSentryHome(S6Sentry *obj, s32 range) {
    s32 d;

    d = obj->motion.pos.x - obj->target.x;
    if (abs(d) > range) {
        return 0;
    }
    d = obj->motion.pos.y - obj->target.y;
    if (abs(d) > range) {
        return 0;
    }
    d = obj->motion.pos.z - obj->target.z;
    return abs(d) <= range;
}

void func_8012751C(S6Sentry *obj) {
    Vec3 thrust;
    Vec3 dir;
    Vec3 *angle;
    s32 speed;
    s32 pull;

    func_8007897C(&thrust, 0x2D82, obj->spin.pos.x, obj->spin.pos.y);
    obj->motion.accel.x += thrust.x;
    obj->motion.accel.y += thrust.y;
    obj->motion.accel.z += thrust.z;
    dir.x = obj->target.x - obj->motion.pos.x;
    dir.y = obj->target.y - obj->motion.pos.y;
    dir.z = obj->target.z - obj->motion.pos.z;
    scaleLead(&dir, 4);
    obj->motion.accel.x += dir.x;
    obj->motion.accel.y += dir.y;
    obj->motion.accel.z += dir.z;
    dir.x = obj->homeAngle.x - obj->spin.pos.x;
    dir.y = obj->homeAngle.y - obj->spin.pos.y;
    dir.z = obj->homeAngle.z - obj->spin.pos.z;
    scaleTurn(&dir, 4);
    obj->spin.accel.x += dir.x;
    obj->spin.accel.y += dir.y;
    obj->spin.accel.z += dir.z;
    if (!isSentryHome(obj, 0x2000)) {
        dir.x = obj->target.x - obj->motion.pos.x;
        dir.y = obj->target.y - obj->motion.pos.y;
        dir.z = obj->target.z - obj->motion.pos.z;
        scaleLead(&dir, 0x28);
        obj->motion.accel.x += dir.x;
        obj->motion.accel.y += dir.y;
        obj->motion.accel.z += dir.z;
    }
    obj->motion.speed.x += obj->motion.accel.x;
    obj->motion.speed.y += obj->motion.accel.y;
    obj->motion.speed.z += obj->motion.accel.z;
    applyDrag(&obj->motion, 0xCC);
    obj->spin.speed.x += obj->spin.accel.x;
    obj->spin.speed.y += obj->spin.accel.y;
    obj->spin.speed.z += obj->spin.accel.z;
    dir.x = scaleFixed(obj->spin.speed.x, 0xCC);
    dir.y = scaleFixed(obj->spin.speed.y, 0xCC);
    dir.z = scaleFixed(obj->spin.speed.z, 0xCC);
    obj->spin.speed.x -= dir.x;
    obj->spin.speed.y -= dir.y;
    obj->spin.speed.z -= dir.z;
    obj->spin.pos.x += obj->spin.speed.x;
    obj->spin.pos.y += obj->spin.speed.y;
    obj->spin.pos.z += obj->spin.speed.z;
    obj->spin.accel.x = 0;
    obj->spin.accel.y = 0;
    obj->spin.accel.z = 0;
    angle = &obj->spin.pos;
    if (obj->timer > 0) {
        obj->timer--;
    } else {
        func_80129DB0(obj, &obj->muzzles[0], angle, &D_80120C38);
        func_80129DB0(obj, &obj->muzzles[1], angle, &D_80120C38);
        playSoundAt(&obj->motion.pos, 0, 0);
        obj->timer = ((s32) ((nextRandom() >> 0x10) * 0xF) >> 0xD) + 0x1E;
    }
    if (obj->timer < 0x1E) {
        obj->flare.accel += 0xE38E;
    }
    obj->flare.accel += getPull(0, obj->flare.value, 0x28);
    obj->flare.speed += obj->flare.accel;
    obj->flare.speed -= scaleFixed(obj->flare.speed, 0x28);
    obj->flare.value += obj->flare.speed >> 12;
    obj->flare.accel = 0;
    clampFlare(obj, 0x800);
    obj->unk210 = 0;
    if (isSentryNear(obj, D_8009C064, 0x6000)) {
        obj->mode = 1;
        obj->step = 0;
    }
}

void func_80127CB8(S6Sentry *obj) {
    Vec3 thrust;
    Vec3 dir;
    Vec3 turn;
    Motion *motion;
    Vec3 *angle;
    s32 speed;
    s32 pull;

    func_8007897C(&thrust, 0xB60B, obj->spin.pos.x, obj->spin.pos.y);
    motion = &obj->motion;
    obj->motion.accel.x += thrust.x;
    obj->motion.accel.y += thrust.y;
    obj->motion.accel.z += thrust.z;
    dir.x = obj->target.x - obj->motion.pos.x;
    dir.y = obj->target.y - obj->motion.pos.y;
    dir.z = obj->target.z - obj->motion.pos.z;
    scaleLead(&dir, 4);
    obj->motion.accel.x += dir.x;
    obj->motion.accel.y += dir.y;
    obj->motion.accel.z += dir.z;
    func_80078A9C(&dir, &obj->motion.pos, &D_8009C064->unk34);
    turn.x = dir.x - obj->spin.pos.x;
    turn.y = dir.y - obj->spin.pos.y;
    turn.z = dir.z - obj->spin.pos.z;
    scaleTurn(&turn, 4);
    obj->spin.accel.x += turn.x;
    obj->spin.accel.y += turn.y;
    obj->spin.accel.z += turn.z;
    obj->motion.speed.x += obj->motion.accel.x;
    obj->motion.speed.y += obj->motion.accel.y;
    obj->motion.speed.z += obj->motion.accel.z;
    applyDrag(motion, 0xCC);
    obj->spin.speed.x += obj->spin.accel.x;
    obj->spin.speed.y += obj->spin.accel.y;
    obj->spin.speed.z += obj->spin.accel.z;
    turn.x = scaleFixed(obj->spin.speed.x, 0xCC);
    turn.y = scaleFixed(obj->spin.speed.y, 0xCC);
    turn.z = scaleFixed(obj->spin.speed.z, 0xCC);
    obj->spin.speed.x -= turn.x;
    obj->spin.speed.y -= turn.y;
    obj->spin.speed.z -= turn.z;
    obj->spin.pos.x += obj->spin.speed.x;
    obj->spin.pos.y += obj->spin.speed.y;
    obj->spin.pos.z += obj->spin.speed.z;
    obj->spin.accel.x = 0;
    obj->spin.accel.y = 0;
    obj->spin.accel.z = 0;
    angle = &obj->spin.pos;
    if (obj->timer > 0) {
        obj->timer--;
    } else {
        func_80129DB0(obj, &obj->muzzles[0], angle, &D_80120C38);
        func_80129DB0(obj, &obj->muzzles[1], angle, &D_80120C38);
        obj->timer = ((s32) ((nextRandom() >> 0x10) * 0xF) >> 0xD) + 0x1E;
    }
    if (obj->timer < 0x1E) {
        obj->flare.accel += 0xE38E;
    }
    obj->flare.accel += getPull(0, obj->flare.value, 0x28);
    obj->flare.speed += obj->flare.accel;
    obj->flare.speed -= scaleFixed(obj->flare.speed, 0x28);
    obj->flare.value += obj->flare.speed >> 12;
    obj->flare.accel = 0;
    clampFlare(obj, 0x800);
    obj->unk210 = 1;
    obj->phase += 0x55555555;
    if (!isSentryNear(obj, D_8009C064, 0x6000)) {
        obj->mode = 0;
        obj->step = 0;
    }
}

static __inline__ void turnDocker(S6Docker *obj, Vec3 *angle, s32 factor) {
    Vec3 turn;

    turn.x = angle->x - obj->spin.pos.x;
    turn.y = angle->y - obj->spin.pos.y;
    turn.z = angle->z - obj->spin.pos.z;
    scaleTurn(&turn, factor);
    obj->spin.accel.x += turn.x;
    obj->spin.accel.y += turn.y;
    obj->spin.accel.z += turn.z;
}

static __inline__ void getAimPort(Vec3 *angle, Motion *motion, S6Docker *obj) {
    Vec3 *pos = &motion->pos;

    func_80078A9C(angle, pos, (Vec3 *) func_80133928(obj->port));
}

static __inline__ s32 isDockedAt(S6Docker *obj, Vec3 *target, s32 range) {
    s32 d;

    d = obj->motion.pos.x - target->x;
    if (abs(d) > range) {
        return 0;
    }
    d = obj->motion.pos.y - target->y;
    if (abs(d) > range) {
        return 0;
    }
    d = obj->motion.pos.z - target->z;
    return abs(d) <= range;
}

static __inline__ s32 isBeyondDock(Spring *spring, s32 max) {
    return spring->pos > max;
}

static __inline__ void stepDock(S6Docker *obj, s32 factor) {
    obj->dock.vel += obj->dock.accel;
    obj->dock.vel -= springDrag(obj->dock.vel, factor);
    obj->dock.pos += obj->dock.vel >> 12;
    obj->dock.accel = 0;
}

void func_80128318(S6Docker *obj) {
    Vec3 dir;
    Vec3 angle;
    s32 damping;
    s32 max;

    func_8007897C(&dir, 0xB60B, obj->spin.pos.x, obj->spin.pos.y);
    obj->motion.accel.x += dir.x;
    obj->motion.accel.y += dir.y;
    obj->motion.accel.z += dir.z;
    getAimPort(&angle, &obj->motion, obj);
    turnDocker(obj, &angle, 4);
    updateMotion(&obj->motion, 0xCC);
    updateSpin(&obj->spin, 0xCC);
    obj->dock.accel += getPull(0, obj->dock.pos, 0x28);
    stepDock(obj, 0x28);
    if (isBeyondDock(&obj->dock, 0x800)) {
        obj->dock.pos = 0x800;
        obj->dock.vel = 0;
        obj->dock.accel = 0;
    }
    if (obj->dock.pos < 0) {
        obj->dock.pos = 0;
        obj->dock.vel = 0;
        obj->dock.accel = 0;
    }
    obj->active = 1;
    obj->dock.unk0 += 0x55555555;
    switch (obj->step) {
    case 0:
        if (isDockedAt(obj, (Vec3 *) func_80133928(obj->port), 0x2000)) {
            func_80133944((S6Wreck *) obj->port);
            obj->step++;
        }
        break;
    case 1:
        if (func_80133950((S6Wreck *) obj->port) != 0) {
            obj->timer = 0xF;
            obj->step++;
        }
        break;
    case 2:
        if (--obj->timer <= 0) {
            obj->done = 1;
        }
        break;
    }
}

static __inline__ s32 randomSide(void) {
    return ((nextRandom() >> 0x10) ^ 1) & 1;
}

static __inline__ Vec3 *asPoint(Vec3 *point) {
    return point;
}

void func_801288DC(S6Debris *obj) {
    Vec3 spot;
    Vec3 *point;
    Vec3 *pos;
    s32 i;

    switch (obj->step) {
        case 0:
            obj->step = 1;
            obj->timer = 0x5A;
        case 1:
            if (randomSide()) {
                pos = &spot;
                point = asPoint(&obj->points[(s32) ((nextRandom() >> 0x10) * 3) >> 0x10]);
                spot.x = ((nextRandom() >> 0x10) * 3 >> 6) - 0x600;
                spot.y = ((nextRandom() >> 0x10) * 3 >> 6) - 0x600;
                spot.z = ((nextRandom() >> 0x10) * 3 >> 6) - 0x600;
                spot.x += point->x;
                spot.y += point->y;
                spot.z += point->z;
                func_8005E150(obj, pos, D_80120C48, 0x1E);
                obj->spin.accel.x += (s32) ((nextRandom() >> 0x10) << 0x10) >> 0xB;
                obj->spin.accel.y += (s32) ((nextRandom() >> 0x10) << 0x10) >> 0xB;
                obj->spin.accel.z += (s32) ((nextRandom() >> 0x10) << 0x10) >> 8;
                if (randomSide()) {
                    playSoundCycleB(pos, 2, 3);
                }
            }
            obj->timer--;
            if (obj->timer == 0) {
                for (i = 0; i < 3; i++) {
                    func_8005C0A4(obj, &obj->points[i], D_80120C50);
                }
            }
            if (obj->timer < 0) {
                TASK(obj)->update = 0;
                return;
            }
            break;
    }
    updateMotion(&obj->motion, 0x199);
    updateSpin(&obj->spin, 0x199);
}

static __inline__ void addLockBonus(Lock *lock) {
    s32 *score = (s32 *) &D_8009C048;
    s32 hp = lock->unk30;

    score[1] = 1;
    D_8009C048.unk0 += hp * 0x280;
}

static __inline__ void rewardLock(Lock *lock, s32 hits) {
    if (hits > 0) {
        addLockBonus(lock);
    }
}

static __inline__ void unlockTarget(Lock *lock) {
    s32 left = lock->unk24 - lock->unk30;

    lock->unk1 = 0;
    ((Obj18_2 *) (&D_800A7EF8)->unk4)->unk14 -= left;
    lock->unk28 = 0;
    lock->unk24 = 0;
    lock->unk2C = 0;
    lock->unk30 = 0;
    lock->unk2 |= 2;
}

static __inline__ void linkGlow(Glow *glow) {
    Obj20 *list = &D_800A7EF8;

    glow->unk1 = 0;
    if (!(glow->unk2 & 2)) {
        glow->unkC = list->unkC;
        list->unkC = (s32) glow;
    }
}

static __inline__ void linkLock(Lock *lock) {
    Obj20 *list = &D_800A7EF8;

    lock->unk1 = 0;
    if (!(lock->unk2 & 2)) {
        lock->unkC = list->unk1C;
        list->unk1C = (s32) lock;
        if (lock->unk24 > 0 && lock->unk30 <= 0 && --lock->unk28 < 0) {
            ((Obj18_2 *) list->unk4)->unk14 -= lock->unk24;
            lock->unk24 = 0;
            lock->unk2C = 0;
        }
        if (lock->unk2C > 0) {
            lock->unk2C--;
        }
    }
}

static __inline__ void playBoltSoundCycle(void *pos, s32 kind, s32 base) {
    playBoltSoundAt(pos, kind, D_8009C018 + base);
    if (++D_8009C018 >= 3) {
        D_8009C018 = 0;
    }
}

void func_80128F40(S6Guard *obj) {
    s32 i;
    Vec3 *offset;

    if (obj->health > 0) {
        if (obj->unk214 != 0) {
            obj->health = 0;
        }
        for (i = 0; i < 3; i++) {
            if ((u8) obj->boxes[i].unk1 == 2) {
                func_800735E0(obj, obj->boxes[i].unk8, D_80017058);
                playBoltSoundCycle(&obj->points[i], 1, 4);
                obj->health -= obj->boxes[i].unk6 / 2;
            }
        }
        if (obj->health <= 0) {
            for (i = 0; i < 3; i++) {
                rewardLock(&obj->locks[i], obj->locks[i].unk30);
            }
        }
        for (i = 0; i < 3; i++) {
            if (obj->locks[i].unk1 != 0) {
                func_80064F04(obj, &obj->points[i], D_80015A24, 0x34);
                playBoltSoundCycle(&obj->points[i], 2, 3);
                obj->spin.accel.z += (s32) ((nextRandom() >> 0x10) << 0x10) >> 7;
                obj->health -= obj->locks[i].damage;
            }
        }
        if (obj->health <= 0) {
            for (i = 0; i < 3; i++) {
                unlockTarget(&obj->locks[i]);
            }
            obj->timer = 0x2D;
            func_8003B7D8(obj->node);
            countKill();
            D_8009C048.unk0 += 0x7D0;
            obj->unk200 = 3;
            obj->unk204 = 0;
        }
    }
    switch (obj->unk200) {
    case 0:
        func_8012751C((S6Sentry *) obj);
        break;
    case 1:
        func_80127CB8((S6Sentry *) obj);
        break;
    case 2:
        func_80128318((S6Docker *) obj);
        break;
    case 3:
        func_801288DC((S6Debris *) obj);
        if (TASK(obj)->update == 0) {
            return;
        }
        break;
    }
    offset = (Vec3 *) func_80133920(obj->index);
    obj->target.x = obj->home.x + offset->x;
    obj->target.y = obj->home.y + offset->y;
    obj->target.z = obj->home.z + offset->z;
    if (obj->unk200 != 2 && obj->unk200 != 3 && func_80133930((S6Wreck *) obj->index) != 0) {
        obj->unk200 = 2;
        obj->unk204 = 0;
    }
    func_80078014(&obj->matrix, &obj->spin.pos);
    setTranslation(obj, obj->motion.pos.x, obj->motion.pos.y, obj->motion.pos.z);
    gte_SetRotMatrix(&obj->matrix);
    gte_SetTransMatrix(&obj->matrix);
    func_80079BD0(obj->points, D_80120C10, 5);
    if (obj->health > 0) {
        for (i = 0; i < 3; i++) {
            linkGlow(&obj->boxes[i]);
            linkLock(&obj->locks[i]);
        }
    }
}

void func_8012954C(S6Body_8012954C *arg0) {
    Vec3 *pos;
    Vec3 sp10;
    SVec4 sp20;
    s32 temp_a3_2;
    s32 size;
    s32 i;

    if ((arg0->unk20C > 0) || (arg0->unk208 >= 3)) {
        pushTranslateFar(&arg0->pos);
        if (isOutOfView(0x1000)) {
            popMatrix();
            return;
        }
        func_80077CE0(D_8009C010, arg0->unk70);
        if (D_8009C010->t[2] < 0x2000) {
            func_800512B4(arg0->unk0);
        } else {
            func_80068FEC(arg0->unk0);
        }
        popMatrix();
        if (arg0->unk20C > 0) {
            for (i = 0; i < 3; i++) {
                drawShadow(&arg0->shadows[i]);
            }
            temp_a3_2 = arg0->unk1FC;
            if (temp_a3_2 > 0) {
                func_8005D88C(&arg0->unkB4, 0x3A1010FF, 0x3A000000, temp_a3_2);
                func_8005D88C(&arg0->unkC0, 0x3A1010FF, 0x3A000000, arg0->unk1FC);
            }
            if (arg0->unk210 != 0) {
                pos = &sp10;
                size = (getSine(arg0->unk1F0) >> 4) + 0xC00;
                func_8007897C(pos, -0x1A00, arg0->unk40, arg0->unk44);
                sp10.x += arg0->pos.x;
                sp10.y += arg0->pos.y;
                sp10.z += arg0->pos.z;
                getVectorBehind(&sp20, size, arg0->unk40, arg0->unk44);
                size = (getSine(arg0->unk1F0) >> 6) + 0x400;
                drawFlame(pos, &sp20, size);
            }
        }
    }
}

void func_80129AA8(S6Obj_80129AA8 *arg0) {
    func_801338E4(arg0->unk218);
}

void func_80129ACC(void *arg0, Vec3 *arg1, S6Obj_80129ACC *arg2) {
    Vec4 sp18;
    Obj4C *temp_v0;

    temp_v0 = func_8007A104(arg0, sizeof(Obj4C), func_80129BE8, func_80129D50, 0);
    temp_v0->unk30 = 1;
    temp_v0->unk34 = 0xA;
    temp_v0->unk40 = (void *) (&temp_v0->pos);
    temp_v0->unk44 = 0x200;
    temp_v0->unk31 = 0;
    temp_v0->unk32 = 0;
    temp_v0->unk33 = 0;
    temp_v0->unk36 = 0;
    temp_v0->unk38 = 0;
    temp_v0->unk3C = 0;
    temp_v0->unk48 = 1;
    temp_v0->accel.x = 0;
    temp_v0->accel.y = 0;
    temp_v0->accel.z = 0;
    temp_v0->vel.x = 0;
    temp_v0->vel.y = 0;
    temp_v0->vel.z = 0;
    temp_v0->pos.x = arg1->x;
    temp_v0->pos.y = arg1->y;
    temp_v0->pos.z = arg1->z;
    func_8007A030(&temp_v0->unk24, -0x400, arg2->unk0, arg2->unk4);
    func_8007897C(&sp18, 0x500000, arg2->unk0, arg2->unk4);
    temp_v0->vel.x = sp18.x;
    temp_v0->vel.y = sp18.y;
    temp_v0->vel.z = sp18.z;
    temp_v0->unk2C = 0x3C;
}

void func_80129BE8(Obj4C *arg0) {
    void *pos = &arg0->pos;
    void *box = &arg0->unk30;
    Obj20 *list;

    arg0->vel.x += arg0->accel.x;
    arg0->vel.y += arg0->accel.y;
    arg0->vel.z += arg0->accel.z;
    arg0->pos.x += arg0->vel.x >> 0xC;
    arg0->pos.y += arg0->vel.y >> 0xC;
    arg0->pos.z += arg0->vel.z >> 0xC;
    arg0->accel.x = 0;
    arg0->accel.y = 0;
    arg0->accel.z = 0;
    if (arg0->unk31 != 0) {
        SoundState *snd;
        u32 rot;
        u32 yaw;
        u32 pitch;
        func_800735E0(arg0, pos, D_80120CF8);
        func_80028400(pos, &rot);
        pitch = rot & 0xFFFF;
        yaw = rot >> 0x10;
        snd = &D_800A7C20;
        if (snd->disabled == 0) {
            func_8008B978(snd->banks[0], 1, 0xF, (s16) pitch, (s16) yaw, 0x1000);
        }
        TASK(arg0)->update = 0;
        return;
    }
    if (--arg0->unk2C < 0) {
        TASK(arg0)->update = 0;
        return;
    }
    arg0->unk31 = 0;
    if (!(arg0->unk32 & 2)) {
        list = &D_800A7EF8;
        arg0->unk3C = list->unk10;
        list->unk10 = box;
    }
}

void func_80129D50(Obj4C *arg0) {
    Vec3 sp10;

    sp10.x = arg0->pos.x + arg0->unk24;
    sp10.y = arg0->pos.y + arg0->unk26;
    sp10.z = arg0->pos.z + arg0->unk28;
    func_800493BC(&arg0->pos, &sp10, 0x180, 0x2E4040C0);
}

void func_80129DB0(void *arg0, Vec3 *arg1, Vec3 *arg2, S6Obj_80129DB0 *arg3) {
    u32 temp5;
    s32 temp3;
    s32 temp1;
    u32 temp2;
    s32 temp6;
    s32 temp4;
    s32 temp_v1;
    S6Obj_80129F28 *temp_v0;

    temp_v0 = func_8007A104(arg0, sizeof(S6Obj_80129F28), func_80129F28, func_8012A0BC, 0);
    temp_v0->unk0 = (arg1->x);
    temp_v0->unk4 = arg1->y;
    temp5 = arg1->z;
    temp_v0->unk8 = temp5;
    func_8007897C(&temp_v0->unkC, arg3->unk8, arg2->x, arg2->y);
    temp_v0->unk18 = arg2->x;
    temp_v0->unk1C = arg2->y;
    temp1 = arg2->z;
    temp_v0->unk40 = 0;
    temp4 = temp1;
    temp_v0->unk20 = temp4;
    temp_v0->unk44 = 0;
    temp_v0->unk54 = arg3->unk8;
    temp_v0->unk50 = (s32) -arg3->unk4;
    temp_v0->unk4C = 0;
    temp_v1 = arg3->unk0;
    temp_v0->unk24 = 1;
    temp_v0->unk28 = 0x32;
    temp_v0->unk25 = 0;
    temp_v0->unk26 = 0;
    temp_v0->unk27 = 0;
    temp_v0->unk2A = 0;
    temp_v0->unk2C = 0;
    temp_v0->unk48 = temp_v1;
    temp_v0->unk30 = 0;
    temp_v0->unk34 = temp_v0;
    temp_v0->unk38 = temp_v1;
    temp_v0->unk3C = 1;
    temp3 = arg3->unkC;
    temp2 = temp3;
    temp6 = temp2;
    temp_v0->unk5C = 0;
    temp_v0->unk58 = temp6;
    playSoundAtB(arg1, 2, 2);
}

void func_80129F28(S6Obj_80129F28 *arg0) {
    void *box;
    Obj20 *list;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v1;

    if (arg0->unk5C == 0) {
        if (arg0->unk25 == 1) {
            func_80064F04((s32) arg0, arg0, (s32) D_80015A24, 0x34);
            playSoundAtB(arg0, 2, (s32) (D_8009C018 + 3));
            temp_v0 = (s32) D_8009C018 + 1;
            D_8009C018 = temp_v0;
            if (temp_v0 >= 3) {
                D_8009C018 = 0;
            }
            arg0->unk5C = 1;
        }
        box = &arg0->unk24;
        arg0->unk25 = 0U;
        if (!(arg0->unk26 & 2)) {
            list = &D_800A7EF8;
            arg0->unk30 = list->unk10;
            list->unk10 = (s32) box;
        }
    }
    temp_v1 = arg0->unk4C;
    if (arg0->unk50 < temp_v1) {
        arg0->unk4C = (s32) (temp_v1 - arg0->unk54);
        func_8007A030((s32) (&arg0->unk40), (s32) (s16) arg0->unk4C, arg0->unk18, arg0->unk1C);
    }
    temp_v0_2 = arg0->unk58 - 1;
    arg0->unk58 = temp_v0_2;
    if (temp_v0_2 < 0) {
        TASK(arg0)->update = 0;
        return;
    }
    arg0->unk0 = (s32) (arg0->unk0 + arg0->unkC);
    arg0->unk4 = (s32) (arg0->unk4 + arg0->unk10);
    arg0->unk8 = (s32) (arg0->unk8 + arg0->unk14);
}

void func_8012A0BC(S6Obj_80129F28 *arg0) {
    s32 temp_a3;
    s32 temp_s1;
    s32 temp_v0;

    temp_s1 = &arg0->unk40;
    temp_a3 = (s32) arg0->unk48 / 2;
    func_8005911C(D_80120D88, (s32) arg0, temp_s1, (temp_a3 << 0x10) | temp_a3);
    temp_v0 = arg0->unk48;
    func_8005911C(D_80120D90, (s32) arg0, temp_s1, (temp_v0 << 0x10) | temp_v0);
}

void func_8012A134(Obj40_2 *arg0, s32 arg1) {
    MainTask *task;
    s32 temp_v1;
    u32 temp_v0_2;
    S6Obj_8012A310 *temp_v0;
    Vec3 *temp_v1_2;

    temp_v0 = func_8007A198(arg0, sizeof(S6Obj_8012A310), func_8012A310, func_8012AB80, func_8012B078);
    temp_v1 = &temp_v0->unk80;
    temp_v0->unk0 = 1;
    temp_v0->unk1 = 0;
    temp_v0->unk2 = 0;
    temp_v0->unk3 = 0;
    temp_v0->unk4 = 0;
    temp_v0->unk6 = 0;
    temp_v0->unk8 = 0;
    temp_v0->unkC = 0;
    temp_v0->unk10 = temp_v1;
    temp_v0->unk14 = 0x200;
    temp_v0->unk18 = 1;
    temp_v0->unk1C = 4;
    temp_v0->unk1D = 0;
    temp_v0->unk1E = 0;
    temp_v0->unk1F = 0;
    temp_v0->unk28 = 0;
    temp_v0->unk2C = temp_v1;
    temp_v0->unk30 = 0xC000;
    temp_v0->unk34 = -0x424;
    temp_v0->unk38 = 1;
    temp_v0->unk3C = temp_v0;
    temp_v0->unk44 = 0;
    temp_v0->unk40 = 0;
    temp_v0->unk48 = 0;
    temp_v0->unk4C = 0;
    temp_v0->unk54 = 1;
    temp_v0->unk58 = 1;
    func_80072A3C((u8 *) temp_v0 + 0x5C);
    temp_v0->unk60 = arg0;
    temp_v0->unk64 = arg1;
    temp_v1_2 = arg0->unk4 + (arg1 * 0xC);
    temp_v0->unk68 = 0;
    temp_v0->unk6C = 0;
    temp_v0->unk70 = 0;
    temp_v0->unk74 = 0;
    temp_v0->unk78 = 0;
    temp_v0->unk7C = 0;
    temp_v0->unk80 = temp_v1_2->x;
    temp_v0->unk84 = temp_v1_2->y;
    temp_v0->unk88 = temp_v1_2->z;
    temp_v0->unk8C = 0;
    temp_v0->unk90 = 0;
    temp_v0->unk94 = 0;
    temp_v0->unk98 = 0;
    temp_v0->unk9C = 0;
    temp_v0->unkA0 = 0;
    temp_v0->unkA4 = arg0->unk34;
    temp_v0->unkA8 = arg0->unk38;
    temp_v0->unkAC = arg0->unk3C;
    temp_v0->unkB0 = 1;
    temp_v0->unkB4 = 0;
    temp_v0->unkB8 = 0x400;
    temp_v0_2 = nextRandom();
    temp_v0->unkBC = (s32) ((temp_v0_2 >> 0x10) << 0x10);
    task = &D_800A7940;
    task->unkA++;
}

static __inline__ void unlockDrone(Drone *obj) {{
    Obj20 *list = &D_800A7EF8;
    s32 left = obj->lock.unk24 - obj->lock.unk30;

    obj->lock.unk1 = 0;
    ((Obj18_2 *) list->unk4)->unk14 -= left;
    obj->lock.unk28 = 0;
    obj->lock.unk24 = 0;
    obj->lock.unk2C = 0;
    obj->lock.unk30 = 0;
    obj->lock.unk2 |= 2;
}}

static __inline__ void shootDrone(Drone *obj) {
    Vec3 *pos = &obj->motion.pos;

    func_80129ACC(D_8009C064, pos, &obj->spin.pos);
    playSoundAtB(pos, 2, 0);
}

static __inline__ Vec3 *getDronePoint(DroneGroup *group, s32 index) {
    return &group->points[index];
}

static __inline__ void pullDrone(Drone *obj, Vec3 *target, s32 factor) {
    Vec3 pull;

    pull.x = target->x - obj->motion.pos.x;
    pull.y = target->y - obj->motion.pos.y;
    pull.z = target->z - obj->motion.pos.z;
    pull.x *= factor;
    pull.y *= factor;
    pull.z *= factor;
    obj->motion.accel.x += pull.x;
    obj->motion.accel.y += pull.y;
    obj->motion.accel.z += pull.z;
}

/* turns a part of the way towards a direction */
static __inline__ void turnDrone(Drone *obj, DroneGroup *group, s32 factor) {
    Vec3 turn;

    turn.x = group->angle.x - obj->spin.pos.x;
    turn.y = group->angle.y - obj->spin.pos.y;
    turn.z = group->angle.z - obj->spin.pos.z;
    turn.x = scaleFixed(turn.x, factor);
    turn.y = scaleFixed(turn.y, factor);
    turn.z = scaleFixed(turn.z, factor);
    obj->spin.accel.x += turn.x;
    obj->spin.accel.y += turn.y;
    obj->spin.accel.z += turn.z;
}

void func_8012A310(Drone *obj) {
    Obj20 *list;
    Obj20 *list2;
    Lock *lock;
    Glow *glow;

    if (obj->life > 0) {
        if (obj->glow.unk1 == 2) {
            obj->life -= obj->glow.unk6;
            if (obj->life <= 0) {
                Lock *bonus = &obj->lock;

                if (obj->lock.unk30 > 0) {
                    addLockBonus(bonus);
                }
            }
        }
        if (obj->lock.unk1 != 0) {
            obj->life -= obj->lock.damage;
        }
        if (obj->life <= 0) {
            Vec3 *pos = &obj->motion.pos;

            func_80064F04(obj, pos, D_8001567C, 0x1A);
            func_800733D0(obj, pos, D_80016FD0);
            playSoundCycleB(pos, 2, 3);
            func_8005C0A4(obj, &obj->motion.pos, D_80120E1C);
            obj->group->left--;
            unlockDrone(obj);
        countKill();
            D_8009C048.unk0 += 0x258;
            TASK(obj)->update = 0;
            return;
        }
    }
    if ((obj->group->flags & 1) && ((nextRandom() >> 0x10) & 0xF) == 0) {
        shootDrone(obj);
    }
    if ((obj->group->flags & 2) && obj->delay <= 0 && ((nextRandom() >> 0x10) & 0x3F) == 0) {
        func_8012B60C(D_8009C064, &obj->motion.pos, &obj->spin.pos);
        obj->delay = 6;
    }
    pullDrone(obj, getDronePoint(obj->group, obj->index), 0x28);
    turnDrone(obj, obj->group, 0xCC);
    updateMotion(&obj->motion, 0x199);
    updateSpin(&obj->spin, 0x199);
    glow = &obj->glow;
    obj->glow.unk1 = 0;
    if (!(obj->glow.unk2 & 2)) {
        list = &D_800A7EF8;
        obj->glow.unkC = list->unkC;
        list->unkC = (s32) glow;
    }
    lock = &obj->lock;
    obj->lock.unk1 = 0;
    if (!(obj->lock.unk2 & 2)) {
        list2 = &D_800A7EF8;
        obj->lock.unkC = list2->unk1C;
        list2->unk1C = (s32) lock;
        if (obj->lock.unk24 > 0 && obj->lock.unk30 <= 0) {
            if (--obj->lock.unk28 < 0) {
                ((Obj18 *) D_800A7EF8.unk4)->unk14 -= obj->lock.unk24;
                obj->lock.unk24 = 0;
                obj->lock.unk2C = 0;
            }
        }
        if (lock->unk2C > 0) {
            lock->unk2C--;
        }
    }
    obj->roll += 0x55555555;
}

void func_8012AB80(S6Obj_8012A310 *arg0) {
    Vec3 *pos;
    Vec3 sp10;
    SVec4 sp20;
    s32 temp_s2;
    s32 var_s1;

    var_s1 = 0;
    pushTranslateFar((Vec3 *) (&arg0->unk80));
    if (isOutOfView(0x80)) {
        popMatrix();
        return;
    }
    if (D_8009C010->t[2] > 0xC000) {
        func_80072520((u8 *) arg0 + 0x5C);
        var_s1 = 1;
    } else {
        rotateMatrix(&arg0->unkA4);
        func_80068FEC(D_8009C03C + 0xF8D0);
    }
    popMatrix();
    if ((D_800A7E90.unk8 != 0) && (D_800A7D90.unk0 != 0) && (arg0->unk40 > 0)) {
        func_80065B0C(arg0->unk2C, (s32) ((u8 *) arg0 + 0x50));
    }
    if (var_s1 == 0) {
        pos = &sp10;
        temp_s2 = arg0->unkB8 + (getSine(arg0->unkBC) >> 5);
        func_8007897C(pos, -0x200, arg0->unkA4, arg0->unkA8);
        sp10.x += arg0->unk80;
        sp10.y += arg0->unk84;
        sp10.z += arg0->unk88;
        getVectorBehind(&sp20, temp_s2, arg0->unkA4, arg0->unkA8);
        temp_s2 = ((s32) (getSine(arg0->unkBC) * 0x19) >> 0xC) + 0xC0;
        drawFlame(pos, &sp20, temp_s2);
    }
}

void func_8012B078(Obj50 *arg0) {
    s32 tmp;

    arg0->unk1D = 0;
    tmp = arg0->unk40;
    D_800A7EE0.unk1C->unk14 = (s32) (D_800A7EE0.unk1C->unk14 - (tmp - arg0->unk4C));
    arg0->unk44 = 0;
    arg0->unk40 = 0;
    arg0->unk48 = 0;
    arg0->unk4C = 0;
    arg0->unk1E = (u8) (arg0->unk1E | 2);
}

void func_8012B0BC(void *arg0, Vec3 *arg1, S6Obj_8012B0BC *arg2) {
    S6Obj_8012B0BC_2 *t;
    s32 i;
    S6Obj_8012B264_2 *temp_v0;

    temp_v0 = func_8007A104(arg0, sizeof(S6Obj_8012B264_2), func_8012B264, func_8012B570, func_8012B5E8);
    temp_v0->unk0 = 0;
    temp_v0->unk4 = 0;
    temp_v0->unk8 = 0;
    temp_v0->unkC = 0;
    temp_v0->unk10 = 0;
    temp_v0->unk14 = 0;
    temp_v0->unk18 = arg1->x;
    temp_v0->unk1C = arg1->y;
    temp_v0->unk20 = arg1->z;
    temp_v0->unk24 = &D_80120F04;
    temp_v0->unk28 = 0x14;
    temp_v0->unk30 = 0;
    temp_v0->unk34 = D_80120F04.unk4;
    temp_v0->unk36 = 0;
    t = &temp_v0->unk24;
    temp_v0->unk2C = func_8007A53C((0x14 << temp_v0->unk34) * 0xC);
    i = 0;
    if (i < (temp_v0->unk28 << temp_v0->unk34)) {
        do {
            Vec3 *p = (Vec3 *) (i * 0xC + (s32) t->unk8);
            p->x = ((Vec3 *) (arg1))->x;
            p->y = ((Vec3 *) (arg1))->y;
            p->z = ((Vec3 *) (arg1))->z;
            i++;
        } while (i < (t->unk4 << t->unk10));
    }
    temp_v0->unk38 = 1;
    temp_v0->unk39 = 0;
    temp_v0->unk3A = 0;
    temp_v0->unk3B = 0;
    temp_v0->unk3C = 0x19;
    temp_v0->unk3E = 0;
    temp_v0->unk40 = 0;
    temp_v0->unk44 = 0;
    temp_v0->unk48 = (void *) (&temp_v0->unk18);
    temp_v0->unk4C = 0x100;
    temp_v0->unk50 = 1;
    func_8007897C(&temp_v0->unkC, 0x1AAAAA, arg2->unk0, arg2->unk4);
    temp_v0->unk54 = 0x40;
    temp_v0->unk58 = 6;
    temp_v0->unk5C = 0;
}

void func_8012B264(S6Obj_8012B264_2 *arg0) {
    void *box;
    Obj20 *list;
    s32 temp_a1;
    s32 temp_v1;
    S6Obj_8012B264 *temp_a1_3;
    void *temp_s0;
    Vec3 *temp_v0_3;

    if ((arg0->unk5C == 0) && (arg0->unk39 != 0)) {
        temp_s0 = &arg0->unk18;
        {
            arg0->unk5C = 1;
            func_80064F04(arg0, (s32) temp_s0, (s32) D_80015A24, 0x34);
            playSoundCycleB(temp_s0, 2, 3);
            arg0->unk54 = -0x20;
        }
    }
    temp_v1 = arg0->unk54;
    if (temp_v1 >= 0) {
        temp_a1 = arg0->unk58;
        if (temp_v1 == (1 << temp_a1)) {
            if (temp_v1 >= 8) {
                arg0->unk0 = (s32) (((s32) ((D_8009C064->unk34 - arg0->unk18) << 0xC) >> (temp_a1 * 2 - 1)) - ((s32) arg0->unkC >> (temp_a1 - 1)));
                arg0->unk4 = (s32) (((s32) ((D_8009C064->unk38 - arg0->unk1C) << 0xC) >> (temp_a1 * 2 - 1)) - ((s32) arg0->unk10 >> (temp_a1 - 1)));
                arg0->unk8 = (s32) (((s32) ((D_8009C064->unk3C - arg0->unk20) << 0xC) >> (temp_a1 * 2 - 1)) - ((s32) arg0->unk14 >> (temp_a1 - 1)));
            }
            arg0->unk58--;
        }
        goto block_15;
    }
    if (temp_v1 < -0xE) {
        if (isPast(++arg0->unk36, arg0->unk28 - 1)) {
            TASK(arg0)->update = 0;
            return;
        }
    }
block_15:
    arg0->unk54--;
    arg0->unkC += arg0->unk0;
    arg0->unk10 += arg0->unk4;
    arg0->unk14 += arg0->unk8;
    temp_a1_3 = &arg0->unk24;
    arg0->unk18 += ((s32) arg0->unkC >> 0xC);
    arg0->unk1C += ((s32) arg0->unk10 >> 0xC);
    arg0->unk20 += ((s32) arg0->unk14 >> 0xC);
    if (--arg0->unk30 < 0) {
        arg0->unk30 = (s32) ((arg0->unk28 << arg0->unk34) - 1);
    }
    temp_v0_3 = (temp_a1_3->unkC * 0xC) + temp_a1_3->unk8;
    temp_v0_3->x = arg0->unk18;
    temp_v0_3->y = arg0->unk1C;
    temp_v0_3->z = arg0->unk20;
    if (arg0->unk5C == 0) {
        box = &arg0->unk38;
        arg0->unk39 = 0U;
        if (!(arg0->unk3A & 2)) {
            list = &D_800A7EF8;
            arg0->unk44 = list->unk10;
            list->unk10 = (s32) box;
        }
    }
}

void func_8012B570(S6Obj_8012B264_2 *arg0) {
    void *temp_s0;

    func_8004B9D8(&arg0->unk24, 0x10, *arg0->unk24);
    temp_s0 = &arg0->unk18;
    if (arg0->unk54 >= -0xE) {
        func_8005D88C(temp_s0, 0x3A2080FF, 0x3A000000, 0x200);
        func_8005D88C(temp_s0, 0x3A2080FF, 0x3A000000, 0x100);
    }
}

void func_8012B5E8(S6Obj_8012B5E8 *arg0) {
    func_8007A6BC(arg0->unk2C);
}

void func_8012B60C(void *arg0, Vec3 *arg1, Vec3 *arg2) {
    S6Obj_8012B60C *t;
    s32 i;
    Vec3 *pos;
    Vec3 sp18;
    Vec3 *sp18_p;
    u32 temp_v1_2;
    S6Obj_8012B85C *temp_v0;

    temp_v0 = func_8007A104(arg0, sizeof(S6Obj_8012B85C), func_8012B85C, func_8012C0D4, func_8012C36C);
    temp_v0->unk0 = 0;
    temp_v0->unk4 = 0;
    temp_v0->unk8 = 0;
    temp_v0->unkC = 0;
    temp_v0->unk10 = 0;
    temp_v0->unk14 = 0;
    temp_v0->unk18 = arg1->x;
    temp_v0->unk1C = arg1->y;
    temp_v0->unk20 = arg1->z;
    temp_v0->unk24 = 0;
    temp_v0->unk28 = 0;
    temp_v0->unk2C = 0;
    temp_v0->unk30 = 0;
    temp_v0->unk34 = 0;
    temp_v0->unk38 = 0;
    temp_v0->unk3C = arg2->x;
    temp_v0->unk40 = arg2->y;
    temp_v0->unk44 = arg2->z;
    temp_v0->unk48 = 1;
    temp_v0->unk49 = 0;
    temp_v0->unk4A = 0;
    temp_v0->unk4B = 0;
    temp_v0->unk4C = 0xF;
    temp_v0->unk4E = 0;
    temp_v0->unk50 = 0;
    temp_v0->unk54 = 0;
    temp_v0->unk58 = (void *) (&temp_v0->unk18);
    temp_v0->unk5C = 0x100;
    temp_v0->unk60 = 1;
    sp18_p = &sp18;
    func_8007897C(sp18_p, -0x280, temp_v0->unk3C, temp_v0->unk40);
    sp18.x += arg1->x;
    sp18.y += arg1->y;
    sp18.z += arg1->z;
    temp_v0->unk64 = &D_80120FD0;
    temp_v0->unk68 = 0x10;
    temp_v0->unk70 = 0;
    temp_v0->unk74 = D_80120FD0.unk4;
    temp_v0->unk76 = 0;
    pos = (Vec3 *) sp18_p;
    t = &temp_v0->unk64;
    temp_v0->unk6C = func_8007A53C((0x10 << temp_v0->unk74) * 0xC);
    i = 0;
    if (i < (temp_v0->unk68 << temp_v0->unk74)) {
        do {
            Vec3 *p = (Vec3 *) (i * 0xC + (s32) t->unk8);
            p->x = pos->x;
            p->y = pos->y;
            p->z = pos->z;
            i++;
        } while (i < (t->unk4 << t->unk10));
    }
    temp_v0->unk7C = 0;
    D_8009C05C += 1;
    temp_v1_2 = (D_8009C020 * 0x5D588B65) + 1;
    D_8009C020 = temp_v1_2;
    temp_v0->unk78 = (s32) (((s32) ((temp_v1_2 >> 0x10) * 0xF) >> 0xF) + 0x3C);
}

void func_8012B85C(Missile *obj) {
    Vec3 angle;
    Vec3 turn;

    if (obj->dead == 0) {
        u8 hit = obj->glow.unk1;

        if (hit) {
            explodeMissile(obj);
        }
        if (--obj->life > 0) {
            func_80078A9C(&angle, &obj->motion.pos, &D_8009C064->unk34);
            if (D_800A7C34 != 0) {
                turnMissile(obj, &angle, 0xA3);
            } else {
                turnMissile(obj, &angle, 0x51);
            }
        } else if (obj->life < -0x1E) {
            explodeMissile(obj);
        }
        if (((nextRandom() >> 0x10) & 3) == 0) {
            obj->spin.accel.x += randomSwerve();
            obj->spin.accel.y += randomSwerve();
        }
        {
            func_8007897C(&turn, 0x71C71, obj->spin.pos.x, obj->spin.pos.y);
            obj->motion.accel.x += turn.x;
            obj->motion.accel.y += turn.y;
            obj->motion.accel.z += turn.z;
        }
        updateMotion(&obj->motion, 0x199);
        updateSpin(&obj->spin, 0x199);
        moveTrail(obj);
        {
            Glow *glow = &obj->glow;
            obj->glow.unk1 = 0;
            if (!(obj->glow.unk2 & 2)) {
                Obj20 *list = &D_800A7EF8;

                obj->glow.unkC = list->unk14;
                list->unk14 = (s32) glow;
            }
        }
    } else {
        Vec3 unused; /* only takes up room on the stack */

        moveTrail(obj);
        if (isPast(++obj->trail.age, obj->trail.count - 1)) {
            TASK(obj)->update = 0;
        }
    }
}

void func_8012C0D4(S6Obj_8012B85C *arg0) {
    func_8004B9D8(&arg0->unk64, 0x10, *arg0->unk64);
    if (arg0->unk7C == 0) {
        pushTranslateFar((Vec3 *) (&arg0->unk18));
        rotateMatrix(&arg0->unk3C);
        func_80068FEC(D_8009C03C + 0xF0D8);
        popMatrix();
    }
}

























void func_8012C36C(S6Obj_8012C36C *arg0) {
    func_8007A6BC(arg0->unk6C);
}

void func_8012C390(void *arg0, Vec3 *arg1, s32 arg2) {
    S6Obj_8012C390 *temp_v0;

    temp_v0 = func_8007A104(arg0, sizeof(S6Obj_8012C4AC), func_8012C4AC, func_8012C614, 0);
    temp_v0->pos.x = arg1->x;
    temp_v0->pos.y = arg1->y;
    temp_v0->pos.z = arg1->z;
    if (((Obj4 *) &D_800A7C34)->unk0 != 0) {
        func_80079F48((s32) (&temp_v0->unkC), D_80121064, arg2);
    } else {
        func_80079F48((s32) (&temp_v0->unkC), D_8012105C, arg2);
    }
    temp_v0->unk20 = 1;
    temp_v0->unk24 = 0x19;
    temp_v0->unk34 = 0x400;
    temp_v0->unk38 = 1;
    temp_v0->unk3C = 0x78;
    temp_v0->unk21 = 0;
    temp_v0->unk22 = 0;
    temp_v0->unk23 = 0;
    temp_v0->unk26 = 0;
    temp_v0->unk28 = 0;
    temp_v0->unk2C = 0;
    temp_v0->unk30 = temp_v0;
    temp_v0->unk40 = 0;
    temp_v0->unk18 = -*(u16 *) &temp_v0->unkC * 4;
    temp_v0->unk1A = -*(u16 *) &temp_v0->unk10 * 4;
    temp_v0->unk1C = -*(u16 *) &temp_v0->unk14 * 4;
}

void func_8012C4AC(S6Obj_8012C4AC *arg0) {
    void *box;
    Obj20 *list;
    s32 temp_v0;
    s32 temp_v0_2;

    if ((arg0->unk40 == 0) && (arg0->unk21 == 1)) {
        func_80064F04((s32) arg0, arg0, (s32) D_80015A24, 0x34);
        playSoundAtB(arg0, 2, (s32) (D_8009C018 + 3));
        temp_v0 = (s32) D_8009C018 + 1;
        D_8009C018 = temp_v0;
        if (temp_v0 >= 3) {
            D_8009C018 = 0;
        }
        arg0->unk40 = 1;
    }
    temp_v0_2 = arg0->unk3C;
    if (temp_v0_2 <= 0) {
        TASK(arg0)->update = 0;
        return;
    }
    arg0->unk3C = (s32) (temp_v0_2 - 1);
    if (arg0->unk40 == 0) {
        box = (u8 *) arg0 + 0x20;
        arg0->unk21 = 0U;
        if (!(arg0->unk22 & 2)) {
            list = &D_800A7EF8;
            arg0->unk2C = list->unk10;
            list->unk10 = (s32) box;
        }
    }
    arg0->unk0 = (s32) (arg0->unk0 + arg0->unkC);
    arg0->unk4 = (s32) (arg0->unk4 + arg0->unk10);
    arg0->unk8 = (s32) (arg0->unk8 + arg0->unk14);
}

void func_8012C614(s32 arg0) {
    s32 temp_s1;

    temp_s1 = arg0 + 0x18;
    func_8005911C(D_8012106C, arg0, temp_s1, 0x01000100);
    func_8005911C(D_80121074, arg0, temp_s1, 0x02000200);
}

void func_8012C678(S6Pod *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    Vec3 *pos;

    arg0->models[0] = (s32) (arg1 + 0x10);
    arg0->models[1] = (s32) (arg2 + 0x10);
    arg0->models[2] = (s32) (arg3 + 0x10);
    pos = &arg0->pos;
    arg0->glow.type = 1;
    arg0->glow.unk1 = 0;
    arg0->glow.unk2 = 0U;
    arg0->glow.unk3 = 0;
    arg0->glow.strength = 0;
    arg0->glow.unk6 = 0;
    arg0->glow.unk8 = 0;
    arg0->glow.unkC = 0;
    arg0->glow.pos = pos;
    arg0->glow.size = 0x800;
    arg0->glow.unk18 = 1;
    arg0->lock.type = 4;
    arg0->lock.unk1 = 0;
    arg0->lock.unk2 = 0U;
    arg0->lock.unk3 = 0;
    arg0->lock.unkC = 0;
    arg0->lock.pos = pos;
    arg0->lock.size = 0xA000;
    arg0->lock.unk18 = -0x424;
    arg0->lock.unk1C = 1;
    arg0->lock.unk28 = 0;
    arg0->lock.unk24 = 0;
    arg0->lock.unk2C = 0;
    arg0->lock.unk30 = 0;
    arg0->lock.unk38 = 1;
    arg0->glow.unk2 = (u8) (arg0->glow.unk2 | 1);
    arg0->lock.owner = arg5;
    arg0->lock.unk3C = 1;
    arg0->lock.unk38 = 0;
    arg0->pos.x = 0;
    arg0->pos.y = 0;
    arg0->pos.z = 0;
    arg0->spin.accel.x = 0;
    arg0->spin.accel.y = 0;
    arg0->spin.accel.z = 0;
    arg0->spin.speed.x = 0;
    arg0->spin.speed.y = 0;
    arg0->spin.speed.z = 0;
    arg0->spin.pos.x = 0;
    arg0->spin.pos.y = 0;
    arg0->spin.pos.z = 0;
    arg0->matrix.m[0] = 0x1000;
    arg0->matrix.m[1] = 0;
    arg0->matrix.m[2] = 0x1000;
    arg0->matrix.m[3] = 0;
    arg0->matrix.m[4] = 0x1000;
    arg0->matrix.t[0] = 0;
    arg0->matrix.t[1] = 0;
    arg0->matrix.t[2] = 0;
    arg0->health = 0xFA;
    arg0->firing = 0;
    arg0->state = 0;
    arg0->timer = 0;
    arg0->index = arg4;
    arg0->shielded = 1;
    arg0->alive = 1;
    arg0->lock.unk2 = (u8) (arg0->lock.unk2 | 1);
}

static __inline__ void unlockPod(S6Pod *obj) {
    s32 damage = obj->lock.unk24 - obj->lock.unk30;

    obj->lock.unk1 = 0;
    D_800A7EE0.unk1C->unk14 -= damage;
    obj->lock.unk28 = 0;
    obj->lock.unk24 = 0;
    obj->lock.unk2C = 0;
    obj->lock.unk30 = 0;
    obj->lock.unk2 |= 2;
}

static __inline__ void linkPodGlow(S6Pod *obj) {
    Glow *glow = &obj->glow;

    obj->glow.unk1 = 0;
    if (!(obj->glow.unk2 & 2)) {
        Obj20 *list = &D_800A7EF8;

        obj->glow.unkC = list->unkC;
        list->unkC = (s32) glow;
    }
}

static __inline__ void linkPodLock(S6Pod *obj) {
    Lock *lock = &obj->lock;
    s32 time;

    obj->lock.unk1 = 0;
    if (!(obj->lock.unk2 & 2)) {
        Obj20 *list = &D_800A7EF8;

        obj->lock.unkC = list->unk1C;
        list->unk1C = (s32) lock;
        if (obj->lock.unk24 > 0 && obj->lock.unk30 <= 0 && --obj->lock.unk28 < 0) {
            ((Obj18 *) list->unk4)->unk14 -= obj->lock.unk24;
            obj->lock.unk24 = 0;
            obj->lock.unk2C = 0;
        }
        time = lock->unk2C;
        if (time > 0) {
            lock->unk2C = time - 1;
        }
    }
}

static __inline__ s32 isPodNear(S6Pod *obj, Obj7F4 *player, s32 range) {
    s32 d;

    d = player->unk34 - obj->pos.x;
    if (abs(d) > range) {
        return 0;
    }
    d = player->unk38 - obj->pos.y;
    if (abs(d) > range) {
        return 0;
    }
    d = player->unk3C - obj->pos.z;
    return abs(d) <= range;
}

static __inline__ s32 getFireTime(void) {
    return ((s32) ((nextRandom() >> 0x10) * 0xF) >> 0x10) + 0xF;
}

static __inline__ void explodePod(S6Pod *obj) {
    Vec3 *pos = &obj->pos;

    func_80064F04((s32) obj->lock.owner, pos, (s32) D_80015A24, 0x34);
    playSoundCycleB(pos, 2, 3);
}

void func_8012C7B4(S6Pod *obj, s32 canFire) {
    Vec3 spot;
    Vec3 *pos;

    if (obj->health > 0) {
        if (obj->glow.unk1 == 2 && obj->shielded == 0) {
            func_800735E0(obj->lock.owner, obj->glow.unk8, (s32) D_80017058);
            playSoundCycleB(&obj->pos, 1, 4);
            obj->health -= obj->glow.unk6;
        }
        if ((u8) obj->lock.unk1 != 0) {
            if (obj->shielded != 0) {
                func_8005E2D8(obj->lock.owner, &obj->pos, D_80121390, 3);
            } else {
                explodePod(obj);
                obj->health -= obj->lock.damage;
            }
        }
        if (obj->health <= 0) {
            pos = &obj->pos;
            unlockPod(obj);
            func_80064F04((s32) obj->lock.owner, pos, (s32) D_8001567C, 0x1A);
            func_8005C0A4(obj->lock.owner, pos, D_801213C0);
        }
    } else {
        if (obj->alive == 0) {
            return;
        }
        if (((nextRandom() >> 0x10) & 3) == 0) {
            spot.x = (nextRandom() >> 0x16) - 0x200;
            spot.y = (nextRandom() >> 0x16) - 0x200;
            spot.z = (nextRandom() >> 0x16) - 0x200;
            spot.x += obj->pos.x;
            spot.y += obj->pos.y;
            spot.z += obj->pos.z;
            func_80064F04((s32) obj->lock.owner, &spot, (s32) D_8001567C, 0x1A);
        }
    }
    if (obj->alive != 0 && obj->health > 0) {
        switch (obj->state) {
        case 0:
            if (isPodNear(obj, D_8009C064, 0x6000) && canFire != 0 && obj->lock.unk18 < -0x423 && obj->shielded == 0) {
                obj->firing = 1;
                obj->state++;
                obj->timer = getFireTime();
            }
            break;
        case 1:
            if ((obj->timer & 7) == 0) {
                playSoundAtB(&obj->pos, 2, 2);
                applyMatrix(&spot, &D_80121410[obj->index], &obj->matrix);
                func_8012C390(obj->lock.owner, &spot, (s32) &obj->matrix);
            }
            if (--obj->timer < 0) {
                obj->firing = 0;
                obj->state++;
                obj->timer = getFireTime();
            }
            break;
        case 2:
            if (--obj->timer < 0) {
                obj->state = 0;
                obj->timer = 0;
            }
            break;
        }
        linkPodGlow(obj);
        linkPodLock(obj);
    }
}

void func_8012CE90(S6Pod *obj, s32 canFire) {
    Vec3 spot;
    Vec3 *pos;

    if (obj->health > 0) {
        if (obj->glow.unk1 == 2 && obj->shielded == 0) {
            func_800735E0(obj->lock.owner, obj->glow.unk8, (s32) D_80017058);
            playSoundCycleB(&obj->pos, 1, 4);
            obj->health -= obj->glow.unk6;
        }
        if ((u8) obj->lock.unk1 != 0) {
            if (obj->shielded != 0) {
                func_8005E2D8(obj->lock.owner, &obj->pos, D_80121390, 3);
            } else {
                explodePod(obj);
                obj->health -= obj->lock.damage;
            }
        }
        if (obj->health <= 0) {
            pos = &obj->pos;
            unlockPod(obj);
            func_80064F04((s32) obj->lock.owner, pos, (s32) D_8001567C, 0x1A);
            func_8005C0A4(obj->lock.owner, pos, D_801213C0);
        }
    } else {
        if (obj->alive == 0) {
            return;
        }
        if (((nextRandom() >> 0x10) & 3) == 0) {
            spot.x = (nextRandom() >> 0x16) - 0x200;
            spot.y = (nextRandom() >> 0x16) - 0x200;
            spot.z = (nextRandom() >> 0x16) - 0x200;
            spot.x += obj->pos.x;
            spot.y += obj->pos.y;
            spot.z += obj->pos.z;
            func_80064F04((s32) obj->lock.owner, &spot, (s32) D_8001567C, 0x1A);
        }
    }
    if (obj->alive != 0 && obj->health > 0) {
        switch (obj->state) {
        case 0:
            if (isPodNear(obj, D_8009C064, 0x4000) && canFire != 0 && obj->lock.unk18 < -0x423 && obj->shielded == 0) {
                obj->firing = 1;
                obj->state++;
                obj->timer = getFireTime();
            }
            break;
        case 1:
            if ((obj->timer & 7) == 0) {
                applyMatrix(&spot, &D_80121410[obj->index], &obj->matrix);
                func_80126538(obj->lock.owner, &spot);
                playSound(1, 2);
            }
            if (--obj->timer < 0) {
                obj->firing = 0;
                obj->state++;
                obj->timer = getFireTime();
            }
            break;
        case 2:
            if (--obj->timer < 0) {
                obj->state = 0;
                obj->timer = 0;
            }
            break;
        }
        linkPodGlow(obj);
        linkPodLock(obj);
    }
}

void func_8012D53C(S6Pod *arg0) {
    Vec3 sp10;
    s32 temp_v1_4;

    if (arg0->health > 0) {
        pushTranslateFar((Vec3 *) ((u8 *) arg0 + 0x68));
        if (!isOutOfView(0x200)) {
            func_80077CE0(D_8009C010, (u8 *) arg0 + 0x98);
            func_80068FEC(arg0->models[0]);
        }
        popMatrix();
        if ((D_800A7E90.unk8 != 0) && (D_800A7D90.unk0 != 0) && (arg0->lock.unk24 > 0)) {
            func_80065B0C(arg0->lock.pos, (s32) ((u8 *) arg0 + 0x5C));
        }
        temp_v1_4 = arg0->index;
        if ((temp_v1_4 != 5) && (arg0->firing != 0)) {
            applyMatrix(&sp10, &D_80121410[temp_v1_4], (u8 *) arg0 + 0x98);
            func_8005D88C(&sp10, 0x3A0040FF, 0x3A000000, 0x200);
        }
    }
}

static __inline__ void placeWreck(S6Wreck *obj, s32 x, s32 y, s32 z) {
    obj->matrix.t[0] = x;
    obj->matrix.t[1] = y;
    obj->matrix.t[2] = z;
}

static __inline__ void placeLocks(Vec3 *points, Lock *locks, void *offsets, void *defs, s32 count, s32 lockCount, Matrix *m) {
    gte_SetRotMatrix(m);
    gte_SetTransMatrix(m);
    func_80079BD0(points, offsets, count);
    if (defs != NULL) {
        func_80065954(locks, defs, lockCount, m);
    }
}

static __inline__ void setGlowKind(Glow *glow, s32 kind) {
    glow->unk18 = kind;
}

static __inline__ void setLockKind(Lock *lock, s32 kind) {
    lock->unk38 = kind;
}

static __inline__ void lockOut(Lock *lock) {
    lock->unk2 |= 1;
}

static __inline__ void rotateOffset(SVec4 *offset) {
    gte_ldv0(offset);
    gte_rtv0();
}

s32 func_8012D940(void *arg0, Vec3 *pos, Vec3 *angle) {
    S6Wreck *obj = func_8007A198(arg0, sizeof(S6Wreck), func_8012E178, func_80133078, func_8013386C);
    Vec3 *center;
    DR_MOVE *prim;
    s32 i;

    obj->models[0] = D_8009C03C + 0xA9D4;
    obj->models[1] = D_8009C03C + 0xECA8;
    obj->models[2] = D_8009C03C + 0xEE00;
    obj->models[3] = D_8009C03C + 0xED54;
    obj->models[4] = D_8009C03C + 0xEF6C;
    obj->models[5] = D_8009C03C + 0xDCA8;
    obj->models[6] = D_8009C03C + 0xDDEC;
    obj->models[7] = D_8009C03C + 0xDEA8;
    obj->models[8] = D_8009C03C + 0xDFEC;
    obj->models[9] = D_8009C03C + 0xE0A8;
    obj->models[10] = D_8009C03C + 0xE1EC;
    obj->models[11] = D_8009C03C + 0xE2A8;
    obj->models[12] = D_8009C03C + 0xE3EC;
    obj->models[13] = D_8009C03C + 0xE4A8;
    obj->models[14] = D_8009C03C + 0xE5EC;
    obj->models[15] = D_8009C03C + 0xE6A8;
    obj->models[16] = D_8009C03C + 0xE7EC;
    obj->models[17] = D_8009C03C + 0xE8A8;
    obj->models[18] = D_8009C03C + 0xE9EC;
    obj->models[19] = D_8009C03C + 0xEAA8;
    obj->models[20] = D_8009C03C + 0xEBEC;
    for (i = 0; i < 5; i++) {
        setupGlow(&obj->glows[i], &obj->points[i], D_80121100[i], 0);
        setGlowKind(&obj->glows[i], 0);
        obj->glows[i].unk2 |= 1;
    }
    for (i = 0; i < 2; i++) {
        setupGlow(&obj->coreGlows[i], &obj->cores[i], 0xC80, 0xA);
    }
    for (i = 0; i < 18; i++) {
        setupLock(&obj->locks[i], &obj->points[i + 5], 0x7000, D_801212AC[i], obj);
        setLockKind(&obj->locks[i], 0);
        lockOut(&obj->locks[i]);
    }
    obj->motion.accel.x = 0;
    obj->motion.accel.y = 0;
    obj->motion.accel.z = 0;
    obj->motion.speed.x = 0;
    obj->motion.speed.y = 0;
    obj->motion.speed.z = 0;
    obj->motion.pos.x = pos->x + D_8009C064->unk34;
    obj->motion.pos.y = pos->y + D_8009C064->unk38;
    obj->motion.pos.z = pos->z + D_8009C064->unk3C;
    obj->spin.accel.x = 0;
    obj->spin.accel.y = 0;
    obj->spin.accel.z = 0;
    obj->spin.speed.x = 0;
    obj->spin.speed.y = 0;
    obj->spin.speed.z = 0;
    obj->spin.pos.x = angle->x;
    obj->spin.pos.y = angle->y;
    obj->spin.pos.z = angle->z;
    func_80078014(&obj->matrix, &obj->spin.pos);
    placeWreck(obj, obj->motion.pos.x, obj->motion.pos.y, obj->motion.pos.z);
    center = &obj->motion.pos;
    placeLocks(obj->points, obj->locks, D_80121114, D_8012121C, 33, 18, &obj->matrix);
    rotateOffset(&D_801212C0[0]);
    gte_stlvnl2(&obj->pods[0].lock.unk18);
    rotateOffset(&D_801212C0[1]);
    gte_stlvnl2(&obj->pods[1].lock.unk18);
    rotateOffset(&D_801212C0[2]);
    gte_stlvnl2(&obj->pods[2].lock.unk18);
    rotateOffset(&D_801212C0[3]);
    gte_stlvnl2(&obj->pods[3].lock.unk18);
    rotateOffset(&D_801212C0[4]);
    gte_stlvnl2(&obj->pods[4].lock.unk18);
    rotateOffset(&D_801212C0[5]);
    gte_stlvnl2(&obj->pods[5].lock.unk18);
    func_8003B7A8(&obj->node, center, 0x5000);
    obj->node.unk8 = 0;
    func_8007897C(&obj->nozzle, -0x4200, obj->spin.pos.x, obj->spin.pos.y);
    obj->nozzle.x += obj->motion.pos.x;
    obj->nozzle.y += obj->motion.pos.y;
    obj->nozzle.z += obj->motion.pos.z;
    obj->health = 0x157C;
    obj->parts[0] = 0x1F4;
    obj->parts[1] = 0x1F4;
    obj->parts[2] = 0xB4;
    obj->parts[3] = 0xB4;
    obj->parts[4] = 0xB4;
    obj->parts[5] = 0xB4;
    obj->parts[6] = 0xB4;
    obj->parts[7] = 0xB4;
    obj->parts[8] = 0xB4;
    obj->parts[9] = 0xB4;
    obj->mode = 0;
    obj->state = 0;
    obj->timer = 0;
    obj->index = 0;
    obj->unk7E4 = 0;
    obj->voice = -1;
    obj->unkD30 = 1;
    obj->unkD34 = 0xF;
    obj->flare1.x = 0;
    obj->flare1.y = 0;
    obj->flare1.z = 0;
    obj->flare2.x = 0;
    obj->flare2.y = 0;
    obj->flare2.z = 0;
    obj->unk804 = 0;
    obj->unk808 = 0;
    obj->unk80C = 0;
    obj->unk810 = 0;
    func_8012C678(&obj->pods[0], D_8009C03C + 0xCE60, D_8009C03C + 0xC848, D_8009C03C + 0xCC58, 0, (s32) obj);
    func_8012C678(&obj->pods[1], D_8009C03C + 0xD07C, D_8009C03C + 0xC744, D_8009C03C + 0xCB54, 1, (s32) obj);
    func_8012C678(&obj->pods[2], D_8009C03C + 0xD298, D_8009C03C + 0xC94C, D_8009C03C + 0xCD5C, 2, (s32) obj);
    func_8012C678(&obj->pods[3], D_8009C03C + 0xD4B4, D_8009C03C + 0xC640, D_8009C03C + 0xCA50, 3, (s32) obj);
    func_8012C678(&obj->pods[4], D_8009C03C + 0xD6D0, D_8009C03C + 0xC434, D_8009C03C + 0xC330, 4, (s32) obj);
    func_8012C678(&obj->pods[5], D_8009C03C + 0xD8EC, D_8009C03C + 0xC538, D_8009C03C + 0xC5BC, 5, (s32) obj);
    obj->core.models[0] = D_8009C03C + 0xBF3C;
    obj->core.models[1] = D_8009C03C + 0xBCA8;
    obj->core.health = 0x7D;
    obj->core.unkC = 0;
    obj->core.unk10 = 0;
    obj->core.alive = 1;
    obj->sound.id = -1;
    obj->sound.unk2 = 0;
    obj->sound.unk4 = 0;
    obj->sound.unk8 = 0;
    func_80125338((S6Obj_80125338 *) &obj->charge);
    obj->unkD4C = 0;
    obj->unkD50 = 0;
    obj->charging = 1;
    obj->unkD58 = 0;
    prim = (DR_MOVE *) D_8009C08C;
    {
        u8 *ot;

        prim[0].code[0] = 0x01000000;
        prim[0].code[1] = 0x80000000;
        prim[0].code[2] = 0xEA0366;
        prim[0].code[3] = 0xEA0360;
        prim[0].code[4] = 0x10006;
        ot = D_8009C058;
        addPrimFast(ot + 0x8C, &prim[0], 5);
        D_8009C08C = (u8 *) &prim[1];
    }
    countSpawn();
    {
        u8 *ot;
        s32 pos = D_80121448.pos;
        s32 size = D_80121448.size;

        prim[1].code[0] = 0x01000000;
        prim[1].code[1] = 0x80000000;
        prim[1].code[2] = pos;
        prim[1].code[3] = 0xEA0280;
        prim[1].code[4] = size;
        ot = D_8009C058;
        addPrimFast(ot + 0x8C, &prim[1], 5);
        D_8009C08C = (u8 *) &prim[2];
    }
    return (s32) obj;
}

static __inline__ void setBossGauge(Obj24_2 *g, s32 v) {
    if (g != NULL) {
        if (g->unk0 < v) {
            if (g->unk8 == 0) {
                g->unk8 = 1;
                g->unkC = 0;
                g->unk10 = 0;
                g->unk14 = (s32) (g->unk0 << 0xC);
            }
        } else if (g->unk8 == 1) {
            g->unk8 = 0;
            g->unkC = 0;
            g->unk10 = 0;
            g->unk14 = (s32) (g->unk0 << 0xC);
        }
        g->unk0 = v;
        if (g->unk18 <= 0) {
            g->unk18 = 7;
        }
    }
}

static __inline__ void emptyGauge(Obj24_2 *g) {
    if (g != NULL) {
        g->unk20 = 2;
        g->unk0 = 0;
    }
}

static __inline__ void stopWreckSound(S6WreckSound *sound) {
    if (sound->id >= 0) {
        if ((u16) sound->id < 0x18) {
            func_8008BA70(sound->id);
        }
        sound->id = -1;
    }
}

static __inline__ s32 isWreckNear(S6Wreck *obj, Obj7F4 *player, s32 range) {
    s32 d;

    d = obj->motion.pos.x - player->unk34;
    if (abs(d) > range) {
        return 0;
    }
    d = obj->motion.pos.y - player->unk38;
    if (abs(d) > range) {
        return 0;
    }
    d = obj->motion.pos.z - player->unk3C;
    return abs(d) <= range;
}

static __inline__ void followPlayer(S6Wreck *obj, Obj7F4 *player, s32 factor) {
    Vec3 pull;

    pull.x = player->unk34 - obj->motion.pos.x;
    pull.y = player->unk38 - obj->motion.pos.y;
    pull.z = player->unk3C - obj->motion.pos.z;
    pull.x = pull.x * factor;
    pull.y = pull.y * factor;
    pull.z = pull.z * factor;
    obj->motion.accel.x += pull.x;
    obj->motion.accel.y += pull.y;
    obj->motion.accel.z += pull.z;
}

static __inline__ s32 getSpeed(s32 speed, s32 force, s32 factor) {
    speed += force;
    return speed - scaleFixed(speed, factor);
}

#define springStep(spring, factor) \
    { \
        s32 speed = getSpeed((spring).y, (spring).x, factor); \
    \
        (spring).x = 0; \
        (spring).y = speed; \
        (spring).z += speed >> 12; \
    }

/* smoke and explosions once the core is destroyed */
static __inline__ void updateCore(S6Wreck *obj, S6WreckCore *core, Vec3 *pos) {
    if (obj->core.health > 0) {
        return;
    }
    switch (obj->core.unkC) {
    case 0:
        obj->core.unk10 = 0x3C;
        obj->core.unkC++;
    case 1:
        if (((nextRandom() >> 0x10) & 3) == 0) {
            Vec3 spot;

            spot.x = (nextRandom() >> 0x14) - 0x800;
            spot.y = (nextRandom() >> 0x14) - 0x800;
            spot.z = (nextRandom() >> 0x14) - 0x800;
            spot.x += pos->x;
            spot.y += pos->y;
            spot.z += pos->z;
            func_80064F04((s32) obj, &spot, (s32) D_80015A24, 0x34);
            playSoundCycleB(pos, 2, 3);
            func_8005C0A4(obj, pos, D_801213C0);
        }
        if (--core->unk10 < 0) {
            func_8005C0A4(obj, pos, D_801213C0);
            func_8005E150((s32) obj, pos, D_80121440, 0x3C);
            func_8005E150((s32) obj, pos, D_80121440, 0x3C);
            playSoundAtB(pos, 1, 0xC);
            core->alive = 0;
            core->unkC++;
        }
        break;
    case 2:
        if (obj->mode == 2) {
            if (((nextRandom() >> 0x10) & 3) == 0) {
                Vec3 spot;

                spot.x = (nextRandom() >> 0x15) - 0x400;
                spot.y = (nextRandom() >> 0x15) - 0x400;
                spot.z = (nextRandom() >> 0x15) - 0x400;
                spot.x += obj->points[4].x;
                spot.y += obj->points[4].y;
                spot.z += obj->points[4].z;
                func_80064F04((s32) obj, &spot, (s32) D_8001567C, 0x1A);
            }
        }
        break;
    }
}

/* the inverse of a rotation */
#define getInverse(out, in) \
    { \
        (out).m[0] = (u16) (in).m[0] | ((in).m[1] & 0xFFFF0000); \
        (out).m[1] = (u16) (in).m[3] | ((in).m[0] & 0xFFFF0000); \
        (out).m[2] = (u16) (in).m[2] | ((in).m[3] & 0xFFFF0000); \
        (out).m[3] = (u16) (in).m[1] | ((in).m[2] & 0xFFFF0000); \
        (out).m[4] = (in).m[4]; \
    }

static __inline__ s16 sineOf(u32 index) {
    return ((SineScratch *) 0x1F800000)->sines[index];
}

/* turn a pod around one of its axes */
static __inline__ void pitchPod(S6Pod *pod, Matrix *m, u32 angle) {
    SVECTOR v;
    SVECTOR out;
    u32 index = angle >> 0x13;
    s16 sine = sineOf(index);
    s16 cosine = sineOf(index + 0x800);

    gte_SetRotMatrix(m);
    v.vx = 0;
    v.vy = cosine;
    v.vz = sine;
    gte_ldv0(&v);
    gte_rtv0();
    v.vy = -sine;
    v.vz = cosine;
    gte_stsv(&out);
    ((s16 *) &pod->matrix)[1] = out.vx;
    ((s16 *) &pod->matrix)[4] = out.vy;
    ((s16 *) &pod->matrix)[7] = out.vz;
    gte_ldv0(&v);
    gte_rtv0();
    gte_stsv(&out);
    ((s16 *) &pod->matrix)[2] = out.vx;
    ((s16 *) &pod->matrix)[5] = out.vy;
    ((s16 *) &pod->matrix)[8] = out.vz;
}

static __inline__ void yawPod(S6Pod *pod, Matrix *m, u32 angle) {
    SVECTOR v;
    SVECTOR out;
    u32 index = angle >> 0x13;
    s16 sine = sineOf(index);
    s16 cosine = sineOf(index + 0x800);

    gte_SetRotMatrix(m);
    v.vx = cosine;
    v.vy = 0;
    v.vz = -sine;
    gte_ldv0(&v);
    gte_rtv0();
    v.vx = sine;
    v.vz = cosine;
    gte_stsv(&out);
    ((s16 *) &pod->matrix)[0] = out.vx;
    ((s16 *) &pod->matrix)[3] = out.vy;
    ((s16 *) &pod->matrix)[6] = out.vz;
    gte_ldv0(&v);
    gte_rtv0();
    gte_stsv(&out);
    ((s16 *) &pod->matrix)[2] = out.vx;
    ((s16 *) &pod->matrix)[5] = out.vy;
    ((s16 *) &pod->matrix)[8] = out.vz;
}

static __inline__ void rollPod(S6Pod *pod, Matrix *m, u32 angle) {
    SVECTOR v;
    SVECTOR out;
    u32 index = angle >> 0x13;
    s16 sine = sineOf(index);
    s16 cosine = sineOf(index + 0x800);

    gte_SetRotMatrix(m);
    v.vx = cosine;
    v.vy = sine;
    v.vz = 0;
    gte_ldv0(&v);
    gte_rtv0();
    v.vx = -sine;
    v.vy = cosine;
    gte_stsv(&out);
    ((s16 *) &pod->matrix)[0] = out.vx;
    ((s16 *) &pod->matrix)[3] = out.vy;
    ((s16 *) &pod->matrix)[6] = out.vz;
    gte_ldv0(&v);
    gte_rtv0();
    gte_stsv(&out);
    ((s16 *) &pod->matrix)[1] = out.vx;
    ((s16 *) &pod->matrix)[4] = out.vy;
    ((s16 *) &pod->matrix)[7] = out.vz;
}

static __inline__ void turnPodMatrix(S6Pod *pod, Matrix *m, Vec3 *angle) {
    pitchPod(pod, m, angle->x);
    yawPod(pod, m, angle->y);
    rollPod(pod, m, angle->z);
}

static __inline__ void placePod(S6Pod *pod, s32 x, s32 y, s32 z) {
    pod->matrix.t[0] = x;
    pod->matrix.t[1] = y;
    pod->matrix.t[2] = z;
}

static __inline__ void turnPodTo(S6Pod *pod, Vec3 *to, s32 factor) {
    Vec3 turn;

    turn.x = to->x - pod->spin.pos.x;
    turn.y = to->y - pod->spin.pos.y;
    turn.z = to->z - pod->spin.pos.z;
    turn.x = scaleFixed(turn.x, factor);
    turn.y = scaleFixed(turn.y, factor);
    turn.z = scaleFixed(turn.z, factor);
    pod->spin.accel.x += turn.x;
    pod->spin.accel.y += turn.y;
    pod->spin.accel.z += turn.z;
}

#define copyPoint(to, from) \
    { \
        s32 x = (from).x; \
        s32 y = (from).y; \
        s32 z = (from).z; \
        (to).x = x; \
        (to).y = y; \
        (to).z = z; \
    }

/* near = whether the player is less than range away from the point, on each axis */
#define checkPodNear(near, point, player, range) \
    { \
        s32 max = range; \
        s32 d; \
    \
        d = (player)->unk34 - (point).x; \
        if (abs(d) > max) { \
            near = 0; \
        } else { \
            d = (player)->unk38 - (point).y; \
            if (abs(d) > max) { \
                near = 0; \
            } else { \
                d = (player)->unk3C - (point).z; \
                near = max >= abs(d); \
            } \
        } \
    }

#define movePod(obj, n, getAngle, inverse) \
    copyPoint((obj)->pods[n].pos, (obj)->points[23 + n]); \
    if ((obj)->pods[n].shielded == 0) { \
        Vec3 angle; \
        Vec3 dir; \
        s32 near; \
    \
        checkPodNear(near, (obj)->points[23 + n], D_8009C064, 0x6000); \
        if (near) { \
            Obj7F4 *player = D_8009C064; \
    \
            dir.x = player->unk34 - pod->pos.x; \
            dir.y = player->unk38 - pod->pos.y; \
            dir.z = player->unk3C - pod->pos.z; \
            func_80079E34(&dir, &dir, inverse); \
            getAngle(&angle, &dir); \
            turnPodTo(pod, &angle, 0x28); \
        } \
        updateSpin(&pod->spin, 0x199); \
    }

#define copyMatrix(out, in) \
    { \
        s32 w0 = (in)->m[0]; \
        s32 w1 = (in)->m[1]; \
        s32 w2 = (in)->m[2]; \
        s32 w3 = (in)->m[3]; \
    \
        (out)->m[0] = w0; \
        (out)->m[1] = w1; \
        (out)->m[2] = w2; \
        (out)->m[3] = w3; \
        w0 = (in)->m[4]; \
        w1 = (in)->t[0]; \
        w2 = (in)->t[1]; \
        w3 = (in)->t[2]; \
        (out)->m[4] = w0; \
        (out)->t[0] = w1; \
        (out)->t[1] = w2; \
        (out)->t[2] = w3; \
    }

#define linkCoreGlow(obj, n) \
    { \
        Glow *glow = &(obj)->coreGlows[n]; \
    \
        (obj)->coreGlows[n].unk1 = 0; \
        if (!((obj)->coreGlows[n].unk2 & 2)) { \
            Obj20 *list = &D_800A7EF8; \
    \
            (obj)->coreGlows[n].unkC = (s32) list->unk10; \
            list->unk10 = glow; \
        } \
    }

#define rotatePod(pod, wreck) \
    { \
        copyMatrix(&(pod)->matrix, wreck); \
        func_80078014((Matrix *) 0x1F800320, &(pod)->spin.pos); \
        func_80077CE0(&(pod)->matrix, (Matrix *) 0x1F800320); \
        placePod(pod, (pod)->pos.x, (pod)->pos.y, (pod)->pos.z); \
    }

#define turnPod(pod, wreck) \
    { \
        copyMatrix(&(pod)->matrix, wreck); \
        turnPodMatrix(pod, &(pod)->matrix, &(pod)->spin.pos); \
        placePod(pod, (pod)->pos.x, (pod)->pos.y, (pod)->pos.z); \
    }

static __inline__ void updatePod0(S6Wreck *obj, S6Pod *pod, Matrix *wreck, Matrix *back) {
    s32 canFire = 1;

    movePod(obj, 0, func_80078CBC, back);
    {
        s32 *angle = &pod->spin.pos.x;

        if (*angle > 0) {
            *angle = 0;
        }
        if (*angle < (s32) 0xE0000000) {
            *angle = (s32) 0xE0000000;
            canFire = 0;
        }
    }
    func_8012C7B4(pod, canFire);
    rotatePod(pod, wreck);
}

static __inline__ void updatePod1(S6Wreck *obj, S6Pod *pod, Matrix *wreck, Matrix *back) {
    s32 canFire = 1;

    movePod(obj, 1, func_800790A4, back);
    {
        s32 *angle = &pod->spin.pos.y;

        if (*angle > 0) {
            *angle = 0;
        }
        if (*angle < (s32) 0xE0000000) {
            *angle = (s32) 0xE0000000;
            canFire = 0;
        }
    }
    func_8012C7B4(pod, canFire);
    turnPod(pod, wreck);
}

static __inline__ void updatePod2(S6Wreck *obj, S6Pod *pod, Matrix *wreck, Matrix *back) {
    s32 canFire = 1;

    movePod(obj, 2, func_80078CBC, back);
    {
        s32 *angle = &pod->spin.pos.x;

        if (*angle < 0) {
            *angle = 0;
        }
        if (*angle > 0x20000000) {
            *angle = 0x20000000;
            canFire = 0;
        }
    }
    func_8012C7B4(pod, canFire);
    rotatePod(pod, wreck);
}

static __inline__ void updatePod3(S6Wreck *obj, S6Pod *pod, Matrix *wreck, Matrix *back) {
    s32 canFire = 1;

    movePod(obj, 3, func_800790A4, back);
    {
        s32 *angle = &pod->spin.pos.y;

        if (*angle < 0) {
            *angle = 0;
        }
        if (*angle > 0x20000000) {
            *angle = 0x20000000;
            canFire = 0;
        }
    }
    func_8012C7B4(pod, canFire);
    turnPod(pod, wreck);
}

static __inline__ void updatePod4(S6Wreck *obj, S6Pod *pod, Matrix *wreck, Matrix *back) {
    s32 canFire = 1;

    movePod(obj, 4, func_80078CBC, back);
    {
        s32 *angle = &pod->spin.pos.x;

        if (*angle < 0) {
            *angle = 0;
        }
        if (*angle > 0x20000000) {
            *angle = 0x20000000;
            canFire = 0;
        }
    }
    func_8012C7B4(pod, canFire);
    rotatePod(pod, wreck);
}

static __inline__ void updatePod5(S6Wreck *obj, S6Pod *pod, Matrix *wreck, Matrix *back) {
    s32 canFire = 1;

    movePod(obj, 5, func_80078CBC, back);
    {
        s32 *angle = &pod->spin.pos.x;

        if (*angle > 0) {
            canFire = 0;
        }
        *angle = 0;
    }
    func_8012CE90(pod, canFire);
    rotatePod(pod, wreck);
}

#define releaseLock(lock) \
    { \
        s32 left; \
    \
        (lock).unk1 = 0; \
        left = (lock).unk24 - (lock).unk30; \
        ((Obj18_2 *) (&D_800A7EF8)->unk4)->unk14 -= left; \
        (lock).unk28 = 0; \
        (lock).unk24 = 0; \
        (lock).unk2C = 0; \
        (lock).unk30 = 0; \
        (lock).unk2 |= 2; \
    }

#define destroyPod(pod) \
    { \
        releaseLock((pod).lock); \
        (pod).alive = 0; \
    }

static __inline__ void stopCharge(S6Wreck *obj, S6Obj_80125338 *charge) {
    if (obj->charged == 0) {
        func_80125338(charge);
    }
}

static __inline__ void unlockAll(S6Wreck *obj) {
    s32 i;

    for (i = 0; i < 18; i++) {
        unlockTarget(&obj->locks[i]);
    }
}

static __inline__ void linkTargets(S6Wreck *obj) {
    s32 i;

    for (i = 0; i < 5; i++) {
        linkGlow(&obj->glows[i]);
    }
    for (i = 0; i < 18; i++) {
        linkLock(&obj->locks[i]);
    }
}

static __inline__ s16 playShieldSound(SoundState *snd, u32 pos, s32 kind, s16 id) {
    s32 x = pos & 0xFFFF;
    s32 y = pos >> 0x10;

    if (snd->disabled != 0) {
        return -1;
    }
    return func_8008B978(snd->banks[1], kind, id, (s16) x, (s16) y, 0x1000);
}

static __inline__ s16 playShieldSoundAt(void *pos, s32 kind, s16 id) {
    u32 dir;

    func_80028400(pos, &dir);
    return playShieldSound(getSound(), dir, kind, id);
}

static __inline__ void hitGlow(S6Wreck *obj, Glow *glow, u8 hit, s32 i) {
    if (hit == 2) {
        if (obj->unkD30 != 0) {
            func_80049120(obj, &obj->matrix, obj->glows[i].unk8, 0x1E);
            playShieldSoundAt((void *) glow->unk8, 3, 1);
        } else {
            func_800735E0(obj, (void *) obj->glows[i].unk8, D_80017058);
            playSoundCycleB(&obj->points[i], 1, 4);
            if (i == 4) {
                obj->core.health -= obj->glows[4].unk6 / 2;
                if (obj->core.health <= 0) {
                    obj->glows[4].unk2 |= 2;
                }
            } else {
                setBossGauge(D_8009C054, obj->health -= obj->glows[i].unk6 / 2);
            }
        }
    }
}

void func_8012E178(S6Wreck *obj) {
    s32 i;
    Vec3 *angle;

    if (obj->mode != 3 && obj->mode != 4) {
        if (obj->coreGlows[0].unk1 == 1 || obj->coreGlows[1].unk1 == 1) {
            if (((nextRandom() >> 0x10) & 3) == 0) {
                playSound(1, 7);
            }
        }
        for (i = 0; i < 5; i++) {
            hitGlow(obj, &obj->glows[i], obj->glows[i].unk1, i);
        }
        if (obj->health <= 0) {
            for (i = 0; i < 18; i++) {
                rewardLock(&obj->locks[i], obj->locks[i].unk30);
            }
        }
        for (i = 0; i < 18; i++) {
            if (obj->locks[i].unk1 != 0) {
                if (obj->unkD30 != 0) {
                    func_8005E2D8(obj, &obj->points[i + 5], D_80121390, 3);
                    playShieldSoundAt(&obj->points[i + 5], 3, 2);
                } else {
                    func_80064F04((s32) obj, &obj->points[i + 5], (s32) D_80015A24, 0x34);
                    playSoundCycleB(&obj->points[i + 5], 2, 3);
                    obj->spin.accel.z += (s32) ((nextRandom() >> 0x10) << 0x10) >> 7;
                    setBossGauge(D_8009C054, obj->health -= obj->locks[i].damage);
                    switch (i) {
                    case 15:
                        if ((obj->core.health -= obj->locks[i].damage) <= 0) {
                            releaseLock(obj->locks[i]);
                            setBossGauge(D_8009C054, obj->health -= 0x1F4);
                        }
                        break;
                    case 12:
                        if ((obj->parts[0] -= obj->locks[i].damage) <= 0) {
                            releaseLock(obj->locks[i]);
                            func_8005C0A4(obj, &obj->points[i + 5], D_801213C0);
                            setBossGauge(D_8009C054, obj->health -= 0x1F4);
                        }
                        break;
                    case 9:
                        if ((obj->parts[1] -= obj->locks[i].damage) <= 0) {
                            releaseLock(obj->locks[i]);
                            func_8005C0A4(obj, &obj->points[i + 5], D_801213C0);
                            setBossGauge(D_8009C054, obj->health -= 0x1F4);
                        }
                        break;
                    case 0:
                        if ((obj->parts[2] -= obj->locks[i].damage) <= 0) {
                            releaseLock(obj->locks[i]);
                            func_8005C0A4(obj, &obj->points[i + 5], D_801213C0);
                        }
                        break;
                    case 1:
                        if ((obj->parts[3] -= obj->locks[i].damage) <= 0) {
                            releaseLock(obj->locks[i]);
                            func_8005C0A4(obj, &obj->points[i + 5], D_801213C0);
                        }
                        break;
                    case 2:
                        if ((obj->parts[4] -= obj->locks[i].damage) <= 0) {
                            releaseLock(obj->locks[i]);
                            func_8005C0A4(obj, &obj->points[i + 5], D_801213C0);
                        }
                        break;
                    case 3:
                        if ((obj->parts[5] -= obj->locks[i].damage) <= 0) {
                            releaseLock(obj->locks[i]);
                            func_8005C0A4(obj, &obj->points[i + 5], D_801213C0);
                        }
                        break;
                    case 4:
                        if ((obj->parts[6] -= obj->locks[i].damage) <= 0) {
                            releaseLock(obj->locks[i]);
                            func_8005C0A4(obj, &obj->points[i + 5], D_801213C0);
                        }
                        break;
                    case 5:
                        if ((obj->parts[7] -= obj->locks[i].damage) <= 0) {
                            releaseLock(obj->locks[i]);
                            func_8005C0A4(obj, &obj->points[i + 5], D_801213C0);
                        }
                        break;
                    case 6:
                        if ((obj->parts[8] -= obj->locks[i].damage) <= 0) {
                            releaseLock(obj->locks[i]);
                            func_8005C0A4(obj, &obj->points[i + 5], D_801213C0);
                        }
                        break;
                    case 7:
                        if ((obj->parts[9] -= obj->locks[i].damage) <= 0) {
                            releaseLock(obj->locks[i]);
                            func_8005C0A4(obj, &obj->points[i + 5], D_801213C0);
                        }
                        break;
                    }
                }
            }
        }
        if (obj->health <= 0) {
            stopCharge(obj, (S6Obj_80125338 *) &obj->charge);
            obj->mode = 3;
            obj->state = 0;
            unlockAll(obj);
            emptyGauge(D_8009C054);
            countKill();
            D_8009C048.unk0 += 0x4650;
            stopWreckSound(&obj->sound);
            destroyPod(obj->pods[0]);
            destroyPod(obj->pods[1]);
            destroyPod(obj->pods[2]);
            destroyPod(obj->pods[3]);
            destroyPod(obj->pods[4]);
            destroyPod(obj->pods[5]);
        }
    }
    switch (obj->mode) {
    case 0:
        func_801337E0(obj);
        break;
    case 1:
        func_80131FA4(obj);
        break;
    case 2:
        func_801313D4(obj);
        break;
    case 3:
        func_8013271C(obj);
        break;
    case 4:
        func_80132D4C(obj);
        if (TASK(obj)->update == 0) {
            return;
        }
        break;
    case 5:
        break;
    }
    if (!isWreckNear(obj, D_8009C064, 0x14000)) {
        followPlayer(obj, D_8009C064, 0x14);
    }
    func_8007897C(&obj->nozzle, -0x4200, obj->spin.pos.x, obj->spin.pos.y);
    obj->nozzle.x += obj->motion.pos.x;
    obj->nozzle.y += obj->motion.pos.y;
    obj->nozzle.z += obj->motion.pos.z;
    updateMotion(&obj->motion, 0x199);
    updateSpin(&obj->spin, 0x266);
    springPull(obj->flare1, 0x10);
    springPull(obj->flare2, 0x10);
    springStep(obj->flare1, 0x28);
    springStep(obj->flare2, 0x28);
    angle = &obj->spin.pos;
    springKeep(obj->flare1, 0x800);
    springKeep(obj->flare2, 0x800);
    func_80078014(&obj->matrix, angle);
    placeWreck(obj, obj->motion.pos.x, obj->motion.pos.y, obj->motion.pos.z);
    placeLocks(obj->points, obj->locks, D_80121114, D_8012121C, 33, 18, &obj->matrix);
    rotateOffset(&D_801212C0[0]);
    gte_stlvnl2(&obj->pods[0].lock.unk18);
    rotateOffset(&D_801212C0[1]);
    gte_stlvnl2(&obj->pods[1].lock.unk18);
    rotateOffset(&D_801212C0[2]);
    gte_stlvnl2(&obj->pods[2].lock.unk18);
    rotateOffset(&D_801212C0[3]);
    gte_stlvnl2(&obj->pods[3].lock.unk18);
    rotateOffset(&D_801212C0[4]);
    gte_stlvnl2(&obj->pods[4].lock.unk18);
    rotateOffset(&D_801212C0[5]);
    gte_stlvnl2(&obj->pods[5].lock.unk18);
    updateCore(obj, &obj->core, &obj->points[4]);
    {
        Matrix inverse;

        getInverse(inverse, obj->matrix);
        updatePod0(obj, &obj->pods[0], &obj->matrix, &inverse);
        updatePod1(obj, &obj->pods[1], &obj->matrix, &inverse);
        updatePod2(obj, &obj->pods[2], &obj->matrix, &inverse);
        updatePod3(obj, &obj->pods[3], &obj->matrix, &inverse);
        updatePod4(obj, &obj->pods[4], &obj->matrix, &inverse);
        updatePod5(obj, &obj->pods[5], &obj->matrix, &inverse);
    }
    if (obj->mode != 3 && obj->mode != 4) {
        linkTargets(obj);
    }
    if (obj->charged != 0 && obj->charge.pos > 0x1000) {
        linkCoreGlow(obj, 0);
    }
    if (obj->mode == 2) {
        linkCoreGlow(obj, 1);
    }
    obj->unk7E4 += 0x55555555;
}

SVec4 D_801214AC IN_RODATA = { 16384, 0, 0, 0 };

SVec4 D_801214B4 IN_RODATA = { -16384, 0, 0, 0 };

MoveRect D_801214BC[4] IN_RODATA = {
    { 0x00EA0366, 0x00010006 }, { 0x00EA0370, 0x00010006 }, { 0x00EA0376, 0x00010006 },
    { 0x00EA0370, 0x00010006 },
};

MoveRect D_801214DC[4] IN_RODATA = {
    { 0x00EB0280, 0x00010040 }, { 0x00EB02C0, 0x00010040 }, { 0x00EB0300, 0x00010040 },
    { 0x00EB0340, 0x00010040 },
};

u8 D_801214FC[12] IN_RODATA = { 255, 255, 128, 82, 240, 0, 0, 0, 5, 0, 0, 16 };

MoveRect D_80121508 IN_RODATA = { 0x00EC02C0, 0x00010040 };

s32 D_80121510 IN_RODATA = 0;

#define randomBelow(count) ((s32) ((nextRandom() >> 0x10) * (count)) >> 0x10)

#define pushWreck(obj, push) \
    { \
        (obj)->motion.accel.x += (push).x; \
        (obj)->motion.accel.y += (push).y; \
        (obj)->motion.accel.z += (push).z; \
    }

static __inline__ s32 isCoreNear(S6Wreck *obj, Obj7F4 *player, s32 range) {
    s32 d;

    d = obj->cores[0].x - player->unk34;
    if (abs(d) > range) {
        return 0;
    }
    d = obj->cores[0].y - player->unk38;
    if (abs(d) > range) {
        return 0;
    }
    d = obj->cores[0].z - player->unk3C;
    return abs(d) <= range;
}

static __inline__ void pullWreck(S6Wreck *obj, Obj7F4 *player) {
    Vec3 pull;

    pull.x = player->unk34 - obj->motion.pos.x;
    pull.y = player->unk38 - obj->motion.pos.y;
    pull.z = player->unk3C - obj->motion.pos.z;
    pull.x = pull.x * 4;
    pull.y = pull.y * 4;
    pull.z = pull.z * 4;
    pushWreck(obj, pull);
}

#define smoke(obj, point) \
    { \
        Vec3 pos; \
    \
        if (((nextRandom() >> 0x10) & 3) == 0) { \
            pos.x = (nextRandom() >> 22) - 0x200; \
            pos.y = (nextRandom() >> 22) - 0x200; \
            pos.z = (nextRandom() >> 22) - 0x200; \
            pos.x += (point).x; \
            pos.y += (point).y; \
            pos.z += (point).z; \
            func_80064F04(obj, &pos, D_8001567C, 0x1A); \
        } \
    }

static __inline__ s32 getEyeFrame(s32 v) {
    if (v >= 0x99A) {
        return 0;
    }
    if (v >= 0x334) {
        return 1;
    }
    if (v >= -0x332) {
        return 2;
    }
    return 3;
}

#define fireGun(obj, i, base) \
    { \
        Vec3 angle; \
        s32 turn; \
    \
        angle.x = (obj)->spin.pos.x; \
        angle.y = (obj)->spin.pos.y; \
        angle.z = (obj)->spin.pos.z; \
        turn = (nextRandom() >> 0x10) * 0x2AAB + (base); \
        angle.y += turn; \
        func_8012B0BC(obj, &(obj)->points[i], (S6Obj_8012B0BC *) &angle); \
    }

static __inline__ s32 isWithin(s32 d, s32 range) {
    return abs(d) <= range;
}

void func_801313D4(S6Wreck *obj) {
    Vec3 push;
    s32 range;
    s32 near;
    s32 d;
    Obj7F4 *player;

    if (obj->unk80C > 0) {
        if (--obj->unk80C <= 0) {
            obj->unk80C = randomBelow(0x78) - 0xF0;
        }
        func_8007897C(&push, 0x71C7, obj->spin.pos.x, obj->spin.pos.y);
        pushWreck(obj, push);
    } else {
        if (++obj->unk80C > 0) {
            obj->unk80C = randomBelow(0x78) + 0x78;
        }
        func_8007897C(&push, -0x71C7, obj->spin.pos.x, obj->spin.pos.y);
        pushWreck(obj, push);
    }
    if (obj->unk810 > 0) {
        if (--obj->unk810 <= 0) {
            obj->unk810 = randomBelow(0x78) - 0xF0;
        }
        obj->spin.accel.y += 0x143A27;
    } else {
        if (++obj->unk810 > 0) {
            obj->unk810 = randomBelow(0x78) + 0x78;
        }
        obj->spin.accel.y += 0xFFEBC5D9;
    }
    if (!isWreckNear(obj, D_8009C064, 0x5000)) {
        pullWreck(obj, D_8009C064);
    }
    /* the two guns fire at the player, then smoke */
    if (obj->parts[0] > 0) {
        applyMatrix(&push, &D_801214AC, &obj->matrix);
        range = 0x2000;
        if (D_800A7C34 != 0) {
            range = 0x4000;
        }
        player = D_8009C064;
        d = push.x - player->unk34;
        if (abs(d) > range) {
            near = 0;
        } else {
            d = push.y - player->unk38;
            if (abs(d) > range) {
                near = 0;
            } else {
                d = push.z - player->unk3C;
                near = isWithin(d, range);
            }
        }
        if (near) {
            obj->flare1.x += 0x1C71C;
            if (obj->timer < 0) {
                fireGun(obj, 17, 0x2AAAAAAA);
                playSound(1, 3);
                if (D_800A7C34 != 0) {
                    obj->timer = 6;
                } else {
                    obj->timer = 9;
                }
            } else {
                obj->timer--;
            }
        } else {
            obj->timer = 0xF;
        }
    } else {
        smoke(obj, obj->points[17]);
    }
    if (obj->parts[1] > 0) {
        applyMatrix(&push, &D_801214B4, &obj->matrix);
        range = 0x2000;
        if (D_800A7C34 != 0) {
            range = 0x4000;
        }
        player = D_8009C064;
        d = push.x - player->unk34;
        if (abs(d) > range) {
            near = 0;
        } else {
            d = push.y - player->unk38;
            if (abs(d) > range) {
                near = 0;
            } else {
                d = push.z - player->unk3C;
                near = isWithin(d, range);
            }
        }
        if (near) {
            obj->flare2.x += 0x1C71C;
            if (obj->index < 0) {
                fireGun(obj, 14, 0xAAAAAAAB);
                playSound(1, 3);
                if (D_800A7C34 != 0) {
                    obj->index = 6;
                } else {
                    obj->index = 9;
                }
            } else {
                obj->index--;
            }
        } else {
            obj->index = 0xF;
        }
    } else {
        smoke(obj, obj->points[14]);
    }
    if (isCoreNear(obj, D_8009C064, 0xC00)) {
        Spring *charge = &obj->charge;

        if (obj->charged == 0) {
            func_8012531C((Obj14_2 *) charge, (s32) &obj->muzzle);
        }
        func_80125344(charge, 0xE38E);
    } else {
        Spring *charge = &obj->charge;

        if (obj->charged != 0) {
            func_80125344(charge, -0xE38E);
            if (obj->charge.pos < 0x100) {
                func_80125338((S6Obj_80125338 *) charge);
            }
        }
    }
    obj->spin.accel.z += getTurn(0, obj->spin.pos.z, 0x28);
    obj->unkD58++;
    obj->unkD58 &= 0x1F;
    if ((obj->unkD58 & 7) == 0) {
        addMoveImage(&D_801214BC[obj->unkD58 >> 3], 0xEA0360);
    }
    addMoveImage(&D_801214DC[getEyeFrame(getSine(obj->unk7E4))], 0xEA0280);
}

/* turns the wreck to the player */
static __inline__ void faceWreck(S6Wreck *obj, s32 factor) {
    s32 angle = func_8007A858(D_8009C064->unk34 - obj->motion.pos.x, D_8009C064->unk3C - obj->motion.pos.z);

    obj->spin.accel.y += getTurn(angle, obj->spin.pos.y, factor);
}

static __inline__ void stopWreckVoice(u16 voice) {
    if (voice < 0x18) {
        func_8008BA70(voice);
    }
}

#define hidePod(pod) \
    { \
        (pod).glow.unk2 &= 0xFE; \
        (pod).lock.unk2 &= 0xFE; \
        (pod).lock.unk38 = 1; \
        (pod).shielded = 0; \
    }

static __inline__ s32 playVoiceDir(s32 arg1, s16 arg2, s32 pitch, s32 yaw) {
    SoundState *snd = &D_800A7C20;

    if (snd->disabled != 0) {
        return -1;
    }
    return func_8008B978(snd->banks[1], arg1, arg2, (s16) pitch, (s16) yaw, 0x1000);
}

static __inline__ s32 playVoiceAt(Vec3 *pos, s32 arg1, s16 arg2) {
    u32 dir;

    func_80028400(pos, &dir);
    return playVoiceDir(arg1, arg2, dir & 0xFFFF, dir >> 0x10);
}

static __inline__ void startWreckSound(S6WreckSound *sound, Vec3 *pos, s32 kind, s16 id) {
    sound->id = playVoiceAt(pos, kind, id);
    if (sound->id >= 0) {
        sound->unk2 = 0;
    }
}

static __inline__ void hideLock(Lock *lock, s32 *hidden) {
    lock->unk2 &= 0xFE;
    *hidden = 1;
}

void func_80131FA4(S6Wreck *obj) {
    Vec3 push;
    s32 i;

    switch (obj->state) {
    case 0:
        func_80050A54(obj, &obj->muzzle, D_801214FC);
        obj->timer = 0xF;
        obj->state++;
        /* fallthrough */
    case 1:
        faceWreck(obj, 0);
        if (--obj->timer < 0) {
            func_8012531C((Obj14_2 *) &obj->charge, (s32) &obj->muzzle);
            obj->voice = playSound(1, 0);
            obj->timer = 0xF0;
            obj->state++;
        }
        break;
    case 2:
        faceWreck(obj, 4);
        func_80125344(&obj->charge, 0x16C1);
        obj->timer--;
        if (obj->unkD4C != 0 && obj->timer < 0) {
            obj->timer = 0x1E;
            obj->state++;
            func_80125338((S6Obj_80125338 *) &obj->charge);
            func_80124C30(obj, &obj->muzzle, (S6Obj_80124C30 *) &obj->spin.pos);
            stopWreckVoice(obj->voice);
            obj->voice = -1;
            playSound(1, 1);
            obj->unkD50 = 1;
            func_8007897C(&push, -0x2C71C7, obj->spin.pos.x, obj->spin.pos.y);
            pushWreck(obj, push);
        }
        break;
    case 3:
        if (obj->timer > 0) {
            func_8007897C(&push, -0x471C7, obj->spin.pos.x, obj->spin.pos.y);
            pushWreck(obj, push);
        }
        if (--obj->timer < 0) {
            D_800A7DC0.unk8 = 0;
            D_800A7DC0.unkC = 0;
            obj->timer = 0x1E;
            obj->state++;
            playSound(3, 3);
        }
        break;
    case 4:
        if (((nextRandom() >> 0x10) & 3) == 0) {
            func_8005C0A4(obj, &obj->points[randomBelow(29)], D_801213D4);
        }
        if (((nextRandom() >> 0x10) & 3) == 0) {
            func_8005C0A4(obj, &obj->points[randomBelow(29)], D_801213E8);
        }
        if (((nextRandom() >> 0x10) & 3) == 0) {
            func_8005C0A4(obj, &obj->points[randomBelow(29)], D_801213FC);
        }
        if (--obj->timer < 0) {
            obj->timer = 0x1E;
            obj->state++;
        }
        break;
    case 5:
        if (--obj->timer < 0) {
            obj->timer = 0x3C;
            obj->state++;
            for (i = 0; i < 5; i++) {
                obj->glows[i].unk2 &= 0xFE;
            }
            for (i = 0; i < 18; i++) {
                hideLock(&obj->locks[i], &obj->locks[i].unk38);
            }
            obj->unkD30 = 0;
            hidePod(obj->pods[0]);
            hidePod(obj->pods[1]);
            hidePod(obj->pods[2]);
            hidePod(obj->pods[3]);
            hidePod(obj->pods[4]);
            hidePod(obj->pods[5]);
            func_80049080(obj, obj->health, 0);
            playSoundB(4, 4);
            D_800A7DC0.target = 0;
            D_800A7DC0.flags |= 2;
        }
        break;
    case 6:
        if (--obj->timer < 0) {
            obj->mode = 2;
            obj->state = 0;
            {
                DR_MOVE *prim = (DR_MOVE *) D_8009C08C;
                s32 pos;
                s32 size;
                u8 *ot;

                prim->code[0] = 0x01000000;
                pos = D_80121508.pos;
                size = D_80121508.size;
                prim->code[1] = 0x80000000;
                *(s32 *) &prim->code[2] = pos;
                prim->code[3] = 0xEA0280;
                prim->code[4] = size;
                ot = D_8009C058;
                addPrimFast(ot + 0x8C, prim, 5);
                D_8009C08C = (u8 *) (prim + 1);
            }
            startWreckSound(&obj->sound, &obj->nozzle, 1, 6);
        }
        break;
    }
}

s32 D_80121530 IN_RODATA = 0;

static __inline__ void stopVoice(u16 voice) {
    if (voice < 0x18) {
        func_8008BA70(voice);
    }
}

void func_8013271C(S6Wreck *obj) {
    Vec3 spot;
    Vec3 eye;
    Vec3 angle;
    Vec3 *pos;
    Vec3 *point;

    switch (obj->state) {
    case 0:
        obj->timer = 0x5A;
        obj->state++;
    case 1:
        if (randomSide()) {
            pos = &spot;
            point = asPoint(&obj->points[(s32) ((nextRandom() >> 0x10) * 5) >> 0x10]);
            spot.x = ((nextRandom() >> 0x10) * 3 >> 5) - 0xC00;
            spot.y = ((nextRandom() >> 0x10) * 3 >> 5) - 0xC00;
            spot.z = ((nextRandom() >> 0x10) * 3 >> 5) - 0xC00;
            spot.x += point->x;
            spot.y += point->y;
            spot.z += point->z;
            func_8005E250(obj, pos, D_801212F0, 5);
            func_800733D0(obj, pos, D_80016FD0);
            playSoundCycleB(pos, 2, 3);
            obj->spin.accel.x += (s32) ((nextRandom() >> 0x10) << 0x10) >> 0xB;
            obj->spin.accel.y += (s32) ((nextRandom() >> 0x10) << 0x10) >> 0xB;
            obj->spin.accel.z += (s32) ((nextRandom() >> 0x10) << 0x10) >> 8;
        }
        obj->spin.accel.z += getTurn(0, obj->spin.pos.z, 0x28);
        if (--obj->timer < 0) {
            obj->timer = 0x1E;
            obj->state++;
        }
        break;
    case 2:
        if (--obj->timer < 0) {
            obj->timer = 0x1E;
            obj->state++;
            func_800579BC(func_8007A2A4(), D_80014E04);
            playSound(3, 0);
            func_8003B7D8(&obj->node);
        }
        break;
    case 3:
        if (--obj->timer < 0) {
            obj->charging = 0;
            obj->timer = 0x3C;
            obj->state++;
        }
        break;
    case 4:
        if (--obj->timer < 0) {
            obj->charging = 1;
            obj->state++;
            func_8012531C(&obj->charge, &obj->muzzle);
            obj->voice = playSound(1, 0);
            func_800579BC(func_8007A2A4(), D_80014DF4);
            if (D_800A7C34 != 0) {
                obj->timer = 0xF;
            } else {
                obj->timer = 0x3C;
            }
            func_8007897C(&eye, -0x6000, D_8009C064->unk60, D_8009C064->unk64);
            eye.x += D_8009C064->unk34;
            eye.y += D_8009C064->unk38;
            eye.z += D_8009C064->unk3C;
            obj->motion.accel.x = 0;
            obj->motion.accel.y = 0;
            obj->motion.accel.z = 0;
            obj->motion.speed.x = 0;
            obj->motion.speed.y = 0;
            obj->motion.speed.z = 0;
            obj->motion.pos.x = eye.x;
            obj->motion.pos.y = eye.y;
            obj->motion.pos.z = eye.z;
            func_80078A9C(&angle, &obj->motion.pos, &D_8009C064->unk34);
            obj->spin.accel.x = 0;
            obj->spin.accel.y = 0;
            obj->spin.accel.z = 0;
            obj->spin.speed.x = 0;
            obj->spin.speed.y = 0;
            obj->spin.speed.z = 0;
            obj->spin.pos.x = angle.x;
            obj->spin.pos.y = angle.y;
            obj->spin.pos.z = angle.z;
            func_8003B7A8(&obj->node, &obj->motion.pos, 0x5000);
        }
        break;
    case 5:
        func_80125344(&obj->charge, 0xE38E);
        if (--obj->timer < 0) {
            obj->timer = 0xF;
            obj->state++;
            func_80125338(&obj->charge);
            func_80124C30(obj, &obj->muzzle, &obj->spin.pos);
            stopVoice(obj->voice);
            obj->voice = -1;
            playSound(1, 1);
        }
        break;
    case 6:
        if (--obj->timer < 0) {
            obj->mode = 4;
            obj->state = 0;
        }
        break;
    }
}

const char D_80121550[] IN_RODATA = "(%4d)\n";

const char D_80121558[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80121568[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_8012157C[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80121594[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_801215A8[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_801215BC[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

S6Row D_801215D4[4] IN_RODATA = {
    { { 4096, 0, 0x00013B00, 0, 0x8E38E38E, 0, -20480, 0, 4096, 45, 0xEAAAAAAB, 0x8E38E38E, 0 } },
    { { 0, 4096, 0x00012C00, 0, 0x8E38E38E, 0, -20480, 4096, 0, 75, 0xEAAAAAAB, 0x8E38E38E, 0 } },
    { { 0, -4096, 0x00014A00, 0, 0x8E38E38E, 0, -20480, -4096, 0, 60, 0xEAAAAAAB, 0x8E38E38E, 0 } },
    { { -4096, 0, 0x00015900, 0, 0x8E38E38E, 0, -20480, 0, -4096, 66, 0xEAAAAAAB, 0x8E38E38E, 0 } },
};

S6Row D_801216A4[3] IN_RODATA = {
    { { 0xFFFEAC00, 3072, 0, 0, 0x40000000, 0, 16384, 3072, 0, 90, 0x20000000, 0x40000000, 0 } },
    { { 0xFFFECA00, 0, 4096, 0, 0x40000000, 0, 16384, 0, 4096, 75, 0x20000000, 0x40000000, 0 } },
    { { 0xFFFEBB00, 0, -4096, 0, 0, 0, 16384, 0, -4096, 60, 0x20000000, 0x40000000, 0 } },
};

S6Row D_80121740[3] IN_RODATA = {
    { { 4096, 0, 0xFFFEC500, 0, 0, 0, 4096, 0, 8192, 90, 0, 0, 0 } },
    { { 0, 4096, 0xFFFED400, 0, 0, 0, 0, 4096, 8192, 66, 0, 0, 0 } },
    { { -4096, 0, 0xFFFEA700, 0, 0, 0, -4096, 0, 8192, 60, 0, 0, 0 } },
};

S6Row D_801217DC[5] IN_RODATA = {
    { { 0, 0, 0x00012C00, 0, 0x80000000, 0, 0, 3072, 24576, 120, 0, 0, 0 } },
    { { 0, 0, 0x00013B00, 0, 0x80000000, 0, 3072, 0, 24576, 105, 0, 0x20000000, 0 } },
    { { 0, 0, 0x00014A00, 0, 0x80000000, 0, -3072, 0, 24576, 90, 0, 0xE0000000, 0 } },
    { { 0, 0, 0, 384, 30, 0, 0, 0, 768, 0x0003003C, 0, 0, 0 } },
    {
        {
            2560, 90, 0x03A50024, 1092, 0x0AE8F10A, 3950, 0x0B8D0E53, 3855, 0x1429E417, 6948, 0x13D01CA1, 6862,
            0xF88AF1F1,
        },
    },
};

s32 D_801218E0[7] IN_RODATA = { 3779, 0xF88A0E98, 3861, 0xEF31E33B, 6516, 0xEDE71E1B, 6516 };

u8 D_801218FC[180] IN_RODATA = {
    120, 24, 18, 128, 180, 24, 18, 128, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 128, 0,
    0, 0, 0, 3, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 128, 1, 0, 0, 60, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 128, 1, 0, 0, 60, 0, 3, 0, 0, 0, 0, 0, 96, 11, 182, 0, 160, 244, 73,
    255, 128, 1, 0, 0, 90, 0, 0, 0, 0, 0, 0, 0, 160, 244, 73, 255, 0, 0, 0, 0, 0, 3, 0, 0, 150, 0, 0, 128,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 10, 0, 0, 90, 0, 0, 0, 0, 226, 0, 0, 0, 30, 0, 0, 0, 241, 0,
    10, 0, 15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 241, 0, 246, 0, 241, 0, 0, 0, 226, 0, 0, 0, 226, 0, 0,
};

u8 D_801219B0[216] IN_RODATA = {
    36, 25, 18, 128, 136, 25, 18, 128, 0, 6, 255, 255, 0, 0, 0, 0, 0, 50, 0, 0, 0, 0, 0, 0, 0, 0, 0, 64,
    0, 0, 0, 0, 5, 0, 0, 0, 5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 5, 0, 0, 30, 0, 0, 0, 222,
    221, 221, 253, 0, 0, 0, 0, 0, 0, 0, 0, 128, 0, 0, 0, 30, 0, 0, 128, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 3, 0, 0, 60, 0, 3, 0, 222, 221, 221, 253, 0, 0, 0, 0, 0, 0, 0, 0, 128, 0, 0, 0, 60, 0, 3, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 150, 0, 3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 10,
    0, 0, 90, 0, 0, 0, 0, 226, 0, 0, 0, 30, 0, 0, 0, 241, 0, 15, 0, 15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    15, 0, 15, 0, 15, 0, 0, 0, 30, 0, 0, 0, 30, 0, 0, 0, 15, 0, 241, 0, 241, 0, 0, 0, 241, 0, 241, 0, 241,
    0, 0,
};

u8 D_80121A88[216] IN_RODATA = {
    216, 25, 18, 128, 80, 26, 18, 128, 0, 0, 0, 0, 0, 106, 255, 255, 0, 150, 0, 0, 0, 0, 0, 192, 0, 0, 0,
    0, 0, 0, 0, 0, 6, 0, 0, 0, 7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 5, 0, 0, 30, 0, 0, 0,
    34, 34, 34, 2, 0, 0, 0, 0, 0, 0, 0, 0, 128, 0, 0, 0, 30, 0, 0, 128, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 3, 0, 0, 60, 0, 3, 0, 34, 34, 34, 2, 0, 0, 0, 0, 0, 0, 0, 0, 128, 0, 0, 0, 60, 0, 3, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 150, 0, 3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 10, 0, 0,
    90, 0, 0, 0, 0, 226, 0, 0, 0, 30, 0, 0, 0, 241, 0, 15, 0, 15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 15, 0,
    15, 0, 15, 0, 0, 0, 30, 0, 0, 0, 30, 0, 0, 0, 15, 0, 241, 0, 241, 0, 0, 0, 241, 0, 241, 0, 241, 0, 0,
};

u8 D_80121B60[216] IN_RODATA = {
    176, 26, 18, 128, 40, 27, 18, 128, 0, 0, 0, 0, 0, 150, 0, 0, 0, 150, 0, 0, 0, 0, 0, 64, 0, 0, 0, 0, 0,
    0, 0, 0, 6, 0, 0, 0, 7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 5, 0, 0, 30, 0, 0, 0, 0, 0, 0,
    0, 222, 221, 221, 253, 0, 0, 0, 0, 128, 0, 0, 0, 30, 0, 0, 128, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    3, 0, 0, 60, 0, 3, 0, 0, 0, 0, 0, 222, 221, 221, 253, 0, 0, 0, 0, 128, 0, 0, 0, 60, 0, 3, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 150, 0, 3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 10, 0, 0,
    90, 0, 0, 0, 0, 226, 0, 0, 0, 30, 0, 0, 0, 241, 0, 15, 0, 15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 241, 0,
    15, 0, 241, 0, 0, 0, 226, 0, 0, 0, 226, 0, 0, 0, 241, 0, 241, 0, 15, 0, 0, 0, 241, 0, 241, 0, 241, 0,
    0,
};

u8 D_80121C38[216] IN_RODATA = {
    136, 27, 18, 128, 0, 28, 18, 128, 0, 150, 0, 0, 0, 0, 0, 0, 0, 150, 0, 0, 0, 0, 0, 0, 0, 0, 0, 192, 0,
    0, 0, 0, 6, 0, 0, 0, 7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 5, 0, 0, 30, 0, 0, 0, 0, 0, 0,
    0, 34, 34, 34, 2, 0, 0, 0, 0, 128, 0, 0, 0, 30, 0, 0, 128, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 3,
    0, 0, 60, 0, 3, 0, 0, 0, 0, 0, 34, 34, 34, 2, 0, 0, 0, 0, 128, 0, 0, 0, 60, 0, 3, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 150, 0, 3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 10, 0, 0, 90, 0, 0,
    0, 0, 226, 0, 0, 0, 30, 0, 0, 0, 241, 0, 15, 0, 15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 241, 0, 15, 0,
    241, 0, 0, 0, 226, 0, 0, 0, 226, 0, 0, 0, 241, 0, 241, 0, 15, 0, 0, 0, 241, 0, 241, 0, 241, 0, 0,
};

u8 D_80121D10[144] IN_RODATA = {
    96, 28, 18, 128, 216, 28, 18, 128, 0, 106, 255, 255, 0, 0, 0, 0, 0, 150, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    64, 0, 0, 0, 0, 6, 0, 0, 0, 7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 8, 0, 0, 30, 0, 0, 0,
    0, 0, 0, 0, 68, 68, 68, 4, 0, 0, 0, 0, 128, 0, 0, 0, 15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 193, 22,
    108, 1, 0, 3, 0, 0, 90, 0, 3, 0, 0, 0, 0, 0, 96, 11, 182, 0, 0, 0, 0, 0, 0, 10, 0, 0, 90, 0, 0, 0, 0,
    241, 0, 0, 0, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 0, 0, 0, 0, 241, 0, 0, 0, 0,
};

u8 D_80121DA0[144] IN_RODATA = {
    56, 29, 18, 128, 136, 29, 18, 128, 0, 32, 255, 255, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 64,
    0, 0, 0, 64, 4, 0, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 8, 0, 0, 30, 0, 0, 0, 0,
    0, 0, 0, 188, 187, 187, 251, 0, 0, 0, 0, 128, 0, 0, 0, 15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 63, 233,
    147, 254, 0, 3, 0, 0, 90, 0, 3, 0, 0, 0, 0, 0, 160, 244, 73, 255, 0, 0, 0, 0, 0, 10, 0, 0, 90, 0, 0,
    0, 0, 15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 0, 0, 0, 0, 241, 0, 0, 0, 0,
};

u8 D_80121E30[144] IN_RODATA = {
    200, 29, 18, 128, 24, 30, 18, 128, 0, 224, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 192, 0,
    0, 0, 192, 4, 0, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 8, 0, 0, 30, 0, 0, 0, 68,
    68, 68, 4, 0, 0, 0, 0, 0, 0, 0, 0, 128, 0, 0, 0, 15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 193, 22, 108, 1,
    0, 3, 0, 0, 90, 0, 3, 0, 96, 11, 182, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 10, 0, 0, 90, 0, 0, 0, 0, 15, 0,
    0, 0, 0, 0, 0, 0, 241, 0, 0, 0, 0, 0, 0, 0, 0, 0, 241, 0, 0, 0, 0,
};

u8 D_80121EC0[144] IN_RODATA = {
    88, 30, 18, 128, 168, 30, 18, 128, 0, 0, 0, 0, 0, 224, 0, 0, 0, 0, 1, 0, 0, 0, 0, 64, 0, 0, 0, 0, 0,
    0, 0, 0, 4, 0, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 8, 0, 0, 30, 0, 0, 0, 188,
    187, 187, 251, 0, 0, 0, 0, 0, 0, 0, 0, 128, 0, 0, 0, 15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 63, 233,
    147, 254, 0, 3, 0, 0, 90, 0, 3, 0, 160, 244, 73, 255, 0, 0, 0, 0, 0, 0, 0, 0, 0, 10, 0, 0, 90, 0, 0,
    0, 0, 15, 0, 0, 0, 0, 0, 0, 0, 241, 0, 0, 0, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 0,
};

u8 D_80121F50[40] IN_RODATA = {
    232, 30, 18, 128, 56, 31, 18, 128, 0, 0, 0, 0, 0, 32, 255, 255, 0, 0, 1, 0, 0, 0, 0, 192, 0, 0, 0, 0,
    0, 0, 0, 0, 4, 0, 0, 0, 3, 0, 0, 0,
};

u8 D_80121F78[12] IN_RODATA = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 44, 1, 0 };

u8 D_80121F84[12] IN_RODATA = { 0, 0, 0, 0, 0, 0, 0, 128, 0, 0, 0, 0 };

u8 D_80121F90[180] IN_RODATA = {
    0, 176, 255, 255, 0, 50, 0, 0, 0, 130, 0, 0, 0, 216, 255, 255, 0, 90, 0, 0, 0, 90, 0, 0, 0, 0, 0, 0,
    0, 50, 0, 0, 0, 50, 0, 0, 0, 40, 0, 0, 0, 90, 0, 0, 0, 90, 0, 0, 0, 80, 0, 0, 0, 50, 0, 0, 0, 130, 0,
    0, 0, 176, 255, 255, 0, 0, 0, 0, 0, 186, 255, 255, 0, 216, 255, 255, 0, 40, 0, 0, 0, 146, 255, 255, 0,
    40, 0, 0, 0, 40, 0, 0, 0, 146, 255, 255, 0, 80, 0, 0, 0, 0, 0, 0, 0, 186, 255, 255, 0, 216, 255, 255,
    0, 206, 255, 255, 0, 236, 255, 255, 0, 40, 0, 0, 0, 206, 255, 255, 0, 236, 255, 255, 0, 110, 0, 0, 0,
    0, 0, 0, 0, 15, 0, 0, 0, 150, 0, 0, 0, 216, 255, 255, 0, 231, 255, 255, 0, 106, 255, 255, 0, 216, 255,
    255, 0, 231, 255, 255, 0, 146, 255, 255, 0, 0, 0, 0, 0, 15, 0, 0,
};

u8 D_80122044[12] IN_RODATA = { 0, 0, 0, 0, 0, 0, 0, 128, 0, 0, 0, 0 };

u8 D_80122050[168] IN_RODATA = {
    92, 57, 19, 128, 150, 0, 0, 0, 92, 59, 19, 128, 150, 0, 0, 0, 184, 59, 19, 128, 150, 0, 0, 0, 20, 60,
    19, 128, 90, 0, 0, 0, 112, 60, 19, 128, 90, 0, 0, 0, 204, 60, 19, 128, 90, 0, 0, 0, 40, 61, 19, 128,
    150, 0, 0, 0, 132, 61, 19, 128, 7, 0, 0, 0, 224, 61, 19, 128, 7, 0, 0, 0, 60, 62, 19, 128, 7, 0, 0, 0,
    152, 62, 19, 128, 150, 0, 0, 0, 124, 57, 19, 128, 90, 0, 0, 0, 244, 57, 19, 128, 120, 0, 0, 0, 108,
    58, 19, 128, 90, 0, 0, 0, 228, 58, 19, 128, 156, 255, 255, 255, 92, 57, 19, 128, 60, 0, 0, 0, 0, 63,
    19, 128, 156, 255, 255, 255, 200, 63, 19, 128, 156, 255, 255, 255, 232, 63, 19, 128, 156, 255, 255,
    255, 0, 0, 0, 0, 156, 255, 255, 255, 40, 37, 52, 100, 41, 10, 0, 0,
};

const char D_801220F8[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80122108[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_8012211C[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80122134[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80122148[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_8012215C[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_80122174[64] IN_RODATA = {
    49, 4, 51, 255, 90, 3, 0, 0, 214, 251, 52, 255, 81, 3, 0, 0, 0, 0, 21, 4, 173, 3, 0, 0, 0, 0, 3, 255,
    208, 3, 0, 0, 0, 0, 63, 1, 100, 2, 0, 0, 0, 0, 92, 7, 7, 7, 0, 0, 212, 6, 22, 255, 62, 7, 0, 0, 53,
    249, 22, 255, 56, 7, 0, 0,
};

u8 D_801221B4[8] IN_RODATA = { 255, 255, 128, 58, 0, 8, 0, 0 };

u8 D_801221BC[8] IN_RODATA = { 255, 255, 128, 58, 0, 32, 0, 0 };

u8 D_801221C4[48] IN_RODATA = {
    128, 0, 0, 58, 0, 0, 128, 58, 0, 16, 0, 0, 15, 0, 0, 0, 64, 0, 0, 58, 0, 0, 64, 58, 0, 16, 0, 0, 1, 0,
    0, 0, 64, 0, 0, 58, 0, 0, 64, 58, 0, 8, 0, 0, 1, 0, 0, 0,
};

u8 D_801221F4[12] IN_RODATA = { 64, 128, 128, 58, 17, 1, 0, 12, 3, 0, 0, 0 };

u8 D_80122200[12] IN_RODATA = { 255, 128, 128, 58, 0, 3, 0, 12, 3, 0, 0, 0 };

u8 D_8012220C[20] IN_RODATA = { 128, 128, 128, 36, 136, 0, 0, 0, 0, 2, 0, 0, 30, 0, 0, 0, 1, 0, 0, 0 };

u8 D_80122220[20] IN_RODATA = { 48, 48, 96, 34, 136, 0, 0, 0, 0, 4, 0, 0, 60, 0, 0, 0, 32, 2, 0, 225 };

u8 D_80122234[20] IN_RODATA = { 96, 48, 48, 34, 136, 0, 0, 0, 0, 4, 0, 0, 60, 0, 0, 0, 32, 2, 0, 225 };

u8 D_80122248[20] IN_RODATA = { 72, 48, 72, 34, 136, 0, 0, 0, 0, 4, 0, 0, 60, 0, 0, 0, 32, 2, 0, 225 };

u8 D_8012225C[24] IN_RODATA = {
    192, 192, 128, 58, 192, 192, 128, 58, 128, 128, 64, 58, 128, 128, 64, 58, 0, 0, 0, 58, 0, 0, 0, 58,
};

Vec3 D_80122274 IN_RODATA = { 0, 0, 0x0001F400 };

static __inline__ void vibrate(s32 port, s32 strength, s32 time) {
    if (D_800A7E90.unk4 == 0 && D_8009C014 != 0) {
        D_8010A100.unk8[port] = time;
        D_8010A100.active[port] = strength;
    }
}

void func_80132D4C(S6Wreck *obj) {
    switch (obj->state) {
    case 0:
        obj->state = 1;
        obj->timer = 3;
    case 1:
        if (--obj->timer < 0) {
            obj->timer = 6;
            obj->index = 0;
            obj->state++;
            D_800A7DC0.unk8 = (s32) &obj->motion.pos;
            D_800A7DC0.unkC = 0;
            vibrate(1, 0x80, 0x3C);
        }
        break;
    case 2:
        if (randomSide()) {
            Vec3 p;
            Vec3 *pos = &p;
            Vec3 *point;

            p.x = ((nextRandom() >> 0x10) * 3 >> 5) - 0xC00;
            p.y = ((nextRandom() >> 0x10) * 3 >> 5) - 0xC00;
            p.z = ((nextRandom() >> 0x10) * 3 >> 5) - 0xC00;
            point = asPoint(&obj->points[obj->index]);
            p.x += point->x;
            p.y += point->y;
            p.z += point->z;
            func_8005E250(obj, pos, D_80121340, 5);
            func_8005C0A4(obj, pos, D_801213C0);
            if (((nextRandom() >> 0x10) & 3) == 0) {
                if (randomSide()) {
                    playSound(1, 4);
                } else {
                    playSound(1, 5);
                }
            }
        }
        if (--obj->timer < 0) {
            if (++obj->index >= 5) {
                D_800A7DC0.unk8 = 0;
                D_800A7DC0.unkC = 0;
                TASK(obj)->update = 0;
            } else {
                obj->timer = 6;
            }
        }
        break;
    }
}

static __inline__ void drawPod(S6Wreck *obj, s32 i) {
    S6Pod *pod = &obj->pods[i];

    if (obj->pods[i].health > 0) {
        func_80068FEC(pod->models[1]);
    } else {
        func_80068FEC(pod->models[2]);
    }
}

static __inline__ void drawCore(S6Wreck *obj) {
    S6WreckCore *core = &obj->core;

    if (obj->core.alive != 0) {
        func_80068FEC(core->models[0]);
    } else {
        func_80068FEC(core->models[1]);
    }
}

static __inline__ void drawExhaust(S6Wreck *obj, SVec4 *dir) {
    Vec3 *pos;
    s32 size;

    size = (getSine(obj->unk7E4) >> 3) + 0x1800;
    func_8007A030(dir, -size, obj->spin.pos.x, obj->spin.pos.y);
    pos = &obj->nozzle;
    size = (getSine(obj->unk7E4) >> 5) + 0x800;
    drawFlame(pos, dir, size);
}

static __inline__ void drawLock(Lock *lock) {
    if (D_800A7E90.unk8 != 0 && D_800A7D90.unk0 != 0 && lock->unk24 > 0) {
        func_80065B0C(lock->pos, &lock->pad34);
    }
}

void func_80133078(S6Wreck *obj) {
    s32 i;

    if (obj->charging == 0) {
        return;
    }
    pushTranslateFar(&obj->motion.pos);
    if (!isFarOutOfView(0xA000)) {
        func_80077CE0(D_8009C010, &obj->matrix);
        func_800512B4(obj->models[0]);
        func_80068FEC(obj->parts[0] > 0 ? obj->models[1] : obj->models[2]);
        func_80068FEC(obj->parts[1] > 0 ? obj->models[3] : obj->models[4]);
        func_80068FEC(obj->parts[2] > 0 ? obj->models[13] : obj->models[14]);
        func_80068FEC(obj->parts[3] > 0 ? obj->models[17] : obj->models[18]);
        func_80068FEC(obj->parts[4] > 0 ? obj->models[15] : obj->models[16]);
        func_80068FEC(obj->parts[5] > 0 ? obj->models[19] : obj->models[20]);
        func_80068FEC(obj->parts[6] > 0 ? obj->models[5] : obj->models[6]);
        func_80068FEC(obj->parts[7] > 0 ? obj->models[9] : obj->models[10]);
        func_80068FEC(obj->parts[8] > 0 ? obj->models[7] : obj->models[8]);
        func_80068FEC(obj->parts[9] > 0 ? obj->models[11] : obj->models[12]);
        drawCore(obj);
        drawPod(obj, 0);
        drawPod(obj, 1);
        drawPod(obj, 2);
        drawPod(obj, 3);
        drawPod(obj, 4);
        drawPod(obj, 5);
    }
    func_80028658(&obj->sound);
    popMatrix();
    for (i = 0; i < 18; i++) {
        drawLock(&obj->locks[i]);
    }
    if (obj->flare1.z > 0) {
        func_8005D88C(&obj->points[17], 0x3A1080FF, 0x3A000000, obj->flare1.z);
    }
    if (obj->flare2.z > 0) {
        func_8005D88C(&obj->points[14], 0x3A1080FF, 0x3A000000, obj->flare2.z);
    }
    if (obj->mode == 2) {
        SVec4 dir;

        drawExhaust(obj, &dir);
    }
    func_8012D53C(&obj->pods[0]);
    func_8012D53C(&obj->pods[1]);
    func_8012D53C(&obj->pods[2]);
    func_8012D53C(&obj->pods[3]);
    func_8012D53C(&obj->pods[4]);
    func_8012D53C(&obj->pods[5]);
    func_801253D4((Obj14_3 *) &obj->charge);
}

void func_801337E0(S6Wreck *arg0) {
    Vec3 sp10;

    func_8007897C(&sp10, 0x2D82, arg0->spin.pos.x, arg0->spin.pos.y);
    arg0->motion.accel.x += sp10.x;
    arg0->motion.accel.y += sp10.y;
    arg0->motion.accel.z += sp10.z;
    arg0->spin.accel.z += getTurn(0, arg0->spin.pos.z, 0x28);
}

void func_8013386C(void *arg0) {
    Obj14 *ptr;

    if (isLinked(arg0 + 0x724)) {
        func_8003B7D8(arg0 + 0x724);
    }
    ptr = &D_800A7DC0;
    ptr->target = 0;
    ptr->flags |= 2;
}

void func_801338E4(S6Wreck *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unkD34 - 1;
    arg0->unkD34 = temp_v0;
    if (temp_v0 == 1) {
        arg0->mode = 1;
        arg0->state = 0;
    }
    if (arg0->unkD34 == 0) {
        arg0->unkD4C = 1;
        arg0->node.unk8 = 1;
    }
}

s32 func_80133920(s32 arg0) {
    return arg0 + 0x74C;
}

s32 func_80133928(s32 arg0) {
    return arg0 + 0x1BC;
}

s32 func_80133930(S6Wreck *arg0) {
    return arg0->mode == 1;
}

void func_80133944(S6Wreck *arg0) {
    arg0->unkD4C = 1;
}

s32 func_80133950(S6Wreck *arg0) {
    return arg0->unkD50;
}

void func_8013395C(void *arg0) {
    func_80063C5C(arg0, 0x96);
}

void func_8013397C(s32 arg0) {
    void *obj;
    s32 i;

    obj = func_80122818(arg0, 4, D_801215D4);
    for (i = 0; (u32) i < 4U; i++) {
        func_80122C94(arg0, obj, &D_801215D4[i], i);
    }
}

void func_801339F4(s32 arg0) {
    void *obj;
    s32 i;

    obj = func_80122818(arg0, 3, D_801216A4);
    for (i = 0; (u32) i < 3U; i++) {
        func_80122C94(arg0, obj, &D_801216A4[i], i);
    }
}

void func_80133A6C(s32 arg0) {
    void *obj;
    s32 i;

    obj = func_80122818(arg0, 3, D_80121740);
    for (i = 0; (u32) i < 3U; i++) {
        func_80122C94(arg0, obj, &D_80121740[i], i);
    }
}

void func_80133AE4(s32 arg0) {
    void *obj;
    s32 i;

    obj = func_80122818(arg0, 3, D_801217DC);
    for (i = 0; (u32) i < 3U; i++) {
        func_80122C94(arg0, obj, &D_801217DC[i], i);
    }
}

void func_80133B5C(void *arg0) {
    s32 var_s0;
    Obj40_2 *temp_s1;

    temp_s1 = func_80057F0C(arg0, D_801218FC, 3, 9);
    for (var_s0 = 0; var_s0 < 9; var_s0++) {
        func_8012A134(temp_s1, var_s0);
    }
}

void func_80133BB8(void *arg0) {
    s32 var_s0;
    Obj40_2 *temp_s1;

    temp_s1 = func_80057F0C(arg0, D_801219B0, 5, 5);
    for (var_s0 = 0; var_s0 < 5; var_s0++) {
        func_8012A134(temp_s1, var_s0);
    }
}

void func_80133C14(void *arg0) {
    s32 var_s0;
    Obj40_2 *temp_s1;

    temp_s1 = func_80057F0C(arg0, D_80121A88, 6, 7);
    for (var_s0 = 0; var_s0 < 7; var_s0++) {
        func_8012A134(temp_s1, var_s0);
    }
}

void func_80133C70(void *arg0) {
    s32 var_s0;
    Obj40_2 *temp_s1;

    temp_s1 = func_80057F0C(arg0, D_80121B60, 6, 7);
    for (var_s0 = 0; var_s0 < 7; var_s0++) {
        func_8012A134(temp_s1, var_s0);
    }
}

void func_80133CCC(void *arg0) {
    s32 var_s0;
    Obj40_2 *temp_s1;

    temp_s1 = func_80057F0C(arg0, D_80121C38, 6, 7);
    for (var_s0 = 0; var_s0 < 7; var_s0++) {
        func_8012A134(temp_s1, var_s0);
    }
}

void func_80133D28(void *arg0) {
    s32 var_s0;
    Obj40_2 *temp_s1;

    temp_s1 = func_80057F0C(arg0, D_80121D10, 6, 7);
    for (var_s0 = 0; var_s0 < 7; var_s0++) {
        func_8012A134(temp_s1, var_s0);
    }
}

void func_80133D84(void *arg0) {
    s32 var_s0;
    Obj40_2 *temp_s1;

    temp_s1 = func_80057F0C(arg0, D_80121DA0, 4, 3);
    for (var_s0 = 0; var_s0 < 3; var_s0++) {
        func_8012A134(temp_s1, var_s0);
    }
}

void func_80133DE0(void *arg0) {
    s32 var_s0;
    Obj40_2 *temp_s1;

    temp_s1 = func_80057F0C(arg0, D_80121E30, 4, 3);
    for (var_s0 = 0; var_s0 < 3; var_s0++) {
        func_8012A134(temp_s1, var_s0);
    }
}

void func_80133E3C(void *arg0) {
    s32 var_s0;
    Obj40_2 *temp_s1;

    temp_s1 = func_80057F0C(arg0, D_80121EC0, 4, 3);
    for (var_s0 = 0; var_s0 < 3; var_s0++) {
        func_8012A134(temp_s1, var_s0);
    }
}

void func_80133E98(void *arg0) {
    s32 var_s0;
    Obj40_2 *temp_s1;

    if (D_800A7C34 != 0) {
        temp_s1 = func_80057F0C(arg0, D_80121F50, 4, 3);
        for (var_s0 = 0; var_s0 < 3; var_s0++) {
            func_8012A134(temp_s1, var_s0);
        }
    }
}

void func_80133F00(void *arg0) {
    s32 v = func_8012D940(arg0, D_80121F78, D_80121F84);
    u32 i;

    for (i = 0; i < 15U; i++) {
        func_801271D0(arg0, &D_80121F90[i * 0xC], (s32) D_80122044, v);
    }
    func_800579BC(func_8007A2A4(), (s32) D_80014DF4);
    playSound(3, 0);
}

void func_80133FC8(void *arg0) {
    func_80056ED8(arg0);
}

void func_80133FE8(void) {
    func_80135A64();
}

#ifdef NON_MATCHING
/* Equivalent, but not matching: about 88 instructions are in another order or use other registers */
static __inline__ s32 isSegmentNear(S6Segment *obj, Vec3 *b, s32 range) {
    s32 d;

    d = obj->move.pos.x - b->x;
    if (abs(d) > range) {
        return 0;
    }
    d = obj->move.pos.y - b->y;
    if (abs(d) > range) {
        return 0;
    }
    d = obj->move.pos.z - b->z;
    return abs(d) <= range;
}

/* turns a part of the way towards the direction of another segment */
static __inline__ void followTurn(S6Segment *obj, S6Segment *other, s32 factor) {
    Vec3 turn;

    turn.x = other->spin.pos.x - obj->spin.pos.x;
    turn.y = other->spin.pos.y - obj->spin.pos.y;
    turn.z = other->spin.pos.z - obj->spin.pos.z;
    turn.x = scaleFixed(turn.x, factor);
    turn.y = scaleFixed(turn.y, factor);
    turn.z = scaleFixed(turn.z, factor);
    obj->spin.accel.x += turn.x;
    obj->spin.accel.y += turn.y;
    obj->spin.accel.z += turn.z;
}

static __inline__ void chaseTail(S6Segment *obj, Vec3 *target, s32 factor) {
    Vec3 aim;
    Vec3 v;

    func_80078A9C(&aim, &obj->move.pos, target);
    v.x = aim.x - obj->spin.pos.x;
    v.y = aim.y - obj->spin.pos.y;
    v.z = aim.z - obj->spin.pos.z;
    v.x = scaleFixed(v.x, factor);
    v.y = scaleFixed(v.y, factor);
    v.z = scaleFixed(v.z, factor);
    obj->spin.accel.x += v.x;
    obj->spin.accel.y += v.y;
    obj->spin.accel.z += v.z;
    v.x = target->x - obj->move.pos.x;
    v.y = target->y - obj->move.pos.y;
    v.z = target->z - obj->move.pos.z;
    v.x *= factor;
    v.y *= factor;
    v.z *= factor;
    obj->move.accel.x += v.x;
    obj->move.accel.y += v.y;
    obj->move.accel.z += v.z;
}

static __inline__ void moveLoose(S6Segment *obj, Vec3 *spot) {
    Vec3 aim;
    Vec3 v;

    switch (obj->step) {
    case 0:
        obj->swayY = 0;
        obj->swayX = 7;
        obj->timer = ((s32) ((nextRandom() >> 0x10) * 15) >> 0xF) + 30;
        obj->step++;
    case 1:
        if (obj->swayY > 0) {
            obj->spin.accel.y += 0x1948B0F;
            if (--obj->swayY <= 0) {
                obj->swayY = -0xF;
            }
        } else {
            obj->spin.accel.y -= 0x1948B0F;
            if (++obj->swayY > 0) {
                obj->swayY = 0xF;
            }
        }
        if (obj->swayX > 0) {
            obj->spin.accel.x += 0x1948B0F;
            if (--obj->swayX <= 0) {
                obj->swayX = -0xF;
            }
        } else {
            obj->spin.accel.x -= 0x1948B0F;
            if (++obj->swayX > 0) {
                obj->swayX = 0xF;
            }
        }
        if (--obj->timer < 0) {
            obj->step++;
        }
        break;
    case 2:
        func_80078A9C(&aim, &obj->move.pos, spot);
        v.x = aim.x - obj->spin.pos.x;
        v.y = aim.y - obj->spin.pos.y;
        v.z = aim.z - obj->spin.pos.z;
        v.x = scaleFixed(v.x, 0x199);
        v.y = scaleFixed(v.y, 0x199);
        v.z = scaleFixed(v.z, 0x199);
        obj->spin.accel.x += v.x;
        obj->spin.accel.y += v.y;
        obj->spin.accel.z += v.z;
        func_8007897C(&v, 0x238E3, obj->spin.pos.x, obj->spin.pos.y);
        obj->move.accel.x += v.x;
        obj->move.accel.y += v.y;
        obj->move.accel.z += v.z;
        if (isSegmentNear(obj, spot, 0x1000)) {
            obj->step++;
        }
        updateMotion(&obj->move, 0xCC);
        break;
    case 3:
        chaseTail(obj, spot, 0x147);
        if (isSegmentNear(obj, spot, 0x400)) {
            func_800733D0(D_8009C064, &obj->move.pos, D_801221F4);
            obj->isLoose = 0;
        }
        updateMotion(&obj->move, 0x333);
        break;
    }
}

void func_80134008(S6Segment *obj) {
    if (obj->isVisible == 0) {
        return;
    }
    if (obj->prev != NULL) {
        Vec3 spot;

        func_8007897C(&spot, -0x900, obj->prev->spin.pos.x, obj->prev->spin.pos.y);
        spot.x += obj->prev->move.pos.x;
        spot.y += obj->prev->move.pos.y;
        spot.z += obj->prev->move.pos.z;
        if (obj->isLoose == 0) {
            obj->move.accel.x = 0;
            obj->move.accel.y = 0;
            obj->move.accel.z = 0;
            obj->move.speed.x = 0;
            obj->move.speed.y = 0;
            obj->move.speed.z = 0;
            obj->move.pos.x = spot.x;
            obj->move.pos.y = spot.y;
            obj->move.pos.z = spot.z;
            followTurn(obj, obj->prev, 0xCC);
        } else {
            moveLoose(obj, &spot);
        }
        if (obj->prev->isVisible == 0) {
            obj->prev = obj->prev->prev;
            if (obj->isLoose == 0) {
                obj->isLoose = 1;
                obj->step = 0;
            }
        }
    }
    if (obj->next != NULL) {
        if (obj->next->isLoose == 0) {
            followTurn(obj, obj->next, 0xCC);
        }
        if (obj->next->isVisible == 0) {
            obj->next = obj->next->next;
        }
    }
    updateSpin(&obj->spin, 0x199);
}
#else
INCLUDE_ASM("asm/s6/nonmatchings/s6", func_80134008);
#endif

void func_80134C4C(S6Obj_80134C4C *arg0, s32 arg1, s32 arg2, s32 arg3) {
    u32 temp_a1;

    temp_a1 = &arg0->unk18;
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
    arg0->unkC = 0;
    arg0->unk10 = 0;
    arg0->unk14 = 0;
    arg0->unk18 = 0;
    arg0->unk1C = 0;
    arg0->unk20 = 0;
    arg0->unk24 = 0;
    arg0->unk28 = 0;
    arg0->unk2C = 0;
    arg0->unk30 = 0;
    arg0->unk34 = 0;
    arg0->unk38 = 0;
    arg0->unk3C = 0;
    arg0->unk40 = 0;
    arg0->unk44 = 0;
    arg0->unk4C = 1;
    arg0->unk48 = 0;
    arg0->unk50 = 0;
    arg0->unk54 = 0;
    arg0->unk58 = 0;
    arg0->unk5C = 0;
    arg0->unk60 = arg2;
    arg0->unk6C = (s32) (D_8009C03C + 0xFE8C);
    arg0->unk64 = arg3;
    arg0->unk68 = arg1;
    arg0->unk70 = 1;
    arg0->unk71 = 0;
    arg0->unk72 = 0;
    arg0->unk73 = 0;
    arg0->unk74 = 0;
    arg0->unk76 = 0;
    arg0->unk78 = 0;
    arg0->unk7C = 0;
    arg0->unk80 = temp_a1;
    arg0->unk84 = 0x800;
    arg0->unk88 = 1;
    arg0->unk8C = 4;
    arg0->unk8D = 0;
    arg0->unk8E = 0;
    arg0->unk8F = 0;
    arg0->unk98 = 0;
    arg0->unk9C = temp_a1;
    arg0->unkA0 = 0x8000;
    arg0->unkA4 = -0x424;
    arg0->unkA8 = 1;
    arg0->unkAC = arg1;
    arg0->unkB4 = 0;
    arg0->unkB0 = 0;
    arg0->unkB8 = 0;
    arg0->unkBC = 0;
    arg0->unkC4 = 1;
    arg0->unkC8 = 1;
    func_8003B7A8((u8 *) arg0 + 0xCC, temp_a1, 0x1000);
    arg0->unkD4 = 0;
    arg0->unkDC = 0x12C;
}

#ifdef NON_MATCHING
/* Equivalent, but not matching: about 58 instructions are in another order or use other registers */
static __inline__ void hitGauge2(s32 damage) {
    if (D_8009C054 != NULL) {
        Obj24_2 *gauge = D_8009C054;

        if (gauge->unk8 == 1) {
            gauge->unkC = 0;
            gauge->unk10 = 0;
            gauge->unk8 = 0;
            gauge->unk14 = gauge->unk0 << 12;
        }
        gauge->unk0 -= damage;
        if (gauge->unk18 <= 0) {
            gauge->unk18 = 7;
        }
    }
}

static __inline__ s32 getSmallTurn(void) {
    return (nextRandom() >> 0x10) * 0xCA5 - 0x6522C3F;
}

static __inline__ s32 getLargeTurn(void) {
    return (nextRandom() >> 0x10) * 0x1949 - 0xCA4587E;
}

static __inline__ void turnSlightly(S6Segment *obj) {
    obj->spin.accel.x += getSmallTurn();
    obj->spin.accel.y += getSmallTurn();
    obj->spin.accel.z += getSmallTurn();
}

static __inline__ void turnWidely(S6Segment *obj) {
    obj->spin.accel.x += getLargeTurn();
    obj->spin.accel.y += getLargeTurn();
    obj->spin.accel.z += getLargeTurn();
}

static __inline__ void unlockSegment(S6Segment *obj) {
    s32 damage = obj->lock.unk24 - obj->lock.unk30;

    obj->lock.unk1 = 0;
    D_800A7EE0.unk1C->unk14 -= damage;
    obj->lock.unk28 = 0;
    obj->lock.unk24 = 0;
    obj->lock.unk2C = 0;
    obj->lock.unk30 = 0;
    obj->lock.unk2 |= 2;
}

static __inline__ void linkSegmentGlow(S6Segment *obj) {
    Glow *glow = &obj->glow;

    obj->glow.unk1 = 0;
    if (!(obj->glow.unk2 & 2)) {
        Obj20 *list = &D_800A7EF8;

        obj->glow.unkC = list->unkC;
        list->unkC = (s32) glow;
    }
}

static __inline__ void linkSegmentLock(S6Segment *obj) {
    Lock *lock = &obj->lock;
    s32 time;

    obj->lock.unk1 = 0;
    if (!(obj->lock.unk2 & 2)) {
        Obj20 *list = &D_800A7EF8;

        obj->lock.unkC = list->unk1C;
        list->unk1C = (s32) lock;
        if (obj->lock.unk24 > 0 && obj->lock.unk30 <= 0 && --obj->lock.unk28 < 0) {
            ((Obj18 *) list->unk4)->unk14 -= obj->lock.unk24;
            obj->lock.unk24 = 0;
            obj->lock.unk2C = 0;
        }
        time = lock->unk2C;
        if (time > 0) {
            lock->unk2C = time - 1;
        }
    }
}

static __inline__ s32 loseHealth(S6Segment *obj, s16 damage) {
    obj->health -= damage;
    return obj->health;
}

static __inline__ void hurtSlightly(S6Segment *obj, s32 damage) {
    s32 left = loseHealth(obj, damage);

    turnSlightly(obj);
    if (left < 0) {
        damage += left;
    }
    hitGauge2(damage);
}

static __inline__ void hurtWidely(S6Segment *obj, s32 damage) {
    s32 left = loseHealth(obj, damage);

    turnWidely(obj);
    if (left < 0) {
        damage += left;
    }
    hitGauge2(damage);
}

void func_80134D8C(S6Segment *obj) {
    Glow *glow;
    s32 damage;
    s32 health;

    if (obj->isVisible != 0) {
        Vec3 *pos;

        glow = &obj->glow;
        if ((u8) obj->glow.unk1 == 2) {
            func_800735E0(obj->owner, obj->glow.unk8, D_80017058);
            playSoundCycleB(glow->unk8, 1, 4);
            hurtSlightly(obj, obj->glow.unk6);
        }
        switch (obj->lock.unk1) {
        case 7:
        case 8:
            playSoundCycleB(&obj->move.pos, 2, 3);
            pos = &obj->move.pos;
            func_8005E150(obj->owner, pos, D_801221B4, 6);
            func_8005C0A4(obj->owner, pos, D_8012220C);
            hurtWidely(obj, obj->lock.damage);
            break;
        }
        if (obj->health <= 0) {
            Vec3 *pos = &obj->move.pos;

            func_8005C0A4(obj->owner, pos, D_8012220C);
            func_8005E150(obj->owner, pos, D_801221B4, 0xC);
            func_8005E150(obj->owner, pos, D_801221B4, 0xF);
            unlockSegment(obj);
            obj->isVisible = 0;
        }
        func_80134008(obj);
        if (obj->isVisible != 0) {
            linkSegmentGlow(obj);
            linkSegmentLock(obj);
        }
    }
}
#else
INCLUDE_ASM("asm/s6/nonmatchings/s6", func_80134D8C);
#endif

void func_801353B8(S6Obj_801353B8 *arg0) {
    if (arg0->unk4C != 0) {
        pushTranslateFar((Vec3 *) ((u8 *) arg0 + 0x18));
        if (!isOutOfView(0x1000)) {
            rotateMatrix((u8 *) arg0 + 0x3C);
            func_80068FEC(arg0->unk6C);
        }
        popMatrix();
        if ((D_800A7E90.unk8 != 0) && (D_800A7D90.unk0 != 0) && (arg0->unkB0 > 0)) {
            func_80065B0C(arg0->unk9C, (s32) ((u8 *) arg0 + 0xC0));
        }
    }
}

void func_80135734(S6Obj_80135734 *arg0) {
    pushTranslateFar((Vec3 *) ((u8 *) arg0 + 0x18));
    if (!isOutOfView(0x1000)) {
        rotateMatrix((u8 *) arg0 + 0x3C);
        func_80068FEC(arg0->unk68);
    }
    popMatrix();
}

#ifdef NON_MATCHING
/* Equivalent, but not matching: about 2 instructions are in another order or use other registers */
static __inline__ void addFlag2(s32 flag) {
    Obj14 *stage = &D_800A7DC0;

    stage->flags |= flag;
    stage->target = 0;
}

static __inline__ void initHead(S6Snake *obj, void *next) {
    obj->joint.move.accel.x = 0;
    obj->joint.move.accel.y = 0;
    obj->joint.move.accel.z = 0;
    obj->joint.move.speed.x = 0;
    obj->joint.move.speed.y = 0;
    obj->joint.move.speed.z = 0;
    obj->joint.move.pos.x = 0;
    obj->joint.move.pos.y = 0;
    obj->joint.move.pos.z = 0;
    obj->joint.spin.accel.x = 0;
    obj->joint.spin.accel.y = 0;
    obj->joint.spin.accel.z = 0;
    obj->joint.spin.speed.x = 0;
    obj->joint.spin.speed.y = 0;
    obj->joint.spin.speed.z = 0;
    obj->joint.spin.pos.x = 0;
    obj->joint.spin.pos.y = 0;
    obj->joint.spin.pos.z = 0;
    obj->joint.visible = 1;
    obj->joint.unk48 = 0;
    obj->joint.unk50 = 0;
    obj->joint.unk54 = 0;
    obj->joint.unk58 = 0;
    obj->joint.unk5C = 0;
    obj->joint.prev = NULL;
    obj->joint.next = next;
}

static __inline__ void stopHead(S6Snake *obj) {
    obj->joint.spin.accel.x = 0;
    obj->joint.spin.accel.y = 0;
    obj->joint.spin.accel.z = 0;
    obj->joint.spin.speed.x = 0;
    obj->joint.spin.speed.y = 0;
    obj->joint.spin.speed.z = 0;
    obj->joint.spin.pos.x = 0;
    obj->joint.spin.pos.y = 0;
    obj->joint.spin.pos.z = 0;
    obj->joint.move.accel.x = 0;
    obj->joint.move.accel.y = 0;
    obj->joint.move.accel.z = 0;
    obj->joint.move.speed.x = 0;
    obj->joint.move.speed.y = 0;
    obj->joint.move.speed.z = 0;
}

static __inline__ void placeJoint(S6Snake *obj, s32 x, s32 y, s32 z) {
    obj->matrix.t[0] = x;
    obj->matrix.t[1] = y;
    obj->matrix.t[2] = z;
}

static __inline__ void initTrail(S6Snake *obj, Vec3 *pos) {
    obj->trail.unk18 = 0;
    obj->trail.unk1C = 0;
    obj->trail.unk20 = 0;
    obj->trail.unk24 = 0x78;
    obj->trail.unk28 = 0;
    obj->trail.unk2C = 0x3E8;
    obj->trail.unk30 = 1;
    obj->trail.unk14 = 0;
    obj->trail.unk10 = 1;
    func_8003B7A8(&obj->trail, pos, 0x1800);
}

static __inline__ void initSnakeGlow(S6Snake *obj, Vec3 *pos) {
    obj->glow.type = 1;
    obj->glow.unk1 = 0;
    obj->glow.unk2 = 0;
    obj->glow.unk3 = 0;
    obj->glow.strength = 0xA;
    obj->glow.unk6 = 0;
    obj->glow.unk8 = 0;
    obj->glow.unkC = 0;
    obj->glow.pos = pos;
    obj->glow.size = 0xC00;
    obj->glow.unk18 = 1;
}

static __inline__ void initSnakeLock(S6Snake *obj, Vec3 *pos) {
    obj->lock.type = 4;
    obj->lock.unk1 = 0;
    obj->lock.unk2 = 0;
    obj->lock.unk3 = 0;
    obj->lock.unkC = 0;
    obj->lock.pos = pos;
    obj->lock.size = 0x8000;
    obj->lock.unk18 = -0x424;
    obj->lock.unk1C = 0x10;
    obj->lock.owner = obj;
    obj->lock.unk28 = 0;
    obj->lock.unk24 = 0;
    obj->lock.unk2C = 0;
    obj->lock.unk30 = 0;
    obj->lock.unk38 = 1;
    obj->lock.unk3C = 1;
}

static __inline__ void initTail(S6Snake *obj, void *prev) {
    obj->tail.move.accel.x = 0;
    obj->tail.move.accel.y = 0;
    obj->tail.move.accel.z = 0;
    obj->tail.move.speed.x = 0;
    obj->tail.move.speed.y = 0;
    obj->tail.move.speed.z = 0;
    obj->tail.move.pos.x = 0;
    obj->tail.move.pos.y = 0;
    obj->tail.move.pos.z = 0;
    obj->tail.spin.accel.x = 0;
    obj->tail.spin.accel.y = 0;
    obj->tail.spin.accel.z = 0;
    obj->tail.spin.speed.x = 0;
    obj->tail.spin.speed.y = 0;
    obj->tail.spin.speed.z = 0;
    obj->tail.spin.pos.x = 0;
    obj->tail.spin.pos.y = 0;
    obj->tail.spin.pos.z = 0;
    obj->tail.visible = 1;
    obj->tail.unk48 = 0;
    obj->tail.unk50 = 0;
    obj->tail.unk54 = 0;
    obj->tail.unk58 = 0;
    obj->tail.unk5C = 0;
    obj->tail.prev = prev;
    obj->tail.next = NULL;
    obj->tailModel = D_8009C03C + 0x10378;
}

s32 func_80135A64(void *arg0) {
    S6Snake *obj = func_8007A198(arg0, sizeof(S6Snake), func_80135E6C, func_8013A54C, func_8013A8DC);
    Matrix *matrix;
    Obj7F4 *target;
    Obj14 *stage;
    MainTask *task;
    s32 i;

    func_8006730C(obj->model, D_8009C03C + 0x5C90);
    initSnakeGlow(obj, &obj->joint.move.pos);
    initSnakeLock(obj, &obj->joint.move.pos);
    matrix = &obj->matrix;
    obj->glow.unk2 |= 1;
    obj->lock.unk2 |= 1;
    initHead(obj, obj->parts);
    target = D_8009C064;
    stopHead(obj);
    obj->joint.move.pos.x = D_80122274.x + target->unk34;
    obj->joint.move.pos.y = D_80122274.y + target->unk38;
    obj->joint.move.pos.z = D_80122274.z + target->unk3C;
    func_80078014(matrix, &obj->joint.spin.pos);
    placeJoint(obj, obj->joint.move.pos.x, obj->joint.move.pos.y, obj->joint.move.pos.z);
    transformPoints(obj->points, D_80122174, 8, matrix);
    initTrail(obj, &obj->joint.move.pos);
    func_80134C4C((void *) &obj->parts[0], (s32) obj, (s32) obj, (s32) &obj->parts[1]);
    for (i = 1; i < 19; i++) {
        func_80134C4C((void *) &obj->parts[i], (s32) obj, (s32) &obj->parts[i - 1], (s32) &obj->parts[i + 1]);
    }
    func_80134C4C((void *) &obj->parts[i], (s32) obj, (s32) &obj->parts[i - 1], (s32) &obj->tail);
    initTail(obj, &obj->parts[i]);
    countSpawn();
    addFlag2(1);
    addFlag2(2);
    func_80049080((s32) obj, 0x1B58, 0);
}
#else
INCLUDE_ASM("asm/s6/nonmatchings/s6", func_80135A64);
#endif

static __inline__ s32 isCarrierNear(S6Carrier *obj, Obj7F4 *player, s32 range) {
    s32 d;

    d = obj->motion.pos.x - player->unk34;
    if (abs(d) > range) {
        return 0;
    }
    d = obj->motion.pos.y - player->unk38;
    if (abs(d) > range) {
        return 0;
    }
    d = obj->motion.pos.z - player->unk3C;
    return abs(d) <= range;
}

static __inline__ s32 hasParts(S6Carrier *obj) {
    s32 i;

    for (i = 0; i < 20; i++) {
        if (obj->parts[i].isVisible != 0 && obj->parts[i].unk48 != 0) {
            return 1;
        }
    }
    if (obj->core.isVisible != 0 && obj->core.unk48 != 0) {
        return 1;
    }
    return 0;
}

static __inline__ s16 playMonoB(s32 kind, s16 id) {
    SoundState *snd = &D_800A7C20;

    if (snd->disabled != 0) {
        return -1;
    }
    return func_8008B910(snd->banks[0], kind, id);
}

static __inline__ void hitGauge(s32 damage) {
    Obj24_2 *g = D_8009C054;

    if (g != NULL) {
        if (g->unk8 == 1) {
            g->unkC = 0;
            g->unk10 = 0;
            g->unk8 = 0;
            g->unk14 = (s32) (g->unk0 << 0xC);
        }
        g->unk0 -= damage;
        if (g->unk18 <= 0) {
            g->unk18 = 7;
        }
    }
}

static __inline__ s32 randomJolt(void) {
    return (nextRandom() >> 0x10) * 0x195 - 0xCA4587;
}

static __inline__ void moveCarrierModel(S6Carrier *obj, s32 x, s32 y, s32 z) {
    obj->matrix.t[0] = x;
    obj->matrix.t[1] = y;
    obj->matrix.t[2] = z;
}

static __inline__ void pullCarrier(S6Carrier *obj, Obj7F4 *player, s32 factor) {
    Vec3 pull;

    pull.x = player->unk34 - obj->motion.pos.x;
    pull.y = player->unk38 - obj->motion.pos.y;
    pull.z = player->unk3C - obj->motion.pos.z;
    pull.x *= factor;
    pull.y *= factor;
    pull.z *= factor;
    obj->motion.accel.x += pull.x;
    obj->motion.accel.y += pull.y;
    obj->motion.accel.z += pull.z;
}

static __inline__ void unlockCarrier(S6Carrier *obj) {
    s32 damage = obj->lock.unk24 - obj->lock.unk30;

    obj->lock.unk1 = 0;
    D_800A7EE0.unk1C->unk14 -= damage;
    obj->lock.unk28 = 0;
    obj->lock.unk24 = 0;
    obj->lock.unk2C = 0;
    obj->lock.unk30 = 0;
    obj->lock.unk2 |= 2;
}

static __inline__ void linkCarrierGlow(S6Carrier *obj) {
    Glow *glow = &obj->glow;

    obj->glow.unk1 = 0;
    if (!(obj->glow.unk2 & 2)) {
        Obj20 *list = &D_800A7EF8;

        obj->glow.unkC = list->unkC;
        list->unkC = (s32) glow;
    }
}

static __inline__ void linkCarrierLock(S6Carrier *obj) {
    Lock *lock = &obj->lock;
    s32 time;

    obj->lock.unk1 = 0;
    if (!(obj->lock.unk2 & 2)) {
        Obj20 *list = &D_800A7EF8;

        obj->lock.unkC = list->unk1C;
        list->unk1C = (s32) lock;
        if (obj->lock.unk24 > 0 && obj->lock.unk30 <= 0 && --obj->lock.unk28 < 0) {
            ((Obj18 *) list->unk4)->unk14 -= obj->lock.unk24;
            obj->lock.unk24 = 0;
            obj->lock.unk2C = 0;
        }
        time = lock->unk2C;
        if (time > 0) {
            lock->unk2C = time - 1;
        }
    }
}

static __inline__ void hurtPlayer(s32 time) {
    Obj7F4 *player = D_8009C064;

    if (player->unk18C <= 0) {
        playMonoB(4, 0xC);
        player->unk18C = 0x1E;
    }
    player->unk13C = time;
}

void func_80135E6C(S6Carrier *obj) {
    s32 i;
    Glow *glow;

    if (obj->health > 0) {
        glow = &obj->glow;
        switch (obj->glow.unk1) {
        case 2:
            if (obj->unk164 != 0) {
                func_80049120(obj, &obj->matrix, obj->glow.unk8, 0x1E);
                playSoundAt(glow->unk8, 3, 1);
            } else {
                obj->spin.accel.x += randomJolt();
                obj->spin.accel.y += randomJolt();
                obj->spin.accel.z += randomJolt();
                func_800735E0(obj, obj->glow.unk8, D_80017058);
                playSoundCycleB(glow->unk8, 1, 4);
                obj->health -= obj->glow.unk6;
                hitGauge(obj->glow.unk6);
                if (obj->health <= 0) {
                    Lock *bonus = &obj->lock;

                    if (obj->lock.unk30 > 0) {
                        addLockBonus(bonus);
                    }
                }
            }
            break;
        case 1:
            if (obj->mode == 0) {
                Vec3 angle;
                Vec3 push;

                hurtPlayer(0x3C);
                playSoundAt(&D_8009C064->unk34, 2, 1);
                func_800735E0(obj, &D_8009C064->unk34, D_80017058);
                func_80078A9C(&angle, &obj->motion.pos, &D_8009C064->unk34);
                func_8007897C(&push, 0xE38E, angle.x, angle.y);
                D_8009C064->accel.x += push.x;
                D_8009C064->accel.y += push.y;
                D_8009C064->accel.z += push.z;
            }
            break;
        }
        switch ((u8) obj->lock.unk1) {
        case 7:
        case 8:
            if (obj->unk164 == 0) {
                playSoundCycleB(&obj->motion.pos, 2, 3);
                func_8005E150(obj, &obj->motion.pos, D_801221B4, 6);
                func_8005C0A4(obj, &obj->motion.pos, D_8012220C);
                obj->spin.accel.x += randomJolt();
                obj->spin.accel.y += randomJolt();
                obj->spin.accel.z += randomJolt();
                obj->health -= obj->lock.damage;
                hitGauge(obj->lock.damage);
            } else {
                func_8005E2D8(obj, &obj->motion.pos, D_801221C4, 3);
                playSoundAt(&obj->motion.pos, 3, 2);
            }
            break;
        }
        if (obj->health <= 0) {
            unlockCarrier(obj);
            obj->mode = 4;
            obj->step = 0;
            D_8009C064->unk1A0 = 1;
            countKill();
            D_8009C048.unk0 += 0xEA60;
            if (D_8009C054 != NULL) {
                D_8009C054->unk20 = 2;
                D_8009C054->unk0 = 0;
            }
        }
    }
    if (hasParts(obj) && obj->mode != 2 && obj->mode != 4) {
        playSound(2, 4);
        obj->mode = 2;
        obj->step = 0;
    }
    switch (obj->mode) {
    case 0:
        func_80136A74(obj);
        break;
    case 1:
        func_80137424(obj);
        break;
    case 2:
        func_80138520(obj);
        break;
    case 3:
        func_80139054(obj);
        break;
    case 4:
        func_80139D74(obj);
        if (TASK(obj)->update == 0) {
            return;
        }
        break;
    }
    if (!isCarrierNear(obj, D_8009C064, 0x20000)) {
        pullCarrier(obj, D_8009C064, 0x14);
    }
    if (obj->isActive) {
        s32 size = obj->unkE8->count * 0xC;

        if (obj->unkF0 < obj->unkF4 - size) {
            obj->unkF0 += size;
        }
    } else {
        if (obj->unkF0 > obj->unkEC) {
            obj->unkF0 -= obj->unkE8->count * 0xC;
        }
    }
    func_80078014(&obj->matrix, &obj->spin.pos);
    moveCarrierModel(obj, obj->motion.pos.x, obj->motion.pos.y, obj->motion.pos.z);
    transformPoints(obj->points, D_80122174, 8, &obj->matrix);
    if (obj->health > 0) {
        linkCarrierGlow(obj);
        linkCarrierLock(obj);
    }
    if (obj->alarm > 0) {
        obj->alarm--;
    }
    for (i = 0; i < 20; i++) {
        func_80134D8C(&obj->parts[i]);
    }
    func_80134008(&obj->core);
}

s32 D_80122294 IN_RODATA = 0;

void func_80136A74(S6Carrier *obj) {
    switch (obj->step) {
    case 0:
        obj->timer = ((s32) ((nextRandom() >> 0x10) * 60) >> 0xF) + 120;
        obj->step++;
    case 1:
        {
            Vec3 aim;
            Vec3 push;

            func_80078A9C(&aim, &obj->motion.pos, &D_8009C064->unk34);
            obj->spin.accel.x += getTurn(aim.x, obj->spin.pos.x, 0x28);
            obj->spin.accel.y += getTurn(aim.y, obj->spin.pos.y, 0x28);
            func_8007897C(&push, 0x1C71C, obj->spin.pos.x, obj->spin.pos.y);
            obj->motion.accel.x += push.x;
            obj->motion.accel.y += push.y;
            obj->motion.accel.z += push.z;
            updateMotion(&obj->motion, 0xCC);
            updateSpin(&obj->spin, 0x199);
        }
        if (--obj->timer < 0) {
            obj->step++;
            obj->timer = ((s32) ((nextRandom() >> 0x10) * 15) >> 0xF) + 30;
        }
        break;
    case 2:
        {
            Vec3 push;

            func_8007897C(&push, 0x38E38, obj->spin.pos.x, obj->spin.pos.y);
            obj->motion.accel.x += push.x;
            obj->motion.accel.y += push.y;
            obj->motion.accel.z += push.z;
            updateMotion(&obj->motion, 0xCC);
            updateSpin(&obj->spin, 0x199);
        }
        if (--obj->timer < 0) {
            obj->step--;
            obj->timer = ((s32) ((nextRandom() >> 0x10) * 60) >> 0xF) + 120;
        }
        break;
    }
    if (obj->alarm <= 0) {
        if (isCarrierNear(obj, D_8009C064, 0x2000)) {
            playSound(2, 7);
            obj->alarm = 0x3C;
        }
    }
    if (--obj->delay < 0) {
        if (isCarrierNear(obj, D_8009C064, 0x4000)) {
            obj->mode = 1;
            obj->step = 0;
        }
    }
}

static __inline__ void addTurnX(Vec3 *turn, s32 v) {
    turn->x += v;
}

static __inline__ void addTurnY(Vec3 *turn, s32 v) {
    turn->y += v;
}

static __inline__ void spinParts(S6Carrier *obj) {
    s32 i;

    for (i = 0; i < 20; i++) {
        addTurnX(&obj->parts[i].spin.accel, -0x205D0);
        addTurnY(&obj->parts[i].spin.accel, 0x3CAE75);
    }
}

static __inline__ void fireBeam(S6Carrier *obj, Vec3 *pos, Vec3 *angle, Vec3 *aim) {
    if (obj->delay <= 0) {
        if (((nextRandom() >> 0x10) & 7) == 0) {
            func_800539C8(obj, pos, D_80122200, angle);
            func_8013A938(obj, pos, aim);
            playSoundAt(pos, 2, 0);
            obj->delay = 4;
        }
    } else {
        obj->delay--;
    }
}

void func_80137424(S6Carrier *obj) {
    switch (obj->step) {
    case 0:
        obj->step++;
    case 1:
        {
            Vec3 aim;
            Vec3 push;

            func_80078A9C(&aim, &D_8009C064->unk34, &obj->motion.pos);
            obj->spin.accel.x += getTurn(aim.x, obj->spin.pos.x, 0x28);
            obj->spin.accel.y += getTurn(aim.y, obj->spin.pos.y, 0x28);
            func_8007897C(&push, 0x238E3, obj->spin.pos.x, obj->spin.pos.y);
            obj->motion.accel.x += push.x;
            obj->motion.accel.y += push.y;
            obj->motion.accel.z += push.z;
            updateMotion(&obj->motion, 0xCC);
            updateSpin(&obj->spin, 0x199);
        }
        if (!isCarrierNear(obj, D_8009C064, 0x6000)) {
            obj->isActive = 1;
            obj->step++;
            obj->timer = ((s32) ((nextRandom() >> 0x10) * 15) >> 0xF) + 30;
        }
        break;
    case 2:
        {
            Vec3 aim;

            func_80078A9C(&aim, &obj->motion.pos, &D_8009C064->unk34);
            obj->spin.accel.x += getTurn(aim.x, obj->spin.pos.x, 0x51);
            obj->spin.accel.y += getTurn(aim.y, obj->spin.pos.y, 0x51);
            updateMotion(&obj->motion, 0xCC);
            updateSpin(&obj->spin, 0x199);
        }
        spinParts(obj);
        if (--obj->timer < 0) {
            obj->timer = 0x78;
            obj->delay = 0;
            obj->step++;
        }
        break;
    case 3:
        {
            Vec3 aim;

            func_80078A9C(&aim, &obj->motion.pos, &D_8009C064->unk34);
            obj->spin.accel.x += getTurn(aim.x, obj->spin.pos.x, 0x51);
            obj->spin.accel.y += getTurn(aim.y, obj->spin.pos.y, 0x51);
            fireBeam(obj, &obj->motion.pos, &obj->spin.pos, &aim);
            updateMotion(&obj->motion, 0xCC);
            updateSpin(&obj->spin, 0x199);
        }
        spinParts(obj);
        if (--obj->timer < 0) {
            obj->timer = 0x3C;
            obj->isActive = 0;
            obj->step++;
        }
        break;
    case 4:
        {
            Vec3 aim;

            func_80078A9C(&aim, &obj->motion.pos, &D_8009C064->unk34);
            obj->spin.accel.x += getTurn(aim.x, obj->spin.pos.x, 0x51);
            obj->spin.accel.y += getTurn(aim.y, obj->spin.pos.y, 0x51);
            updateMotion(&obj->motion, 0xCC);
            updateSpin(&obj->spin, 0x199);
        }
        if (--obj->timer < 0) {
            obj->mode = 0;
            obj->step = 0;
            obj->delay = 0x78;
        }
        break;
    }
}

s32 D_801222AC IN_RODATA = 0;

/* some of the parts were not destroyed */
static __inline__ s32 hasHealthyPart(S6Carrier *obj) {
    s32 i;

    for (i = 0; i < 20; i++) {
        if (obj->parts[i].health > 0) {
            return 1;
        }
    }
    return 0;
}

static __inline__ s32 canShoot(S6Carrier *obj) {
    return obj->unkF0 >= obj->unkEC + 0x6C0;
}

void func_80138520(S6Carrier *obj) {
    switch (obj->step) {
    case 0:
        obj->timer = ((s32) ((nextRandom() >> 0x10) * 15) >> 0xF) + 30;
        obj->step++;
    case 1:
        obj->isActive = 0;
        if (--obj->timer < 0) {
            obj->step++;
            obj->timer = ((s32) ((nextRandom() >> 0x10) * 45) >> 0xF) + 60;
        }
        break;
    case 2:
        obj->isActive = 1;
        if (canShoot(obj) && D_800A7C34 != 0 && ((nextRandom() >> 0x10) & 3) == 0) {
            s32 i = nextRandom() >> 0x1D;

            func_80129ACC(obj, &obj->points[i], &obj->spin.pos);
            playSoundAtB(&obj->points[i], 2, 0);
        }
        {
            Vec3 aim;
            Vec3 push;

            func_80078A9C(&aim, &obj->motion.pos, &D_8009C064->unk34);
            obj->spin.accel.x += getTurn(aim.x, obj->spin.pos.x, 0x28);
            obj->spin.accel.y += getTurn(aim.y, obj->spin.pos.y, 0x28);
            func_8007897C(&push, 0x71C7, obj->spin.pos.x, obj->spin.pos.y);
            obj->motion.accel.x += push.x;
            obj->motion.accel.y += push.y;
            obj->motion.accel.z += push.z;
            updateMotion(&obj->motion, 0xCC);
            updateSpin(&obj->spin, 0x199);
        }
        if (--obj->timer < 0) {
            obj->step++;
            obj->timer = ((s32) ((nextRandom() >> 0x10) * 45) >> 0xF) + 60;
        }
        break;
    case 3:
        obj->isActive = 0;
        {
            Vec3 push;

            func_8007897C(&push, 0x71C7, obj->spin.pos.x, obj->spin.pos.y);
            obj->motion.accel.x += push.x;
            obj->motion.accel.y += push.y;
            obj->motion.accel.z += push.z;
            updateMotion(&obj->motion, 0xCC);
            updateSpin(&obj->spin, 0x199);
        }
        if (--obj->timer < 0) {
            obj->step--;
            obj->timer = ((s32) ((nextRandom() >> 0x10) * 60) >> 0xF) + 120;
        }
        break;
    }
    if (!hasParts(obj)) {
        if (!hasHealthyPart(obj)) {
            func_8005C0A4(obj, &obj->motion.pos, D_80122220);
            func_8005C0A4(obj, &obj->motion.pos, D_80122234);
            func_8005C0A4(obj, &obj->motion.pos, D_80122248);
            obj->glow.unk2 &= ~1;
            obj->lock.unk2 &= ~1;
            obj->unk164 = 0;
            playSound(3, 3);
            obj->mode = 3;
        } else {
            playSound(2, 5);
            obj->mode = 1;
        }
        obj->step = 0;
    }
}

void func_80139054(S6Carrier *obj) {
    switch (obj->step) {
    case 0:
        obj->step = 1;
    case 1:
        {
            Vec3 aim;
            Vec3 push;

            func_80078A9C(&aim, &D_8009C064->unk34, &obj->motion.pos);
            obj->spin.accel.x += getTurn(aim.x, obj->spin.pos.x, 0x28);
            obj->spin.accel.y += getTurn(aim.y, obj->spin.pos.y, 0x28);
            func_8007897C(&push, 0x38E38, obj->spin.pos.x, obj->spin.pos.y);
            obj->motion.accel.x += push.x;
            obj->motion.accel.y += push.y;
            obj->motion.accel.z += push.z;
            updateMotion(&obj->motion, 0xCC);
            updateSpin(&obj->spin, 0x199);
        }
        if (!isCarrierNear(obj, D_8009C064, 0x6000)) {
            obj->timer = 0x1E;
            obj->isActive = 1;
            obj->step++;
            playSound(2, 6);
        }
        break;
    case 2:
        {
            Vec3 aim;

            func_80078A9C(&aim, &obj->motion.pos, &D_8009C064->unk34);
            obj->spin.accel.x += getTurn(aim.x, obj->spin.pos.x, 0x51);
            obj->spin.accel.y += getTurn(aim.y, obj->spin.pos.y, 0x51);
            updateMotion(&obj->motion, 0xCC);
            updateSpin(&obj->spin, 0x199);
        }
        if (--obj->timer < 0) {
            obj->timer = 0;
            obj->delay = 0;
            obj->step++;
        }
        break;
    case 3:
        if (obj->timer > 0) {
            obj->isActive = 1;
            obj->spin.accel.x += 0xCA4587;
            obj->spin.accel.y += 0xCA4587;
            obj->spin.accel.z += 0xCA4587;
            if (obj->delay <= 0) {
                func_800539C8(obj, &obj->motion.pos, D_80122200, &obj->spin.pos);
                func_8013A938(obj, &obj->motion.pos, &obj->spin.pos);
                playSoundAt(&obj->motion.pos, 2, 0);
                obj->delay = 4;
            } else {
                obj->delay--;
            }
            if (--obj->timer <= 0) {
                obj->timer = ((s32) ((nextRandom() >> 0x10) * 15) >> 0x10) - 0x1E;
            }
        } else {
            obj->isActive = 0;
            obj->spin.accel.x -= 0x50E89C;
            obj->spin.accel.y -= 0x50E89C;
            obj->spin.accel.z -= 0x50E89C;
            if (++obj->timer > 0) {
                obj->timer = ((s32) ((nextRandom() >> 0x10) * 60) >> 0x10) + 0x5A;
            }
        }
        updateMotion(&obj->motion, 0xCC);
        updateSpin(&obj->spin, 0x199);
        break;
    }
}

static __inline__ void clearFlag0(void) {
    Flags7DC0 *p = (Flags7DC0 *) &D_800A7DC0;

    p->unk10 = 0;
    p->bit0 = 0;
}

static __inline__ void clearFlag1(void) {
    Flags7DC0 *p = (Flags7DC0 *) &D_800A7DC0;

    p->unk10 = 0;
    p->bit1 = 0;
}

void func_80139D74(S6Carrier *obj) {
    Vec3 aim1;
    Vec3 aim2;
    Vec3 jolt;
    Vec3 *angle;

    switch (obj->step) {
    case 0:
        obj->timer = 0x2D;
        obj->isActive = 0;
        obj->step++;
    case 1:
        func_80078A9C(&aim1, &obj->motion.pos, &D_8009C064->unk34);
        obj->spin.accel.x += getTurn(aim1.x, obj->spin.pos.x, 4);
        obj->spin.accel.y += getTurn(aim1.y, obj->spin.pos.y, 4);
        if (--obj->timer < 0) {
            obj->timer = 0x78;
            obj->isActive = 1;
            obj->delay = 0;
            obj->unk158 = 0x3000;
            obj->step++;
            setTarget(&obj->motion.pos);
        }
        break;
    case 2:
        if (obj->timer == 0x3C) {
            playSound(2, 3);
        }
        func_80078A9C(&aim2, &obj->motion.pos, &D_8009C064->unk34);
        obj->spin.accel.x += getTurn(aim2.x, obj->spin.pos.x, 0x28);
        obj->spin.accel.y += getTurn(aim2.y, obj->spin.pos.y, 0x28);
        angle = &obj->spin.pos;
        if (((nextRandom() >> 0x10) & 7) == 0) {
            jolt.x = ((s32) ((nextRandom() >> 0x10) * 0x329161E) >> 0x10) - 0x1948B0F;
            jolt.y = ((s32) ((nextRandom() >> 0x10) * 0x329161E) >> 0x10) - 0x1948B0F;
            jolt.z = ((s32) ((nextRandom() >> 0x10) * 0x329161E) >> 0x10) - 0x1948B0F;
            obj->spin.accel.x += jolt.x;
            obj->spin.accel.y += jolt.y;
            obj->spin.accel.z += jolt.z;
            func_800530A8(obj, D_8012225C, &obj->motion.pos, angle);
            playMonoB(3, 5 - obj->delay);
            if (++obj->delay >= 6) {
                obj->delay = 5;
            }
        }
        if (--obj->timer < 0) {
            obj->timer = 0x1E;
            obj->step++;
        }
        break;
    case 3:
        if (--obj->timer < 0) {
            playMonoB(2, 6);
            func_8005E70C(obj, &obj->unkE8, &obj->motion.pos, &obj->spin.pos, 0x1E);
            func_800733D0(D_8009C064, &obj->motion.pos, D_80016FD0);
            func_8005E150(obj, &obj->motion.pos, D_801221B4, 0x3C);
            func_8005E150(obj, &obj->motion.pos, D_801221BC, 0x39);
            func_8005E150(obj, &obj->motion.pos, D_801221BC, 0x36);
            vibrate(1, 0x58, 0x1E);
            obj->timer = 0x1E;
            obj->unk158 = 0x4000;
            obj->isVisible = 0;
            obj->step++;
        }
        break;
    case 4:
        if (--obj->timer < 0) {
            clearFlag0();
            clearFlag1();
            setTarget(NULL);
            TASK(obj)->update = 0;
            return;
        }
        break;
    }
    updateMotion(&obj->motion, 0xCC);
    updateSpin(&obj->spin, 0x199);
}

const char D_801222C4[] IN_RODATA = "(%4d)\n";

const char D_801222CC[] IN_RODATA = "(%d, %d, %d)\n";

const char D_801222DC[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_801222F0[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80122308[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_8012231C[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80122330[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_80122348[10] IN_RODATA = {
    0x3A8080FF, 0x3A6363E2, 0x3A4747C6, 0x3A2A2AAA, 0x3A0E0E8E, 0x3A000071, 0x3A000057, 0x3A00003E,
    0x3A000025, 0x3A000000,
};

S6Obj_80122370 D_80122370 IN_RODATA = { { 72, 35, 18, 128 }, 0 };

void func_8013A54C(S6Body_8013A54C *arg0) {
    s32 i;

    if (arg0->unk184 != 0) {
        pushTranslateFar(&arg0->pos);
        if (!isOutOfView(0x1000)) {
            func_80077CE0(D_8009C010, arg0->unkC8);
            func_80066718(&arg0->unkE8);
        }
        popMatrix();
        if ((D_800A7E90.unk8 != 0) && (D_800A7D90.unk0 != 0) && (arg0->shadow.unk24 > 0)) {
            func_80065B0C(arg0->shadow.model, arg0->shadow.unk34);
        }
        for (i = 0; i < 20; i++) {
            func_801353B8(&arg0->parts[i]);
        }
        func_80135734(&arg0->unk1308);
    }
}

void func_8013A8DC(s32 arg0) {
    s32 var_s0;
    s32 var_s1;

    func_8003B7D8(arg0 + 0x154);
    var_s1 = 0;
    var_s0 = 0;
    do {
        func_8003B7D8(var_s0 + arg0 + 0x254);
        var_s1 += 1;
        var_s0 += 0xE0;
    } while (var_s1 < 0x14);
}

void func_8013A938(void *arg0, Vec3 *arg1, S6Obj_8013A938 *arg2) {
    S6Obj_8013A938_2 *t;
    s32 i;
    S6Obj_8013AAB0_2 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(S6Obj_8013AAB0_2), func_8013AAB0, func_8013ACAC, func_8013ACD8);
    temp_v0->unk0 = arg1->x;
    temp_v0->unk4 = arg1->y;
    temp_v0->unk8 = arg1->z;
    func_8007897C(&temp_v0->unkC, 0x888, arg2->unk0, arg2->unk4);
    temp_v0->unk18 = &D_80122370;
    temp_v0->unk1C = 0xA;
    temp_v0->unk24 = 0;
    temp_v0->unk28 = D_80122370.unk4;
    temp_v0->unk2A = 0;
    t = &temp_v0->unk18;
    temp_v0->unk20 = func_8007A53C((0xA << temp_v0->unk28) * 0xC);
    i = 0;
    if (i < (temp_v0->unk1C << temp_v0->unk28)) {
        do {
            Vec3 *p = (Vec3 *) (i * 0xC + (s32) t->unk8);
            p->x = ((Vec3 *) (temp_v0))->x;
            p->y = ((Vec3 *) (temp_v0))->y;
            p->z = ((Vec3 *) (temp_v0))->z;
            i++;
        } while (i < (t->unk4 << t->unk10));
    }
    temp_v0->unk2C = 1;
    temp_v0->unk2D = 0;
    temp_v0->unk2E = 0;
    temp_v0->unk2F = 0;
    temp_v0->unk30 = 0x32;
    temp_v0->unk32 = 0;
    temp_v0->unk34 = 0;
    temp_v0->unk38 = 0;
    temp_v0->unk3C = temp_v0;
    temp_v0->unk40 = 0x400;
    temp_v0->unk44 = 1;
    temp_v0->unk48 = 0x78;
    temp_v0->unk4C = 0;
}

void func_8013AAB0(S6Obj_8013AAB0_2 *arg0) {
    void *box;
    Obj20 *list;
    s32 temp_v0_2;
    S6Obj_8013AAB0 *temp_a0;
    Vec3 *temp_v0_4;

    if ((arg0->unk4C == 0) && (arg0->unk2D == 1)) {
        func_80064F04(arg0, (s32) arg0, (s32) D_80015A24, 0x34);
        playSoundCycleB(arg0, 2, 3);
        arg0->unk4C = 1;
    }
    temp_v0_2 = arg0->unk48;
    if (temp_v0_2 <= 0) {
        if (isPast(++arg0->unk2A, arg0->unk1C - 1)) {
            TASK(arg0)->update = 0;
            return;
        }
        goto block_13;
    }
    arg0->unk48 = (s32) (temp_v0_2 - 1);
    if (arg0->unk4C == 0) {
        box = &arg0->unk2C;
        arg0->unk2D = 0U;
        if (!(arg0->unk2E & 2)) {
            list = &D_800A7EF8;
            arg0->unk38 = list->unk10;
            list->unk10 = (s32) box;
        }
    }
block_13:
    arg0->unk0 += arg0->unkC;
    arg0->unk4 += arg0->unk10;
    temp_a0 = &arg0->unk18;
    arg0->unk8 += arg0->unk14;
    if (--arg0->unk24 < 0) {
        arg0->unk24 = (s32) ((arg0->unk1C << arg0->unk28) - 1);
    }
    temp_v0_4 = (temp_a0->unkC * 0xC) + temp_a0->unk8;
    temp_v0_4->x = arg0->unk0;
    temp_v0_4->y = arg0->unk4;
    temp_v0_4->z = arg0->unk8;
}

void func_8013ACAC(S6Obj_8013AAB0_2 *arg0) {
    func_8004B9D8(&arg0->unk18, 0x40, *arg0->unk18);
}

void func_8013ACD8(S6Obj_8013ACD8 *arg0) {
    func_8007A6BC(arg0->unk20);
}
