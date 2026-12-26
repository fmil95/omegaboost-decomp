#include "common.h"
#include "mine.h"
#include "debug.h"
#include "debug_matrix.h"

s32 D_80121308[2] IN_RODATA = { 0x3AFFFFFF, 0x3A101010 };

s32 D_80121310[2] IN_RODATA = { 0x3AFF80FF, 0x3A801080 };

void func_80125D50(S10Obj_80125D50 *arg0)
{
    void *box;
    Obj20 *list;
    s32 temp_v0;
    s32 temp_v0_3;

    if ((arg0->unk38 == 0) && (arg0->unk15 != 0))
    {
        func_80064F04(arg0, (Vec3 *) arg0, D_80015A24, 0x34);
        playSoundAtB(arg0, 2, (s32) (D_8009C018 + 3));
        temp_v0 = (s32) D_8009C018 + 1;
        D_8009C018 = temp_v0;
        if (temp_v0 >= 3)
        {
            D_8009C018 = 0;
        }
        arg0->unk38 = 1;
    }
    arg0->unk8 = (arg0->unk8 + 0x400);
    arg0->unk8 += D_8009C030->unk4C;
    if ((s16) arg0->unk10 >= -0x3FFF)
    {
        *(s16 *) &arg0->unk10 = (s16) ((u16) (s16) arg0->unk10 - 0x400);
    }
    temp_v0_3 = arg0->unk30 - 1;
    arg0->unk30 = temp_v0_3;
    if (temp_v0_3 < 0)
    {
        TASK(arg0)->update = 0;
        return;
    }
    if (arg0->unk38 == 0)
    {
        box = &arg0->unk14;
        arg0->unk15 = 0U;
        if (!(arg0->unk16 & 2))
        {
            list = &D_800A7EF8;
            arg0->unk20 = list->unk10;
            list->unk10 = box;
        }
    }
}

void func_80125EC4(void *arg0, Vec3 *arg1)
{
    S10Obj_80125D50 *temp_v0;

    temp_v0 = func_8007A104(arg0, sizeof(S10Obj_80125D50), func_80125D50, func_80125F74, 0);
    temp_v0->unk14 = 1;
    temp_v0->unk18 = 0x28;
    temp_v0->unk15 = 0;
    temp_v0->unk16 = 0;
    temp_v0->unk17 = 0;
    temp_v0->unk1A = 0;
    temp_v0->unk1C = 0;
    temp_v0->unk20 = 0;
    temp_v0->unk24 = temp_v0;
    temp_v0->unk28 = 0xC00;
    temp_v0->unk2C = 1;
    temp_v0->unk0 = arg1->x;
    temp_v0->unk4 = arg1->y;
    temp_v0->unk8 = arg1->z;
    temp_v0->unkC = 0;
    temp_v0->unk10 = 0;
    temp_v0->unk30 = 0x96;
    temp_v0->unk34 = 1;
    temp_v0->unk38 = 0;
}

void func_80125F74(s32 arg0)
{
    void *temp_s1;

    temp_s1 = (void *) (arg0 + 0xC);
    func_8005911C(D_80121308, (Vec3 *) arg0, temp_s1, 0x08000800);
    func_8005911C(D_80121310, (Vec3 *) arg0, temp_s1, 0x10001000);
}
