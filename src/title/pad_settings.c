#include "common.h"
#include "pad_settings.h"
#include "border.h"
#include "box.h"
#include "main_menu.h"
#include "helpers.h"
#include "debug.h"
#include "debug_matrix.h"

u8 D_801209A4[16] IN_RODATA = { 1, 12, 6, 2, 9, 7, 5, 11, 8, 10, 3, 4, 0, 0, 0, 0 };

OptionImage D_801209B4[13] IN_RODATA = {
    { { 0xE100020B, 0x38289600, 0x000E0090 } }, { { 0xE100020B, 0x38280000, 0x000E0090 } },
    { { 0xE100020B, 0x38282900, 0x000E0090 } }, { { 0xE100020B, 0x38287A00, 0x000E0090 } },
    { { 0xE100020B, 0x38288800, 0x000E0090 } }, { { 0xE100020B, 0x38285200, 0x000E0090 } },
    { { 0xE100020B, 0x38281B00, 0x000E0090 } }, { { 0xE100020B, 0x38284400, 0x000E0090 } },
    { { 0xE100020B, 0x38285F00, 0x000E0090 } }, { { 0xE100020B, 0x38283700, 0x000E0090 } },
    { { 0xE100020B, 0x38286C00, 0x000E0090 } }, { { 0xE100020B, 0x3828A300, 0x000E0090 } },
    { { 0xE100020B, 0x38280D00, 0x000E0090 } },
};

OptionImage D_80120A50 IN_RODATA = { { 0xE1000209, 0x37280000, 0x006B0094 } };

OptionImage D_80120A5C IN_RODATA = { { 0xE1000209, 0x37286B00, 0x00680094 } };

OptionImage D_80120A68 IN_RODATA = { { 0xE1000209, 0x3729D300, 0x00200070 } };

TitleSpot D_80120A74[11] IN_RODATA = {
    { 129, 56 }, { 116, 69 }, { 116, 43 }, { 103, 56 }, { 115, 18 }, { 113, 10 },
    { 33, 18 },  { 35, 10 },  { 32, 46 },  { 32, 66 },  { 66, 65 },
};

TitleSpot D_80120AA0[11] IN_RODATA = {
    { 128, 54 }, { 116, 67 }, { 116, 42 }, { 103, 54 }, { 115, 17 }, { 113, 9 },
    { 31, 18 },  { 33, 9 },   { 55, 69 },  { 51, 87 },  { 59, 54 },
};

TitleSpot D_80120ACC[11] IN_RODATA = {
    { 296, 99 }, { 296, 118 }, { 296, 61 }, { 296, 80 }, { 296, 42 }, { 296, 23 },
    { 24, 61 },  { 24, 42 },   { 24, 80 },  { 24, 99 },  { 24, 137 },
};

OptionImage D_80120AF8 IN_RODATA = { { 0xE100020E, 0x39A90B30, 0x000B000C } };

OptionImage D_80120B04 IN_RODATA = { { 0xE100020E, 0x39A90B3C, 0x000B000C } };

OptionImage D_80120B10 IN_RODATA = { { 0xE100020E, 0x39A90B48, 0x000B000C } };

OptionImage D_80120B1C IN_RODATA = { { 0xE100020E, 0x39A90B54, 0x000B000C } };

OptionImage D_80120B28 IN_RODATA = { { 0xE100020E, 0x39A90B60, 0x000B0018 } };

OptionImage D_80120B34 IN_RODATA = { { 0xE100020E, 0x39A90B90, 0x000B0018 } };

OptionImage D_80120B40 IN_RODATA = { { 0xE100020E, 0x39A90B78, 0x000B0018 } };

OptionImage D_80120B4C IN_RODATA = { { 0xE100020E, 0x39A90BA8, 0x000B0018 } };

s32 D_80120B58[8] IN_RODATA = { 32, 64, 16, 128, 8, 2, 4, 1 };

s32 D_80120B78[4] IN_RODATA = { 2, 2, 2, -1 };

u8 **D_801380C4[7] = {
    (void *) &D_8009785C, (void *) &D_80097840, (void *) &D_80097798, (void *) &D_80097824,
    (void *) &D_8009777C, (void *) &D_80097808, (void *) &D_80097D10,
};

s32 D_801380E0[14] = { 32768, 8192, 8192, 16384, 4096, 4096, 32768, 16384, 4096, 8192, 32768, 16384, 8, 4 };

