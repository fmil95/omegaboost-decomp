#include "common.h"
#include "stage.h"
#include "backdrop.h"
#include "stars.h"
#include "waves.h"

s32 D_80120000 IN_RODATA = 8;

#include "debug.h"
#include "debug_matrix.h"

s32 D_80120088[400] IN_RODATA = {
#include "assets/s4/D_80120088.inc"
};

s32 D_801206C8 IN_RODATA = 0;

s32 D_801206CC[15] IN_RODATA = {
    17488, 21912, 33824, 46244, 51284, 52516, 53776, 54684, 55816, 56644, 57472, 57876, 58808, 60932, 61424,
};

u8 D_80120708[16] IN_RODATA = "\\OBBGM1.XA;1";

u8 D_80120718[12] IN_RODATA = { 136, 0, 18, 128, 100, 0, 0, 0, 0, 0, 1, 0 };

void func_80122F34(void *arg0)
{
    s32 ty;
    s32 clutX;
    s32 clutY;

    func_8008A81C(4);
    func_8008A8E0(0x14, 0x14);
    playSoundB(4, 0);
    func_800769C0(D_80120708, 3, 0xA08C, 1);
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
    func_8013BAF4(arg0);
    D_8009C030->unk40 = 1;
    D_8009C030->unk44 = -0x6F80;
    func_8013AD30(arg0);
    func_80071624(arg0, D_80122EB4);
    func_800579BC(func_8007A2A4(), D_80014DD4);
    func_80025BC8(D_8009C064, &D_8009C064->pos, (Vec3 *) ((u8 *) D_8009C064 + 0x8C), D_80120718);
}

void func_80123118(void)
{
    func_80067244(&D_801206C8, 0x10, D_8009C03C);
    setMainTask(func_80122F34);
}
