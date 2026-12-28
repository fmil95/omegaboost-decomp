#include "common.h"
#include "render.h"
#include "globals.h"
#include "helpers.h"
#include "debug.h"
#include "debug_matrix.h"

const RECT D_800170E0[2] = { { 0, 0, 320, 224 }, { 0, 224, 320, 224 } };

s32 D_800170F0 IN_RODATA = 0;

#ifdef PLATFORM_PC
s32 viewMargin;
s32 viewExtra;

/* Hor+: gives the picture its width and its two places in VRAM, below what the PS1 has */
static void widenView(void)
{
    FrameBuffer *frames = D_800A7F28;
    s32 width = psx_wide_width();
    s32 i;

    viewMargin = (width - 0x140) / 2;
    viewExtra = psx_tween_on() ? 0x60 : 0;
    if (viewMargin == 0)
    {
        return;
    }
    for (i = 0; i < 2; i++)
    {
        RECT *clip = &frames[i].draw.clip;
        int x, y;

        psx_wide_buffer(i, &x, &y);
        clip->x = x;
        clip->y = y;
        clip->w = width;
        clip->h = 0xE0;
        frames[i].draw.ofs[0] = x + viewMargin;
        frames[i].draw.ofs[1] = y;
        frames[1 - i].disp.disp = *clip;
    }
}

/* moves the primitives that were made since `prims` */
void moveHud(u8 *prims, s32 x)
{
    u32 *packet = (u32 *) prims;

    psx_tween_fixed(prims, D_8009C08C);
    if (x == 0)
    {
        return;
    }
    while ((u8 *) packet < D_8009C08C)
    {
        s32 words = packet[0] >> 24;
        s32 i = 1;

        while (i <= words)
        {
            u32 code = packet[i] >> 24;
            s32 textured = (code >> 2) & 1;
            s32 points = 0;
            s32 step = 1;
            s32 k;

            switch (code >> 5)
            {
            case 1: /* a polygon: each point after the first has a colour of its own, or not */
                points = code & 8 ? 4 : 3;
                step = 1 + textured + ((code >> 4) & 1);
                break;
            case 2: /* lines; many end with a mark */
                step = 1 + ((code >> 4) & 1);
                points = 2;
                if (code & 8)
                {
                    for (points = 0; packet[i + 1 + points * step] != 0x55555555; points++)
                    {
                        if (step == 2 && packet[i + points * step] == 0x55555555)
                        {
                            break;
                        }
                    }
                }
                break;
            case 3: /* a sprite */
                points = 1;
                break;
            }
            for (k = 0; k < points; k++)
            {
                u32 *xy = &packet[i + 1 + k * step];

                *xy = (*xy & 0xFFFF0000) | ((*xy + x) & 0xFFFF);
            }
            if (points == 0)
            {
                i++;
                continue;
            }
            /* only a mode comes before another command in a packet */
            break;
        }
        packet += words + 1;
    }
}
#endif

static __inline__ void setProjection(s32 distance)
{
    D_8009C084 = distance;
    SetGeomScreen(distance);
}

void func_80074484(s32 arg0)
{
    setProjection(0x100);
    gte_ldcontrol_r(0, 21);
    gte_ldcontrol_r(0, 22);
    gte_ldcontrol_r(0, 23);
    gte_ldcontrol_r(0x555, 29);
    gte_ldcontrol_r(0x400, 30);
    gte_ldcontrol_r(0, 27);
    gte_ldcontrol_r(0, 28);
    D_8009C068 = 5;
#ifdef PLATFORM_PC
    psx_tween_stop();
    viewMargin = 0;
    viewExtra = 0;
#endif
    switch (arg0)
    {
    case 0:
        func_80074600(&D_800A7F28[0], 0x140, 0xF0);
        func_80074708(&D_800D8FB8, 0x140, 0xF0);
        break;
    case 1:
        func_8007480C(&D_800A7F28[0]);
        func_8007480C(&D_800D8FB8);
        break;
    case 2:
        func_80074600(&D_800A7F28[0], 0x280, 0xF0);
        func_80074708(&D_800D8FB8, 0x280, 0xF0);
        break;
    case 3:
        func_80074600(&D_800A7F28[0], 0x280, 0xF0);
        func_80074708(&D_800D8FB8, 0x280, 0xF0);
        D_800A7F28[0].disp.isrgb24 = 1;
        D_800D8FB8.disp.isrgb24 = 1;
        break;
    case 4:
        func_80074600(&D_800A7F28[0], 0x140, 0xE0);
        func_80074708(&D_800D8FB8, 0x140, 0xE0);
#ifdef PLATFORM_PC
        widenView();
#endif
        break;
    }
}

