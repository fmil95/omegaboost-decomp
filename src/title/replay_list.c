#include "common.h"
#include "replay_list.h"
#include "border.h"
#include "box.h"
#include "card_menu.h"
#include "main_menu.h"
#include "helpers.h"
#include "debug.h"
#include "debug_matrix.h"

TitleReplay D_80120360[0x13] IN_RODATA = {
    {
        3,
        0,
        {
            0, 0, 0, 0, 0, 0, 0, 0, 192, 0, 0, 0, 48, 0,  0,  0,  4,  0,  0,  0,
            8, 0, 0, 0, 1, 0, 0, 0, 2,   0, 0, 0, 46, 46, 46, 46, 46, 46, 46, 46,
        },
        0,
        { 176, 4, 0, 0, 0, 16, 0, 0 },
        3682,
    },
    {
        4,
        0,
        {
            0, 0, 0, 0, 0, 0, 0, 0, 192, 0, 0, 0, 48, 0,  0,  0,  4,  0,  0,  0,
            8, 0, 0, 0, 1, 0, 0, 0, 2,   0, 0, 0, 46, 46, 46, 46, 46, 46, 46, 46,
        },
        1,
        { 176, 4, 0, 0, 0, 16, 0, 0 },
        6841,
    },
    {
        5,
        0,
        {
            0, 0, 0, 0, 0, 0, 0, 0, 192, 0, 0, 0, 48, 0,  0,  0,  4,  0,  0,  0,
            8, 0, 0, 0, 1, 0, 0, 0, 2,   0, 0, 0, 46, 46, 46, 46, 46, 46, 46, 46,
        },
        2,
        { 176, 4, 0, 0, 0, 16, 0, 0 },
        8073,
    },
    {
        6,
        0,
        {
            0, 0, 0, 0, 0, 0, 0, 0, 192, 0, 0, 0, 48, 0,  0,  0,  4,  0,  0,  0,
            8, 0, 0, 0, 1, 0, 0, 0, 2,   0, 0, 0, 46, 46, 46, 46, 46, 46, 46, 46,
        },
        3,
        { 176, 4, 0, 0, 0, 16, 0, 0 },
        7065,
    },
    {
        7,
        0,
        {
            0, 0, 0, 0, 0, 0, 0, 0, 192, 0, 0, 0, 48, 0,  0,  0,  4,  0,  0,  0,
            8, 0, 0, 0, 1, 0, 0, 0, 2,   0, 0, 0, 46, 46, 46, 46, 46, 46, 46, 46,
        },
        4,
        { 176, 4, 0, 0, 0, 16, 0, 0 },
        7461,
    },
    {
        8,
        1,
        {
            0, 0, 0, 0, 0, 0, 0, 0, 192, 0, 0, 0, 48, 0,  0,  0,  4,  0,  0,  0,
            8, 0, 0, 0, 1, 0, 0, 0, 2,   0, 0, 0, 46, 46, 46, 46, 46, 46, 46, 46,
        },
        5,
        { 232, 3, 0, 0, 0, 16, 0, 0 },
        7076,
    },
    {
        9,
        0,
        {
            0, 0, 0, 0, 0, 0, 0, 0, 192, 0, 0, 0, 48, 0,  0,  0,  4,  0,  0,  0,
            8, 0, 0, 0, 1, 0, 0, 0, 2,   0, 0, 0, 46, 46, 46, 46, 46, 46, 46, 46,
        },
        6,
        { 176, 4, 0, 0, 0, 16, 0, 0 },
        8195,
    },
    {
        10,
        1,
        {
            0, 0, 0, 0, 0, 0, 0, 0, 192, 0, 0, 0, 48, 0,  0,  0,  4,  0,  0,  0,
            8, 0, 0, 0, 1, 0, 0, 0, 2,   0, 0, 0, 46, 46, 46, 46, 46, 46, 46, 46,
        },
        7,
        { 232, 3, 0, 0, 0, 16, 0, 0 },
        3128,
    },
    {
        11,
        1,
        {
            0, 0, 0, 0, 0, 0, 0, 0, 192, 0, 0, 0, 48, 0,  0,  0,  4,  0,  0,  0,
            8, 0, 0, 0, 1, 0, 0, 0, 2,   0, 0, 0, 46, 46, 46, 46, 46, 46, 46, 46,
        },
        8,
        { 232, 3, 0, 0, 0, 16, 0, 0 },
        8901,
    },
    {
        12,
        0,
        {
            0, 0, 0, 0, 0, 0, 0, 0, 192, 0, 0, 0, 48, 0,  0,  0,  4,  0,  0,  0,
            8, 0, 0, 0, 1, 0, 0, 0, 2,   0, 0, 0, 46, 46, 46, 46, 46, 46, 46, 46,
        },
        10,
        { 176, 4, 0, 0, 0, 16, 0, 0 },
        5020,
    },
    {
        13,
        0,
        {
            0, 0, 0, 0, 0, 0, 0, 0, 192, 0, 0, 0, 48, 0,  0,  0,  4,  0,  0,  0,
            8, 0, 0, 0, 1, 0, 0, 0, 2,   0, 0, 0, 46, 46, 46, 46, 46, 46, 46, 46,
        },
        8,
        { 176, 4, 0, 0, 0, 16, 0, 0 },
        4273,
    },
    {
        14,
        0,
        {
            0, 0, 0, 0, 0, 0, 0, 0, 192, 0, 0, 0, 48, 0,  0,  0,  4,  0,  0,  0,
            8, 0, 0, 0, 1, 0, 0, 0, 2,   0, 0, 0, 46, 46, 46, 46, 46, 46, 46, 46,
        },
        12,
        { 176, 4, 0, 0, 0, 16, 0, 0 },
        1977,
    },
    {
        15,
        0,
        {
            0, 0, 0, 0, 0, 0, 0, 0, 192, 0, 0, 0, 48, 0,  0,  0,  4,  0,  0,  0,
            8, 0, 0, 0, 1, 0, 0, 0, 2,   0, 0, 0, 46, 46, 46, 46, 46, 46, 46, 46,
        },
        3,
        { 176, 4, 0, 0, 0, 16, 0, 0 },
        3511,
    },
    {
        16,
        0,
        {
            0, 0, 0, 0, 0, 0, 0, 0, 192, 0, 0, 0, 48, 0,  0,  0,  4,  0,  0,  0,
            8, 0, 0, 0, 1, 0, 0, 0, 2,   0, 0, 0, 46, 46, 46, 46, 46, 46, 46, 46,
        },
        4,
        { 176, 4, 0, 0, 0, 16, 0, 0 },
        2016,
    },
    {
        17,
        0,
        {
            0, 0, 0, 0, 0, 0, 0, 0, 192, 0, 0, 0, 48, 0,  0,  0,  4,  0,  0,  0,
            8, 0, 0, 0, 1, 0, 0, 0, 2,   0, 0, 0, 46, 46, 46, 46, 46, 46, 46, 46,
        },
        8,
        { 176, 4, 0, 0, 0, 16, 0, 0 },
        2223,
    },
    {
        18,
        0,
        {
            0, 0, 0, 0, 0, 0, 0, 0, 192, 0, 0, 0, 48, 0,  0,  0,  4,  0,  0,  0,
            8, 0, 0, 0, 1, 0, 0, 0, 2,   0, 0, 0, 46, 46, 46, 46, 46, 46, 46, 46,
        },
        4,
        { 176, 4, 0, 0, 0, 16, 0, 0 },
        3188,
    },
    {
        19,
        0,
        {
            0, 0, 0, 0, 0, 0, 0, 0, 192, 0, 0, 0, 48, 0,  0,  0,  4,  0,  0,  0,
            8, 0, 0, 0, 1, 0, 0, 0, 2,   0, 0, 0, 46, 46, 46, 46, 46, 46, 46, 46,
        },
        8,
        { 176, 4, 0, 0, 0, 16, 0, 0 },
        2326,
    },
    {
        20,
        0,
        {
            0, 0, 0, 0, 0, 0, 0, 0, 192, 0, 0, 0, 48, 0,  0,  0,  4,  0,  0,  0,
            8, 0, 0, 0, 1, 0, 0, 0, 2,   0, 0, 0, 46, 46, 46, 46, 46, 46, 46, 46,
        },
        8,
        { 176, 4, 0, 0, 0, 16, 0, 0 },
        3755,
    },
    {
        21,
        0,
        {
            0, 0, 0, 0, 0, 0, 0, 0, 192, 0, 0, 0, 48, 0,  0,  0,  4,  0,  0,  0,
            8, 0, 0, 0, 1, 0, 0, 0, 2,   0, 0, 0, 46, 46, 46, 46, 46, 46, 46, 46,
        },
        0,
        { 176, 4, 0, 0, 0, 16, 0, 0 },
        1859,
    },
};

