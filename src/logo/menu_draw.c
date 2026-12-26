#include "common.h"
#include "menu_draw.h"
#include "language_menu.h"
#include "debug.h"

u8 D_801201E4[16] IN_RODATA = { 18, 0, 0, 0, 255, 255, 255, 98, 0, 0, 0, 0, 136, 0, 0, 0 };

u8 D_801201F4[20] IN_RODATA = { 19, 0, 0, 0, 255, 255, 255, 98, 0, 0, 0, 0, 136, 0, 0, 0, 0, 0, 0, 0 };

static __inline__ u8 **getTable(void)
{
    return &D_8009C058;
}

void func_80120900(LogoSprite *sprite, s32 pos, s32 depth, u32 color)
{
    StripScratch *s = STRIP_SCRATCH;
    POLY_FT4 *prim;

    STRIP_LEFT = sprite->w - 1;
    STRIP_HEIGHT = sprite->h - 1;
    STRIP_POS = pos;
    STRIP_U = sprite->u;
    STRIP_V = sprite->v;
    STRIP_TPAGE = sprite->mode;
    STRIP_CLUT = sprite->clut;
    STRIP_COLOR = color;
    if (STRIP_CODE != 0x2C && STRIP_CODE != 0x2E)
    {
        STRIP_CODE = 0x2C;
    }
    s->depth = depth;
    if (((s->tpage >> 7) & 3) == 0)
    {
        s->strip = 0x40;
    }
    else
    {
        s->strip = 0x20;
    }
    prim = (POLY_FT4 *) D_8009C08C;
    s->w = 0;
    s->h = sprite->h;
    do
    {
        if (s->strip < s->left)
        {
            s->w = s->strip;
        }
        else
        {
            s->w = s->left;
        }
        *(u32 *) &prim->r0 = s->color;
        prim->x0 = s->x;
        prim->y0 = s->y;
        prim->x1 = s->x + s->w * 2;
        prim->y1 = s->y;
        prim->x2 = s->x;
        prim->y2 = s->y + s->height * 2;
        prim->x3 = s->x + s->w * 2;
        prim->y3 = s->y + s->height * 2;
        prim->u0 = s->u;
        prim->v0 = s->v;
        prim->clut = s->clut;
        prim->u1 = s->u + s->w;
        prim->v1 = s->v;
        prim->tpage = s->tpage;
        prim->u2 = s->u;
        prim->v2 = s->v + s->height;
        prim->u3 = s->u + s->w;
        prim->v3 = s->v + s->height;
        {
            s32 *ot = (s32 *) *getTable();

            ot += depth + 0x1C;
            addPrimFast(ot, prim, 9);
        }
        prim++;
        s->x += s->strip * 2;
        s->u += s->strip;
        s->left -= s->strip;
    } while (s->left > 0);
    D_8009C08C = (u8 *) prim;
}

static __inline__ void setNextMode(s32 mode)
{
    Obj20_2 *game = &D_8009C5B0;
    s32 previous = game->unk0;

    game->unk0 = mode;
    game->unk8 = -1;
    game->unkC = 0;
    game->unk4 = previous;
}

static __inline__ void setMainStep(s32 step, s32 mode)
{
    MainTask *task = &D_800A7940;

    task->unk14 = mode;
    task->unk4 = step;
}

static __inline__ void setLanguage(s32 language)
{
    D_800A7DB4 = language;
}

