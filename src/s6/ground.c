#include "common.h"
#include "ground.h"
#include "debug.h"
#include "debug_matrix.h"

u8 D_80120970[12] IN_RODATA = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 40, 0, 0 };

void func_80124B80(void *arg0)
{
    ObjC_8 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(ObjC_8), func_80124BC0, func_80124BD8, 0);
    temp_v0->unk0 = 0;
    temp_v0->unk4 = 0;
    temp_v0->unk8 = 0;
}

void func_80124BC0(ObjC_8 *arg0)
{
    arg0->unk4 = (s32) (arg0->unk4 + 0x1B4E81);
}

void func_80124BD8(s32 arg0)
{
    func_8006F448(D_8009C03C + 0x8EAC, (s32) D_80120970, arg0, 0x8000);
    func_8006F448(D_8009C03C + 0x7050, 0, 0, 0);
}
