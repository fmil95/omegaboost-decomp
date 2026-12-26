#include "common.h"
#include "text.h"
#include "math.h"
#include "stage_flow.h"
#include "helpers.h"
#include "debug.h"

static TextStack D_8009C490;
static KeyState D_8009C540;

static __inline__ void startFade(WorldText *obj, s32 state, s32 time)
{
    obj->state = state;
    obj->timer = time;
    obj->speed = 0x1000 / time;
}

void func_8003B9C4(WorldText *arg0)
{
    switch (arg0->state)
    {
    case 0:
        startFade(arg0, 1, arg0->fadeIn);
    case 1:
        arg0->fade -= arg0->speed;
        if (arg0->fade <= 0)
        {
            arg0->fade = 0;
        }
        if (--arg0->timer < 0)
        {
            arg0->state++;
            arg0->timer = arg0->hold;
        }
        break;
    case 2:
        if (--arg0->timer < 0)
        {
            startFade(arg0, arg0->state + 1, arg0->fadeOut);
        }
        break;
    case 3:
        arg0->fade += arg0->speed;
        if (arg0->fade >= 0x1000)
        {
            arg0->fade = 0x1000;
        }
        if (--arg0->timer < 0)
        {
            TASK(arg0)->update = 0;
        }
        break;
    }
}

void func_8003BB34(Vec3 *times, char *text, s32 x, s32 y)
{
    WorldText *obj = func_8007A198(func_8007A2A4(), 0x24, func_8003B9C4, func_8003BBD8, 0);

    obj->text = text;
    obj->x = x;
    obj->y = y;
    obj->fade = 0x1000;
    obj->fadeIn = times->x;
    obj->hold = times->y;
    obj->fadeOut = times->z;
    obj->state = 0;
    obj->timer = 0;
}

void func_8003BBD8(WorldText *arg0)
{
    func_8003D3B8();
    func_8003D22C(2, 1);
    func_8003D2EC(func_80079AF4(0xE0E0E0, 0, arg0->fade));
    func_8003D194(arg0->x, arg0->y);
    func_8003D32C(1);
    func_8003CAE0(arg0->text);
    func_8003D364();
    func_8003D194(arg0->x, arg0->y);
    func_8003D32C(2);
    func_8003CAE0(arg0->text);
    func_8003D410();
}

void func_8003BC7C(u8 c)
{
    u16 uv;

    if (c == '\n')
    {
        TextPos *pos = (TextPos *) &D_8009C490.states[D_8009C490.depth].pos;

        pos->x = 0x10;
        pos->y += 8;
        return;
    }
    if (func_80057538(&uv, c) != 0)
    {
        SPRT_8 *sprite = (SPRT_8 *) D_8009C08C;
        u8 *ot;

        *(s32 *) &sprite->u0 = ((D_8009C490.states[D_8009C490.depth].unk4 + 0xE8) << 6 | 0x3C) << 16 | uv;
        *(s32 *) &sprite->r0 = D_8009C490.states[D_8009C490.depth].color;
        *(s32 *) &sprite->x0 = D_8009C490.states[D_8009C490.depth].pos;
        ot = D_8009C058;
        addPrimFast(ot + 0x74, sprite, 3);
        D_8009C08C = (u8 *) (sprite + 1);
    }
    ((TextPos *) &D_8009C490.states[D_8009C490.depth].pos)->x += 8;
}

void func_8003BDCC(u8 c)
{
    Glyph glyph;
    s32 size;

    if (c == '\n')
    {
        TextPos *pos = (TextPos *) &D_8009C490.states[D_8009C490.depth].pos;

        size = 0x10;
        pos->x = size;
        pos->y += size;
        return;
    }
    if (func_800577F8(&glyph, c) != 0)
    {
        SPRT *sprite = (SPRT *) D_8009C08C;
        u8 *ot;

        *(s32 *) &sprite->u0 =
            ((D_8009C490.states[D_8009C490.depth].unk4 + 0xE8) << 6 | 0x3C) << 16 | glyph.uv;
        *(s32 *) &sprite->r0 = D_8009C490.states[D_8009C490.depth].color;
        *(s32 *) &sprite->x0 = D_8009C490.states[D_8009C490.depth].pos;
        *(s32 *) &sprite->w = glyph.h << 16 | glyph.w;
        ot = D_8009C058;
        addPrimFast(ot + 0x74, sprite, 4);
        D_8009C08C = (u8 *) (sprite + 1);
        ((TextPos *) &D_8009C490.states[D_8009C490.depth].pos)->x += glyph.w;
    }
    else
    {
        ((TextPos *) &D_8009C490.states[D_8009C490.depth].pos)->x += 0xA;
    }
}

