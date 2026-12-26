#include "common.h"
#include "clear.h"
#include "debris.h"
#include "trail.h"
#include "debug.h"
#include "debug_matrix.h"

u8 D_80121EA4[32] IN_RODATA = {
    180, 221, 18, 128, 150, 0,   0,   0,   212, 221, 18, 128, 150, 0,   0,   0,
    244, 221, 18, 128, 156, 255, 255, 255, 0,   0,   0,  0,   156, 255, 255, 255,
};

void func_8012DD90(void *arg0)
{
    func_80071624(arg0, D_80121EA4);
}

void func_8012DDB4(void *arg0)
{
    func_80063C5C(arg0, 0x96);
}

void func_8012DDD4(void *arg0)
{
    func_8012D714(arg0);
}

void func_8012DDF4(void *arg0)
{
    func_80122DC0(arg0);
}
