#include "common.h"
#include "target.h"
#include "boss.h"
#include "debug.h"
#include "debug_matrix.h"

s32 D_80121274[2] IN_RODATA = { 0x3AFFFFFF, 0x3A101010 };

s32 D_8012127C[2] IN_RODATA = { 0x3A10C0FF, 0x3A106080 };

void func_80125A6C(S10Obj_80125A6C *arg0)
{
    void *box;
    Obj20 *list;
    s32 temp_v0;
    s32 temp_v0_2;

    arg0->unk0 = (s32) (arg0->unk0 + arg0->unkC);
    arg0->unk4 = (s32) (arg0->unk4 + arg0->unk10);
    arg0->unk8 = (s32) (arg0->unk8 + arg0->unk14);
    if ((arg0->unk40 == 0) && (arg0->unk21 != 0))
    {
        func_800735E0(arg0, (Vec3 *) arg0, D_80017058);
        playSoundAtB(arg0, 1, (s32) (D_8009C018 + 0xF));
        temp_v0 = (s32) D_8009C018 + 1;
        D_8009C018 = temp_v0;
        if (temp_v0 >= 3)
        {
            D_8009C018 = 0;
        }
        arg0->unk40 = 1;
    }
    temp_v0_2 = arg0->unk3C - 1;
    arg0->unk3C = temp_v0_2;
    if (temp_v0_2 >= 0)
    {
        if (arg0->unk40 == 0)
        {
            box = &arg0->unk20;
            arg0->unk21 = 0U;
            if (!(arg0->unk22 & 2))
            {
                list = &D_800A7EF8;
                arg0->unk2C = list->unk10;
                list->unk10 = box;
            }
        }
        if (func_80134284() == 0)
        {
            goto block_12;
        }
    }
    else
    {
    block_12:
        TASK(arg0)->update = 0;
    }
}

void func_80125BDC(void *arg0, Vec3 *arg1, Vec3 *arg2)
{
    S10Obj_80125A6C *temp_v0;

    temp_v0 = func_8007A104(arg0, sizeof(S10Obj_80125A6C), func_80125A6C, func_80125CEC, 0);
    temp_v0->unk0 = arg1->x;
    temp_v0->unk4 = arg1->y;
    temp_v0->unk8 = arg1->z;
    temp_v0->unkC = arg2->x;
    temp_v0->unk10 = arg2->y;
    temp_v0->unk14 = arg2->z;
    temp_v0->unk18 = -arg2->x * 2;
    temp_v0->unk1A = -arg2->y * 2;
    temp_v0->unk1C = -arg2->z * 2;
    temp_v0->unk20 = 1;
    temp_v0->unk21 = 0;
    temp_v0->unk22 = 0;
    temp_v0->unk23 = 0;
    temp_v0->unk24 = 0xA;
    temp_v0->unk26 = 0;
    temp_v0->unk28 = 0;
    temp_v0->unk2C = 0;
    temp_v0->unk30 = temp_v0;
    temp_v0->unk34 = 0x200;
    temp_v0->unk38 = 1;
    temp_v0->unk3C = 0x5A;
    temp_v0->unk40 = 0;
}

void func_80125CEC(s32 arg0)
{
    void *temp_s1;

    temp_s1 = (void *) (arg0 + 0x18);
    func_8005911C(D_80121274, (Vec3 *) arg0, temp_s1, 0x02000200);
    func_8005911C(D_8012127C, (Vec3 *) arg0, temp_s1, 0x04000400);
}