void func_8003BF58(u8 c)
{
    Glyph glyph;

    if (c == '\n')
    {
        TextPos *pos = (TextPos *) &D_8009C490.states[D_8009C490.depth].pos;

        pos->x = 0x10;
        pos->y += 0x18;
        return;
    }
    if (func_800578BC(&glyph, c) != 0)
    {
        SPRT *sprite = (SPRT *) D_8009C08C;
        u8 *ot;

        *(s32 *) &sprite->u0 =
            ((D_8009C490.states[D_8009C490.depth].unk4 + 0xE8) << 6 | 0x3C) << 16 | glyph.uv;
        *(s32 *) &sprite->r0 = D_8009C490.states[D_8009C490.depth].color;
        *(s32 *) &sprite->x0 = D_8009C490.states[D_8009C490.depth].pos;
        *(s32 *) &sprite->w = glyph.h << 16 | glyph.w;
        ot = D_8009C058;
        addPrimFast(ot + 0x74, sprite, 4);
        D_8009C08C = (u8 *) (sprite + 1);
        ((TextPos *) &D_8009C490.states[D_8009C490.depth].pos)->x += glyph.w;
    }
    else
    {
        ((TextPos *) &D_8009C490.states[D_8009C490.depth].pos)->x += 0xA;
    }
}

/* like getClut() of the SDK */
static __inline__ s16 getClutId(s32 x, s32 y)
{
    return (y << 6) | (x >> 4);
}

void func_8003C0E4(u8 c)
{
    Glyph glyph;

    if (c == '\n')
    {
        TextPos *pos = (TextPos *) &D_8009C490.states[D_8009C490.depth].pos;

        pos->x = 0x10;
        pos->y += 0x20;
        return;
    }
    if (func_800578BC(&glyph, c) != 0)
    {
        POLY_FT4 *poly = (POLY_FT4 *) D_8009C08C;
        u8 *ot;

        *(s32 *) &poly->r0 = 0x2C808080;
        poly->x0 = ((TextPos *) &D_8009C490.states[D_8009C490.depth].pos)->x;
        poly->y0 = ((TextPos *) &D_8009C490.states[D_8009C490.depth].pos)->y;
        poly->x1 = ((TextPos *) &D_8009C490.states[D_8009C490.depth].pos)->x + glyph.w * 2;
        poly->y1 = ((TextPos *) &D_8009C490.states[D_8009C490.depth].pos)->y;
        poly->x2 = ((TextPos *) &D_8009C490.states[D_8009C490.depth].pos)->x;
        poly->y2 = ((TextPos *) &D_8009C490.states[D_8009C490.depth].pos)->y + glyph.h * 2;
        poly->x3 = ((TextPos *) &D_8009C490.states[D_8009C490.depth].pos)->x + glyph.w * 2;
        poly->y3 = ((TextPos *) &D_8009C490.states[D_8009C490.depth].pos)->y + glyph.h * 2;
        poly->u0 = ((GlyphPos *) &glyph)->u;
        poly->v0 = ((GlyphPos *) &glyph)->v;
        poly->clut = getClutId(0x3C0, D_8009C490.states[D_8009C490.depth].unk4 + 0xE8);
        poly->u1 = ((GlyphPos *) &glyph)->u + glyph.w - 1;
        poly->v1 = ((GlyphPos *) &glyph)->v;
        poly->tpage = 0x3F;
        poly->u2 = ((GlyphPos *) &glyph)->u;
        poly->v2 = ((GlyphPos *) &glyph)->v + glyph.h - 1;
        poly->u3 = ((GlyphPos *) &glyph)->u + glyph.w - 1;
        poly->v3 = ((GlyphPos *) &glyph)->v + glyph.h - 1;
        ot = D_8009C058;
        addPrimFast(ot + 0x74, poly, 9);
        D_8009C08C = (u8 *) (poly + 1);
        ((TextPos *) &D_8009C490.states[D_8009C490.depth].pos)->x += glyph.w * 2;
    }
    else
    {
        ((TextPos *) &D_8009C490.states[D_8009C490.depth].pos)->x += 0x10;
    }
}

