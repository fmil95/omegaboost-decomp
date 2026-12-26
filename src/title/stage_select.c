#include "common.h"
#include "stage_select.h"
#include "border.h"
#include "box.h"
#include "helpers.h"
#include "debug.h"
#include "debug_matrix.h"

u8 D_80120CC0[4] IN_RODATA = "%c";

u8 D_80120CC4[4] IN_RODATA = "%s";

u8 D_80120CC8[8] IN_RODATA = "%s %s";

u8 D_80120CD0[4] IN_RODATA = "/%s";

static __inline__ void drawRankItem(TitleBody_80129D04_Item *item, s32 scroll)
{
    s32 rank;
    s32 x = item->id * 0x10 + scroll;

    if (x < 0x65)
    {
        return;
    }
    if (x < 0xC8)
    {
        func_80074C74();
        func_8003D22C(0, 0);
        rank = D_800A7D90.unk4[1];
        if (item->id == rank)
        {
            func_8003D2EC(0x808080);
        }
        else
        {
            func_8003D2EC(0x404040);
        }
        func_8003D194(item->id * 0x10 + scroll, 0x51);
        func_8003CAE0(D_80120CC0, item->unk4);
        func_80074CFC(0x79, 0, 0x4F, 0xE0);
        rank = D_800A7D90.unk4[1];
        if (item->id == rank)
        {
            func_8003D22C(0, 0);
            func_8003D194(0xDC, 0x51);
            if (getRankFlag(item->id))
            {
                func_8003D2EC(0x808080);
                func_8003CAE0(D_8009700C[D_800A7D90.stage]);
            }
            else
            {
                func_8003D2EC(0x404040);
                func_8003CAE0(D_80097028[D_800A7D90.stage]);
            }
        }
    }
}

static __inline__ void drawStageName(s32 *item)
{
    if (*item == 8 && D_800A7D90.stage == 5)
    {
        func_8003CAE0(D_80120CC4, D_80097E48[8][5]);
    }
    else
    {
        u8 **names = D_80097E48[*item];

        func_8003CAE0(D_80120CC8, names[D_800A7D90.stage], *getStageWord(D_80096C8C));
    }
}

static __inline__ void drawStageItem(s32 *item, s32 scroll)
{
    s32 y = *item * 19 + scroll;

    if (y < 0x4B)
    {
        return;
    }
    if (y < 0xBC)
    {
        if (*item == D_800A7D90.unk4[0] - 3)
        {
            func_8003D22C(2, 0);
            func_8003D2EC(0x48C9);
            func_8003D194(0x3C, 0x32);
            drawStageName(item);
        }
        func_80074C74();
        func_8003D22C(1, 0);
        func_8003D2EC(*item == D_800A7D90.unk4[0] - 3 ? 0x48C9 : 0x2073);
        func_8003D194(0x8C, *item * 19 + scroll + 2);
        drawStageName(item);
        func_80074CFC(0, 0x5E, 0x140, 0x5E);
        func_8003D22C(0, 0);
        func_8003D194(0x4C, *item * 19 + scroll + 7);
        if (getStageFlag(*item))
        {
            func_8003D2EC(0x808080);
            func_8003CAE0(D_8009700C[D_800A7D90.stage]);
        }
        else
        {
            func_8003D2EC(0x404040);
            func_8003CAE0(D_80097028[D_800A7D90.stage]);
        }
        func_80074CFC(0, 0x84, 0x140, 0x12);
    }
}

void func_8012B170(TitleStageSelect *menu)
{
    s32 i;

    func_8003D3B8();
    func_8003D22C(0, 0);
    func_8003D194(0xC8, 0x3E);
    if (getStageFlag(D_800A7D90.unk4[0] - 3) && getRankFlag(D_800A7D90.unk4[1]))
    {
        func_8003D2EC(0x808080);
        func_8003CED8(D_80096FF0[D_800A7DB4]);
    }
    else
    {
        func_8003D2EC(0x404040);
        func_8003CED8(D_80097044[D_800A7DB4]);
    }
    func_8003D22C(0, 0);
    func_8003D194(0xC8, 0x34);
    if (((D_8009C590[0].buttons[0] << 8) | D_8009C590[0].buttons[1]) & 0xC)
    {
        func_8003D2EC(0x808080);
    }
    else
    {
        func_8003D2EC(0x404040);
    }
    func_8003CAE0(D_80120CD0, func_800561F0(D_800A7D90.unk4[2]));
    func_8003D22C(0, 0);
    func_8003D194(0x3C, 0x51);
    func_8003D2EC(0x808080);
    func_8003CAE0(D_80096C38[D_800A7D90.stage]);
    for (i = 0; i < 14; i++)
    {
        drawRankItem(&menu->ranks[i], menu->x);
    }
    for (i = 0; i < 19; i++)
    {
        drawStageItem(&menu->stages[i], menu->y);
    }
    func_8003D410();
    func_80074C74();
    func_8012F4CC(menu->brightness + 7, 0x8D, isPadPressed(PADLleft) ? 0x48C9 : 0x2073, 2);
    func_8012F4CC(menu->brightness + 0x45, 0x8D, isPadPressed(PADLright) ? 0x48C9 : 0x2073, 3);
    func_8003D3B8();
    func_8003D22C(0, 0);
    func_8003D194(menu->brightness + 8, 0x8A);
    if (menu->isYes)
    {
        func_8003D2EC(0x808080);
    }
    else
    {
        func_8003D2EC(0x404040);
    }
    func_8003CAE0(D_80097060[D_800A7DB4]);
    func_8003D194(menu->brightness + 0x24, 0x8A);
    if (menu->isYes == 0)
    {
        func_8003D2EC(0x808080);
    }
    else
    {
        func_8003D2EC(0x404040);
    }
    func_8003CAE0(D_8009707C[D_800A7DB4]);
    func_8003D410();
    func_80074CFC(0xDC, 0, 0x50, 0xE0);
    func_8012F4CC(0x76, 0x54, menu->x < menu->targetX ? 0x48C9 : 0x2073, 2);
    func_8012F4CC(0xCA, 0x54, menu->x > menu->targetX ? 0x48C9 : 0x2073, 3);
    func_8012F4CC(0x64, 0x7D, menu->y < menu->targetY ? 0x48C9 : 0x2073, 0);
    func_8012F4CC(0x64, 0x9D, menu->y > menu->targetY ? 0x48C9 : 0x2073, 1);
    func_8012F8D0(5);
    func_8012F974(1);
    func_8012F974(2);
    func_8012F974(7);
    func_8012F6B0(0);
    func_8012F7B0(0x14, 0xBC, 0x118, 0x48C9);
    func_8012F7B0(0x3C, 0x4A, 0xF0, 0x48C9);
    for (i = 0; i < 5; i++)
    {
        func_8012F7B0(0x3C, 0x5D + i * 0x13, 0xF0, 0x2073);
    }
    func_8012F340();
}
