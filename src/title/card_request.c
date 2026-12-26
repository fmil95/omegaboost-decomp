#include "common.h"
#include "card_request.h"
#include "globals.h"

const char D_801213A4[] IN_RODATA = "(%4d)\n";

const char D_801213AC[] IN_RODATA = "(%d, %d, %d)\n";

const char D_801213BC[] IN_RODATA = "(%4d, %4d, %4d)\n";

u8 D_801213D0[20] IN_RODATA = "queue over flow !!\n";

void func_80130420(void)
{
    func_80130684();
    func_801305B4(1);
}

void func_80130448(void)
{
    func_80130684();
    func_801305B4(1);
    func_801305B4(2);
}

void func_80130478(void)
{
    func_80130684();
    func_801305B4(1);
    func_801305B4(3);
}

void func_801304A8(void)
{
    func_80130684();
    func_801305B4(1);
    func_801305B4(6);
}

void func_801304D8(void)
{
    func_80130684();
    func_801305B4(1);
    func_801305B4(6);
    func_801305B4(3);
}

s32 func_80130510(void)
{
    return MemCardFormat(D_80138E98.port);
}

void func_80130538(s32 arg0, u8 *arg1, s32 arg2, s32 arg3)
{
    D_80138E98.port = arg0;
    strcpy(D_80138E98.path, arg1);
    D_80138E98.size = arg3;
    D_80138E98.offset = arg2;
    func_80130684();
    func_801305B4(2);
}

void func_80130594(void)
{
    func_80130684();
}

void func_801305B4(s32 arg0)
{
    struct
    {
        s32 a;
        s32 n;
        s32 v[3];
    } *p = (void *) &D_80139330;
    if (p->n < 3)
    {
        p->v[p->n++] = arg0;
        return;
    }
    printf((s32) D_801213D0, (s32) &D_80139330);
    exit(-1);
}

s32 func_80130610(void)
{
    struct
    {
        s32 cur;
        s32 count;
        s32 items[1];
    } *list = (void *) &D_80139330;
    if (list->cur < list->count)
    {
        return list->items[list->cur++];
    }
    return 8;
}

s32 func_8013064C(void)
{
    struct
    {
        s32 cur;
        s32 count;
        s32 items[1];
    } *list = (void *) &D_80139330;
    if (list->cur < list->count)
    {
        return list->items[list->cur];
    }
    return 8;
}

void func_80130684(void)
{
    D_80139330.unk0 = 0;
    D_80139330.unk4 = 0;
}
