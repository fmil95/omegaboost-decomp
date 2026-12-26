#include "common.h"
#include "spread.h"
#include "debug.h"
#include "debug_matrix.h"

s32 D_80120EB4[20] IN_RODATA = {
    0x3A4080FF, 0x3A4080FF, 0x3A4080FF, 0x3A4080FF, 0x3A4080FF, 0x3A4080FF, 0x3A4080FF,
    0x3A4080FF, 0x3A4080FF, 0x3A4080FF, 0x3A4080FF, 0x3A4080FF, 0x3A4080FF, 0x3A366DDA,
    0x3A2D5BB6, 0x3A244991, 0x3A1B366D, 0x3A122448, 0x3A091224, 0x3A000000,
};

S6Obj_80120F04 D_80120F04 IN_RODATA = { { 180, 14, 18, 128 }, 0 };

void func_8012B0BC(void *arg0, Vec3 *arg1, S6Obj_8012B0BC *arg2)
{
    S6Obj_8012B0BC_2 *t;
    s32 i;
    S6Obj_8012B264_2 *temp_v0;

    temp_v0 = func_8007A104(arg0, sizeof(S6Obj_8012B264_2), func_8012B264, func_8012B570, func_8012B5E8);
    temp_v0->unk0 = 0;
    temp_v0->unk4 = 0;
    temp_v0->unk8 = 0;
    temp_v0->unkC = 0;
    temp_v0->unk10 = 0;
    temp_v0->unk14 = 0;
    temp_v0->unk18 = arg1->x;
    temp_v0->unk1C = arg1->y;
    temp_v0->unk20 = arg1->z;
    temp_v0->unk24 = (s32 *) &D_80120F04;
    temp_v0->unk28 = 0x14;
    temp_v0->unk30 = 0;
    temp_v0->unk34 = D_80120F04.unk4;
    temp_v0->unk36 = 0;
    t = (S6Obj_8012B0BC_2 *) &temp_v0->unk24;
    temp_v0->unk2C = func_8007A53C((0x14 << temp_v0->unk34) * 0xC);
    i = 0;
    if (i < (temp_v0->unk28 << temp_v0->unk34))
    {
        do
        {
            Vec3 *p = (Vec3 *) (i * 0xC + (s32) t->unk8);
            p->x = ((Vec3 *) (arg1))->x;
            p->y = ((Vec3 *) (arg1))->y;
            p->z = ((Vec3 *) (arg1))->z;
            i++;
        } while (i < (t->unk4 << t->unk10));
    }
    temp_v0->unk38 = 1;
    temp_v0->unk39 = 0;
    temp_v0->unk3A = 0;
    temp_v0->unk3B = 0;
    temp_v0->unk3C = 0x19;
    temp_v0->unk3E = 0;
    temp_v0->unk40 = 0;
    temp_v0->unk44 = 0;
    temp_v0->unk48 = (void *) (&temp_v0->unk18);
    temp_v0->unk4C = 0x100;
    temp_v0->unk50 = 1;
    func_8007897C((Vec3 *) &temp_v0->unkC, 0x1AAAAA, arg2->unk0, arg2->unk4);
    temp_v0->unk54 = 0x40;
    temp_v0->unk58 = 6;
    temp_v0->unk5C = 0;
}

void func_8012B264(S6Obj_8012B264_2 *arg0)
{
    void *box;
    Obj20 *list;
    s32 temp_a1;
    s32 temp_v1;
    S6Obj_8012B264 *temp_a1_3;
    void *temp_s0;
    Vec3 *temp_v0_3;

    if ((arg0->unk5C == 0) && (arg0->unk39 != 0))
    {
        temp_s0 = &arg0->unk18;
        {
            arg0->unk5C = 1;
            func_80064F04(arg0, temp_s0, D_80015A24, 0x34);
            playSoundCycleB(temp_s0, 2, 3);
            arg0->unk54 = -0x20;
        }
    }
    temp_v1 = arg0->unk54;
    if (temp_v1 >= 0)
    {
        temp_a1 = arg0->unk58;
        if (temp_v1 == (1 << temp_a1))
        {
            if (temp_v1 >= 8)
            {
                arg0->unk0 = (s32) (((s32) ((D_8009C064->pos.x - arg0->unk18) << 0xC) >> (temp_a1 * 2 - 1)) -
                                    ((s32) arg0->unkC >> (temp_a1 - 1)));
                arg0->unk4 = (s32) (((s32) ((D_8009C064->pos.y - arg0->unk1C) << 0xC) >> (temp_a1 * 2 - 1)) -
                                    ((s32) arg0->unk10 >> (temp_a1 - 1)));
                arg0->unk8 = (s32) (((s32) ((D_8009C064->pos.z - arg0->unk20) << 0xC) >> (temp_a1 * 2 - 1)) -
                                    ((s32) arg0->unk14 >> (temp_a1 - 1)));
            }
            arg0->unk58--;
        }
        goto block_15;
    }
    if (temp_v1 < -0xE)
    {
        if (isPast(++arg0->unk36, arg0->unk28 - 1))
        {
            TASK(arg0)->update = 0;
            return;
        }
    }
block_15:
    arg0->unk54--;
    arg0->unkC += arg0->unk0;
    arg0->unk10 += arg0->unk4;
    arg0->unk14 += arg0->unk8;
    temp_a1_3 = (S6Obj_8012B264 *) &arg0->unk24;
    arg0->unk18 += ((s32) arg0->unkC >> 0xC);
    arg0->unk1C += ((s32) arg0->unk10 >> 0xC);
    arg0->unk20 += ((s32) arg0->unk14 >> 0xC);
    if (--arg0->unk30 < 0)
    {
        arg0->unk30 = (s32) ((arg0->unk28 << arg0->unk34) - 1);
    }
    temp_v0_3 = (Vec3 *) ((temp_a1_3->unkC * 0xC) + temp_a1_3->unk8);
    temp_v0_3->x = arg0->unk18;
    temp_v0_3->y = arg0->unk1C;
    temp_v0_3->z = arg0->unk20;
    if (arg0->unk5C == 0)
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
}

void func_8012B570(S6Obj_8012B264_2 *arg0)
{
    void *temp_s0;

    func_8004B9D8(&arg0->unk24, 0x10, *arg0->unk24);
    temp_s0 = &arg0->unk18;
    if (arg0->unk54 >= -0xE)
    {
        func_8005D88C(temp_s0, 0x3A2080FF, 0x3A000000, 0x200);
        func_8005D88C(temp_s0, 0x3A2080FF, 0x3A000000, 0x100);
    }
}

void func_8012B5E8(S6Obj_8012B5E8 *arg0)
{
    func_8007A6BC((void *) arg0->unk2C);
}
