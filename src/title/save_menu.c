#include "common.h"
#include "save_menu.h"
#include "border.h"
#include "box.h"
#include "card.h"
#include "card_files.h"
#include "card_request.h"
#include "cursor.h"
#include "globals.h"
#include "name_entry.h"
#include "slots.h"
#include "text_menu.h"
#include "helpers.h"
#include "debug.h"

MenuDef4 D_80121C30 IN_RODATA = {
    {
        {
            { "LOAD SLOT1", 160, 100, -1, 160, 112, 140, 0 },
            { "LOAD ENVIRONMENT SLOT 1 DATA", 60, 81, 18633, 60, 93, 240, 0 },
        },
        {
            { "SAVE SLOT1", 160, 119, -1, 60, 131, 240, 0 },
            { "SAVE ENVIRONMENT SLOT 1 DATA", 60, 81, 18633, 60, 93, 240, 0 },
        },
        {
            { "LOAD SLOT2", 160, 138, -1, 160, 150, 140, 0 },
            { "LOAD ENVIRONMENT SLOT 2 DATA", 60, 81, 18633, 60, 93, 240, 0 },
        },
        {
            { "SAVE SLOT2", 160, 157, -1, 60, 169, 240, 0 },
            { "SAVE ENVIRONMENT SLOT 2 DATA", 60, 81, 18633, 60, 93, 240, 0 },
        },
    },
};

MenuDef D_80121DB0 IN_RODATA = {
    {
        {
            { "SAVE SLOT1", 160, 119, -1, 160, 131, 140, 0 },
            { "SAVE REPLAY DATA SLOT 1 DATA", 60, 81, 18633, 60, 93, 240, 0 },
        },
        {
            { "SAVE SLOT2", 160, 157, -1, 160, 169, 140, 0 },
            { "SAVE REPLAY DATA SLOT 2 DATA", 60, 81, 18633, 60, 93, 240, 0 },
        },
    },
};

MenuDef D_80121E70 IN_RODATA = {
    {
        {
            { "LOAD SLOT1", 160, 100, -1, 160, 112, 140, 0 },
            { "LOAD REPLAY DATA SLOT 1 DATA", 60, 81, 18633, 60, 93, 240, 0 },
        },
        {
            { "LOAD SLOT2", 160, 138, -1, 160, 150, 140, 0 },
            { "LOAD REPLAY DATA SLOT 2 DATA", 60, 81, 18633, 60, 93, 240, 0 },
        },
    },
};

u8 D_80121F30[12] IN_RODATA = { 21, 2, 0, 225, 0, 154, 179, 58, 0, 1, 13, 0 };

s32 D_801386B8 = 0;

s32 D_801386BC = 0;

s32 D_801386C0 = 0;

s32 D_801386C4[3] = { 0xE1000217, 0x3BB14000, 0x00080008 };

s32 D_801386D0[2] = { 8307, 18633 };

s32 D_801386D8[2] = { 18633, 8307 };

TitleGridSet D_801386E0[2] = {
    {
        {
            { 120, 40, 8, 8, 3, 6, (void *) &D_801386C4, (void *) &D_801386D0 },
            { 148, 40, 8, 8, 3, 6, (void *) &D_801386C4, (void *) &D_801386D0 },
            { 176, 40, 8, 8, 3, 6, (void *) &D_801386C4, (void *) &D_801386D0 },
        },
        0,
    },
    {
        {
            { 221, 40, 8, 8, 3, 6, (void *) &D_801386C4, (void *) &D_801386D8 },
            { 249, 40, 8, 8, 3, 6, (void *) &D_801386C4, (void *) &D_801386D8 },
            { 277, 40, 8, 8, 3, 6, (void *) &D_801386C4, (void *) &D_801386D8 },
        },
        0,
    },
};

s32 D_801387A8 = 0;

s32 D_801387AC = 0;

