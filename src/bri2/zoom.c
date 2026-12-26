#include "common.h"
#include "bri2.h"
#include "debug.h"
#include "debug_matrix.h"

void func_80128264(Bri2Zoom *obj)
{
    switch (obj->state)
    {
    case 0:
        if (--obj->timer <= 0)
        {
            obj->timer = 0;
            obj->state++;
            playSound(1, 0xB);
        }
        break;
    case 1:
        if (--obj->timer <= 0)
        {
            obj->timer = 0x18;
            obj->state++;
        }
        break;
    case 2:
        obj->x[0] = obj->targetX * obj->timer / 0x18;
        obj->x[1] = (0x280 - obj->targetX) * (0x18 - obj->timer) / 0x18 + obj->targetX;
        obj->x[2] = obj->targetX * obj->timer / 0x18;
        obj->x[3] = (0x280 - obj->targetX) * (0x18 - obj->timer) / 0x18 + obj->targetX;
        obj->y[0] = obj->targetY * obj->timer / 0x18;
        obj->y[1] = obj->targetY * obj->timer / 0x18;
        obj->y[2] = (0x1E0 - obj->targetY) * (0x18 - obj->timer) / 0x18 + obj->targetY;
        obj->y[3] = (0x1E0 - obj->targetY) * (0x18 - obj->timer) / 0x18 + obj->targetY;
        if (--obj->timer <= 0)
        {
            obj->timer = 0x12;
            obj->state++;
        }
        break;
    }
}

static __inline__ s32 packSize(s16 w, s32 h)
{
    return (h << 0x10) | w;
}

static __inline__ s32 packPos(u16 x, s32 y)
{
    return x | (y << 0x10);
}

static __inline__ void fillBox(ScreenBox *box, s32 color, s32 mode)
{
    u16 y = box->top;
    u16 x = box->left;

    func_80037080(packPos(x, y), packSize(box->right - x, box->bottom - y), color, mode);
}

static __inline__ void drawInBox(ScreenBox *box, Image *image)
{
    u16 y = box->top;
    u16 x = box->left;

    func_80037114(image, packPos(x, y), packSize(box->right - x, box->bottom - y), image->uvClut);
}

void func_80128534(Bri2Zoom *arg0)
{
    switch (arg0->state)
    {
    case 1:
        fillBox((ScreenBox *) arg0, 0x4C008000, 2);
        break;
    case 2:
        fillBox((ScreenBox *) arg0, 0x4C008000, 2);
        drawInBox((ScreenBox *) arg0, (Image *) D_80120E3C);
        break;
    case 3:
        func_80037114(&D_80120E48, 0, 0x01E00280, D_80120E48.unk4);
        break;
    }
}

void *func_80128670(void *arg0, s32 arg1, s32 arg2, s32 arg3)
{
    Bri2Zoom *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(Bri2Zoom), func_80128264, func_80128534, 0);
    temp_v0->targetX = arg1;
    temp_v0->targetY = arg2;
    temp_v0->x[0] = arg1;
    temp_v0->y[0] = arg2;
    temp_v0->x[1] = arg1;
    temp_v0->y[1] = arg2;
    temp_v0->x[2] = arg1;
    temp_v0->y[2] = arg2;
    temp_v0->x[3] = arg1;
    temp_v0->y[3] = arg2;
    temp_v0->state = 0;
    temp_v0->timer = arg3;
    return temp_v0;
}

u8 D_80120E3C[12] IN_RODATA = { 32, 2, 0, 225, 0, 8, 0, 96, 2, 0, 0, 0 };

Bri2Obj_80120E48 D_80120E48 IN_RODATA = { { 32, 2, 0, 225 }, 0x60000800 };

s32 D_80120E50 IN_RODATA = 2;
