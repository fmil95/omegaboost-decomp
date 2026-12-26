#include "common.h"
#include "lesson.h"
#include "lesson_end.h"
#include "lesson_start.h"
#include "marker.h"
#include "menu.h"
#include "debug.h"
#include "debug_matrix.h"

u8 D_80120378[24] IN_RODATA = { 0, 24, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 24, 0, 0, 0, 0, 0, 224, 0, 64, 1, 0 };

u8 D_80120390[24] IN_RODATA = {
    0, 24, 0, 0, 0, 0, 0, 192, 0, 0, 1, 0, 0, 24, 0, 0, 0, 0, 0, 160, 0, 64, 1, 0
};

u8 D_801203A8[24] IN_RODATA = {
    0, 24, 0, 0, 0, 0, 0, 128, 0, 0, 1, 0, 0, 24, 0, 0, 0, 0, 0, 96, 0, 64, 1, 0
};

u8 D_801203C0[24] IN_RODATA = { 0, 24, 0, 0, 0, 0, 0, 64, 0, 0, 1, 0, 0, 24, 0, 0, 0, 0, 0, 32, 0, 64, 1, 0 };

u8 D_801203D8[24] IN_RODATA = {
    0, 8, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 8, 0, 0, 170, 170, 170, 42, 0, 64, 1, 0
};

u8 D_801203F0[24] IN_RODATA = {
    0, 8, 0, 0, 85, 85, 85, 85, 0, 0, 1, 0, 0, 8, 0, 0, 0, 0, 0, 128, 0, 64, 1, 0
};

u8 D_80120408[24] IN_RODATA = {
    0, 8, 0, 0, 0, 0, 0, 128, 0, 0, 1, 0, 0, 8, 0, 0, 85, 85, 85, 85, 0, 64, 1, 0
};

u8 D_80120420[24] IN_RODATA = {
    0, 8, 0, 0, 170, 170, 170, 42, 0, 0, 1, 0, 0, 8, 0, 0, 0, 0, 0, 0, 0, 64, 1, 0
};

u8 D_80120438[72] IN_RODATA = {
    0, 16, 0, 0, 0,   0,   0,   0,  0, 0,   1, 0, 0, 16, 0, 0, 85,  85,  85,  21,  0, 32,  1, 0,
    0, 16, 0, 0, 170, 170, 170, 42, 0, 64,  1, 0, 0, 16, 0, 0, 0,   0,   0,   64,  0, 96,  1, 0,
    0, 16, 0, 0, 85,  85,  85,  85, 0, 128, 1, 0, 0, 16, 0, 0, 170, 170, 170, 106, 0, 160, 1, 0,
};

u8 D_80120480[72] IN_RODATA = {
    0, 24, 0, 0, 0,   0,   0,   128, 0, 0,   1, 0, 0, 24, 0, 0, 85,  85,  85,  149, 0, 32,  1, 0,
    0, 24, 0, 0, 170, 170, 170, 170, 0, 64,  1, 0, 0, 24, 0, 0, 0,   0,   0,   192, 0, 96,  1, 0,
    0, 24, 0, 0, 85,  85,  85,  213, 0, 128, 1, 0, 0, 24, 0, 0, 170, 170, 170, 234, 0, 160, 1, 0,
};

u8 D_801204C8[24] IN_RODATA = { 0, 24, 0, 0, 136, 136, 136, 8,   0, 0,   1, 0,
                                0, 16, 0, 0, 221, 221, 221, 221, 0, 128, 1, 0 };

u8 D_801204E0[24] IN_RODATA = { 0, 24, 0, 0, 136, 136, 136, 200, 0, 0,   1, 0,
                                0, 16, 0, 0, 0,   0,   0,   64,  0, 128, 1, 0 };

u8 D_801204F8[24] IN_RODATA = { 0, 24, 0, 0, 142, 227, 56, 142, 0, 0,   1, 0,
                                0, 16, 0, 0, 142, 227, 56, 14,  0, 128, 1, 0 };

u8 D_80120510[160] IN_RODATA = {
    160, 26, 18, 128, 0, 0,   2, 0, 168, 26, 18, 128, 0,   128, 0,   0,   0,   27, 18, 128, 0, 128, 0, 0,
    88,  27, 18, 128, 0, 128, 0, 0, 176, 27, 18, 128, 0,   128, 0,   0,   8,   28, 18, 128, 0, 128, 0, 0,
    96,  28, 18, 128, 0, 128, 0, 0, 184, 28, 18, 128, 0,   128, 0,   0,   16,  29, 18, 128, 0, 128, 0, 0,
    104, 29, 18, 128, 0, 0,   1, 0, 192, 29, 18, 128, 0,   0,   1,   0,   104, 29, 18, 128, 0, 0,   1, 0,
    192, 29, 18, 128, 0, 0,   2, 0, 32,  31, 18, 128, 0,   0,   1,   0,   24,  30, 18, 128, 0, 0,   1, 0,
    112, 30, 18, 128, 0, 0,   1, 0, 24,  30, 18, 128, 0,   0,   1,   0,   112, 30, 18, 128, 0, 0,   1, 0,
    200, 30, 18, 128, 0, 128, 0, 0, 0,   0,  0,  0,   156, 255, 255, 255,
};

