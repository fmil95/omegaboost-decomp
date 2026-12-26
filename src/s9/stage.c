#include "common.h"
#include "stage.h"
#include "boss.h"
#include "countdown.h"

s32 D_80120000 IN_RODATA = 12;

#include "debug.h"
#include "debug_matrix.h"

s32 D_80120088 IN_RODATA = 0;

s32 D_8012008C[20] IN_RODATA = {
    6352,  14944, 16236, 18088, 19220, 19968, 20716, 29468, 38220, 40160,
    41420, 43104, 44044, 44984, 46668, 50968, 55268, 56600, 57676, 58752,
};

u8 D_801200DC[16] IN_RODATA = "\\OBBGM1.XA;1";

const char D_801200EC[] IN_RODATA = "(%4d)\n";

const char D_801200F4[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120104[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120118[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120130[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120144[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120158[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

void func_80124528(void *arg0)
{
    s32 ty;
    s32 clutX;
    s32 clutY;

    func_8008A81C(3);
    func_8008A8E0(0x5A, 0x5A);
    playSoundB(4, 1);
    func_800769C0(D_801200DC, 6, 0xA9EC, 1);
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
    func_801366CC(arg0);
    func_80071624(arg0, D_80121648);
    func_800579BC(func_8007A2A4(), D_80014DD4);
    playSound(1, 1);
}

void func_80124708(void)
{
    func_80067244(&D_80120088, 0x15, D_8009C03C);
    setMainTask(func_80124528);
}
