#include "common.h"
#include "settings.h"
#include "border.h"
#include "box.h"
#include "main_menu.h"
#include "helpers.h"
#include "debug.h"
#include "debug_matrix.h"

u8 D_80120D58[16] IN_RODATA = "\\OBBGM1.XA;1";

u8 D_80120D68[16] IN_RODATA = "\\OBBGM2.XA;1";

u8 D_80120D78[20] IN_RODATA = "\\OBBGM3.XA;1";

u8 **D_80138118[7] = {
    (void *) &D_800974F8, (void *) &D_80097530, (void *) &D_800975D8, (void *) &D_80097610,
    (void *) &D_80097648, (void *) &D_80097680, (void *) &D_800976B8,
};

void func_8012BB78(TitleSettings *menu)
{
    switch (menu->state)
    {
    case 0:
        menu->state++;
        menu->timer = 0xF;
        func_8012EF88();
    case 1:
        if (isPadRepeated(PADLup, 0x1E, 4))
        {
            menu->selected--;
            playSound(0, 0);
            if (menu->selected < 0)
            {
                menu->selected = 6;
            }
        }
        if (isPadRepeated(PADLdown, 0x1E, 4))
        {
            menu->selected++;
            playSound(0, 0);
            if (menu->selected >= 7)
            {
                menu->selected = 0;
            }
        }
        if (isPadRepeated(PADLleft, 0x1E, 4))
        {
            switch (menu->selected)
            {
            case 0:
                break;
            case 1:
                playSound(0, 0);
                if (--menu->music < 0)
                {
                    menu->music = 0x13;
                }
                break;
            case 2:
            {
                s32 volume;

                volume = D_800A7E20.musicVolume;
                if (volume > 0)
                {
                    volume -= 8;
                    if (volume < 0)
                    {
                        volume = 0;
                    }
                    D_800A7E20.musicVolume = volume;
                    setCdVolume(volume);
                    playSound(0, 0);
                }
                break;
            }
            case 3:
            {
                s32 volume;

                volume = D_800A7E20.soundVolume;
                if (volume > 0)
                {
                    volume -= 8;
                    if (volume < 0)
                    {
                        volume = 0;
                    }
                    D_800A7E20.soundVolume = volume;
                    setVolumeB(volume);
                    setVolume(volume);
                    playSound(0, 0);
                }
                break;
            }
            case 4:
                if (D_800A7D90.unk4[2] > 0)
                {
                    D_800A7D90.unk4[2]--;
                    playSound(0, 1);
                }
                break;
            case 5:
                if (D_800A7D90.unk0 == 0)
                {
                    D_800A7D90.unk0 = 1;
                    playSound(0, 1);
                }
                break;
            case 6:
            case 7:
                break;
            }
        }
        if (isPadRepeated(PADLright, 0x1E, 4))
        {
            switch (menu->selected)
            {
            case 0:
                break;
            case 1:
                playSound(0, 0);
                if (++menu->music >= 0x14)
                {
                    menu->music = 0;
                }
                break;
            case 2:
            {
                s32 volume;

                volume = D_800A7E20.musicVolume;
                if (volume < 0x80)
                {
                    volume += 8;
                    if (volume > 0x80)
                    {
                        volume = 0x80;
                    }
                    D_800A7E20.musicVolume = volume;
                    setCdVolume(volume);
                    playSound(0, 0);
                }
                break;
            }
            case 3:
            {
                s32 volume;

                volume = D_800A7E20.soundVolume;
                if (volume < 0x80)
                {
                    volume += 8;
                    if (volume > 0x80)
                    {
                        volume = 0x80;
                    }
                    D_800A7E20.soundVolume = volume;
                    setVolumeB(volume);
                    setVolume(volume);
                    playSound(0, 0);
                }
                break;
            }
            case 4:
                if (D_800A7D90.unk4[2] <= 0)
                {
                    D_800A7D90.unk4[2]++;
                    playSound(0, 1);
                }
                break;
            case 5:
                if (D_800A7D90.unk0 != 0)
                {
                    D_800A7D90.unk0 = 0;
                    playSound(0, 1);
                }
                break;
            case 6:
            case 7:
                break;
            }
        }
        if ((((D_8009C590[0].buttons[0] << 8) | D_8009C590[0].buttons[1]) & 0x860) &&
            !(((D_8009C5A0[0].buttons[0] << 8) | D_8009C5A0[0].buttons[1]) & 0x860))
        {
            switch (menu->selected)
            {
            case 0:
                playSound(0, 1);
                func_8012EFB4();
                menu->state = 3;
                break;
            case 1:
                playSound(0, 1);
                switch (menu->music)
                {
                case 0x0:
                    func_800769C0(D_80120D58, 0, 0xB7FC, 1);
                    break;
                case 0x1:
                    func_800769C0(D_80120D58, 1, 0x98EE, 1);
                    break;
                case 0x2:
                    func_800769C0(D_80120D58, 2, 0xA6FE, 1);
                    break;
                case 0x3:
                    func_800769C0(D_80120D58, 3, 0xA08C, 1);
                    break;
                case 0x4:
                    func_800769C0(D_80120D58, 4, 0xA53C, 1);
                    break;
                case 0x5:
                    func_800769C0(D_80120D58, 0, 0xB7FC, 1);
                    break;
                case 0x6:
                    func_800769C0(D_80120D58, 5, 0xA4A6, 1);
                    break;
                case 0x7:
                    func_800769C0(D_80120D58, 6, 0xA9EC, 1);
                    break;
                case 0x8:
                    func_800769C0(D_80120D58, 7, 0xA6FE, 1);
                    break;
                case 0x9:
                    func_800769C0(D_80120D68, 0, 0x781E, 1);
                    break;
                case 0xA:
                    func_800769C0(D_80120D68, 1, 0x6F54, 1);
                    break;
                case 0xB:
                    func_800769C0(D_80120D68, 2, 0x7788, 1);
                    break;
                case 0xC:
                    func_800769C0(D_80120D68, 3, 0x6BD0, 1);
                    break;
                case 0xD:
                    func_800769C0(D_80120D68, 4, 0x3390, 1);
                    break;
                case 0xE:
                    func_800769C0(D_80120D68, 5, 0x35E8, 1);
                    break;
                case 0xF:
                    func_800769C0(D_80120D68, 1, 0x6F54, 1);
                    break;
                case 0x10:
                    func_800769C0(D_80120D68, 6, 0x7BC1, 1);
                    break;
                case 0x11:
                    func_800769C0(D_80120D78, 0, 0x901, 0);
                    break;
                case 0x12:
                    func_800769C0(D_80120D78, 1, 0xAEF, 0);
                    break;
                case 0x13:
                    func_800769C0(D_80120D78, 2, 0x7BC1, 1);
                    break;
                }
                break;
            case 6:
                playSound(0, 1);
                func_8012EFB4();
                menu->state = 5;
                break;
            }
        }
        else if ((((D_8009C590[0].buttons[0] << 8) | D_8009C590[0].buttons[1]) & 0x90) &&
                 !(((D_8009C5A0[0].buttons[0] << 8) | D_8009C5A0[0].buttons[1]) & 0x90))
        {
            menu->state++;
            menu->timer = 0xF;
            func_8012EFB4();
            playSound(0, 3);
        }
        break;
    case 2:
        if (--menu->timer < 0)
        {
            func_8012EFE0(1);
        }
        break;
    case 3:
        if (--menu->timer < 0)
        {
            func_8012EFE0(6);
        }
        break;
    case 4:
    case 5:
        if (--menu->timer < 0)
        {
            func_8012EFE0(8);
        }
        break;
    }
}

