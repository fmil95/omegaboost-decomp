#include "common.h"
#include "target.h"
#include "debug.h"
#include "debug_matrix.h"

u8 D_80121938[8] IN_RODATA = { 128, 128, 128, 58, 0, 0, 0, 58 };

u8 D_80121940[8] IN_RODATA = { 255, 128, 16, 58, 128, 64, 16, 58 };

const char D_80121948[] IN_RODATA = "(%4d)\n";

const char D_80121950[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80121960[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80121974[] IN_RODATA = "primitive : %d, %xh\n";

const char D_8012198C[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_801219A0[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_801219B4[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

void func_80127FC8(void *arg0, Vec3 *arg1, Vec3 *arg2)
{
    S1Obj_8012810C *temp_v0;

    temp_v0 = func_8007A104(arg0, sizeof(S1Obj_8012810C), func_8012810C, func_801282A0, 0);
    temp_v0->unk0 = arg1->x;
    temp_v0->unk4 = arg1->y;
    temp_v0->unk8 = arg1->z;
    func_8007897C(&temp_v0->unkC, 0x500, arg2->x, arg2->y);
    temp_v0->unk18 = (u32) arg2->x;
    temp_v0->unk1C = (u32) arg2->y;
    temp_v0->unk20 = arg2->z;
    temp_v0->unk24 = 1;
    temp_v0->unk28 = 0x32;
    temp_v0->unk38 = 0x400;
    temp_v0->unk3C = 1;
    temp_v0->unk40 = 0;
    temp_v0->unk44 = 0;
    temp_v0->unk48 = 0;
    temp_v0->unk25 = 0;
    temp_v0->unk26 = 0;
    temp_v0->unk27 = 0;
    temp_v0->unk2A = 0;
    temp_v0->unk2C = 0;
    temp_v0->unk30 = 0;
    temp_v0->unk34 = temp_v0;
    temp_v0->unk4C = 0x78;
    temp_v0->unk50 = 0;
    playSoundAtB(arg1, 2, 2);
}

void func_8012810C(S1Obj_8012810C *arg0)
{
    void *box;
    Obj20 *list;
    s32 temp_v0_2;
    s32 temp_v1;
    u8 temp_s1;

    if (arg0->unk50 == 0)
    {
        temp_s1 = arg0->unk25;
        if (temp_s1 == 1)
        {
            func_80064F04((s32) arg0, arg0, (s32) D_80015A24, 0x34);
            arg0->unk50 = (s32) temp_s1;
            playSoundCycleB(arg0, 2, 3);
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
    temp_v1 = arg0->unk48;
    if (temp_v1 < 0x2000)
    {
        arg0->unk48 = (s32) (temp_v1 + 0x500);
        func_8007A030((s32) (&arg0->unk40), (s32) (s16) ((s32) (u16) arg0->unk48 * -1), arg0->unk18,
                      arg0->unk1C);
    }
    temp_v0_2 = arg0->unk4C - 1;
    arg0->unk4C = temp_v0_2;
    if (temp_v0_2 < 0)
    {
        TASK(arg0)->update = 0;
        return;
    }
    arg0->unk0 = (s32) (arg0->unk0 + arg0->unkC);
    arg0->unk4 = (s32) (arg0->unk4 + arg0->unk10);
    arg0->unk8 = (s32) (arg0->unk8 + arg0->unk14);
}

void func_801282A0(s32 arg0)
{
    s32 temp_s1;

    temp_s1 = arg0 + 0x40;
    func_80059ADC(D_80121938, arg0, temp_s1, 0x02000200);
    func_80059ADC(D_80121940, arg0, temp_s1, 0x04000400);
}
