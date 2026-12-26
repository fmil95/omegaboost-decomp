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

void func_80122DC8(void *arg0) {
    s32 ty;
    s32 clutX;
    s32 clutY;

    func_8008A81C(4);
    func_8008A8E0(0x28, 0x28);
    playSoundB(4, 0);
    func_800769C0(D_801207C4, 2, 0xA6FE, 1);
    ty = 0;
    clutX = 0x28;
    clutY = 0xE2;
    resetRenderStack();
    setRenderTexture(getTPage(0, 1, 0x300, ty), clutX, clutY);
    setModelDepth(5);
    setRenderColorSemi(0x80, 0x80, 0x80);
    setStageMode(4);
    func_80039128(arg0);
    func_80137060(arg0);
    func_801345DC(arg0);
    func_800729F8(arg0);
    func_8006000C(arg0);
    func_80071624(arg0, D_80122D08);
    func_800579BC(func_8007A2A4(), D_80014DD4);
    func_80025BC8(D_8009C064, &D_8009C064->unk34, (u8 *) D_8009C064 + 0x8C, D_801207D4);
}

void func_80122F94(void) {
    func_80067244(&D_801206C8, 0x3F, D_8009C03C);
    setMainTask(func_80122DC8);
}

void func_80122FF4(void *arg0, Vec3 *arg1, Vec3 *arg2) {
    S3Obj_80122FF4 *t;
    s32 i;
    Vec3 sp18;
    Vec3 *sp18_p;
    u32 temp_v1_2;
    S3Obj_80123254 *temp_v0;

    temp_v0 = func_8007A104(arg0, sizeof(S3Obj_80123254), func_80123254, func_801239B8, func_80123C50);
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
    func_80078A9C(&temp_v0->unk3C, arg1, &D_8009C064->unk34);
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
    temp_v0->unk64 = &D_8012087C;
    temp_v0->unk68 = 6;
    temp_v0->unk70 = 0;
    temp_v0->unk74 = D_8012087C.unk4;
    temp_v0->unk76 = 0;
    t = &temp_v0->unk64;
    temp_v0->unk6C = func_8007A53C((6 << temp_v0->unk74) * 0xC);
    i = 0;
    if (i < (temp_v0->unk68 << temp_v0->unk74)) {
        do {
            Vec3 *p = (Vec3 *) (i * 0xC + (s32) t->unk8);
            p->x = ((Vec3 *) (sp18_p))->x;
            p->y = ((Vec3 *) (sp18_p))->y;
            p->z = ((Vec3 *) (sp18_p))->z;
            i++;
        } while (i < (t->unk4 << t->unk10));
    }
    temp_v0->unk7C = 0;
    D_8009C05C += 1;
    temp_v1_2 = (D_8009C020 * 0x5D588B65) + 1;
    D_8009C020 = temp_v1_2;
    temp_v0->unk78 = (s32) (((s32) ((temp_v1_2 >> 0x10) * 0xF) >> 0x10) + 0x1E);
}