void func_80135760(void)
{
    MenuDef4 def = D_80121C30;
    s32 lang = D_800A7DB4;
    s32 i;

    strcpy(def.lines[0].label.name, D_8009731C[lang]);
    strcpy(def.lines[0].value.name, D_80097434[lang]);
    strcpy(def.lines[1].label.name, D_80097354[lang]);
    strcpy(def.lines[1].value.name, D_800973FC[lang]);
    strcpy(def.lines[2].label.name, D_80097338[lang]);
    strcpy(def.lines[2].value.name, D_80097450[lang]);
    strcpy(def.lines[3].label.name, D_80097370[lang]);
    strcpy(def.lines[3].value.name, D_80097418[lang]);
    D_8013F270.unk0 = 0;
    D_8013F270.hidden = 0;
    D_8013F270.colorA = 0x808080;
    D_8013F270.colorB = 0x404040;
    D_8013F270.unk218 = 0x2073;
    D_8013F270.lines[4].label.x = 0x3C;
    D_8013F270.lines[4].label.y = 0x32;
    D_8013F270.lines[4].label.color = 0x48C9;
    D_8013F270.lines[4].label.unk28 = 0x104;
    D_8013F270.lines[4].label.color = 0x2073;
    for (i = 0; i < 4; i++)
    {
        D_8013F270.lines[i].label.x = def.lines[i].label.x;
        D_8013F270.lines[i].label.y = def.lines[i].label.y;
        D_8013F270.lines[i].label.unk28 = def.lines[i].label.unk28;
        D_8013F270.lines[i].label.unk2A = def.lines[i].label.unk2A;
        D_8013F270.lines[i].label.unk2C = def.lines[i].label.unk2C;
        if (def.lines[i].label.color == -1)
        {
            D_8013F270.lines[i].label.color = 0x2073;
        }
        else
        {
            D_8013F270.lines[i].label.color = def.lines[i].label.color;
        }
        D_8013F270.lines[i].value.x = def.lines[i].value.x;
        D_8013F270.lines[i].value.y = def.lines[i].value.y;
        D_8013F270.lines[i].value.unk28 = def.lines[i].value.unk28;
        D_8013F270.lines[i].value.unk2A = def.lines[i].value.unk2A;
        D_8013F270.lines[i].value.unk2C = def.lines[i].value.unk2C;
        if (def.lines[i].value.color == -1)
        {
            D_8013F270.lines[i].value.color = 0x2073;
        }
        else
        {
            D_8013F270.lines[i].value.color = def.lines[i].value.color;
        }
        strcpy(D_8013F270.lines[i].label.name, def.lines[i].label.name);
        strcpy(D_8013F270.lines[i].value.name, def.lines[i].value.name);
    }
    func_801322E8(&D_8013F270.cursor, 1, 4);
}

void func_80135A08(void)
{
    MenuDef def = D_80121DB0;
    s32 lang = D_800A7DB4;
    s32 i;

    strcpy(def.lines[0].label.name, D_80097354[lang]);
    strcpy(def.lines[0].value.name, D_8009738C[lang]);
    strcpy(def.lines[1].label.name, D_80097370[lang]);
    strcpy(def.lines[1].value.name, D_800973A8[lang]);
    D_8013F490.unk0 = 3;
    D_8013F490.hidden = 0;
    D_8013F490.colorA = 0x808080;
    D_8013F490.colorB = 0x404040;
    D_8013F490.unk218 = 0x2073;
    D_8013F490.lines[4].label.x = 0x3C;
    D_8013F490.lines[4].label.y = 0x32;
    D_8013F490.lines[4].label.color = 0x48C9;
    D_8013F490.lines[4].label.unk28 = 0x104;
    D_8013F490.lines[4].label.color = 0x2073;
    for (i = 0; i < 2; i++)
    {
        D_8013F490.lines[i].label.x = def.lines[i].label.x;
        D_8013F490.lines[i].label.y = def.lines[i].label.y;
        D_8013F490.lines[i].label.unk28 = def.lines[i].label.unk28;
        D_8013F490.lines[i].label.unk2A = def.lines[i].label.unk2A;
        D_8013F490.lines[i].label.unk2C = def.lines[i].label.unk2C;
        if (def.lines[i].label.color == -1)
        {
            D_8013F490.lines[i].label.color = 0x2073;
        }
        else
        {
            D_8013F490.lines[i].label.color = def.lines[i].label.color;
        }
        D_8013F490.lines[i].value.x = def.lines[i].value.x;
        D_8013F490.lines[i].value.y = def.lines[i].value.y;
        D_8013F490.lines[i].value.unk28 = def.lines[i].value.unk28;
        D_8013F490.lines[i].value.unk2A = def.lines[i].value.unk2A;
        D_8013F490.lines[i].value.unk2C = def.lines[i].value.unk2C;
        if (def.lines[i].value.color == -1)
        {
            D_8013F490.lines[i].value.color = 0x2073;
        }
        else
        {
            D_8013F490.lines[i].value.color = def.lines[i].value.color;
        }
        strcpy(D_8013F490.lines[i].label.name, def.lines[i].label.name);
        strcpy(D_8013F490.lines[i].value.name, def.lines[i].value.name);
    }
    func_801322E8(&D_8013F490.cursor, 1, 2);
}

void func_80135C54(void)
{
    MenuDef def = D_80121E70;
    s32 lang = D_800A7DB4;
    s32 i;

    strcpy(def.lines[0].label.name, D_8009731C[lang]);
    strcpy(def.lines[0].value.name, D_800973C4[lang]);
    strcpy(def.lines[1].label.name, D_80097338[lang]);
    strcpy(def.lines[1].value.name, D_800973E0[lang]);
    D_8013F490.unk0 = 3;
    D_8013F490.hidden = 0;
    D_8013F490.colorA = 0x808080;
    D_8013F490.colorB = 0x404040;
    D_8013F490.unk218 = 0x2073;
    D_8013F490.lines[4].label.x = 0x3C;
    D_8013F490.lines[4].label.y = 0x32;
    D_8013F490.lines[4].label.color = 0x48C9;
    D_8013F490.lines[4].label.unk28 = 0x104;
    D_8013F490.lines[4].label.color = 0x2073;
    for (i = 0; i < 2; i++)
    {
        D_8013F490.lines[i].label.x = def.lines[i].label.x;
        D_8013F490.lines[i].label.y = def.lines[i].label.y;
        D_8013F490.lines[i].label.unk28 = def.lines[i].label.unk28;
        D_8013F490.lines[i].label.unk2A = def.lines[i].label.unk2A;
        D_8013F490.lines[i].label.unk2C = def.lines[i].label.unk2C;
        if (def.lines[i].label.color == -1)
        {
            D_8013F490.lines[i].label.color = 0x2073;
        }
        else
        {
            D_8013F490.lines[i].label.color = def.lines[i].label.color;
        }
        D_8013F490.lines[i].value.x = def.lines[i].value.x;
        D_8013F490.lines[i].value.y = def.lines[i].value.y;
        D_8013F490.lines[i].value.unk28 = def.lines[i].value.unk28;
        D_8013F490.lines[i].value.unk2A = def.lines[i].value.unk2A;
        D_8013F490.lines[i].value.unk2C = def.lines[i].value.unk2C;
        if (def.lines[i].value.color == -1)
        {
            D_8013F490.lines[i].value.color = 0x2073;
        }
        else
        {
            D_8013F490.lines[i].value.color = def.lines[i].value.color;
        }
        strcpy(D_8013F490.lines[i].label.name, def.lines[i].label.name);
        strcpy(D_8013F490.lines[i].value.name, def.lines[i].value.name);
    }
    func_801322E8(&D_8013F490.cursor, 1, 2);
}