void func_80127368(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    u8 *ot;
    ModeSprt *prim;

    prim = (ModeSprt *) D_8009C08C;
    *(s32 *) &prim->tpage = arg3;
    *(s32 *) &prim->r0 = arg0;
    *(s32 *) &prim->x0 = arg1;
    *(s32 *) &prim->u0 = arg2;
    *(s32 *) &prim->w = 0x55555555;
    ot = D_8009C058;
    addPrimFast(ot + 0x74, prim, 5);
    D_8009C08C = (u8 *) (prim + 1);
}

s32 func_801273B8(s32 arg0)
{
    Obj5C *p = &D_800A7E20;

    if (p->unk38 & D_80120B58[arg0])
    {
        return 0;
    }
    if (p->unk3C & D_80120B58[arg0])
    {
        return 1;
    }
    if (p->unk40 & D_80120B58[arg0])
    {
        return 2;
    }
    if (p->unk44 & D_80120B58[arg0])
    {
        return 3;
    }
    if (p->unk48 & D_80120B58[arg0])
    {
        return 4;
    }
    if (p->unk4C & D_80120B58[arg0])
    {
        return 5;
    }
    return 6;
}

static __inline__ void setItem(TitleBody_8012745C_Item *item, s32 value, s32 id)
{
    item->value = value;
    item->id = id;
}

void func_8012745C(TitleBody_8012745C *arg0)
{
    s32 sp10[4];
    s32 i;
    s32 j;

    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
    arg0->unkC = 0;
    if (D_800A7E20.unk30 != 0)
    {
        sp10[0] = 1;
    }
    else
    {
        sp10[0] = 0;
    }
    if (D_800A7E20.unk34 != 0)
    {
        sp10[1] = 1;
    }
    else
    {
        sp10[1] = 0;
    }
    if (D_8009C014 == 0)
    {
        sp10[2] = 1;
    }
    else
    {
        sp10[2] = 0;
    }
    sp10[3] = -1;
    for (i = 0; i < 4; i++)
    {
        setItem(&arg0->unk10[i], sp10[i], D_80120B78[i]);
    }
    for (j = 0; j < 8; j++)
    {
        setItem(&arg0->unk30[j], D_80120B58[j], func_801273B8(j));
    }
    setItem(&arg0->unk30[j], -1, 0);
    arg0->unk7C = 0;
    arg0->unk78 =
        func_80079AF4(0x480050E8, 0x48002880, (((TitleSineTable *) PSX_SPAD(0x1F80039C))->sine[0] + 0x1000) / 2);
}

void func_801275D0(TitleObj_801275D0 *arg0)
{
    u32 temp_a2;

    switch (arg0->unk4)
    {
    case 0:
        arg0->unk4 = 1;
        arg0->unk8 = 0;
        arg0->unk0 = 0;
        func_8012EF88();
    case 1:
        func_80127704(arg0);
        break;
    case 2:
        func_80128064((TitleBody_8012745C *) arg0);
        break;
    case 3:
        switch (arg0->unk8)
        {
        case 0:
            arg0->unk8 = 1;
            arg0->unkC = 0xF;
            func_8012EFB4();
        case 1:
            if (--arg0->unkC < 0)
            {
                func_8012EFE0(5);
            }
            break;
        }
        break;
    }
    temp_a2 = getSine(arg0->unk7C) + 0x1000;
    arg0->unk78 = func_80079AF4(0x480050E8, 0x48002880, (s32) (temp_a2 + (temp_a2 >> 0x1F)) >> 1);
    arg0->unk7C += 0x22222222;
}

static __inline__ void previousChoice(TitleChoice *choice)
{
    if (choice->value > 0)
    {
        choice->value--;
    }
}

static __inline__ void nextChoice(TitleChoice *choice)
{
    if (choice->value < choice->count - 1)
    {
        choice->value++;
    }
}

