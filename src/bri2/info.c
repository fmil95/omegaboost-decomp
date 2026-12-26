#include "common.h"
#include "info.h"
#include "debug.h"
#include "debug_matrix.h"

s32 D_80120D04 IN_RODATA = 0;

void func_80127B90(Bri2Obj_80127B90 *arg0)
{
    switch (arg0->unk8)
    {
    case 0:
    case 1:
    case 2:
    case 3:
        if (--arg0->unkC <= 0)
        {
            arg0->unkC = 0xC;
            arg0->unk8++;
        }
        break;
    case 4:
        if (--arg0->unkC <= 0)
        {
            arg0->unkC = 0x1E;
            arg0->unk8++;
        }
        break;
    case 5:
        if (--arg0->unkC <= 0)
        {
            arg0->unkC = 0x3C;
            arg0->unk10 = 3;
            arg0->unk8++;
        }
        break;
    case 6:
        if (--arg0->unkC <= 0)
        {
            arg0->unkC = 0x3C;
            arg0->unk14 = 3;
            arg0->unk8++;
        }
        break;
    case 7:
        if (--arg0->unkC <= 0)
        {
            arg0->unk8 = 9;
            arg0->unkC = 0x3C;
            arg0->unk18 = 3;
        }
        break;
    case 8:
        if (--arg0->unkC <= 0)
        {
            arg0->unkC = 0x3C;
            arg0->unk1C = 1;
            arg0->unk8++;
        }
        break;
    case 9:
        if (--arg0->unkC <= 0)
        {
            arg0->unkC = 0xC;
            arg0->unk1C = 2;
            arg0->unk8++;
        }
        break;
    case 10:
        if (--arg0->unkC <= 0)
        {
            arg0->unk8 = 9;
            arg0->unkC = 0xC;
            arg0->unk1C = 1;
        }
        break;
    }
}

u8 D_80120D34[8] IN_RODATA = "CHECK";

u8 D_80120D3C[4] IN_RODATA = "DEF";

u8 D_80120D40[4] IN_RODATA = "PRE";

u8 D_80120D44[12] IN_RODATA = "RESULT";

void func_80127D28(Bri2Obj_80127D28 *arg0)
{
    func_8003D3B8();
    func_8003D22C(5, 0);
    func_8003D2EC(0xE0E0E0);
    func_8003D194(0x87, 0x7D);
    func_8003CAE0(D_80120D34);
    func_8003D2EC(0xE0E0E0);
    func_8003D194(0x138, 0x7D);
    func_8003CAE0(D_80120D3C);
    func_8003D2EC(0xE0E0E0);
    func_8003D194(0x186, 0x7D);
    func_8003CAE0(D_80120D40);
    func_8003D2EC(0xE0E0E0);
    func_8003D194(0x1C7, 0x7D);
    func_8003CAE0(D_80120D44);
    func_8003D410();
    switch (arg0->unk8)
    {
    case 0:
        break;
    case 4:
        func_80128188(arg0->unk0, arg0->unk4 + 0x5A, arg0->unk1C);
    case 3:
        func_801280C4(arg0->unk0, arg0->unk4 + 0x3C, arg0->unk18);
    case 2:
        func_80128000(arg0->unk0, arg0->unk4 + 0x1E, arg0->unk14);
    case 1:
        func_80127F3C(arg0->unk0, arg0->unk4, arg0->unk10);
        break;
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
        func_80127F3C(arg0->unk0, arg0->unk4, arg0->unk10);
        func_80128000(arg0->unk0, arg0->unk4 + 0x1E, arg0->unk14);
        func_801280C4(arg0->unk0, arg0->unk4 + 0x3C, arg0->unk18);
        func_80128188(arg0->unk0, arg0->unk4 + 0x5A, arg0->unk1C);
        break;
    }
}

static __inline__ void initBox(Bri2Body_80127EC8 *p, s32 n)
{
    s32 i;

    p->unk0 = 0x78;
    p->unk4 = 0x94;
    p->unk8 = 0;
    p->unkC = n;
    for (i = 4; i >= 0; i--)
    {
        p->unk10[i] = 0;
    }
}

