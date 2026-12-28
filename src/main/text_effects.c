#include "common.h"
#include "text_effects.h"
#include "math.h"
#include "player.h"
#include "render.h"
#include "stage_flow.h"
#include "helpers.h"
#include "debug.h"
#include "debug_matrix.h"

s32 D_80013994 IN_RODATA = 0;

JTBL(jtbl_80013998);

const char D_800139B4[] IN_RODATA = "(%d, %d, %d)\n";

const char D_800139C4[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_800139D8[] IN_RODATA = "primitive : %d, %xh\n";

const char D_800139F0[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80013A04[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80013A18[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

const char D_80013A30[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80013A40[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80013A54[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80013A6C[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80013A80[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80013A94[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

char D_8009BC80[] = "(%4d)\n";

char D_8009BC88[] = "(%4d)\n";

#ifdef NON_MATCHING
/* Equivalent, but not matching: the values are copied in another order */
/* types out a text, one character at a time or all at once */
void func_800477AC(void *parent, const TypeStyle *style, s32 pos, u8 *text)
{
    GlyphWord glyph;
    TextPos at;
    TypedChar *c = NULL;

#ifdef PLATFORM_PC
    TypedChar start;

    /* mode 2 reads both before anything has set them: whatever was on the stack, and address 0xC */
    *(s32 *) &at = pos;
    start.pos = at;
    c = &start;
#endif
    if (D_800A7D90.unk0 == 0)
    {
        return;
    }
    switch (style->font)
    {
    case 5:
        if (!func_80057690(&glyph.glyph, *text))
        {
            return;
        }
        break;
    case 1:
        if (!func_800577F8(&glyph.glyph, *text))
        {
            return;
        }
        break;
    case 2:
        if (!func_800578BC(&glyph.glyph, *text))
        {
            return;
        }
        break;
    case 0:
    case 3:
    case 4:
    case 6:
        return;
    }
    if (style->mode == 1)
    {
        c = func_8007A198(parent, sizeof(TypedChar), func_80047990, func_80047B10, 0);
    }
    else if (style->mode == 2)
    {
        if (*text == ' ')
        {
            s32 x, y;

            text++;
            x = c->pos.x + glyph.glyph.w;
            y = c->pos.y;
            func_800477AC(func_8007A2A4(), style, (y << 16) | (x & 0xFFFF), text);
            return;
        }
        c = func_8007A198(parent, sizeof(TypedChar), func_80048280, func_80048340, 0);
        func_800477AC(parent, style, packPos(at.x + glyph.glyph.w, at.y), text + 1);
    }
    else
    {
        return;
    }
    c->text = text;
    c->style = style;
    *(s32 *) &c->pos = pos;
    c->glyph.word = glyph.word;
    c->color = style->color;
    c->hold = style->hold;
    c->delay = style->delay;
    c->state = 0;
    c->timer = 0;
    c->parent = parent;
}
#else
INCLUDE_ASM("asm/nonmatchings/main/text_effects", func_800477AC);
#endif

void func_80047990(TypedChar *arg0)
{
    switch (arg0->state)
    {
    case 0:
        arg0->state = 1;
        arg0->timer = arg0->delay;
    case 1:
        if (--arg0->timer < 0)
        {
            arg0->state++;
            arg0->timer = arg0->hold;
            if (arg0->parent == func_8007A2A4())
            {
                s32 x = arg0->pos.x + arg0->glyph.glyph.w;
                u8 *text = arg0->text + 1;
                s32 y = arg0->pos.y;
                const TypeStyle *style = arg0->style;

                func_800477AC(func_8007A2A4(), style, (y << 16) | (x & 0xFFFF), text);
            }
            else
            {
                func_800477AC(arg0, arg0->style, packPos(arg0->pos.x + arg0->glyph.glyph.w, arg0->pos.y),
                              arg0->text + 1);
            }
        }
        break;
    case 2:
        if (--arg0->timer <= 0)
        {
            arg0->state++;
            arg0->timer = arg0->delay;
        }
        break;
    case 3:
        if (--arg0->timer <= 0)
        {
            TASK(arg0)->update = 0;
        }
        break;
    }
}

/* the texture page of the characters, in both kinds of scratch */
#define CHAR_PAGE (((ShortPair *) PSX_SPAD(0x1F800002))->x)

/* a part of a character */
#define drawCharPart(quad, color_, left, top, right, bottom, leftU, topV, rightU, bottomV) \
    { \
        u8 *ot; \
\
        (quad)->color = color_; \
        (quad)->x0 = left; \
        (quad)->y0 = top; \
        (quad)->x1 = right; \
        (quad)->y1 = top; \
        (quad)->x2 = left; \
        (quad)->y2 = bottom; \
        (quad)->x3 = right; \
        (quad)->y3 = bottom; \
        (quad)->u0 = leftU; \
        (quad)->v0 = topV; \
        (quad)->clut = s->clut; \
        (quad)->u1 = rightU; \
        (quad)->v1 = topV; \
        (quad)->tpage = s->tpage; \
        (quad)->u2 = leftU; \
        (quad)->v2 = bottomV; \
        (quad)->u3 = rightU; \
        (quad)->v3 = bottomV; \
        ot = D_8009C058; \
        addPrimFast(ot + 0x74, quad, 9); \
        (quad)++; \
    }

/* the whole character */
#define drawChar(sprite, font) \
    { \
        u8 *ot; \
\
        switch (font) \
        { \
        case 2: \
            (sprite)->mode = 0xE100022F; \
            break; \
        case 1: \
            (sprite)->mode = 0xE100023F; \
            break; \
        } \
        (sprite)->color = s->spriteColor; \
        (sprite)->x = s->x; \
        (sprite)->y = s->y; \
        (sprite)->u = s->glyph.rect.u; \
        (sprite)->v = s->glyph.rect.v; \
        (sprite)->clut = s->clut; \
        (sprite)->width = s->glyph.rect.width; \
        (sprite)->height = s->glyph.rect.height; \
        ot = D_8009C058; \
        addPrimFast(ot + 0x74, sprite, 5); \
        D_8009C08C = (u8 *) ((sprite) + 1); \
    }

/* draws a character that is wiped in from the left and out to the right; its last column is stretched */
void func_80047B10(TypedChar *arg0)
{
    CharQuad *quad;
    CharSprite *sprite;
    RowScratch *s = (RowScratch *) PSX_SPAD(0x1F800000);

    if (*arg0->text == ' ')
    {
        return;
    }
    s->clut = 0x3A3C;
    switch (arg0->style->font)
    {
    case 2:
        CHAR_PAGE = 0x2F;
        break;
    case 1:
        CHAR_PAGE = 0x3F;
        break;
    }
    s->shown = arg0->glyph.glyph.w * (arg0->delay - arg0->timer) / arg0->delay;
    s->x = arg0->pos.x;
    s->y = arg0->pos.y;
    s->glyph.word = arg0->glyph.word;
    s->polyColor = (arg0->color & 0xFFFFFF) | 0x2C000000;
    s->spriteColor = (arg0->color & 0xFFFFFF) | 0x64000000;
    switch (arg0->state)
    {
    case 1:
        quad = (CharQuad *) D_8009C08C;
        if (arg0->timer < arg0->delay)
        {
            drawCharPart(quad, s->polyColor, s->x, s->y, s->x + s->shown, s->y + s->glyph.rect.height,
                         s->glyph.rect.u, s->glyph.rect.v, s->glyph.rect.u + s->shown,
                         s->glyph.rect.v + s->glyph.rect.height);
        }
        drawCharPart(quad, s->polyColor, s->x + s->shown, s->y, 0x140, s->y + s->glyph.rect.height,
                     s->glyph.rect.u + s->shown, s->glyph.rect.v, s->glyph.rect.u + s->shown,
                     s->glyph.rect.v + s->glyph.rect.height);
        D_8009C08C = (u8 *) quad;
        break;
    case 2:
        sprite = (CharSprite *) D_8009C08C;
        drawChar(sprite, arg0->style->font);
        break;
    case 3:
        quad = (CharQuad *) D_8009C08C;
        if (arg0->timer > 0)
        {
            drawCharPart(quad, s->polyColor, s->x + s->shown, s->y, s->x + s->glyph.rect.width,
                         s->y + s->glyph.rect.height, s->glyph.rect.u + s->shown, s->glyph.rect.v,
                         s->glyph.rect.u + s->glyph.rect.width, s->glyph.rect.v + s->glyph.rect.height);
        }
        drawCharPart(quad, s->polyColor, 0, s->y, s->x + s->shown, s->y + s->glyph.rect.height,
                     s->glyph.rect.u + s->shown, s->glyph.rect.v, s->glyph.rect.u + s->shown,
                     s->glyph.rect.v + s->glyph.rect.height);
        D_8009C08C = (u8 *) quad;
        break;
    }
}

void func_80048280(TypedChar *arg0)
{
    switch (arg0->state)
    {
    case 0:
        arg0->state = 1;
        arg0->timer = arg0->delay;
    case 1:
        if (--arg0->timer <= 0)
        {
            arg0->state++;
            arg0->timer = arg0->hold;
        }
        break;
    case 2:
        if (--arg0->timer <= 0)
        {
            arg0->state++;
            arg0->timer = arg0->delay;
        }
        break;
    case 3:
        if (--arg0->timer <= 0)
        {
            TASK(arg0)->update = 0;
        }
        break;
    }
}

/* draws a character that is wiped in from the top and out to the bottom; its last line is stretched */
void func_80048340(TypedChar *arg0)
{
    CharQuad *quad;
    CharSprite *sprite;
    CharScratch *s = (CharScratch *) PSX_SPAD(0x1F800000);

    s->clut = 0x3A3C;
    switch (arg0->style->font)
    {
    case 2:
        CHAR_PAGE = 0x2F;
        break;
    case 1:
        CHAR_PAGE = 0x3F;
        break;
    }
    s->shown = arg0->glyph.glyph.h * (arg0->delay - arg0->timer) / arg0->delay;
    s->x = arg0->pos.x;
    s->y = arg0->pos.y;
    s->glyph.word = arg0->glyph.word;
    s->polyColor = (arg0->color & 0xFFFFFF) | 0x2C000000;
    s->spriteColor = (arg0->color & 0xFFFFFF) | 0x64000000;
    switch (arg0->state)
    {
    case 1:
        quad = (CharQuad *) D_8009C08C;
        if (arg0->timer < arg0->delay)
        {
            drawCharPart(quad, s->polyColor, s->x, s->y, s->x + s->glyph.rect.width, s->y + s->shown,
                         s->glyph.rect.u, s->glyph.rect.v, s->glyph.rect.u + s->glyph.rect.width,
                         s->glyph.rect.v + s->shown);
        }
        drawCharPart(quad, s->polyColor, s->x, s->y + s->shown, s->x + s->glyph.rect.width, 0xE0,
                     s->glyph.rect.u, s->glyph.rect.v + s->shown, s->glyph.rect.u + s->glyph.rect.width,
                     s->glyph.rect.v + s->shown);
        D_8009C08C = (u8 *) quad;
        break;
    case 2:
        sprite = (CharSprite *) D_8009C08C;
        drawChar(sprite, arg0->style->font);
        break;
    case 3:
        quad = (CharQuad *) D_8009C08C;
        if (arg0->timer > 0)
        {
            drawCharPart(quad, s->spriteColor, s->x, s->y + s->shown, s->x + s->glyph.rect.width,
                         s->y + s->glyph.rect.height, s->glyph.rect.u, s->glyph.rect.v + s->shown,
                         s->glyph.rect.u + s->glyph.rect.width, s->glyph.rect.v + s->glyph.rect.height);
        }
        drawCharPart(quad, s->polyColor, s->x, 0, s->x + s->glyph.rect.width, s->y + s->shown,
                     s->glyph.rect.u, s->glyph.rect.v + s->shown, s->glyph.rect.u + s->glyph.rect.width,
                     s->glyph.rect.v + s->shown);
        D_8009C08C = (u8 *) quad;
        break;
    }
}

#ifdef NON_MATCHING
/* Equivalent, but not matching: registers differ and some addresses are shared */
#define GAUGE_WORK ((GaugeWork *) PSX_SPAD(0x1F800000))

#define packXY(x, y) (((y) << 16) | ((x) & 0xFFFF))

static __inline__ s32 getGaugeX(s32 value, s32 width, s32 max)
{
    s32 x = value * width / max;
    s32 left = width / 2 - 0xF0;

    return x - left;
}

static __inline__ void drawGaugeBox(s32 a, s32 b, s32 c, s32 d)
{
    GaugeFrame *frame = (GaugeFrame *) D_8009C08C;

    frame->color = 0x4CC08080;
    frame->points[0] = a;
    frame->points[1] = b;
    frame->points[2] = c;
    frame->points[3] = d;
    frame->last = a;
    frame->end = 0x55555555;
    addPrimFast(D_8009C058 + 0x74, frame, 7);
    D_8009C08C = (u8 *) (frame + 1);
}

static __inline__ void setPoints(s32 *points, s32 a, s32 b, s32 c, s32 d)
{
    points[0] = a;
    points[1] = b;
    points[2] = c;
    points[3] = d;
}

static __inline__ void setX(DVECTOR *mark, s32 x)
{
    mark[0].vx = x;
    mark[1].vx = x - 5;
}

void func_80048A94(Obj_80049080 *arg0)
{
    GaugeWork *work = GAUGE_WORK;
    GaugeBox *bar;
    GaugeRest *rest;
    s32 color;
    s32 moved;
    s16 last;
    s16 now;
    HUD_START

    if (D_800A7E90.unk4 != 0 || D_800A7D90.unk0 == 0 || D_800A7E90.unk1C != 0)
    {
        return;
    }
    switch (arg0->unk20)
    {
    case 0:
        if (arg0->unk1C < 0x80)
        {
            arg0->unk1C += 2;
            if (arg0->unk1C >= 0x80)
            {
                arg0->unk1C = 0x80;
            }
        }
        break;
    case 1:
        break;
    case 2:
        arg0->unk1C -= 4;
        if (arg0->unk1C <= 0)
        {
            TASK(arg0)->update = 0;
            D_8009C054 = NULL;
            return;
        }
        break;
    }
    arg0->unk24 += 0x15555555;
    work->color = func_80079AF4(0x2800FFFF, 0x2880FFFF, (getSine(arg0->unk24) + 0x1000) / 2);
    work->y = arg0->unk28;
    work->width = arg0->unk1C;
    work->shown = arg0->unk14 >> 12;
    work->value = arg0->unk0;
    work->max = arg0->unk4;
    last = getGaugeX(work->shown, work->width, work->max);
    now = getGaugeX(work->value, work->width, work->max);
    work->corners[0] = packXY(0xF0 - work->width / 2, work->y);
    work->now[0].vy = work->y;
    work->now[1].vy = work->y + 5;
    work->last[0].vy = work->y;
    work->last[1].vy = work->y + 5;
    setX(work->last, last);
    setX(work->now, now);
    work->corners[1] = packXY(work->width / 2 + 0xF0, work->y);
    work->corners[2] = packXY(work->width / 2 + 0xEB, work->y + 5);
    work->corners[3] = packXY(0xEB - work->width / 2, work->y + 5);

    drawGaugeBox(work->corners[0], work->corners[1], work->corners[2], work->corners[3]);
    if (arg0->unk8 == 0)
    {
        color = 0x280000FF;
        moved = arg0->unk0 < work->shown;
    }
    else
    {
        color = 0x28FF0000;
        moved = work->shown < arg0->unk0;
    }
    if (moved)
    {
        bar = (GaugeBox *) D_8009C08C;
        bar->color = color;
        bar->points[0] = *(s32 *) &work->now[0];
        bar->points[1] = *(s32 *) &work->last[0];
        bar->points[2] = *(s32 *) &work->now[1];
        bar->points[3] = *(s32 *) &work->last[1];
        addPrimFast(D_8009C058 + 0x74, bar, 5);
        D_8009C08C = (u8 *) (bar + 1);
        if (arg0->unk18 <= 0)
        {
            s32 speed;

            arg0->unkC += ((arg0->unk0 << 12) - arg0->unk14) * 0x28;
            speed = arg0->unk10 + arg0->unkC;
            arg0->unkC = 0;
            speed -= scaleFixed(speed, 0x199);
            arg0->unk10 = speed;
            arg0->unk14 += speed >> 12;
        }
    }
    else
    {
        arg0->unkC = 0;
        arg0->unk10 = 0;
        arg0->unk14 = arg0->unk0 << 12;
    }
    if (arg0->unk18 > 0)
    {
        arg0->unk18--;
    }
    startDivide(arg0->unk0 * work->width, arg0->unk4);
    bar = (GaugeBox *) D_8009C08C;
    bar->color = work->color;
    bar->points[0] = work->corners[0];
    bar->points[1] = *(s32 *) &work->now[0];
    bar->points[2] = work->corners[3];
    bar->points[3] = *(s32 *) &work->now[1];
    addPrimFast(D_8009C058 + 0x74, bar, 5);
    D_8009C08C = (u8 *) (bar + 1);
    rest = (GaugeRest *) D_8009C08C;
    rest->tpage = 0xE1000200;
    rest->color = 0x2A0000FF;
    rest->points[0] = *(s32 *) &work->last[0];
    rest->points[1] = work->corners[1];
    rest->points[2] = *(s32 *) &work->last[1];
    rest->points[3] = work->corners[2];
    addPrimFast(D_8009C058 + 0x74, rest, 6);
    D_8009C08C = (u8 *) (rest + 1);
    HUD_TO_RIGHT
}
#else
INCLUDE_ASM("asm/nonmatchings/main/text_effects", func_80048A94);
#endif

void *func_80049080(s32 arg0, s32 arg1, s32 arg2)
{
    Obj_80049080 *obj = func_8007A198((void *) arg0, 0x2C, func_80049118, func_80048A94, 0);
    s32 shift = 1;

    obj->unk0 = arg1;
    obj->unk4 = arg1;
    obj->unkC = 0;
    obj->unk10 = 0;
    obj->unk14 = arg1 << 12;
    obj->unk18 = 0;
    obj->unk1C = shift;
    obj->unk8 = 0;
    obj->unk20 = 0;
    obj->unk24 = 0;
    obj->unk28 = 0xCC - (((arg2 << shift) + arg2) << shift);
    D_8009C054 = (Obj24_2 *) obj;
    return obj;
}

void func_80049118(void)
{
}

static __inline__ void rotateShort(SVec4 *out, SVec4 *in, Matrix *m)
{
    gte_SetRotMatrix(m);
    gte_ldv0(in);
    gte_rtv0();
    gte_stsv(out);
}

void func_80049120(void *arg0, Matrix *matrix, Vec3 *pos, s32 arg3)
{
    Obj_800492AC *spark = func_8007A198(arg0, sizeof(Obj_800492AC), func_800492AC, func_80049340, 0);
    Matrix *inverse;
    SVec4 *v;
    s16 z;

    spark->matrix = matrix;
    z = pos->z - matrix->t[2];
    ((Vec3 *) PSX_SPAD(0x1F800020))->x = ((pos->y - matrix->t[1]) << 16) | ((pos->x - matrix->t[0]) & 0xFFFF);
    ((SVec4 *) PSX_SPAD(0x1F800024))->x = z;
    v = (SVec4 *) PSX_SPAD(0x1F800020);
    inverse = (Matrix *) PSX_SPAD(0x1F800000);
    inverse->m[0] = (u16) matrix->m[0] | (matrix->m[1] & 0xFFFF0000);
    ((Matrix *) PSX_SPAD(0x1F800004))->m[0] = (u16) matrix->m[3] | (matrix->m[0] & 0xFFFF0000);
    ((Matrix *) PSX_SPAD(0x1F800008))->m[0] = (u16) matrix->m[2] | (matrix->m[3] & 0xFFFF0000);
    ((Matrix *) PSX_SPAD(0x1F80000C))->m[0] = (u16) matrix->m[1] | (matrix->m[2] & 0xFFFF0000);
    ((Matrix *) PSX_SPAD(0x1F800010))->m[0] = matrix->m[4];
    rotateShort(&spark->offset, v, inverse);
    spark->pos.x = pos->x;
    spark->pos.y = pos->y;
    spark->pos.z = pos->z;
    spark->timer = arg3;
}

static __inline__ void transformPoint(Vec3 *out, SVec4 *in, Matrix *m)
{
    gte_SetRotMatrix(m);
    gte_SetTransMatrix(m);
    gte_ldv0(in);
    gte_rtv0tr();
    gte_stlvnl(out);
}

void func_800492AC(Obj_800492AC *arg0)
{
    transformPoint(&arg0->pos, &arg0->offset, arg0->matrix);
    if (--arg0->timer < 0)
    {
        TASK(arg0)->update = 0;
    }
}

void func_80049340(Obj_80049340 *arg0)
{
    s32 *table = (s32 *) D_80012FB4;
    s32 color = (table[D_800A7EE0.index] & 0xFFFFFF) | 0x3A000000;

    func_8005D88C(&arg0->pos, color, func_80079AF4(0x3A000000, color, 0x400), 0x400);
}
