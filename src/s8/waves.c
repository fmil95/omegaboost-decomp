#include "common.h"
#include "waves.h"
#include "core_arm.h"
#include "debris.h"
#include "flyer.h"
#include "gunner.h"
#include "turrets.h"
#include "walker.h"
#include "wall.h"
#include "debug.h"
#include "debug_matrix.h"

Vec3 D_80122BF4[1] IN_RODATA = { { 0, 10240, -32768 } };

Vec3 D_80122C00[1] IN_RODATA = { { 0, 6144, 32768 } };

Vec3 D_80122C0C[1] IN_RODATA = { { 0, 20480, 32768 } };

Vec3 D_80122C18[1] IN_RODATA = { { 0, 4096, -32768 } };

Vec3 D_80122C24[1] IN_RODATA = { { 0, 4096, 32768 } };

Vec3 D_80122C30[1] IN_RODATA = { { 32768, 4096, 0 } };

Vec3 D_80122C3C[1] IN_RODATA = { { -32768, 4096, 0 } };

Vec3 D_80122C48[3] IN_RODATA = { { -4096, 6144, -36864 }, { 0, 4096, -32768 }, { 4096, 5120, -36864 } };

Vec3 D_80122C6C[5] IN_RODATA = { { 15360, 2048, -35840 },
                                 { 7680, 2048, -30720 },
                                 { 0, 2048, -25600 },
                                 { -7680, 2048, -30720 },
                                 { -15360, 2048, -35840 } };

Vec3 D_80122CA8[1] IN_RODATA = { { 0, 0, -81920 } };

u8 D_80122CB4[200] IN_RODATA = {
    44,  52,  19,  128, 150, 0,   0,   0,   144, 52,  19,  128, 156, 255, 255, 255, 216, 52,  19,  128,
    0,   0,   0,   0,   76,  52,  19,  128, 156, 255, 255, 255, 248, 52,  19,  128, 90,  0,   0,   0,
    248, 52,  19,  128, 90,  0,   0,   0,   28,  53,  19,  128, 90,  0,   0,   0,   248, 52,  19,  128,
    90,  0,   0,   0,   28,  53,  19,  128, 90,  0,   0,   0,   248, 52,  19,  128, 60,  0,   0,   0,
    28,  53,  19,  128, 60,  0,   0,   0,   248, 52,  19,  128, 60,  0,   0,   0,   64,  53,  19,  128,
    30,  0,   0,   0,   100, 53,  19,  128, 90,  0,   0,   0,   108, 52,  19,  128, 150, 0,   0,   0,
    180, 52,  19,  128, 30,  0,   0,   0,   144, 52,  19,  128, 156, 255, 255, 255, 216, 53,  19,  128,
    156, 255, 255, 255, 216, 53,  19,  128, 60,  0,   0,   0,   136, 53,  19,  128, 156, 255, 255, 255,
    84,  54,  19,  128, 156, 255, 255, 255, 116, 54,  19,  128, 156, 255, 255, 255, 148, 54,  19,  128,
    156, 255, 255, 255, 184, 54,  19,  128, 156, 255, 255, 255, 0,   0,   0,   0,   156, 255, 255, 255,
};

void func_80133408(void *arg0)
{
    func_80071624(arg0, D_80122CB4);
}

void func_8013342C(void *arg0)
{
    func_80063C5C(arg0, 0x96);
}

void func_8013344C(void *arg0)
{
    func_80063C5C(arg0, 0x5A);
}

void func_8013346C(void *arg0)
{
    func_80131220(arg0, D_80122BF4);
}

void func_80133490(void *arg0)
{
    func_80131220(arg0, D_80122C00);
}

void func_801334B4(void *arg0)
{
    func_80131220(arg0, D_80122C0C);
}

void func_801334D8(void *arg0)
{
    func_80132DA0(arg0);
}

void func_801334F8(void *arg0)
{
    func_8012F91C(arg0, D_80122C18);
}

void func_8013351C(void *arg0)
{
    func_8012F91C(arg0, D_80122C24);
}

void func_80133540(void *arg0)
{
    func_8012F91C(arg0, D_80122C30);
}

void func_80133564(void *arg0)
{
    func_8012F91C(arg0, D_80122C3C);
}

void func_80133588(void *arg0)
{
    func_8012F91C(arg0, D_80122C48);
    func_8012F91C(arg0, &D_80122C48[1]);
    func_8012F91C(arg0, &D_80122C48[2]);
}

void func_801335D8(void *arg0)
{
    func_801336EC(arg0, D_80122C6C, 0);
    func_801336EC(arg0, &D_80122C6C[1], 0);
    func_801336EC(arg0, &D_80122C6C[2], 0);
    func_801336EC(arg0, &D_80122C6C[3], 0);
    func_801336EC(arg0, &D_80122C6C[4], 0);
}

void func_80133654(void *arg0)
{
    func_80128B14(arg0);
}

void func_80133674(void *arg0)
{
    func_80056ED8(arg0);
}

void func_80133694(void *arg0)
{
    func_8012ACB0(arg0, D_80122CA8);
}

void func_801336B8(void)
{
    func_80063C98(D_8009C064, (s32) func_80123188, (s32) D_8009C064, 0x96);
}