u8 D_80120820[4] IN_RODATA = "%s";

u8 D_80120824[8] IN_RODATA = "%s %s";

u8 D_8012082C[8] IN_RODATA = "%s %c";

u8 D_80120834[16] IN_RODATA = "%s%2d:%02d /%s";

u8 D_801387B0[40] FILE_BSS = { 0 };

static __inline__ s32 toStageIndex(s32 stage)
{
    if (stage >= 3 && stage < 0x18)
    {
        return stage - 3;
    }
    return -1;
}

static __inline__ s32 isItemOpen(s32 *item)
{
    s32 stage = toStageIndex(D_80120360[*item].stage);
    s32 rank = D_80120360[*item].rank;
    s32 rankFlag;

    if (stage < 6 && rank < 9)
    {
        return 1;
    }
    if (getStageFlag(stage))
    {
        rankFlag = getRankFlag(rank);
        if (rankFlag)
        {
            return 1;
        }
    }
    return 0;
}

void func_80125830(TitleReplayList *list)
{
    s32 item;

    switch (list->state)
    {
    case 0:
        list->state = 1;
        list->timer = 0xF;
        func_8012EF88();
    case 1:
        if (isPadRepeated(PADLup, 0x1E, 4))
        {
            item = D_800A7D90.unk4[3] - 1;
            if (item >= 0)
            {
                D_800A7D90.unk4[3] = item;
                playSound(0, 0);
                list->scrollEnd += 0x13;
                func_8003D158();
            }
        }
        if (isPadRepeated(PADLdown, 0x1E, 4))
        {
            item = D_800A7D90.unk4[3] + 1;
            if (item < 0x13)
            {
                D_800A7D90.unk4[3] = item;
                playSound(0, 0);
                list->scrollEnd -= 0x13;
                func_8003D158();
            }
        }
        if ((((D_8009C590[0].buttons[0] << 8) | D_8009C590[0].buttons[1]) & 0x860) &&
            !(((D_8009C5A0[0].buttons[0] << 8) | D_8009C5A0[0].buttons[1]) & 0x860))
        {
            if (isItemOpen(&list->items[D_800A7DA0.unk0]))
            {
                playSound(0, 1);
                func_80057378(5);
                setNextMode(5);
                list->state++;
            }
            else
            {
                playSound(0, 2);
            }
        }
        else if ((((D_8009C590[0].buttons[0] << 8) | D_8009C590[0].buttons[1]) & 0x90) &&
                 !(((D_8009C5A0[0].buttons[0] << 8) | D_8009C5A0[0].buttons[1]) & 0x90))
        {
            list->state = 3;
            list->timer = 0xF;
            func_8012EFB4();
            playSound(0, 3);
        }
        break;
    case 2:
        break;
    case 3:
        if (--list->timer < 0)
        {
            func_8012EFE0(2);
        }
        break;
    }
    if (list->scroll < list->scrollEnd)
    {
        list->scroll += 4;
        if (list->scroll > list->scrollEnd)
        {
            list->scroll = list->scrollEnd;
        }
    }
    if (list->scroll > list->scrollEnd)
    {
        list->scroll -= 4;
        if (list->scroll < list->scrollEnd)
        {
            list->scroll = list->scrollEnd;
        }
    }
}

