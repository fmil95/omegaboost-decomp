#include "common.h"
#include "sprites.h"
#include "debug.h"

u8 D_80121640[52] IN_RODATA = "CardMenuFileGetCurrentPos( %x );\tillegal input !\n";

s32 D_80138198[5] = { 0x00380038, 0x00500038, 0x00680038, 0x00800038, 0x00980038 };

static __inline__ s32 *getEntry(s32 *table, s32 i)
{
    return &table[i];
}

s32 *func_8013275C(s32 arg0)
{
    if ((u32) arg0 >= 5)
    {
        printf(D_80121640, arg0);
        exit(-1);
    }
    return getEntry(D_80138198, arg0);
}

void func_801327A0(s32 arg0)
{
    s32 var_s0;
    s32 var_s1;

    var_s1 = 0;
    var_s0 = 0x3C;
    do
    {
        memset((void *) (arg0 + var_s0), 0, 0x40);
        var_s1 += 1;
        var_s0 += 0x68;
    } while (var_s1 < 5);
}
