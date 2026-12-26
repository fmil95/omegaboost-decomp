#include "common.h"
#include "callout.h"
#include "debug.h"
#include "debug_matrix.h"

void func_80126FAC(Callout *arg0)
{
    LINE_F2 *prim;
    u8 *ot;
    s32 x;
    s32 y;

    if (arg0->state == 1 && func_800799AC((Vec3 *) D_80120A74, &arg0->x0) != 0)
    {
        arg0->x1 = arg0->x0 + 130;
        arg0->y1 = arg0->y0 - 70;
        func_8003D3B8();
        func_8003D22C(5, 0);
        x = arg0->x1 + 24;
        y = arg0->y1 - 16;
        func_8003D2EC(0x2020E0);
        func_8003D194(x, y);
        func_8003CAE0(D_80120A80);
        func_8003D410();
        prim = (LINE_F2 *) D_8009C08C;
        prim->x0 = arg0->x0;
        prim->y0 = arg0->y0;
        prim->x1 = arg0->x1;
        prim->y1 = arg0->y1;
        *(s32 *) &prim->r0 = 0x40208020;
        {
            u8 *ot = D_8009C058;
            addPrimFast(ot + 0x74, prim, 3);
        }
        prim++;
        prim->x0 = arg0->x1;
        prim->y0 = arg0->y1;
        prim->x1 = arg0->x1 + 150;
        D_8009C08C = (u8 *) prim;
        prim->y1 = arg0->y1;
        *(s32 *) &prim->r0 = 0x40208020;
        {
            u8 *ot = D_8009C058;
            addPrimFast(ot + 0x74, prim, 3);
        }
        D_8009C08C = (u8 *) (prim + 1);
    }
}

void *func_80127114(Obj28_4 *arg0, s32 arg1)
{
    CalloutTimer *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(CalloutTimer), func_80127168, func_80126FAC, 0);
    temp_v0->state = 0;
    temp_v0->delay = arg1;
    temp_v0->x1 = 0;
    temp_v0->y1 = 0;
    temp_v0->x0 = 0;
    temp_v0->y0 = 0;
    return temp_v0;
}

void func_80127168(Obj10_4 *arg0)
{
    SoundState *ptr;
    s32 temp_v0;

    if (arg0->unk8 == 0)
    {
        temp_v0 = arg0->unkC - 1;
        arg0->unkC = temp_v0;
        if (temp_v0 <= 0)
        {
            arg0->unk8 = (s32) (arg0->unk8 + 1);
            ptr = &D_800A7C20;
            if (ptr->disabled == 0)
            {
                func_8008B910((s32) ptr->banks[1], 1, 0xD);
            }
        }
    }
}

u8 D_80120A74[12] IN_RODATA = { 0, 0, 0, 0, 208, 7, 0, 0, 0, 0, 0, 0 };

u8 D_80120A80[12] IN_RODATA = "ETA (98%%)";
