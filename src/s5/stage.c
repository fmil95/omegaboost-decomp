#include "common.h"
#include "stage.h"
#include "fog.h"

s32 D_80120000 IN_RODATA = 9;

#include "debug.h"
#include "debug_matrix.h"

s32 D_80120088[480] IN_RODATA = {
#include "assets/s5/D_80120088.inc"
};

s32 D_80120808 IN_RODATA = 0;

s32 D_8012080C[32] IN_RODATA = {
    2888,  10416, 18232, 24380, 26568, 28756, 30944,      34188,      36376,      38564,      42800,
    43644, 44488, 45684, 46880, 47724, 48568, 49268,      49968,      50460,      51656,      52852,
    55152, 56812, 58456, 61220, 62144, 63068, 0x000106B0, 0x000107C0, 0x000109EC, 0x00010EB0,
};

u8 D_8012088C[16] IN_RODATA = "\\OBBGM1.XA;1";

u8 D_8012089C[12] IN_RODATA = { 136, 0, 18, 128, 120, 0, 0, 0, 0, 0, 1, 0 };

void func_80121F14(void *arg0)
{
    s32 ty;
    s32 clutX;
    s32 clutY;

    func_8008A81C(2);
    func_8008A8E0(0x46, 0x46);
    playSoundB(4, 0);
    func_800769C0(D_8012088C, 4, 0xA53C, 1);
    ty = 0;
    clutX = 0x28;
    clutY = 0xE2;
    resetRenderStack();
    setRenderTexture(getTPage(0, 1, 0x300, ty), clutX, clutY);
    setModelDepth(4);
    setRenderColorSemi(0x80, 0x80, 0x80);
    setStageMode(3);
    func_80039128(arg0);
    func_8013258C(arg0);
    func_8006000C(arg0);
    func_800579BC(func_8007A2A4(), D_80014DD4);
    func_80025BC8(D_8009C064, &D_8009C064->unk34, (u8 *) D_8009C064 + 0x8C, D_8012089C);
}

void func_801220C0(void)
{
    func_80067244(&D_80120808, 0x21, D_8009C03C);
    setMainTask(func_80121F14);
}
