#include "common.h"
#include "text_page.h"
#include "callout.h"
#include "callout2.h"
#include "debug.h"
#include "debug_matrix.h"

s32 D_80120ED8 IN_RODATA = 0;

void func_801286F4(Obj28_4 *arg0)
{
    switch (arg0->unk4)
    {
    case 0:
        if (--arg0->unkC <= 0)
        {
            arg0->unkC = 0xC;
            arg0->unk4++;
            arg0->unk24 = func_80127340(arg0, 0);
        }
        break;
    case 1:
        if (--arg0->unkC <= 0)
        {
            arg0->unkC = 0xB4;
            arg0->unk4++;
        }
        break;
    case 2:
        arg0->unk0 = 0;
        if (--arg0->unkC <= 0)
        {
            playSound(0, 4);
            arg0->unkC = 0x78;
            arg0->unk4++;
            if (arg0->unk24 != NULL)
            {
                TASK(arg0->unk24)->update = 0;
            }
            arg0->unk20 = func_80127114(arg0, 0);
        }
        if (--arg0->unk10 <= 0)
        {
            arg0->unk10 = 0x1E;
            arg0->unk0 = 1;
            arg0->unk14++;
            playSound(1, 0xC);
        }
        break;
    case 3:
        if (--arg0->unkC <= 0)
        {
            arg0->unkC = 0x3C;
            arg0->unk4++;
        }
        break;
    case 4:
        if (--arg0->unkC <= 0)
        {
            if (arg0 != NULL)
            {
                TASK(arg0)->update = 0;
            }
        }
        break;
    }
    switch (arg0->unk8)
    {
    case 0:
        if (--arg0->unk18 <= 0)
        {
            arg0->unk10 = 3;
            arg0->unk8++;
            playSound(1, 5);
        }
        break;
    case 1:
        if (--arg0->unk18 <= 0)
        {
            arg0->unk10 = 3;
            arg0->unk8++;
        }
        break;
    case 2:
        if (--arg0->unk18 <= 0)
        {
            arg0->unk10 = 3;
            arg0->unk8++;
        }
        break;
    case 3:
        if (--arg0->unk18 <= 0)
        {
            arg0->unk10 = 3;
            arg0->unk8++;
        }
        break;
    case 4:
        if (arg0->unk4 == 3)
        {
            arg0->unk8++;
        }
        break;
    case 5:
        break;
    }
}

static __inline__ void setTextAt(s32 x, s32 y, s32 color)
{
    func_8003D2EC(color);
    func_8003D194(x, y);
}

u8 D_80120F0C[36] IN_RODATA = " diameter             : checking";

u8 D_80120F30[44] IN_RODATA = " atmosphere           : oxygen   checking";

u8 D_80120F5C[44] IN_RODATA = "                        ozone    checking";

u8 D_80120F88[44] IN_RODATA = "                        others   checking";

u8 D_80120FB4[36] IN_RODATA = " gravity acceleration : checking";

u8 D_80120FD8[36] IN_RODATA = " inertial mass        : checking";

u8 D_80120FFC[20] IN_RODATA = "QUICK INSPECTION";

u8 D_80121010[40] IN_RODATA = "COMPLEMENT : Final caution level being";

u8 D_80121038[36] IN_RODATA = " diameter             : 8,546(km)";

u8 D_8012105C[48] IN_RODATA = " atmosphere           : oxygen   under 0.21%%";

u8 D_8012108C[48] IN_RODATA = "                        ozone    under 0.01%%";

u8 D_801210BC[36] IN_RODATA = " gravity acceleration : 6.52(m/s2)";

u8 D_801210E0[40] IN_RODATA = " inertial mass        : 3.9824(10e24kg)";

u8 D_80121108[12] IN_RODATA = "ANALYZING";

u8 D_80121114[4] IN_RODATA = ".";

u8 D_80121118[12] IN_RODATA = "RECOGNITION";

void func_801289C4(Bri2TextPage *obj)
{
    s32 i;

    switch (obj->page)
    {
    case 3:
    case 4:
        func_8003D3B8();
        func_8003D22C(0, 0);
        setTextAt(0x3C, 0x59, 0x20E020);
        func_8003CAE0(D_80120F0C);
        setTextAt(0x3C, 0x63, 0x20E020);
        func_8003CAE0(D_80120F30);
        setTextAt(0x3C, 0x6D, 0x20E020);
        func_8003CAE0(D_80120F5C);
        setTextAt(0x3C, 0x77, 0x20E020);
        func_8003CAE0(D_80120F88);
        func_8003D410();
        /* fallthrough */
    case 2:
        func_8003D3B8();
        func_8003D22C(0, 0);
        setTextAt(0x3C, 0x41, 0x20E020);
        func_8003CAE0(D_80120FB4);
        setTextAt(0x3C, 0x4D, 0x20E020);
        func_8003CAE0(D_80120FD8);
        func_8003D410();
        goto last;
    case 5:
        func_8003D3B8();
        func_8003D22C(0, 0);
        setTextAt(0x3C, 0x136, 0x20E020);
        func_8003CAE0(D_80121010);
        func_8003D410();
        func_8003D3B8();
        func_8003D22C(0, 0);
        setTextAt(0x3C, 0x59, 0x20E020);
        func_8003CAE0(D_80121038);
        setTextAt(0x3C, 0x63, 0x20E020);
        func_8003CAE0(D_8012105C);
        setTextAt(0x3C, 0x6D, 0x20E020);
        func_8003CAE0(D_8012108C);
        setTextAt(0x3C, 0x77, 0x20E020);
        func_8003CAE0(D_80120F88);
        func_8003D410();
        func_8003D3B8();
        func_8003D22C(0, 0);
        setTextAt(0x3C, 0x41, 0x20E020);
        func_8003CAE0(D_801210BC);
        setTextAt(0x3C, 0x4D, 0x20E020);
        func_8003CAE0(D_801210E0);
        func_8003D410();
        /* fallthrough */
    case 1:
    last:
        func_8003D3B8();
        func_8003D22C(0, 0);
        setTextAt(0x3C, 0x33, 0x20E020);
        func_8003CAE0(D_80120FFC);
        func_8003D410();
        break;
    }
    func_8003D3B8();
    func_8003D22C(5, 0);
    setTextAt(0x1E0, 0x96, 0x2020E0);
    func_8003CAE0(D_80121108);
    func_8003D410();
    switch (obj->step)
    {
    case 2:
        func_8003D3B8();
        func_8003D22C(5, 0);
        for (i = 0; i < obj->dots; i++)
        {
            setTextAt(0x1E0 + i * 10, 0xC8, 0x2020E0);
            func_8003CAE0(D_80121114);
        }
        func_8003D410();
        break;
    case 3:
    case 4:
        func_8003D3B8();
        func_8003D22C(5, 0);
        setTextAt(0x1E0, 0xC8, 0x2020E0);
        func_8003CAE0(D_80121118);
        func_8003D410();
        break;
    }
}

void *func_80128DD8(void *arg0, s32 arg1)
{
    Obj28_4 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(Obj28_4), func_801286F4, func_801289C4, 0);
    temp_v0->unk4 = 0;
    temp_v0->unkC = arg1;
    temp_v0->unk10 = 0x1E;
    temp_v0->unk14 = 0;
    temp_v0->unk8 = 0;
    temp_v0->unk18 = 0x1E;
    temp_v0->unk0 = 0;
    temp_v0->unk20 = 0;
    temp_v0->unk24 = 0;
    return temp_v0;
}