void func_8003C3F8(u8 c)
{
    Glyph glyph;
    s32 size;

    if (c == '\n')
    {
        TextPos *pos = (TextPos *) &D_8009C490.states[D_8009C490.depth].pos;

        size = 0x10;
        pos->x = size;
        pos->y += size;
        return;
    }
    if (func_8005776C(&glyph, c) != 0)
    {
        SPRT *sprite = (SPRT *) D_8009C08C;
        u8 *ot;

        *(s32 *) &sprite->u0 =
            ((D_8009C490.states[D_8009C490.depth].unk4 + 0xE8) << 6 | 0x3C) << 16 | glyph.uv;
        *(s32 *) &sprite->r0 = D_8009C490.states[D_8009C490.depth].color;
        *(s32 *) &sprite->x0 = D_8009C490.states[D_8009C490.depth].pos;
        *(s32 *) &sprite->w = glyph.h << 16 | glyph.w;
        ot = D_8009C058;
        addPrimFast(ot + 0x74, sprite, 4);
        D_8009C08C = (u8 *) (sprite + 1);
        ((TextPos *) &D_8009C490.states[D_8009C490.depth].pos)->x += glyph.w;
    }
    else
    {
        ((TextPos *) &D_8009C490.states[D_8009C490.depth].pos)->x += 0xA;
    }
}

void func_8003C584(u8 c)
{
    Glyph glyph;
    s32 size;

    if (c == '\n')
    {
        TextPos *pos = (TextPos *) &D_8009C490.states[D_8009C490.depth].pos;

        size = 0x10;
        pos->x = size;
        pos->y += size;
        return;
    }
    if (func_80057690(&glyph, c) != 0)
    {
        SPRT *sprite = (SPRT *) D_8009C08C;
        u8 *ot;

        *(s32 *) &sprite->u0 =
            ((D_8009C490.states[D_8009C490.depth].unk4 + 0xE8) << 6 | 0x3C) << 16 | glyph.uv;
        *(s32 *) &sprite->r0 = D_8009C490.states[D_8009C490.depth].color;
        *(s32 *) &sprite->x0 = D_8009C490.states[D_8009C490.depth].pos;
        *(s32 *) &sprite->w = glyph.h << 16 | glyph.w;
        ot = D_8009C058;
        addPrimFast(ot + 0x74, sprite, 4);
        D_8009C08C = (u8 *) (sprite + 1);
        ((TextPos *) &D_8009C490.states[D_8009C490.depth].pos)->x += glyph.w;
    }
    else
    {
        ((TextPos *) &D_8009C490.states[D_8009C490.depth].pos)->x += 0xA;
    }
}

#ifndef PLATFORM_PC
#define readRemainder(r) __asm__ volatile("mfhi %0" : "=r"(r))
#endif

void func_8003C710(s32 value, s32 isSigned, NumberFormat format)
{
    char digits[0x10];
    char *p;
    s32 sign = ' ';
    s32 count = 0;
    s32 fill;
    s32 c;

    if (isSigned != 0 && value < 0)
    {
        value = ~value + 1;
        sign = '-';
    }
    fill = ' ';
    if (format.zeros != 0)
    {
        fill = '0';
    }
    digits[15] = 0;
    p = &digits[14];
    if (value != 0)
    {
        do
        {
            s32 digit;

            startDivide(value, 10);
            count++;
            readQuotient(value);
            readRemainder(digit);
            *p-- = digit + '0';
        } while (value != 0);
        if (sign == '-')
        {
            D_8009C490.draw('-');
        }
        format.width -= count;
        if (format.width > 0)
        {
            while (--format.width != -1)
            {
                D_8009C490.draw(fill & 0xFF);
            }
        }
        p++;
        while ((c = *p) != 0)
        {
            D_8009C490.draw(c);
            p++;
        }
    }
    else
    {
        format.width--;
        format.width -= count;
        if (format.width > 0)
        {
            while (--format.width != -1)
            {
                D_8009C490.draw(fill & 0xFF);
            }
        }
        D_8009C490.draw('0');
    }
}

void func_8003C91C(u32 value, s32 lower, NumberFormat format)
{
    char digits[0xF];
    char *p;
    char *table;
    s32 count = 0;
    s32 fill;
    s32 c;

    if (lower != 0)
    {
        table = "0123456789ABCDEF";
    }
    else
    {
        table = "0123456789abcdef";
    }
    fill = ' ';
    if (format.zeros != 0)
    {
        fill = '0';
    }
    p = &digits[14];
    *p-- = 0;
    if (value != 0)
    {
        do
        {
            *p-- = table[value & 0xF];
            value >>= 4;
            count++;
        } while (value != 0);
        format.width -= count;
        if (format.width > 0)
        {
            while (--format.width != -1)
            {
                D_8009C490.draw(fill & 0xFF);
            }
        }
        p++;
        while ((c = *p) != 0)
        {
            D_8009C490.draw(c);
            p++;
        }
    }
    else
    {
        format.width--;
        format.width -= count;
        if (format.width > 0)
        {
            while (--format.width != -1)
            {
                D_8009C490.draw(fill & 0xFF);
            }
        }
        D_8009C490.draw('0');
    }
}

