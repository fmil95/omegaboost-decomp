#include "common.h"
#include "stage.h"
#include "ground.h"
#include "stars.h"

s32 D_80120000 IN_RODATA = 17;

#include "debug.h"
#include "debug_matrix.h"

s32 D_80120088[400] IN_RODATA = {
#include "assets/u4/D_80120088.inc"
};

s32 D_801206C8 IN_RODATA = 0;

s32 D_801206CC[3] IN_RODATA = { 5040, 22528, 23788 };

u8 D_801206D8[16] IN_RODATA = "\\OBBGM1.XA;1";

u8 D_801206E8[12] IN_RODATA = { 136, 0, 18, 128, 100, 0, 0, 0, 0, 0, 1, 0 };

void func_80121198(void *arg0)
{
    s32 ty;
    s32 clutX;
    s32 clutY;

    func_8008A81C(4);
    func_8008A8E0(0x14, 0x14);
    playSoundB(4, 0);
    func_800769C0(D_801206D8, 3, 0xA08C, 1);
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
    func_80126F20(arg0);
    D_8009C030->unk40 = 1;
    D_8009C030->unk44 = -0x6F80;
    func_80126534(arg0);
    func_80071624(arg0, D_80121180);
    func_800579BC(func_8007A2A4(), D_80014DD4);
    func_80025BC8(D_8009C064, &D_8009C064->unk34, (u8 *) D_8009C064 + 0x8C, D_801206E8);
}

void func_8012137C(void)
{
    func_80067244(&D_801206C8, 4, D_8009C03C);
    setMainTask(func_80121198);
}
