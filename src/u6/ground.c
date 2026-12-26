#include "common.h"
#include "ground.h"
#include "gunner.h"
#include "debug.h"
#include "debug_matrix.h"

u8 D_80120B74[12] IN_RODATA = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 40, 0, 0 };

const char D_80120B80[] IN_RODATA = "(%4d)\n";

const char D_80120B88[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120B98[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120BAC[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120BC4[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120BD8[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120BEC[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_80120C04[24] IN_RODATA = {
    40, 106, 18, 128, 150, 0, 0, 0, 72, 106, 18, 128, 156, 255, 255, 255, 0, 0, 0, 0, 156, 255, 255, 255,
};

void func_8012697C(void *arg0)
{
    ObjC_8 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(ObjC_8), func_801269BC, func_801269D4, 0);
    temp_v0->unk0 = 0;
    temp_v0->unk4 = 0;
    temp_v0->unk8 = 0;
}

void func_801269BC(ObjC_8 *arg0)
{
    arg0->unk4 = (s32) (arg0->unk4 + 0x1B4E81);
}

void func_801269D4(s32 arg0)
{
    func_8006F448(D_8009C03C + 0x5D44, (s32) D_80120B74, arg0, 0x8000);
    func_8006F448(D_8009C03C + 0x3EE8, 0, 0, 0);
}

void func_80126A28(void *arg0)
{
    func_80063C5C(arg0, 0x96);
}

void func_80126A48(void *arg0)
{
    func_80123150(arg0);
}
