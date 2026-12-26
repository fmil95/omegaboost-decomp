#include "common.h"
#include "text_menu.h"
#include "box.h"
#include "card_files.h"
#include "card_menu.h"
#include "cursor.h"
#include "globals.h"
#include "save_menu.h"
#include "debug.h"

char D_80121BC0[40] IN_RODATA = "illegal cursor !\tcursor %x, x %d, y %d\n";

char D_80121BE8[4] IN_RODATA = "%s";

void func_80134CC0(void)
{
    if (func_80134930() == 0)
    {
        func_80136EA4();
        return;
    }
    func_80135760();
}

s32 func_80134D00(void)
{
    s32 status;

    if (func_80134930() != 0)
    {
        status = func_80136DFC();
    }
    else
    {
        status = func_80136EE0();
    }
    return status;
}

void func_80134D40(void)
{
    if (func_80134930() == 0)
    {
        func_80136F10();
        return;
    }
    func_80136E2C();
}

void func_80134D80(void)
{
    func_80136F80();
}

s32 func_80134DA0(void)
{
    return func_80136FC8();
}

void func_80134DC0(void)
{
    func_80135760();
}

void func_80134DE0(void)
{
    func_80136DFC();
}

void func_80134E00(void)
{
    func_80136E2C();
}

void func_80134E20(void)
{
    func_80137278();
}

s32 func_80134E40(void)
{
    return func_80137570();
}

void func_80134E60(void)
{
    func_801375A0();
}

void func_80134E80(void)
{
}

s32 func_80134E88(void)
{
    return func_801375C4();
}

void func_80134EA8(void)
{
    func_8013647C();
}

void func_80134EC8(void)
{
    func_8013647C();
}

void func_80134EE8(void)
{
    func_801374F8();
}

s32 func_80134F08(void)
{
    return func_801374C8();
}

s32 func_80134F28(void)
{
    CardRequest *ptr = &D_80138E98;
    s32 var_v1;

    var_v1 = 0;
    if (ptr->unk31C == 0)
    {
        var_v1 = ptr->count == 0;
    }
    return var_v1;
}

s32 func_80134F54(void)
{
    return func_80137524();
}

void func_80134F74(void)
{
    func_801375F4();
}

void func_80134F94(void)
{
    func_80137278();
}

void func_80134FB4(void)
{
    func_80137278();
}

s32 func_80134FD4(void)
{
    return func_801372B4();
}

void func_80134FF4(void)
{
    func_80136334();
}

s32 func_80135014(void)
{
    return func_801360D8();
}

void func_80135034(void)
{
    D_8013F268 = 0;
}

void func_80135040(void)
{
    func_80137634();
}

s32 func_80135060(void)
{
    return func_80135F48();
}

s32 func_80135080(void)
{
    CardRequest *ptr = &D_80138E98;
    s32 var_v1;

    var_v1 = ptr->size + 0x1FFF;
    if (var_v1 < 0)
    {
        var_v1 = ptr->size + 0x3FFE;
    }
    return (ptr->unk330 < (var_v1 >> 0xD)) ^ 1;
}

void func_801350B4(void)
{
    D_801386B4 = 0;
}

void func_801350C0(void)
{
    func_801373BC();
}

s32 func_801350E0(void)
{
    return func_80137454();
}

void func_80135100(void)
{
    func_80137480();
}

s32 func_80135120(s32 arg0)
{
    return func_801374AC(arg0);
}

void func_80135140(void)
{
    func_80137038();
}

s32 func_80135160(void)
{
    return func_8013710C();
}

void func_80135180(void)
{
    func_80137060();
}

s32 func_801351A0(void)
{
    return func_801370E4();
}

s32 func_801351C0(void)
{
    return func_8013713C();
}

void func_801351E0(void)
{
    func_80137884();
}

void func_80135200(void)
{
    func_80137844();
}

void func_80135220(void)
{
    func_801377C4();
}