void func_80120BA4(LogoLanguageMenu *menu)
{
    switch (menu->state)
    {
    case 0:
        menu->state = 1;
        menu->timer = 0x1E;
        func_800579BC(menu, D_801201E4);
    case 1:
        if (isPadRepeated(PADLup, 0x1E, 4))
        {
            playSoundB(8, 0);
            menu->idle = 0x708;
            if (--menu->selected < 0)
            {
                menu->selected = 4;
            }
        }
        else if (isPadRepeated(PADLdown, 0x1E, 4))
        {
            playSoundB(8, 0);
            menu->idle = 0x708;
            if (++menu->selected >= 5)
            {
                menu->selected = 0;
            }
        }
        else if ((((D_8009C590[0].buttons[0] << 8) | D_8009C590[0].buttons[1]) & 4) &&
                 !(((D_8009C5A0[0].buttons[0] << 8) | D_8009C5A0[0].buttons[1]) & 4))
        {
            menu->selected = 1;
            menu->idle = 0x708;
        }
        else if ((((D_8009C590[0].buttons[0] << 8) | D_8009C590[0].buttons[1]) & 8) &&
                 !(((D_8009C5A0[0].buttons[0] << 8) | D_8009C5A0[0].buttons[1]) & 8))
        {
            menu->selected = 2;
            menu->idle = 0x708;
        }
        else if ((((D_8009C590[0].buttons[0] << 8) | D_8009C590[0].buttons[1]) & 1) &&
                 !(((D_8009C5A0[0].buttons[0] << 8) | D_8009C5A0[0].buttons[1]) & 1))
        {
            menu->selected = 3;
            menu->idle = 0x708;
        }
        else if ((((D_8009C590[0].buttons[0] << 8) | D_8009C590[0].buttons[1]) & 2) &&
                 !(((D_8009C5A0[0].buttons[0] << 8) | D_8009C5A0[0].buttons[1]) & 2))
        {
            menu->selected = 4;
            menu->idle = 0x708;
        }
        menu->idle--;
        if (((((D_8009C590[0].buttons[0] << 8) | D_8009C590[0].buttons[1]) & 0x20) &&
             !(((D_8009C5A0[0].buttons[0] << 8) | D_8009C5A0[0].buttons[1]) & 0x20)) ||
            menu->idle < 0)
        {
            playSoundB(8, 1);
            switch (menu->selected)
            {
            case 0:
                setLanguage(1);
                break;
            case 1:
                setLanguage(2);
                break;
            case 2:
                setLanguage(3);
                break;
            case 3:
                setLanguage(4);
                break;
            case 4:
                setLanguage(5);
                break;
            }
            menu->state++;
            menu->timer = 0x1E;
            func_800579BC(menu, D_801201F4);
        }
        break;
    case 2:
        if (--menu->timer < 0)
        {
            TASK(menu)->update = 0;
            setMainStep(1, 5);
            setNextMode(2);
        }
        break;
    }
}

LogoSprite D_8012021C[5] IN_RODATA = {
    { 0xE100029D, 0, 44, 30824, 100, 23 },  { 0xE100029D, 0, 67, 30888, 100, 23 },
    { 0xE100029D, 0, 90, 30952, 100, 23 },  { 0xE100029D, 0, 113, 31016, 100, 23 },
    { 0xE100029D, 0, 136, 31080, 100, 23 },
};

char D_80120258[16] IN_RODATA = "SELECT LANGUAGE";

static __inline__ u32 getItemColor(s32 *selected, s32 item)
{
    u32 color = 0x202020;

    if (*selected == item)
    {
        color = 0x808080;
    }
    return color;
}

void func_80121230(s32 *selected)
{
    s32 i;

    func_8003D3B8();
    func_8003D22C(2, 0);
    func_8003D2EC(0x48C9);
    func_8003D194(0xDF, 0x40);
    func_8003CAE0(D_80120258);
    i = 0;
    func_80120900(&D_8012021C[i], 0x8000E5, 1, getItemColor(selected, i));
    i++;
    func_80120900(&D_8012021C[i], 0xC000E5, 1, getItemColor(selected, i));
    i++;
    func_80120900(&D_8012021C[i], 0x10000E5, 1, getItemColor(selected, i));
    i++;
    func_80120900(&D_8012021C[i], 0x14000E5, 1, getItemColor(selected, i));
    i++;
    func_80120900(&D_8012021C[i], 0x18000E5, 1, getItemColor(selected, i));
    func_8003D410();
}

void func_80121398(void)
{
    LogoLanguageMenu *temp_v0;

    temp_v0 = func_8007A198(func_8007A2A4(), sizeof(LogoLanguageMenu), func_80120BA4, func_80121230, 0);
    temp_v0->selected = 0;
    temp_v0->state = 0;
    temp_v0->timer = 0;
    temp_v0->idle = 0x708;
    func_80120838(temp_v0, 0x38404040);
}