void func_80135EA0(u32 arg0)
{
    D_8013F47C = 1;
    D_8013F69C = 1;
    D_8013F8BC = 1;
    D_8013FADC = 1;
    D_8013FBB8 = 1;
    D_8013FD8C = 1;
    switch (arg0)
    {
    case 0:
        D_8013F47C = 0;
        return;
    case 1:
        D_8013F69C = 0;
        return;
    case 2:
        D_8013F8BC = 0;
        return;
    case 3:
        D_8013FBB8 = 0;
        return;
    case 4:
        D_8013FD8C = 0;
        return;
    case 5:
        D_8013FADC = 0;
    case 6:
    default:
        return;
    }
}

s32 func_80135F48(void)
{
    CardRequest *card;

    switch (D_801386BC)
    {
    case 0:
        func_801322E8(&D_8013FD64, D_801391C4, 1);
        D_8013FD64.unk28 = 0;
        D_801386BC = 1;
        func_80130420();
        break;
    case 1:
        if (D_801386C0 < (card = &D_80138E98)->count)
        {
            func_801302C4();
            func_80130538(card->port, card->entries[D_801386C0].name, 0x200, 0x80);
            D_801386BC = 2;
            break;
        }
        D_801386BC = 0;
        D_801386C0 = 0;
        return 1;
    case 2:
        *(TitleIcon *) (D_801386C0 * 0x54 + (s32) D_8013FBC0) = *(TitleIcon *) D_80138EA8;
        func_8013037C();
        D_801386BC = 1;
        D_801386C0++;
        break;
    }
    return 0;
}

s32 func_801360D8(void)
{
    s32 ret = 0;
    s32 i;

    switch (D_80140134)
    {
    case 0:
        if (D_80138E98.unk31C != 0)
        {
            u8 *save = D_801396E8;
            u8 *name;
            func_801335B4((SaveHeader *) D_801396E8, 3);
            func_8007C1F0(D_801396E8);
            func_80133DFC((SaveHeader *) D_801396E8, (SaveTitle *) D_801396E8);
            name = func_80133178((NameEntry *) D_8013FAF0);
            for (i = 0; i < 8; i++)
            {
                D_801396E8[0x228 + i] = name[i];
            }
            if (D_8013FD74 < D_80138E98.count)
            {
                strcpy(D_80138E98.path, D_80138E98.entries[D_8013FD74].name);
                func_80130478();
            }
            else
            {
                func_801345F0();
                func_801304D8();
            }
        }
        else
        {
            strcpy(D_80138E98.path, D_80138E98.entries[D_8013FD74].name);
            func_80130448();
        }
        D_80140134 = 1;
        break;
    case 1:
        if (func_8007C628(D_801396E8) != 0)
        {
            if (D_801391B4 == 0)
            {
                func_8007C370(D_801396E8);
            }
            D_80140134 = 2;
        }
        else
        {
            D_80138E98.unk320 = 1;
            if (D_80138E98.unk31C == 0)
            {
                func_801377C4();
            }
            else
            {
                func_80137804();
            }
            if (padWord(&D_8009C590[0]) != 0 && padWord(&D_8009C5A0[0]) == 0)
            {
                ret = 2;
                D_801391B8 = 0;
                D_80140134 = 0;
            }
            else
            {
                ret = 0;
            }
        }
        break;
    case 2:
        func_80130420();
        ret = 1;
        D_80140134 = 0;
        break;
    }
    return ret;
}

void func_80136334(void)
{
    Vec3 sp10;
    Vec3 sp20;
    Vec3 sp30;
    Vec3 sp40;
    Vec3 sp50;

    sp10 = *(Vec3 *) D_80121F58;
    sp20 = *(Vec3 *) D_80121F70;
    sp30 = *(Vec3 *) D_80121F7C;
    sp40 = *(Vec3 *) D_80121F88;
    sp50 = *(Vec3 *) D_80121F94;
    if (D_8013F8BC == 0)
    {
        func_80137C24((TitleObj_80137C24 *) (D_801391B4 == 0 ? &sp10 : &sp20));
    }
    else if (D_8013FD8C == 0)
    {
        func_80137C24((TitleObj_80137C24 *) (D_801391B4 == 0 ? &sp30 : &sp40));
    }
    else if (D_8013FBB8 == 0)
    {
        func_80137C24((TitleObj_80137C24 *) &sp50);
    }
    func_801379A0();
}