void func_80123254(Missile *obj) {
    Vec3 angle;
    Vec3 turn;

    if (obj->dead == 0) {
        u8 hit = obj->glow.unk1;

        if (hit) {
            explodeMissile(obj);
        }
        if (--obj->life > 0) {
            func_80078A9C(&angle, &obj->motion.pos, &D_8009C064->unk34);
            turnMissile(obj, &angle, 8);
        } else if (obj->life < -0x1E) {
            explodeMissile(obj);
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

void func_801239B8(S3Obj_80123254 *arg0) {
    func_8004B9D8(&arg0->unk64, 0x10, *arg0->unk64);
    if (arg0->unk7C == 0) {
        pushTranslateFar((Vec3 *) (&arg0->unk18));
        rotateMatrix(&arg0->unk3C);
        func_80068FEC(D_8009C03C + 0xE558);
        popMatrix();
    }
}

























void func_80123C50(S3Obj_80123C50 *arg0) {
    func_8007A6BC(arg0->unk6C);
}

void func_80123C74(void *arg0, Vec3 *arg1, Vec3 *arg2) {
    u32 temp_a0;
    S3Obj_80123DAC *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(S3Obj_80123DAC), func_80123DAC, func_801241B4, 0);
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
    temp_v0->unk4C = 0x14;
    temp_v0->unk58 = (void *) (&temp_v0->unk18);
    temp_v0->unk49 = 0;
    temp_v0->unk4A = 0;
    temp_v0->unk4B = 0;
    temp_v0->unk4E = 0;
    temp_v0->unk50 = 0;
    temp_v0->unk54 = 0;
    temp_v0->unk5C = 0x600;
    temp_v0->unk60 = 1;
    temp_a0 = nextRandom();
    temp_v0->unk64 = (s32) (((s32) ((temp_a0 >> 0x10) * 0xF) >> 0xF) + 0x3C);
}

void func_80123DAC(S3Obj_80123DAC *arg0) {
    void *box;
    Obj20 *list;
    s32 temp_v1;
    void *temp_s0;
    void *temp_s0_3;

    temp_v1 = arg0->unk49;
    if (temp_v1 < 3 && temp_v1 != 0) {
        {
            temp_s0 = &arg0->unk18;
            func_80064F04(arg0, (s32) temp_s0, (s32) D_80015A24, 0x34);
            playSoundCycleB(temp_s0, 2, 3);
            D_8009C048.unk0 += 0x64;
            TASK(arg0)->update = 0;
            return;
        }
    }
    if (--arg0->unk64 < 0) {
        temp_s0_3 = &arg0->unk18;
        func_80064F04(arg0, (s32) temp_s0_3, (s32) D_80015A24, 0x34);
        playSoundCycleB(temp_s0_3, 2, 3);
        TASK(arg0)->update = 0;
        return;
    }
    arg0->unk4 += 0xFFFF1C72;
    updateMotion((Motion *) arg0, 0xCC);
    box = &arg0->unk48;
    arg0->unk49 = 0U;
    if (!(arg0->unk4A & 2)) {
        list = &D_800A7EF8;
        arg0->unk54 = list->unkC;
        list->unkC = (s32) box;
    }
}

void func_801241B4(S3Obj_80123DAC *arg0) {
    pushTranslateFar((Vec3 *) (&arg0->unk18));
    if (isOutOfView(0x400)) {
        popMatrix();
        return;
    }
    rotateMatrix(&arg0->unk3C);
    func_80068FEC(D_8009C03C + 0xE06C);
    popMatrix();
}

static __inline__ s32 isSeekerNear(Vec3 *pos, s32 range) {
    Obj7F4 *player = D_8009C064;
    s32 d = pos->x - player->unk34;

    if (abs(d) > range) {
        return 0;
    }
    d = pos->z - player->unk3C;
    return abs(d) <= range;
}

/* random offsets, up to the given distance to either side */
#define randomSpread(range) (((s32) ((nextRandom() >> 16) * ((range) * 2)) >> 16) - (range))

static __inline__ s32 randomFar(void) {
    return randomSpread(0x6400);
}

static __inline__ s32 randomClose(void) {
    return randomSpread(0x3200);
}

static __inline__ void initSeekerGlow(S3Seeker *obj, Vec3 *pos, s32 size, s32 strength) {
    obj->glow.type = 1;
    obj->glow.unk1 = 0;
    obj->glow.unk2 = 0;
    obj->glow.unk3 = 0;
    obj->glow.strength = strength;
    obj->glow.unk6 = 0;
    obj->glow.unk8 = 0;
    obj->glow.unkC = 0;
    obj->glow.pos = pos;
    obj->glow.size = size;
    obj->glow.unk18 = 1;
}

#define setupSeekerTrail(trail, def, start) \
    { \
        Trail *current; \
        Vec3 *from; \
        s32 n; \
    \
        (trail)->style = (s32 *) (def); \
        (trail)->count = 10; \
        (trail)->index = 0; \
        (trail)->shift = ((S3TrailDef *) (def))->shift; \
        (trail)->age = 0; \
        current = (trail); \
        from = (start); \
        (trail)->points = func_8007A53C((10 << (trail)->shift) * sizeof(Vec3)); \
        n = 0; \
        if (n < ((trail)->count << (trail)->shift)) { \
            do { \
                Vec3 *p = (Vec3 *) (n * 0xC + (s32) current->points); \
    \
                p->x = from->x; \
                p->y = from->y; \
                p->z = from->z; \
                n++; \
            } while (n < (current->count << current->shift)); \
        } \
    }

void func_80124534(void *arg0, Vec3 *pos) {
    S3Seeker *obj = func_8007A198(arg0, 0x84, func_801249D4, func_80124F60, func_80124F8C);
    Obj7F4 *player;
    Vec3 *angles;
    s32 sine;
    s32 cosine;
    s32 angle;

    obj->motion.accel.x = 0;
    obj->motion.accel.y = 0;
    obj->motion.accel.z = 0;
    obj->motion.speed.x = 0;
    obj->motion.speed.y = 0;
    obj->motion.speed.z = 0;
    obj->motion.pos.x = pos->x;
    obj->motion.pos.y = pos->y;
    obj->motion.pos.z = pos->z;
    if (!isSeekerNear(pos, 0x4000)) {
        obj->motion.pos.x += randomFar();
        obj->motion.pos.z += randomFar();
        obj->motion.pos.y += 0x20000;
        obj->aimed = 1;
    } else if (pos->y < D_8009C064->unk38) {
        player = D_8009C064;
        obj->motion.pos.x += randomClose();
        obj->motion.pos.z += randomClose();
        sinCos(&sine, &cosine, func_8007A858(pos->x - player->unk34, pos->z - player->unk3C));
        obj->aimed = 1;
        obj->motion.pos.x += sine << 4;
        obj->motion.pos.z += cosine << 4;
        obj->motion.pos.y += 0x18000;
    } else {
        obj->aimed = 0;
        obj->motion.pos.y += 0x20000;
    }
    angles = &obj->spin.pos;
    obj->spin.accel.x = 0;
    obj->spin.accel.y = 0;
    obj->spin.accel.z = 0;
    obj->spin.speed.x = 0;
    obj->spin.speed.y = 0;
    obj->spin.speed.z = 0;
    obj->spin.pos.x = 0;
    obj->spin.pos.y = 0;
    obj->spin.pos.z = 0;
    if (obj->aimed) {
        func_80078A9C(angles, &obj->motion.pos, &D_8009C064->unk34);
    } else {
        obj->spin.pos.x = 0x35555555;
        obj->spin.pos.y = nextRandom();
    }
    func_8007897C(&obj->motion.speed, 0x888888, obj->spin.pos.x, obj->spin.pos.y);
    initSeekerGlow(obj, &obj->motion.pos, 0x400, 0x28);
    setupSeekerTrail(&obj->trail, D_801209B4, &obj->motion.pos);
    obj->life = 0x5A;
    obj->dead = 0;
}

void func_801249D4(S3Seeker *obj) {
    Trail *trail;
    Vec3 *point;
    Vec3 *pos;
    Glow *glow;
    Obj20 *list;
    Vec3 angle;
    Vec3 dir;
    u8 hit;

    if (obj->dead == 0) {
        hit = obj->glow.unk1;
        if (hit == 1) {
            pos = &obj->motion.pos;
            func_80064F04(obj, (s32) pos, (s32) D_80015A24, 0x34);
            obj->dead = 1;
            playSoundCycleB(pos, 2, 3);
        }
        func_80078A9C(&angle, &obj->motion.pos, &D_8009C064->unk34);
        obj->spin.accel.x += getTurn(angle.x, obj->spin.pos.x, 0x28);
        obj->spin.accel.y += getTurn(angle.y, obj->spin.pos.y, 0x28);
        func_8007897C(&dir, 0x471C71, obj->spin.pos.x, obj->spin.pos.y);
        obj->motion.accel.x += dir.x;
        obj->motion.accel.y += dir.y;
        obj->motion.accel.z += dir.z;
        updateMotion(&obj->motion, 0x199);
        updateSpin(&obj->spin, 0x333);
        glow = &obj->glow;
        obj->glow.unk1 = 0;
        if (!(obj->glow.unk2 & 2)) {
            list = &D_800A7EF8;
            obj->glow.unkC = list->unk10;
            list->unk10 = (s32) glow;
        }
    }
    if (--obj->life < 0) {
        obj->dead = 1;
    }
    if (obj->dead != 0) {
        if (fadeTrail(&obj->trail)) {
            TASK(obj)->update = 0;
            return;
        }
    }
    trail = &obj->trail;
    if (--obj->trail.index < 0) {
        obj->trail.index = (obj->trail.count << obj->trail.shift) - 1;
    }
    point = (Vec3 *) (trail->index * 0xC + (s32) trail->points);
    point->x = obj->motion.pos.x;
    point->y = obj->motion.pos.y;
    point->z = obj->motion.pos.z;
}

void func_80124F60(S3Obj_80124F60 *arg0) {
    func_8004B9D8(&arg0->unk64, 0x20, *arg0->unk64);
}

void func_80124F8C(S3Obj_80124F8C *arg0) {
    func_8007A6BC(arg0->unk6C);
}

void func_80124FB0(void *arg0, Vec3 *arg1, Vec3 *arg2, s32 arg3) {
    S3Obj_80124FB0 *t;
    s32 i;
    Vec3 *pos;
    void *temp_s0;
    S3Obj_80125190 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(S3Obj_80125190), func_80125190, func_8012569C, func_801256C8);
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
    temp_v0->unk48 = arg3;
    func_8007897C(&temp_v0->unkC, 0x222222, arg2->x, arg2->y);
    temp_v0->unk4C = 1;
    temp_s0 = &temp_v0->unk18;
    temp_v0->unk4D = 0;
    temp_v0->unk4E = 0;
    temp_v0->unk4F = 0;
    temp_v0->unk50 = 0x50;
    temp_v0->unk52 = 0;
    temp_v0->unk54 = 0;
    temp_v0->unk58 = 0;
    temp_v0->unk5C = temp_s0;
    temp_v0->unk60 = 0x400;
    temp_v0->unk64 = 1;
    temp_v0->unk68 = &D_80120A68;
    temp_v0->unk6C = 0xA;
    temp_v0->unk74 = 0;
    temp_v0->unk78 = D_80120A68.unk4;
    temp_v0->unk7A = 0;
    t = &temp_v0->unk68;
    temp_v0->unk70 = func_8007A53C((0xA << temp_v0->unk78) * 0xC);
    pos = (Vec3 *) (temp_s0);
    i = 0;
    if (i < (temp_v0->unk6C << temp_v0->unk78)) {
        do {
            Vec3 *p = (Vec3 *) (i * 0xC + (s32) t->unk8);
            p->x = pos->x;
            p->y = pos->y;
            p->z = pos->z;
            i++;
        } while (i < (t->unk4 << t->unk10));
    }
    temp_v0->unk7C = 0x5A;
    temp_v0->unk80 = 0;
}

void func_80125190(S3Obj_80125190 *arg0) {
    Trail *trail;
    Vec3 *p;

    s32 i, x, y, z;
    void *box;
    Obj20 *list;
    Vec3 sp10;
    Vec3 sp20;
    u8 temp_s1;
    if (arg0->unk80 == 0) {
        temp_s1 = arg0->unk4D;
        if (temp_s1 == 1) {
            func_80064F04(arg0, (s32) (&arg0->unk18), (s32) D_80015A24, 0x34);
            arg0->unk80 = (s32) temp_s1;
        }
        if (arg0->unk7C >= 0x3D) {
            func_80078A9C(&sp10, &arg0->unk18, &D_8009C064->unk34);
            arg0->unk24 += getTurn(sp10.x, arg0->unk3C, 0xCC);
            arg0->unk28 += getTurn(sp10.y, arg0->unk40, 0xCC);
        }
        func_8007897C(&sp20, 0x8E38E, arg0->unk3C, arg0->unk40);
        arg0->unk0 += sp20.x;
        arg0->unk4 += sp20.y;
        arg0->unk8 += sp20.z;
        updateMotion((Motion *) arg0, 0x199);
        updateSpin((Motion *) (&arg0->unk24), 0x333);
        box = &arg0->unk4C;
        arg0->unk4D = 0U;
        if (!(arg0->unk4E & 2)) {
            list = &D_800A7EF8;
            arg0->unk58 = list->unk10;
            list->unk10 = (s32) box;
        }
    }
    if (--arg0->unk7C < 0) {
        arg0->unk80 = 1;
    }
    if (arg0->unk80 != 0) {
        if (fadeTrail((Trail *) (&arg0->unk68))) {
            TASK(arg0)->update = 0;
            return;
        }
    }
    trail = &arg0->unk68;
    if (--arg0->unk74 < 0) {
        arg0->unk74 = (arg0->unk6C << arg0->unk78) - 1;
    }
    p = (Vec3 *) (trail->index * 0xC + (s32) trail->points);
    p->x = arg0->unk18;
    p->y = arg0->unk1C;
    p->z = arg0->unk20;
}

void func_8012569C(S3Obj_80125190 *arg0) {
    func_8004B9D8(&arg0->unk68, arg0->unk48, *arg0->unk68);
}

void func_801256C8(S3Obj_801256C8 *arg0) {
    func_8007A6BC(arg0->unk70);
}

static __inline__ void setLockKind(Lock *lock, s32 kind) {
    lock->unk38 = kind;
}

static __inline__ void initLock(S3Flyer *obj, Lock *lock, Vec3 *pos, s32 size, s32 kind) {
    lock->type = 4;
    lock->unk1 = 0;
    lock->unk2 = 0;
    lock->unk3 = 0;
    lock->unkC = 0;
    lock->pos = pos;
    lock->size = size;
    lock->unk18 = -0x424;
    lock->unk1C = kind;
    lock->owner = obj;
    lock->unk28 = 0;
    lock->unk24 = 0;
    lock->unk2C = 0;
    lock->unk30 = 0;
    lock->unk38 = 1;
    lock->unk3C = 1;
}

static __inline__ void initMainLock(S3Flyer *obj, Vec3 *pos, s32 size, s32 kind) {
    obj->locks[4].type = 4;
    obj->locks[4].unk1 = 0;
    obj->locks[4].unk2 = 0;
    obj->locks[4].unk3 = 0;
    obj->locks[4].unkC = 0;
    obj->locks[4].pos = pos;
    obj->locks[4].size = size;
    obj->locks[4].unk18 = -0x424;
    obj->locks[4].unk1C = kind;
    obj->locks[4].owner = obj;
    obj->locks[4].unk28 = 0;
    obj->locks[4].unk24 = 0;
    obj->locks[4].unk2C = 0;
    obj->locks[4].unk30 = 0;
    obj->locks[4].unk38 = 1;
    obj->locks[4].unk3C = 1;
}

static __inline__ void initFlyerGlow(S3Flyer *obj, Vec3 *pos, s32 size, s32 strength) {
    obj->glow.type = 1;
    obj->glow.unk1 = 0;
    obj->glow.unk2 = 0;
    obj->glow.unk3 = 0;
    obj->glow.strength = strength;
    obj->glow.unk6 = 0;
    obj->glow.unk8 = 0;
    obj->glow.unkC = 0;
    obj->glow.pos = pos;
    obj->glow.size = size;
    obj->glow.unk18 = 1;
}

static __inline__ void placeFlyer(S3Flyer *obj, s32 x, s32 y, s32 z) {
    obj->matrix.t[0] = x;
    obj->matrix.t[1] = y;
    obj->matrix.t[2] = z;
}

static __inline__ void transformPoint(Vec3 *out, void *in) {
    gte_ldv0(in);
    gte_rtv0tr();
    gte_stlvnl(out);
}

/* gives a trail its points, all at the start position */
#define setupTrail(trail, def, start) \
    { \
        Trail *current; \
        Vec3 *from; \
        s32 n; \
    \
        (trail)->style = (s32 *) (def); \
        (trail)->count = 5; \
        (trail)->index = 0; \
        (trail)->shift = (def)->shift; \
        (trail)->age = 0; \
        current = (trail); \
        from = (start); \
        (trail)->points = func_8007A53C((5 << (trail)->shift) * sizeof(Vec3)); \
        n = 0; \
        if (n < ((trail)->count << (trail)->shift)) { \
            do { \
                Vec3 *p = (Vec3 *) (n * 0xC + (s32) current->points); \
    \
                p->x = from->x; \
                p->y = from->y; \
                p->z = from->z; \
                n++; \
            } while (n < (current->count << current->shift)); \
        } \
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

static __inline__ void startSound(S3Sound *sound, Vec3 *pos) {
    sound->handle = playVoiceAt(pos, 1, 3);
    if (sound->handle >= 0) {
        sound->unk2 = 0;
    }
}

static __inline__ void setFlag0(void) {
    Flags7DC0 *p = (Flags7DC0 *) &D_800A7DC0;

    p->unk10 = 0;
    p->bit0 = 1;
}

static __inline__ void setFlag1(void) {
    Flags7DC0 *p = (Flags7DC0 *) &D_800A7DC0;

    p->unk10 = 0;
    p->bit1 = 1;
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

static __inline__ void setFocus(Vec3 *pos) {
    Obj14 *p = &D_800A7DC0;

    p->unk8 = pos;
    p->unkC = 0;
}

void func_801256EC(void *arg0, Vec3 *pos) {
    S3Flyer *obj = func_8007A198(arg0, sizeof(S3Flyer), func_80125C88, func_80127C60, func_801280A4);
    Vec3 *vertex;
    SVec4 *offset;
    s32 i;
    s32 j;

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
    obj->spin.pos.x = 0;
    obj->spin.pos.y = 0;
    obj->spin.pos.z = 0;
    func_8006730C(&obj->anim, D_8009C03C + 0x2B84);
    func_80078014(&obj->matrix, &obj->spin.pos);
    placeFlyer(obj, obj->motion.pos.x, obj->motion.pos.y, obj->motion.pos.z);
    initFlyerGlow(obj, &obj->motion.pos, 0x600, 0xA);
    for (i = 0; i < 4; i++) {
        initLock(obj, &obj->locks[i], &obj->points[i], 0x10E00, 3);
    }
    initMainLock(obj, &obj->motion.pos, 0x10E00, 4);
    for (j = 0; j < 5; j++) {
        setLockKind(&obj->locks[j], 3);
    }
    func_8003B7A8(obj->node, &obj->motion.pos, 0x800);
    gte_SetRotMatrix(&obj->matrix);
    gte_SetTransMatrix(&obj->matrix);
    vertex = &obj->anim.frame[0];
    transformPoint(&obj->points[0], vertex);
    vertex = &obj->anim.frame[1];
    transformPoint(&obj->points[1], vertex);
    offset = D_80120B10;
    transformPoint(&obj->points[2], offset);
    vertex = (Vec3 *) (offset + 1);
    transformPoint(&obj->points[3], vertex);
    setupTrail(&obj->trails[0], &D_80120B08, &obj->points[0]);
    setupTrail(&obj->trails[1], &D_80120B08, &obj->points[1]);
    obj->health = 0xFA0;
    obj->stunTime = 0;
    obj->mode = 0;
    obj->step = 0;
    obj->timer = 0;
    obj->side = 0;
    startSound(&obj->sound, &obj->motion.pos);
    setFlag0();
    setFlag1();
    func_80049080((s32) obj, obj->health, 0);
    playSoundB(4, 4);
    countSpawn();
}

static __inline__ void unlock(Lock *lock) {
    Obj20 *list = &D_800A7EF8;
    s32 left = lock->unk24 - lock->unk30;

    lock->unk1 = 0;
    ((Obj18 *) list->unk4)->unk14 -= left;
    lock->unk28 = 0;
    lock->unk24 = 0;
    lock->unk2C = 0;
    lock->unk30 = 0;
    lock->unk2 |= 2;
}

static __inline__ void linkLock(Lock *lock) {
    Obj20 *list = &D_800A7EF8;

    lock->unk1 = 0;
    if (!(lock->unk2 & 2)) {
        lock->unkC = list->unk1C;
        list->unk1C = (s32) lock;
        if (lock->unk24 > 0 && lock->unk30 <= 0) {
            if (--lock->unk28 < 0) {
                ((Obj18 *) list->unk4)->unk14 -= lock->unk24;
                lock->unk24 = 0;
                lock->unk2C = 0;
            }
        }
        if (lock->unk2C > 0) {
            lock->unk2C--;
        }
    }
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

static __inline__ void playBoltSoundCycle(void *pos, s32 kind, s32 base) {
    playBoltSoundAt(pos, kind, D_8009C018 + base);
    if (++D_8009C018 >= 3) {
        D_8009C018 = 0;
    }
}

static __inline__ s16 playMonoFrom(SoundState *snd, s32 id, s32 arg) {
    if (snd->disabled != 0) {
        return -1;
    }
    return func_8008B910(snd->banks[0], id, arg);
}

static __inline__ void hurtPlayer(s32 time) {
    Obj7F4 *player = D_8009C064;

    if (player->unk18C <= 0) {
        playMonoFrom(getSound(), 4, 0xC);
        player->unk18C = 0x1E;
    }
    player->unk13C = time;
}

static __inline__ s16 sineAt(u32 index) {
    return ((S3SineTable *) 0x1F80039C)->sine[index];
}

static __inline__ void setGauge(s32 v) {
    Obj24_2 *g = D_8009C054;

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

static __inline__ s32 randomJolt(void) {
    return (s32) (nextRandom() >> 0x10) * 0x97B - 0x4BDA12F;
}

static __inline__ void linkFlyerGlow(S3Flyer *obj) {
    Glow *glow = &obj->glow;

    obj->glow.unk1 = 0;
    if (!(obj->glow.unk2 & 2)) {
        Obj20 *list = &D_800A7EF8;

        obj->glow.unkC = list->unkC;
        list->unkC = (s32) glow;
    }
}

/* the trail keeps the newest point at its index */
#define addTrailPoint(trail, pos) \
    { \
        Trail *_trail = &(trail); \
        Vec3 *_p; \
    \
        if (--(trail).index < 0) { \
            (trail).index = ((trail).count << (trail).shift) - 1; \
        } \
        _p = (Vec3 *) (_trail->index * 0xC + (s32) _trail->points); \
        _p->x = (pos).x; \
        _p->y = (pos).y; \
        _p->z = (pos).z; \
    }

void func_80125C88(S3Flyer *obj) {
    Vec3 angle;
    Vec3 push;
    Vec3 jolt;
    s32 i;
    Vec3 *vertex;
    SVec4 *offset;
    s32 sine;
    s32 cosine;
    u32 index;

    if (obj->health > 0) {
        switch (obj->glow.unk1) {
        case 2:
            func_800735E0(obj, &obj->motion.pos, D_80017058);
            playSoundCycleB(&obj->motion.pos, 1, 4);
            obj->health -= obj->glow.unk6;
            setGauge(obj->health);
            if (obj->health <= 0) {
                for (i = 0; i < 5; i++) {
                    rewardLock(&obj->locks[i], obj->locks[i].unk30);
                }
            }
            break;
        case 1:
            hurtPlayer(0x3C);
            func_800735E0(obj, &D_8009C064->unk34, D_80017058);
            func_80078A9C(&angle, &obj->motion.pos, &D_8009C064->unk34);
            func_8007897C(&push, 0xE38E, angle.x, angle.y);
            D_8009C064->accel.x += push.x;
            D_8009C064->accel.y += push.y;
            D_8009C064->accel.z += push.z;
            index = nextRandom() >> 0x13;
            cosine = sineAt(index + 0x800) * 0x7E6B;
            sine = sineAt(index) * 0x7E6B;
            D_8009C064->unk104 += cosine;
            D_8009C064->unk108 += sine;
            playSoundAt(&D_8009C064->unk34, 1, 2);
            break;
        }
        for (i = 0; i < 5; i++) {
            switch ((u8) obj->locks[i].unk1) {
            case 7:
            case 8:
                playBoltSoundCycle(obj->locks[i].pos, 2, 3);
                func_80064F04((s32) obj, obj->locks[i].pos, (s32) D_8001567C, 0x1A);
                obj->health -= obj->locks[i].damage;
                setGauge(obj->health);
                jolt.x = randomJolt();
                jolt.y = randomJolt();
                jolt.z = randomJolt();
                obj->spin.accel.x += jolt.x;
                obj->spin.accel.y += jolt.y;
                obj->spin.accel.z += jolt.z;
                func_8005C0A4(obj, obj->locks[i].pos, D_80120B20);
                break;
            }
        }
        if (obj->health <= 0) {
            obj->mode = 2;
            obj->step = 0;
            emptyGauge(D_8009C054);
            countKill();
            D_8009C048.unk0 += 0x2328;
            for (i = 0; i < 5; i++) {
                unlock(&obj->locks[i]);
            }
        }
    }
    switch (obj->mode) {
    case 0:
        func_80126720(obj);
        break;
    case 1:
        func_80126D14(obj);
        break;
    case 2:
        func_80127588(obj);
        if (TASK(obj)->update == 0) {
            return;
        }
        break;
    }
    func_80078014(&obj->matrix, &obj->spin.pos);
    placeFlyer(obj, obj->motion.pos.x, obj->motion.pos.y, obj->motion.pos.z);
    gte_SetRotMatrix(&obj->matrix);
    gte_SetTransMatrix(&obj->matrix);
    vertex = &obj->anim.frame[0];
    transformPoint(&obj->points[0], vertex);
    vertex = &obj->anim.frame[1];
    transformPoint(&obj->points[1], vertex);
    offset = D_80120B10;
    transformPoint(&obj->points[2], offset);
    vertex = (Vec3 *) (offset + 1);
    transformPoint(&obj->points[3], vertex);
    addTrailPoint(obj->trails[0], obj->points[0]);
    addTrailPoint(obj->trails[1], obj->points[1]);
    if (obj->health > 0) {
        linkFlyerGlow(obj);
        for (i = 0; i < 5; i++) {
            linkLock(&obj->locks[i]);
        }
    }
}

static __inline__ s32 isStalkerNear(S3Flyer *obj, s32 range) {
    s32 d;

    d = obj->motion.pos.x - D_8009C064->unk34;
    if (abs(d) > range) {
        return 0;
    }
    d = obj->motion.pos.y - D_8009C064->unk38;
    if (abs(d) > range) {
        return 0;
    }
    d = obj->motion.pos.z - D_8009C064->unk3C;
    return abs(d) <= range;
}

static __inline__ void rewindAnim(ModelAnim *anim) {
    if (anim->frame > anim->start) {
        anim->frame -= anim->model->stride;
    }
}

static __inline__ void getAimStalker(Vec3 *angle, Motion *motion) {
    func_80078A9C(angle, &motion->pos, &D_8009C064->unk34);
}

#define resetTrail(trail, start) \
    {  \
        s32 _i; \
        Trail *_trail; \
        Vec3 *_start; \
     \
        _i = 0; \
        _trail = &(trail); \
        _start = (start); \
        if (_i < (trail).count << (trail).shift) { \
            do { \
                Vec3 *_p = (Vec3 *) (_i * 0xC + (s32) _trail->points); \
                _p->x = _start->x; \
                _p->y = _start->y; \
                _p->z = _start->z; \
                _i++; \
            } while (_i < _trail->count << _trail->shift); \
        } \
    }

void func_80126720(S3Flyer *obj) {
    Vec3 angle;
    Vec3 dir;

    switch (obj->step) {
    case 0:
        resetTrail(obj->trails[0], &obj->points[0]);
        resetTrail(obj->trails[1], &obj->points[1]);
        obj->timer = 0x78;
        obj->step++;
    case 1:
        obj->timer--;
        if (isStalkerNear(obj, 0x6000) && obj->timer < 0) {
            obj->mode = 1;
            obj->step = 0;
        }
        break;
    }
    rewindAnim(&obj->anim);
    getAimStalker(&angle, &obj->motion);
    obj->spin.accel.x += getTurn(angle.x, obj->spin.pos.x, 8);
    obj->spin.accel.y += getTurn(angle.y, obj->spin.pos.y, 8);
    obj->spin.accel.z = -obj->spin.accel.y >> 2;
    func_8007897C(&dir, 0x471C7, obj->spin.pos.x, obj->spin.pos.y);
    obj->motion.accel.x += dir.x;
    obj->motion.accel.y += dir.y;
    obj->motion.accel.z += dir.z;
    obj->spin.accel.x += getTurn(0, obj->spin.pos.x, 4);
    obj->spin.accel.z += getTurn(0, obj->spin.pos.z, 4);
    updateMotion(&obj->motion, 0xA3);
    updateSpin(&obj->spin, 0x51);
}

static __inline__ void stopSound(S3Sound *sound) {
    if (sound->handle >= 0) {
        if ((u16) sound->handle < 0x18) {
            func_8008BA70(sound->handle);
        }
        sound->handle = -1;
    }
}

static __inline__ void playAnim(ModelAnim *anim) {
    s32 size = anim->model->stride * sizeof(Vec3);

    if (anim->frame < (Vec3 *) ((s32) anim->end - size)) {
        anim->frame = (Vec3 *) ((s32) anim->frame + size);
    }
}

static __inline__ void setAnimFrame(ModelAnim *anim, s32 frame) {
    anim->frame = anim->start + anim->model->stride * frame;
}

void func_80126D14(S3Flyer *obj) {
    Vec3 angle;

    switch (obj->step) {
    case 0:
        obj->step = 1;
        obj->timer = 0x3D;
        obj->side = 0;
        playVoiceAt(&obj->motion.pos, 1, 4);
        stopSound(&obj->sound);
        /* fallthrough */
    case 1:
        playAnim(&obj->anim);
        if (--obj->timer < 0) {
            obj->timer = 0x78;
            obj->side = 0;
            obj->step++;
        }
        break;
    case 2:
        if (((nextRandom() >> 0x10) & 3) == 0) {
            Vec3 *launcher;

            if (obj->side != 0) {
                launcher = &obj->points[2];
                obj->side = 0;
            } else {
                launcher = &obj->points[3];
                obj->side = 1;
            }
            func_801280DC(obj, launcher, &obj->spin.pos);
            playVoiceAt(&obj->motion.pos, 1, 1);
        }
        if (obj->stunTime == 0 && isStalkerNear(obj, 0xC00)) {
            obj->stunTime = 0x1F;
            func_80067358(obj, D_8009C03C + 0x1B26C, 0x1F);
        }
        if (--obj->timer < 0 && obj->stunTime == 0) {
            obj->timer = 0x1E;
            obj->step++;
        }
        break;
    case 3:
        rewindAnim(&obj->anim);
        if (--obj->timer == 0xF) {
            playVoiceAt(&obj->motion.pos, 1, 5);
        }
        if (obj->timer < 0) {
            startSound(&obj->sound, &obj->motion.pos);
            obj->mode = 0;
            obj->step = 0;
        }
        break;
    }
    if (obj->stunTime > 0) {
        playAnim(&obj->anim);
        if (--obj->stunTime == 0) {
            func_80067358(obj, D_8009C03C + 0x6F84, 0x3D);
            setAnimFrame(&obj->anim, 0x3C);
        }
    }
    getAimStalker(&angle, &obj->motion);
    obj->spin.accel.x += getTurn(angle.x, obj->spin.pos.x, 8);
    obj->spin.accel.y += getTurn(angle.y, obj->spin.pos.y, 8);
    obj->spin.accel.z = -obj->spin.accel.y >> 2;
    obj->spin.accel.x += getTurn(0, obj->spin.pos.x, 4);
    obj->spin.accel.z += getTurn(0, obj->spin.pos.z, 4);
    updateMotion(&obj->motion, 0xA3);
    updateSpin(&obj->spin, 0x51);
}

static __inline__ s32 randomOffset(void) {
    return (nextRandom() >> 0x14) - 0x800;
}

/* whether the animation got as far as the given vertex */
static __inline__ s32 hasPlayed(ModelAnim *anim, s32 vertices) {
    return anim->frame >= anim->start + vertices;
}

void func_80127588(S3Flyer *obj) {
    Vec3 spot;
    Vec3 push;

    switch (obj->step) {
    case 0:
        obj->step = 1;
        obj->timer = 0x5A;
        setFocus(&obj->motion.pos);
        stopSound(&obj->sound);
        /* fallthrough */
    case 1:
        if (((nextRandom() >> 0x10) & 3) == 0) {
            spot.x = randomOffset();
            spot.y = randomOffset();
            spot.z = randomOffset();
            spot.x += obj->motion.pos.x;
            spot.y += obj->motion.pos.y;
            spot.z += obj->motion.pos.z;
            playSoundCycleB(&spot, 2, 3);
            func_80064F04(obj, &spot, (s32) D_8001567C, 0x1A);
            func_8005C0A4(obj, &spot, D_80120B20);
        }
        if (--obj->timer < 0) {
            playSoundB(1, 0xB);
            func_8005EFC0(obj, obj, &obj->motion.pos, &obj->spin.pos, 0x3C);
            func_8005E340(obj, &obj->motion.pos, D_80120B34);
            func_800733D0(obj, &obj->motion.pos, (s32) D_80016FD0);
            func_8003B7D8(obj->node);
            clearFlag0();
            clearFlag1();
            setFocus(NULL);
            TASK(obj)->update = 0;
            return;
        }
        break;
    }
    if (hasPlayed(&obj->anim, 0x23A)) {
        obj->motion.accel.y += -0x1C71C;
        obj->spin.accel.x += getTurn(-0x40000000, obj->spin.pos.x, 0x28);
        obj->spin.accel.z += getTurn(0, obj->spin.pos.z, 0x28);
    } else {
        func_8007897C(&push, 0x38E38, obj->spin.pos.x, obj->spin.pos.y);
        obj->motion.accel.x += push.x;
        obj->motion.accel.y += push.y;
        obj->motion.accel.z += push.z;
        obj->spin.accel.x += getTurn(0x40000000, obj->spin.pos.x, 0x51);
        obj->spin.accel.z += 0x6522C3;
    }
    updateMotion(&obj->motion, 0xA3);
    updateSpin(&obj->spin, 0x51);
}

void func_80127C60(S3Body_80127C60 *arg0) {
    s32 i;

    pushTranslateFar(&arg0->pos);
    if (!isOutOfView(0x1000)) {
        func_80077CE0(D_8009C010, arg0->unk58);
        pushRenderState();
        setRenderColorSemi(0x80, 0x80, 0x80);
        func_80066AD0(arg0);
        popRenderState();
    }
    func_80028658(&arg0->unk254);
    popMatrix();
    for (i = 0; i < 5; i++) {
        drawShadow(&arg0->shadows[i]);
    }
    func_8004B9D8(&arg0->unk214, 0x40, *arg0->unk214);
    func_8004B9D8(&arg0->unk228, 0x40, *arg0->unk228);
}

























void func_801280A4(S3Obj_801280A4 *arg0) {
    func_8007A6BC(arg0->unk21C);
    func_8007A6BC(arg0->unk230);
}

void func_801280DC(void *arg0, Vec3 *arg1, Vec3 *arg2) {
    S3Obj_801280DC *t;
    s32 i;
    Vec3 *pos;
    Vec3 sp18;
    Vec3 *sp18_p;
    u32 temp_v1_2;
    S3Obj_80123254 *temp_v0;

    temp_v0 = func_8007A104(arg0, sizeof(S3Obj_80123254), func_8012832C, func_80128BA4, func_80128E3C);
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
    temp_v0->unk64 = &D_80120BF0;
    temp_v0->unk68 = 8;
    temp_v0->unk70 = 0;
    temp_v0->unk74 = D_80120BF0.unk4;
    temp_v0->unk76 = 0;
    pos = (Vec3 *) sp18_p;
    t = &temp_v0->unk64;
    temp_v0->unk6C = func_8007A53C((8 << temp_v0->unk74) * 0xC);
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

void func_8012832C(Missile *obj) {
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

void func_80128BA4(S3Obj_80123254 *arg0) {
    func_8004B9D8(&arg0->unk64, 0x10, *arg0->unk64);
    if (arg0->unk7C == 0) {
        pushTranslateFar((Vec3 *) (&arg0->unk18));
        rotateMatrix(&arg0->unk3C);
        func_80068FEC(D_8009C03C + 0xE558);
        popMatrix();
    }
}

























void func_80128E3C(S3Obj_80128E3C *arg0) {
    func_8007A6BC(arg0->unk6C);
}

void func_80128E60(void *arg0, Vec3 *arg1, Vec3 *arg2) {
    S3Obj_80128F74 *temp_v0;

    temp_v0 = func_8007A104(arg0, sizeof(S3Obj_80128F74), func_80128F74, func_80129094, 0);
    temp_v0->unk34 = 1;
    temp_v0->unk38 = 0xA;
    temp_v0->unk44 = (void *) (&temp_v0->pos);
    temp_v0->unk48 = 0x200;
    temp_v0->unk35 = 0;
    temp_v0->unk36 = 0;
    temp_v0->unk37 = 0;
    temp_v0->unk3A = 0;
    temp_v0->unk3C = 0;
    temp_v0->unk40 = 0;
    temp_v0->unk4C = 1;
    temp_v0->accel.x = 0;
    temp_v0->accel.y = 0;
    temp_v0->accel.z = 0;
    temp_v0->vel.x = 0;
    temp_v0->vel.y = 0;
    temp_v0->vel.z = 0;
    temp_v0->pos.x = arg1->x;
    temp_v0->pos.y = arg1->y;
    temp_v0->pos.z = arg1->z;
    temp_v0->unk24 = arg1->x;
    temp_v0->unk28 = arg1->y;
    temp_v0->unk2C = arg1->z;
    temp_v0->vel.x = arg2->x;
    temp_v0->vel.y = arg2->y;
    temp_v0->vel.z = arg2->z;
    temp_v0->unk30 = 0x5A;
}

static __inline__ void copyVec(Vec3 *p, Vec3 *v) {
    p->x = v->x;
    p->y = v->y;
    p->z = v->z;
}

void func_80128F74(S3Obj_80128F74 *arg0) {
    void *pos = &arg0->pos;
    void *box = &arg0->unk34;
    Obj20 *list;

    arg0->unk24 = arg0->pos.x;
    arg0->unk28 = arg0->pos.y;
    arg0->unk2C = arg0->pos.z;
    arg0->vel.x += arg0->accel.x;
    arg0->vel.y += arg0->accel.y;
    arg0->vel.z += arg0->accel.z;
    arg0->pos.x += arg0->vel.x >> 0xC;
    arg0->pos.y += arg0->vel.y >> 0xC;
    arg0->pos.z += arg0->vel.z >> 0xC;
    arg0->accel.x = 0;
    arg0->accel.y = 0;
    arg0->accel.z = 0;
    if (arg0->unk35 != 0) {
        func_800735E0(arg0, pos, D_80120C7C);
        TASK(arg0)->update = 0;
        return;
    }
    if (--arg0->unk30 < 0) {
        TASK(arg0)->update = 0;
        return;
    }
    arg0->unk35 = 0;
    if (!(arg0->unk36 & 2)) {
        list = &D_800A7EF8;
        arg0->unk40 = list->unk10;
        list->unk10 = box;
    }
}






void func_80129094(S3Obj_80128F74 *arg0) {
    s32 tmp;
    SVec4 sp10;
    s32 temp_s1;

    temp_s1 = &arg0->pos;
    sp10.x = (s16) -((s32) arg0->vel.x >> 0xB);
    sp10.y = (s16) -((s32) arg0->vel.y >> 0xB);
    sp10.z = (s16) -((s32) arg0->vel.z >> 0xB);
    tmp = (s32) &sp10;
    func_8005911C(D_80120C88, temp_s1, tmp, 0x01000100);
    func_8005911C(D_80120C90, temp_s1, (s32) &sp10, 0x02000200);
}

static __inline__ void initGlow(S3Lancer *obj, s32 size, s32 strength) {
    obj->glow.type = 1;
    obj->glow.unk1 = 0;
    obj->glow.unk2 = 0;
    obj->glow.unk3 = 0;
    obj->glow.strength = strength;
    obj->glow.unk6 = 0;
    obj->glow.unk8 = 0;
    obj->glow.unkC = 0;
    obj->glow.pos = &obj->motion.pos;
    obj->glow.size = size;
    obj->glow.unk18 = 1;
}

static __inline__ void setupLock(Lock *lock, void *pos, s32 size, s32 on, void *owner) {
    lock->type = 4;
    lock->unk1 = 0;
    lock->unk2 = 0;
    lock->unk3 = 0;
    lock->unkC = 0;
    lock->pos = pos;
    lock->size = size;
    lock->unk18 = -0x424;
    lock->unk1C = on;
    lock->owner = owner;
    lock->unk28 = 0;
    lock->unk24 = 0;
    lock->unk2C = 0;
    lock->unk30 = 0;
    lock->unk38 = on;
    lock->unk3C = on;
}

static __inline__ void setVec(Vec3 *p, s32 x, s32 y, s32 z) {
    p->x = x;
    p->y = y;
    p->z = z;
}

static __inline__ s32 getLevel(s32 easy, s32 hard) {
    if (D_800A7C34 == 0) {
        return easy;
    }
    return hard;
}

void func_8012912C(void *arg0, Vec3 *arg1) {
    Vec3 rot;
    s32 i;
    S3Lancer *obj = func_8007A198(arg0, sizeof(S3Lancer), func_8012935C, func_8012AF38, 0);

    func_8006730C(obj, (*(void **) &D_8009C03C));
    initGlow(obj, 0x600, 0);
    for (i = 0; i < 3; i++) {
        setupLock(&obj->locks[i], &obj->points[i], 0x10000, 1, obj);
    }
    obj->motion.accel.x = 0;
    obj->motion.accel.y = 0;
    obj->motion.accel.z = 0;
    obj->motion.speed.x = 0;
    obj->motion.speed.y = 0;
    obj->motion.speed.z = 0;
    obj->motion.pos.x = arg1->x + D_8009C064->unk34;
    obj->motion.pos.y = arg1->y + D_8009C064->unk38;
    obj->motion.pos.z = arg1->z + D_8009C064->unk3C;
    rot.y = func_8007A858(D_8009C064->unk34 - obj->motion.pos.x, D_8009C064->unk3C - obj->motion.pos.z);
    rot.x = 0;
    rot.z = 0;
    obj->spin.accel.x = 0;
    obj->spin.accel.y = 0;
    obj->spin.accel.z = 0;
    obj->spin.speed.x = 0;
    obj->spin.speed.y = 0;
    obj->spin.speed.z = 0;
    obj->spin.pos.x = rot.x;
    obj->spin.pos.y = rot.y;
    obj->spin.pos.z = rot.z;
    obj->matrix.m[0] = 0x1000;
    obj->matrix.m[1] = 0;
    obj->matrix.m[2] = 0x1000;
    obj->matrix.m[3] = 0;
    obj->matrix.m[4] = 0x1000;
    obj->matrix.t[0] = 0;
    obj->matrix.t[1] = 0;
    obj->matrix.t[2] = 0;
    func_8003B7A8(obj->node, &obj->motion.pos, 0x1800);
    if (D_800A7C34 == 0) {
        obj->health = 0x69;
    } else {
        obj->health = 0x9C;
    }
    obj->mode = 0;
    obj->step = 0;
    obj->timer = 0;
    countSpawn();
}













void func_8012935C(S3Lancer *obj) {
    s32 i;
    Vec3 *point;
    Glow *box;
    Obj20 *list;

    if (obj->health > 0) {
        Glow *glow = &obj->glow;

        if (obj->glow.unk1 == 2) {
            func_800735E0(obj, obj->glow.unk8, (s32) D_80017058);
            playSoundCycleB(glow->unk8, 1, 4);
            obj->health -= obj->glow.unk6;
            if (obj->health <= 0) {
                for (i = 0; i < 3; i++) {
                    rewardLock(&obj->locks[i], obj->locks[i].unk30);
                }
            }
        }
        for (i = 0; i < 3; i++) {
            switch (obj->locks[i].unk1) {
                case 7:
                case 8:
                    playBoltSoundCycle(&obj->points[i], 2, 3);
                    func_80064F04((s32) obj, &obj->points[i], (s32) D_8001567C, 0x1A);
                    obj->health -= obj->locks[i].damage;
                    break;
            }
        }
        if (obj->health <= 0) {
            obj->mode = 3;
            obj->step = 0;
            countKill();
            D_8009C048.unk0 += 0x258;
            for (i = 0; i < 3; i++) {
                unlock(&obj->locks[i]);
            }
            if (isLinked(obj->node)) {
                func_8003B7D8(obj->node);
            }
        }
    }
    switch (obj->mode) {
        case 0:
            func_80129918(obj);
            break;
        case 1:
            func_80129DB0(obj);
            break;
        case 2:
            func_8012A34C(obj);
            if (TASK(obj)->update == 0) {
                return;
            }
            break;
        case 3:
            func_8012A8B4(obj);
            if (TASK(obj)->update == 0) {
                return;
            }
            break;
    }
    func_80078014(&obj->matrix, &obj->spin.pos);
    obj->matrix.t[0] = obj->motion.pos.x;
    obj->matrix.t[1] = obj->motion.pos.y;
    obj->matrix.t[2] = obj->motion.pos.z;
    point = &obj->anim.frame[3];
    applyMatrix(&obj->points[0], point, &obj->matrix);
    point = &obj->anim.frame[4];
    transformPoint(&obj->points[1], point);
    transformPoint(&obj->points[2], D_80120D1C);
    if (obj->health > 0) {
        box = &obj->glow;
        obj->glow.unk1 = 0;
        if (!((u8) obj->glow.unk2 & 2)) {
            list = &D_800A7EF8;
            obj->glow.unkC = list->unkC;
            list->unkC = (s32) box;
        }
        for (i = 0; i < 3; i++) {
            linkLock(&obj->locks[i]);
        }
    }
}

static __inline__ s32 isChaserNear(S3Chaser *obj, s32 range) {
    s32 d;

    d = obj->motion.pos.x - D_8009C064->unk34;
    if (abs(d) > range) {
        return 0;
    }
    d = obj->motion.pos.y - D_8009C064->unk38;
    if (abs(d) > range) {
        return 0;
    }
    d = obj->motion.pos.z - D_8009C064->unk3C;
    return abs(d) <= range;
}

void func_80129918(S3Chaser *obj) {
    Vec3 angle;
    Vec3 dir;

    func_80078A9C(&angle, &obj->motion.pos, &D_8009C064->unk34);
    obj->spin.accel.x += getTurn(angle.x, obj->spin.pos.x, 8);
    obj->spin.accel.y += getTurn(angle.y, obj->spin.pos.y, 8);
    obj->spin.accel.z = -obj->spin.accel.y >> 2;
    func_8007897C(&dir, 0x38E38, obj->spin.pos.x, obj->spin.pos.y);
    obj->motion.accel.x += dir.x;
    obj->motion.accel.y += dir.y;
    obj->motion.accel.z += dir.z;
    if (isChaserNear(obj, 0x4000)) {
        obj->mode = 1;
        obj->step = 0;
    }
    obj->spin.accel.x += getTurn(0, obj->spin.pos.x, 4);
    obj->spin.accel.z += getTurn(0, obj->spin.pos.z, 4);
    updateMotion(&obj->motion, 0xA3);
    updateSpin(&obj->spin, 0x51);
}

static __inline__ void aimShot(Vec3 *dir, s32 speed, S3Gunner *obj) {
    func_8007897C(dir, speed, obj->spin.pos.x, obj->spin.pos.y);
}

void func_80129DB0(S3Gunner *obj) {
    Vec3 dir;
    Vec3 shot;
    Vec3 angle;
    Motion *motion;

    switch (obj->step) {
    case 0:
        obj->step = 1;
        obj->timer = 0x3D;
    case 1:
        playAnim(&obj->anim);
        func_8007897C(&dir, 0xE38E, obj->spin.pos.x, obj->spin.pos.y);
        obj->motion.accel.x += dir.x;
        obj->motion.accel.y += dir.y;
        obj->motion.accel.z += dir.z;
        if (--obj->timer < 0) {
            obj->step++;
            obj->timer = 0xF0;
        }
        break;
    case 2:
        if (((nextRandom() >> 0x10) & 0xF) == 0) {
            aimShot(&shot, 0x222222, obj);
            func_80128E60(obj, &obj->muzzles[0], &shot);
            func_80128E60(obj, &obj->muzzles[1], &shot);
            playSoundAtB(&obj->motion.pos, 2, 2);
        }
        if (--obj->timer < 0) {
            obj->mode = 2;
            obj->step = 0;
        }
        break;
    }
    motion = &obj->motion;
    func_80078A9C(&angle, &obj->motion.pos, &D_8009C064->unk34);
    obj->spin.accel.x += getTurn(angle.x, obj->spin.pos.x, 8);
    obj->spin.accel.y += getTurn(angle.y, obj->spin.pos.y, 8);
    obj->spin.accel.z = -obj->spin.accel.y >> 2;
    obj->spin.accel.x += getTurn(0, obj->spin.pos.x, 4);
    obj->spin.accel.z += getTurn(0, obj->spin.pos.z, 4);
    obj->motion.speed.x += obj->motion.accel.x;
    obj->motion.speed.y += obj->motion.accel.y;
    obj->motion.speed.z += obj->motion.accel.z;
    applyDrag(motion, 0xA3);
    updateSpin(&obj->spin, 0x51);
}

static __inline__ void getAim(Vec3 *angle, Motion *motion) {
    func_80078A9C(angle, &motion->pos, &D_8009C064->unk34);
}

void func_8012A34C(S3Gunner *obj) {
    Vec3 angle;

    switch (obj->step) {
    case 0:
        obj->step = 1;
        obj->timer = 0x3C;
    case 1:
        if (--obj->timer < 0) {
            obj->step++;
            if (isLinked(obj->node)) {
                func_8003B7D8(obj->node);
            }
        }
        break;
    case 2:
        func_8007897C(&angle, 0x1C71C, obj->spin.pos.x, obj->spin.pos.y);
        obj->motion.accel.x += angle.x;
        obj->motion.accel.y += angle.y;
        obj->motion.accel.z += angle.z;
        if (!isChaserNear(obj, 0x10000)) {
            TASK(obj)->update = 0;
            return;
        }
        break;
    }
    getAim(&angle, &obj->motion);
    angle.y += 0x80000000;
    angle.x = -angle.x;
    obj->spin.accel.x += getTurn(angle.x, obj->spin.pos.x, 8);
    obj->spin.accel.y += getTurn(angle.y, obj->spin.pos.y, 8);
    obj->spin.accel.z = -obj->spin.accel.y >> 2;
    obj->spin.accel.x += getTurn(0, obj->spin.pos.x, 4);
    obj->spin.accel.z += getTurn(0, obj->spin.pos.z, 4);
    updateMotion(&obj->motion, 0xA3);
    updateSpin(&obj->spin, 0x51);
}

static __inline__ s32 isEven(u16 v) {
    return (v & 1) == 0;
}

void func_8012A8B4(S3Falling *obj) {
    Vec3 spot;
    Vec3 thrust;

    switch (obj->step) {
        case 0:
            obj->step = 1;
            obj->timer = 0x3C;
        case 1:
            obj->spin.accel.x += 0x143A27;
            if (isEven(nextRandom() >> 0x10)) {
                spot.x = (nextRandom() >> 0x15) - 0x400;
                spot.y = (nextRandom() >> 0x15) - 0x400;
                spot.z = (nextRandom() >> 0x15) - 0x400;
                spot.x += obj->motion.pos.x;
                spot.y += obj->motion.pos.y;
                spot.z += obj->motion.pos.z;
                func_80064F04((s32) obj, &spot, (s32) D_8001567C, 0x1A);
            }
            if (((nextRandom() >> 0x10) & 7) == 0) {
                playSoundCycleB(&obj->motion.pos, 2, 3);
            }
            if (--obj->timer < 0) {
                playSoundCycleB(&obj->motion.pos, 2, 3);
                func_8005E340(obj, &obj->motion.pos, D_80120D24);
                func_800733D0(obj, &obj->motion.pos, (s32) D_80016FD0);
                func_8005E70C(obj, obj, &obj->motion.pos, &obj->spin.pos, 0x3C);
                TASK(obj)->update = 0;
                return;
            }
            break;
    }
    func_8007897C(&thrust, 0xE38E, obj->spin.pos.x, obj->spin.pos.y);
    obj->motion.accel.x += thrust.x;
    obj->motion.accel.y += thrust.y;
    obj->motion.accel.z += thrust.z;
    obj->spin.accel.x += getTurn(0, obj->spin.pos.x, 4);
    obj->spin.accel.z += getTurn(0, obj->spin.pos.z, 4);
    updateMotion(&obj->motion, 0xA3);
    updateSpin(&obj->spin, 0x51);
}

void func_8012AF38(void *arg0) {
    s32 var_s0;

    pushTranslateFar((Vec3 *) (arg0 + 0x28));
    if (!isOutOfView(0x1000)) {
        func_80077CE0(D_8009C010, arg0 + 0x58);
        func_80066718(arg0);
    }
    popMatrix();
    for (var_s0 = 0; var_s0 < 3; var_s0++) {
        drawShadow(arg0 + var_s0 * 0x40 + 0xB8);
    }
}

void func_8012B2C0(S3Body_8012B2C0 *arg0) {
    Vec3 *pos;
    Vec3 sp10;
    SVec4 sp20;
    s32 size;
    s32 i;

    if (arg0->unk170 != 2) {
        pushTranslateFar(&arg0->pos);
        rotateMatrix(arg0->unk50);
        if (arg0->unk170 == 0) {
            func_80066718(arg0);
        }
        func_80068FEC(arg0->unk10);
        popMatrix();
        for (i = 0; i < 2; i++) {
            drawShadow(&arg0->shadows[i]);
        }
        if (arg0->unk17C != 0) {
            pos = &sp10;
            size = (getSine(arg0->unk180) >> 4) + 0x1000;
            func_8007897C(pos, -0x1800, (u32) arg0->unk50[0], (u32) arg0->unk50[1]);
            sp10.x += arg0->pos.x;
            sp10.y += arg0->pos.y;
            sp10.z += arg0->pos.z;
            getVectorBehind(&sp20, size, (u32) arg0->unk50[0], (u32) arg0->unk50[1]);
            size = (getSine(arg0->unk180) >> 6) + 0x400;
            drawFlame(pos, &sp20, size);
        }
    }
}

void func_8012B6B4(S3Body_8012B6B4 *arg0) {
    s32 state = arg0->state;
    s32 temp;
    s32 i;

    if (state != 3) {
        if (state == 2) {
            pushTranslateFar(&arg0->pos);
            rotateMatrix(arg0->unk40);
            func_800512B4(arg0->unk0);
            popMatrix();
        }
        for (i = 0; i < 6; i++) {
            drawShadow(&arg0->shadows[i]);
        }
        temp = arg0->unk3A0;
        if (temp > 0) {
            func_8005D88C(&arg0->unkAC, 0x3A10C0FF, 0x3A000000, temp);
        }
    }
}

























static __inline__ void turnMatrix(void *m, Vec3 *angle) {
    func_80078014(m, angle);
}

static __inline__ void placeArm(S3Arm *arm, s32 x, s32 y, s32 z) {
    arm->matrix.t[0] = x;
    arm->matrix.t[1] = y;
    arm->matrix.t[2] = z;
}

static __inline__ void placeCarrier(S3Carrier *obj, s32 x, s32 y, s32 z) {
    obj->matrix[5] = x;
    obj->matrix[6] = y;
    obj->matrix[7] = z;
}

static __inline__ void placeHull(Vec3 *points, Lock *locks, void *offsets, void *defs, s32 count, s32 lockCount, Matrix *m) {
    gte_SetRotMatrix(m);
    gte_SetTransMatrix(m);
    func_80079BD0(points, offsets, count);
    if (defs != NULL) {
        func_80065954(locks, defs, lockCount, m);
    }
}

static __inline__ void showGlow(Glow *glow, s32 on) {
    glow->unk18 = on;
}

#define resetMatrix(matrix) \
    { \
        *(s32 *) &(matrix) = 0x1000; \
        (matrix).m[1] = 0; \
        (matrix).m[2] = 0x1000; \
        (matrix).m[3] = 0; \
        (matrix).m[4] = 0x1000; \
        (matrix).t[0] = 0; \
        (matrix).t[1] = 0; \
        (matrix).t[2] = 0; \
    }

#define initEngine(obj, n, animation, modelOffset) \
    { \
        S3Engine *engine = &obj->engines[n]; \
        Vec3 *mount = &obj->mounts[n]; \
        Vec3 *angle = &obj->spin.pos; \
        s32 i; \
    \
        func_8006730C(engine->anim, D_8009C03C + animation); \
        obj->engines[n].model = (s32) D_8009C03C + modelOffset; \
        obj->engines[n].motion.accel.x = 0; \
        obj->engines[n].motion.accel.y = 0; \
        obj->engines[n].motion.accel.z = 0; \
        obj->engines[n].motion.speed.x = 0; \
        obj->engines[n].motion.speed.y = 0; \
        obj->engines[n].motion.speed.z = 0; \
        obj->engines[n].motion.pos.x = obj->mounts[n].x; \
        obj->engines[n].motion.pos.y = obj->mounts[n].y; \
        obj->engines[n].motion.pos.z = obj->mounts[n].z; \
        obj->engines[n].spin.accel.x = 0; \
        obj->engines[n].spin.accel.y = 0; \
        obj->engines[n].spin.accel.z = 0; \
        obj->engines[n].spin.speed.x = 0; \
        obj->engines[n].spin.speed.y = 0; \
        obj->engines[n].spin.speed.z = 0; \
        obj->engines[n].spin.pos.x = obj->spin.pos.x; \
        obj->engines[n].spin.pos.y = obj->spin.pos.y; \
        obj->engines[n].spin.pos.z = obj->spin.pos.z; \
        resetMatrix(obj->engines[n].matrix); \
        for (i = 0; i < 2; i++) { \
            setupGlow(&engine->glows[i], &engine->points[i], D_80121C38[i], 0); \
        } \
        for (i = 0; i < 2; i++) { \
            setupLock(&engine->locks[i], &engine->points[i + 2], 0xB400, 1, obj); \
        } \
        engine->mount = mount; \
        engine->angle = angle; \
        engine->owner = obj; \
        engine->damage = 0; \
        engine->damageTimer = 0; \
        engine->wait = 0; \
        engine->state = 1; \
        engine->unk180 = 0; \
        engine->health = 0xC8; \
        engine->broken = 0; \
    }

#define initArm(obj, n, modelOffset, right) \
    { \
        S3Arm *arm = &obj->arms[n]; \
        Vec3 *mount = &obj->mounts[n + 2]; \
        Vec3 *angle = &obj->spin.pos; \
        s32 i; \
    \
        obj->arms[n].model = (s32) D_8009C03C + modelOffset; \
        obj->arms[n].motion.accel.x = 0; \
        obj->arms[n].motion.accel.y = 0; \
        obj->arms[n].motion.accel.z = 0; \
        obj->arms[n].motion.speed.x = 0; \
        obj->arms[n].motion.speed.y = 0; \
        obj->arms[n].motion.speed.z = 0; \
        obj->arms[n].motion.pos.x = obj->mounts[n + 2].x; \
        obj->arms[n].motion.pos.y = obj->mounts[n + 2].y; \
        obj->arms[n].motion.pos.z = obj->mounts[n + 2].z; \
        obj->arms[n].spin.accel.x = 0; \
        obj->arms[n].spin.accel.y = 0; \
        obj->arms[n].spin.accel.z = 0; \
        obj->arms[n].spin.speed.x = 0; \
        obj->arms[n].spin.speed.y = 0; \
        obj->arms[n].spin.speed.z = 0; \
        obj->arms[n].spin.pos.x = obj->spin.pos.x; \
        obj->arms[n].spin.pos.y = obj->spin.pos.y; \
        obj->arms[n].spin.pos.z = obj->spin.pos.z; \
        for (i = 0; i < 8; i++) { \
            setupGlow(&arm->glows[i], &arm->points[i], D_80121C90[i], 0); \
            showGlow(&arm->glows[i], 0); \
        } \
        arm->glows[0].unk18 = 1; \
        for (i = 0; i < 6; i++) { \
            setupLock(&arm->locks[i], &arm->points[i + 8], 0xB400, 1, obj); \
        } \
        arm->mount = mount; \
        arm->angle = angle; \
        arm->owner = obj; \
        arm->isRight = right; \
        arm->state = 0; \
        arm->timer = 0; \
        arm->wait = 0; \
        arm->health = 0xC8; \
        arm->broken = 0; \
        arm->recoil.x = 0; \
        arm->recoil.y = 0; \
        arm->recoil.z = 0; \
        turnMatrix(&arm->matrix, &arm->spin.pos); \
        placeArm(arm, arm->motion.pos.x, arm->motion.pos.y, arm->motion.pos.z); \
        placeHull(arm->points, arm->locks, arm->isRight ? D_80121D20 : D_80121CB0, D_80121D90, 14, 6, &arm->matrix); \
    }

static __inline__ void initBeam(S3BeamGun *beam, S3Carrier *owner, s32 index, s32 health) {
    beam->owner = owner;
    beam->index = index;
    beam->model = D_801377C8[index][0] + (s32) D_8009C03C;
    beam->width.x = 0;
    beam->width.y = 0;
    beam->width.z = 0;
    beam->health = health;
    beam->broken = 0;
    beam->state = 0;
    beam->timer = 0;
    beam->wait = 0;
    beam->step = 0;
}

static __inline__ void initCore(S3Core *core, S3Carrier *owner, s32 index, s32 health) {
    core->owner = owner;
    core->index = index;
    core->model = D_80137868[index][0] + (s32) D_8009C03C;
    core->health = health;
    core->broken = 0;
    core->state = 0;
    core->timer = 0;
    core->wait = 0;
    core->glow.x = 0;
    core->glow.y = 0;
    core->glow.z = 0;
}

void func_8012B9D0(void *arg0) {
    S3Carrier *obj = func_8007A198(arg0, sizeof(S3Carrier), func_8012DCEC, func_80133F1C, func_80134564);
    s32 i;

    for (i = 0; i < 30; i++) {
        setupGlow(&obj->glows[i], &obj->hull[i], D_80121720[i], 0);
        showGlow(&obj->glows[i], 0);
    }
    obj->glows[0].unk18 = 1;
    obj->glows[1].unk18 = 1;
    obj->glows[2].unk18 = 1;
    for (i = 0; i < 39; i++) {
        setupLock(&obj->locks[i], &obj->points[i], 0xB400, 1, obj);
    }
    obj->motion.accel.x = 0;
    obj->motion.accel.y = 0;
    obj->motion.accel.z = 0;
    obj->motion.speed.x = 0;
    obj->motion.speed.y = 0;
    obj->motion.speed.z = 0;
    obj->motion.pos.x = D_8009C064->unk34;
    obj->motion.pos.y = D_8009C064->unk38;
    obj->motion.pos.z = D_8009C064->unk3C + 0x10000;
    obj->spin.accel.x = 0;
    obj->spin.accel.y = 0;
    obj->spin.accel.z = 0;
    obj->spin.speed.x = 0;
    obj->spin.speed.y = 0;
    obj->spin.speed.z = 0;
    obj->spin.pos.x = 0;
    obj->spin.pos.y = 0;
    obj->spin.pos.z = 0;
    obj->spin.pos.y = 0x80000000;
    turnMatrix(obj->matrix, &obj->spin.pos);
    placeCarrier(obj, obj->motion.pos.x, obj->motion.pos.y, obj->motion.pos.z);
    placeHull(obj->hull, obj->locks, D_80121834, D_80121AD4, 0x54, 39, (Matrix *) obj->matrix);
    func_8003B7A8(&obj->marks[0], &obj->mounts[4], 0x4C65);
    func_8003B7A8(&obj->marks[1], &obj->mounts[5], 0x3E56);
    obj->marks[1].unk8 = 0;
    func_8003B7A8(&obj->marks[2], &obj->mounts[6], 0x3E56);
    obj->marks[2].unk8 = 0;
    obj->health = 0x2710;
    obj->mode = 0;
    obj->step = 0;
    obj->timer = 0;
    obj->elapsed = 0;
    obj->nearTime = 0;
    obj->startHealth = 0;
    obj->unk1194 = 0;
    obj->visible = 1;
    initEngine(obj, 0, 0xA5D8, 0x16FB8);
    initEngine(obj, 1, 0xBB78, 0x173E4);
    initArm(obj, 0, 0x18C30, 0);
    initArm(obj, 1, 0x191FC, 1);
    for (i = 0; i < 4; i++) {
        if (D_800A7C30.unk4 != 0) {
            initBeam(&obj->beams[i], obj, i, 0x46);
        } else {
            initBeam(&obj->beams[i], obj, i, 0x23);
        }
    }
    for (i = 0; i < 3; i++) {
        if (D_800A7C30.unk4 != 0) {
            initCore(&obj->cores[i], obj, i, 0x190);
        } else {
            initCore(&obj->cores[i], obj, i, 0xC8);
        }
    }
    func_80025BC8(obj, &obj->motion.pos, &obj->spin.pos, D_80121DF0);
    obj->voice = playSound(2, 0xA);
    obj->voiceTime = 0xB4;
    setFlag1();
    func_80049080(obj, obj->health, 0);
    D_80137880 = obj;
    countSpawn();
}

static __inline__ s16 playCarrierSound(s32 kind, s32 id) {
    if (D_800A7C20.disabled != 0) {
        return -1;
    }
    return func_8008B910(D_800A7C20.banks[0], kind, id);
}

static __inline__ void loseHealth(S3Carrier *obj, s32 damage) {
    obj->health -= damage;
    setGauge(obj->health);
}

#define hitBeam(obj, n, hits, point) \
    { \
        s32 damage = hits; \
        Vec3 *pos = point; \
    \
        if ((obj)->beams[n].broken == 0 && (obj)->beams[n].step >= 2) { \
            (obj)->beams[n].health -= damage; \
            if ((obj)->beams[n].health <= 0) { \
                (obj)->beams[n].model = D_801377C8[(obj)->beams[n].index][9] + (s32) D_8009C03C; \
                (obj)->beams[n].broken = 1; \
                playCarrierSound(2, 3); \
                func_8005E340((obj)->beams[n].owner, pos, D_80121C0C); \
            } \
        } \
    }

#define hitCore(obj, n, hits, point) \
    { \
        s32 damage = hits; \
        Vec3 *pos = point; \
    \
        if ((obj)->cores[n].broken == 0) { \
            (obj)->cores[n].health -= damage; \
            if ((obj)->cores[n].health <= 0) { \
                (obj)->cores[n].model = D_80137868[(obj)->cores[n].index][1] + (s32) D_8009C03C; \
                (obj)->cores[n].broken = 1; \
                playCarrierSound(2, 3); \
                func_8005E340((obj)->cores[n].owner, pos, D_80121C0C); \
                func_8005C0A4((obj)->cores[n].owner, pos, D_80121C24); \
            } \
        } \
    }

#define unlockPart(obj, n) \
    { \
        Obj20 *list = &D_800A7EF8; \
        s32 left = (obj)->locks[n].unk24 - (obj)->locks[n].unk30; \
    \
        (obj)->locks[n].unk1 = 0; \
        ((Obj18 *) list->unk4)->unk14 -= left; \
        (obj)->locks[n].unk28 = 0; \
        (obj)->locks[n].unk24 = 0; \
        (obj)->locks[n].unk2C = 0; \
        (obj)->locks[n].unk30 = 0; \
        (obj)->locks[n].unk2 |= 2; \
    }

#define breakEngine(obj, n) \
    { \
        S3Engine *engine = &(obj)->engines[n]; \
        s32 j; \
    \
        (obj)->engines[n].broken = 1; \
        (obj)->engines[n].state = 0; \
        for (j = 0; j < 2; j++) { \
            unlock(&engine->locks[j]); \
        } \
    }

#define breakArm(obj, n) \
    { \
        S3Arm *arm = &(obj)->arms[n]; \
        s32 j; \
    \
        if ((obj)->arms[n].state == 1) { \
            (obj)->arms[n].state = 0; \
            (obj)->arms[n].timer = 0; \
        } \
        (obj)->arms[n].broken = 1; \
        for (j = 0; j < 6; j++) { \
            unlock(&arm->locks[j]); \
        } \
    }

#define stopCore(obj, n) \
    { \
        if ((obj)->cores[n].state == 1) { \
            (obj)->cores[n].state = 0; \
            (obj)->cores[n].timer = 0; \
        } \
    }

static __inline__ s32 randomShake(void) {
    return (s32) (nextRandom() >> 0x10) * 0x29 - 0x143A27;
}

/* also true for a part which was broken before */
static __inline__ s32 isBroken(s32 health) {
    return health <= 0;
}

void func_8012C73C(S3Carrier *obj) {
    s32 i;

    for (i = 0; i < 30; i++) {
        if (obj->glows[i].unk1 == 2) {
            func_800735E0(obj, obj->glows[i].unk8, D_80017058);
            playSoundCycleB(&obj->hull[i], 1, 4);
            loseHealth(obj, obj->glows[i].unk6 / 2);
            if (i == 0) {
                if (obj->cores[0].health > 0) {
                    hitCore(obj, 0, obj->glows[0].unk6, &obj->points[11])
                    if (isBroken(obj->cores[0].health)) {
                        unlockPart(obj, 11)
                        unlockPart(obj, 37)
                        unlockPart(obj, 38)
                        loseHealth(obj, 1000);
                    }
                }
            } else if (i == 1) {
                if (obj->cores[1].health > 0) {
                    hitCore(obj, 1, obj->glows[1].unk6, &obj->points[4])
                    if (isBroken(obj->cores[1].health)) {
                        unlockPart(obj, 4)
                        loseHealth(obj, 1000);
                    }
                }
            } else if (i == 2) {
                if (obj->cores[2].health > 0) {
                    hitCore(obj, 2, obj->glows[2].unk6, &obj->points[5])
                    if (isBroken(obj->cores[2].health)) {
                        unlockPart(obj, 5)
                        loseHealth(obj, 1000);
                    }
                }
            }
        }
    }
    if (obj->health <= 0) {
        for (i = 0; i < 39; i++) {
            rewardLock(&obj->locks[i], obj->locks[i].unk30);
        }
    }
    for (i = 0; i < 39; i++) {
        if (obj->locks[i].unk1 != 0) {
            func_80064F04(obj, &obj->points[i], D_80015A24, 0x34);
            playSoundCycleB(&obj->points[i], 2, 3);
            obj->spin.accel.z += randomShake();
            loseHealth(obj, obj->locks[i].damage);
            if (i == 0) {
                hitBeam(obj, 0, obj->locks[0].damage, &obj->points[0])
                if (isBroken(obj->beams[0].health)) {
                    unlockPart(obj, 0)
                    loseHealth(obj, 500);
                    obj->spin.accel.z += 0x1948B0F;
                }
            } else if (i == 1) {
                hitBeam(obj, 1, obj->locks[1].damage, &obj->points[1])
                if (isBroken(obj->beams[1].health)) {
                    unlockPart(obj, 1)
                    loseHealth(obj, 500);
                    obj->spin.accel.z += 0xCA4587;
                }
            } else if (i == 2) {
                hitBeam(obj, 2, obj->locks[2].damage, &obj->points[2])
                if (isBroken(obj->beams[2].health)) {
                    unlockPart(obj, 2)
                    loseHealth(obj, 500);
                    obj->spin.accel.z += -0xCA4587;
                }
            } else if (i == 3) {
                hitBeam(obj, 3, obj->locks[3].damage, &obj->points[3])
                if (isBroken(obj->beams[3].health)) {
                    unlockPart(obj, 3)
                    loseHealth(obj, 500);
                    obj->spin.accel.z += -0x1948B0F;
                }
            } else if (i == 11 || i == 37 || i == 38) {
                hitCore(obj, 0, obj->locks[i].damage, &obj->points[11])
                if (isBroken(obj->cores[0].health)) {
                    unlockPart(obj, 11)
                    unlockPart(obj, 37)
                    unlockPart(obj, 38)
                    loseHealth(obj, 1000);
                }
            } else if (i == 4) {
                hitCore(obj, 1, obj->locks[4].damage, &obj->points[4])
                if (isBroken(obj->cores[1].health)) {
                    unlockPart(obj, 4)
                    loseHealth(obj, 1000);
                }
            } else if (i == 5) {
                hitCore(obj, 2, obj->locks[5].damage, &obj->points[5])
                if (isBroken(obj->cores[2].health)) {
                    unlockPart(obj, 5)
                    loseHealth(obj, 1000);
                }
            }
        }
    }
    if (obj->health <= 0) {
        obj->unk1194 = 1;
        obj->mode = 4;
        obj->step = 0;
        for (i = 0; i < 39; i++) {
            unlock(&obj->locks[i]);
        }
        breakEngine(obj, 0)
        breakEngine(obj, 1)
        breakArm(obj, 0)
        breakArm(obj, 1)
        stopCore(obj, 1)
        stopCore(obj, 2)
        if (D_8009C054 != NULL) {
            D_8009C054->unk20 = 2;
            D_8009C054->unk0 = 0;
        }
        D_8009C064->unk1A0 = 1;
        D_800A7940.unkC++;
        D_8009C048.unk0 += 0x88B8;
    }
}

/* the place where a part is mounted */
static __inline__ Vec3 *getPlace(Vec3 *point) {
    return point;
}

static __inline__ void linkGlow(Glow *glow) {
    Obj20 *list = &D_800A7EF8;

    glow->unk1 = 0;
    if (!(glow->unk2 & 2)) {
        glow->unkC = list->unkC;
        list->unkC = (s32) glow;
    }
}

static __inline__ s32 randomSmoke(s32 shift, s32 range) {
    return (nextRandom() >> shift) - range;
}

/* a vent of the hull keeps smoking once its core is destroyed */
#define smokeCore(obj, n, point, speed, shift, range) \
    { \
        if ((obj)->cores[n].health <= 0) { \
            if (((nextRandom() >> 0x10) & 3) == 0) { \
                Vec3 spot; \
                Vec3 *p = &spot; \
    \
                func_8007897C(p, speed, (obj)->spin.pos.x, (obj)->spin.pos.y); \
                spot.x += randomSmoke(shift, range); \
                spot.y += randomSmoke(0x16, 0x200); \
                spot.z += randomSmoke(shift, range); \
                spot.x += (obj)->points[point].x; \
                spot.y += (obj)->points[point].y; \
                spot.z += (obj)->points[point].z; \
                func_80064F04(obj, p, D_8001567C, 0x1A); \
            } \
        } \
    }

static __inline__ void stopVoice(s16 id) {
    if ((u16) id < 0x18) {
        func_8008BA70(id);
    }
}

static __inline__ s32 isCarrierNear(S3Carrier *obj, Obj7F4 *player, s32 range) {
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

static __inline__ void followPlayer(S3Carrier *obj, Obj7F4 *player, s32 factor) {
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

/* a part keeps its place on the hull */
#define attachPart(part) \
    { \
        Vec3 *mount = (part)->mount; \
        Vec3 *angle; \
    \
        (part)->motion.accel.x = 0; \
        (part)->motion.accel.y = 0; \
        (part)->motion.accel.z = 0; \
        (part)->motion.speed.x = 0; \
        (part)->motion.speed.y = 0; \
        (part)->motion.speed.z = 0; \
        (part)->motion.pos.x = mount->x; \
        (part)->motion.pos.y = mount->y; \
        (part)->motion.pos.z = mount->z; \
        angle = (part)->angle; \
        (part)->spin.accel.x = 0; \
        (part)->spin.accel.y = 0; \
        (part)->spin.accel.z = 0; \
        (part)->spin.speed.x = 0; \
        (part)->spin.speed.y = 0; \
        (part)->spin.speed.z = 0; \
        (part)->spin.pos.x = angle->x; \
        (part)->spin.pos.y = angle->y; \
        (part)->spin.pos.z = angle->z; \
    }

/* a destroyed part falls */
#define dropPart(part) \
    { \
        (part)->motion.accel.y += -0x16C1; \
        (part)->spin.accel.x += 0x205D0; \
        updateMotion(&(part)->motion, 0x28); \
        updateSpin(&(part)->spin, 0x28); \
    }

static __inline__ s32 randomFall(void) {
    return ((s32) ((nextRandom() >> 0x10) * 0xF) >> 0xE) + 0x5A;
}

static __inline__ void placeEngine(S3Engine *engine, s32 x, s32 y, s32 z) {
    engine->matrix.t[0] = x;
    engine->matrix.t[1] = y;
    engine->matrix.t[2] = z;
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

static __inline__ void unlockEngine(S3Engine *engine) {
    s32 i;

    for (i = 0; i < 2; i++) {
        unlock(&engine->locks[i]);
    }
}

static __inline__ void hitEngine(S3Engine *engine) {
    s32 i;

    for (i = 0; i < 2; i++) {
        if (engine->glows[i].unk1 == 2) {
            func_800735E0(engine->owner, engine->glows[i].unk8, D_80017058);
            playSoundCycleB(&engine->points[i], 1, 4);
            engine->health -= engine->glows[i].unk6 / 2;
            func_801344F4(engine->glows[i].unk6 / 2);
        }
    }
    for (i = 0; i < 2; i++) {
        if (engine->locks[i].unk1 != 0) {
            func_80064F04(engine->owner, &engine->points[i + 2], D_80015A24, 0x34);
            playSoundCycleB(&engine->points[i + 2], 2, 3);
            engine->health -= engine->locks[i].damage;
            func_801344F4(engine->locks[i].damage);
        }
    }
    if (engine->health <= 0) {
        engine->broken = 1;
        engine->state = 0;
        engine->damage = 1;
        engine->damageTimer = 0;
        unlockEngine(engine);
        func_801344F4(500);
        func_8005E70C(engine->owner, engine, &engine->motion.pos, &engine->spin.pos, 0x78);
    }
}

static __inline__ void moveEngine(S3Engine *engine) {
    switch (engine->damage) {
    case 0:
        attachPart(engine)
        break;
    case 1:
        switch (engine->damageTimer) {
        case 0:
            engine->wait = randomFall();
            engine->damageTimer = 1;
        case 1:
            if (--engine->wait < 0) {
                playSoundB(1, 0xC);
                func_8005E340(engine->owner, &engine->motion.pos, D_80121C70);
                func_800733D0(engine->owner, &engine->motion.pos, D_80016FD0);
                engine->damage = 2;
            }
            break;
        }
        dropPart(engine)
        break;
    case 2:
        break;
    }
}

static __inline__ void linkEngine(S3Engine *engine) {
    s32 i;

    for (i = 0; i < 2; i++) {
        linkGlow(&engine->glows[i]);
    }
    for (i = 0; i < 2; i++) {
        linkLock(&engine->locks[i]);
    }
}

#define updateEngine(obj, n) \
    { \
        S3Engine *engine = &(obj)->engines[n]; \
    \
        if ((obj)->engines[n].damage != 2) { \
            if ((obj)->engines[n].broken == 0) { \
                hitEngine(engine); \
            } \
            moveEngine(engine); \
            turnMatrix(&engine->matrix, &engine->spin.pos); \
            placeEngine(engine, engine->motion.pos.x, engine->motion.pos.y, engine->motion.pos.z); \
            placeHull(engine->points, engine->locks, D_80121C40, D_80121C60, 4, 2, &engine->matrix); \
            if (engine->health > 0) { \
                linkEngine(engine); \
            } \
            engine->unk180 += 0x55555555; \
        } \
    }

static __inline__ void unlockArm(S3Arm *arm) {
    s32 i;

    for (i = 0; i < 6; i++) {
        unlock(&arm->locks[i]);
    }
}

static __inline__ void hitArm(S3Arm *arm) {
    s32 i;

    for (i = 0; i < 8; i++) {
        if (arm->glows[i].unk1 == 2) {
            func_800735E0(arm->owner, arm->glows[i].unk8, D_80017058);
            playSoundCycleB(&arm->points[i], 1, 4);
            arm->health -= arm->glows[i].unk6 / 2;
            func_801344F4(arm->glows[i].unk6 / 2);
        }
    }
    for (i = 0; i < 6; i++) {
        if (arm->locks[i].unk1 != 0) {
            func_80064F04(arm->owner, &arm->points[i + 8], D_80015A24, 0x34);
            playSoundCycleB(&arm->points[i + 8], 2, 3);
            arm->health -= arm->locks[i].damage;
            func_801344F4(arm->locks[i].damage);
        }
    }
    if (arm->health <= 0) {
        arm->broken = 1;
        arm->state = 2;
        arm->timer = 0;
        unlockArm(arm);
        func_801344F4(500);
    }
}

static __inline__ void moveArm(S3Arm *arm) {
    switch (arm->state) {
    case 1:
        switch (arm->timer) {
        case 0:
            arm->timer = 1;
            arm->wait = 0x2D;
        case 1:
            arm->recoil.x += 0xE38E;
            if (--arm->wait < 0) {
                func_80124FB0(arm->owner, &arm->points[8], &arm->spin.pos, 0x40);
                func_800539C8(arm->owner, &arm->points[8], D_80016FD0, &arm->spin.pos);
                playSoundAtB(&arm->points[8], 2, 2);
                arm->state = 0;
                arm->timer = 0;
            }
            break;
        }
    case 0:
        attachPart(arm)
        break;
    case 2:
        switch (arm->timer) {
        case 0:
            arm->wait = randomFall();
            arm->timer = 1;
        case 1:
            if (--arm->wait < 0) {
                playSoundAtB(&arm->motion.pos, 1, 0xC);
                func_8005E340(arm->owner, &arm->motion.pos, D_80121DC0);
                func_800733D0(arm->owner, &arm->motion.pos, D_80016FD0);
                arm->state = 3;
            }
            break;
        }
        dropPart(arm)
        break;
    }
}

static __inline__ void linkArm(S3Arm *arm) {
    s32 i;

    for (i = 0; i < 8; i++) {
        linkGlow(&arm->glows[i]);
    }
    for (i = 0; i < 6; i++) {
        linkLock(&arm->locks[i]);
    }
}

#define updateArm(obj, n) \
    { \
        S3Arm *arm = &(obj)->arms[n]; \
    \
        if ((obj)->arms[n].state != 3) { \
            if ((obj)->arms[n].broken == 0) { \
                hitArm(arm); \
            } \
            moveArm(arm); \
            springPull(arm->recoil, 0x28); \
            springStep(arm->recoil, 0x199); \
            springKeep(arm->recoil, 0x1000); \
            turnMatrix(&arm->matrix, &arm->spin.pos); \
            placeArm(arm, arm->motion.pos.x, arm->motion.pos.y, arm->motion.pos.z); \
            placeHull(arm->points, arm->locks, arm->isRight ? D_80121D20 : D_80121CB0, D_80121D90, 14, 6, &arm->matrix); \
            if (arm->health > 0) { \
                linkArm(arm); \
            } \
        } \
    }

static __inline__ void setBeamModel(S3BeamGun *beam) {
    beam->model = D_801377C8[beam->index][beam->step] + (s32) D_8009C03C;
}

static __inline__ s32 isBeamOpen(S3BeamGun *beam) {
    if (beam->broken != 0) {
        return 0;
    }
    return beam->step == 8;
}

static __inline__ void updateBeam(S3BeamGun *beam) {
    if (beam->broken == 0) {
        switch (beam->state) {
        case 0:
            break;
        case 1:
            switch (beam->timer) {
            case 0:
                beam->timer = 1;
                beam->wait = 3;
            case 1:
                if (--beam->wait < 0) {
                    beam->wait = 3;
                    if (++beam->step >= 9) {
                        beam->step = 8;
                        beam->state = 0;
                        beam->timer = 0;
                    }
                    setBeamModel(beam);
                }
                break;
            }
            break;
        case 2:
            switch (beam->timer) {
            case 0:
                beam->timer = 1;
                beam->wait = 3;
            case 1:
                if (--beam->wait < 0) {
                    beam->wait = 3;
                    if (--beam->step < 0) {
                        beam->step = 0;
                        beam->state = 0;
                        beam->timer = 0;
                    }
                    setBeamModel(beam);
                }
                break;
            }
            break;
        }
        if (isBeamOpen(beam)) {
            springPull(beam->width, 0xCC);
            springStep(beam->width, 0x199);
            springKeep(beam->width, 0x400);
        } else {
            beam->width.x = 0;
            beam->width.y = 0;
            beam->width.z = 0;
        }
    }
}

static __inline__ void updateCore(S3Core *core, Vec3 *pos, Vec3 *angle) {
    if (core->broken == 0) {
        if (core->state == 1) {
            switch (core->timer) {
            case 0:
                core->timer = 1;
                core->wait = 0x3C;
            case 1:
                core->glow.x += 0xE38E;
                if (--core->wait < 0) {
                    func_80124FB0(core->owner, pos, angle, 0x50);
                    func_800539C8(core->owner, pos, D_80016FD0, angle);
                    playSoundAtB(pos, 2, 2);
                    core->state = 0;
                    core->timer = 0;
                }
                break;
            }
        }
        springPull(core->glow, 0x28);
        springStep(core->glow, 0x199);
        springKeep(core->glow, 0x1800);
    }
}

void func_8012DCEC(S3Carrier *obj) {
    s32 i;

    if (obj->unk1194 == 0) {
        func_8012C73C(obj);
    }
    switch (obj->mode) {
    case 0:
        func_801310FC(obj);
        break;
    case 1:
        func_80131530(obj);
        break;
    case 2:
        func_80132124(obj);
        break;
    case 3:
        func_801327E0(obj);
        break;
    case 4:
        func_8013333C(obj);
        if (TASK(obj)->update == 0) {
            return;
        }
        break;
    case 5:
        break;
    }
    if (obj->visible != 0) {
        for (i = 0; i < 4; i++) {
            if (obj->beams[i].broken != 0) {
                if (((nextRandom() >> 0x10) & 3) == 0) {
                    Vec3 *point = getPlace(&obj->points[i]);
                    Vec3 spot;

                    spot.x = (nextRandom() >> 0x16) - 0x200;
                    spot.y = 0;
                    spot.z = (nextRandom() >> 0x16) - 0x200;
                    spot.x += point->x;
                    spot.y += point->y;
                    spot.z += point->z;
                    func_80064F04(obj, &spot, D_8001567C, 0x1A);
                }
            }
        }
        smokeCore(obj, 0, 11, -0x400, 0x15, 0x400)
        smokeCore(obj, 1, 4, -0xC00, 0x16, 0x200)
        smokeCore(obj, 2, 5, -0xC00, 0x16, 0x200)
    }
    if (obj->voiceTime > 0 && --obj->voiceTime <= 0) {
        stopVoice(obj->voice);
    }
    if (!isCarrierNear(obj, D_8009C064, 0x14000)) {
        followPlayer(obj, D_8009C064, 0x14);
    }
    turnMatrix(obj->matrix, &obj->spin.pos);
    placeCarrier(obj, obj->motion.pos.x, obj->motion.pos.y, obj->motion.pos.z);
    placeHull(obj->hull, obj->locks, D_80121834, D_80121AD4, 0x54, 39, (Matrix *) obj->matrix);
    updateEngine(obj, 0)
    updateEngine(obj, 1)
    updateArm(obj, 0)
    updateArm(obj, 1)
    for (i = 0; i < 4; i++) {
        updateBeam(&obj->beams[i]);
    }
    for (i = 1; i < 3; i++) {
        updateCore(&obj->cores[i], &obj->points[i + 3], &obj->spin.pos);
    }
    if (obj->health > 0) {
        for (i = 0; i < 30; i++) {
            linkGlow(&obj->glows[i]);
        }
        for (i = 0; i < 39; i++) {
            linkLock(&obj->locks[i]);
        }
    }
}

static __inline__ s32 isCruiserNear(S3Carrier *obj, s32 range) {
    s32 d;

    d = obj->motion.pos.x - D_8009C064->unk34;
    if (abs(d) > range) {
        return 0;
    }
    d = obj->motion.pos.y - D_8009C064->unk38;
    if (abs(d) > range) {
        return 0;
    }
    d = obj->motion.pos.z - D_8009C064->unk3C;
    return abs(d) <= range;
}

void func_801310FC(S3Carrier *obj) {
    Vec3 dir;

    if (D_800A7C34 != 0) {
        func_8007897C(&dir, 0xE38E, obj->spin.pos.x, obj->spin.pos.y);
    } else {
        func_8007897C(&dir, 0x2D82, obj->spin.pos.x, obj->spin.pos.y);
    }
    obj->motion.accel.x += dir.x;
    obj->motion.accel.y += dir.y;
    obj->motion.accel.z += dir.z;
    obj->spin.accel.z += getTurn(0, obj->spin.pos.z, 0x28);
    updateMotion(&obj->motion, 0x199);
    updateSpin(&obj->spin, 0x199);
    if (isCruiserNear(obj, 0xA000)) {
        obj->mode = 1;
        obj->step = 0;
    }
}

/* near = whether the player is less than range away from pos, on each axis */
#define checkPlayerNear(near, pos, range) \
    { \
        Obj7F4 *player = D_8009C064; \
        s32 max = range; \
        s32 d; \
    \
        d = pos.x - player->unk34; \
        if (abs(d) > max) { \
            near = 0; \
        } else { \
            d = pos.y - player->unk38; \
            if (abs(d) > max) { \
                near = 0; \
            } else { \
                d = pos.z - player->unk3C; \
                near = max >= abs(d); \
            } \
        } \
    }

#define pushCarrier(obj, push, speed) \
    { \
        func_8007897C(&push, speed, (obj)->spin.pos.x, (obj)->spin.pos.y); \
        (obj)->motion.accel.x += push.x; \
        (obj)->motion.accel.y += push.y; \
        (obj)->motion.accel.z += push.z; \
    }

static __inline__ s32 randomStep(void) {
    return ((s32) ((nextRandom() >> 0x10) * 2) >> 0x10) + 1;
}

static __inline__ void shootNear(S3Carrier *obj) {
    s32 i;
    s32 near;

    checkPlayerNear(near, obj->ends[6], 0x6400);
    if (near) {
        Vec3 angle;

        func_80078A9C(&angle, &obj->motion.pos, &D_8009C064->unk34);
        for (i = 0; i < 2; i++) {
            func_80136C48(obj, &obj->ports[(nextRandom() >> 0x10) * 0xC >> 0x10], (Obj8_4 *) &angle, 1);
        }
        if (((nextRandom() >> 0x10) & 3) == 0) {
            playSoundAtB(&obj->motion.pos, 2, 0);
        }
    }
}

void func_80131530(S3Carrier *obj) {
    Vec3 push;
    s32 near;
    s32 port;

    switch (obj->step) {
    case 0:
        obj->step = 1;
        obj->timer = 0x1E;
        obj->elapsed = 0;
        obj->nearTime = 0;
        obj->startHealth = obj->health;
        /* fallthrough */
    case 1:
        if (--obj->timer < 0) {
            obj->step += randomStep();
            obj->timer = ((s32) ((nextRandom() >> 0x10) * 0x3C) >> 0x10) + 0x5A;
        }
        break;
    case 2:
        obj->spin.accel.y -= 0x143A27;
        obj->spin.accel.z += 0x61172;
        if (--obj->timer < 0) {
            obj->timer = ((s32) ((nextRandom() >> 0x10) * 0x3C) >> 0x10) + 0x3C;
            obj->step = 1;
        }
        break;
    case 3:
        obj->spin.accel.y += 0x143A27;
        obj->spin.accel.z -= 0x61172;
        if (--obj->timer < 0) {
            obj->timer = ((s32) ((nextRandom() >> 0x10) * 0x3C) >> 0x10) + 0x3C;
            obj->step = 1;
        }
        break;
    }
    if (D_800A7C34 != 0) {
        pushCarrier(obj, push, 0xE38E);
    } else {
        pushCarrier(obj, push, 0x2D82);
    }
    shootNear(obj);
    checkPlayerNear(near, obj->ends[7], 0x6400);
    if (near) {
        if (isEven(nextRandom() >> 0x10)) {
            port = ((s32) ((nextRandom() >> 0x10) * 0xE) >> 0x10) + 12;
            func_80123C74(obj, &obj->ports[port], &obj->spin.pos);
            if (isEven(nextRandom() >> 0x10)) {
                playSound(2, ((s32) ((nextRandom() >> 0x10) * 5) >> 0x10) + 5);
            }
        }
    }
    checkPlayerNear(near, obj->ends[4], 0x6400);
    if (near) {
        if (((nextRandom() >> 0x10) & 0x3F) == 0 && obj->cores[1].broken == 0) {
            obj->cores[1].state = 1;
            obj->cores[1].timer = 0;
        }
        if (((nextRandom() >> 0x10) & 0x3F) == 0 && obj->cores[2].broken == 0) {
            obj->cores[2].state = 1;
            obj->cores[2].timer = 0;
        }
        if (((nextRandom() >> 0x10) & 0x3F) == 0 && obj->arms[0].broken == 0) {
            obj->arms[0].state = 1;
            obj->arms[0].timer = 0;
        }
        if (((nextRandom() >> 0x10) & 0x3F) == 0 && obj->arms[1].broken == 0) {
            obj->arms[1].state = 1;
            obj->arms[1].timer = 0;
        }
    }
    obj->elapsed++;
    if (obj->health < obj->startHealth - 0x7D0 || obj->elapsed > 0x12C) {
        if (isCruiserNear(obj, 0xA000)) {
            obj->mode = 2;
            obj->step = 0;
        }
    }
    checkPlayerNear(near, obj->ends[7], 0x6400);
    if (near) {
        if (++obj->nearTime > 0xB4) {
            obj->mode = 3;
            obj->step = 0;
        }
    }
    obj->spin.accel.x += getTurn(0, obj->spin.pos.x, 4);
    obj->spin.accel.z += getTurn(0, obj->spin.pos.z, 4);
    updateMotion(&obj->motion, 0x199);
    updateSpin(&obj->spin, 0x199);
}

static __inline__ void closeBeam(S3BeamGun *beam) {
    beam->state = 2;
    beam->timer = 0;
}

static __inline__ void resetBeam(S3BeamGun *beam) {
    beam->width.x = 0;
    beam->width.y = 0;
    beam->width.z = 0x400;
}

void func_80132124(S3Carrier *obj) {
    Vec3 thrust;
    s32 i;

    switch (obj->step) {
    case 0:
        obj->timer = 0x1E;
        obj->step++;
        /* fallthrough */
    case 1:
        if (--obj->timer < 0) {
            obj->beams[0].state = 1;
            obj->beams[0].timer = 0;
            obj->beams[2].state = 1;
            obj->beams[2].timer = 0;
            playSound(1, 0);
            obj->timer = 3;
            obj->step++;
        }
        break;
    case 2:
        if (--obj->timer < 0) {
            obj->beams[1].state = 1;
            obj->beams[1].timer = 0;
            obj->timer = 3;
            obj->step++;
        }
        break;
    case 3:
        if (--obj->timer < 0) {
            obj->beams[3].state = 1;
            obj->beams[3].timer = 0;
            obj->timer = 0x1E;
            obj->step++;
        }
        break;
    case 4:
        if (--obj->timer < 0) {
            obj->timer = 0xF0;
            obj->step++;
        }
        break;
    case 5: {
        u32 index;

        if (isEven(nextRandom() >> 0x10)) {
            func_80124534(obj, &obj->motion.pos);
            if (isEven(nextRandom() >> 0x10)) {
                playSound(2, (s32) ((nextRandom() >> 0x10) * 5) >> 0x10);
            }
        }
        index = (nextRandom() >> 0x10) * 0xC >> 0x10;
        if ((s32) index < 4) {
            resetBeam(&obj->beams[index]);
        }
        if (--obj->timer < 0) {
            for (i = 3; i >= 0; i--) {
                closeBeam(&obj->beams[i]);
            }
            obj->mode = 1;
            obj->step = 0;
        }
        break;
    }
    }
    if (obj->beams[0].broken != 0 && obj->beams[1].broken != 0 && obj->beams[2].broken != 0 && obj->beams[3].broken != 0) {
        obj->mode = 1;
        obj->step = 0;
    }
    if (D_800A7C34 != 0) {
        func_8007897C(&thrust, 0xE38E, obj->spin.pos.x, obj->spin.pos.y);
        obj->motion.accel.x += thrust.x;
        obj->motion.accel.y += thrust.y;
        obj->motion.accel.z += thrust.z;
    }
    obj->spin.accel.x += getTurn(0, obj->spin.pos.x, 4);
    obj->spin.accel.z += getTurn(0, obj->spin.pos.z, 4);
    updateMotion(&obj->motion, 0x199);
    updateSpin(&obj->spin, 0x199);
}

u8 D_80121E2C[24] IN_RODATA = { 255, 255, 192, 58, 0, 64, 0, 0, 68, 0, 0, 0, 60, 0, 0, 0, 15, 0, 0, 0, 2, 0, 0, 0 };

u8 D_80121E44[16] IN_RODATA = { 128, 128, 128, 58, 128, 1, 0, 24, 30, 0, 0, 0, 0, 0, 0, 0 };

static __inline__ void setBehind(Vec3 *spot, s32 pitch, s32 yaw) {
    func_8007897C(spot, -0x1800, pitch, yaw);
}

static __inline__ void emitSmoke(void *owner, Vec3 *spot, Vec3 *angle) {
    func_800539C8(owner, spot, D_80016FD0, angle);
}

#define smokeEngine(obj, i, spot) \
    { \
        Vec3 *angle = &(obj)->engines[i].spin.pos; \
    \
        setBehind(&spot, (obj)->engines[i].spin.pos.x, (obj)->engines[i].spin.pos.y); \
        spot.x += (obj)->engines[i].motion.pos.x; \
        spot.y += (obj)->engines[i].motion.pos.y; \
        spot.z += (obj)->engines[i].motion.pos.z; \
        emitSmoke((obj)->engines[i].owner, &spot, angle); \
    }

void func_801327E0(S3Carrier *obj) {
    Vec3 push;
    Vec3 back;
    Vec3 spot;

    switch (obj->step) {
    case 0:
        obj->step = 1;
        obj->timer = 0x4B;
        /* fallthrough */
    case 1: {
        obj->spin.accel.x -= 0x143A27;
        pushCarrier(obj, push, 0x2D82);
        if (--obj->timer < 0) {
            obj->timer = 0x78;
            obj->step++;
            if (obj->engines[0].broken == 0) {
                obj->engines[0].state = 0;
            }
            if (obj->engines[1].broken == 0) {
                obj->engines[1].state = 0;
            }
        }
        break;
    }
    case 2: {
        obj->spin.accel.y -= 0x28744E;
        pushCarrier(obj, back, -0x1C71C);
        if (--obj->timer < 0) {
            obj->timer = 0x4B;
            obj->step++;
            if (obj->engines[0].broken == 0) {
                obj->engines[0].state = 1;
            }
            smokeEngine(obj, 0, spot);
            if (obj->engines[1].broken == 0) {
                obj->engines[1].state = 1;
            }
            smokeEngine(obj, 1, spot);
        }
        break;
    }
    case 3: {
        obj->spin.accel.x += 0x143A27;
        pushCarrier(obj, spot, 0x2D82);
        if (--obj->timer < 0) {
            obj->mode = 1;
            obj->step = 0;
        }
        break;
    }
    }
    obj->spin.accel.z += getTurn(0, obj->spin.pos.z, 0x28);
    {
        s32 i;
        s32 near;
        s32 port;

        checkPlayerNear(near, obj->ends[6], 0x6400);
        if (near) {
            Vec3 angle;

            func_80078A9C(&angle, &obj->motion.pos, &D_8009C064->unk34);
            for (i = 0; i < 2; i++) {
                func_80136C48(obj, &obj->ports[(nextRandom() >> 0x10) * 0xC >> 0x10], (Obj8_4 *) &angle, 1);
            }
            if (((nextRandom() >> 0x10) & 3) == 0) {
                playSoundAtB(&obj->motion.pos, 2, 0);
            }
        }
        checkPlayerNear(near, obj->ends[7], 0x6400);
        if (near) {
            Vec3 angle;

            func_80078A9C(&angle, &obj->motion.pos, &D_8009C064->unk34);
            port = ((s32) ((nextRandom() >> 0x10) * 0xE) >> 0x10) + 12;
            func_80136C48(obj, &obj->ports[port], (Obj8_4 *) &angle, 1);
            if (((nextRandom() >> 0x10) & 3) == 0) {
                playSoundAtB(&obj->motion.pos, 2, 0);
            }
        }
        checkPlayerNear(near, obj->ends[4], 0x6400);
        if (near) {
            if (((nextRandom() >> 0x10) & 0x3F) == 0 && obj->cores[1].broken == 0) {
                obj->cores[1].state = 1;
                obj->cores[1].timer = 0;
            }
            if (((nextRandom() >> 0x10) & 0x3F) == 0 && obj->cores[2].broken == 0) {
                obj->cores[2].state = 1;
                obj->cores[2].timer = 0;
            }
            if (((nextRandom() >> 0x10) & 0x3F) == 0 && obj->arms[0].broken == 0) {
                obj->arms[0].state = 1;
                obj->arms[0].timer = 0;
            }
            if (((nextRandom() >> 0x10) & 0x3F) == 0 && obj->arms[1].broken == 0) {
                obj->arms[1].state = 1;
                obj->arms[1].timer = 0;
            }
        }
    }
    updateMotion(&obj->motion, 0x199);
    updateSpin(&obj->spin, 0x199);
}

static __inline__ void shakePad(s32 frames, s32 power) {
    if (D_800A7E90.unk4 == 0 && D_8009C014 != 0) {
        Obj_8010A100 *pad = &D_8010A100;

        pad->unk8[1] = frames;
        pad->active[1] = power;
    }
}

static __inline__ void dropEngine(S3Engine *engine) {
    s32 i;

    for (i = 0; i < 2; i++) {
        unlock(&engine->locks[i]);
    }
    func_8005E70C(engine->owner, engine, &engine->motion.pos, &engine->spin.pos, 0x78);
}

/* an explosion somewhere on the hull */
static __inline__ void explodeHull(S3Carrier *obj) {
    s32 i = (s32) ((nextRandom() >> 0x10) * 0x1E) >> 0x10;

    func_80064F04(obj, &obj->hull[i], (s32) D_80015A24, 0x34);
    playSoundCycleB(&obj->hull[i], 2, 3);
    func_8005C0A4(obj, &obj->hull[i], D_80121C24);
}

void func_8013333C(S3Carrier *obj) {
    Vec3 push;
    Vec3 dive;

    switch (obj->step) {
    case 0:
        obj->timer = 0x5A;
        obj->step++;
        /* fallthrough */
    case 1:
        pushCarrier(obj, push, 0xB60B);
        obj->spin.accel.x += getTurn(0x15555555, obj->spin.pos.x, 4);
        obj->spin.accel.z += getTurn(0, obj->spin.pos.z, 0x28);
        if (((nextRandom() >> 0x10) & 3) == 0) {
            explodeHull(obj);
        }
        if (--obj->timer < 0) {
            obj->timer = 0xF0;
            obj->step++;
            clearFlag1();
        }
        break;
    case 2:
        pushCarrier(obj, dive, 0x2AAAA);
        obj->spin.accel.x += getTurn(0x2AAAAAAA, obj->spin.pos.x, 0x14);
        obj->spin.accel.z += 0x143A27;
        if (((nextRandom() >> 0x10) & 0x1F) == 0) {
            S3Engine *engine = &obj->engines[0];

            if (!(obj->engines[0].damage >= 1 && obj->engines[0].damage <= 2)) {
                obj->engines[0].broken = 1;
                obj->engines[0].health = 0;
                obj->engines[0].damage = 1;
                obj->engines[0].damageTimer = 0;
                dropEngine(engine);
            }
        }
        if (((nextRandom() >> 0x10) & 0x1F) == 0) {
            S3Engine *engine = &obj->engines[1];

            if (!(obj->engines[1].damage >= 1 && obj->engines[1].damage <= 2)) {
                obj->engines[1].broken = 1;
                obj->engines[1].health = 0;
                obj->engines[1].damage = 1;
                obj->engines[1].damageTimer = 0;
                dropEngine(engine);
            }
        }
        if (((nextRandom() >> 0x10) & 0x1F) == 0) {
            S3Arm *arm = &obj->arms[0];

            if (!(obj->arms[0].state >= 2 && obj->arms[0].state <= 3)) {
                obj->arms[0].broken = 1;
                obj->arms[0].health = 0;
                obj->arms[0].state = 2;
                obj->arms[0].timer = 0;
                unlockArm(arm);
            }
        }
        if (((nextRandom() >> 0x10) & 0x1F) == 0) {
            S3Arm *arm = &obj->arms[1];

            if (!(obj->arms[1].state >= 2 && obj->arms[1].state <= 3)) {
                obj->arms[1].broken = 1;
                obj->arms[1].health = 0;
                obj->arms[1].state = 2;
                obj->arms[1].timer = 0;
                unlockArm(arm);
            }
        }
        if (((nextRandom() >> 0x10) & 3) == 0) {
            explodeHull(obj);
        }
        if (--obj->timer < 0) {
            func_8005E3F4(obj, &obj->motion.pos, D_80121E2C);
            func_800733D0(obj, &obj->motion.pos, (s32) D_80121E44);
            obj->timer = 0x1E;
            obj->step++;
            setFocus(&obj->motion.pos);
        }
        break;
    case 3:
        if (--obj->timer < 0) {
            playSoundB(2, 6);
            shakePad(0x3C, 0x40);
            obj->visible = 0;
            obj->timer = 0x5A;
            obj->step++;
        }
        break;
    case 4:
        if (--obj->timer < 0) {
            setFocus(NULL);
            TASK(obj)->update = 0;
            return;
        }
        break;
    }
    updateMotion(&obj->motion, 0x199);
    updateSpin(&obj->spin, 0x199);
}

const char D_80121E68[] IN_RODATA = "(%4d)\n";

const char D_80121E70[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80121E80[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80121E94[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80121EAC[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80121EC0[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80121ED4[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

StarColors D_80121EEC IN_RODATA = { { 32, 32, 32, 82 }, { 0, 0, 0, 82 } };

const char D_80121EF4[] IN_RODATA = "(%4d)\n";

const char D_80121EFC[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80121F0C[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80121F20[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80121F38[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80121F4C[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80121F60[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_80121F78[8] IN_RODATA = { 0x3A000000, 0x3A5C5C5C, 0x3A5C5C5C, 0x3A5C5C5C, 0x3A4E4E4E, 0x3A323232, 0x3A191919, 0x3A000000 };

S3Obj_80121F98 D_80121F98 IN_RODATA = { { 120, 31, 18, 128 }, 2 };

u8 D_80121F9D IN_RODATA = 0;

u8 D_80121F9E IN_RODATA = 1;

u8 D_80121FA0[20] IN_RODATA = { 32, 40, 32, 36, 170, 0, 0, 0, 0, 1, 0, 0, 30, 0, 0, 0, 1, 0, 0, 0 };

u8 D_80121FB4[8] IN_RODATA = { 255, 255, 128, 58, 0, 6, 0, 0 };

const char D_80121FBC[] IN_RODATA = "(%4d)\n";

const char D_80121FC4[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80121FD4[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80121FE8[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80122000[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80122014[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80122028[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_80122040[12] IN_RODATA = { 128, 0, 0, 0, 255, 128, 0, 82, 15, 0, 0, 0 };

const char D_8012204C[] IN_RODATA = "(%4d)\n";

const char D_80122054[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80122064[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80122078[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80122090[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_801220A4[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_801220B8[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_801220D0[12] IN_RODATA = { 128, 0, 0, 0, 32, 32, 32, 82, 0, 0, 0, 0 };

const char D_801220DC[] IN_RODATA = "(%4d)\n";

const char D_801220E4[] IN_RODATA = "(%d, %d, %d)\n";

const char D_801220F4[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80122108[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80122120[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80122134[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80122148[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_80122160[25] IN_RODATA = {
    0, 0, 0, 896, 90, 0x02D82D82, 0, 0x02D82D82, 384, 45, 0, 0, 0, 384, 0x0001001E, 0, 0, 0, 768, 60, 0,
    0, 0, 3328, 120,
};

s32 D_801221C4[10] IN_RODATA = { 60416, 62976, 0x0500F600, 64256, 0, 0, 0x05000A00, 64256, 5120, 62976 };

u8 D_801221EC[40] IN_RODATA = {
    96, 33, 18, 128, 196, 33, 18, 128, 0, 0, 0, 0, 0, 32, 0, 0, 0, 192, 255, 255, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 5, 0, 0, 0, 5, 0, 0, 0,
};

s32 D_80122214[20] IN_RODATA = { 0, 0, 0, 384, 0x0004003C, 0xFBBBBBBC, 0, 0, 256, 0x0001001E, 0, 0, 0, 768, 90, 0, 0, 0, 1664, 60 };

s32 D_80122264[6] IN_RODATA = { 62976, 62976, 0, 0, 2560, 62976 };

u8 D_8012227C[40] IN_RODATA = {
    20, 34, 18, 128, 100, 34, 18, 128, 0, 0, 0, 0, 0, 0, 0, 0, 0, 240, 0, 0, 0, 0, 0, 0, 0, 0, 0, 128, 0,
    0, 0, 0, 4, 0, 0, 0, 3, 0, 0, 0,
};

s32 D_801222A4[25] IN_RODATA = {
    0, 0, 0, 384, 0x0001002D, 0, 0xFC71C71D, 0, 256, 0x0004001E, 0, 0, 0x04444444, 256, 30, 0, 0, 0, 768,
    90, 0, 0, 0, 1664, 60,
};

s32 D_80122308[6] IN_RODATA = { 0xF600F600, 62976, 0, 0, 0xF6000A00, 62976 };

u8 D_80122320[40] IN_RODATA = {
    164, 34, 18, 128, 8, 35, 18, 128, 0, 25, 0, 0, 0, 0, 0, 0, 0, 240, 0, 0, 0, 0, 0, 0, 0, 0, 0, 128, 0,
    0, 0, 64, 5, 0, 0, 0, 3, 0, 0, 0,
};

s32 D_80122348[25] IN_RODATA = {
    0, 0, 0, 384, 0x0001002D, 0, 0x038E38E3, 0, 256, 0x0004001E, 0, 0, 0x04444444, 256, 30, 0, 0, 0, 768,
    90, 0, 0, 0, 1664, 60,
};

s32 D_801223AC[6] IN_RODATA = { 0xF600F600, 62976, 0, 0, 0xF6000A00, 62976 };

u8 D_801223C4[40] IN_RODATA = {
    72, 35, 18, 128, 172, 35, 18, 128, 0, 231, 255, 255, 0, 0, 0, 0, 0, 240, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    128, 0, 0, 0, 192, 5, 0, 0, 0, 3, 0, 0, 0,
};

s32 D_801223EC[30] IN_RODATA = {
    0, 0, 0, 384, 30, 0, 0, 0, 384, 0x0001003C, 0xFD27D27E, 0, 0, 384, 90, 0, 0, 0, 384, 0x0008000F, 0,
    0xFF49F4A0, 0, 768, 0x80000096, 0, 0, 0, 1664, 60,
};

s32 D_80122464[10] IN_RODATA = { 60416, 5120, 0x0A00F600, 2560, 0, 0, 0x0A000A00, 2560, 5120, 5120 };

u8 D_8012248C[40] IN_RODATA = {
    236, 35, 18, 128, 100, 36, 18, 128, 0, 0, 0, 0, 0, 0, 0, 0, 0, 250, 0, 0, 0, 0, 0, 0, 0, 0, 0, 128, 0,
    0, 0, 0, 6, 0, 0, 0, 5, 0, 0, 0,
};

s32 D_801224B4[35] IN_RODATA = {
    0, 0, 0, 1280, 30, 0xFDDDDDDE, 0, 0, 128, 0x8000001E, 0, 0, 0, 384, 0x00040006, 0, 0, 0, 768,
    0x0001003C, 0xFDDDDDDE, 0, 0, 128, 0x0001003C, 0, 0, 0, 768, 0x00010096, 0, 0, 0, 1664, 60,
};

s32 D_80122540[10] IN_RODATA = { 60416, 5120, 0x0A00F600, 2560, 0, 0, 0x0A00F600, 62976, 60416, 60416 };

u8 D_80122568[40] IN_RODATA = {
    180, 36, 18, 128, 64, 37, 18, 128, 0, 0, 0, 0, 0, 106, 255, 255, 0, 150, 0, 0, 0, 0, 0, 192, 0, 0, 0,
    0, 0, 0, 0, 0, 7, 0, 0, 0, 5, 0, 0, 0,
};

s32 D_80122590[35] IN_RODATA = {
    0, 0, 0, 1280, 30, 0x02222222, 0, 0, 128, 0x8000001E, 0, 0, 0, 384, 0x00040006, 0, 0, 0, 768,
    0x0001003C, 0x02222222, 0, 0, 128, 0x0001003C, 0, 0, 0, 768, 0x00010096, 0, 0, 0, 1664, 60,
};

s32 D_8012261C[10] IN_RODATA = { 60416, 5120, 0x0A00F600, 2560, 0, 0, 0x0A00F600, 62976, 60416, 60416 };

u8 D_80122644[40] IN_RODATA = {
    144, 37, 18, 128, 28, 38, 18, 128, 0, 0, 0, 0, 0, 150, 0, 0, 0, 150, 0, 0, 0, 0, 0, 64, 0, 0, 0, 0, 0,
    0, 0, 0, 7, 0, 0, 0, 5, 0, 0, 0,
};

s32 D_8012266C[35] IN_RODATA = {
    0, 0, 0, 1280, 30, 0, 0xFDDDDDDE, 0, 128, 0x8000001E, 0, 0, 0, 384, 0x00040006, 0, 0, 0, 768,
    0x0001003C, 0, 0xFDDDDDDE, 0, 128, 0x0001003C, 0, 0, 0, 768, 0x00010096, 0, 0, 0, 1664, 60,
};

s32 D_801226F8[10] IN_RODATA = { 60416, 5120, 0x0A00F600, 2560, 0, 0, 0x0A00F600, 62976, 60416, 60416 };

u8 D_80122720[40] IN_RODATA = {
    108, 38, 18, 128, 248, 38, 18, 128, 0, 150, 0, 0, 0, 0, 0, 0, 0, 150, 0, 0, 0, 0, 0, 0, 0, 0, 0, 192,
    0, 0, 0, 0, 7, 0, 0, 0, 5, 0, 0, 0,
};

s32 D_80122748[35] IN_RODATA = {
    0, 0, 0, 1280, 30, 0, 0x02222222, 0, 128, 0x8000001E, 0, 0, 0, 384, 0x00040006, 0, 0, 0, 768,
    0x0001003C, 0, 0x02222222, 0, 128, 0x0001003C, 0, 0, 0, 768, 0x00010096, 0, 0, 0, 1664, 60,
};

s32 D_801227D4[10] IN_RODATA = { 60416, 5120, 0x0A00F600, 2560, 0, 0, 0x0A00F600, 62976, 60416, 60416 };

u8 D_801227FC[40] IN_RODATA = {
    72, 39, 18, 128, 212, 39, 18, 128, 0, 106, 255, 255, 0, 0, 0, 0, 0, 150, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    64, 0, 0, 0, 0, 7, 0, 0, 0, 5, 0, 0, 0,
};

s32 D_80122824[30] IN_RODATA = {
    0, 0, 0, 1280, 30, 0, 0, 0, 384, 0x00040006, 0, 0x00B60B60, 0, 768, 0x0001001E, 0, 0, 0, 768,
    0x0001001E, 0, 0, 0, 768, 0x80000078, 0, 0, 0, 1664, 60,
};

s32 D_8012289C[10] IN_RODATA = { 60416, 5120, 0x0A00F600, 2560, 0, 0, 0x0A00F600, 62976, 60416, 60416 };

u8 D_801228C4[40] IN_RODATA = {
    36, 40, 18, 128, 156, 40, 18, 128, 0, 0, 0, 0, 0, 0, 0, 0, 0, 106, 255, 255, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 6, 0, 0, 0, 5, 0, 0, 0,
};

s32 D_801228EC[30] IN_RODATA = {
    0, 0, 0, 1280, 30, 0, 0, 0, 384, 0x00040006, 0, 0x02222222, 0, 768, 0x0001001E, 0, 0, 0, 768,
    0x0001001E, 0, 0, 0, 768, 0x80000078, 0, 0, 0, 1664, 60,
};

s32 D_80122964[10] IN_RODATA = { 60416, 5120, 0x0A00F600, 2560, 0, 0, 0x0A00F600, 62976, 60416, 60416 };

u8 D_8012298C[40] IN_RODATA = {
    236, 40, 18, 128, 100, 41, 18, 128, 0, 0, 0, 0, 0, 0, 0, 0, 0, 106, 255, 255, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 6, 0, 0, 0, 5, 0, 0, 0,
};

s32 D_801229B4[30] IN_RODATA = {
    0, 0, 0, 1280, 30, 0, 0, 0, 384, 0x00040006, 0, 0xFF49F4A0, 0, 768, 0x0001001E, 0, 0, 0, 768,
    0x0001001E, 0, 0, 0, 768, 0x80000078, 0, 0, 0, 1664, 60,
};

s32 D_80122A2C[10] IN_RODATA = { 60416, 5120, 0x0A00F600, 2560, 0, 0, 0x0A00F600, 62976, 60416, 60416 };

u8 D_80122A54[40] IN_RODATA = {
    180, 41, 18, 128, 44, 42, 18, 128, 0, 0, 0, 0, 0, 0, 0, 0, 0, 106, 255, 255, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 6, 0, 0, 0, 5, 0, 0, 0,
};

s32 D_80122A7C[30] IN_RODATA = {
    0, 0, 0, 1280, 30, 0, 0, 0, 384, 0x00040006, 0, 0xFDDDDDDE, 0, 768, 0x0001001E, 0, 0, 0, 768,
    0x0001001E, 0, 0, 0, 768, 0x80000078, 0, 0, 0, 1664, 60,
};

s32 D_80122AF4[10] IN_RODATA = { 60416, 5120, 0x0A00F600, 2560, 0, 0, 0x0A00F600, 62976, 60416, 60416 };

u8 D_80122B1C[40] IN_RODATA = {
    124, 42, 18, 128, 244, 42, 18, 128, 0, 0, 0, 0, 0, 0, 0, 0, 0, 106, 255, 255, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 6, 0, 0, 0, 5, 0, 0, 0,
};

s32 D_80122B44[25] IN_RODATA = {
    0, 0, 0, 384, 60, 0, 0, 0, 384, 0x0001005A, 0x00B60B60, 0, 0, 384, 30, 0, 0x00B60B60, 0x00B60B60, 768,
    0x80000078, 0, 0, 0, 1664, 60,
};

s32 D_80122BA8[26] IN_RODATA = {
    0xF8D2F361, 64888, 0xFD0B010D, 5947, 0xFD0B230F, 57101, 0xFB5B0E5F, 64996, 0x02F5CEEB, 64779,
    0xFA16DDFF, 57318, 0x021CE1DA, 5082, 7449, 5299, 0x02F5F46F, 51478, 0x0144010D, 58615, 5474, 51370,
    60600, 60562, 0x02881A4B, 60670,
};

u8 D_80122C10[40] IN_RODATA = {
    68, 43, 18, 128, 168, 43, 18, 128, 0, 64, 0, 0, 0, 128, 255, 255, 0, 128, 0, 0, 57, 142, 227, 248, 85,
    85, 85, 149, 0, 0, 0, 0, 5, 0, 0, 0, 13, 0, 0, 0,
};

s32 D_80122C38[30] IN_RODATA = {
    0, 0, 0x08888888, 512, 15, 0, 0, 0, 384, 6, 0, 0, 0x08888888, 512, 0x00070078, 0, 0, 0, 512,
    0x0008001E, 0x00B60B60, 0x00B60B60, 0, 768, 0x80000078, 0, 0, 0, 1664, 60,
};

s32 D_80122CB0[6] IN_RODATA = { 0x20000000, 0, 0xF0001BB3, 128, 0xF000E44D, 256 };

u8 D_80122CC8[40] IN_RODATA = {
    56, 44, 18, 128, 176, 44, 18, 128, 0, 0, 0, 0, 0, 0, 0, 0, 0, 96, 255, 255, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 6, 0, 0, 0, 3, 0, 0, 0,
};

u8 D_80122CF0[12] IN_RODATA = { 0, 0, 0, 0, 0, 0, 255, 255, 0, 0, 0, 0 };

u8 D_80122CFC[12] IN_RODATA = { 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0 };

u8 D_80122D08[192] IN_RODATA = {
    188, 114, 19, 128, 210, 0, 0, 0, 60, 115, 19, 128, 60, 0, 0, 0, 152, 115, 19, 128, 120, 0, 0, 0, 172,
    116, 19, 128, 60, 0, 0, 0, 8, 117, 19, 128, 90, 0, 0, 0, 60, 115, 19, 128, 60, 0, 0, 0, 152, 115, 19,
    128, 120, 0, 0, 0, 172, 116, 19, 128, 60, 0, 0, 0, 8, 117, 19, 128, 90, 0, 0, 0, 244, 115, 19, 128,
    60, 0, 0, 0, 80, 116, 19, 128, 120, 0, 0, 0, 100, 117, 19, 128, 60, 0, 0, 0, 192, 117, 19, 128, 120,
    0, 0, 0, 212, 118, 19, 128, 30, 0, 0, 0, 212, 118, 19, 128, 30, 0, 0, 0, 212, 118, 19, 128, 120, 0, 0,
    0, 28, 118, 19, 128, 156, 255, 255, 255, 108, 113, 19, 128, 90, 0, 0, 0, 120, 118, 19, 128, 156, 255,
    255, 255, 248, 118, 19, 128, 156, 255, 255, 255, 156, 114, 19, 128, 60, 0, 0, 0, 28, 119, 19, 128,
    156, 255, 255, 255, 60, 119, 19, 128, 156, 255, 255, 255, 0, 0, 0, 0, 156, 255, 255, 255,
};

static __inline__ s32 isFiring(S3BeamGun *beam) {
    if (beam->broken != 0) {
        return 0;
    }
    return beam->step == 8;
}

static __inline__ void drawBeam(S3BeamGun *beam, Vec3 *from, Vec3 *to) {
    SVec4 rot;

    if (isFiring(beam) && beam->width.z > 0) {
        *(s32 *) &rot.x = ((to->y - from->y) << 16) | ((to->x - from->x) & 0xFFFF);
        rot.z = to->z - from->z;
        func_80058558(D_80121DD8, from, &rot, (beam->width.z << 0x10) | beam->width.z);
    }
}

static __inline__ void drawGunModel(S3BeamGun *beam) {
    func_80068FEC(beam->model);
}

static __inline__ void drawCoreModel(S3Core *core) {
    func_800512B4(core->model);
}

void func_80133F1C(S3Carrier *obj) {
    s32 i;
    s32 j;
    Vec3 *pos;

    if (obj->visible != 0) {
        pushTranslateFar(&obj->motion.pos);
        if (isOutOfView(0x5000)) {
            popMatrix();
            return;
        }
        func_80077CE0(D_8009C010, obj->matrix);
        func_800512B4(D_8009C03C + 0xECAC);
        if (obj->arms[0].health > 0) {
            func_800512B4(D_8009C03C + 0x17BC8);
        } else {
            func_800512B4(D_8009C03C + 0x18A88);
        }
        if (obj->arms[1].health > 0) {
            func_800512B4(D_8009C03C + 0x1814C);
        } else {
            func_800512B4(D_8009C03C + 0x18B5C);
        }
        for (i = 0; i < 4; i++) {
            drawGunModel(&obj->beams[i]);
        }
        for (i = 0; i < 3; i++) {
            drawCoreModel(&obj->cores[i]);
        }
        popMatrix();
        for (i = 0; i < 39; i++) {
            drawShadow(&obj->locks[i]);
        }
    }
    func_8012B2C0((S3Body_8012B2C0 *) &obj->engines[0]);
    func_8012B2C0((S3Body_8012B2C0 *) &obj->engines[1]);
    func_8012B6B4((S3Body_8012B6B4 *) &obj->arms[0]);
    func_8012B6B4((S3Body_8012B6B4 *) &obj->arms[1]);
    pos = &obj->points[4];
    if (obj->cores[1].broken == 0 && obj->cores[1].glow.z > 0) {
        func_8005D88C(pos, 0x3A10C0FF, 0x3A000000, obj->cores[1].glow.z);
    }
    pos = &obj->points[5];
    if (obj->cores[2].broken == 0 && obj->cores[2].glow.z > 0) {
        func_8005D88C(pos, 0x3A10C0FF, 0x3A000000, obj->cores[2].glow.z);
    }
    for (j = 3; j >= 0; j--) {
        drawBeam(&obj->beams[j], &obj->points[j], &obj->ends[j]);
    }
}

void func_801344F4(s32 arg0) {
    Obj24_2 *ptr;
    S3Obj_801344F4 *ptr2;

    ptr2 = D_80137880;
    ptr2->unk1190 = (s32) (ptr2->unk1190 - arg0);
    if (D_8009C054 != NULL) {
        ptr = D_8009C054;
        if (ptr->unk8 == 1) {
            ptr->unkC = 0;
            ptr->unk10 = 0;
            ptr->unk8 = 0;
            ptr->unk14 = (s32) (ptr->unk0 << 0xC);
        }
        ptr->unk0 = (s32) (ptr->unk0 - arg0);
        if (ptr->unk18 <= 0) {
            ptr->unk18 = 7;
        }
    }
}

void func_80134564(void *arg0) {
    if (isLinked(arg0 + 0x10F8)) {
        func_8003B7D8(arg0 + 0x1118);
        func_8003B7D8(arg0 + 0x1108);
        func_8003B7D8(arg0 + 0x10F8);
    }
}

void func_801345DC(void *arg0) {
    s32 var_a2;
    u32 temp_a0;
    u32 temp_v1_2;
    u32 temp_v1_3;
    S3Obj_801345DC *temp_a1;
    void *temp_t2;

    temp_t2 = func_8007A198(arg0, 0x20C, func_80134F30, func_801346E0, 0);
    var_a2 = 0;
    do {
        temp_a0 = nextRandom();
        temp_a1 = (void *) ((var_a2 * 0x10) + (s32) temp_t2);
        temp_a1 = &temp_a1->unkC;
        var_a2 += 1;
        temp_a1->unk8 = 0;
        temp_a1->unkC = 1;
        temp_v1_2 = nextRandom();
        temp_a1->unk0 = (s16) ((u32) ((temp_a0 >> 0x10) * 3) >> 5);
        temp_a1->unk2 = (s16) ((u32) ((temp_v1_2 >> 0x10) * 3) >> 5);
        temp_v1_3 = nextRandom();
        temp_a1->unk4 = (s16) ((u32) ((temp_v1_3 >> 0x10) * 3) >> 5);
    } while (var_a2 < 0x20);
    D_8009C01C = 0;
}

static __inline__ void drawStars(SmallStarScratch *s, Star *stars) {
    s32 i;
    Star *star;
    LINE_G2 *prim;
    DR_MODE *mode;

    gte_ldrgb(&D_80121EEC.near);
    prim = (LINE_G2 *) D_8009C08C;
    for (i = 0x1F; i >= 0; i--) {
        s32 fade;
        s32 depth;
        s32 here;
        s32 there;
        s32 old;
        s32 code;

        star = &stars[i];
        s->point.vx = star->x + s->moved.vx;
        if (s->point.vx > s->limit) {
            s->point.vx = s->point.vx - s->size;
            star->hidden = 1;
        } else if (s->point.vx < -s->limit) {
            s->point.vx = s->point.vx + s->size;
            star->hidden = 1;
        }
        s->point.vy = star->y + s->moved.vy;
        if (s->point.vy > s->limit) {
            s->point.vy = s->point.vy - s->size;
            star->hidden = 1;
        } else if (s->point.vy < -s->limit) {
            s->point.vy = s->point.vy + s->size;
            star->hidden = 1;
        }
        s->point.vz = star->z + s->moved.vz;
        if (s->point.vz > s->limit) {
            s->point.vz = s->point.vz - s->size;
            star->hidden = 1;
        } else if (s->point.vz < -s->limit) {
            s->point.vz = s->point.vz + s->size;
            star->hidden = 1;
        }
        *(s32 *) &star->x = *(s32 *) &s->point.vx;
        *(s32 *) &star->z = *(s32 *) &s->point.vz;
        gte_ldv0(&s->point);
        code = *(s32 *) &D_80121EEC.far;
        gte_nop();
        gte_rtps_b();
        old = star->screen;
        *(s32 *) &prim->r1 = code;
        *(s32 *) &s->last = old;
        gte_stsxy(&s->screen);
        if (s->screen.vx < 0 || s->screen.vx > s->width || s->screen.vy < 0 || s->screen.vy > s->height) {
            goto hide;
        }
        if (star->hidden) {
            here = *(s32 *) &s->screen;
            *(s32 *) &prim->x0 = here;
            *(s32 *) &prim->x1 = here;
            star->screen = here;
            star->hidden = 0;
        } else {
            if (s->last.vx < 0 || s->last.vx > s->width || s->last.vy < 0 || s->last.vy > s->height) {
            hide:
                star->hidden = 1;
                continue;
            }
            here = *(s32 *) &s->screen;
            there = *(s32 *) &s->last;
            *(s32 *) &prim->x0 = here;
            *(s32 *) &prim->x1 = there;
            star->screen = here;
        }
        gte_read(fade, 19);
        fade <<= s->shift;
        depth = ((u32) fade >> 2) - ((u32) fade >> 4);
        gte_lddp(depth);
        gte_dpcs();
        {
            u8 *ot = D_8009C058;
            addPrimFast(ot + 0x80, prim, 4);
        }
        gte_strgb(&prim->r0);
        prim++;
    }
    mode = (DR_MODE *) prim;
    D_8009C08C = (u8 *) (&mode->code[1]);
    mode->code[0] = 0xE1000220;
    {
        u8 *ot = D_8009C058;
        addPrimFast(ot + 0x80, mode, 1);
    }
}

void func_801346E0(StarField *field) {
    s32 x, y, z;
    s32 i;
    s32 moved;
    Vec3 *angle = (Vec3 *) &D_800A7D18.unkC;

    getStarCenter(&STAR_SCRATCH->center, 0x1000, angle);
    moveStarCenter(&STAR_SCRATCH->center, angle);
    x = field->center.x - STAR_CENTER_X;
    y = field->center.y - STAR_CENTER_Y;
    z = field->center.z - STAR_CENTER_Z;
    moved = D_8009C01C;
    D_8009C01C = 0;
    if (moved != 0 || !(abs(x) <= 0x2000 && abs(y) <= 0x2000 && abs(z) <= 0x2000)) {
        for (i = 0; i < 0x20; i++) {
            hideStar(&field->stars[i]);
        }
        clearMoved(STAR_SCRATCH);
    } else {
        setMoved(STAR_SCRATCH, x, y, z);
    }
    copyStarCenter(&field->center, &STAR_SCRATCH->center);
    pushStarCenter(&STAR_SCRATCH->center);
    STAR_SCRATCH->shift = loadShiftedMatrix(D_8009C010);
    popMatrix();
    SMALL_STAR_SIZE = 0x1800;
    SMALL_STAR_LIMIT = 0xC00;
    SMALL_STAR_WIDTH = 0x140;
    SMALL_STAR_HEIGHT = 0xE0;
    drawStars(SMALL_STAR_SCRATCH, field->stars);
}

void func_80134F30(void) {
}

void func_80134F38(S3Obj_80134F38_2 *arg0, s32 arg1) {
    S3Obj_80134F38 *t;
    s32 i;
    Vec3 *pos;
    Vec3 sp18;
    Vec3 *sp18_p;
    u32 temp_a2;
    u32 temp_v0;
    u32 temp_v0_2;
    S3Obj_80135258 *temp_s1;
    Vec3 *temp_v1;

    temp_s1 = func_8007A198(arg0, sizeof(S3Obj_80135258), func_80135258, func_8013666C, func_80136BE4);
    if (D_800A7C34 != 0) {
        temp_s1->unk0 = 1;
        temp_s1->unk1 = 0;
        temp_s1->unk2 = 0;
        temp_s1->unk3 = 0;
        temp_s1->unk4 = 0x50;
        temp_s1->unk6 = 0;
        temp_s1->unk8 = 0;
        temp_s1->unkC = 0;
        temp_s1->unk10 = (void *) (&temp_s1->unk94);
        temp_s1->unk14 = 0x400;
        temp_s1->unk18 = 1;
    } else {
        temp_s1->unk0 = 1;
        temp_s1->unk1 = 0;
        temp_s1->unk2 = 0;
        temp_s1->unk3 = 0;
        temp_s1->unk4 = 0;
        temp_s1->unk6 = 0;
        temp_s1->unk8 = 0;
        temp_s1->unkC = 0;
        temp_s1->unk10 = (void *) (&temp_s1->unk94);
        temp_s1->unk14 = 0x400;
        temp_s1->unk18 = 1;
    }
    temp_s1->unk1C = 4;
    temp_s1->unk1D = 0;
    temp_s1->unk1E = 0;
    temp_s1->unk1F = 0;
    temp_s1->unk28 = 0;
    temp_s1->unk2C = (void *) (&temp_s1->unk94);
    temp_s1->unk30 = 0xA000;
    temp_s1->unk34 = -0x424;
    temp_s1->unk38 = 1;
    temp_s1->unk3C = temp_s1;
    temp_s1->unk44 = 0;
    temp_s1->unk40 = 0;
    temp_s1->unk48 = 0;
    temp_s1->unk4C = 0;
    temp_s1->unk54 = 1;
    temp_s1->unk58 = 1;
    func_80072A3C((u8 *) temp_s1 + 0x5C);
    temp_s1->unk74 = arg0;
    temp_s1->unk78 = arg1;
    temp_v1 = arg0->unk4 + (arg1 * 0xC);
    temp_s1->unk7C = 0;
    temp_s1->unk80 = 0;
    temp_s1->unk84 = 0;
    temp_s1->unk88 = 0;
    temp_s1->unk8C = 0;
    temp_s1->unk90 = 0;
    temp_s1->unk94 = temp_v1->x;
    temp_s1->unk98 = temp_v1->y;
    temp_s1->unk9C = temp_v1->z;
    temp_s1->unkA0 = 0;
    temp_s1->unkA4 = 0;
    temp_s1->unkA8 = 0;
    temp_s1->unkAC = 0;
    temp_s1->unkB0 = 0;
    temp_s1->unkB4 = 0;
    temp_v0 = arg0->unk34;
    temp_s1->unkB8 = temp_v0;
    temp_v0_2 = arg0->unk38;
    temp_s1->unkBC = temp_v0_2;
    temp_s1->unkC0 = arg0->unk3C;
    sp18_p = &sp18;
    func_8007897C(sp18_p, -0x480, temp_s1->unkB8, temp_s1->unkBC);
    sp18.x += temp_s1->unk94;
    sp18.y += temp_s1->unk98;
    sp18.z += temp_s1->unk9C;
    temp_s1->unk60 = &D_80121F98;
    temp_s1->unk64 = 8;
    temp_s1->unk6C = 0;
    temp_s1->unk70 = D_80121F98.unk4;
    temp_s1->unk72 = 0;
    t = &temp_s1->unk60;
    pos = (Vec3 *) (sp18_p);
    temp_s1->unk68 = func_8007A53C((8 << temp_s1->unk70) * 0xC);
    i = 0;
    if (i < (temp_s1->unk64 << temp_s1->unk70)) {
        do {
            Vec3 *p = (Vec3 *) (i * 0xC + (s32) t->unk8);
            p->x = pos->x;
            p->y = pos->y;
            p->z = pos->z;
            i++;
        } while (i < (t->unk4 << t->unk10));
    }
    temp_s1->unkC4 = 5;
    temp_s1->unkC8 = 0;
    temp_s1->unkCC = 0;
    temp_s1->unkD0 = 0;
    temp_s1->unkD4 = 0;
    temp_s1->unkDC = 0;
    temp_a2 = (D_8009C020 * 0x5D588B65) + 1;
    D_8009C05C += 1;
    temp_s1->unkD8 = (s32) ((temp_a2 >> 0x10) << 0x10);
    D_8009C020 = temp_a2;
    countSpawn();
}

static __inline__ void addBonus(Lock *lock) {
    s32 *score = (s32 *) &D_8009C048;
    s32 hp = lock->unk30;

    score[1] = 1;
    D_8009C048.unk0 += hp * 0x280;
}

static __inline__ void unlockRaider(S3Raider *obj) {
    s32 damage = obj->lock.unk24 - obj->lock.unk30;

    obj->lock.unk1 = 0;
    D_800A7EE0.unk1C->unk14 -= damage;
    obj->lock.unk28 = 0;
    obj->lock.unk24 = 0;
    obj->lock.unk2C = 0;
    obj->lock.unk30 = 0;
    obj->lock.unk2 |= 2;
}

void func_80135258(S3Raider *obj) {
    Glow *box;
    Lock *lock;
    Lock *lock2;
    Lock *bonus;
    Obj20 *list;
    Obj20 *list2;
    s32 time;
    s32 falls;
    void *pos;
    Trail *trail;
    Vec3 *point;
    Vec3 tip;

    if (obj->health > 0) {
        falls = 0;
        switch (obj->glow.unk1) {
            case 2:
                playSoundCycleB(&obj->motion.pos, 1, 4);
                falls = 1;
                obj->health -= obj->glow.unk6;
                if (obj->health <= 0) {
                    bonus = &obj->lock;
                    if (obj->lock.unk30 > 0) {
                        addBonus(bonus);
                    }
                }
                break;
            case 1:
                if (D_800A7C34 != 0) {
                    playSoundCycleB(&obj->motion.pos, 2, 3);
                    obj->health = 0;
                    func_8005E150((s32) obj, &obj->motion.pos, D_80121FB4, 0x1E);
                }
                break;
        }
        if (obj->lock.unk1 != 0) {
            obj->health -= obj->lock.damage;
            D_8009C05C += 1;
            D_8009C020 = D_8009C020 * 0x5D588B65 + 1;
            if ((((u32) D_8009C020 >> 0x10) & 3) == 0) {
                falls = 1;
            }
        }
        if (obj->health <= 0) {
            obj->squad->alive--;
            unlockRaider(obj);
            countKill();
            D_8009C048.unk0 += 0x12C;
            if (falls) {
                obj->mode = 1;
                obj->step = 0;
            } else {
                pos = &obj->motion.pos;
                func_80064F04((s32) obj, pos, (s32) D_8001567C, 0x1A);
                func_800733D0(obj, pos, (s32) D_80016FD0);
                playSoundCycleB(pos, 2, 3);
                func_8005C0A4(obj, &obj->motion.pos, (s32) D_80121FA0);
                TASK(obj)->update = 0;
                return;
            }
        }
    }
    switch (obj->mode) {
        case 0:
            func_801357F0(obj);
            break;
        case 1:
            func_80136088((S3Wreck *) obj);
            if (TASK(obj)->update == 0) {
                return;
            }
            break;
    }
    func_8007897C(&tip, -0x480, obj->spin.pos.x, obj->spin.pos.y);
    tip.x += obj->motion.pos.x;
    tip.y += obj->motion.pos.y;
    tip.z += obj->motion.pos.z;
    trail = &obj->trail;
    if (--obj->trail.index < 0) {
        obj->trail.index = (obj->trail.count << obj->trail.shift) - 1;
    }
    point = (Vec3 *) (trail->index * 0xC + (s32) trail->points);
    point->x = tip.x;
    point->y = tip.y;
    point->z = tip.z;
    if (obj->health > 0) {
        box = &obj->glow;
        obj->glow.unk1 = 0;
        if (!(obj->glow.unk2 & 2)) {
            list = &D_800A7EF8;
            obj->glow.unkC = list->unkC;
            list->unkC = (s32) box;
        }
        lock = &obj->lock;
        lock2 = lock;
        obj->lock.unk1 = 0;
        if (!(obj->lock.unk2 & 2)) {
            list2 = &D_800A7EF8;
            obj->lock.unkC = list2->unk1C;
            list2->unk1C = (s32) lock2;
            if (obj->lock.unk24 > 0 && obj->lock.unk30 <= 0 && --obj->lock.unk28 < 0) {
                ((Obj18 *) D_800A7EF8.unk4)->unk14 -= obj->lock.unk24;
                obj->lock.unk24 = 0;
                obj->lock.unk2C = 0;
            }
            time = lock->unk2C;
            if (time > 0) {
                lock->unk2C = time - 1;
            }
        }
    }
    obj->phase += 0x55555555;
}

static __inline__ s32 isRaiderNear(S3Raider *obj, s32 range) {
    s32 d;

    d = obj->motion.pos.x - D_8009C064->unk34;
    if (abs(d) > range) {
        return 0;
    }
    d = obj->motion.pos.y - D_8009C064->unk38;
    if (abs(d) > range) {
        return 0;
    }
    d = obj->motion.pos.z - D_8009C064->unk3C;
    return abs(d) <= range;
}

static __inline__ void pullRaider(S3Raider *obj, s32 factor) {
    Vec3 pull;
    Vec3 *place = &obj->squad->places[obj->index];

    pull.x = place->x - obj->motion.pos.x;
    pull.y = place->y - obj->motion.pos.y;
    pull.z = place->z - obj->motion.pos.z;
    pull.x = pull.x * factor;
    pull.y = pull.y * factor;
    pull.z = pull.z * factor;
    obj->motion.accel.x += pull.x;
    obj->motion.accel.y += pull.y;
    obj->motion.accel.z += pull.z;
}

void func_801357F0(S3Raider *obj) {
    if (obj->squad->orders & 1) {
        if (((nextRandom() >> 0x10) & 7) == 0) {
            func_80136C48(D_8009C064, &obj->motion.pos, &obj->spin.pos, 5);
            if (((nextRandom() >> 0x10) & 3) == 0) {
                playSoundAtB(&obj->motion.pos, 2, 0);
            }
        }
    }
    if (obj->hasFired == 0 && D_800A7C34 != 0 && (obj->squad->orders & 4)) {
        if (((nextRandom() >> 0x10) & 3) == 0) {
            obj->hasFired = 1;
            func_80122FF4(D_8009C064, &obj->motion.pos, &obj->spin.pos);
        }
    }
    if (D_800A7C34 != 0 && (obj->squad->orders & 8)) {
        if (((nextRandom() >> 0x10) & 3) == 0) {
            func_80122FF4(D_8009C064, &obj->motion.pos, &obj->spin.pos);
        }
    }
    pullRaider(obj, 0x28);
    obj->spin.accel.x += getTurn(obj->squad->angle.x, obj->spin.pos.x, 0xCC);
    obj->spin.accel.y += getTurn(obj->squad->angle.y, obj->spin.pos.y, 0xCC);
    obj->spin.accel.z = -obj->spin.accel.y;
    if (obj->squad->orders & 2) {
        obj->spin.accel.z += (nextRandom() >> 0x10) * 0xA1;
    } else {
        obj->spin.accel.z += getTurn(obj->squad->angle.z, obj->spin.pos.z, 4);
        if (((nextRandom() >> 0x10) & 0x7F) == 0) {
            obj->spin.accel.z += 0xCA4587;
        }
    }
    if (obj->hasPassed == 0) {
        if (isRaiderNear(obj, 0x1800)) {
            if (isEven(nextRandom() >> 0x10)) {
                playSoundAt(&obj->motion.pos, 0, 0);
            } else {
                playSoundAt(&obj->motion.pos, 0, 1);
            }
            obj->hasPassed = 1;
        }
    }
    updateMotion(&obj->motion, 0x199);
    updateSpin(&obj->spin, 0x51);
}

void func_80136088(S3Wreck *obj) {
    Vec3 spot;
    Vec3 dir;
    void *pos;

    switch (obj->step) {
    case 0:
        obj->step = 1;
        obj->timer = ((s32) ((nextRandom() >> 0x10) * 0xF) >> 0xF) + 0x1E;
    case 1:
        if (--obj->timer < 0) {
            pos = &obj->motion.pos;
            func_80064F04(obj, (s32) pos, (s32) D_8001567C, 0x1A);
            func_800733D0(obj, pos, (s32) D_80016FD0);
            playSoundCycleB(pos, 2, 3);
            TASK(obj)->update = 0;
            return;
        }
        break;
    }
    if (isEven(nextRandom() >> 0x10)) {
            spot.x = (nextRandom() >> 0x16) - 0x200;
            spot.y = (nextRandom() >> 0x16) - 0x200;
            spot.z = (nextRandom() >> 0x16) - 0x200;
            spot.x += obj->motion.pos.x;
            spot.y += obj->motion.pos.y;
            spot.z += obj->motion.pos.z;
            func_80064F04(obj, (s32) &spot, (s32) D_8001567C, 0x1A);
    }
    obj->spin.accel.z += 0x01948B0F;
    obj->spin.accel.x += getTurn(0x20000000, obj->spin.pos.x, 0x28);
    func_8007897C(&dir, 0x38E38, obj->spin.pos.x, obj->spin.pos.y);
    obj->motion.accel.x += dir.x;
    obj->motion.accel.y += dir.y;
    obj->motion.accel.z += dir.z;
    updateMotion(&obj->motion, 0x199);
    updateSpin(&obj->spin, 0x199);
}

void func_8013666C(S3Fighter *obj) {
    s32 isFar = 0;
    s32 visible = 0;
    Vec3 flame;
    SVec4 dir;
    Vec3 *pos;
    s32 size;

    pushTranslateFar(&obj->pos);
    if (D_8009C010->t[2] > 0xC000) {
        isFar = 1;
        if (!isOutOfView(0x80)) {
            func_80072520(&obj->sprite);
        }
    } else if (!isOutOfView(0x800)) {
        rotateMatrix(&obj->rx);
        func_80068FEC(D_8009C03C + 0xD128);
        visible = 1;
    }
    popMatrix();
    if (visible != 0 && obj->phase != 1) {
        pos = &flame;
        size = (getSine(obj->flicker) >> 5) + 0x400;
        func_8007897C(pos, -0x500, obj->rx, obj->ry);
        flame.x += obj->pos.x;
        flame.y += obj->pos.y;
        flame.z += obj->pos.z;
        getVectorBehind(&dir, size, obj->rx, obj->ry);
        size = ((s32) (getSine(obj->flicker) * 0x19) >> 0xC) + 0x100;
        drawFlame(pos, &dir, size);
        if ((D_800A7E90.unk8 != 0) && (D_800A7D90.unk0 != 0) && (obj->shadow.unk24 > 0)) {
            func_80065B0C(obj->shadow.model, obj->shadow.unk34);
        }
    }
    if (isFar == 0) {
        func_8004B9D8(&obj->smoke, 0x20, *obj->smoke);
    }
}

static __inline__ s32 getDamage(S3Obj_80136BE4 *arg0) {
    return arg0->unk40 - arg0->unk4C;
}

void func_80136BE4(S3Obj_80136BE4 *arg0) {
    arg0->unk1D = 0;
    D_800A7EE0.unk1C->unk14 -= getDamage(arg0);
    arg0->unk44 = 0;
    arg0->unk40 = 0;
    arg0->unk48 = 0;
    arg0->unk4C = 0;
    arg0->unk1E |= 2;
    func_8007A6BC(arg0->unk68);
}

void func_80136C48(void *arg0, Vec3 *arg1, Vec3 *arg2, s16 arg3) {
    s32 temp1;
    Vec3 sp18;
    Obj4C *temp_v0;

    temp_v0 = func_8007A104(arg0, sizeof(Obj4C), func_80136D94, func_80136EFC, 0);
    temp_v0->unk30 = 1;
    temp_v0->unk40 = (void *) (&temp_v0->pos);
    temp_v0->unk31 = 0;
    temp_v0->unk32 = 0;
    temp_v0->unk33 = 0;
    temp_v0->unk44 = 0x200;
    temp_v0->unk34 = arg3;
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
    temp1 = arg1->z;
    temp_v0->pos.z = temp1;
    func_8007A030((&temp_v0->unk24), -0x300, arg2->x, arg2->y);
    if (D_800A7C34 != 0) {
        func_8007897C(&sp18, 0x500000, arg2->x, arg2->y);
    } else {
        func_8007897C(&sp18, 0x355555, arg2->x, arg2->y);
    }
    temp_v0->vel.x = sp18.x;
    temp_v0->vel.y = sp18.y;
    temp_v0->vel.z = sp18.z;
    temp_v0->unk2C = 0x3C;
}

void func_80136D94(Obj4C *arg0) {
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
        func_800735E0(arg0, pos, D_80122040);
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

void func_80136EFC(Obj4C *arg0) {
    Vec3 sp10;

    sp10.x = arg0->pos.x + arg0->unk24;
    sp10.y = arg0->pos.y + arg0->unk26;
    sp10.z = arg0->pos.z + arg0->unk28;
    func_800493BC(&arg0->pos, &sp10, 0x80, 0x2E4080C0);
}

void func_80136F5C(Obj1C *arg0) {
    Vec3 sp10;
    Vec3 *p = &sp10;

    func_8006F448(D_8009C03C + 0x197C8, 0, 0, 0);
    func_80074B90(0x606878B0);
    sp10.x = arg0->unk4 + D_800A7D18.unk0;
    sp10.y = arg0->unk8 + D_800A7D18.unk4;
    sp10.z = arg0->unkC + D_800A7D18.unk8;
    func_8005D88C(p, 0x3A4080FF, 0x3A000000, 0xC00);
    sp10.x = arg0->unk10 + D_800A7D18.unk0;
    sp10.y = arg0->unk14 + D_800A7D18.unk4;
    sp10.z = arg0->unk18 + D_800A7D18.unk8;
    func_8005D88C(p, 0x3A4080FF, 0x3A000000, 0xC00);
}

void func_80137060(void *arg0) {
    Obj1C *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(Obj1C), func_801370C8, func_80136F5C, 0);
    temp_v0->unk4 = 0x1000;
    temp_v0->unk8 = 0x4000;
    temp_v0->unkC = 0x10000;
    temp_v0->unk10 = 0x800;
    temp_v0->unk14 = 0x2000;
    temp_v0->unk0 = 0;
    temp_v0->unk18 = 0x8000;
}

void func_801370C8(Obj1C *arg0) {
    void *ptr1;
    s32 temp_v1_2;
    u32 temp_v1;

    temp_v1 = nextRandom();
    ptr1 = ((temp_v1 >> 0x1E) * 0x48) + (*(s32 *) &D_8009C064);
    ptr1 = ptr1 + 0x54C;
    func_80073CB0(arg0, ptr1, D_801220D0);
    temp_v1_2 = arg0->unk8;
    if (temp_v1_2 >= 0x3201) {
        arg0->unk8 = (s32) (temp_v1_2 - 2);
        arg0->unk14 = (s32) (arg0->unk14 - 1);
    }
}

void func_8013716C(void *arg0) {
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s0_3;
    s32 var_s0_4;
    S3Obj_80134F38_2 *temp_s1;
    S3Obj_80134F38_2 *temp_s1_2;
    S3Obj_80134F38_2 *temp_s1_3;
    S3Obj_80134F38_2 *temp_s1_4;

    if (D_800A7C34 != 0) {
        temp_s1 = func_80057F0C(arg0, D_8012227C, 4, 3);
        for (var_s0 = 0; var_s0 < 3; var_s0++) {
            func_80134F38(temp_s1, var_s0);
        }
        temp_s1_2 = func_80057F0C(arg0, D_80122320, 5, 3);
        for (var_s0_2 = 0; var_s0_2 < 3; var_s0_2++) {
            func_80134F38(temp_s1_2, var_s0_2);
        }
        temp_s1_3 = func_80057F0C(arg0, D_801223C4, 5, 3);
        for (var_s0_3 = 0; var_s0_3 < 3; var_s0_3++) {
            func_80134F38(temp_s1_3, var_s0_3);
        }
        return;
    }
    temp_s1_4 = func_80057F0C(arg0, D_8012248C, 6, 5);
    for (var_s0_4 = 0; var_s0_4 < 5; var_s0_4++) {
        func_80134F38(temp_s1_4, var_s0_4);
    }
}

void func_8013729C(void *arg0) {
    func_80063C5C(arg0, 0x96);
}

void func_801372BC(void *arg0) {
    s32 var_s0;
    S3Obj_80134F38_2 *temp_s1;

    temp_s1 = func_80057F0C(arg0, D_801221EC, 5, 5);
    for (var_s0 = 0; var_s0 < 5; var_s0++) {
        func_80134F38(temp_s1, var_s0);
    }
    func_80063C98(arg0, (s32) func_8013775C, (s32) ((u8 *) temp_s1 + 0x28), 0x1E);
}

void func_8013733C(void *arg0) {
    s32 var_s0;
    S3Obj_80134F38_2 *temp_s1;

    temp_s1 = func_80057F0C(arg0, D_80122568, 7, 5);
    for (var_s0 = 0; var_s0 < 5; var_s0++) {
        func_80134F38(temp_s1, var_s0);
    }
}

void func_80137398(void *arg0) {
    s32 var_s0;
    S3Obj_80134F38_2 *temp_s1;

    temp_s1 = func_80057F0C(arg0, D_80122644, 7, 5);
    for (var_s0 = 0; var_s0 < 5; var_s0++) {
        func_80134F38(temp_s1, var_s0);
    }
}

void func_801373F4(void *arg0) {
    s32 var_s0;
    S3Obj_80134F38_2 *temp_s1;

    temp_s1 = func_80057F0C(arg0, D_80122720, 7, 5);
    for (var_s0 = 0; var_s0 < 5; var_s0++) {
        func_80134F38(temp_s1, var_s0);
    }
}

void func_80137450(void *arg0) {
    s32 var_s0;
    S3Obj_80134F38_2 *temp_s1;

    temp_s1 = func_80057F0C(arg0, D_801227FC, 7, 5);
    for (var_s0 = 0; var_s0 < 5; var_s0++) {
        func_80134F38(temp_s1, var_s0);
    }
}

void func_801374AC(void *arg0) {
    s32 var_s0;
    S3Obj_80134F38_2 *temp_s1;

    temp_s1 = func_80057F0C(arg0, D_801228C4, 6, 5);
    for (var_s0 = 0; var_s0 < 5; var_s0++) {
        func_80134F38(temp_s1, var_s0);
    }
}

void func_80137508(void *arg0) {
    s32 var_s0;
    S3Obj_80134F38_2 *temp_s1;

    temp_s1 = func_80057F0C(arg0, D_8012298C, 6, 5);
    for (var_s0 = 0; var_s0 < 5; var_s0++) {
        func_80134F38(temp_s1, var_s0);
    }
}

void func_80137564(void *arg0) {
    s32 var_s0;
    S3Obj_80134F38_2 *temp_s1;

    temp_s1 = func_80057F0C(arg0, D_80122A54, 6, 5);
    for (var_s0 = 0; var_s0 < 5; var_s0++) {
        func_80134F38(temp_s1, var_s0);
    }
}

void func_801375C0(void *arg0) {
    s32 var_s0;
    S3Obj_80134F38_2 *temp_s1;

    temp_s1 = func_80057F0C(arg0, D_80122B1C, 6, 5);
    for (var_s0 = 0; var_s0 < 5; var_s0++) {
        func_80134F38(temp_s1, var_s0);
    }
}

void func_8013761C(void *arg0) {
    s32 var_s0;
    S3Obj_80134F38_2 *temp_s1;

    temp_s1 = func_80057F0C(arg0, D_80122C10, 5, 0xD);
    for (var_s0 = 0; var_s0 < 0xD; var_s0++) {
        func_80134F38(temp_s1, var_s0);
    }
}

void func_80137678(void *arg0) {
    s32 var_s0;
    S3Obj_80134F38_2 *temp_s1;

    temp_s1 = func_80057F0C(arg0, D_80122CC8, 6, 3);
    for (var_s0 = 0; var_s0 < 3; var_s0++) {
        func_80134F38(temp_s1, var_s0);
    }
}

void func_801376D4(void *arg0) {
    func_8012912C(arg0, D_80122CF0);
}

void func_801376F8(void *arg0) {
    func_801256EC(arg0, D_80122CFC);
}

void func_8013771C(void *arg0) {
    func_80056ED8(arg0);
}

void func_8013773C(void *arg0) {
    func_8012B9D0(arg0);
}

void func_8013775C(s32 arg0, void *arg1) {
    playSoundAt(arg1, 0, 0);
}
