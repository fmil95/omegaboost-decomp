#include "common.h"
#include "slots.h"
#include "box.h"
#include "card_menu.h"
#include "cursor.h"
#include "save.h"
#include "debug.h"

static __inline__ void setColor(s32 *dst, s32 color)
{
    *dst = color;
}

void func_80137CDC(TitleSlotMenu *menu)
{
    TitleNameList names = *(TitleNameList *) D_801221B8;
    TitleSlot *slots = menu->slots;
    s32 i;

    for (i = 0; i < 5; i++)
    {
        memset((s8 *) &slots[i], 0, 0x40);
        slots[i].x = 0x78 + i * 0x27;
        slots[i].y = 0x40;
        {
            TitleName *src = (TitleName *) (i * 0xC + (s32) &names);
            slots[i].name.a = src->a;
            slots[i].name.b = src->b;
            slots[i].name.c = src->c;
        }
    }
    setColor(&menu->colors[0], 0x48C9);
    setColor(&menu->colors[1], 0x2073);
    func_801322E8((TitleObj_801322E8 *) menu->pad1A4, D_801391C4, 1);
}

static __inline__ void drawFrame(s32 x, s32 y, s32 size, s32 color)
{
    func_8012F7B0(x, y, size, color);
    func_8012F7B0(x, y + size, size, color);
    func_8012F810(x, y, size, color);
    func_8012F810(x + size, y, size, color);
}

static __inline__ void drawName(TitleSlot *slot, s32 width, s32 color)
{
    func_80036F18(&slot->name, ((u16) slot->y << 0x10) | (u16) slot->x, width, color);
}

void func_80137DF8(TitleSlotMenu *menu)
{
    s32 i;

    for (i = 0; i < 5; i++)
    {
        if (i < menu->count)
        {
            if (menu->selected == i)
            {
                func_801254CC((TitleSave *) &menu->slots[i], 0x78, 0x18, menu->colors[0]);
                if (menu->hidden == 0)
                {
                    drawName(&menu->slots[i], menu->slots[i].width, menu->colors[func_80131A9C()]);
                }
            }
            else if (menu->hidden == 0)
            {
                drawName(&menu->slots[i], menu->slots[i].width, menu->colors[1]);
            }
        }
        else if (menu->hidden == 0)
        {
            drawFrame(menu->slots[i].x, menu->slots[i].y, 0x18, menu->colors[1]);
        }
    }
}

void func_80137F78(TitleSlotMenu *menu)
{
    s32 i;

    for (i = 0; i < 5; i++)
    {
        if (i < menu->count)
        {
            if (menu->selected == i)
            {
                func_801254CC((TitleSave *) &menu->slots[i], 0x78, 0x18, menu->colors[0]);
                func_80036F18(&menu->slots[i].name, ((u16) menu->slots[i].y << 0x10) | (u16) menu->slots[i].x,
                              menu->slots[i].width, menu->colors[0]);
            }
            else
            {
                func_80036F18(&menu->slots[i].name, ((u16) menu->slots[i].y << 0x10) | (u16) menu->slots[i].x,
                              menu->slots[i].width, menu->colors[1]);
            }
        }
        else
        {
            drawFrame(menu->slots[i].x, menu->slots[i].y, 0x18, menu->colors[1]);
        }
    }
}

s32 func_801380A0(TitleObj_80137DF8 *arg0)
{
    arg0->unk1CC = 0;
    return func_80131B94((MenuCursor *) ((u8 *) arg0 + 0x1A4));
}

u8 D_801221B8[60] IN_RODATA = {
    24, 2,  0,  225, 0,  0, 40, 60,  24, 0,  24, 0,   24, 2,  0,  225, 0,  24, 41, 60,
    24, 0,  24, 0,   24, 2, 0,  225, 0,  48, 42, 60,  24, 0,  24, 0,   24, 2,  0,  225,
    0,  72, 43, 60,  24, 0, 24, 0,   24, 2,  0,  225, 0,  96, 44, 60,  24, 0,  24, 0,
};
