#include "common.h"
#include "text_page.h"
#include "helpers.h"
#include "debug.h"
#include "debug_matrix.h"

s32 D_801209BC IN_RODATA = 0;

void func_80126CFC(Bri1Obj_80126CFC_2 *arg0)
{
    switch (arg0->unk8)
    {
    case 0:
        if (--arg0->unk10 <= 0)
        {
            arg0->unk8++;
        }
        break;
    }
    switch (arg0->unkC)
    {
    case 0:
        if (--arg0->unk14 <= 0)
        {
            arg0->unk14 = 3;
            arg0->unkC++;
            playSound(1, 5);
        }
        break;
    case 1:
        if (--arg0->unk14 <= 0)
        {
            arg0->unk14 = 3;
            arg0->unkC++;
        }
        break;
    case 2:
        if (--arg0->unk14 <= 0)
        {
            arg0->unk14 = 0x3C;
            arg0->unkC++;
        }
        break;
    case 3:
        if (--arg0->unk14 <= 0)
        {
            arg0->unkC++;
            playSound(1, 5);
        }
        break;
    case 4:
        break;
    }
}

void func_80126E30(Bri1TextPage *obj)
{
    LINE_F2 *prim;

    if (obj->state == 1 && func_800799AC((Vec3 *) D_801209D4, &obj->x0) != 0)
    {
        obj->x1 = obj->x0 + 90;
        obj->y1 = obj->y0 - 35;
        func_8003D3B8();
        func_8003D22C(5, 0);
        setTextAt(obj->x1 + 15, obj->y1 - 18, 0x2020E0);
        func_8003CAE0(D_801209E0);
        func_8003D410();
        prim = (LINE_F2 *) D_8009C08C;
        prim->x0 = obj->x0;
        prim->y0 = obj->y0;
        prim->x1 = obj->x1;
        prim->y1 = obj->y1;
        *(s32 *) &prim->r0 = 0x40208020;
        {
            u8 *ot = D_8009C058;
            addPrimFast(ot + 0x74, prim, 3);
        }
        prim++;
        prim->x0 = obj->x1;
        prim->y0 = obj->y1;
        prim->x1 = obj->x1 + 60;
        D_8009C08C = (u8 *) prim;
        prim->y1 = obj->y1;
        *(s32 *) &prim->r0 = 0x40208020;
        {
            u8 *ot = D_8009C058;
            addPrimFast(ot + 0x74, prim, 3);
        }
        D_8009C08C = (u8 *) (prim + 1);
    }
    switch (obj->page)
    {
    case 4:
        func_8003D3B8();
        func_8003D22C(0, 0);
        setTextAt(0x3C, 0x136, 0x20E020);
        func_8003CAE0(D_801209E4);
        setTextAt(0x3C, 0x140, 0x20E020);
        func_8003CAE0(D_80120A14);
        setTextAt(0x3C, 0x14A, 0x20E020);
        func_8003CAE0(D_80120A48);
        func_8003D410();
        /* fallthrough */
    case 3:
        func_8003D3B8();
        func_8003D22C(0, 0);
        setTextAt(0x3C, 0x59, 0x20E020);
        func_8003CAE0(D_80120A68);
        setTextAt(0x3C, 0x63, 0x20E020);
        func_8003CAE0(D_80120A8C);
        setTextAt(0x3C, 0x6D, 0x20E020);
        func_8003CAE0(D_80120ABC);
        setTextAt(0x3C, 0x77, 0x20E020);
        func_8003CAE0(D_80120AEC);
        setTextAt(0x3C, 0x81, 0x20E020);
        func_8003CAE0(D_80120B1C);
        func_8003D410();
        /* fallthrough */
    case 2:
        func_8003D3B8();
        func_8003D22C(0, 0);
        setTextAt(0x3C, 0x41, 0x20E020);
        func_8003CAE0(D_80120B50);
        setTextAt(0x3C, 0x4D, 0x20E020);
        func_8003CAE0(D_80120B74);
        func_8003D410();
        /* fallthrough */
    case 1:
        func_8003D3B8();
        func_8003D22C(0, 0);
        setTextAt(0x3C, 0x33, 0x20E020);
        func_8003CAE0(D_80120B9C);
        func_8003D410();
        break;
    }
}

void *func_801271D0(void *arg0, s32 arg1)
{
    Bri1Obj_80126CFC *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(Bri1Obj_80126CFC), func_80126CFC, func_80126E30, 0);
    temp_v0->unk8 = 0;
    temp_v0->unkC = 0;
    temp_v0->unk10 = arg1;
    temp_v0->unk14 = 0x2A;
    temp_v0->unk0 = 0;
    temp_v0->unk2 = 0;
    temp_v0->unk4 = 0;
    temp_v0->unk6 = 0;
    return temp_v0;
}

u8 D_801209D4[12] IN_RODATA = { 0, 0, 0, 0, 208, 7, 0, 0, 0, 0, 0, 0 };

u8 D_801209E0[4] IN_RODATA = "ETA";

u8 D_801209E4[48] IN_RODATA = {
    67,  79,  77,  80,  76,  69,  77,  69,  78,  84,  32,  58,  32,  80,  108, 97,
    110, 101, 116, 129, 64,  99,  111, 114, 101, 129, 64,  101, 110, 101, 114, 103,
    121, 32,  32,  101, 120, 104, 97,  117, 115, 116, 101, 100, 46,  0,   0,   0,
};

u8 D_80120A14[52] IN_RODATA = " Huge power supplying system detected.Sub Weapon";

u8 D_80120A48[32] IN_RODATA = " Project TIMESHAFT carried out.";

u8 D_80120A68[36] IN_RODATA = " diameter             : 8,546(km)";

u8 D_80120A8C[48] IN_RODATA = " atmosphere           : oxygen   under 0.20%%";

u8 D_80120ABC[48] IN_RODATA = "                        ozone    under 0.01%%";

u8 D_80120AEC[48] IN_RODATA = "                        nitrogen under 3.01%%";

u8 D_80120B1C[52] IN_RODATA = "                        other general gas mounted";

u8 D_80120B50[36] IN_RODATA = " gravity acceleration : 6.52(m/s2)";

u8 D_80120B74[40] IN_RODATA = " inertial mass        : 3.9824(10e24kg)";

u8 D_80120B9C[20] IN_RODATA = "SIMPLE INSPECTION";
