#include "common.h"
#include "save.h"
#include "box.h"
#include "helpers.h"
#include "debug.h"

u8 D_801202A8[4] IN_RODATA = "%s";

u8 D_801202AC[8] IN_RODATA = "%s %s";

u8 D_801202B4[8] IN_RODATA = "/%s?";

u8 D_801202BC[8] IN_RODATA = "/%s%c";

u8 D_801202C4[4] IN_RODATA = "/%s";

u8 D_801202C8[8] IN_RODATA = "%s--:--";

u8 D_801202D0[12] IN_RODATA = "%s%2d:%02d";

void func_801254CC(TitleSave *obj, s32 x, s32 y, s32 color)
{
    u8 name[12];
    s32 isEmpty = 0;
    s32 i;

    func_8012F7B0(x, y - 5, 0xC0, color);
    func_8012F7B0(x, y + 0x1B, 0xC0, color);
    if ((u32) (obj->level - 3) >= 0x13)
    {
        func_8003D2EC(color);
        func_8003D194(x / 2 + 0x84, y + 3);
        func_8003CAE0(D_800972AC[D_800A7DB4]);
        return;
    }
    func_8003D22C(0, 0);
    func_8003D2EC(color);
    func_8003D194(x, y + 3);
    if (obj->level == 0xB && D_800A7DB4 == 5)
    {
        func_8003CAE0(D_801202A8, D_80097E48[obj->level - 3][D_800A7DB4]);
    }
    else
    {
        s32 lang = D_800A7DB4;

        func_8003CAE0(D_801202AC, D_80097E48[obj->level - 3][lang], D_80096C8C[lang]);
    }
    func_8003D194(x + 0x48, y + 3);
    if (obj->rank >= 0xE)
    {
        func_8003CAE0(D_801202B4, D_80096C38[D_800A7DB4]);
        isEmpty = 1;
    }
    else
    {
        func_8003CAE0(D_801202BC, *getWord(D_80096C38), func_800561D8(obj->rank));
    }
    func_8003D194(x + 0x88, y + 3);
    if (obj->unk4 == 0)
    {
        func_8003CAE0(D_801202C4, D_80096C54[D_800A7DB4]);
    }
    else
    {
        func_8003CAE0(D_801202C4, D_80096C70[D_800A7DB4]);
    }
    func_8003D194(x, y + 0xD);
    if (obj->time < 0)
    {
        func_8003CAE0(D_801202C8, D_80096F2C[D_800A7DB4]);
        isEmpty = 1;
    }
    else
    {
        func_8003CAE0(D_801202D0, D_80096F2C[D_800A7DB4], obj->time / 1800, obj->time % 1800 / 30);
    }
    func_8003D194(x + 0x50, y + 0xD);
    if (!isEmpty)
    {
        for (i = 0; i < 8; i++)
        {
            name[i] = obj->name[i];
        }
        name[i] = 0;
        func_8003CAE0(D_801202C4, name);
    }
}