u8 D_80120E34[8] IN_RODATA = "%s%d";

void func_8012CB0C(TitleSettings *menu)
{
    s32 row;
    s32 lang;
    s32 i;

    func_8003D3B8();
    func_8003D22C(0, 0);
    func_8003D2EC(0x808080);
    func_8003D194(0x46, 0x2D);
    lang = D_800A7DB4;
    func_8003CED8(D_80138118[menu->selected][lang]);
    row = 3;
    func_8003D22C(1, 0);
    if (menu->selected == 0)
    {
        func_8003D2EC(0x48C9);
    }
    else
    {
        func_8003D2EC(0x2073);
    }
    func_8003D194(0x46, row * 19);
    func_8003CAE0(D_800974DC[D_800A7DB4]);
    row++;
    func_8003D22C(1, 0);
    if (menu->selected == 1)
    {
        func_8003D2EC(0x48C9);
    }
    else
    {
        func_8003D2EC(0x2073);
    }
    func_8003D194(0x46, row * 19);
    func_8003CAE0(D_80097514[D_800A7D90.stage]);
    func_8003D22C(0, 0);
    func_8003D2EC(0x808080);
    func_8003D194(0xC8, row * 19 + 5);
    if (menu->music < 9)
    {
        func_8003CAE0(D_80120E34, D_80096C8C[D_800A7D90.stage], menu->music + 1);
    }
    else if (menu->music < 0x11)
    {
        s32 number;

        if (menu->music < 0x10)
        {
            number = menu->music - 8;
        }
        else
        {
            number = menu->music - 7;
        }
        func_8003CAE0(D_80120E34, D_800975A0[D_800A7DB4], number);
    }
    else
    {
        switch (menu->music)
        {
        case 0x11:
            func_8003CAE0(D_80097584[D_800A7D90.stage]);
            break;
        case 0x12:
            func_8003CAE0(D_80097568[D_800A7D90.stage]);
            break;
        case 0x13:
            func_8003CAE0(D_8009754C[D_800A7D90.stage]);
            break;
        }
    }
    row++;
    func_8003D22C(1, 0);
    if (menu->selected == 2)
    {
        func_8003D2EC(0x48C9);
    }
    else
    {
        func_8003D2EC(0x2073);
    }
    func_8003D194(0x46, row * 19);
    func_8003CAE0(D_800975BC[D_800A7DB4]);
    for (i = 0; i < 16; i++)
    {
        s32 volume = D_800A7E20.musicVolume / 8;
        s32 color = 0x404040;
        s32 x;

        if (i < volume)
        {
            color = 0x48C9;
        }
        if (i < 8)
        {
            x = i * 5 + 0xC8;
        }
        else
        {
            x = i * 5 + 0xCA;
        }
        func_8012F870(((row * 19 + 2) << 0x10) | (x & 0xFFFF), 0xC0003, color, 2);
    }
    func_8012F810(0xF0, 0x5D, 0x13, 0x2073);
    row++;
    func_8003D22C(1, 0);
    if (menu->selected == 3)
    {
        func_8003D2EC(0x48C9);
    }
    else
    {
        func_8003D2EC(0x2073);
    }
    func_8003D194(0x46, row * 19);
    func_8003CAE0(D_800975F4[D_800A7DB4]);
    for (i = 0; i < 16; i++)
    {
        s32 volume = D_800A7E20.soundVolume / 8;
        s32 color = 0x404040;
        s32 x;

        if (i < volume)
        {
            color = 0x48C9;
        }
        if (i < 8)
        {
            x = i * 5 + 0xC8;
        }
        else
        {
            x = i * 5 + 0xCA;
        }
        func_8012F870(((row * 19 + 2) << 0x10) | (x & 0xFFFF), 0xC0003, color, 2);
    }
    func_8012F810(0xF0, 0x70, 0x13, 0x2073);
    row++;
    func_8003D22C(1, 0);
    if (menu->selected == 4)
    {
        func_8003D2EC(0x48C9);
    }
    else
    {
        func_8003D2EC(0x2073);
    }
    func_8003D194(0x46, row * 19);
    func_8003CAE0(D_8009762C[D_800A7D90.stage]);
    func_8003D22C(0, 0);
    if (D_800A7D90.unk4[2] == 0)
    {
        func_8003D2EC(0x808080);
    }
    else
    {
        func_8003D2EC(0x404040);
    }
    func_8003D194(0xC8, row * 19 + 5);
    func_8003CAE0(D_80096C54[D_800A7D90.stage]);
    if (D_800A7D90.unk4[2] == 1)
    {
        func_8003D2EC(0x808080);
    }
    else
    {
        func_8003D2EC(0x404040);
    }
    func_8003D194(0xFC, row * 19 + 5);
    func_8003CAE0(D_80096C70[D_800A7DB4]);
    row++;
    func_8003D22C(1, 0);
    if (menu->selected == 5)
    {
        func_8003D2EC(0x48C9);
    }
    else
    {
        func_8003D2EC(0x2073);
    }
    func_8003D194(0x46, row * 19);
    func_8003CAE0(D_80097664[D_800A7D90.stage]);
    func_8003D22C(0, 0);
    if (D_800A7D90.unk0 != 0)
    {
        func_8003D2EC(0x808080);
    }
    else
    {
        func_8003D2EC(0x404040);
    }
    func_8003D194(0xC8, row * 19 + 5);
    func_8003CAE0(D_80097744[D_800A7D90.stage]);
    if (D_800A7D90.unk0 == 0)
    {
        func_8003D2EC(0x808080);
    }
    else
    {
        func_8003D2EC(0x404040);
    }
    func_8003D194(0x104, row * 19 + 5);
    func_8003CAE0(D_80097760[D_800A7DB4]);
    row++;
    func_8003D22C(1, 0);
    if (menu->selected == 6)
    {
        func_8003D2EC(0x48C9);
    }
    else
    {
        func_8003D2EC(0x2073);
    }
    func_8003D194(0x46, row * 19);
    func_8003CAE0(D_8009769C[D_800A7DB4]);
    func_8003D410();
    func_8012F8D0(1);
    func_8012F974(1);
    func_8012F974(2);
    func_8012F974(7);
    func_8012F6B0(0);
    func_8012F7B0(0x14, 0xBC, 0x118, 0x48C9);
    func_8012F7B0(0x3C, 0x37, 0xF0, 0x48C9);
    for (i = 0; i < 6; i++)
    {
        func_8012F7B0(0x3C, 0x4A + i * 0x13, 0xF0, 0x2073);
    }
    func_8012F340();
}
