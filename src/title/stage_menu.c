#include "common.h"
#include "stage_menu.h"
#include "border.h"
#include "box.h"
#include "main_menu.h"
#include "helpers.h"
#include "debug.h"
#include "debug_matrix.h"

u8 D_801208C8[20] IN_RODATA = "%s %s /%s %c /%s";

const char D_801208DC[] IN_RODATA = "(%4d)\n";

const char D_801208E4[] IN_RODATA = "(%d, %d, %d)\n";

const char D_801208F4[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120908[] IN_RODATA = "primitive : %d, %xh\n";

u8 D_801387D8[40] FILE_BSS = { 0 };

static __inline__ s32 getLanguage(void)
{
    return D_800A7DB4;
}

void func_80126D5C(TitleStageMenu *menu)
{
    s32 row = 5;
    s32 i;

    func_8003D3B8();
    func_8003D22C(2, 0);
    func_8003D2EC(0x48C9);
    func_8003D194(0x3C, 0x32);
    switch (menu->selected)
    {
    case 0:
        func_8003CAE0(D_800971CC[D_800A7DB4]);
        break;
    case 1:
        func_8003CAE0(D_800971E8[D_800A7DB4]);
        break;
    case 2:
        func_8003CAE0(D_80097204[D_800A7DB4]);
        break;
    case 3:
        func_8003CAE0(D_80097220[D_800A7DB4]);
        break;
    }
    func_8003D22C(0, 0);
    func_8003D2EC(0x808080);
    func_8003D194(0x3C, 0x51);
    switch (menu->selected)
    {
    case 0:
    case 1:
        if (isStageChosen())
        {
            s32 index = getStageIndex();
            s32 lang = D_800A7DB4;

            sprintf(D_801387D8, D_801208C8, *(getLanguage() + D_80097E48[index]), *getWord(D_80096C8C),
                    *getWord(D_80096C38), func_800561D8(D_800A7C30.start.unk28),
                    func_800561F0(D_800A7C30.unk4));
            func_8003CED8(D_801387D8);
        }
        else
        {
            func_8003CED8(D_800978E8[D_800A7DB4]);
        }
        break;
    case 2:
        func_8003CED8(D_8009723C[D_800A7DB4]);
        break;
    case 3:
        func_8003CED8(D_80097258[D_800A7DB4]);
        break;
    }
    func_8003D22C(0, 0);
    func_8003D194(0x48, row * 19 + 5);
    if (isStageChosen())
    {
        func_8003D2EC(func_8012F09C());
        func_8003CAE0(D_80096FF0[D_800A7DB4]);
    }
    else
    {
        func_8003D2EC(0x404040);
        func_8003CAE0(D_80097044[D_800A7DB4]);
    }
    func_8003D22C(1, 0);
    func_8003D194(0xA0, row * 19);
    if (menu->selected == 0)
    {
        func_8003D2EC(0x48C9);
    }
    else
    {
        func_8003D2EC(0x2073);
    }
    row++;
    func_8003CAE0(D_800971CC[D_800A7DB4]);
    func_8003D22C(0, 0);
    func_8003D194(0x48, row * 19 + 5);
    if (isStageChosen())
    {
        func_8003D2EC(func_8012F09C());
        func_8003CAE0(D_80096FF0[D_800A7DB4]);
    }
    else
    {
        func_8003D2EC(0x404040);
        func_8003CAE0(D_80097044[D_800A7DB4]);
    }
    func_8003D22C(1, 0);
    func_8003D194(0xA0, row * 19);
    if (menu->selected == 1)
    {
        func_8003D2EC(0x48C9);
    }
    else
    {
        func_8003D2EC(0x2073);
    }
    row++;
    func_8003CAE0(D_800971E8[D_800A7DB4]);
    func_8003D22C(1, 0);
    func_8003D194(0xA0, row * 19);
    if (menu->selected == 2)
    {
        func_8003D2EC(0x48C9);
    }
    else
    {
        func_8003D2EC(0x2073);
    }
    row++;
    func_8003CAE0(D_80097204[D_800A7DB4]);
    func_8003D22C(1, 0);
    func_8003D194(0xA0, row * 19);
    if (menu->selected == 3)
    {
        func_8003D2EC(0x48C9);
    }
    else
    {
        func_8003D2EC(0x2073);
    }
    func_8003CAE0(D_80097220[D_800A7DB4]);
    func_8003D410();
    func_8012F8D0(3);
    func_8012F974(1);
    func_8012F974(2);
    func_8012F974(7);
    func_8012F6B0(0);
    func_8012F7B0(0x14, 0xBC, 0x118, 0x48C9);
    func_8012F7B0(0x3C, 0x4A, 0xF0, 0x48C9);
    func_8012F7B0(0x3C, 0x5D, 0xF0, 0x48C9);
    for (i = 0; i < 4; i++)
    {
        func_8012F7B0(0x3C, 0x70 + i * 0x13, 0xF0, 0x2073);
    }
    func_8012F340();
}
