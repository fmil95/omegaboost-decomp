#include "common.h"
#include "spread2.h"
#include "debug.h"
#include "debug_matrix.h"

s32 D_80122348[10] IN_RODATA = {
    0x3A8080FF, 0x3A6363E2, 0x3A4747C6, 0x3A2A2AAA, 0x3A0E0E8E,
    0x3A000071, 0x3A000057, 0x3A00003E, 0x3A000025, 0x3A000000,
};

S6Obj_80122370 D_80122370 IN_RODATA = { { 72, 35, 18, 128 }, 0 };

void func_8013A938(void *arg0, Vec3 *arg1, S6Obj_8013A938 *arg2)
{
    S6Obj_8013A938_2 *t;
    s32 i;
    S6Obj_8013AAB0_2 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(S6Obj_8013AAB0_2), func_8013AAB0, func_8013ACAC, func_8013ACD8);
    temp_v0->unk0 = arg1->x;
    temp_v0->unk4 = arg1->y;
    temp_v0->unk8 = arg1->z;
    func_8007897C((Vec3 *) &temp_v0->unkC, 0x888, arg2->unk0, arg2->unk4);
    temp_v0->unk18 = (s32 *) &D_80122370;
    temp_v0->unk1C = 0xA;
    temp_v0->unk24 = 0;
    temp_v0->unk28 = D_80122370.unk4;
    temp_v0->unk2A = 0;
    t = (S6Obj_8013A938_2 *) &temp_v0->unk18;
    temp_v0->unk20 = func_8007A53C((0xA << temp_v0->unk28) * 0xC);
    i = 0;
    if (i < (temp_v0->unk1C << temp_v0->unk28))
    {
        do
        {
            Vec3 *p = (Vec3 *) (i * 0xC + (s32) t->unk8);
            p->x = ((Vec3 *) (temp_v0))->x;
            p->y = ((Vec3 *) (temp_v0))->y;
            p->z = ((Vec3 *) (temp_v0))->z;
            i++;
        } while (i < (t->unk4 << t->unk10));
    }
    temp_v0->unk2C = 1;
    temp_v0->unk2D = 0;
    temp_v0->unk2E = 0;
    temp_v0->unk2F = 0;
    temp_v0->unk30 = 0x32;
    temp_v0->unk32 = 0;
    temp_v0->unk34 = 0;
    temp_v0->unk38 = 0;
    temp_v0->unk3C = temp_v0;
    temp_v0->unk40 = 0x400;
    temp_v0->unk44 = 1;
    temp_v0->unk48 = 0x78;
    temp_v0->unk4C = 0;
}

void func_8013AAB0(S6Obj_8013AAB0_2 *arg0)
{
    void *box;
    Obj20 *list;
    s32 temp_v0_2;
    S6Obj_8013AAB0 *temp_a0;
    Vec3 *temp_v0_4;

    if ((arg0->unk4C == 0) && (arg0->unk2D == 1))
    {
        func_80064F04(arg0, (Vec3 *) arg0, D_80015A24, 0x34);
        playSoundCycleB(arg0, 2, 3);
        arg0->unk4C = 1;
    }
    temp_v0_2 = arg0->unk48;
    if (temp_v0_2 <= 0)
    {
        if (isPast(++arg0->unk2A, arg0->unk1C - 1))
        {
            TASK(arg0)->update = 0;
            return;
        }
        goto block_13;
    }
    arg0->unk48 = (s32) (temp_v0_2 - 1);
    if (arg0->unk4C == 0)
    {
        box = &arg0->unk2C;
        arg0->unk2D = 0U;
        if (!(arg0->unk2E & 2))
        {
            list = &D_800A7EF8;
            arg0->unk38 = list->unk10;
            list->unk10 = box;
        }
    }
block_13:
    arg0->unk0 += arg0->unkC;
    arg0->unk4 += arg0->unk10;
    temp_a0 = (S6Obj_8013AAB0 *) &arg0->unk18;
    arg0->unk8 += arg0->unk14;
    if (--arg0->unk24 < 0)
    {
        arg0->unk24 = (s32) ((arg0->unk1C << arg0->unk28) - 1);
    }
    temp_v0_4 = (Vec3 *) ((temp_a0->unkC * 0xC) + temp_a0->unk8);
    temp_v0_4->x = arg0->unk0;
    temp_v0_4->y = arg0->unk4;
    temp_v0_4->z = arg0->unk8;
}

void func_8013ACAC(S6Obj_8013AAB0_2 *arg0)
{
    func_8004B9D8(&arg0->unk18, 0x40, *arg0->unk18);
}

void func_8013ACD8(S6Obj_8013ACD8 *arg0)
{
    func_8007A6BC(arg0->unk20);
}
