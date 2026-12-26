#include "common.h"
#include "dart.h"
#include "debug.h"
#include "debug_matrix.h"

u8 D_8012105C[8] IN_RODATA = { 0, 0, 0, 0, 0, 4, 0, 0 };

u8 D_80121064[8] IN_RODATA = { 0, 0, 0, 0, 0, 6, 0, 0 };

s32 D_8012106C[2] IN_RODATA = { 0x3AFFFFFF, 0x3A101010 };

s32 D_80121074[2] IN_RODATA = { 0x3A1080FF, 0x3A101080 };

void func_8012C390(void *arg0, Vec3 *arg1, s32 arg2)
{
    S6Obj_8012C390 *temp_v0;

    temp_v0 = func_8007A104(arg0, sizeof(S6Obj_8012C4AC), func_8012C4AC, func_8012C614, 0);
    temp_v0->pos.x = arg1->x;
    temp_v0->pos.y = arg1->y;
    temp_v0->pos.z = arg1->z;
    if (((Obj4 *) &D_800A7C34)->unk0 != 0)
    {
        func_80079F48((&temp_v0->unkC), D_80121064, (void *) arg2);
    }
    else
    {
        func_80079F48((&temp_v0->unkC), D_8012105C, (void *) arg2);
    }
    temp_v0->unk20 = 1;
    temp_v0->unk24 = 0x19;
    temp_v0->unk34 = 0x400;
    temp_v0->unk38 = 1;
    temp_v0->unk3C = 0x78;
    temp_v0->unk21 = 0;
    temp_v0->unk22 = 0;
    temp_v0->unk23 = 0;
    temp_v0->unk26 = 0;
    temp_v0->unk28 = 0;
    temp_v0->unk2C = 0;
    temp_v0->unk30 = temp_v0;
    temp_v0->unk40 = 0;
    temp_v0->unk18 = -*(u16 *) &temp_v0->unkC * 4;
    temp_v0->unk1A = -*(u16 *) &temp_v0->unk10 * 4;
    temp_v0->unk1C = -*(u16 *) &temp_v0->unk14 * 4;
}

void func_8012C4AC(S6Obj_8012C4AC *arg0)
{
    void *box;
    Obj20 *list;
    s32 temp_v0;
    s32 temp_v0_2;

    if ((arg0->unk40 == 0) && (arg0->unk21 == 1))
    {
        func_80064F04(arg0, (Vec3 *) arg0, D_80015A24, 0x34);
        playSoundAtB(arg0, 2, (s32) (D_8009C018 + 3));
        temp_v0 = (s32) D_8009C018 + 1;
        D_8009C018 = temp_v0;
        if (temp_v0 >= 3)
        {
            D_8009C018 = 0;
        }
        arg0->unk40 = 1;
    }
    temp_v0_2 = arg0->unk3C;
    if (temp_v0_2 <= 0)
    {
        TASK(arg0)->update = 0;
        return;
    }
    arg0->unk3C = (s32) (temp_v0_2 - 1);
    if (arg0->unk40 == 0)
    {
        box = (u8 *) arg0 + 0x20;
        arg0->unk21 = 0U;
        if (!(arg0->unk22 & 2))
        {
            list = &D_800A7EF8;
            arg0->unk2C = list->unk10;
            list->unk10 = box;
        }
    }
    arg0->unk0 = (s32) (arg0->unk0 + arg0->unkC);
    arg0->unk4 = (s32) (arg0->unk4 + arg0->unk10);
    arg0->unk8 = (s32) (arg0->unk8 + arg0->unk14);
}

void func_8012C614(s32 arg0)
{
    void *temp_s1;

    temp_s1 = (void *) (arg0 + 0x18);
    func_8005911C(D_8012106C, (Vec3 *) arg0, temp_s1, 0x01000100);
    func_8005911C(D_80121074, (Vec3 *) arg0, temp_s1, 0x02000200);
}
