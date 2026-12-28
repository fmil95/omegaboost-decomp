#include "common.h"
#include "script.h"
#include "debug.h"
#include "debug_matrix.h"

Obj4C_2 *D_801397D0 FILE_BSS = 0;

void func_8013932C(void *arg0)
{
    void *temp_s1;
    Obj4C_2 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(Obj4C_2), func_80139424, func_80139640, 0);
    temp_s1 = (u8 *) temp_v0 + 0x14;
    D_801397D0 = temp_v0;
    func_8007129C(temp_s1, (s32) D_80123E74, 1, (s32) D_80123E84, 1);
    temp_v0->unk24 = (ScriptEntry *) D_80123DB0;
    temp_v0->unk0 = 3;
    temp_v0->unk1 = 0;
    temp_v0->unk2 = 0;
    temp_v0->unk3 = 0;
    temp_v0->unk4 = 0;
    temp_v0->unk6 = 0;
    temp_v0->unk8 = 0;
    temp_v0->unkC = 0;
    temp_v0->unk10 = temp_s1;
    temp_v0->unk28 = 1;
    temp_v0->unk2C = (s32) temp_v0->unk24->distance;
    temp_v0->unk30 = 0;
    temp_v0->unk34 = 0;
    temp_v0->unk38 = 0;
    temp_v0->unk3C = 0;
    D_8009C030->unk4C = 0x400;
    D_8009C030->unk48 = temp_s1;
    temp_v0->unk44 = 0x62081616;
    temp_v0->unk40 = 0;
    temp_v0->unk48 = 0;
}

void func_80139424(Obj4C_2 *arg0)
{
    s32 (*temp_v0_2)(void *);
    s32 temp_v0;
    s32 temp_v0_3;
    s32 temp_v1;
    s32 temp_v1_2;
    ScriptEntry *temp_s1;
    if (arg0->unk48 == 0)
    {
        RenderStack *p = &D_800A7CD0;
        RenderState *slot;
        slot = &p->states[p->top];
        slot->unk4 = arg0->unk3C + 0x40;
        slot->unk6 = 0x4000;
        arg0->unk3C = (arg0->unk3C + (D_8009C030->unk4C >> 8)) & 0x7F;
    }
    if (arg0->unk34 == 0)
    {
        temp_v0 = arg0->unk30;
        if (temp_v0 == 0)
        {
            temp_v1 = arg0->unk2C;
            if (((temp_v1 > 0) && (D_8009C064->pos.z >= temp_v1)) ||
                ((temp_v1 < 0) && (TASK(arg0)->children == 0)))
            {
                temp_s1 = (ScriptEntry *) ((arg0->unk28 * 8) + (s32) arg0->unk24);
                temp_v0_2 = temp_s1->func;
                if (temp_v0_2 == NULL)
                {
                    arg0->unk30 = 0x5A;
                }
                else
                {
                    temp_v0_2(arg0);
                    temp_v1_2 = temp_s1->distance;
                    if (temp_v1_2 < 0)
                    {
                        arg0->unk2C = temp_v1_2;
                    }
                    else
                    {
                        arg0->unk2C = (s32) (arg0->unk2C + temp_v1_2);
                    }
                    arg0->unk28 = (s32) (arg0->unk28 + 1);
                }
            }
        }
        else
        {
            temp_v0_3 = temp_v0 - 1;
            arg0->unk30 = temp_v0_3;
            if (temp_v0_3 == 0)
            {
                func_80034104(D_8009C064);
                arg0->unk34 = 1;
            }
        }
        if (arg0->unk38 == 0)
        {
            arg0->unk1 = 0;
            if (!(arg0->unk2 & 2))
            {
                D_800A7F10 = (Obj38 *) arg0;
            }
        }
    }
}

void func_801395C4(void)
{
    TASK(D_801397D0)->draw = func_80139730;
}

void func_801395DC(void)
{
    TASK(D_801397D0)->draw = func_80139668;
    D_8009C030->unk4C = 0;
    D_8009C030->unk48 = 0;
    D_801397D0->unk38 = 1;
    func_80063D70(D_8009C064);
}

void func_8013962C(void)
{
    D_801397D0->unk48 = 1;
}

void func_80139640(s32 arg0)
{
    func_80070EA8(arg0 + 0x14);
    func_80074B90(0x60000000);
}

void func_80139668(Obj4C_3 *arg0)
{
    u8 *ot;
    ModeTile *prim;

    if (arg0->unk48 != 0)
    {
        arg0->unk44 =
            func_80079AF4(0x62304040, 0x62403040U, (*(s16 **) PSX_SPAD(0x1F80039C))[((u32) arg0->unk40 >> 0x13)]);
        arg0->unk40 = (u32) (arg0->unk40 + 0x02222222);
    }
    prim = (ModeTile *) D_8009C08C;
    *(s32 *) &prim->r0 = arg0->unk44;
    *(s32 *) &prim->x0 = VIEW_LEFT & 0xFFFF;
    *(s32 *) &prim->w = VIEW_SIZE;
    prim->tpage = 0xE1000240;
    ot = D_8009C058;
    addPrimFast(ot + 0x8C, prim, 4);
    D_8009C08C = (u8 *) (prim + 1);
}

void func_80139730(Obj4C_3 *arg0)
{
    func_80070EA8((u8 *) arg0 + 0x14);
    func_80139668(arg0);
}

u8 D_80123DB0[64] IN_RODATA = {
    100, 146, 19, 128, 0,   128, 2,   0,   108, 146, 19, 128, 255, 255, 255, 255,
    172, 146, 19, 128, 255, 255, 255, 255, 204, 146, 19, 128, 255, 255, 255, 255,
    236, 146, 19, 128, 255, 255, 255, 255, 140, 146, 19, 128, 0,   0,   2,   0,
    12,  147, 19, 128, 255, 255, 255, 255, 0,   0,   0,  0,   156, 255, 255, 255,
};

const char D_80123DF0[] IN_RODATA = "(%4d)\n";

const char D_80123DF8[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80123E08[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80123E1C[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80123E34[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80123E48[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80123E5C[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_80123E74[16] IN_RODATA = { 0, 32, 0, 0, 160, 244, 1, 0, 0, 0, 0, 0, 128, 128, 128, 0 };

u8 D_80123E84[16] IN_RODATA = { 0, 0, 0, 0, 85, 0, 0, 0, 0, 255, 128, 82, 0, 0, 0, 0 };
