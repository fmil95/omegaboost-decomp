#include "common.h"
#include "stage.h"

s32 D_80120000 IN_RODATA = 14;

#include "debug.h"
#include "debug_matrix.h"

s32 D_80120088[400] IN_RODATA = {
#include "assets/u1/D_80120088.inc"
};

s32 D_801206C8 IN_RODATA = 0;

s32 D_801206CC IN_RODATA = 7772;

u8 D_801206D0[16] IN_RODATA = "\\OBBGM1.XA;1";

u8 D_801206E0[12] IN_RODATA = { 136, 0, 18, 128, 100, 0, 0, 0, 0, 0, 1, 0 };

const char D_801206EC[] IN_RODATA = "(%4d)\n";

const char D_801206F4[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120704[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120718[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120730[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120744[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120758[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

const char D_80120770[] IN_RODATA = "(%4d)\n";

const char D_80120778[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120788[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_8012079C[] IN_RODATA = "primitive : %d, %xh\n";

const char D_801207B4[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_801207C8[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_801207DC[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_801207F4[24] IN_RODATA = {
    180, 27, 18, 128, 150, 0, 0, 0, 212, 27, 18, 128, 156, 255, 255, 255, 0, 0, 0, 0, 156, 255, 255, 255,
};

static __inline__ void setFlag(s32 v)
{
    D_8009C5CC = v;
}

void func_8012089C(void *arg0)
{
    s32 ty;
    s32 clutX;
    s32 clutY;

    setFlag(1);
    func_8008A81C(4);
    func_8008A8E0(0x28, 0x28);
    playSoundB(4, 0);
    func_800769C0(D_801206D0, 0, 0xB7FC, 1);
    ty = 0;
    clutX = 0x28;
    clutY = 0xE2;
    resetRenderStack();
    setRenderTexture(getTPage(0, 1, 0x300, ty), clutX, clutY);
    setModelDepth(5);
    setRenderColorSemi(0x80, 0x80, 0x80);
    func_80039128(arg0);
    func_8006476C(arg0, D_8009C03C);
    func_80063D70(arg0);
    func_800729F8(arg0);
    func_8006000C(arg0);
    func_80071624(arg0, D_801207F4);
    func_800579BC(func_8007A2A4(), D_80014DD4);
    func_80025BC8(D_8009C064, &D_8009C064->unk34, (u8 *) D_8009C064 + 0x8C, D_801206E0);
}

void func_80120A70(void)
{
    func_80067244(&D_801206C8, 2, D_8009C03C);
    setMainTask(func_8012089C);
}
