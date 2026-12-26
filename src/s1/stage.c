#include "common.h"
#include "stage.h"
#include "waves.h"

s32 D_80120000 IN_RODATA = 5;

#include "debug.h"
#include "debug_matrix.h"

s32 D_80120088 IN_RODATA = 0;

s32 D_8012008C[26] IN_RODATA = {
    8068,  15840, 17284, 17416, 17548, 17680, 17812, 17944, 18076, 18208, 18340, 18472, 19716,
    20672, 22508, 22704, 23956, 24088, 24220, 24352, 24484, 24616, 24748, 24880, 25012, 25144,
};

s32 D_801200F4[400] IN_RODATA = {
#include "assets/s1/D_801200F4.inc"
};

u8 D_80120734[16] IN_RODATA = "\\OBBGM1.XA;1";

u8 D_80120744[12] IN_RODATA = { 244, 0, 18, 128, 100, 0, 0, 0, 0, 0, 1, 0 };

void func_80122144(void *arg0)
{
    s32 ty;
    s32 clutX;
    s32 clutY;

    func_8008A81C(4);
    func_8008A8E0(0x28, 0x28);
    playSoundB(4, 0);
    func_800769C0(D_80120734, 0, 0xB7FC, 1);
    ty = 0;
    clutX = 0x28;
    clutY = 0xE2;
    resetRenderStack();
    setRenderTexture(getTPage(0, 1, 0x300, ty), clutX, clutY);
    setRenderColorSemi(0x80, 0x80, 0x80);
    func_80039128(arg0);
    func_8006476C(arg0, D_8009C03C + 0x1F84);
    setModelDepth(0xA);
    func_80063D70(arg0);
    func_800729F8(arg0);
    func_8006000C(arg0);
    func_80071624(arg0, D_801220F4);
    func_800579BC(func_8007A2A4(), D_80014DD4);
    func_80025BC8(D_8009C064, &D_8009C064->unk34, (u8 *) D_8009C064 + 0x8C, D_80120744);
}

void func_80122310(void)
{
    func_80067244(&D_80120088, 0x1B, D_8009C03C);
    setMainTask(func_80122144);
}
