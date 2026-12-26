#include "common.h"
#include "ground.h"
#include "flyer.h"
#include "debug.h"
#include "debug_matrix.h"

u8 D_801210F0[12] IN_RODATA = { 85, 0, 0, 0, 0, 255, 128, 82, 0, 0, 0, 0 };

const char D_801210FC[] IN_RODATA = "(%4d)\n";

const char D_80121104[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80121114[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80121128[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80121140[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80121154[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80121168[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_80121180[24] IN_RODATA = {
    224, 111, 18, 128, 150, 0, 0, 0, 0, 112, 18, 128, 156, 255, 255, 255, 0, 0, 0, 0, 156, 255, 255, 255,
};

static __inline__ void setDrawCallback(void (*func)())
{
    D_8009C078 = func;
}

s32 *func_80126F20(void *arg0)
{
    s32 *obj = func_8007A198(arg0, sizeof(s32), func_80126F64, func_80126F6C, 0);

    *obj = 0;
    setDrawCallback(func_80126FA4);
    return obj;
}

void func_80126F64(void)
{
}

void func_80126F6C(void)
{
    func_8004EEC0(D_8009C03C + 0x7158, 0x3EA8, 0x1D);
    func_80074B90(0x60000000);
}

void func_80126FA4(void *arg0, ObjC_11 *arg1)
{
    Vec3 sp10;

    sp10.x = arg1->unk0;
    sp10.y = 0;
    sp10.z = arg1->unk8;
    func_80073720(arg0, &sp10, D_801210F0);
}

void func_80126FE0(void *arg0)
{
    func_80063C5C(arg0, 0x96);
}

void func_80127000(void *arg0)
{
    func_801229CC(arg0);
}