void func_8013647C(void)
{
    MenuDef def = D_80121FA8;
    s32 lang = D_800A7DB4;
    MenuCursor *cursor;
    s32 i;

    strcpy(def.lines[0].label.name, D_80097D80[lang]);
    strcpy(def.lines[1].label.name, D_80097D9C[lang]);
    D_8013F8D0.unk0 = -1;
    D_8013F8D0.hidden = 0;
    D_8013F8D0.colorA = 0x48C9;
    D_8013F8D0.colorB = 0x2073;
    D_8013F8D0.unk218 = 0;
    D_8013F8D0.lines[4].label.x = 0;
    D_8013F8D0.lines[4].label.y = 0;
    D_8013F8D0.lines[4].label.color = 0;
    D_8013F8D0.lines[4].label.unk28 = 0;
    D_8013F8D0.lines[4].label.color = 0x2073;
    for (i = 0; i < 2; i++)
    {
        D_8013F8D0.lines[i].label.x = def.lines[i].label.x;
        D_8013F8D0.lines[i].label.y = def.lines[i].label.y;
        D_8013F8D0.lines[i].label.unk28 = def.lines[i].label.unk28;
        D_8013F8D0.lines[i].label.unk2A = def.lines[i].label.unk2A;
        D_8013F8D0.lines[i].label.unk2C = def.lines[i].label.unk2C;
        if (def.lines[i].label.color == -1)
        {
            D_8013F8D0.lines[i].label.color = 0;
        }
        else
        {
            D_8013F8D0.lines[i].label.color = def.lines[i].label.color;
        }
        D_8013F8D0.lines[i].value.x = def.lines[i].value.x;
        D_8013F8D0.lines[i].value.y = def.lines[i].value.y;
        D_8013F8D0.lines[i].value.unk28 = def.lines[i].value.unk28;
        D_8013F8D0.lines[i].value.unk2A = def.lines[i].value.unk2A;
        D_8013F8D0.lines[i].value.unk2C = def.lines[i].value.unk2C;
        if (def.lines[i].value.color == -1)
        {
            D_8013F8D0.lines[i].value.color = 0;
        }
        else
        {
            D_8013F8D0.lines[i].value.color = def.lines[i].value.color;
        }
        strcpy(D_8013F8D0.lines[i].label.name, def.lines[i].label.name);
        strcpy(D_8013F8D0.lines[i].value.name, def.lines[i].value.name);
    }
    cursor = &D_8013F8D0.cursor;
    func_801322E8(cursor, 1, 2);
    cursor->row = 1;
}

void func_80136690(void)
{
    MenuDef def = D_80121FA8;
    s32 lang = D_800A7DB4;
    MenuCursor *cursor;
    s32 i;

    strcpy(def.lines[0].label.name, D_80097D80[lang]);
    strcpy(def.lines[1].label.name, D_80097D9C[lang]);
    D_8013F6B0.unk0 = -1;
    D_8013F6B0.hidden = 0;
    D_8013F6B0.colorA = 0x48C9;
    D_8013F6B0.colorB = 0x2073;
    D_8013F6B0.unk218 = 0;
    D_8013F6B0.lines[4].label.x = 0;
    D_8013F6B0.lines[4].label.y = 0;
    D_8013F6B0.lines[4].label.color = 0;
    D_8013F6B0.lines[4].label.unk28 = 0;
    D_8013F6B0.lines[4].label.color = 0x2073;
    for (i = 0; i < 2; i++)
    {
        D_8013F6B0.lines[i].label.x = def.lines[i].label.x;
        D_8013F6B0.lines[i].label.y = def.lines[i].label.y;
        D_8013F6B0.lines[i].label.unk28 = def.lines[i].label.unk28;
        D_8013F6B0.lines[i].label.unk2A = def.lines[i].label.unk2A;
        D_8013F6B0.lines[i].label.unk2C = def.lines[i].label.unk2C;
        if (def.lines[i].label.color == -1)
        {
            D_8013F6B0.lines[i].label.color = 0;
        }
        else
        {
            D_8013F6B0.lines[i].label.color = def.lines[i].label.color;
        }
        D_8013F6B0.lines[i].value.x = def.lines[i].value.x;
        D_8013F6B0.lines[i].value.y = def.lines[i].value.y;
        D_8013F6B0.lines[i].value.unk28 = def.lines[i].value.unk28;
        D_8013F6B0.lines[i].value.unk2A = def.lines[i].value.unk2A;
        D_8013F6B0.lines[i].value.unk2C = def.lines[i].value.unk2C;
        if (def.lines[i].value.color == -1)
        {
            D_8013F6B0.lines[i].value.color = 0;
        }
        else
        {
            D_8013F6B0.lines[i].value.color = def.lines[i].value.color;
        }
        strcpy(D_8013F6B0.lines[i].label.name, def.lines[i].label.name);
        strcpy(D_8013F6B0.lines[i].value.name, def.lines[i].value.name);
    }
    cursor = &D_8013F6B0.cursor;
    func_801322E8(cursor, 1, 2);
    cursor->row = 0;
}

