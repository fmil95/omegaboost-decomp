#include "common.h"
#include "records.h"
#include "border.h"
#include "box.h"
#include "main_menu.h"

s32 D_80120000 IN_RODATA = 30;

#include "debug.h"
#include "debug_matrix.h"

s32 D_80120088 IN_RODATA = 0x64342528;

s32 D_8012008C IN_RODATA = 2601;

const char D_80120090[] IN_RODATA = "(%d, %d, %d)\n";

const char D_801200A0[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_801200B4[] IN_RODATA = "primitive : %d, %xh\n";

const char D_801200CC[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_801200E0[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_801200F4[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_8012010C[4] IN_RODATA = "%2d";

u8 D_80120110[4] IN_RODATA = "%3d";

u8 D_80120114[4] IN_RODATA = "%8d";

static __inline__ void setBusy(s32 v)
{
    Obj20_2 *g = &D_8009C5B0;

    g->unk1C = v;
}

void func_801221F4(void)
{
    Obj20_2 *g;

    func_8008A81C(1);
    func_8008A8E0(0, 0);
    func_8008A970(0);
    func_8008AA18(0);
    setBusy(1);
    g = &D_8009C5B0;
    D_8009C084 = 0x100;
    if (g->unk8 == 1)
    {
        if (g->unk4 == 0xB)
        {
            func_8012D2F0(1, 1, g);
        }
        else if (g->unk4 == 0xC)
        {
            func_8012D2F0(1, 8, g);
        }
        else
        {
            func_8012D2F0(1, 0, g);
        }
    }
    else if (g->unk8 == 2)
    {
        func_8012D2F0(2, 0, g);
    }
    else if (g->unk8 == 3)
    {
        func_8012D2F0(3, 0, g);
    }
    else if (g->unk8 == 4)
    {
        func_8012D2F0(4, 3, g);
    }
    else
    {
        func_8012D2F0(0, 0, g);
    }
}

void func_801222C4(void)
{
    func_80067244(&D_80120088, 0, D_8009C03C);
    setMainTask(func_801221F4);
}

static __inline__ void slideLine(TitleRecordLine *line)
{
    switch (line->motion)
    {
    case 0:
        switch (line->state)
        {
        case 0:
            line->state = 1;
        case 1:
            if (--line->timer < 0)
            {
                line->state++;
            }
            break;
        case 2:
            if (line->x > 0x3C)
            {
                line->x -= 0x18;
                if (line->x <= 0x3C)
                {
                    line->x = 0x3C;
                    line->motion = 4;
                    line->state = 0;
                }
            }
            break;
        }
        break;
    case 1:
        switch (line->state)
        {
        case 0:
            line->state = 1;
        case 1:
            if (--line->timer < 0)
            {
                line->state++;
            }
            break;
        case 2:
            if (line->x < 0x3C)
            {
                line->x += 0x18;
                if (line->x >= 0x3C)
                {
                    line->x = 0x3C;
                    line->motion = 4;
                    line->state = 0;
                }
            }
            break;
        }
        break;
    case 2:
        switch (line->state)
        {
        case 0:
            line->state = 1;
        case 1:
            if (--line->timer < 0)
            {
                line->state++;
            }
            break;
        case 2:
            if (line->x > -0x12C)
            {
                line->x -= 0x18;
                if (line->x <= -0x12C)
                {
                    line->x = -0x12C;
                    line->motion = 4;
                    line->state = 0;
                }
            }
            break;
        }
        break;
    case 3:
        switch (line->state)
        {
        case 0:
            line->state = 1;
        case 1:
            if (--line->timer < 0)
            {
                line->state++;
            }
            break;
        case 2:
            if (line->x < 0x118)
            {
                line->x += 0x18;
                if (line->x >= 0x118)
                {
                    line->x = 0x118;
                    line->motion = 4;
                    line->state = 0;
                }
            }
            break;
        }
        break;
    case 4:
        break;
    }
}

static __inline__ void startLine(TitleRecordLine *line, s32 motion, s32 timer, s32 x)
{
    line->motion = motion;
    line->state = 0;
    line->timer = timer;
    line->x = x;
}

static __inline__ void slideLines(TitleRecordMenu *menu)
{
    s32 i;

    for (i = 0; i < 10; i++)
    {
        slideLine(&menu->lines[i]);
    }
}

void func_80122324(TitleRecordMenu *menu)
{
    s32 i;

    switch (menu->state)
    {
    case 0:
        menu->state = 1;
        menu->timer = 0xF;
        func_8012EF88();
    case 1:
        if (isPadRepeated(PADLleft, 0x1E, 4))
        {
            if (menu->page > 0)
            {
                for (i = 0; i < 5; i++)
                {
                    startLine(&menu->lines[i], 1, i * 6, -0x12C);
                }
                for (; i < 10; i++)
                {
                    startLine(&menu->lines[i], 3, (i - 5) * 6, 0x3C);
                }
                menu->page--;
                playSound(0, 0);
                menu->selected = 2;
            }
        }
        if (isPadRepeated(PADLright, 0x1E, 4))
        {
            if (menu->page <= 0)
            {
                for (i = 0; i < 5; i++)
                {
                    startLine(&menu->lines[i], 2, i * 6, 0x3C);
                }
                for (; i < 10; i++)
                {
                    startLine(&menu->lines[i], 0, (i - 5) * 6, 0x118);
                }
                menu->page++;
                playSound(0, 0);
                menu->selected = 3;
            }
        }
        menu->active = 0;
        for (i = 0; i < 10; i++)
        {
            if (menu->lines[i].motion != 4)
            {
                menu->active = 1;
                break;
            }
        }
        if ((((D_8009C590[0].buttons[0] << 8) | D_8009C590[0].buttons[1]) & 0x90) &&
            !(((D_8009C5A0[0].buttons[0] << 8) | D_8009C5A0[0].buttons[1]) & 0x90))
        {
            menu->state = 2;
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
    }
    slideLines(menu);
}

u8 D_8012012C[8] IN_RODATA = "%s %s";

u8 D_80120134[12] IN_RODATA = "%s.%s.%s.";

u8 D_80120140[4] IN_RODATA = "%s";

u8 D_80120144[4] IN_RODATA = ".";

u8 D_80120148[4] IN_RODATA = "%s.";

static __inline__ void drawRecord(TitleRecordLine *line)
{
    s32 color = 0x2073;
    TitleRecord *record = &D_8010A058.entries[line->index];

    if (line->index == D_8010A058.newest)
    {
        color = 0x48C9;
    }
    func_8003D3B8();
    func_8003D22C(1, 0);
    func_8003D2EC(color);
    func_8003D194(line->x + 0x14, line->y);
    func_8003CAE0(D_8012010C, line->index + 1);
    if (record->stage == 9)
    {
        s32 width = strlen(D_80097974[D_800A7D90.stage]) * 5 - 0x42;

        func_8003D194(line->x - width, line->y);
        func_8003CAE0(D_80097974[D_800A7D90.stage]);
    }
    else
    {
        func_8003D194(line->x + 0x38, line->y);
        func_8003CAE0(D_8012010C, record->stage + 1);
    }
    func_8003D194(line->x + 0x52, line->y);
    func_8003CAE0(D_80120110, record->rate * 100 / 0x1000);
    func_8003D194(line->x + 0x74, line->y);
    func_8003CAE0(D_80120114, record->score);
    func_8003D194(line->x + 0xC4, line->y);
    func_8003CAE0(record->name);
    func_8003D410();
}

void func_80122B60(TitleRecordMenu *menu)
{
    s32 i;

    func_8003D3B8();
    func_8003D22C(2, 0);
    func_8003D2EC(0x48C9);
    func_8003D194(0x3C, 0x32);
    func_8003CAE0(D_80096FD4[D_800A7D90.stage]);
    func_8003D22C(0, 0);
    func_8003D2EC(0x808080);
    func_8003D194(
        0x12C - (strlen(D_800974A4[D_800A7D90.stage]) + strlen(D_800974C0[D_800A7D90.stage]) + 2) * 8, 0x3E);
    func_8003CAE0(D_8012012C, D_800974A4[D_800A7D90.stage], D_800974C0[D_800A7D90.stage]);
    func_8003D22C(0, 0);
    func_8003D2EC(0x808080);
    func_8003D194(0x46, 0x54);
    func_8003CAE0(D_80120134, D_800971B0[D_800A7D90.stage], D_80096C8C[D_800A7D90.stage],
                  D_8009746C[D_800A7D90.stage]);
    func_8003D194(0xFA - strlen(D_80096C1C[D_800A7D90.stage]) * 8, 0x54);
    func_8003CAE0(D_80120140, D_80096C1C[D_800A7D90.stage]);
    if (D_800A7D90.stage != 5)
    {
        func_8003CAE0(D_80120144);
    }
    func_8003D194(0x100, 0x54);
    func_8003CAE0(D_80120148, D_80097488[D_800A7D90.stage]);
    func_8003D410();
    if (menu->active != 0 && menu->selected == 2)
    {
        func_8012F4CC(
            0x120 - (strlen(D_800974A4[D_800A7D90.stage]) + strlen(D_800974C0[D_800A7D90.stage]) + 1) * 8,
            0x41, 0x48C9, 2);
    }
    else
    {
        func_8012F4CC(
            0x120 - (strlen(D_800974A4[D_800A7D90.stage]) + strlen(D_800974C0[D_800A7D90.stage]) + 1) * 8,
            0x41, 0x2073, 2);
    }
    if (menu->active != 0 && menu->selected == 3)
    {
        func_8012F4CC(0x128, 0x41, 0x48C9, 3);
    }
    else
    {
        func_8012F4CC(0x128, 0x41, 0x2073, 3);
    }
    for (i = 0; i < 10; i++)
    {
        drawRecord(&menu->lines[i]);
    }
    func_8012F8D0(2);
    func_8012F974(4);
    func_8012F974(7);
    func_8012F6B0(2);
    func_8012F7B0(0x14, 0xBC, 0x118, 0x48C9);
    func_8012F7B0(0x3C, 0x4A, 0xF0, 0x48C9);
    for (i = 0; i < 5; i++)
    {
        func_8012F7B0(0x3C, 0x5D + i * 0x13, 0xF0, 0x2073);
    }
    func_8012F340();
}

void func_80123114(TitleObj_80123114 *arg0)
{
    s32 i;
    TitleItem *item;

    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
    arg0->unkC = 2;
    arg0->unk10 = 0;
    for (i = 0; i < 10; i++)
    {
        item = (TitleItem *) (i * sizeof(TitleItem) + (s32) arg0);
        item = (TitleItem *) ((u8 *) item + 0x14);
        if (i < 5)
        {
            item->unk0 = 0;
        }
        else
        {
            item->unk0 = 4;
        }
        item->unk4 = 0;
        item->y = i * 6 + 0xF;
        item->index = i;
        item->unk10 = 0x118;
        item->unk14 = ((i % 5) + 5) * 0x13;
    }
}

void func_801231CC(TitleObj_801231CC *arg0, s32 arg1)
{
    if (arg1 < 5)
    {
        arg0->unk0 = 0;
    }
    else
    {
        arg0->unk0 = 4;
    }
    arg0->unk8 = (s32) ((arg1 * 6) + 0xF);
    arg0->unk4 = 0;
    arg0->unkC = arg1;
    arg0->unk10 = 0x118;
    arg0->unk14 = (s32) (((arg1 % 5) + 5) * 0x13);
}

static __inline__ void setScreenX(s32 x)
{
    D_800A7E20.unk58 = x;
}

static __inline__ void setScreenY(s32 y)
{
    D_800A7E20.unk5A = y;
}

static __inline__ void resetPosition(TitleScreenPosition *menu, s32 x, s32 y)
{
    setScreenX(x);
    setScreenY(y);
    playSound(0, 0);
    func_80074C30();
    menu->savedX = x;
    menu->savedY = y;
}

void func_8012324C(TitleScreenPosition *menu)
{
    s32 position;

    switch (menu->state)
    {
    case 0:
        menu->state = 1;
        menu->timer = 0xF;
        func_8012EF88();
    case 1:
        if (isPadRepeated(PADLleft, 0x1E, 4))
        {
            position = D_800A7E20.unk58 - 1;
            if (position >= -9)
            {
                D_800A7E20.unk58 = position;
                playSound(0, 0);
            }
            else
            {
                playSound(0, 2);
            }
            func_80074C30();
        }
        if (isPadRepeated(PADLright, 0x1E, 4))
        {
            position = D_800A7E20.unk58 + 1;
            if (position < 0xA)
            {
                D_800A7E20.unk58 = position;
                playSound(0, 0);
            }
            else
            {
                playSound(0, 2);
            }
            func_80074C30();
        }
        if (isPadRepeated(PADLup, 0x1E, 4))
        {
            position = D_800A7E20.unk5A - 1;
            if (position > 0)
            {
                D_800A7E20.unk5A = position;
                playSound(0, 0);
            }
            else
            {
                playSound(0, 2);
            }
            func_80074C30();
        }
        if (isPadRepeated(PADLdown, 0x1E, 4))
        {
            position = D_800A7E20.unk5A + 1;
            if (position < 0x14)
            {
                D_800A7E20.unk5A = position;
                playSound(0, 0);
            }
            else
            {
                playSound(0, 2);
            }
            func_80074C30();
        }
        if ((((D_8009C590[0].buttons[0] << 8) | D_8009C590[0].buttons[1]) & 0x100) &&
            !(((D_8009C5A0[0].buttons[0] << 8) | D_8009C5A0[0].buttons[1]) & 0x100))
        {
            resetPosition(menu, 0, 0xA);
        }
        if ((((D_8009C590[0].buttons[0] << 8) | D_8009C590[0].buttons[1]) & 0x860) &&
            !(((D_8009C5A0[0].buttons[0] << 8) | D_8009C5A0[0].buttons[1]) & 0x860))
        {
            menu->state++;
            menu->timer = 0xF;
            func_8012EFB4();
            playSound(0, 1);
        }
        else if ((((D_8009C590[0].buttons[0] << 8) | D_8009C590[0].buttons[1]) & 0x90) &&
                 !(((D_8009C5A0[0].buttons[0] << 8) | D_8009C5A0[0].buttons[1]) & 0x90))
        {
            setScreenX(menu->savedX);
            setScreenY(menu->savedY);
            func_80074C30();
            menu->state++;
            menu->timer = 0xF;
            func_8012EFB4();
            playSound(0, 3);
        }
        break;
    case 2:
        if (--menu->timer < 0)
        {
            func_8012EFE0(5);
        }
        break;
    }
}
