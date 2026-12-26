#include "common.h"
#include "stage.h"
#include "ground.h"
#include "waves.h"

s32 D_80120000 IN_RODATA = 11;

#include "debug.h"
#include "debug_matrix.h"

s32 D_80120088[400] IN_RODATA = {
#include "assets/s8/D_80120088.inc"
};

s32 D_801206C8 IN_RODATA = 0;

s32 D_801206CC[13] IN_RODATA = {
    11804,      15064,      50264,      0x000102D8, 0x000131E4, 0x00013FA8, 0x00014194,
    0x00014560, 0x0001492C, 0x000159C0, 0x000163AC, 0x00017038, 0x000171AC,
};

u8 D_80120700[16] IN_RODATA = "\\OBBGM1.XA;1";

u8 D_80120710[12] IN_RODATA = { 136, 0, 18, 128, 100, 0, 0, 0, 0, 0, 1, 0 };

void func_80122F54(void *arg0)
{
    s32 ty;
    s32 clutX;
    s32 clutY;

    func_8008A81C(4);
    func_8008A8E0(0x28, 0x28);
    playSoundB(4, 1);
    func_800769C0(D_80120700, 5, 0xA4A6, 1);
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
    func_80133380(arg0);
    D_8009C030->unk40 = 1;
    D_8009C030->unk44 = -0x6F80;
    func_80133408(arg0);
    func_800579BC(func_8007A2A4(), D_80014DD4);
    func_80025BC8(D_8009C064, &D_8009C064->unk34, (u8 *) D_8009C064 + 0x8C, D_80120710);
}

void func_80123128(void)
{
    func_80067244(&D_801206C8, 0xE, D_8009C03C);
    setMainTask(func_80122F54);
}
