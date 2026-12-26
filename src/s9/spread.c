#include "common.h"
#include "spread.h"
#include "debug.h"
#include "debug_matrix.h"

s32 D_80120760[10] IN_RODATA = {
    0x3A8080FF, 0x3A6363E2, 0x3A4747C6, 0x3A2A2AAA, 0x3A0E0E8E,
    0x3A000071, 0x3A000057, 0x3A00003E, 0x3A000025, 0x3A000000,
};

S9Obj_80120788 D_80120788 IN_RODATA = { { 96, 7, 18, 128 }, 0 };

u8 D_80120790[24] IN_RODATA = {
    255, 255, 192, 58, 0, 8, 0, 0, 0, 2, 0, 0, 4, 0, 0, 0, 22, 0, 0, 0, 2, 0, 0, 0
};

void func_80127880(void *arg0, Vec3 *arg1, Vec3 *arg2)
{
    S9Obj_80127880 *t;
    s32 i;
    Vec3 *pos;
    S9Obj_80127A28_2 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(S9Obj_80127A28_2), func_80127A28, func_80127CAC, func_80127CD8);
    temp_v0->unk0 = 0;
    temp_v0->unk4 = 0;
    temp_v0->unk8 = 0;
    temp_v0->unkC = 0;
    temp_v0->unk10 = 0;
    temp_v0->unk14 = 0;
    temp_v0->unk18 = arg1->x;
    temp_v0->unk1C = arg1->y;
    temp_v0->unk20 = arg1->z;
    temp_v0->unkC = arg2->x;
    temp_v0->unk10 = arg2->y;
    temp_v0->unk14 = arg2->z;
    temp_v0->unk24 = (s32 *) &D_80120788;
    temp_v0->unk28 = 0xA;
    temp_v0->unk30 = 0;
    temp_v0->unk34 = D_80120788.unk4;
    temp_v0->unk36 = 0;
    t = (S9Obj_80127880 *) &temp_v0->unk24;
    pos = (Vec3 *) (&temp_v0->unk18);
    temp_v0->unk2C = func_8007A53C((0xA << temp_v0->unk34) * 0xC);
    i = 0;
    if (i < (temp_v0->unk28 << temp_v0->unk34))
    {
        do
        {
            Vec3 *p = (Vec3 *) (i * 0xC + (s32) t->unk8);
            p->x = pos->x;
            p->y = pos->y;
            p->z = pos->z;
            i++;
        } while (i < (t->unk4 << t->unk10));
    }
    temp_v0->unk38 = 1;
    temp_v0->unk39 = 0;
    temp_v0->unk3A = 0;
    temp_v0->unk3B = 0;
    temp_v0->unk3C = 0x64;
    temp_v0->unk3E = 0;
    temp_v0->unk40 = 0;
    temp_v0->unk44 = 0;
    temp_v0->unk48 = (void *) (&temp_v0->unk18);
    temp_v0->unk4C = 0x300;
    temp_v0->unk50 = 1;
    temp_v0->unk54 = 0x78;
    temp_v0->unk58 = 0;
}

void func_80127A28(S9Obj_80127A28_2 *arg0)
{
    void *box;
    Obj20 *list;
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_a2;
    s32 temp_v0_2;
    u8 temp_s0;
    S9Obj_80127A28 *temp_a1_2;
    void *temp_s0_2;
    void *temp_s0_4;
    Vec3 *temp_v0_4;

    if (arg0->unk58 == 0)
    {
        temp_s0 = arg0->unk39;
        if (temp_s0 == 1)
        {
            func_80064F04(arg0, (Vec3 *) (&arg0->unk18), D_80015A24, 0x34);
            arg0->unk58 = (s32) temp_s0;
        }
        temp_s0_2 = &arg0->unk18;
        if (func_8003B8D8(temp_s0_2) == 0)
        {
            playSoundCycleB(temp_s0_2, 2, 3);
            temp_s0_4 = &arg0->unk18;
            func_8005E340(arg0, temp_s0_4, (s32) D_80120790);
            func_800733D0(arg0, temp_s0_4, (s32) D_80016FD0);
            arg0->unk54 = 0;
            arg0->unk58 = 1;
        }
    }
    temp_v0_2 = arg0->unk54;
    if (temp_v0_2 <= 0)
    {
        if (isPast(++arg0->unk36, arg0->unk28 - 1))
        {
            TASK(arg0)->update = 0;
            return;
        }
        goto block_15;
    }
    arg0->unk54 = (s32) (temp_v0_2 - 1);
    if (arg0->unk58 == 0)
    {
        box = &arg0->unk38;
        arg0->unk39 = 0U;
        if (!(arg0->unk3A & 2))
        {
            list = &D_800A7EF8;
            arg0->unk44 = list->unk10;
            list->unk10 = box;
        }
    }
block_15:
    temp_a0 = arg0->unk0;
    temp_a1 = arg0->unk4;
    temp_a2 = arg0->unk8;
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
    arg0->unkC += temp_a0;
    arg0->unk10 += temp_a1;
    arg0->unk14 += temp_a2;
    temp_a1_2 = (S9Obj_80127A28 *) &arg0->unk24;
    arg0->unk18 += ((s32) arg0->unkC >> 0xC);
    arg0->unk1C += ((s32) arg0->unk10 >> 0xC);
    arg0->unk20 += ((s32) arg0->unk14 >> 0xC);
    if (--arg0->unk30 < 0)
    {
        arg0->unk30 = (s32) ((arg0->unk28 << arg0->unk34) - 1);
    }
    temp_v0_4 = (Vec3 *) ((temp_a1_2->unkC * 0xC) + temp_a1_2->unk8);
    temp_v0_4->x = arg0->unk18;
    temp_v0_4->y = arg0->unk1C;
    temp_v0_4->z = arg0->unk20;
}

void func_80127CAC(S9Obj_80127A28_2 *arg0)
{
    func_8004B9D8(&arg0->unk24, 0x40, *arg0->unk24);
}

void func_80127CD8(S9Obj_80127CD8 *arg0)
{
    func_8007A6BC(arg0->unk2C);
}
