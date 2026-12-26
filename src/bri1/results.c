#include "common.h"
#include "results.h"
#include "helpers.h"
#include "debug.h"
#include "debug_matrix.h"

u8 D_80120528[12] IN_RODATA = "X AXIS  %d";

u8 D_80120534[12] IN_RODATA = "Y AXIS  %d";

u8 D_80120540[12] IN_RODATA = "Z AXIS  %d";

u8 D_8012054C[4] IN_RODATA = "@";

u8 D_80120550[12] IN_RODATA = "-COLONIZED";

u8 D_8012055C[12] IN_RODATA = "TYPE-MFD-14";

u8 D_80120568[8] IN_RODATA = "Weapon";

u8 D_80120570[8] IN_RODATA = " AAPL";

u8 D_80120578[28] IN_RODATA = " ring type derivative core";

u8 D_80120594[12] IN_RODATA = "Sub Weapon";

u8 D_801205A0[24] IN_RODATA = " hatch for fighter's";

u8 D_801205B8[8] IN_RODATA = "Armor";

u8 D_801205C0[28] IN_RODATA = " Main : absorbing type UT";

u8 D_801205DC[28] IN_RODATA = " Sub  : reflecting type UT";

u8 D_801205F8[36] IN_RODATA = "(Disk type middle class floating";

u8 D_8012061C[32] IN_RODATA = "mobile fortress No.14 Wolmuz)";

u8 D_8012063C[20] IN_RODATA = "Diameter : 300.07m";

u8 D_80120650[20] IN_RODATA = "Height : 230.04m";

u8 D_80120664[20] IN_RODATA = "Weight : 148,000t ";

u8 D_80120678[28] IN_RODATA = "Power Reactor: sutz type";

Image D_80120694 IN_RODATA = { 0xE1000240, 0x62202020, 1 };

Image D_801206A0 IN_RODATA = { 0xE1000240, 0x62202020, 1 };

static __inline__ void stopSound(s16 voice)
{
    if (voice >= 0 && voice < 0x18)
    {
        func_8008BA70(voice);
    }
}

static __inline__ void pushBar(Vec3 *bar, s32 force)
{
    bar->x += force;
}

static __inline__ void pullBar(Vec3 *bar, s32 strength)
{
    s32 pull = -bar->z;

    pull *= strength;
    bar->x += pull;
}

static __inline__ void moveBar(Vec3 *bar, s32 factor)
{
    s32 speed = bar->y + bar->x;

    bar->x = 0;
    speed -= (speed >> 12) * factor;
    bar->y = speed;
    bar->z += speed >> 12;
}

static __inline__ void limitBar(Vec3 *bar, s32 max)
{
    if (bar->z > max)
    {
        bar->z = max;
        bar->y = 0;
        bar->x = 0;
    }
}

static __inline__ void stopBar(Vec3 *bar)
{
    if (bar->z < 0)
    {
        bar->z = 0;
        bar->y = 0;
        bar->x = 0;
    }
}

static __inline__ void turnPage(Bri1StageInfo *obj)
{
    if (--obj->unk1C <= 0)
    {
        obj->unk1C = 3;
        obj->page++;
    }
}

