#include "common.h"
#include "stage.h"
#include "ground.h"
#include "stars.h"

s32 D_80120000 IN_RODATA = 16;

#include "debug.h"
#include "debug_matrix.h"

s32 D_80120088[400] IN_RODATA = {
#include "assets/u3/D_80120088.inc"
};

s32 D_801206C8 IN_RODATA = 0;

s32 D_801206CC IN_RODATA = 3908;

u8 D_801206D0[16] IN_RODATA = "\\OBBGM1.XA;1";

u8 D_801206E0[12] IN_RODATA = { 136, 0, 18, 128, 100, 0, 0, 0, 0, 0, 1, 0 };

void func_801209F8(void *arg0)
{
    s32 ty;
    s32 clutX;
    s32 clutY;

    func_8008A81C(4);
    func_8008A8E0(0, 0);
    playSoundB(4, 0);
    func_800769C0(D_801206D0, 2, 0xA6FE, 1);
    ty = 0;
    clutX = 0x28;
    clutY = 0xE2;
    resetRenderStack();
    setRenderTexture(getTPage(0, 1, 0x300, ty), clutX, clutY);
    setModelDepth(5);
    setRenderColorSemi(0x80, 0x80, 0x80);
    func_80039128(arg0);
    func_8012334C(arg0);
    func_80120C18(arg0);
    func_800729F8(arg0);
    func_8006000C(arg0);
    func_80071624(arg0, D_801209E0);
    func_800579BC(func_8007A2A4(), D_80014DD4);
    func_80025BC8(D_8009C064, &D_8009C064->unk34, (u8 *) D_8009C064 + 0x8C, D_801206E0);
}

void func_80120BB8(void)
{
    func_80067244(&D_801206C8, 2, D_8009C03C);
    setMainTask(func_801209F8);
}