void func_80127704(TitleObj_801275D0 *page)
{
    switch (page->unk8)
    {
    case 0:
        page->unk8 = 1;
        page->unkC = 0;
    case 1:
        if (isPadPressed(PADLleft))
        {
            switch (page->unk0)
            {
            case 0:
                if (D_800A7E20.unk30 != 0)
                {
                    playSound(0, 1);
                    D_800A7E20.unk30 = 0;
                }
                break;
            case 1:
                if (D_800A7E20.unk34 != 0)
                {
                    playSound(0, 1);
                    D_800A7E20.unk34 = 0;
                }
                break;
            case 2:
                if (D_8009C014 == 0)
                {
                    D_8009C014 = 1;
                    if (D_800A7E94 == 0)
                    {
                        D_8010A100.unk8[1] = 4;
                        D_8010A100.active[1] = 0xFF;
                    }
                    playSound(0, 1);
                }
                break;
            }
            previousChoice(&page->choices[page->unk0]);
        }
        if (isPadPressed(PADLright))
        {
            switch (page->unk0)
            {
            case 0:
                if (D_800A7E20.unk30 != 1)
                {
                    D_800A7E20.unk30 = 1;
                    playSound(0, 1);
                }
                break;
            case 1:
                if (D_800A7E20.unk34 != 1)
                {
                    D_800A7E20.unk34 = 1;
                    playSound(0, 1);
                }
                break;
            case 2:
                if (D_8009C014 != 0)
                {
                    D_8009C014 = 0;
                    playSound(0, 1);
                }
                break;
            }
            nextChoice(&page->choices[page->unk0]);
        }
        if ((((D_8009C590[0].buttons[0] << 8) | D_8009C590[0].buttons[1]) & 0x860) &&
            !(((D_8009C5A0[0].buttons[0] << 8) | D_8009C5A0[0].buttons[1]) & 0x860))
        {
            if (page->unk0 == 3)
            {
                playSound(0, 1);
                page->unk8++;
                page->unkC = 0;
            }
        }
        else if ((((D_8009C590[0].buttons[0] << 8) | D_8009C590[0].buttons[1]) & 0x90) &&
                 !(((D_8009C5A0[0].buttons[0] << 8) | D_8009C5A0[0].buttons[1]) & 0x90))
        {
            playSound(0, 3);
            page->unk4 = 3;
            page->unk8 = 0;
        }
        if (isPadRepeated(PADLup, 0x1E, 4))
        {
            playSound(0, 0);
            if (--page->unk0 < 0)
            {
                page->unk0 = 3;
            }
        }
        if (isPadRepeated(PADLdown, 0x1E, 4))
        {
            playSound(0, 0);
            if (++page->unk0 >= 4)
            {
                page->unk0 = 0;
            }
        }
        break;
    case 2:
        if (--page->unkC < 0)
        {
            func_8012EF88();
            page->unk4 = 2;
            page->unk8 = 0;
            page->unk0 = 0;
        }
        break;
    }
}

/* gives a button to the action that is chosen for it */
static __inline__ void assignButton(TitleBody_8012745C_Item *button)
{
    D_800A7E20.unk38 &= ~button->value;
    D_800A7E20.unk3C &= ~button->value;
    D_800A7E20.unk40 &= ~button->value;
    D_800A7E20.unk44 &= ~button->value;
    D_800A7E20.unk48 &= ~button->value;
    D_800A7E20.unk4C &= ~button->value;
    switch (button->id)
    {
    case 0:
        D_800A7E20.unk38 |= button->value;
        break;
    case 1:
        D_800A7E20.unk3C |= button->value;
        break;
    case 2:
        D_800A7E20.unk40 |= button->value;
        break;
    case 3:
        D_800A7E20.unk44 |= button->value;
        break;
    case 4:
        D_800A7E20.unk48 |= button->value;
        break;
    case 5:
        D_800A7E20.unk4C |= button->value;
        break;
    case 6:
        break;
    }
}

static __inline__ void previousAction(TitleBody_8012745C_Item *button)
{
    if (--button->id < 0)
    {
        button->id = 6;
    }
    assignButton(button);
}

static __inline__ void nextAction(TitleBody_8012745C_Item *button)
{
    if (++button->id >= 7)
    {
        button->id = 0;
    }
    assignButton(button);
}

static __inline__ void resetButtons(void)
{
    D_800A7E20.unk38 = 0xC0;
    D_800A7E20.unk3C = 0x30;
    D_800A7E20.unk40 = 4;
    D_800A7E20.unk44 = 8;
    D_800A7E20.unk48 = 1;
    D_800A7E20.unk4C = 2;
}

static __inline__ void setAction(TitleBody_8012745C_Item *button, s32 action)
{
    button->id = action;
}

