#include "common.h"
#include "stage.h"
#include "ground.h"
#include "stars.h"
#include "waves.h"

s32 D_80120000 IN_RODATA = 7;

#include "debug.h"
#include "debug_matrix.h"

s32 D_80120088[400] IN_RODATA = {
#include "assets/s3/D_80120088.inc"
};

s32 D_801206C8 IN_RODATA = 0;

s32 D_801206CC[62] IN_RODATA = {
    11140,      42456,      47992,      53528,      57436,      58696,      59684,      60176,
    60572,      63880,      64636,      65392,      0x00010264, 0x00010558, 0x0001084C, 0x00010B40,
    0x00010E34, 0x00011128, 0x0001141C, 0x00011710, 0x00011A04, 0x00011CF8, 0x00011FEC, 0x000122E0,
    0x000125D4, 0x000128C8, 0x00012BBC, 0x00012EB0, 0x000131A4, 0x00013498, 0x0001378C, 0x00013A80,
    0x00013D74, 0x00014068, 0x0001435C, 0x00014650, 0x00014944, 0x00014C38, 0x00014F2C, 0x00015220,
    0x00015514, 0x00015808, 0x00015AFC, 0x00015DF0, 0x000160E4, 0x000163D8, 0x000166CC, 0x000169C0,
    0x00016CB4, 0x00016FA8, 0x000173D4, 0x00017800, 0x000179DC, 0x00017BB8, 0x0001813C, 0x000186C0,
    0x0001889C, 0x00018A78, 0x00018B4C, 0x00018C20, 0x000191EC, 0x000197B8,
};

u8 D_801207C4[16] IN_RODATA = "\\OBBGM1.XA;1";

u8 D_801207D4[12] IN_RODATA = { 136, 0, 18, 128, 100, 0, 0, 0, 0, 0, 1, 0 };

void func_80122DC8(void *arg0)
{
    s32 ty;
    s32 clutX;
    s32 clutY;

    func_8008A81C(4);
    func_8008A8E0(0x28, 0x28);
    playSoundB(4, 0);
    func_800769C0(D_801207C4, 2, 0xA6FE, 1);
    ty = 0;
    clutX = 0x28;
    clutY = 0xE2;
    resetRenderStack();
    setRenderTexture(getTPage(0, 1, 0x300, ty), clutX, clutY);
    setModelDepth(5);
    setRenderColorSemi(0x80, 0x80, 0x80);
    setStageMode(4);
    func_80039128(arg0);
    func_80137060(arg0);
    func_801345DC(arg0);
    func_800729F8(arg0);
    func_8006000C(arg0);
    func_80071624(arg0, D_80122D08);
    func_800579BC(func_8007A2A4(), D_80014DD4);
    func_80025BC8(D_8009C064, &D_8009C064->unk34, (u8 *) D_8009C064 + 0x8C, D_801207D4);
}

void func_80122F94(void)
{
    func_80067244(&D_801206C8, 0x3F, D_8009C03C);
    setMainTask(func_80122DC8);
}