#ifdef NON_MATCHING
/* Equivalent, but not matching: about 4 instructions are in another order or use other registers */
static __inline__ void drawCell(TitleGridSet *set, TitleGrid *grid, s32 cell)
{
    s32 x = cell % grid->columns * grid->width + grid->x;
    s32 y = cell / grid->columns * grid->height + grid->y;

    if (cell < set->lit)
    {
        func_80036F18(grid->image, (y << 0x10) | (x & 0xFFFF), 1, grid->colors[0]);
    }
    else
    {
        func_80036F18(grid->image, (y << 0x10) | (x & 0xFFFF), 1, grid->colors[1]);
    }
}

void func_801368A0(void)
{
    Image image = D_80122068;
    s32 i, j, k;
    s32 lit, previous;

    func_8003D2EC(0x808080);
    func_8003D194(0x78, 0x1A);
    if (D_801391B4 != 0)
    {
        func_8003CAE0(D_80122074, D_800972C8[D_800A7DB4]);
    }
    else
    {
        func_8003CAE0(D_80122074, D_800972E4[D_800A7DB4]);
    }
    func_8003D194(0xE8, 0x1A);
    if (D_801391B4 != 0)
    {
        func_8003CAE0(D_80122074, D_800972E4[D_800A7DB4]);
    }
    else
    {
        func_8003CAE0(D_80122074, D_80097300[D_800A7DB4]);
    }
    func_80036F18(&image, 0x1A00D0, 1, 0x64808080);
    func_8012F7B0(0x78, 0x12, 0xB4, 0x2073);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 18; j++)
        {
            for (k = 0; k < 3; k++)
            {
                drawCell(&D_801386E0[i], &D_801386E0[i].grids[k], j);
            }
        }
    }
    if ((D_801387A8++ & 3) == 0)
    {
        lit = D_801386E0[0].lit;
        D_801386E0[1].lit = lit;
        previous = lit;
        lit++;
        D_801386E0[0].lit = lit;
        if (previous >= 18)
        {
            D_801386E0[1].lit = 0;
            D_801386E0[0].lit = 0;
        }
    }
}
#else
INCLUDE_ASM("asm/title/nonmatchings/save_menu", func_801368A0);
#endif

static __inline__ void drawSprite(void *def, s16 x, s16 y, s32 arg3, s32 color)
{
    func_80036F18(def, (y << 0x10) | (x & 0xFFFF), arg3, color);
}

void func_80136B5C(void)
{
    Vec3 sp10;
    Vec3 sp20;
    Vec3 sp30;
    s32 var_v1;

    sp10 = *(Vec3 *) D_801220CC;
    sp20 = *(Vec3 *) D_801220D8;
    sp30 = *(Vec3 *) D_801220E4;
    if (D_800A7DB4 == 5)
    {
        var_v1 = ((s32) (0x140 - (s16) sp30.z) / 2) + 0x14;
    }
    else
    {
        var_v1 = (s32) (0x140 - (s16) sp30.z) / 2;
    }
    drawSprite(&sp30, var_v1, 0x4C, 1, 0x808080);
    func_80036F18(&sp10, 0x670000, 1, 0x808080);
    func_80036F18(&sp20, 0x670100, 1, 0x808080);
    func_8012F974(1);
    func_8012F974(2);
    func_8012F974(7);
    func_8012F6B0(1);
    func_8012F7B0(0x14, 0xBC, 0x118, 0x48C9);
    func_80137A7C(D_80138E98.port);
    func_80137B98();
}

void func_80136CC0(void)
{
    Vec3 sp10;
    Vec3 sp20;
    Vec3 sp30;
    Vec3 sp40;

    sp10 = *(Vec3 *) D_80122114;
    sp20 = *(Vec3 *) D_80122120;
    sp30 = *(Vec3 *) D_8012212C;
    sp40 = *(Vec3 *) D_80122138;
    func_80036F18(&sp30, 0x4A0000, 1, 0x808080);
    func_80036F18(&sp40, 0x4A0100, 1, 0x808080);
    if (func_80134930() == 1)
    {
        func_80137C70(&sp10);
    }
    else
    {
        func_80137C70(&sp20);
    }
}

s32 func_80136DBC(void)
{
    return func_80132358(&D_8013F454, D_8013F454.col, D_8013F454.row) % 2;
}

s32 func_80136DFC(void)
{
    TextMenu *ptr1;

    func_80135EA0(0);
    ptr1 = &D_8013F270;
    return func_80131B94(&ptr1->cursor);
}

void func_80136E2C(void)
{
    func_801354B4(&D_8013F270);
    func_80137B08();
    func_8012F7B0(0x3C, 0x4A, 0xF0, 0x48C9);
    func_8012F340();
}

s32 func_80136E74(void)
{
    TextMenu *ptr = &D_8013F270;

    return func_80132358(&ptr->cursor, ptr->cursor.col, ptr->cursor.row) == 0;
}

void func_80136EA4(void)
{
    if (D_801391B4 != 0)
    {
        func_80135A08();
        return;
    }
    func_80135C54();
}