void func_80135240(void)
{
    func_80137804();
}

void func_80135260(void)
{
    func_80136CC0();
}

void func_80135280(void)
{
    func_80137784();
}

void func_801352A0(void)
{
    switch (D_80139324)
    {
    case 1:
        func_80137744();
        return;
    case 2:
        func_80137704();
        return;
    case 5:
        func_80137784();
        return;
    case 4:
        if (D_801391B4 != 0)
        {
            func_80136B5C();
            func_801374F8();
        }
        return;
    }
}

void func_80135354(TextMenu *menu)
{
    s32 i;
    s32 j;
    s32 idx;

    func_8003D3B8();
    for (j = 0; j < menu->cursor.rows; j++)
    {
        for (i = 0; i < menu->cursor.cols; i++)
        {
            idx = func_80132358(&menu->cursor, i, j);
            if (idx == -1)
            {
                printf(D_80121BC0, &menu->cursor, i, j);
                exit(-1);
            }
            func_8003D2EC(func_8013232C((TitleObj_8013232C *) &menu->cursor, i, j) != 0 &&
                                  func_80131A9C() != 0
                              ? menu->colorA
                              : menu->colorB);
            func_8003D22C(1, 0);
            func_8003D194(menu->lines[idx].label.x, menu->lines[idx].label.y);
            if (menu->hidden == 0)
            {
                func_8003CAE0(D_80121BE8, menu->lines[idx].label.name);
            }
        }
    }
    func_8003D410();
}

void func_801354B4(TextMenu *menu)
{
    s32 i;
    s32 j;
    s32 idx;

    func_8003D3B8();
    for (j = 0; j < menu->cursor.rows; j++)
    {
        for (i = 0; i < menu->cursor.cols; i++)
        {
            idx = func_80132358(&menu->cursor, i, j);
            if (idx == -1)
            {
                printf(D_80121BC0, &menu->cursor, i, j);
                exit(-1);
            }
            if (func_8013232C((TitleObj_8013232C *) &menu->cursor, i, j) != 0)
            {
                func_8003D2EC(menu->colorA);
                func_8003D22C(2, 0);
                func_8003D3B8();
                if (menu->lines[4].label.x != -1 && menu->lines[4].label.y != -1)
                {
                    func_8003D22C(2, 0);
                    func_8003D2EC(0x48C9);
                    func_8003D194(menu->lines[4].label.x, menu->lines[4].label.y);
                    func_8003CAE0(D_80121BE8, menu->lines[idx].label.name);
                    func_8012F7B0(menu->lines[4].label.unk28, menu->lines[4].label.unk2A,
                                  menu->lines[4].label.unk2C, menu->lines[4].label.color);
                }
                func_8003D22C(0, 0);
                func_8003D2EC(0x808080);
                func_8003D194(menu->lines[idx].value.x, menu->lines[idx].value.y);
                func_8003CED8(menu->lines[idx].value.name);
                func_8003D410();
                func_8012F7B0(menu->lines[idx].value.unk28, menu->lines[idx].value.unk2A,
                              menu->lines[idx].value.unk2C, menu->lines[idx].value.color);
            }
            else
            {
                func_8003D2EC(menu->colorB);
            }
            func_8003D22C(0, 0);
            func_8003D194(menu->lines[idx].label.x, menu->lines[idx].label.y);
            func_8003CAE0(D_80121BE8, menu->lines[idx].label.name);
            func_8012F7B0(menu->lines[idx].label.unk28, menu->lines[idx].label.unk2A,
                          menu->lines[idx].label.unk2C, menu->lines[idx].label.color);
        }
    }
    func_8003D410();
    func_8012F8D0(menu->unk0);
    func_8012F974(1);
    func_8012F974(2);
    func_8012F974(7);
    func_8012F6B0(1);
    func_8012F7B0(0x14, 0xBC, 0x118, 0x48C9);
}
