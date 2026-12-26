#include "common.h"
#include "target.h"
#include "debug.h"
#include "debug_matrix.h"

void func_8012BAD8(void *arg0, Vec3 *arg1)
{
    S5Obj_8012BB7C *temp_v0;

    temp_v0 = func_8007A104(arg0, sizeof(S5Obj_8012BB7C), func_8012BB7C, func_8012BC48, 0);
    temp_v0->unk0 = arg1->x;
    temp_v0->unk4 = arg1->y;
    temp_v0->unk8 = arg1->z;
    temp_v0->unkC = 1;
    temp_v0->unk10 = 0x32;
    temp_v0->unk20 = 0x400;
    temp_v0->unk24 = 1;
    temp_v0->unkD = 0;
    temp_v0->unkE = 0;
    temp_v0->unkF = 0;
    temp_v0->unk12 = 0;
    temp_v0->unk14 = 0;
    temp_v0->unk18 = 0;
    temp_v0->unk1C = temp_v0;
    temp_v0->unk28 = 0x78;
    temp_v0->unk2C = 0;
}

void func_8012BB7C(S5Obj_8012BB7C *arg0)
{
    s32 temp_v0;
    u8 temp_s1;
    void *box;
    Obj20 *list;

    if (arg0->unk2C == 0)
    {
        temp_s1 = arg0->unkD;
        if (temp_s1 == 1)
        {
            func_80064F04((s32) arg0, arg0, (s32) D_80015A24, 0x34);
            arg0->unk2C = (s32) temp_s1;
        }
    }
    temp_v0 = arg0->unk28;
    if (temp_v0 <= 0)
    {
        TASK(arg0)->update = 0;
        return;
    }
    arg0->unk28 = (s32) (temp_v0 - 1);
    if (arg0->unk2C == 0)
    {
        box = (&arg0->unkC);
        arg0->unkD = 0;
        if (!(arg0->unkE & 2))
        {
            list = &D_800A7EF8;
            arg0->unk18 = list->unk10;
            list->unk10 = (s32) box;
        }
    }
    arg0->unk8 += 0x400 + D_8009C030->unk4C;
}

void func_8012BC48(s32 arg0)
{
    s32 tmp;
    SVec4 sp10;

    sp10.x = 0;
    sp10.y = 0;
    sp10.z = -0x1000;
    tmp = (s32) &sp10;
    func_8005911C(D_801213FC, arg0, tmp, 0x02000200);
    func_8005911C(D_80121404, arg0, (s32) &sp10, 0x04000400);
}

u8 D_801213FC[8] IN_RODATA = { 255, 255, 255, 58, 16, 16, 16, 58 };

u8 D_80121404[8] IN_RODATA = { 255, 128, 16, 58, 128, 16, 16, 58 };
