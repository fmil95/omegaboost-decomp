#include "common.h"
#include "bri1.h"
#include "helpers.h"
#include "debug.h"
#include "debug_matrix.h"

s32 D_80120730 IN_RODATA = 0;

void func_8012612C(Obj18_3 *arg0)
{
    switch (arg0->unk8)
    {
    case 0:
        if (--arg0->unkC <= 0)
        {
            arg0->unkC = 6;
            arg0->unk8++;
        }
        break;
    case 1:
        if (--arg0->unkC <= 0)
        {
            arg0->unk8 = 3;
            arg0->unkC = 0x3C;
        }
        break;
    case 2:
        arg0->unk14 = (0x3C - arg0->unkC) * 0x80 / 0x3C;
        if (--arg0->unkC <= 0)
        {
            arg0->unkC = 0x3C;
            arg0->unk8++;
        }
        break;
    case 3:
        arg0->unk14 = 0x80;
        if (--arg0->unkC <= 0)
        {
            arg0->unkC = 0x3C;
        }
        break;
    case 4:
        arg0->unk14 = arg0->unkC * 0x80 / 0x3C;
        if (--arg0->unkC <= 0)
        {
            arg0->unk8 = 0;
            arg0->unkC = arg0->unk10;
        }
        break;
    }
}

void func_8012627C(Obj18_3 *arg0)
{
    if (arg0->unk8 == 1)
    {
        s32 t = 6 - arg0->unkC;
        s32 y = 0x66 - t * 0x34 / 6;
        s32 x = 0x18A - t * 0xE / 6;
        s16 h = (0x66 - y) * 2;
        s32 w = (0x18A - x) * 2;
        drawBar((Image *) D_80120748, 0x188, y, 4, h);
        drawBar((Image *) D_80120754, x, y, w, h);
    }
    else if (arg0->unk8 >= 2)
    {
        if (arg0->unk8 < 5)
        {
            Vec3 pos = *(Vec3 *) D_80120760;
            func_80036F18(&pos, ((u16) arg0->unk4 << 0x10) | (u16) arg0->unk0, 1, arg0->unk14 | 0x64000000);
        }
    }
}

void *func_801263D8(void *arg0, s32 arg1)
{
    SoundState *ptr;
    Obj18_3 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(Obj18_3), func_8012612C, func_8012627C, 0);
    temp_v0->unk0 = 0x32;
    temp_v0->unk4 = 0x17C;
    temp_v0->unk8 = 0;
    temp_v0->unkC = arg1;
    temp_v0->unk10 = arg1;
    ptr = &D_800A7C20;
    if (ptr->disabled == 0)
    {
        func_8008B910((s32) ptr->banks[1], 1, 2);
    }
    return temp_v0;
}

u8 D_80120748[12] IN_RODATA = { 32, 2, 0, 225, 255, 255, 255, 96, 2, 0, 0, 0 };

u8 D_80120754[12] IN_RODATA = { 32, 2, 0, 225, 32, 32, 32, 98, 2, 0, 0, 0 };

u8 D_80120760[12] IN_RODATA = { 28, 2, 0, 225, 128, 211, 54, 127, 104, 0, 28, 0 };
