#include "common.h"
#include "panel.h"
#include "info.h"
#include "labels.h"
#include "debug.h"
#include "debug_matrix.h"

void func_80122D90(Bri2Obj_80122D90 *arg0)
{
    switch (arg0->unk18)
    {
    case 0:
        if (--arg0->unk14 <= 0)
        {
            arg0->unk14 = 0;
            arg0->unk18++;
        }
        break;
    case 1:
        if (--arg0->unk14 <= 0)
        {
            arg0->unk0 = func_801277A4(arg0, (Bri2Obj_801277A4 *) D_8012034C, 0x30);
            arg0->unk4 = func_801277A4(arg0, (Bri2Obj_801277A4 *) D_8012035C, 0x6C);
            arg0->unk8 = func_801277A4(arg0, (Bri2Obj_801277A4 *) D_8012036C, 0xA8);
            arg0->unkC = func_801277A4(arg0, (Bri2Obj_801277A4 *) D_8012037C, 0xE4);
            func_80127EC8(arg0, 0);
            arg0->unk14 = 0xEA24;
            arg0->unk18++;
            playSound(0, 1);
        }
        break;
    case 2:
        if (--arg0->unk14 <= 0)
        {
            arg0->unk18++;
        }
        break;
    case 3:
        if (arg0 != 0)
        {
            TASK(arg0)->update = 0;
        }
        break;
    }
}

void *func_80122F08(void *arg0, s32 arg1)
{
    void **var_v1;
    s32 var_a0;
    Bri2Obj_80122D90 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(Bri2Obj_80122D90), func_80122D90, func_80122F68, 0);
    var_a0 = 3;
    var_v1 = &temp_v0->unkC;
    do
    {
        *var_v1 = 0;
        var_a0 -= 1;
        var_v1 -= 1;
    } while (var_a0 >= 0);
    temp_v0->unk10 = 0;
    temp_v0->unk18 = 0;
    temp_v0->unk14 = arg1;
    return temp_v0;
}

void func_80122F68(void)
{
}

u8 D_8012034C[16] IN_RODATA = { 180, 0, 150, 0, 80, 0, 0, 0, 100, 0, 0, 0, 1, 0, 0, 0 };

u8 D_8012035C[16] IN_RODATA = { 180, 0, 180, 0, 40, 0, 0, 0, 5, 0, 0, 0, 1, 0, 0, 0 };

u8 D_8012036C[16] IN_RODATA = { 180, 0, 210, 0, 80, 0, 0, 0, 95, 0, 0, 0, 1, 0, 0, 0 };

u8 D_8012037C[16] IN_RODATA = { 180, 0, 240, 0, 154, 7, 0, 0, 49, 8, 0, 0, 0, 0, 0, 0 };