void func_80128064(TitleBody_8012745C *page)
{
    s32 i;

    switch (page->unk8)
    {
    case 0:
        page->unk8 = 1;
        page->unkC = 0;
        page->unk0 = 0;
    case 1:
        if (isPadRepeated(PADLup, 0x1E, 4))
        {
            playSound(0, 0);
            if (--page->unk0 < 0)
            {
                page->unk0 = 8;
            }
        }
        if (isPadRepeated(PADLdown, 0x1E, 4))
        {
            playSound(0, 0);
            if (++page->unk0 >= 9)
            {
                page->unk0 = 0;
            }
        }
        if (isPadRepeated(PADLleft, 0x1E, 4))
        {
            if (page->unk0 != 8)
            {
                playSound(0, 1);
                previousAction(&page->unk30[page->unk0]);
            }
        }
        if (isPadRepeated(PADLright, 0x1E, 4))
        {
            if (page->unk0 != 8)
            {
                playSound(0, 1);
                nextAction(&page->unk30[page->unk0]);
            }
        }
        if (page->unk0 == 8)
        {
            if ((((D_8009C590[0].buttons[0] << 8) | D_8009C590[0].buttons[1]) & 0x860) &&
                !(((D_8009C5A0[0].buttons[0] << 8) | D_8009C5A0[0].buttons[1]) & 0x860))
            {
                playSound(0, 1);
                resetButtons();
                for (i = 0; i < 8; i++)
                {
                    setAction(&page->unk30[i], func_801273B8(i));
                }
            }
        }
        if ((((D_8009C590[0].buttons[0] << 8) | D_8009C590[0].buttons[1]) & 0x860) &&
            !(((D_8009C5A0[0].buttons[0] << 8) | D_8009C5A0[0].buttons[1]) & 0x860))
        {
        }
        else if ((((D_8009C590[0].buttons[0] << 8) | D_8009C590[0].buttons[1]) & 0x90) &&
                 !(((D_8009C5A0[0].buttons[0] << 8) | D_8009C5A0[0].buttons[1]) & 0x90))
        {
            playSound(0, 1);
            page->unk8++;
            page->unkC = 0;
        }
        break;
    case 2:
        if (--page->unkC < 0)
        {
            func_8012EF88();
            page->unk4 = 1;
            page->unk8 = 0;
            page->unk0 = 3;
        }
        break;
    }
}

u8 D_80120BC4[4] IN_RODATA = "A";

u8 D_80120BC8[8] IN_RODATA = "B";

s32 jtbl_80120BD0[10] IN_RODATA = {
    0x801295E0, 0x801295E0, 0x801295E0, 0x801295E0, 0x801295F0,
    0x801295E0, 0x801295E0, 0x801295FC, 0x801295E0, 0,
};

s32 jtbl_80120BF8[8] IN_RODATA = { 0x80129A74, 0x80129A7C, 0x80129A84, 0x80129A8C,
                                   0x80129AA8, 0x80129AB0, 0x80129AB8, 0 };

s32 jtbl_80120C18[9] IN_RODATA = {
    0x80129BF0, 0x80129BF0, 0x80129BF0, 0x80129BF0, 0x80129C00,
    0x80129BF0, 0x80129BF0, 0x80129C0C, 0x80129BF0,
};

#ifdef NON_MATCHING
/* Equivalent, but not matching: the address of the table of labels is loaded twice in the original */
static __inline__ void startText(s32 color, s32 x, s32 y)
{
    func_8003D22C(0, 0);
    func_8003D2EC(color);
    func_8003D194(x, y);
}

/* where the buttons of the kind of pad that is connected are drawn */
static __inline__ TitleSpot *getPadSpots(void)
{
    s32 kind = D_8009C591 >> 4;

    if (kind == 4)
    {
        return D_80120A74;
    }
    if (kind == 7)
    {
        return D_80120AA0;
    }
    return NULL;
}

/* the name of what a button does */
static __inline__ u8 *getActionName(s32 action)
{
    if (action == 3 && D_800A7E54 != 0)
    {
        return D_80097D2C[D_800A7D90.stage];
    }
    return D_801380C4[action][D_800A7D90.stage];
}

/* a line with a corner */
static __inline__ void drawCorner(s16 x0, s16 y0, s16 x1, s16 y1, s16 x2, s16 y2, s32 color)
{
    func_80127368((y0 << 0x10) | (u16) x0, (y1 << 0x10) | (u16) x1, (y2 << 0x10) | (u16) x2, color);
}

