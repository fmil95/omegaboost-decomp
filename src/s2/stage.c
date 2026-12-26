#include "common.h"
#include "stage.h"
#include "drone.h"
#include "waves.h"

s32 D_80120000 IN_RODATA = 6;

#include "debug.h"
#include "debug_matrix.h"

s32 D_80120088[400] IN_RODATA = {
#include "assets/s2/D_80120088.inc"
};

s32 D_801206C8 IN_RODATA = 0;

s32 D_801206CC[14] IN_RODATA = {
    2656,       6288,       11280,      16048,      27576,      38312,      54312,
    0x00010334, 0x00010840, 0x0001141C, 0x00011BA0, 0x00013014, 0x00014488, 0x000162E4,
};

u8 D_80120704[16] IN_RODATA = "\\OBBGM1.XA;1";

u8 D_80120714[12] IN_RODATA = { 136, 0, 18, 128, 100, 0, 0, 0, 0, 0, 1, 0 };

void func_80123474(void *arg0)
{
    s32 ty;
    s32 clutX;
    s32 clutY;

    func_8008A81C(4);
    func_8008A8E0(0x28, 0x28);
    playSoundB(4, 0);
    func_800769C0(D_80120704, 1, 0x98EE, 1);
    D_800A7D88.unk0 = 4;
    ty = 0;
    clutX = 0x28;
    clutY = 0xE2;
    resetRenderStack();
    setRenderTexture(getTPage(0, 1, 0x300, ty), clutX, clutY);
    setModelDepth(8);
    setRenderColorSemi(0x80, 0x80, 0x80);
    func_80039128(arg0);
    func_80132928(arg0);
    func_80063D70(arg0);
    func_800729F8(arg0);
    func_8006000C(arg0);
    func_80071624(arg0, D_801233FC);
    func_800579BC(func_8007A2A4(), D_80014DD4);
    func_80025BC8(D_8009C064, &D_8009C064->unk34, (u8 *) D_8009C064 + 0x8C, D_80120714);
}

void func_80123640(void)
{
    func_80067244(&D_801206C8, 0xF, D_8009C03C);
    setMainTask(func_80123474);
}
