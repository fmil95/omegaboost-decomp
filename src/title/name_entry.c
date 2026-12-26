#include "common.h"
#include "name_entry.h"
#include "box.h"
#include "card_menu.h"
#include "cursor.h"
#include "globals.h"
#include "helpers.h"
#include "debug.h"

u8 D_801216B8[4] IN_RODATA = "%c";

u8 D_801381AC[40] = "ABCDEFGHIJKLMNOPQRSTUVWXYZ-.?0123456789";

s32 func_801327F8(NameEntry *entry)
{
    s32 result = -3;

    if (isPadRepeated(PADLup, 0x1E, 4))
    {
        playSound(0, 0);
        entry->letters[entry->cursor].letter = func_801334E8(entry->letters[entry->cursor].letter);
    }
    if (isPadRepeated(PADLdown, 0x1E, 4))
    {
        playSound(0, 0);
        entry->letters[entry->cursor].letter = func_8013355C(entry->letters[entry->cursor].letter);
    }
    if (isPadRepeated(PADLleft, 0x1E, 4))
    {
        playSound(0, 0);
        if (entry->cursor > 0)
        {
            entry->cursor--;
        }
    }
    if (isPadRepeated(PADLright, 0x1E, 4))
    {
        playSound(0, 0);
        if (entry->cursor < entry->length - 1)
        {
            entry->cursor++;
        }
    }
    if (isPressed(0x60))
    {
        playSound(0, 1);
        result = -1;
    }
    if (isPressed(0x90))
    {
        playSound(0, 3);
        result = -2;
    }
    return result;
}

void func_801330EC(void *arg0, s32 arg1, s32 arg2, u8 *arg3, s32 arg4)
{
    func_80133294(arg0, arg3, arg4);
    func_801331E0(arg0, arg1, arg2);
    func_80133344(arg0);
    func_801322E8((u8 *) arg0 + 0xA0, 8, 1);
}

void func_80133158(TitleObj_801330EC *arg0, s32 arg1, s32 arg2)
{
    func_80133360((TitleBody_80133360 *) arg0);
}

char *func_80133178(NameEntry *entry)
{
    s32 i;

    for (i = 0; i < 8; i++)
    {
        D_8013F258[i] = func_801334D0(entry->letters[i].letter);
    }
    D_8013F258[8] = 0;
    return D_8013F258;
}

void func_801331E0(TitleObj_801330EC *arg0, s32 arg1, s32 arg2)
{
    s32 var_v1;

    arg0->unk8 = (s16) (arg1 + 8);
    arg0->unkA = (s16) (arg2 + 8);
    arg0->unkC = 0x80;
    arg0->unkE = 0x10;
    func_8012FB6C((TitleObj_8012FB6C *) &arg0->unk8, 1);
    arg0->unk38 = 0x90;
    arg0->unk34 = arg1;
    arg0->unk36 = arg2;
    arg0->unk3A = 0x20;
    func_8012FB6C((TitleObj_8012FB6C *) &arg0->unk34, 1);
    func_8013330C(arg0);
    for (var_v1 = 0; var_v1 < 2; var_v1++)
    {
        ((s32 *) ((u8 *) arg0 + 0x28))[var_v1] = 0x64008080;
        ((s32 *) ((u8 *) arg0 + 0x54))[var_v1] = 0x64008080;
    }
}

void func_80133294(TitleObj_80133294 *arg0, u8 *arg1, s32 arg2)
{
    s32 i;

    for (i = 0; i < 8; i++)
    {
        arg0->glyphs[i].glyph = func_80133494(i < arg2 ? arg1[i] : '.');
    }
}

void func_8013330C(TitleObj_801330EC *arg0)
{
    s32 i;

    for (i = 0; i < 8; i++)
    {
        ((struct {
            u8 pad[0x60];
            SVec4 v[8];
        } *) arg0)
            ->v[i]
            .x = i * 0xC + 0x78;
        ((struct {
            u8 pad[0x60];
            SVec4 v[8];
        } *) arg0)
            ->v[i]
            .w = 1;
        ((struct {
            u8 pad[0x60];
            SVec4 v[8];
        } *) arg0)
            ->v[i]
            .y = 0x4A;
    }
}

void func_80133344(TitleObj_801330EC *arg0)
{
    arg0->unk0 = 0xE0E0E0;
    arg0->unk4 = 0xE02020;
}

void func_80133360(TitleBody_80133360 *arg0)
{
    s32 i;

    func_8003D3B8();
    for (i = 0; i < 8; i++)
    {
        if (i == arg0->selected)
        {
            if (arg0->unkC8 == 0 && func_80131A9C() == 0)
            {
                func_8003D2EC(0x808080);
            }
            else
            {
                func_8003D2EC(0x48C9);
            }
            func_8012F4CC(arg0->items[i].x + 4, arg0->items[i].y - 6, 0x48C9, 1);
        }
        else
        {
            func_8003D2EC(0x808080);
        }
        func_8013343C((TitleObj_8013343C *) &arg0->items[i]);
    }
    func_8003D410();
}

void func_8013343C(TitleObj_8013343C *arg0)
{
    func_8003D194((s32) arg0->unk0, (s32) arg0->unk2);
    func_8003D22C(1, 0);
    func_8003CAE0(D_801216B8, func_801334D0((s32) arg0->unk4) & 0xFF);
}

s32 func_80133494(u8 arg0)
{
    u8 *p = strchr(D_801381AC, arg0);

    if (p == NULL)
    {
        return -1;
    }
    return p - D_801381AC;
}

u8 func_801334D0(s32 arg0)
{
    return *(arg0 + D_801381AC);
}

s32 func_801334E8(s32 arg0)
{
    s32 last = strlen(D_801381AC) - 1;
    s32 next = arg0 + last;

    return next % strlen(D_801381AC);
}

s32 func_8013355C(s32 arg0)
{
    arg0++;
    return arg0 % strlen(D_801381AC);
}