static __inline__ void drawButtonRow(TitleBody_8012745C_Item *button, s32 isSelected)
{
    func_8003D22C(0, 0);
    func_8003D2EC(isSelected ? 0x48C9 : 0x2073);
    switch (button->value)
    {
    case 0x20:
        func_80036F18(&D_80120AF8, 0x1600BC, 1, 0x64808080);
        func_8003D194(0xD0, 0x18);
        break;
    case 0x40:
        func_80036F18(&D_80120B04, 0x2900BC, 1, 0x64808080);
        func_8003D194(0xD0, 0x2B);
        break;
    case 0x10:
        func_80036F18(&D_80120B10, 0x3C00BC, 1, 0x64808080);
        func_8003D194(0xD0, 0x3E);
        break;
    case 0x80:
        func_80036F18(&D_80120B1C, 0x4F00BC, 1, 0x64808080);
        func_8003D194(0xD0, 0x51);
        break;
    case 8:
        func_80036F18(&D_80120B28, 0x6200B8, 1, 0x64808080);
        func_8003D194(0xD0, 0x64);
        break;
    case 2:
        func_80036F18(&D_80120B34, 0x7500B8, 1, 0x64808080);
        func_8003D194(0xD0, 0x77);
        break;
    case 4:
        func_80036F18(&D_80120B40, 0x8800B8, 1, 0x64808080);
        func_8003D194(0xD0, 0x8A);
        break;
    case 1:
        func_80036F18(&D_80120B4C, 0x9B00B8, 1, 0x64808080);
        func_8003D194(0xD0, 0x9D);
        break;
    }
    func_8003CAE0(getActionName(button->id));
}

