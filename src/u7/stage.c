#include "common.h"
#include "stage.h"
#include "clear.h"
#include "ground.h"

s32 D_80120000 IN_RODATA = 20;

#include "debug.h"
#include "debug_matrix.h"

s32 D_80120088[400] IN_RODATA = {
#include "assets/u7/D_80120088.inc"
};

s32 D_801206C8 IN_RODATA = 0;

s32 D_801206CC[17] IN_RODATA = {
    3524,  5204,  8328,  9344,  10056, 11240, 11612, 12552, 12924,
    13864, 14220, 16556, 18552, 20260, 20616, 22612, 24320,
};

u8 D_80120710[16] IN_RODATA = "\\OBBGM1.XA;1";

u8 D_80120720[12] IN_RODATA = { 136, 0, 18, 128, 100, 0, 0, 0, 0, 0, 1, 0 };

s32 D_8012072C[900] IN_RODATA = {
#include "assets/u7/D_8012072C.inc"
};

const char D_8012153C[] IN_RODATA = "(%4d)\n";

const char D_80121544[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80121554[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80121568[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80121580[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80121594[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_801215A8[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

const char D_801215C0[] IN_RODATA = "(%4d)\n";

const char D_801215C8[] IN_RODATA = "(%d, %d, %d)\n";

const char D_801215D8[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_801215EC[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80121604[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80121618[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_8012162C[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_8012DE14 = 0;

s32 D_8012DE18 = 0;

s32 D_8012DE1C = 0;

s32 D_8012DE20 = 0;

s32 D_8012DE24 = 0;

void func_80121EC4(void *arg0)
{
    s32 ty;
    s32 clutX;
    s32 clutY;

    func_8008A81C(4);
    func_8008A8E0(0x28, 0x28);
    playSoundB(4, 1);
    func_800769C0(D_80120710, 5, 0xA4A6, 1);
    ty = 0;
    clutX = 0x28;
    clutY = 0xE2;
    resetRenderStack();
    setRenderTexture(getTPage(0, 1, 0x300, ty), clutX, clutY);
    setModelDepth(3);
    setRenderColorSemi(0x80, 0x80, 0x80);
    setRenderTPage(getTPage(0, 2, 0x300, 0));
    func_80039128(arg0);
    func_8006000C(arg0);
    func_8012DD08(arg0);
    D_8009C030->unk40 = 1;
    D_8009C030->unk44 = -0x6F80;
    func_8012DD90(arg0);
    func_800579BC(func_8007A2A4(), D_80014DD4);
    func_80025BC8(D_8009C064, &D_8009C064->unk34, (u8 *) D_8009C064 + 0x8C, D_80120720);
}

void func_80122098(void)
{
    func_80067244(&D_801206C8, 0x12, D_8009C03C);
    setMainTask(func_80121EC4);
}

void func_801220F8(void)
{
    s32 temp_a0;
    s32 temp_v1;

    if (D_8012DE1C < 0)
    {
        D_8012DE1C += 1;
    }
    else
    {
        temp_a0 = D_8012DE14 + 1;
        temp_v1 = D_8012072C[temp_a0];
        D_8012DE14 = temp_a0;
        D_8012DE1C = temp_v1;
        if (temp_v1 == 0x40000000)
        {
            D_8012DE14 = 0;
            D_8012DE1C = 0;
        }
    }
    if ((D_8012DE18 != 0) || (D_8012DE14 >= 0x384))
    {
        D_8012DE14 = 0;
    }
    D_8012DE24 = D_8012DE20;
    if (D_8012072C[D_8012DE14] < 0)
    {
        D_8012DE20 = D_8012072C[D_8012DE14 - 1];
    }
    else
    {
        D_8012DE20 = D_8012072C[D_8012DE14];
    }
}

void func_801221CC(void)
{
    D_8012DE14 = 0;
    D_8012DE18 = 0;
    D_8012DE1C = D_8012072C[0];
    D_8012DE20 = D_8012072C[0];
    D_8012DE24 = D_8012072C[0];
}
