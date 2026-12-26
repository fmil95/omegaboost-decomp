#include "common.h"
#include "sequence.h"
#include "debug.h"
#include "debug_matrix.h"

void *func_80127BE0(void *arg0, s32 arg1)
{
    Obj10_4 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(Obj10_4), func_80127C34, func_80127C70, 0);
    temp_v0->unk0 = 0x32;
    temp_v0->unk4 = 0x14;
    temp_v0->unk8 = 0;
    temp_v0->unkC = arg1;
    return temp_v0;
}

void func_80127C34(Obj10_4 *arg0)
{
    s32 temp_v0;

    if (arg0->unk8 == 0)
    {
        temp_v0 = arg0->unkC - 1;
        arg0->unkC = temp_v0;
        if (temp_v0 <= 0)
        {
            arg0->unk8 = (s32) (arg0->unk8 + 1);
        }
    }
}

void func_80127C70(Obj10_4 *arg0)
{
    switch (arg0->unk8)
    {
    case 0:
        break;
    case 1:
    {
        Vec3 sp10 = *(Vec3 *) D_80120E40;
        func_80036F18(&sp10, ((u16) arg0->unk4 << 0x10) | (u16) arg0->unk0, 1, 0x64808080);
        break;
    }
    }
}

u8 D_80120E40[12] IN_RODATA = { 28, 2, 0, 225, 0, 196, 110, 127, 184, 0, 15, 0 };