void func_80074600(FrameBuffer *arg0, s32 w, s32 h)
{
    s32 offset;

    SetDefDrawEnv(&arg0->draw, 0, 0, w, h);
    arg0->draw.clip.x = 0;
    arg0->draw.clip.y = 0;
    arg0->draw.clip.w = w;
    arg0->draw.clip.h = h;
    arg0->draw.ofs[0] = 0;
    arg0->draw.ofs[1] = 0;
    gte_ldcontrol(w / 2 << 16, 24);
    gte_ldcontrol(h / 2 << 16, 25);
    arg0->draw.dtd = 1;
    arg0->draw.dfe = 0;
    arg0->draw.isbg = 0;
    arg0->draw.r0 = 2;
    arg0->draw.g0 = 8;
    arg0->draw.b0 = 2;
    SetDefDispEnv(&arg0->disp, 0, h, w, h);
    offset = D_800A7E20.unk58;
    arg0->disp.screen.x = offset;
    offset = D_800A7E20.unk5A;
    arg0->disp.screen.y = offset;
    arg0->disp.screen.w = 0x100;
    arg0->disp.screen.h = 0xE0;
    arg0->disp.disp.x = 0;
    arg0->disp.disp.y = h;
    arg0->disp.disp.w = w;
    arg0->disp.disp.h = h;
}

void func_80074708(FrameBuffer *arg0, s32 w, s32 h)
{
    s32 offset;

    SetDefDrawEnv(&arg0->draw, 0, h, w, h);
    arg0->draw.clip.x = 0;
    arg0->draw.clip.y = h;
    arg0->draw.clip.w = w;
    arg0->draw.clip.h = h;
    arg0->draw.ofs[0] = 0;
    arg0->draw.ofs[1] = h;
    gte_ldcontrol(w / 2 << 16, 24);
    gte_ldcontrol(h / 2 << 16, 25);
    arg0->draw.dtd = 1;
    arg0->draw.dfe = 0;
    arg0->draw.isbg = 0;
    arg0->draw.r0 = 2;
    arg0->draw.g0 = 8;
    arg0->draw.b0 = 2;
    SetDefDispEnv(&arg0->disp, 0, 0, w, h);
    offset = D_800A7E20.unk58;
    arg0->disp.screen.x = offset;
    offset = D_800A7E20.unk5A;
    arg0->disp.screen.y = offset;
    arg0->disp.screen.w = 0x100;
    arg0->disp.screen.h = 0xE0;
    arg0->disp.disp.x = 0;
    arg0->disp.disp.y = 0;
    arg0->disp.disp.w = w;
    arg0->disp.disp.h = h;
}

void func_8007480C(FrameBuffer *arg0)
{
    s32 offset;

    arg0->draw.clip.x = 0;
    arg0->draw.clip.y = 0;
    arg0->draw.clip.w = 0x280;
    arg0->draw.clip.h = 0x1E0;
    arg0->draw.ofs[0] = 0;
    arg0->draw.ofs[1] = 0;
    gte_ldcontrol(0x1400000, 24);
    gte_ldcontrol(0xF00000, 25);
    arg0->draw.tw.x = 0;
    arg0->draw.tw.y = 0;
    arg0->draw.tw.w = 0;
    arg0->draw.tw.h = 0;
    arg0->draw.dtd = 1;
    arg0->draw.dfe = 0;
    arg0->draw.isbg = 0;
    arg0->draw.r0 = 2;
    arg0->draw.g0 = 8;
    arg0->draw.b0 = 2;
    arg0->disp.disp.x = 0;
    arg0->disp.disp.y = 0;
    arg0->disp.disp.w = 0x280;
    arg0->disp.disp.h = 0x1E0;
    offset = D_800A7E20.unk58;
    arg0->disp.screen.x = offset;
    offset = D_800A7E20.unk5A;
    arg0->disp.screen.y = offset;
    arg0->disp.screen.w = 0x100;
    arg0->disp.screen.h = 0xE0;
    arg0->disp.isinter = 1;
    arg0->disp.isrgb24 = 0;
}

static __inline__ void swapFrameBuffers(void)
{
    FrameBuffer *frame;
    u8 *current;

    do
    {
        frame = &D_800A7F28[0];
        current = D_8009C058;
        if (current == (u8 *) frame)
        {
            frame++;
        }
    } while (0);
    D_8009C058 = (u8 *) frame;
    ClearOTagR(frame->frontOt, 8);
    ClearOTagR(frame->ot, 0x400);
    D_8009C08C = frame->primitives;
}

