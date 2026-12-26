#include "common.h"
#include "labels.h"
#include "debug.h"
#include "debug_matrix.h"

s32 D_80120BA8 IN_RODATA = 0;

void func_801273D0(Bri2Obj_801273D0 *arg0)
{
    switch (arg0->unk10)
    {
    case 0:
        if (--arg0->unk14 <= 0)
        {
            arg0->unk14 = 0x1E;
            arg0->unk10++;
            playSound(1, 4);
        }
        break;
    case 1:
        arg0->unk18 = arg0->unk8 * (0x1E - arg0->unk14) / 30;
        if (--arg0->unk14 <= 0)
        {
            arg0->unk14 = 0xC;
            arg0->unk10++;
            if (arg0->unkC == 1)
            {
                playSound(1, 5);
            }
            else
            {
                playSound(1, 6);
                playSound(0, 2);
            }
        }
        break;
    case 2:
        arg0->unk18 = arg0->unk8;
        if (--arg0->unk14 <= 0)
        {
            arg0->unk14 = 0xC;
            arg0->unk20 = 0x80;
            arg0->unk10++;
        }
        break;
    case 3:
        if (--arg0->unk14 <= 0)
        {
            arg0->unk20 = 0xE0;
            arg0->unk14 = 0xC;
            arg0->unk10++;
        }
        break;
    case 4:
        if (--arg0->unk14 <= 0)
        {
            arg0->unk20 = 0x80;
            arg0->unk10 = 3;
            arg0->unk14 = 0xC;
        }
        break;
    }
}

static __inline__ void setText(s32 x, s32 y, s32 color)
{
    func_8003D2EC(color);
    func_8003D194(x, y);
}

void func_801275DC(BRI2Body_801275DC *arg0)
{
    s32 state = arg0->unk10;

    if (state == 1)
    {
        func_8003D3B8();
        func_8003D22C(4, 0);
        setText(arg0->unk0 + 0x78, arg0->unk2, 0xE0E0E0);
        func_8003CAE0(D_80120BC0, arg0->unk4, arg0->unk18);
        func_8003D410();
    }
    else if (state >= 2)
    {
        if (state >= 5)
        {
            return;
        }
        if (arg0->unkC == 1)
        {
            func_8003D3B8();
            func_8003D22C(4, 0);
            setText(arg0->unk0 + 0x78, arg0->unk2, 0x20E020);
            func_8003CAE0(D_80120BC0, arg0->unk4, arg0->unk18);
            func_8003D22C(5, 0);
            setText(arg0->unk0 + 0x118, arg0->unk2, 0x20E020);
            func_8003CAE0(D_80120BCC);
        }
        else
        {
            func_8003D3B8();
            func_8003D22C(4, 0);
            setText(arg0->unk0 + 0x78, arg0->unk2, arg0->unk20);
            func_8003CAE0(D_80120BC0, arg0->unk4, arg0->unk18);
            func_8003D22C(5, 0);
            setText(arg0->unk0 + 0x118, arg0->unk2, arg0->unk20);
            func_8003CAE0(D_80120BD0);
        }
        func_8003D410();
    }
}

void *func_801277A4(Bri2Obj_80122D90 *arg0, Bri2Obj_801277A4 *arg1, s32 arg2)
{
    Bri2Obj_801273D0 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(Bri2Obj_801273D0), func_801273D0, func_801275DC, 0);
    temp_v0->unk0 = arg1->unk0;
    temp_v0->unk2 = arg1->unk2;
    temp_v0->unk4 = arg1->unk4;
    temp_v0->unk8 = arg1->unk8;
    temp_v0->unkC = arg1->unkC;
    temp_v0->unk10 = 0;
    temp_v0->unk14 = arg2;
    temp_v0->unk18 = 0;
    temp_v0->unk1C = 0;
    temp_v0->unk20 = 0xE0;
    return temp_v0;
}

u8 D_80120BC0[12] IN_RODATA = "%4d    %4d";

u8 D_80120BCC[4] IN_RODATA = "OK";

u8 D_80120BD0[8] IN_RODATA = "ERROR";
