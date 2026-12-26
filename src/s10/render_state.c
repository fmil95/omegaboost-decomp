#include "common.h"
#include "render_state.h"
#include "rain.h"
#include "script.h"
#include "debug.h"
#include "debug_matrix.h"

s32 D_80123848[4] IN_RODATA = { 41, 0x62FFFFFF, 30, 136 };

s32 D_80123858[5] IN_RODATA = { 40, 0x62FFFFFF, 0, 273, 0 };

void func_801342A4(S10Obj_801342A4 *arg0)
{
    u8 color[8];

    switch (arg0->unk0)
    {
    case 0:
        arg0->unk4 = 0;
        arg0->unk0++;
        func_801395C4();
    case 1:
        if (--arg0->unk4 < 0)
        {
            arg0->unk8 = func_80134500(arg0);
            D_8009C030->unk4C = 0x800;
            arg0->unk4 = 0x5A;
            arg0->unk0++;
        }
        break;
    case 2:
        if (--arg0->unk4 < 0)
        {
            func_800579BC(D_8009C064, D_80123848);
            arg0->unk4 = 0x1E;
            arg0->unk0++;
        }
        break;
    case 3:
        if (arg0->unkC > 0)
        {
            arg0->unkC -= 2;
            if (arg0->unkC < 0)
            {
                arg0->unkC = 0;
            }
            {
                s32 v = arg0->unkC;

                color[1] = 0;
                color[3] = 0;
                color[0] = v;
                color[2] = v;
            }
            DsMix((DslATV *) color);
        }
        if (--arg0->unk4 < 0)
        {
            func_80076CD4();
            TASK(arg0->unk8)->update = 0;
            arg0->unk8 = 0;
            arg0->unk4 = 0x18;
            arg0->unk0++;
        }
        break;
    case 4:
        if (--arg0->unk4 < 0)
        {
            func_800579BC(D_8009C064, D_80123858);
            func_801395DC();
            arg0->unk4 = 0x78;
            arg0->unk0++;
            D_8009C064->unk7F0 = 1;
            {
                s32 v = D_800A7E70.unk0;

                color[1] = 0;
                color[3] = 0;
                color[0] = v;
                color[2] = v;
            }
            DsMix((DslATV *) color);
            {
                RenderStack *p = &D_800A7CD0;
                __typeof__(p->states[0]) *slot = &p->states[p->top];

                slot->triColor = 0x26004040;
                slot->quadColor = 0x2E004040;
            }
        }
        break;
    case 5:
        if (--arg0->unk4 < 0)
        {
            TASK(arg0)->update = 0;
        }
        break;
    }
}

void func_801344B4(void *arg0)
{
    Vec4 *p;

    p = func_8007A198(arg0, sizeof(S10Obj_801342A4), func_801342A4, 0, 0);
    p->x = 0;
    p->y = 0;
    p->z = 0;
    p->w = D_800A7E70.unk0;
}
