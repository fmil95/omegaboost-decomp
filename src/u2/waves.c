#include "common.h"
#include "waves.h"
#include "walker.h"
#include "debug.h"
#include "debug_matrix.h"

Vec3 D_80121888[3] IN_RODATA = { { 0, 0, -98304 }, { 0, -98304, 0 }, { 0, 98304, 0 } };

u8 D_801218AC[24] IN_RODATA = {
    224, 109, 18, 128, 150, 0, 0, 0, 0, 110, 18, 128, 156, 255, 255, 255, 0, 0, 0, 0, 156, 255, 255, 255,
};

void func_80126E00(void *arg0)
{
    func_80122678(arg0, D_80121888, 0);
    func_80122678(arg0, &D_80121888[1], 1);
    func_80122678(arg0, &D_80121888[2], 2);
}
