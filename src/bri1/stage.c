#include "common.h"
#include "stage.h"
#include "briefing.h"

s32 D_80120000 IN_RODATA = 25;

#include "debug.h"
#include "debug_matrix.h"

s32 D_80120088 IN_RODATA = 0;

s32 D_8012008C[4] IN_RODATA = { 5204, 8436, 13080, 21108 };

void func_80120E4C(void)
{
    func_80067244(&D_80120088, 5, D_8009C03C);
    setMainTask(func_80120EAC);
}

static __inline__ void setFlag5CC(s32 v)
{
    D_8009C5CC = v;
}

void func_80120EAC(void *arg0)
{
    func_8008A8E0(0, 0);
    func_8008A970(0);
    func_8008AA18(0);
    SetDispMask(0);
    func_80074484(1);
    func_800749D8();
    SetDispMask(1);
    setFlag5CC(1);
    D_800A7A18 = 1;
    func_8012158C(arg0);
}