/* the results of a stage: the bars bounce until the text is complete */
void func_8012560C(Bri1StageInfo *obj)
{
    s32 i;

    switch (obj->state)
    {
    case 0:
        if (--obj->unk18 <= 0)
        {
            obj->unk18 = 0x78;
            obj->state++;
            obj->unk24 = playSound(1, 6);
            obj->unk28 = playSound(1, 7);
        }
        break;
    case 1:
        for (i = 0; i < 9; i++)
        {
            if (((nextRandom() >> 0x10) & 3) == 0)
            {
                pushBar(&obj->bars[i], 0x1638E38);
            }
        }
        for (i = 3; i < 6; i++)
        {
            if (((nextRandom() >> 0x10) & 3) == 0)
            {
                pushBar(&obj->bars[i], 0x10AAAAA);
            }
        }
        if (((nextRandom() >> 0x10) & 3) == 0)
        {
            pushBar(&obj->bars[4], 0x10AAAAA);
        }
        for (i = 0; i < 9; i++)
        {
            pullBar(&obj->bars[i], 0x28);
            moveBar(&obj->bars[i], 0x199);
            limitBar(&obj->bars[i], 0xC8000);
            stopBar(&obj->bars[i]);
        }
        if (--obj->unk18 <= 0)
        {
            stopSound(obj->unk24);
            stopSound(obj->unk28);
            killTask(obj);
        }
        break;
    }
    switch (obj->page)
    {
    case 0:
        turnPage(obj);
        break;
    case 1:
        turnPage(obj);
        break;
    case 2:
        turnPage(obj);
        break;
    }
}

static __inline__ s32 isBarUp(Vec3 *bar)
{
    return bar->z > 0;
}

static __inline__ void drawImage(Image *image, s16 x, s16 y, s16 w, s16 h)
{
    func_80037114(image, (y << 0x10) | (x & 0xFFFF), (h << 0x10) | w, image->uvClut);
}

static __inline__ void fillBox(s16 x, s16 y, s16 w, s16 h, s32 color)
{
    func_80037080((y << 0x10) | (x & 0xFFFF), (h << 0x10) | w, color, 1);
}

static __inline__ void drawTimeBar(s16 x, s16 y, Vec3 *bar)
{
    s32 height = bar->z >> 12;

    fillBox(x, y - height, 8, height, 0x4C00FF00);
}

