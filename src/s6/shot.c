#include "common.h"
#include "shot.h"
#include "debug.h"
#include "debug_matrix.h"

u8 D_80120D88[8] IN_RODATA = { 128, 128, 128, 58, 0, 0, 0, 58 };

u8 D_80120D90[8] IN_RODATA = { 255, 16, 16, 58, 128, 16, 16, 58 };

void func_80129DB0(void *arg0, Vec3 *arg1, Vec3 *arg2, S6Obj_80129DB0 *arg3)
{
    u32 temp5;
    s32 temp3;
    s32 temp1;
    u32 temp2;
    s32 temp6;
    s32 temp4;
    s32 temp_v1;
    S6Obj_80129F28 *temp_v0;

    temp_v0 = func_8007A104(arg0, sizeof(S6Obj_80129F28), func_80129F28, func_8012A0BC, 0);
    temp_v0->unk0 = (arg1->x);
    temp_v0->unk4 = arg1->y;
    temp5 = arg1->z;
    temp_v0->unk8 = temp5;
    func_8007897C(&temp_v0->unkC, arg3->unk8, arg2->x, arg2->y);
    temp_v0->unk18 = arg2->x;
    temp_v0->unk1C = arg2->y;
    temp1 = arg2->z;
    temp_v0->unk40 = 0;
    temp4 = temp1;
    temp_v0->unk20 = temp4;
    temp_v0->unk44 = 0;
    temp_v0->unk54 = arg3->unk8;
    temp_v0->unk50 = (s32) -arg3->unk4;
    temp_v0->unk4C = 0;
    temp_v1 = arg3->unk0;
    temp_v0->unk24 = 1;
    temp_v0->unk28 = 0x32;
    temp_v0->unk25 = 0;
    temp_v0->unk26 = 0;
    temp_v0->unk27 = 0;
    temp_v0->unk2A = 0;
    temp_v0->unk2C = 0;
    temp_v0->unk48 = temp_v1;
    temp_v0->unk30 = 0;
    temp_v0->unk34 = temp_v0;
    temp_v0->unk38 = temp_v1;
    temp_v0->unk3C = 1;
    temp3 = arg3->unkC;
    temp2 = temp3;
    temp6 = temp2;
    temp_v0->unk5C = 0;
    temp_v0->unk58 = temp6;
    playSoundAtB(arg1, 2, 2);
}

void func_80129F28(S6Obj_80129F28 *arg0)
{
    void *box;
    Obj20 *list;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v1;

    if (arg0->unk5C == 0)
    {
        if (arg0->unk25 == 1)
        {
            func_80064F04((s32) arg0, arg0, (s32) D_80015A24, 0x34);
            playSoundAtB(arg0, 2, (s32) (D_8009C018 + 3));
            temp_v0 = (s32) D_8009C018 + 1;
            D_8009C018 = temp_v0;
            if (temp_v0 >= 3)
            {
                D_8009C018 = 0;
            }
            arg0->unk5C = 1;
        }
        box = &arg0->unk24;
        arg0->unk25 = 0U;
        if (!(arg0->unk26 & 2))
        {
            list = &D_800A7EF8;
            arg0->unk30 = list->unk10;
            list->unk10 = (s32) box;
        }
    }
    temp_v1 = arg0->unk4C;
    if (arg0->unk50 < temp_v1)
    {
        arg0->unk4C = (s32) (temp_v1 - arg0->unk54);
        func_8007A030((s32) (&arg0->unk40), (s32) (s16) arg0->unk4C, arg0->unk18, arg0->unk1C);
    }
    temp_v0_2 = arg0->unk58 - 1;
    arg0->unk58 = temp_v0_2;
    if (temp_v0_2 < 0)
    {
        TASK(arg0)->update = 0;
        return;
    }
    arg0->unk0 = (s32) (arg0->unk0 + arg0->unkC);
    arg0->unk4 = (s32) (arg0->unk4 + arg0->unk10);
    arg0->unk8 = (s32) (arg0->unk8 + arg0->unk14);
}

void func_8012A0BC(S6Obj_80129F28 *arg0)
{
    s32 temp_a3;
    s32 temp_s1;
    s32 temp_v0;

    temp_s1 = &arg0->unk40;
    temp_a3 = (s32) arg0->unk48 / 2;
    func_8005911C(D_80120D88, (s32) arg0, temp_s1, (temp_a3 << 0x10) | temp_a3);
    temp_v0 = arg0->unk48;
    func_8005911C(D_80120D90, (s32) arg0, temp_s1, (temp_v0 << 0x10) | temp_v0);
}
