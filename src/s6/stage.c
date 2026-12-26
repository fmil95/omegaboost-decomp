#include "common.h"
#include "stage.h"
#include "ground.h"
#include "waves.h"

s32 D_80120000 IN_RODATA = 10;

#include "debug.h"
#include "debug_matrix.h"

s32 D_80120088[400] IN_RODATA = {
#include "assets/s6/D_80120088.inc"
};

s32 D_801206C8 IN_RODATA = 0;

s32 D_801206CC[50] IN_RODATA = {
    23696, 28736, 36508, 41976, 43460, 48280, 48940, 49968, 50228, 50488, 50620,      50752, 51012,
    51272, 51532, 51792, 52052, 52312, 52572, 52832, 53372, 53912, 54452, 54992,      55532, 56472,
    56796, 56984, 57308, 57496, 57820, 58008, 58332, 58520, 58844, 59032, 59356,      59544, 59868,
    60056, 60380, 60568, 60740, 60912, 61276, 61640, 62644, 63680, 65148, 0x00010368,
};

u8 D_80120794[16] IN_RODATA = "\\OBBGM1.XA;1";

u8 D_801207A4[12] IN_RODATA = { 136, 0, 18, 128, 100, 0, 0, 0, 0, 0, 1, 0 };

void func_80122378(void *arg0)
{
    s32 ty;
    s32 clutX;
    s32 clutY;

    func_8008A81C(4);
    func_8008A8E0(0x28, 0x28);
    playSoundB(4, 1);
    func_800769C0(D_80120794, 0, 0xB7FC, 1);
    ty = 0;
    clutX = 0x28;
    clutY = 0xE2;
    resetRenderStack();
    setRenderTexture(getTPage(0, 1, 0x300, ty), clutX, clutY);
    setModelDepth(5);
    setRenderColorSemi(0x80, 0x80, 0x80);
    func_80039128(arg0);
    func_80124B80(arg0);
    func_80063D70(arg0);
    func_800729F8(arg0);
    func_8006000C(arg0);
    func_80071624(arg0, D_80122050);
    func_800579BC(func_8007A2A4(), D_80014DD4);
    func_80025BC8(D_8009C064, &D_8009C064->unk34, (u8 *) D_8009C064 + 0x8C, D_801207A4);
}

void func_80122538(void)
{
    func_80067244(&D_801206C8, 0x33, D_8009C03C);
    setMainTask(func_80122378);
}
