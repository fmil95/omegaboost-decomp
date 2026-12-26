#include "common.h"
#include "ground.h"
#include "raider.h"
#include "debug.h"
#include "debug_matrix.h"

u8 D_80120948[20] IN_RODATA = {
    128, 0, 0, 0, 32, 32, 32, 82, 0, 0, 0, 0, 255, 128, 64, 58, 0, 0, 0, 58,
};

const char D_8012095C[] IN_RODATA = "(%4d)\n";

const char D_80120964[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120974[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120988[] IN_RODATA = "primitive : %d, %xh\n";

const char D_801209A0[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_801209B4[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_801209C8[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_801209E0[24] IN_RODATA = {
    76, 53, 18, 128, 150, 0, 0, 0, 108, 53, 18, 128, 156, 255, 255, 255, 0, 0, 0, 0, 156, 255, 255, 255,
};

void func_8012334C(void *arg0)
{
    Obj1C *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(Obj1C), func_801233AC, func_80123450, 0);
    temp_v0->unk4 = 0x4000;
    temp_v0->unk8 = 0x4000;
    temp_v0->unkC = 0x10000;
    temp_v0->unk10 = 0x2000;
    temp_v0->unk14 = 0x2000;
    temp_v0->unk0 = 0;
    temp_v0->unk18 = 0x8000;
}

void func_801233AC(Obj1C *arg0)
{
    void *ptr1;
    s32 temp_v1_2;
    u32 temp_v1;

    temp_v1 = nextRandom();
    ptr1 = (void *) (((temp_v1 >> 0x1E) * 0x48) + (*(s32 *) &D_8009C064));
    ptr1 = (u8 *) ptr1 + 0x54C;
    func_80073CB0(arg0, ptr1, D_80120948);
    temp_v1_2 = arg0->unk8;
    if (temp_v1_2 >= 0x3201)
    {
        arg0->unk8 = (s32) (temp_v1_2 - 2);
        arg0->unk14 = (s32) (arg0->unk14 - 1);
    }
}

void func_80123450(Obj1C *arg0)
{
    Vec3 sp10;
    Vec3 *p = &sp10;

    func_8006F448(D_8009C03C + 0xF54, 0, 0, 0);
    func_80074B90(0x606878B0);
    sp10.x = arg0->unk4 + D_800A7D18.unk0;
    sp10.y = arg0->unk8 + D_800A7D18.unk4;
    sp10.z = arg0->unkC + D_800A7D18.unk8;
    func_8005D88C(p, 0x3A4080FF, 0x3A000000, 0xC00);
    sp10.x = arg0->unk10 + D_800A7D18.unk0;
    sp10.y = arg0->unk14 + D_800A7D18.unk4;
    sp10.z = arg0->unk18 + D_800A7D18.unk8;
    func_8005D88C(p, 0x3A4080FF, 0x3A000000, 0xC00);
}

void func_8012354C(void *arg0)
{
    func_80063C5C(arg0, 0x96);
}

void func_8012356C(void *arg0)
{
    func_80122FB0(arg0);
}
