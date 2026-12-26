#include "common.h"
#include "backdrop.h"
#include "arc.h"
#include "debug.h"
#include "debug_matrix.h"

u8 D_80122CEC[12] IN_RODATA = { 85, 0, 0, 0, 0, 255, 128, 82, 0, 0, 0, 0 };

S4Obj_8013B72C *D_8013BE34 = 0;

void func_8013B72C(S4Obj_8013B72C *arg0)
{
    SVec4 sp10;
    SVec4 sp18;
    SVec4 sp20;
    SVec4 sp28;
    s32 temp_a3;
    u32 temp_s0;
    u32 temp_s1;
    u32 temp_v0_2;
    u32 temp_v0_3;
    u32 temp_v1;
    u32 temp_v1_2;
    void *temp_v0;

    temp_a3 = D_8009C05C;
    D_8009C05C = temp_a3 + 1;
    temp_v1 = (D_8009C020 * 0x5D588B65) + 1;
    D_8009C020 = temp_v1;
    if (!((temp_v1 >> 0x10) & 0x3F))
    {
        D_8009C05C = temp_a3 + 2;
        temp_s1 = (temp_v1 * 0x5D588B65) + 1;
        D_8009C020 = temp_s1;
        func_8007A030(&sp10, 0x2800, 0xEAAAAAABU, temp_s1);
        func_8007A030(&sp18, 0x2800, 0xE8888889U, temp_s1 + 0x0E38E38E);
        temp_v0 = func_8013A920(arg0, &sp10, (s32) &sp18);
        D_8009C05C += 1;
        temp_v1_2 = (D_8009C020 * 0x5D588B65) + 1;
        D_8009C020 = temp_v1_2;
        if (((temp_v1_2 >> 0x10) ^ 1) & 1)
        {
            func_8007A030(&sp18, 0x2800, 0xECCCCCCDU, temp_s1 + 0x15555555);
            func_8013A920(arg0, temp_v0, (s32) &sp18);
        }
        playSound(4, 1);
    }
    if (((arg0->unk4 != 0) && (D_8009C05C += 1, temp_v0_2 = (D_8009C020 * 0x5D588B65) + 1,
                               D_8009C020 = temp_v0_2, (((temp_v0_2 >> 0x10) & 0x3F) == 0))) ||
        (D_8009C05C += 1, temp_v0_3 = (D_8009C020 * 0x5D588B65) + 1, D_8009C020 = temp_v0_3,
         (((temp_v0_3 >> 0x10) & 0x3F) == 0)))
    {
        D_8009C05C += 1;
        temp_s0 = (D_8009C020 * 0x5D588B65) + 1;
        D_8009C020 = temp_s0;
        func_8007A030(&sp20, 0x2000, 0U, temp_s0);
        func_8007A030(&sp28, 0x2000, 0xEAAAAAABU, temp_s0);
        func_8013A920(arg0, &sp20, &sp28);
        arg0->unk0 = 2;
        playSound(4, 0);
    }
    switch (arg0->unk0)
    {
    case 0:
        setModelDepth(3);
        if (D_8009C064->unk72C == 0)
        {
            setRenderColorSemi(0x80, 0x80, 0x80);
        }
        break;
    case 1:
        setModelDepth(4);
        if (D_8009C064->unk72C == 0)
        {
            setRenderColorSemi(0x20, 0x20, 0x20);
        }
        arg0->unk0--;
        break;
    case 2:
        setModelDepth(0x10);
        if (D_8009C064->unk72C == 0)
        {
            setRenderColorSemi(0x0, 0x0, 0x0);
        }
        arg0->unk0--;
    }
}

void func_8013BAF4(void *arg0)
{
    void *tmp;
    S4Obj_8013B72C *temp_v0;
    temp_v0 = func_8007A198(arg0, sizeof(S4Obj_8013B72C), func_8013B72C, func_8013BB58, 0);
    D_8013BE34 = temp_v0;
    temp_v0->unk0 = 0;
    tmp = func_8013BB98;
    D_8009C078 = tmp;
    temp_v0->unk4 = 0;
}

void func_8013BB44(void)
{
    D_8013BE34->unk4 = 1;
}

void func_8013BB58(void)
{
    func_8004EEC0(D_8009C03C + 0x102BC, 0x3EA8, 0x1D);
    func_80074B90(0x60000000);
}

void func_8013BB98(void *arg0, ObjC_11 *arg1)
{
    Vec3 sp10;

    sp10.x = arg1->unk0;
    sp10.y = 0;
    sp10.z = arg1->unk8;
    func_80073720(arg0, &sp10, D_80122CEC);
}
