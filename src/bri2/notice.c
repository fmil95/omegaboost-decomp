#include "common.h"
#include "notice.h"
#include "debug.h"
#include "debug_matrix.h"

u8 D_801211BC[12] IN_RODATA = "ENEMY DATA";

u8 D_801211C8[20] IN_RODATA = "TYPE   : UNKNOWN";

u8 D_801211DC[20] IN_RODATA = "Length : UNKNOWN";

u8 D_801211F0[20] IN_RODATA = "Height : UNKNOWN";

u8 D_80121204[20] IN_RODATA = "Arms   : UNKNOWN";

void func_80128E3C(s32 *arg0)
{
    if (*arg0 == 1)
    {
        func_8003D3B8();
        func_8003D22C(5, 0);
        func_8003D2EC(0x2020E0);
        func_8003D194(0x46, 0x46);
        func_8003CAE0(D_801211BC);
        func_8003D22C(0, 0);
        func_8003D2EC(0x2020E0);
        func_8003D194(0x54, 0x69);
        func_8003CAE0(D_801211C8);
        func_8003D2EC(0x2020E0);
        func_8003D194(0x54, 0x73);
        func_8003CAE0(D_801211DC);
        func_8003D2EC(0x2020E0);
        func_8003D194(0x54, 0x7D);
        func_8003CAE0(D_801211F0);
        func_8003D2EC(0x2020E0);
        func_8003D194(0x54, 0x87);
        func_8003CAE0(D_80121204);
        func_8003D410();
    }
}

void *func_80128F40(void *arg0, s32 arg1)
{
    Bri2Obj_80128F84 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(Bri2Obj_80128F84), func_80128F84, func_80128E3C, 0);
    temp_v0->unk0 = 0;
    temp_v0->unk4 = arg1;
    return temp_v0;
}

void func_80128F84(Bri2Obj_80128F84 *arg0)
{
    switch (arg0->unk0)
    {
    case 0:
        if (--arg0->unk4 <= 0)
        {
            arg0->unk4 = 0x10E;
            arg0->unk0++;
        }
        break;
    case 1:
        if (--arg0->unk4 <= 0)
        {
            arg0->unk4 = 0x258;
        }
        break;
    case 2:
        if (--arg0->unk4 <= 0)
        {
            arg0->unk0++;
        }
        break;
    case 3:
        TASK(arg0)->update = 0;
        break;
    }
}