static __inline__ void drawReplayName(s32 *item)
{
    if (*item == 8 && D_800A7D90.stage == 5)
    {
        s32 stage = D_80120360[8].stage - 3;

        func_8003CAE0(D_80120820, D_80097E48[stage][5]);
    }
    else
    {
        u8 **names = D_80097E48[D_80120360[*item].stage - 3];

        func_8003CAE0(D_80120824, names[D_800A7D90.stage], *getStageWord(D_80096C8C));
    }
}

static __inline__ void drawReplayTime(TitleReplay *replay)
{
    s32 minutes = replay->time / 1800;
    s32 seconds = replay->time % 1800 / 30;

    sprintf(D_801387B0, D_80120834, *getStageWord(D_80096F2C), minutes, seconds, func_800561F0(replay->unk4));
    func_8003CED8(D_801387B0);
}

static __inline__ void drawReplay(s32 *item, s32 scroll)
{
    s32 y = *item * 19 + scroll;

    if (y >= 0x4B)
    {
        if (y < 0xBC)
        {
            if (D_800A7D90.unk4[3] == *item)
            {
                func_8003D22C(2, 0);
                func_8003D2EC(0x48C9);
                func_8003D194(0x3C, 0x32);
                drawReplayName(item);
            }
            func_80074C74();
            func_8003D22C(1, 0);
            func_8003D2EC(D_800A7D90.unk4[3] == *item ? 0x48C9 : 0x2073);
            func_8003D194(0xA0, *item * 19 + scroll + 2);
            drawReplayName(item);
            func_80074CFC(0, 0x5E, 0x140, 0x5E);
            func_8003D22C(0, 0);
            func_8003D2EC(0x808080);
            func_8003D194(0x12C - (strlen(D_80096C38[D_800A7D90.stage]) + 2) * 8, *item * 19 + scroll + 7);
            func_8003CAE0(D_8012082C, *getStageWord(D_80096C38), func_800561D8(D_80120360[*item].rank));
            func_8003D22C(0, 0);
            func_8003D194(0x44, *item * 19 + scroll + 7);
            if (isItemOpen(item))
            {
                func_8003D2EC(0x808080);
                func_8003CAE0(D_80096FF0[D_800A7D90.stage]);
            }
            else
            {
                func_8003D2EC(0x404040);
                func_8003CAE0(D_80097044[D_800A7D90.stage]);
            }
            func_80074CFC(0, 0x84, 0x140, 0x12);
            if (D_800A7D90.unk4[3] == *item)
            {
                func_8003D22C(0, 0);
                func_8003D2EC(0x808080);
                func_8003D194(0x78, 0x51);
                drawReplayTime(&D_80120360[*item]);
            }
        }
    }
}