void func_80128D90(TitleBody_8012745C *page)
{
    switch (page->unk4)
    {
    case 0:
    case 1:
    case 3:
    {
        TitleSpot *spots;
        s32 i;
        s32 *stage;

        func_8003D3B8();
        func_8003D22C(1, 0);
        func_8003D2EC(0x48C9);
        func_8003D194(0x1A, 0x13);
        func_8003CED8(D_800974F8[D_800A7D90.stage]);
        stage = &D_800A7D90.stage;
        startText(page->unk0 == 0 ? 0x808080 : 0x404040, 0xA8, 0x99);
        func_8003CAE0(D_8009770C[D_800A7D90.stage]);
        startText(D_800A7E20.unk30 == 0 ? 0x808080 : 0x404040, 0xFC, 0x99);
        func_8003CAE0(D_80120BC4);
        startText(D_800A7E20.unk30 == 0 ? 0x404040 : 0x808080, 0x11C, 0x99);
        func_8003CAE0(D_80120BC8);
        startText(page->unk0 == 1 ? 0x808080 : 0x404040, 0xA8, 0xA5);
        func_8003CAE0(D_800974DC[D_800A7D90.stage]);
        startText(D_800A7E20.unk34 == 0 ? 0x808080 : 0x404040, 0xFC, 0xA5);
        func_8003CAE0(D_80120BC4);
        startText(D_800A7E20.unk34 == 0 ? 0x404040 : 0x808080, 0x11C, 0xA5);
        func_8003CAE0(D_80120BC8);
        startText(page->unk0 == 2 ? 0x808080 : 0x404040, 0xA8, 0xB2);
        func_8003CAE0(D_80097728[D_800A7D90.stage]);
        startText(D_8009C014 != 0 ? 0x808080 : 0x404040, 0xF8, 0xB2);
        func_8003CAE0(D_80097744[D_800A7D90.stage]);
        startText(D_8009C014 != 0 ? 0x404040 : 0x808080, 0x114, 0xB2);
        func_8003CAE0(D_80097760[D_800A7D90.stage]);
        startText(page->unk0 == 3 ? 0x808080 : 0x404040, 0x1C, 0x99);
        func_8003CAE0(D_800976F0[*stage]);
        spots = getPadSpots();
        if (spots != NULL)
        {
            func_8003D22C(0, 0);
            func_8003D2EC(0x2073);
            for (i = 0; i < 8; i++)
            {
                s32 action = func_801273B8(i);

                if (action != 6)
                {
                    u8 *name = getActionName(action);
                    s16 x0, y0, x1, y1, x2, y2;

                    if (i < 6)
                    {
                        func_8003D194(D_80120ACC[i].x - strlen(name) * 8, D_80120ACC[i].y);
                    }
                    else
                    {
                        func_8003D194(D_80120ACC[i].x, D_80120ACC[i].y);
                    }
                    func_8003CAE0(name);
                    x0 = D_80120ACC[i].x;
                    y0 = D_80120ACC[i].y + 3;
                    x1 = spots[i].x + 0x58;
                    y1 = y0;
                    x2 = x1;
                    y2 = spots[i].y + 0x24;
                    if (i < 6)
                    {
                        x0 -= strlen(name) * 8;
                    }
                    else
                    {
                        x0 += strlen(name) * 8;
                    }
                    drawCorner(x0, y0, x1, y1, x2, y2, page->unk78);
                }
            }
            drawCorner(0x38, D_80120ACC[8].y + 3, spots[8].x + 0x58, D_80120ACC[8].y + 3, spots[8].x + 0x58,
                       spots[8].y + 0x24, page->unk78);
            drawCorner(0x38, D_80120ACC[9].y + 3, spots[9].x + 0x58, D_80120ACC[9].y + 3, spots[9].x + 0x58,
                       spots[9].y + 0x24, page->unk78);
            drawCorner(0x70, D_80120ACC[10].y + 3, spots[10].x + 0x58, D_80120ACC[10].y + 3,
                       spots[10].x + 0x58, spots[10].y + 0x24, page->unk78);
            if (D_800A7E50 != 0)
            {
                func_8003D194(D_80120ACC[8].x, D_80120ACC[8].y);
                func_8003CAE0(D_800977D0[D_800A7D90.stage]);
                func_8003D194(D_80120ACC[9].x, D_80120ACC[9].y);
                func_8003CAE0(D_800977B4[D_800A7D90.stage]);
            }
            else
            {
                func_8003D194(D_80120ACC[8].x, D_80120ACC[8].y);
                func_8003CAE0(D_800977B4[D_800A7D90.stage]);
                func_8003D194(D_80120ACC[9].x, D_80120ACC[9].y);
                func_8003CAE0(D_800977D0[D_800A7D90.stage]);
            }
            func_8003D194(D_80120ACC[10].x, D_80120ACC[10].y);
            func_8003CAE0(D_800977EC[D_800A7D90.stage]);
        }
        if (page->unk0 >= 0)
        {
            func_80036F18(&D_801209B4[D_801209A4[page->unk0]], 0xA90014, 0, 0x64808080);
        }
        func_8003D410();
        switch (D_8009C591 >> 4)
        {
        case 0:
        case 1:
        case 2:
        case 3:
        case 5:
        case 6:
        case 8:
            func_80036F18(&D_80120A68, 0x4A0058, 1, 0x64808080);
            break;
        case 4:
            func_80036F18(&D_80120A50, 0x240058, 1, 0x64808080);
            break;
        case 7:
            func_80036F18(&D_80120A5C, 0x240058, 1, 0x64808080);
            break;
        }
        func_8012F974(1);
        func_8012F974(2);
        func_8012F974(7);
        func_8012F6B0(1);
        func_8012F7B0(0x14, 0xBC, 0x118, 0x48C9);
        for (i = 0; i < 6; i++)
        {
            func_8012F7B0(0x14, 0x24 + i * 0x13, 0x118, 0x2073);
        }
        func_8012F7B0(0x14, 0x96, 0x118, 0x48C9);
        func_8012F7B0(0x14, 0xA2, 0x118, 0x2073);
        func_8012F7B0(0xA0, 0xAF, 0x8C, 0x2073);
        func_8012F810(0xA0, 0x96, 0x26, 0x2073);
        func_8012F7B0(0x14, 0xBB, 0x118, 0x48C9);
        func_8012F340();
        break;
    }
    case 2:
    {
        TitleSpot *spots;
        s32 i;
        s32 image;
        s32 color;

        func_8003D3B8();
        func_8003D22C(1, 0);
        func_8003D2EC(0x48C9);
        func_8003D194(0x1A, 0x13);
        func_8003CED8(D_800976F0[D_800A7D90.stage]);
        for (i = 0; i < 8; i++)
        {
            drawButtonRow(&page->unk30[i], i == page->unk0);
        }
        color = page->unk0 == i ? 0x808080 : 0x404040;
        func_8003D22C(0, 0);
        func_8003D194(0xD0, 0xB0);
        func_8003D2EC(color);
        func_8003CAE0(D_80097878[D_800A7D90.stage]);
        image = -1;
        if (page->unk30[page->unk0].value < 0)
        {
            image = 0;
        }
        else
        {
            switch (page->unk30[page->unk0].id)
            {
            case 0:
                image = 9;
                break;
            case 1:
                image = 7;
                break;
            case 2:
                image = 5;
                break;
            case 3:
                image = D_800A7E54 != 0 ? 0xB : 8;
                break;
            case 4:
                image = 0xA;
                break;
            case 5:
                image = 3;
                break;
            case 6:
                image = 4;
                break;
            }
        }
        if (image >= 0)
        {
            func_80036F18(&D_801209B4[image], 0xAC0014, 0, 0x64808080);
        }
        func_8003D410();
        spots = getPadSpots();
        if (spots != NULL && page->unk0 < 8)
        {
            s16 x0 = 0xB7;
            s16 x1 = spots[page->unk0].x + 0x1C;
            s16 y2 = spots[page->unk0].y + 0x2C;
            s16 y0;

            if (page->unk0 < 4)
            {
                x0 = 0xBB;
            }
            y0 = (page->unk0 + 1) * 0x13 + 7;
            drawCorner(x0, y0, x1, y0, x1, y2, page->unk78);
        }
        switch (D_8009C591 >> 4)
        {
        case 0:
        case 1:
        case 2:
        case 3:
        case 5:
        case 6:
        case 8:
            func_80036F18(&D_80120A68, 0x52001C, 1, 0x909090);
            break;
        case 4:
            func_80036F18(&D_80120A50, 0x2C001C, 1, 0x909090);
            break;
        case 7:
            func_80036F18(&D_80120A5C, 0x2C001C, 1, 0x909090);
            break;
        }
        func_8012F974(3);
        func_8012F974(2);
        func_8012F974(7);
        func_8012F6B0(1);
        func_8012F7B0(0x14, 0xBC, 0x118, 0x48C9);
        for (i = 0; i < 7; i++)
        {
            func_8012F7B0(0x14, 0x24 + i * 0x13, 0x118, 0x2073);
        }
        func_8012F7B0(0x14, 0xA9, 0x118, 0x48C9);
        func_8012F810(0xC8, 0xA9, 0x13, 0x48C9);
        func_8012F7B0(0x14, 0xBB, 0x118, 0x48C9);
        func_8012F340();
        break;
    }
    }
}
#else
INCLUDE_ASM("asm/title/nonmatchings/pad_settings", func_80128D90);
#endif