TuObj_80121F40 *D_8012764C FILE_BSS = 0;

void func_80121910(Obj38 *arg0)
{
    s32 (*temp_v0_2)(void *);
    s32 temp_v0;
    s32 temp_v0_3;
    s32 temp_v1;
    s32 temp_v1_2;
    ScriptEntry *temp_s1;
    if (arg0->unk34 == 0)
    {
        temp_v0 = arg0->unk30;
        if (temp_v0 == 0)
        {
            temp_v1 = arg0->unk2C;
            if (((temp_v1 > 0) && (D_8009C064->pos.z >= temp_v1)) ||
                ((temp_v1 < 0) && (TASK(arg0)->children == 0)))
            {
                temp_s1 = (ScriptEntry *) ((arg0->unk28 * 8) + (s32) arg0->unk24);
                temp_v0_2 = temp_s1->func;
                if (temp_v0_2 == NULL)
                {
                    arg0->unk30 = 0xB4;
                }
                else
                {
                    temp_v0_2(arg0);
                    temp_v1_2 = temp_s1->distance;
                    if (temp_v1_2 < 0)
                    {
                        arg0->unk2C = temp_v1_2;
                    }
                    else
                    {
                        arg0->unk2C = (s32) (arg0->unk2C + temp_v1_2);
                    }
                    arg0->unk28 = (s32) (arg0->unk28 + 1);
                }
            }
        }
        else
        {
            temp_v0_3 = temp_v0 - 1;
            arg0->unk30 = temp_v0_3;
            if (temp_v0_3 == 0)
            {
                func_80122128();
                arg0->unk34 = 1;
            }
        }
        arg0->unk1 = 0;
        if (!(arg0->unk2 & 2))
        {
            D_800A7F10 = arg0;
        }
    }
}

void func_80121A44(s32 arg0)
{
    func_80070EA8(arg0 + 0x14);
    func_80074B90(0x60000000);
}

void func_80121A6C(void)
{
    func_8003AE00();
    D_8009C030->unk48 = 0;
    D_8009C030->unk4C = 0;
}

void func_80121AA0(void)
{
}

void func_80121AA8(void *arg0)
{
    u8 *var_s0;
    u32 var_s1;

    var_s1 = 0;
    var_s0 = D_80120378;
    do
    {
        func_801213DC(arg0, (Vec3 *) var_s0);
        var_s1 += 1;
        var_s0 += 0xC;
    } while (var_s1 < 2U);
}

void func_80121B00(void *arg0)
{
    u8 *var_s0;
    u32 var_s1;

    var_s1 = 0;
    var_s0 = D_80120390;
    do
    {
        func_801213DC(arg0, (Vec3 *) var_s0);
        var_s1 += 1;
        var_s0 += 0xC;
    } while (var_s1 < 2U);
}

void func_80121B58(void *arg0)
{
    u8 *var_s0;
    u32 var_s1;

    var_s1 = 0;
    var_s0 = D_801203A8;
    do
    {
        func_801213DC(arg0, (Vec3 *) var_s0);
        var_s1 += 1;
        var_s0 += 0xC;
    } while (var_s1 < 2U);
}

void func_80121BB0(void *arg0)
{
    u8 *var_s0;
    u32 var_s1;

    var_s1 = 0;
    var_s0 = D_801203C0;
    do
    {
        func_801213DC(arg0, (Vec3 *) var_s0);
        var_s1 += 1;
        var_s0 += 0xC;
    } while (var_s1 < 2U);
}

void func_80121C08(void *arg0)
{
    u8 *var_s0;
    u32 var_s1;

    var_s1 = 0;
    var_s0 = D_801203D8;
    do
    {
        func_801213DC(arg0, (Vec3 *) var_s0);
        var_s1 += 1;
        var_s0 += 0xC;
    } while (var_s1 < 2U);
}

void func_80121C60(void *arg0)
{
    u8 *var_s0;
    u32 var_s1;

    var_s1 = 0;
    var_s0 = D_801203F0;
    do
    {
        func_801213DC(arg0, (Vec3 *) var_s0);
        var_s1 += 1;
        var_s0 += 0xC;
    } while (var_s1 < 2U);
}

void func_80121CB8(void *arg0)
{
    u8 *var_s0;
    u32 var_s1;

    var_s1 = 0;
    var_s0 = D_80120408;
    do
    {
        func_801213DC(arg0, (Vec3 *) var_s0);
        var_s1 += 1;
        var_s0 += 0xC;
    } while (var_s1 < 2U);
}