void func_80125F28(TitleReplayList *list)
{
    s32 i;

    func_8003D3B8();
    func_8003D22C(0, 0);
    func_8003D194(0xBE, 0x3E);
    func_8003D2EC(0x808080);
    func_8003CAE0(D_80097220[D_800A7D90.stage]);
    for (i = 0; i < 0x13; i++)
    {
        drawReplay(&list->items[i], list->scroll);
    }
    func_8003D410();
    func_8012F4CC(0x64, 0x7D, list->scroll < list->scrollEnd ? 0x48C9 : 0x2073, 0);
    func_8012F4CC(0x64, 0x9D, list->scroll > list->scrollEnd ? 0x48C9 : 0x2073, 1);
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

void func_801265B0(TitleObj_801265B0 *arg0)
{
    s32 y;
    s32 i;

    arg0->unk0 = 0;
    arg0->unk4 = 0;
    y = 0x83 - (D_800A7DA0.unk0 * 0x13);
    arg0->unk8 = y;
    arg0->unkC = y;
    i = 0;
loop:
    *(s32 *) (i * 4 + (s32) arg0->unk10) = i;
    i++;
    if (i < 0x13)
    {
        goto loop;
    }
}

void func_80126608(s32 *arg0, s32 arg1)
{
    *arg0 = arg1;
}

void func_80126610(TitleStageMenu *menu)
{
    switch (menu->state)
    {
    case 0:
        menu->state = 1;
        menu->timer = 0xF;
        func_8012EF88();
    case 1:
        if (isPadRepeated(PADLup, 0x1E, 4))
        {
            if (--menu->selected < 0)
            {
                menu->selected = 3;
            }
            playSound(0, 0);
        }
        if (isPadRepeated(PADLdown, 0x1E, 4))
        {
            if (++menu->selected >= 4)
            {
                menu->selected = 0;
            }
            playSound(0, 0);
        }
        if ((((D_8009C590[0].buttons[0] << 8) | D_8009C590[0].buttons[1]) & 0x860) &&
            !(((D_8009C5A0[0].buttons[0] << 8) | D_8009C5A0[0].buttons[1]) & 0x860))
        {
            switch (menu->selected)
            {
            case 0:
                if (isStageChosen())
                {
                    playSound(0, 1);
                    menu->state++;
                    menu->timer = 0xF;
                    func_8012EFB4();
                }
                else
                {
                    playSound(0, 2);
                }
                break;
            case 1:
                if (!isStageChosen())
                {
                    playSound(0, 2);
                    break;
                }
            case 2:
                menu->state++;
                playSound(0, 1);
                menu->timer = 0xF;
                func_8012EFB4();
                break;
            case 3:
                menu->state++;
                playSound(0, 1);
                menu->timer = 0xF;
                func_8012EFB4();
                break;
            }
        }
        else if ((((D_8009C590[0].buttons[0] << 8) | D_8009C590[0].buttons[1]) & 0x90) &&
                 !(((D_8009C5A0[0].buttons[0] << 8) | D_8009C5A0[0].buttons[1]) & 0x90))
        {
            menu->state = 3;
            menu->timer = 0xF;
            func_8012EFB4();
            playSound(0, 3);
        }
        break;
    case 2:
        if (--menu->timer < 0)
        {
            switch (menu->selected)
            {
            case 0:
                setNextMode(0xA);
                setMainStep(1, 7);
                break;
            case 1:
                func_801318F8();
                menu->state = 0;
                break;
            case 2:
                func_80131874();
                menu->state = 0;
                break;
            case 3:
                func_8012EFE0(4);
                break;
            }
        }
        break;
    case 3:
        if (--menu->timer < 0)
        {
            func_8012EFE0(1);
        }
        break;
    }
}