s32 func_80136EE0(void)
{
    TextMenu *ptr1;

    func_80135EA0(1);
    ptr1 = &D_8013F490;
    return func_80131B94(&ptr1->cursor);
}

void func_80136F10(void)
{
    func_801354B4(&D_8013F490);
    func_80137B08();
    func_8012F7B0(0x3C, 0x4A, 0xF0, 0x48C9);
    func_8012F7B0(0x3C, 0x83, 0xF0, 0x2073);
    func_8012F7B0(0x3C, 0xA9, 0xF0, 0x2073);
    func_8012F340();
}

void func_80136F80(void)
{
    Vec3 sp10;

    sp10 = *(Vec3 *) D_80121F30;
    func_80137C24((TitleObj_80137C24 *) &sp10);
    func_80137A18();
}

s32 func_80136FC8(void)
{
    TextMenu *ptr;
    TextMenu *ptr2;

    if (func_80134930() != 1)
    {
        ptr2 = &D_8013F490;
        return (func_80132358(&D_8013F490.cursor, ptr2->cursor.col, ptr2->cursor.row) != 0) * 0x10;
    }
    ptr = &D_8013F270;
    return ((func_80132358(&D_8013F270.cursor, ptr->cursor.col, ptr->cursor.row) >> 1) != 0) * 0x10;
}

void func_80137038(void)
{
    func_80136690();
    D_8013F8A8 = 1;
}

void func_80137060(void)
{
    Vec3 sp10;
    Vec3 sp20;

    sp10 = *(Vec3 *) D_80121F58;
    sp20 = *(Vec3 *) D_80121F64;
    func_80137C24((TitleObj_80137C24 *) (D_801391B4 == 0 ? &sp10 : &sp20));
    func_801378C4();
}

s32 func_801370E4(void)
{
    func_80135EA0(6);
    return func_80137570();
}

s32 func_8013710C(void)
{
    TextMenu *ptr = &D_8013F6B0;

    return func_80132358(&ptr->cursor, ptr->cursor.col, ptr->cursor.row) == 0;
}

s32 func_8013713C(void)
{
    switch (D_801386B8)
    {
    case 0:
        func_80130420();
        D_801386B8 = 1;
        break;
    case 1:
        func_801302C4();
        func_80130538(D_80138E98.port, (u8 *) D_80138E98.entries, 0x200, 0x180);
        D_801386B8 = 2;
        break;
    case 2:
        *(TitleSaveHead *) D_8013FFA0 = **(TitleSaveHead **) &D_80138EA8;
        func_8013037C();
        D_801386B8 = 0;
        func_80137038();
        return 1;
    }
    return 0;
}

s32 func_80137238(void)
{
    TitlePager *pager = (TitlePager *) D_8013FBC0;

    return ((u32) (((TitlePage *) pager)[pager->page].kind - 3) < 0x13U) ^ 1;
}

void func_80137278(void)
{
    func_80137CDC((TitleSlotMenu *) D_8013FBC0);
    D_8013F8A8 = 0;
}

void func_801372A0(void)
{
    D_80140134 = 0;
}

void func_801372AC(void)
{
}

s32 func_801372B4(void)
{
    func_80135EA0(4);
    return func_801380A0((TitleObj_80137DF8 *) D_8013FBC0);
}

void func_801372E0(void)
{
    Vec3 sp10;
    Vec3 sp20;

    sp10 = *(Vec3 *) D_80121F58;
    sp20 = *(Vec3 *) D_80121F70;
    func_80137C24((TitleObj_80137C24 *) (D_801391B4 == 0 ? &sp10 : &sp20));
    func_801375A0();
    func_8012F974(1);
    func_8012F974(2);
    func_8012F974(7);
    func_8012F6B0(1);
    func_8012F7B0(0x14, 0xBC, 0x118, 0x48C9);
    func_80137A7C(D_80138E98.port);
    func_80137B98();
    func_80137F78((TitleSlotMenu *) D_8013FBC0);
}

void func_801373BC(void)
{
    u8 *name = ((TitleNames *) D_8013FBC0)->names[((TitleNames *) D_8013FBC0)->current];

    if (strlen(name) != 0)
    {
        func_801330EC(D_8013FAF0, 0, 0, name, 8);
    }
    else
    {
        func_801330EC(D_8013FAF0, 0, 0, D_80121FA0, 6);
    }
}

s32 func_80137454(void)
{
    func_80135EA0(3);
    return func_801327F8((NameEntry *) D_8013FAF0);
}

void func_80137480(void)
{
    func_80133158((TitleObj_801330EC *) D_8013FAF0, 0, 0);
}

s32 func_801374AC(s32 arg0)
{
    return ((struct {
               u8 pad[0x60];
               struct
               {
                   s16 a, b, c, d;
               } e[1];
           } *) D_8013FAF0)
        ->e[arg0]
        .c;
}

s32 func_801374C8(void)
{
    TextMenu *ptr1;

    func_80135EA0(5);
    ptr1 = &D_8013F8D0;
    return func_80131B94(&ptr1->cursor);
}

void func_801374F8(void)
{
    func_80135354(&D_8013F8D0);
    func_80136B5C();
}