static __inline__ void setIndex(s32 *p, s32 i)
{
    *p = i;
}

static __inline__ void initItem(TitleBody_80129D04_Item *item, s32 id)
{
    item->id = id;
    item->unk4 = func_800561D8(id);
}

void func_80129D04(TitleBody_80129D04 *arg0)
{
    s32 i;

    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0xB4;
    arg0->unk10 = 0;
    arg0->unk14 = 0;
    i = 0;
loop_1:
    initItem(&arg0->items[i], i);
    if (++i < 0xE)
    {
        goto loop_1;
    }
    i = 0;
loop_2:
    setIndex(&arg0->unk9C[i], i);
    if (++i < 0x13)
    {
        goto loop_2;
    }
    arg0->unk18 = 0;
    arg0->unk24 = arg0->unk1C = 0x9C - D_800A7D90.unk4[1] * 0x10;
    arg0->unk28 = arg0->unk20 = 0x83 - (D_800A7D90.unk4[0] - 3) * 0x13;
}

static __inline__ void openAllStages(void)
{
    s32 i;

    for (i = 0; i < 0x14; i++)
    {
        D_800A7E20.stageFlags[i] = 1;
    }
    for (i = 0; i < 0x14; i++)
    {
        D_800A7E20.rankFlags[i] = 1;
    }
    D_800A7E20.unk28 = 1;
    D_800A7E20.unk2C = 1;
}

static __inline__ void moveTo(s32 *value, s32 *target)
{
    if (*value < *target)
    {
        *value += 4;
        if (*value > *target)
        {
            *value = *target;
        }
    }
    if (*value > *target)
    {
        *value -= 4;
        if (*value < *target)
        {
            *value = *target;
        }
    }
}