void func_801259B0(Bri1StageInfo *obj)
{
    LINE_F2 *prim;
    DVECTOR pos;
    s32 i;

    if (obj->state == 1)
    {
        func_8003D3B8();
        func_8003D22C(0, 0);
        setTextAt(obj->x + 8, obj->y + 0xA, 0x2020E0);
        func_8003CAE0(D_80120528, obj->times[0] + 0x948);
        setTextAt(obj->x + 8, obj->y + 0x1E, 0x2020E0);
        func_8003CAE0(D_80120534, obj->times[1] + 0x948);
        setTextAt(obj->x + 8, obj->y + 0x32, 0x2020E0);
        func_8003CAE0(D_80120540, obj->times[2] + 0x948);
        func_8003D410();
        func_8003D3B8();
        func_8003D22C(5, 0);
        setTextAt(obj->x + 0x10, obj->y - 0x26, 0x2020E0);
        func_8003CAE0(D_8012054C);
        func_8003D22C(1, 0);
        setTextAt(obj->x + 0x20, obj->y - 0x26, 0x2020E0);
        func_8003CAE0(D_80120550);
        func_8003D22C(5, 0);
        setTextAt(obj->x + 0x10, obj->y - 0x12, 0x2020E0);
        func_8003CAE0(D_8012055C);
        func_8003D410();
        switch (obj->page)
        {
        case 3:
            func_8003D3B8();
            func_8003D22C(0, 0);
            setTextAt(0x3C, 0x87, 0x20E020);
            func_8003CAE0(D_80120568);
            setTextAt(0x3C, 0x91, 0x20E020);
            func_8003CAE0(D_80120570);
            setTextAt(0x3C, 0x9B, 0x20E020);
            func_8003CAE0(D_80120578);
            setTextAt(0x3C, 0xA5, 0x20E020);
            func_8003CAE0(D_80120594);
            setTextAt(0x3C, 0xAF, 0x20E020);
            func_8003CAE0(D_801205A0);
            func_8003D410();
            /* fallthrough */
        case 2:
            func_8003D3B8();
            func_8003D22C(0, 0);
            setTextAt(0x3C, 0x69, 0x20E020);
            func_8003CAE0(D_801205B8);
            setTextAt(0x3C, 0x73, 0x20E020);
            func_8003CAE0(D_801205C0);
            setTextAt(0x3C, 0x7D, 0x20E020);
            func_8003CAE0(D_801205DC);
            func_8003D410();
            /* fallthrough */
        case 1:
            func_8003D3B8();
            func_8003D22C(0, 0);
            setTextAt(0x32, 0x4B, 0x20E020);
            func_8003CAE0(D_801205F8);
            setTextAt(0x3C, 0x55, 0x20E020);
            func_8003CAE0(D_8012061C);
            func_8003D410();
            break;
        }
        func_8003D3B8();
        func_8003D22C(0, 0);
        setTextAt(obj->x + 8, obj->y + 0x55, 0x2020E0);
        func_8003CAE0(D_8012063C);
        setTextAt(obj->x + 8, obj->y + 0x64, 0x2020E0);
        func_8003CAE0(D_80120650);
        setTextAt(obj->x + 8, obj->y + 0x73, 0x2020E0);
        func_8003CAE0(D_80120664);
        setTextAt(obj->x + 8, obj->y + 0x82, 0x2020E0);
        func_8003CAE0(D_80120678);
        func_8003D410();
        prim = (LINE_F2 *) D_8009C08C;
        prim->x0 = obj->lineX;
        prim->y0 = obj->lineY;
        prim->x1 = obj->x;
        prim->y1 = obj->y;
        *(s32 *) &prim->r0 = 0x40208020;
        {
            u8 *ot = D_8009C058;
            addPrimFast(ot + 0x74, prim, 3);
        }
        prim++;
        prim->x0 = obj->x;
        prim->y0 = obj->y;
        prim->x1 = obj->x + 180;
        D_8009C08C = (u8 *) prim;
        prim->y1 = obj->y;
        *(s32 *) &prim->r0 = 0x40208020;
        {
            u8 *ot = D_8009C058;
            addPrimFast(ot + 0x74, prim, 3);
        }
        D_8009C08C = (u8 *) (prim + 1);
        fillBox(obj->x, obj->y + 3, 0x82, 0x3E, 0x4C000080);
        drawImage(&D_80120694, obj->x, obj->y + 3, 0x82, 0x3E);
        fillBox(obj->x, obj->y + 0x50, 0xE6, 0x3E, 0x4C000080);
        drawImage(&D_801206A0, obj->x, obj->y + 0x50, 0xE6, 0x3E);
        pos.vx = 0x7D;
        pos.vy = 0x12C;
        for (i = 0; i < 9; i++)
        {
            if (isBarUp(&obj->bars[i]))
            {
                drawTimeBar(pos.vx, pos.vy, &obj->bars[i]);
            }
            pos.vx += 13;
        }
    }
}

void func_80126058(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6)
{
    s32 var_a0;
    s32 var_a1;
    Bri1StageInfo *temp_v0;
    Vec3 *temp_v0_2;

    temp_v0 = func_8007A198(arg0, sizeof(Bri1StageInfo), func_8012560C, func_801259B0, 0);
    var_a1 = 0;
    var_a0 = 0;
    temp_v0->x = arg1;
    temp_v0->y = arg2;
    temp_v0->lineX = arg3;
    temp_v0->state = 0;
    temp_v0->page = 0;
    temp_v0->unk24 = 0;
    temp_v0->unk28 = 0;
    temp_v0->lineY = arg4;
    temp_v0->unk18 = arg5;
    temp_v0->unk1C = arg5;
    temp_v0->times = (s32 *) arg6;
    do
    {
        temp_v0_2 = (void *) (var_a0 + (s32) temp_v0);
        temp_v0_2 = (Vec3 *) ((u8 *) temp_v0_2 + 0x2C);
        var_a1 += 1;
        temp_v0_2->x = 0;
        temp_v0_2->y = 0;
        temp_v0_2->z = 0;
        var_a0 += 0xC;
    } while (var_a1 < 9);
}