s32 func_80137524(void)
{
    TextMenu *ptr = &D_8013F8D0;

    return func_80132358(&ptr->cursor, ptr->cursor.col, ptr->cursor.row) == 0;
}

void func_80137554(void)
{
    D_8013F8A8 = 1;
}

void func_80137564(void)
{
    D_8013F8A8 = 0;
}

s32 func_80137570(void)
{
    TextMenu *ptr1;

    func_80135EA0(2);
    ptr1 = &D_8013F6B0;
    return func_80131B94(&ptr1->cursor);
}

void func_801375A0(void)
{
    func_80135354(&D_8013F6B0);
}

s32 func_801375C4(void)
{
    TextMenu *ptr = &D_8013F6B0;

    return func_80132358(&ptr->cursor, ptr->cursor.col, ptr->cursor.row) == 0;
}

void func_801375F4(void)
{
    Vec3 sp10;

    sp10 = *(Vec3 *) D_801220A8;
    func_80137C70(&sp10);
}

void func_80137634(void)
{
    Vec3 sp10;
    Vec3 sp20;

    sp10 = *(Vec3 *) D_801220B4;
    sp20 = *(Vec3 *) D_801220C0;
    func_80137C24((TitleObj_80137C24 *) (D_801391B4 == 0 ? &sp10 : &sp20));
    func_801368A0();
    func_8012F974(1);
    func_8012F974(2);
    func_8012F974(7);
    func_8012F6B0(1);
    func_8012F7B0(0x14, 0xBC, 0x118, 0x48C9);
    func_80137A7C(D_80138E98.port);
    func_80137B98();
}

void func_80137704(void)
{
    Vec3 sp10;

    sp10 = *(Vec3 *) D_801220F0;
    func_80137C70(&sp10);
}

void func_80137744(void)
{
    Vec3 sp10;

    sp10 = *(Vec3 *) D_801220FC;
    func_80137C70(&sp10);
}

void func_80137784(void)
{
    Vec3 sp10;

    sp10 = *(Vec3 *) D_80122108;
    func_80137C70(&sp10);
}

void func_801377C4(void)
{
    Vec3 sp10;

    sp10 = *(Vec3 *) D_80122144;
    func_80137C70(&sp10);
}

void func_80137804(void)
{
    Vec3 sp10;

    sp10 = *(Vec3 *) D_80122150;
    func_80137C70(&sp10);
}

void func_80137844(void)
{
    Vec3 sp10;

    sp10 = *(Vec3 *) D_8012215C;
    func_80137C70(&sp10);
}

void func_80137884(void)
{
    Vec3 sp10;

    sp10 = *(Vec3 *) D_80122168;
    func_80137C70(&sp10);
}

void func_801378C4(void)
{
    func_801375A0();
    func_8012F974(1);
    func_8012F974(2);
    func_8012F974(7);
    func_8012F6B0(1);
    func_8012F7B0(0x14, 0xBC, 0x118, 0x48C9);
    func_80137A7C(D_80138E98.port);
    func_80137B98();
    func_8003D3B8();
    func_8003D22C(0, 0);
    func_8003D2EC(0x2073);
    func_8003D194(0x78, 0x18);
    func_8013471C((TitleObj_8013471C *) D_8013FDA0, 0x7C, 0x18, 0x48C9);
    func_8012F7B0(0x78, 0x14, 0xB4, 0x2073);
    func_8012F7B0(0x78, 0x34, 0xB4, 0x2073);
    func_8003D410();
}

void func_801379A0(void)
{
    func_801375A0();
    func_8012F974(1);
    func_8012F974(2);
    func_8012F974(7);
    func_8012F6B0(1);
    func_8012F7B0(0x14, 0xBC, 0x118, 0x48C9);
    func_80137A7C(D_80138E98.port);
    func_80137B98();
    func_80137DF8((TitleSlotMenu *) D_8013FBC0);
}

void func_80137A18(void)
{
    func_8012F974(1);
    func_8012F974(2);
    func_8012F974(7);
    func_8012F6B0(1);
    func_8012F7B0(0x14, 0xBC, 0x118, 0x48C9);
    func_80137A7C(D_80138E98.port);
    func_80137B98();
}

void func_80137A7C(s32 arg0)
{
    Vec3 sp10 = *(Vec3 *) D_80122078;
    Vec3 sp20 = *(Vec3 *) D_80122084;

    if (arg0 == 0)
    {
        drawSprite(&sp10, 0x12, 0x12, 1, 0x64808080);
    }
    else if (arg0 == 0x10)
    {
        drawSprite(&sp20, 0x12, 0x12, 1, 0x64808080);
    }
}

void func_80137B08(void)
{
    Vec3 sp10;
    Vec3 sp20;

    sp10 = *(Vec3 *) D_80122078;
    sp20 = *(Vec3 *) D_80122084;
    func_80036F18(&sp10, 0x61003C, 1, 0x64808080);
    func_80036F18(&sp20, 0x87003C, 1, 0x64808080);
}

void func_80137B98(void)
{
    Vec3 sp10;
    Vec3 sp20;

    sp10 = *(Vec3 *) D_80122090;
    sp20 = *(Vec3 *) D_8012209C;
    func_80036F18(&sp10, 0x5E0000, 1, 0x64808080);
    func_80036F18(&sp20, 0x5E0100, 1, 0x64808080);
}

