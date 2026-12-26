#include "common.h"
#include "stage.h"
#include "boss.h"
#include "countdown.h"

s32 D_80120000 IN_RODATA = 21;

#include "debug.h"
#include "debug_matrix.h"

s32 D_80120088 IN_RODATA = 0;

s32 D_8012008C[19] IN_RODATA = {
    6352,  14944, 16236, 18088, 18836, 19584, 28336, 37088, 39028, 40288,
    41972, 42912, 43852, 45536, 49836, 54136, 55468, 56544, 57620,
};

u8 D_801200D8[16] IN_RODATA = "\\OBBGM1.XA;1";

void func_80128D84(void *arg0)
{
    s32 ty;
    s32 clutX;
    s32 clutY;

    func_8008A81C(3);
    func_8008A8E0(0x5A, 0x5A);
    playSoundB(4, 1);
    func_800769C0(D_801200D8, 6, 0xA9EC, 1);
    ty = 0;
    clutX = 0x28;
    clutY = 0xE2;
    resetRenderStack();
    D_8009C06C = 0x390000;
    D_8009C060 = 0x60240000;
    D_8009C040 = 0;
    D_8009C042 = 0;
    setRenderTexture(getTPage(0, 1, 0x300, ty), clutX, clutY);
    setModelDepth(5);
    setRenderColorSemi(0x80, 0x80, 0x80);
    func_80039128(arg0);
    func_8006000C(arg0);
    func_8012AAD4(arg0);
    func_80071624(arg0, D_80128CB4);
    func_800579BC(func_8007A2A4(), D_80014DD4);
}

void func_80128F40(void)
{
    func_80067244(&D_80120088, 0x14, D_8009C03C);
    setMainTask(func_80128D84);
}
