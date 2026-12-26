#include "common.h"
#include "stage.h"
#include "beam.h"
#include "fog.h"

s32 D_80120000 IN_RODATA = 18;

#include "debug.h"
#include "debug_matrix.h"

s32 D_80120088 IN_RODATA = 0;

s32 D_8012008C[20] IN_RODATA = {
    2188,  4376,  6564,  9808,  11996, 14184, 18420, 19264, 20108, 21304,
    22500, 23344, 24188, 24888, 25588, 26080, 27276, 28472, 30772, 32432,
};

u8 D_801200DC[16] IN_RODATA = "\\OBBGM1.XA;1";

void func_80120CEC(void *arg0)
{
    s32 ty;
    s32 clutX;
    s32 clutY;

    func_8008A81C(2);
    func_8008A8E0(0x46, 0x46);
    playSoundB(4, 0);
    func_800769C0(D_801200DC, 4, 0xA53C, 1);
    ty = 0;
    clutX = 0x28;
    clutY = 0xE2;
    resetRenderStack();
    setRenderTexture(getTPage(0, 1, 0x300, ty), clutX, clutY);
    setModelDepth(4);
    setRenderColorSemi(0x80, 0x80, 0x80);
    setStageMode(3);
    func_80039128(arg0);
    func_80123EC4(arg0);
    func_8006000C(arg0);
    func_801216A8(arg0);
    func_800579BC(func_8007A2A4(), D_80014DD4);
}

void func_80120E84(void)
{
    func_80067244(&D_80120088, 0x15, D_8009C03C);
    setMainTask(func_80120CEC);
}
