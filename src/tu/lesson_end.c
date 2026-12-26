#include "common.h"
#include "lesson_end.h"
#include "debug.h"
#include "debug_matrix.h"

const char D_80120634[] IN_RODATA = "%s  %d:%02d.%02d";

u8 D_80120648[12] IN_RODATA = "%s %d/%d";

void func_8012217C(TuObj_80121F40 *arg0)
{
    if (arg0->unk4 != 0)
    {
        func_8003D3B8();
        func_8003D22C(1, 0);
        func_8003D2EC(0xE0E020);
        func_8003D194(0x6A, 0x48);
        func_8003CAE0(D_80096BC8[D_800A7D90.stage]);
        func_8003D2EC(0xE0E0E0);
        func_8003D194(0x73, 0x60);
        func_8003CAE0(D_80120648, D_80096C00[D_800A7D90.stage], arg0->unk18, arg0->unk1C);
        func_8003D410();
        func_80037178(1, 0x8C, 0x80, 1);
    }
}
