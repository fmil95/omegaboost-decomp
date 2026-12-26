#include "common.h"
#include "caption.h"
#include "debug.h"
#include "debug_matrix.h"

s32 D_80120C5C IN_RODATA = 0;

void func_8012783C(Bri2Obj_8012783C *arg0)
{
    switch (arg0->unk0)
    {
    case 0:
        if (--arg0->unk4 <= 0)
        {
            arg0->unk4 = 0x1E;
            arg0->unk0++;
        }
        break;
    case 1:
        arg0->unk8 = arg0->unk4 * 0x70 / 30;
        arg0->unk9 = arg0->unk4 * 0x70 / 30;
        arg0->unkA = arg0->unk4 * 0x70 / 30;
        if (--arg0->unk4 <= 0)
        {
            arg0->unk4 = 0x3C;
            arg0->unk0++;
            playSound(0, 0);
            arg0->unk8 = 0x80;
        }
        break;
    case 2:
        if (--arg0->unk4 <= 0)
        {
            arg0->unk4 = 0x1E;
            arg0->unk0++;
        }
        break;
    case 3:
        arg0->unk8 = arg0->unk4 * 0x80 / 30;
        if (--arg0->unk4 <= 0)
        {
            arg0->unk0++;
        }
        break;
    case 4:
        if (arg0 != NULL)
        {
            TASK(arg0)->update = 0;
        }
        break;
    }
}

static __inline__ u32 rgbPrim(u8 r, u8 g, u8 b, u32 code)
{
    return (b << 0x10) | ((g << 8) | code) | r;
}

void func_80127A10(Bri2Caption *arg0)
{
    if (arg0->state == 1)
    {
        Bri2Prim copy;
        Bri2Prim prim;
        prim.mode = 0xE1000220;
        prim.color = rgbPrim(arg0->r, arg0->g, arg0->b, 0x62000000);
        prim.size = 2;
        copy = prim;
        func_80037114(&copy, 0, 0x01E00280, copy.color);
        *(Bri2Text *) &prim = *(Bri2Text *) D_80120C74;
        func_80036F18(&prim, 0xF00110, 1, 0x66000080);
    }
    else if (arg0->state >= 2)
    {
        if (arg0->state < 4)
        {
            Bri2Text name;
            name = *(Bri2Text *) D_80120C74;
            func_80036F18(&name, 0xF00110, 1, arg0->r | 0x66000000);
        }
    }
}

void func_80127B34(void *arg0, s32 arg1)
{
    Bri2Obj_8012783C *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(Bri2Obj_8012783C), func_8012783C, func_80127A10, 0);
    temp_v0->unk8 = 0x80;
    temp_v0->unk0 = 0;
    temp_v0->unk4 = arg1;
    temp_v0->unk9 = 0;
    temp_v0->unkA = 0;
    temp_v0->unkC = 1;
}

u8 D_80120C74[12] IN_RODATA = { 29, 2, 0, 225, 0, 141, 59, 127, 96, 0, 27, 0 };