const char D_80013340[20] = "Print error.\n";

JTBL(jtbl_80013354);

JTBL(jtbl_80013374);

#ifdef NON_MATCHING
/* Equivalent, but not matching: the digits are at another place of the stack */
static __inline__ u8 nextChar(u8 **p)
{
    return *(*p)++;
}

static __inline__ void linkMode(void)
{
    ModeCommand *p = (ModeCommand *) D_8009C08C;

    p->mode = D_8009C490.states[D_8009C490.depth].mode;
    addPrimFast(D_8009C058 + 0x74, p, 1);
    p++;
    D_8009C08C = (u8 *) p;
}

s32 func_8003CAE0(const char *format, ...)
{
    u8 digits[8];
    FormatWord number;
    va_list args;
    s32 c;
    u8 next;
    s32 count;

    switch (D_8009C490.states[D_8009C490.depth].unk8)
    {
    case 0:
        D_8009C490.draw = (void (*)()) func_8003BC7C;
        break;
    case 1:
        D_8009C490.draw = (void (*)()) func_8003BDCC;
        break;
    case 2:
        D_8009C490.draw = (void (*)()) func_8003BF58;
        break;
    case 3:
        D_8009C490.draw = (void (*)()) func_8003C0E4;
        break;
    case 4:
        D_8009C490.draw = (void (*)()) func_8003C3F8;
        break;
    case 5:
        D_8009C490.draw = (void (*)()) func_8003C584;
        break;
    case 6:
        break;
    }
    va_start(args, format);
    while ((c = nextChar((u8 **) &format)) & 0xFF)
    {
        u8 letter = c;

        count = 0;
        number.word = 0;
        if (letter == '%')
        {
            next = nextChar((u8 **) &format);
            if (next == letter)
            {
                D_8009C490.draw('%');
            }
            else
            {
                if (next == '0')
                {
                    number.format.zeros = 1;
                }
                else
                {
                    format--;
                }
                c = nextChar((u8 **) &format);
                while ((u8) (c - '0') < 10)
                {
                    digits[count++] = c;
                    c = nextChar((u8 **) &format);
                }
                switch (count)
                {
                case 0:
                    number.format.width = 0;
                    break;
                case 1:
                    number.format.width = digits[0] - '0';
                    break;
                case 2:
                    number.format.width = (digits[0] - '0') * 10 + (digits[1] - '0');
                    break;
                default:
                    printf(D_80013340);
                    break;
                }
                switch (c)
                {
                case 'c':
                    D_8009C490.draw(va_arg(args, s32) & 0x7F);
                    break;
                case 'd':
                    func_8003C710(va_arg(args, s32), 1, number.format);
                    break;
                case 'u':
                    func_8003C710(va_arg(args, s32), 0, number.format);
                    break;
                case 'x':
                    func_8003C91C(va_arg(args, s32), 0, number.format);
                    break;
                case 'X':
                    func_8003C91C(va_arg(args, s32), 1, number.format);
                    break;
                case 's':
                {
                    u8 *text = va_arg(args, u8 *);
                    u8 letter;

                    while ((letter = *text++) != 0)
                    {
                        D_8009C490.draw(letter);
                    }
                    break;
                }
                default:
                    printf(D_80013340);
                    break;
                }
            }
        }
        else
        {
            D_8009C490.draw(letter);
        }
    }
    linkMode();
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/main/text", func_8003CAE0);
#endif

void func_8003CED8(s32 arg0)
{
    u8 *text = (u8 *) arg0;
    s32 i;
    KeyState *keys = &D_8009C540;

    if (keys->unk0 != arg0)
    {
        keys->unk0 = arg0;
        keys->unk2C = 1;
        keys->unk30 = 0;
    }
    if (keys->unk2C != 0)
    {
        keys->unk30++;
        for (i = 0; i < 0x28; i++)
        {
            keys->unk4[i] = text[i];
            if (text[i] == 0)
            {
                break;
            }
        }
        if (keys->unk4[keys->unk30] == 0)
        {
            keys->unk2C = 0;
        }
        keys->unk4[keys->unk30] = 0;
        keys->unk34 = 1;
    }
    else if (keys->unk34 != 0)
    {
        if (--keys->unk38 < 0)
        {
            keys->unk34 = 0;
            keys->unk38 = 2;
        }
    }
    else
    {
        if (--keys->unk38 < 0)
        {
            keys->unk34 = 1;
            keys->unk38 = 2;
        }
    }
    func_8003CAE0(keys->unk4);
    if (keys->unk34 != 0)
    {
        TILE *tile = (TILE *) D_8009C08C;
        u8 *ot;

        *(s32 *) &tile->r0 = (D_8009C490.states[D_8009C490.depth].color & 0xFFFFFF) | 0x60000000;
        *(s32 *) &tile->x0 = D_8009C490.states[D_8009C490.depth].pos;
        if (D_8009C490.states[D_8009C490.depth].unk8 == 0)
        {
            tile->w = 6;
            tile->h = 7;
        }
        else if (D_8009C490.states[D_8009C490.depth].unk8 == 1)
        {
            tile->w = 8;
            tile->h = 0xC;
            tile->y0 += 2;
        }
        ot = D_8009C058;
        addPrimFast(ot + 0x74, tile, 3);
        D_8009C08C = (u8 *) (tile + 1);
    }
}

void func_8003D0F4(void)
{
    s32 i;

    for (i = 0; i < 8; i++)
    {
        TextState *state = &D_8009C490.states[i];

        ((TextPos *) &state->pos)->x = 0x10;
        ((TextPos *) &state->pos)->y = 0x10;
        state->unk8 = 0;
        state->unk4 = 0;
        state->color = 0x74808080;
        state->mode = 0xE100023F;
    }
    D_8009C490.depth = 0;
    D_8009C490.draw = (void (*)()) func_8003BC7C;
}

void func_8003D158(void)
{
    KeyState *keys = &D_8009C540;
    s32 i;

    keys->unk0 = 0;
    keys->unk2C = 0;
    keys->unk30 = 0;
    keys->unk34 = 0;
    keys->unk38 = 0;
    for (i = 0; i < 0x28; i++)
    {
        keys->unk4[i] = 0;
    }
}

void func_8003D194(s32 x, s32 y)
{
    D_8009C490.states[D_8009C490.depth].pos = (y << 16) | (x & 0xFFFF);
}

void func_8003D1C4(s32 x, s32 y)
{
    TextPos *pos = (TextPos *) &D_8009C490.states[D_8009C490.depth].pos;

    pos->x += x;
    pos->y += y;
}

s32 func_8003D200(void)
{
    return D_8009C490.states[D_8009C490.depth].pos;
}

void func_8003D22C(u32 font, s32 blend)
{
    TextState *state = &D_8009C490.states[D_8009C490.depth];

    state->unk8 = font;
    if (font < 6)
    {
        if (font == 0)
        {
            ((u8 *) &state->color)[3] = 0x74;
            if (blend)
            {
                ((u8 *) &state->color)[3] = 0x76;
            }
        }
        else
        {
            ((u8 *) &state->color)[3] = 0x64;
            if (blend)
            {
                ((u8 *) &state->color)[3] = 0x66;
            }
        }
    }
    switch (state->unk8)
    {
    case 2:
    case 4:
        state->mode = 0xE100022F;
        break;
    case 5:
        state->mode = 0xE100022D;
        break;
    case 0:
    case 1:
    case 3:
    case 6:
        state->mode = 0xE100023F;
        break;
    }
}

void func_8003D2EC(s32 color)
{
    D_8009C490.states[D_8009C490.depth].color =
        (color & 0xFFFFFF) | (D_8009C490.states[D_8009C490.depth].color & 0xFF000000);
}

void func_8003D32C(s32 mode)
{
    D_8009C490.states[D_8009C490.depth].mode =
        (D_8009C490.states[D_8009C490.depth].mode & ~0x60) | (mode << 5);
}

void func_8003D364(void)
{
    D_8009C490.states[D_8009C490.depth].unk4 = 1;
}

void func_8003D390(void)
{
    D_8009C490.states[D_8009C490.depth].unk4 = 0;
}

void func_8003D3B8(void)
{
    TextState *state;
    TextState *last;

    D_8009C490.depth++;
    last = &D_8009C490.states[D_8009C490.depth - 1];
    state = &D_8009C490.states[D_8009C490.depth];
    ((TextPos *) &state->pos)->x = ((TextPos *) &last->pos)->x;
    ((TextPos *) &state->pos)->y = ((TextPos *) &last->pos)->y;
    state->unk8 = last->unk8;
    state->unk4 = last->unk4;
}

void func_8003D410(void)
{
    D_8009C490.depth--;
}
