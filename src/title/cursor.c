#include "common.h"
#include "cursor.h"
#include "globals.h"
#include "save.h"
#include "helpers.h"
#include "debug.h"

char D_801215D4[40] IN_RODATA = "illegal cursor !\tcursor %x, x %d, y %d\n";

s32 func_80131B94(MenuCursor *cursor)
{
    s32 result = -3;

    if (isPadPressed(PADLup))
    {
        playSound(0, 0);
        if (func_801321EC(cursor, PADLup))
        {
            cursor->firstRow--;
        }
        else if (cursor->row <= 0)
        {
            if (func_801323EC(cursor, PADLup))
            {
                cursor->row = cursor->rows;
            }
        }
        else
        {
            cursor->row--;
        }
    }
    if (isPadPressed(PADLdown))
    {
        playSound(0, 0);
        if (func_801321EC(cursor, PADLdown))
        {
            cursor->firstRow++;
        }
        else if (cursor->row >= cursor->rows - 1)
        {
            if (func_801323EC(cursor, PADLdown))
            {
                cursor->row = 0;
            }
        }
        else
        {
            cursor->row++;
        }
    }
    if (isPadPressed(PADLleft))
    {
        playSound(0, 0);
        if (func_801321EC(cursor, PADLleft))
        {
            cursor->firstCol--;
        }
        else if (cursor->col <= 0)
        {
            if (func_801323EC(cursor, PADLleft))
            {
                cursor->col = cursor->cols;
            }
        }
        else
        {
            cursor->col--;
        }
    }
    if (isPadPressed(PADLright))
    {
        playSound(0, 0);
        if (func_801321EC(cursor, PADLright))
        {
            cursor->firstCol++;
        }
        else if (cursor->col >= cursor->cols - 1)
        {
            if (func_801323EC(cursor, PADLright))
            {
                cursor->col = 0;
            }
        }
        else
        {
            cursor->col++;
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

s32 func_801321EC(MenuCursor *cursor, s32 button)
{
    switch (button)
    {
    case 0x1000:
        if (cursor->rows > cursor->visibleRows)
        {
            return cursor->row < 1;
        }
        return 0;
    case 0x4000:
        if (cursor->rows > cursor->visibleRows)
        {
            if (cursor->firstRow + cursor->row < cursor->rows)
            {
                return 0;
            }
            return cursor->row >= cursor->visibleRows;
        }
        return 0;
    case 0x8000:
        if (cursor->cols > cursor->visibleCols)
        {
            return cursor->col < 1;
        }
        return 0;
    case 0x2000:
        if (cursor->cols > cursor->visibleCols)
        {
            if (cursor->firstCol + cursor->col < cursor->cols)
            {
                return 0;
            }
            return cursor->col >= cursor->visibleCols;
        }
        return 0;
    default:
        return 0;
    }
}

void func_801322E8(void *arg0, s32 arg1, s32 arg2)
{
    func_801323A4(arg0, 0, 0, arg1, arg2, 0, 0, 0, 0, arg1, arg2);
}

s32 func_8013232C(TitleObj_8013232C *arg0, s32 arg1, s32 arg2)
{
    if (arg0->unk10 == arg1 && arg0->unk14 == arg2)
    {
        return 1;
    }
    return 0;
}

s32 func_80132358(MenuCursor *cursor, s32 arg1, s32 arg2)
{
    s32 temp_v1;

    if (arg1 >= 0)
    {
        temp_v1 = cursor->cols;
        if ((arg1 < temp_v1) && (arg2 >= 0) && (arg2 < cursor->rows))
        {
            return (temp_v1 * arg2) + arg1;
        }
    }
    return -1;
}

void func_801323A4(TitleObj_801322E8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6,
                   s32 arg7, s32 arg8, s32 arg9, s32 argA)
{
    arg0->unk0 = arg1;
    arg0->unk4 = arg2;
    arg0->unk8 = arg3;
    arg0->unkC = arg4;
    arg0->unk10 = arg5;
    arg0->unk14 = arg6;
    arg0->unk18 = arg7;
    arg0->unk1C = arg8;
    arg0->unk20 = arg9;
    arg0->unk24 = argA;
}

s32 func_801323EC(MenuCursor *cursor, s32 button)
{
    switch (button)
    {
    case 0x1000:
    case 0x4000:
        return cursor->unk4;
    case 0x2000:
    case 0x8000:
        return cursor->unk0;
    }
    return 0;
}

static __inline__ void drawSpriteAt(MenuSprite *s, u16 x, u16 y, s16 width)
{
    func_80036F18(s, (y << 0x10) | x, width, 0x64808080);
}

void func_8013244C(SpriteMenu *menu)
{
    s32 i;
    s32 j;
    s32 idx;

    drawSpriteAt(&menu->title, menu->title.x, menu->title.y, menu->title.width);
    for (j = 0; j < menu->rows; j++)
    {
        for (i = 0; i < menu->cols; i++)
        {
            idx = func_80132358((MenuCursor *) menu->cursor, i, j);
            if (idx == -1)
            {
                printf(D_801215D4, menu->cursor, i, j);
                exit(-1);
            }
            if (func_8013232C((TitleObj_8013232C *) menu->cursor, i, j) != 0)
            {
                menu->entries[idx].normal.clut = menu->entries[idx].cluts[D_80138E98.unk318];
                drawSpriteAt(&menu->entries[idx].selected, menu->entries[idx].selected.x,
                             menu->entries[idx].selected.y, menu->entries[idx].selected.width);
            }
            else
            {
                menu->entries[idx].normal.clut = menu->entries[idx].cluts[1];
            }
            drawSpriteAt(&menu->entries[idx].normal, menu->entries[idx].normal.x, menu->entries[idx].normal.y,
                         menu->entries[idx].normal.width);
        }
    }
}

void func_801325FC(s32 arg0)
{
    func_80131B94((MenuCursor *) (arg0 + 0x14));
}

void func_8013261C(s16 *arg0, s32 arg1, s32 arg2)
{
    s16 *var_a0;
    s32 var_v1;

    var_a0 = arg0;
    var_v1 = 0;
    do
    {
        *var_a0 = ((arg2 + var_v1) << 6) | ((arg1 >> 4) & 0x3F);
        var_v1 += 1;
        var_a0 += 1;
    } while (var_v1 < 2);
}

static __inline__ s32 getSel(void)
{
    CardRequest *p = &D_80138E98;

    return p->unk318;
}

void func_80132650(TitleBody_80132650 *arg0)
{
    s32 i;
    s32 n;

    func_80036F18(arg0, (arg0->unkE << 0x10) | arg0->unkC, arg0->unk10, 0x64808080);
    for (i = 0; i < arg0->count; i++)
    {
        TitleBody_80132650_Item *item = &arg0->items[i];
        n = (arg0->unk28 == i && arg0->unk244 == 0) ? getSel() : 0;
        func_801254CC((TitleSave *) item, item->x, item->y, arg0->unk248[n]);
    }
}

void func_80132720(s32 arg0)
{
    func_80131B94((MenuCursor *) (arg0 + 0x14));
}

void func_80132740(TitleObj_80132740 *arg0)
{
    arg0->unk248 = 0xC0C000;
    arg0->unk24C = 0x606060;
}