static __inline__ void drawFrame(FrameBuffer *frame)
{
    addPrims(&frame->frontOt[3], &frame->ot[0x3FF], &frame->ot[0]);
    DrawOTag(&frame->frontOt[7]);
    D_8009C038 = 0;
}

void func_800748B8(void)
{
    FrameBuffer *frame;
    s32 i;

    for (i = 0; i < 2; i++)
    {
        SetGeomScreen(D_8009C084);
        swapFrameBuffers();
        func_80074B90(0x60000000);
        DrawSync(0);
        frame = (FrameBuffer *) D_8009C058;
        PutDispEnv(&frame->disp);
        PutDrawEnv(&frame->draw);
        drawFrame(frame);
    }
    DrawSync(0);
}

void func_800749D8(void)
{
    FrameBuffer *frame;
    s32 i;

    for (i = 0; i < 2; i++)
    {
        SetGeomScreen(D_8009C084);
        swapFrameBuffers();
        func_80074BE0(0x60000000);
        DrawSync(0);
        VSync(0);
        frame = (FrameBuffer *) D_8009C058;
        PutDispEnv(&frame->disp);
        PutDrawEnv(&frame->draw);
        drawFrame(frame);
    }
    DrawSync(0);
    VSync(0);
}

void func_80074B08(void)
{
    SetGraphDebug(0);
    D_8009C058 = (u8 *) D_800A7F28;
    resetRenderStack();
}

static __inline__ void fillScreen(s32 color, s32 pos, s32 size)
{
    TILE *fill = (TILE *) D_8009C08C;
    u8 *ot;

    *(s32 *) &fill->r0 = color;
    *(s32 *) &fill->x0 = pos;
    *(s32 *) &fill->w = size;
    ot = D_8009C058;
    addPrimFast(ot + 0x8C, fill, 3);
    D_8009C08C = (u8 *) (fill + 1);
}

void func_80074B90(s32 color)
{
    fillScreen(color, VIEW_LEFT & 0xFFFF, VIEW_SIZE);
}

void func_80074BE0(s32 color)
{
    fillScreen(color, VIEW_LEFT & 0xFFFF, 0x1E00280);
}

static __inline__ void setScreenX(FrameBuffer *buffer, s32 x)
{
    buffer->disp.screen.x = x;
}

static __inline__ void setScreenY(FrameBuffer *buffer, s32 y)
{
    buffer->disp.screen.y = y;
}

void func_80074C30(void)
{
    s32 i;

    for (i = 0; i < 2; i++)
    {
        setScreenX(&D_800A7F28[i], D_800A7E20.unk58);
        setScreenY(&D_800A7F28[i], D_800A7E20.unk5A);
    }
}

void func_80074C74(void)
{
    DR_AREA *area = (DR_AREA *) D_8009C08C;
    u8 *ot;

#ifdef PLATFORM_PC
    if (viewMargin != 0)
    {
        SetDrawArea(area, &((FrameBuffer *) D_8009C058)->draw.clip);
    }
    else
#endif
    if (D_8009C058 == (u8 *) D_800A7F28)
    {
        SetDrawArea(area, (RECT *) &D_800170E0[0]);
    }
    else
    {
        SetDrawArea(area, (RECT *) &D_800170E0[1]);
    }
    ot = D_8009C058;
    addPrimFast(ot + 0x74, area, 2);
    D_8009C08C = (u8 *) (area + 1);
}

void func_80074CFC(s16 x, s16 y, s16 w, s16 h)
{
    RECT rect;
    DR_AREA *area;
    u8 *ot;

    rect.x = x;
    rect.y = y;
    rect.w = w;
    rect.h = h;
    if (D_8009C058 != (u8 *) D_800A7F28)
    {
        rect.y = y + 0xE0;
    }
#ifdef PLATFORM_PC
    if (viewMargin != 0)
    {
        rect.x = x + ((FrameBuffer *) D_8009C058)->draw.ofs[0];
        rect.y = y + ((FrameBuffer *) D_8009C058)->draw.ofs[1];
    }
#endif
    area = (DR_AREA *) D_8009C08C;
    SetDrawArea(area, &rect);
    ot = D_8009C058;
    addPrimFast(ot + 0x74, area, 2);
    D_8009C08C = (u8 *) (area + 1);
}