void func_80129DEC(TitleStageSelect *menu)
{
    switch (menu->isAsking)
    {
    case 0:
        if (isPadPressed(0xF00F))
        {
            if (isPadPressed(D_801380E0[menu->codeStep]))
            {
                if (++menu->codeStep == 0xE)
                {
                    playSound(0, 0xC);
                    openAllStages();
                    menu->codeStep = 0;
                }
            }
            else
            {
                menu->codeStep = 0;
            }
        }
        switch (menu->state)
        {
        case 0:
            menu->state = 1;
            menu->timer = 0xF;
            func_8012EF88();
        case 1:
            if (isPadRepeated(PADLup, 0x1E, 4))
            {
                if (D_800A7D90.unk4[0] - 3 > 0)
                {
                    D_800A7D90.unk4[0]--;
                    playSound(0, 0);
                    menu->targetY += 0x13;
                    func_8003D158();
                }
            }
            if (isPadRepeated(PADLdown, 0x1E, 4))
            {
                if (D_800A7D90.unk4[0] - 3 < 0x12)
                {
                    D_800A7D90.unk4[0]++;
                    playSound(0, 0);
                    menu->targetY -= 0x13;
                    func_8003D158();
                }
            }
            if (isPadRepeated(PADLleft, 0x1E, 4))
            {
                if (D_800A7D90.unk4[1] > 0)
                {
                    D_800A7D90.unk4[1]--;
                    playSound(0, 0);
                    menu->targetX += 0x10;
                    func_8003D158();
                }
            }
            if (isPadRepeated(PADLright, 0x1E, 4))
            {
                if (D_800A7D90.unk4[1] < 0xD)
                {
                    D_800A7D90.unk4[1]++;
                    playSound(0, 0);
                    menu->targetX -= 0x10;
                    func_8003D158();
                }
            }
            if ((((D_8009C590[0].buttons[0] << 8) | D_8009C590[0].buttons[1]) & 0x860) &&
                !(((D_8009C5A0[0].buttons[0] << 8) | D_8009C5A0[0].buttons[1]) & 0x860))
            {
                if (getStageFlag(D_800A7D90.unk4[0] - 3) && getRankFlag(D_800A7D90.unk4[1]))
                {
                    menu->isAsking = 1;
                    menu->isYes = 0;
                    playSound(0, 1);
                }
                else
                {
                    playSound(0, 2);
                }
            }
            else if ((((D_8009C590[0].buttons[0] << 8) | D_8009C590[0].buttons[1]) & 0x90) &&
                     !(((D_8009C5A0[0].buttons[0] << 8) | D_8009C5A0[0].buttons[1]) & 0x90))
            {
                menu->timer = 0xF;
                menu->state += 2;
                func_8012EFB4();
                playSound(0, 3);
            }
            break;
        case 2:
            if (--menu->timer < 0)
            {
                setNextMode(9);
                setMainStep(1, 7);
            }
            break;
        case 3:
            if (--menu->timer < 0)
            {
                func_8012EFE0(1);
            }
            break;
        }
        break;
    case 1:
        if (isPadPressed(PADLleft) && menu->isYes == 0)
        {
            playSound(0, 0);
            menu->isYes = 1;
        }
        if (isPadPressed(PADLright) && menu->isYes != 0)
        {
            playSound(0, 0);
            menu->isYes = 0;
        }
        if ((((D_8009C590[0].buttons[0] << 8) | D_8009C590[0].buttons[1]) & 0x860) &&
            !(((D_8009C5A0[0].buttons[0] << 8) | D_8009C5A0[0].buttons[1]) & 0x860))
        {
            if (menu->isYes != 0)
            {
                menu->isAsking = 0;
                menu->timer = 0xF;
                menu->state++;
                func_8012EFB4();
                playSound(0, 1);
            }
            else
            {
                menu->isAsking = 0;
                playSound(0, 3);
            }
        }
        else if ((((D_8009C590[0].buttons[0] << 8) | D_8009C590[0].buttons[1]) & 0x90) &&
                 !(((D_8009C5A0[0].buttons[0] << 8) | D_8009C5A0[0].buttons[1]) & 0x90))
        {
            menu->isAsking = 0;
            playSound(0, 3);
        }
        break;
    }
    if ((((D_8009C590[0].buttons[0] << 8) | D_8009C590[0].buttons[1]) & 8) &&
        !(((D_8009C5A0[0].buttons[0] << 8) | D_8009C5A0[0].buttons[1]) & 8) && D_800A7D90.unk4[2] == 0)
    {
        D_800A7D90.unk4[2] = 1;
        playSound(0, 1);
    }
    if ((((D_8009C590[0].buttons[0] << 8) | D_8009C590[0].buttons[1]) & 4) &&
        !(((D_8009C5A0[0].buttons[0] << 8) | D_8009C5A0[0].buttons[1]) & 4) && D_800A7D90.unk4[2] == 1)
    {
        D_800A7D90.unk4[2] = 0;
        playSound(0, 1);
    }
    moveTo(&menu->x, &menu->targetX);
    moveTo(&menu->y, &menu->targetY);
    if (menu->isAsking == 0)
    {
        if (menu->brightness > 0x90)
        {
            menu->brightness -= 0xA;
            if (menu->brightness < 0x90)
            {
                menu->brightness = 0x90;
            }
        }
    }
    else
    {
        if (menu->brightness < 0xDC)
        {
            menu->brightness += 0xA;
            if (menu->brightness > 0xDC)
            {
                menu->brightness = 0xDC;
            }
        }
    }
}