void func_80121D10(void *arg0)
{
    u8 *var_s0;
    u32 var_s1;

    var_s1 = 0;
    var_s0 = D_80120420;
    do
    {
        func_801213DC(arg0, (Vec3 *) var_s0);
        var_s1 += 1;
        var_s0 += 0xC;
    } while (var_s1 < 2U);
}

void func_80121D68(void *arg0)
{
    u8 *var_s0;
    u32 var_s1;

    var_s1 = 0;
    var_s0 = D_80120438;
    do
    {
        func_801213DC(arg0, (Vec3 *) var_s0);
        var_s1 += 1;
        var_s0 += 0xC;
    } while (var_s1 < 6U);
}

void func_80121DC0(void *arg0)
{
    u8 *var_s0;
    u32 var_s1;

    var_s1 = 0;
    var_s0 = D_80120480;
    do
    {
        func_801213DC(arg0, (Vec3 *) var_s0);
        var_s1 += 1;
        var_s0 += 0xC;
    } while (var_s1 < 6U);
}

void func_80121E18(void *arg0)
{
    u8 *var_s0;
    u32 var_s1;

    var_s1 = 0;
    var_s0 = D_801204C8;
    do
    {
        func_801213DC(arg0, (Vec3 *) var_s0);
        var_s1 += 1;
        var_s0 += 0xC;
    } while (var_s1 < 2U);
}

void func_80121E70(void *arg0)
{
    u8 *var_s0;
    u32 var_s1;

    var_s1 = 0;
    var_s0 = D_801204E0;
    do
    {
        func_801213DC(arg0, (Vec3 *) var_s0);
        var_s1 += 1;
        var_s0 += 0xC;
    } while (var_s1 < 2U);
}

void func_80121EC8(void *arg0)
{
    u8 *var_s0;
    u32 var_s1;

    var_s1 = 0;
    var_s0 = D_801204F8;
    do
    {
        func_801213DC(arg0, (Vec3 *) var_s0);
        var_s1 += 1;
        var_s0 += 0xC;
    } while (var_s1 < 2U);
}

void func_80121F20(void)
{
    D_8009C030->unk4C = (s32) (D_8009C030->unk4C + 0x100);
}

static __inline__ s32 takeFlag(void)
{
    if (D_8012764C->unk14 != 0)
    {
        D_8012764C->unk14 = 0;
        return 1;
    }
    return 0;
}

void func_80121F40(TuObj_80121F40 *arg0)
{
    Vec3 unused;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v1;

    temp_v1 = arg0->unk8;
    switch (temp_v1)
    {
    case 0:
        arg0->unk8 = 1;
        arg0->unk0 = 0;
        arg0->unkC = 0x96;
    case 1:
        temp_v0 = arg0->unkC - 1;
        arg0->unkC = temp_v0;
        if (temp_v0 < 0)
        {
            arg0->unk10 = 0;
            arg0->unk8 = (s32) (arg0->unk8 + 1);
            func_801274A0();
            return;
        }
        return;
    case 2:
        arg0->unk10 = (s32) (arg0->unk10 + 1);
        if (takeFlag())
        {
            arg0->unkC = 0x258;
            arg0->unk4 = 1;
            arg0->unk8 = (s32) (arg0->unk8 + 1);
            func_801274B0();
            if (func_80127490() != 0)
            {
                D_8009C064->unk230 = 1;
                D_8009C064->unk220 = 0;
                D_8009C064->unk224 = 0;
                D_8009C064->unk228 = 0;
                return;
            }
        }
        break;
    case 3:
        temp_v0_2 = arg0->unkC - 1;
        arg0->unkC = temp_v0_2;
        if (((temp_v0_2 < 0x23A) && (D_8009C593 & 0x90) && !(D_8009C5A3 & 0x90)) || (arg0->unkC < 0))
        {
            func_801274C4();
            TASK(arg0)->update = 0;
        }
        break;
    }
}

void func_801220C4(Obj7F4 *arg0)
{
    TuObj_80121F40 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(TuObj_80121F40), func_80121F40, func_8012217C, 0);
    D_8012764C = temp_v0;
    temp_v0->unk0 = 0;
    temp_v0->unk4 = 0;
    temp_v0->unk8 = 0;
    temp_v0->unkC = 0;
    temp_v0->unk10 = 0;
    temp_v0->unk14 = 0;
    temp_v0->unk18 = 0;
    temp_v0->unk1C = 0;
    func_80121830(temp_v0);
}

void func_80122128(void)
{
    D_8012764C->unk14 = 1;
}

void func_8012213C(void)
{
    D_8012764C->unk1C = (s32) (D_8012764C->unk1C + 1);
}

void func_8012215C(void)
{
    D_8012764C->unk18 = (s32) (D_8012764C->unk18 + 1);
}
