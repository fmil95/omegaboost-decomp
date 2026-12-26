#include "common.h"
#include "result_panel.h"
#include "debug.h"
#include "debug_matrix.h"

Image D_8012129C IN_RODATA = { 0xE100021B, 0x52EC0000, 0x004B0038 };

u8 D_801212A8[16] IN_RODATA = "coordinates:";

u8 D_801212B8[4] IN_RODATA = "AD";

u8 D_801212BC[4] IN_RODATA = "%d";

u8 D_801212C0[12] IN_RODATA = "X AXIS :";

u8 D_801212CC[12] IN_RODATA = "Y AXIS :";

u8 D_801212D8[12] IN_RODATA = "Z AXIS :";

void func_80129040(ResultPanel *arg0)
{
    switch (arg0->state)
    {
    case 0:
        if (--arg0->timer <= 0)
        {
            arg0->timer = 0x3C;
            arg0->state++;
        }
        break;
    case 1:
        if (--arg0->timer <= 0)
        {
            arg0->state++;
        }
        break;
    case 2:
        if (--arg0->timer <= 0)
        {
            arg0->state++;
        }
        break;
    case 3:
        if (--arg0->timer <= 0)
        {
            arg0->state = 1;
        }
        break;
    }
}

static __inline__ void setPanelTextAt(s32 x, s32 y, s32 color)
{
    func_8003D2EC(color);
    func_8003D194(x, y);
}

void func_80129110(ResultPanel *obj)
{
    LINE_F2 *line;
    s32 i;
    s32 state = obj->state;

    if (state >= 4)
    {
        return;
    }
    if (state > 0)
    {
        Image title = D_8012129C;

        func_80036F18(&title, 0x15E0172, 1, 0x66808080);
        func_8003D3B8();
        func_8003D22C(0, 0);
        setPanelTextAt(obj->x + 0x20, obj->y - 9, 0xC0C000);
        func_8003CAE0(D_801212A8);
        func_8003D410();
        func_8003D3B8();
        func_8003D22C(1, 0);
        setPanelTextAt(obj->x + 0x32, obj->y + 0x3, 0x2020E0);
        func_8003CAE0(D_801212B8);
        func_8003D410();
        func_8003D3B8();
        func_8003D22C(4, 0);
        setPanelTextAt(obj->x + 0x50, obj->y + 0x3, 0x2020E0);
        func_8003CAE0(D_801212BC, obj->stage);
        func_8003D410();
        for (i = 0; i < 2; i++)
        {
            s32 top = i - 4;
            s32 bottom = i + 0x4B;
            LINE_F5 *outline;

            line = (LINE_F2 *) D_8009C08C;
            outline = (LINE_F5 *) line;
            outline->x0 = obj->x + 0x9B;
            outline->y0 = obj->y + top;
            outline->x1 = obj->x + 0x9B;
            outline->y1 = obj->y + bottom;
            outline->x2 = obj->x;
            outline->y2 = obj->y + bottom;
            outline->x3 = obj->x;
            outline->y3 = obj->y + top;
            outline->x4 = obj->x + 0x16;
            outline->y4 = obj->y + top;
            *(s32 *) &outline->r0 = 0x48808000;
            outline->pad = 0x55555555;
            {
                u8 *ot = D_8009C058;
                addPrimFast(ot + 0x74, outline, 7);
            }
            D_8009C08C = (u8 *) (outline + 1);
            line = (LINE_F2 *) D_8009C08C;
            line->x0 = obj->x + 0x9B;
            line->y0 = obj->y + top;
            line->x1 = obj->x + 0x85;
            line->y1 = obj->y + top;
            *(s32 *) &line->r0 = 0x40808000;
            {
                u8 *ot = D_8009C058;
                addPrimFast(ot + 0x74, line, 3);
            }
            D_8009C08C = (u8 *) (line + 1);
        }
        func_8003D3B8();
        func_8003D22C(0, 0);
        setPanelTextAt(obj->x + 0x18, obj->y + 0x19, 0x2020E0);
        func_8003CAE0(D_801212C0);
        setPanelTextAt(obj->x + 0x60, obj->y + 0x19, 0x20E020);
        func_8003CAE0(D_801212BC, obj->times[0] + 0x948);
        func_8003D410();
        func_8003D3B8();
        func_8003D22C(0, 0);
        setPanelTextAt(obj->x + 0x18, obj->y + 0x28, 0x2020E0);
        func_8003CAE0(D_801212CC);
        setPanelTextAt(obj->x + 0x60, obj->y + 0x28, 0x20E020);
        func_8003CAE0(D_801212BC, obj->times[1] + 0x948);
        func_8003D410();
        func_8003D3B8();
        func_8003D22C(0, 0);
        setPanelTextAt(obj->x + 0x18, obj->y + 0x37, 0x2020E0);
        func_8003CAE0(D_801212D8);
        setPanelTextAt(obj->x + 0x60, obj->y + 0x37, 0x20E020);
        func_8003CAE0(D_801212BC, obj->times[2] + 0x948);
        func_8003D410();
    }
}

void *func_80129580(void *arg0, Obj8_6 *arg1, s32 arg2, s32 arg3)
{
    ResultPanel *panel;

    panel = func_8007A198(arg0, sizeof(ResultPanel), func_80129040, func_80129110, 0);
    panel->state = 0;
    panel->timer = arg3;
    panel->x = arg1->unk0;
    panel->y = arg1->unk2;
    panel->stage = arg1->unk4;
    panel->times = (s32 *) arg2;
    return panel;
}
