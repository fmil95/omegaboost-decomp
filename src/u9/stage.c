#include "common.h"
#include "stage.h"
#include "script.h"

s32 D_80120000 IN_RODATA = 22;

#include "debug.h"
#include "debug_matrix.h"

s32 D_80120088[400] IN_RODATA = {
#include "assets/u9/D_80120088.inc"
};

s32 D_801206C8 IN_RODATA = 0;

s32 D_801206CC[2] IN_RODATA = { 16000, 28044 };

u8 D_801206D4[16] IN_RODATA = "\\OBBGM2.XA;1";

u8 D_801206E4[12] IN_RODATA = { 136, 0, 18, 128, 100, 0, 0, 0, 0, 0, 1, 0 };

void func_801218B0(void *arg0)
{
    s32 ty;
    s32 clutX;
    s32 clutY;

    func_8008A81C(4);
    func_8008A8E0(0x3C, 0x3C);
    playSoundB(4, 1);
    func_800769C0(D_801206D4, 1, 0x6F54, 1);
    ty = 0;
    clutX = 0x28;
    clutY = 0xE4;
    resetRenderStack();
    setRenderTexture(getTPage(0, 1, 0x340, ty), clutX, clutY);
    setRenderColorSemi(0x80, 0x80, 0x80);
    setModelDepth(4);
    setRenderColor(0x80, 0x80, 0x20);
    setStageMode(1);
    func_80039128(arg0);
    func_80125180(arg0);
    func_8006000C(arg0);
    func_800579BC(func_8007A2A4(), D_80014DD4);
    func_80025BC8(D_8009C064, &D_8009C064->unk34, (u8 *) D_8009C064 + 0x8C, D_801206E4);
}

void func_80121A80(void)
{
    func_80067244(&D_801206C8, 3, D_8009C03C);
    setMainTask(func_801218B0);
}