void *func_80127EC8(Bri2Obj_80122D90 *arg0, s32 arg1)
{
    Bri2Body_80127EC8 *obj = func_8007A198(arg0, sizeof(Bri2Body_80127EC8), func_80127B90, func_80127D28, 0);

    initBox(obj, arg1);
    return obj;
}

static __inline__ void drawSprite(void *def, s16 x, s16 y, s32 arg3, s32 color)
{
    func_80036F18(def, (y << 0x10) | (x & 0xFFFF), arg3, color);
}

void func_80127F3C(s32 arg0, s32 arg1, s32 arg2)
{
    struct
    {
        u8 r, g, b;
    } color;
    switch (arg2)
    {
    case 0:
        color.r = 0x80;
        color.g = 0x80;
        color.b = 0x80;
        break;
    case 1:
        color.r = 0x80;
        color.g = 0;
        color.b = 0;
        break;
    case 3:
        color.r = 0;
        color.g = 0x80;
        color.b = 0;
        break;
    }
    drawSprite(D_80120D7C, arg0, arg1, 1, (color.b << 0x10) | 0x64000000 | (color.g << 8) | color.r);
}

void func_80128000(s32 arg0, s32 arg1, s32 arg2)
{
    struct
    {
        u8 r, g, b;
    } color;
    switch (arg2)
    {
    case 0:
        color.r = 0x80;
        color.g = 0x80;
        color.b = 0x80;
        break;
    case 1:
        color.r = 0x80;
        color.g = 0;
        color.b = 0;
        break;
    case 3:
        color.r = 0;
        color.g = 0x80;
        color.b = 0;
        break;
    }
    drawSprite(D_80120D88, arg0, arg1, 1, (color.b << 0x10) | 0x64000000 | (color.g << 8) | color.r);
}

void func_801280C4(s32 arg0, s32 arg1, s32 arg2)
{
    struct
    {
        u8 r, g, b;
    } color;
    switch (arg2)
    {
    case 0:
        color.r = 0x80;
        color.g = 0x80;
        color.b = 0x80;
        break;
    case 1:
        color.r = 0x80;
        color.g = 0;
        color.b = 0;
        break;
    case 3:
        color.r = 0;
        color.g = 0x80;
        color.b = 0;
        break;
    }
    drawSprite(D_80120D94, arg0, arg1, 1, (color.b << 0x10) | 0x64000000 | (color.g << 8) | color.r);
}

void func_80128188(s32 arg0, s32 arg1, s32 arg2)
{
    struct
    {
        u8 r, g, b;
    } color;
    switch (arg2)
    {
    case 0:
        color.r = 0x80;
        color.g = 0x80;
        color.b = 0x80;
        break;
    case 1:
        color.r = 0x80;
        color.g = 0;
        color.b = 0;
        break;
    case 2:
        color.r = 0xE0;
        color.g = 0;
        color.b = 0;
        break;
    case 3:
        color.r = 0;
        color.g = 0x80;
        color.b = 0;
        break;
    }
    drawSprite(D_80120DA0, arg0, arg1, 1, (color.b << 0x10) | 0x64000000 | (color.g << 8) | color.r);
}

u8 D_80120D7C[12] IN_RODATA = { 29, 2, 0, 225, 112, 0, 121, 127, 96, 0, 20, 0 };

u8 D_80120D88[12] IN_RODATA = { 29, 2, 0, 225, 112, 31, 121, 127, 96, 0, 20, 0 };

u8 D_80120D94[12] IN_RODATA = { 29, 2, 0, 225, 112, 61, 121, 127, 96, 0, 20, 0 };

u8 D_80120DA0[24] IN_RODATA = { 29, 2, 0, 225, 112, 91,  121, 127, 96, 0, 20, 0,
                                29, 2, 0, 225, 112, 121, 121, 127, 96, 0, 19, 0 };