void func_80137C24(TitleObj_80137C24 *arg0)
{
    drawSprite(arg0, (0x140 - arg0->unk8) / 2, 0x67, 1, 0x808080);
}

void func_80137C70(void *arg0)
{
    func_80137C24(arg0);
    func_8012F974(1);
    func_8012F974(2);
    func_8012F974(7);
    func_8012F6B0(1);
    func_8012F7B0(0x14, 0xBC, 0x118, 0x48C9);
    func_80137A7C(D_80138E98.port);
    func_80137B98();
}

u8 D_80121F58[12] IN_RODATA = { 22, 2, 0, 225, 0, 14, 41, 59, 0, 1, 13, 0 };

u8 D_80121F64[12] IN_RODATA = { 21, 2, 0, 225, 0, 210, 183, 58, 0, 1, 14, 0 };

u8 D_80121F70[12] IN_RODATA = { 21, 2, 0, 225, 0, 98, 175, 58, 0, 1, 14, 0 };

u8 D_80121F7C[12] IN_RODATA = { 22, 2, 0, 225, 0, 70, 45, 59, 0, 1, 13, 0 };

u8 D_80121F88[12] IN_RODATA = { 22, 2, 0, 225, 0, 112, 168, 59, 0, 1, 13, 0 };

u8 D_80121F94[12] IN_RODATA = { 22, 2, 0, 225, 0, 84, 46, 59, 0, 1, 14, 0 };

u8 D_80121FA0[8] IN_RODATA = "LESTER";

MenuDef D_80121FA8 IN_RODATA = {
    {
        { { "OK", 20, 56, -1, 0, 0, 0, 0 }, { { 0 }, 0, 0, -1, 0, 0, 0, 0 } },
        { { "CANCEL", 20, 74, -1, 0, 0, 0, 0 }, { { 0 }, 0, 0, -1, 0, 0, 0, 0 } },
    },
};

Image D_80122068 IN_RODATA = { 0xE1000217, 0x3C315400, 0x000A000C };

u8 D_80122074[4] IN_RODATA = "%s";

u8 D_80122078[12] IN_RODATA = { 23, 2, 0, 225, 0, 0, 175, 59, 92, 0, 31, 0 };

u8 D_80122084[12] IN_RODATA = { 23, 2, 0, 225, 0, 32, 176, 59, 92, 0, 31, 0 };

u8 D_80122090[12] IN_RODATA = { 23, 2, 0, 225, 0, 144, 178, 59, 0, 1, 97, 0 };

u8 D_8012209C[12] IN_RODATA = { 24, 2, 0, 225, 0, 144, 179, 59, 63, 0, 97, 0 };

u8 D_801220A8[12] IN_RODATA = { 21, 2, 0, 225, 0, 42, 171, 58, 0, 1, 13, 0 };

u8 D_801220B4[12] IN_RODATA = { 21, 2, 0, 225, 0, 28, 170, 58, 0, 1, 14, 0 };

u8 D_801220C0[12] IN_RODATA = { 21, 2, 0, 225, 0, 14, 169, 58, 0, 1, 14, 0 };

u8 D_801220CC[12] IN_RODATA = { 22, 2, 0, 225, 0, 126, 169, 59, 0, 1, 13, 0 };

u8 D_801220D8[12] IN_RODATA = { 22, 2, 0, 225, 0, 140, 169, 59, 64, 0, 13, 0 };

u8 D_801220E4[12] IN_RODATA = { 21, 2, 0, 225, 0, 56, 172, 58, 0, 1, 13, 0 };

u8 D_801220F0[12] IN_RODATA = { 21, 2, 0, 225, 0, 70, 173, 58, 0, 1, 14, 0 };

u8 D_801220FC[12] IN_RODATA = { 21, 2, 0, 225, 0, 168, 180, 58, 0, 1, 14, 0 };

u8 D_80122108[12] IN_RODATA = { 22, 2, 0, 225, 0, 56, 44, 59, 0, 1, 14, 0 };

u8 D_80122114[12] IN_RODATA = { 21, 2, 0, 225, 0, 140, 178, 58, 0, 1, 14, 0 };

u8 D_80122120[12] IN_RODATA = { 21, 2, 0, 225, 0, 196, 182, 58, 0, 1, 14, 0 };

u8 D_8012212C[12] IN_RODATA = { 22, 2, 0, 225, 0, 154, 170, 59, 0, 1, 14, 0 };

u8 D_80122138[12] IN_RODATA = { 22, 2, 0, 225, 0, 168, 171, 59, 64, 0, 14, 0 };

u8 D_80122144[12] IN_RODATA = { 22, 2, 0, 225, 0, 28, 42, 59, 0, 1, 14, 0 };

u8 D_80122150[12] IN_RODATA = { 21, 2, 0, 225, 0, 112, 176, 58, 0, 1, 14, 0 };

u8 D_8012215C[12] IN_RODATA = { 22, 2, 0, 225, 0, 42, 43, 59, 0, 1, 14, 0 };

u8 D_80122168[12] IN_RODATA = { 21, 2, 0, 225, 0, 84, 174, 58, 0, 1, 14, 0 };
