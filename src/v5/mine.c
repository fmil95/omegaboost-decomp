#include "common.h"
#include "mine.h"
#include "debug.h"
#include "debug_matrix.h"

s32 D_801208FC IN_RODATA = 0x22208080;

s32 D_80120900[4] IN_RODATA = { 204, 1024, 30, 0xE1000220 };

static __inline__ s16 sineAt(u32 index)
{
    return (*(s16 **) PSX_SPAD(0x1F80039C))[index];
}

static __inline__ void initGlow(V5Obj_801212C0_3 *obj, s32 size, s32 strength)
{
    obj->unkC = 1;
    obj->unkD = 0;
    obj->unkE = 0;
    obj->unkF = 0;
    obj->unk10 = strength;
    obj->unk12 = 0;
    obj->unk14 = 0;
    obj->unk18 = 0;
    obj->unk1C = obj;
    obj->unk20 = size;
    obj->unk24 = 1;
}

void func_801211A8(void *arg0, s32 arg1, u32 arg2)
{
    Vec3 pos;
    V5Obj_801212C0_3 *obj = func_8007A198(arg0, sizeof(V5Obj_801212C0_3), func_801212C0, func_801213A4, 0);

    pos.x = arg1 * sineAt(arg2 >> 0x13) >> 0xC;
    pos.y = arg1 * sineAt((arg2 >> 0x13) + 0x800) >> 0xC;
    pos.z = 0x10000;
    obj->unk0 = pos.x;
    obj->unk4 = pos.y;
    obj->unk8 = pos.z;
    obj->unk8 += D_8009C064->pos.z;
    initGlow(obj, 0x780, 1);
    countSpawn();
}

static __inline__ void countX(void)
{
    MainTask *task = &D_800A7940;

    task->unkC++;
}

static __inline__ s16 playX(s32 a, s32 b)
{
    V5Obj_801212C0 *p = (V5Obj_801212C0 *) &D_800A7C20;

    if (p->unk8 != 0)
    {
        return -1;
    }
    return func_8008B910(p->unk4, a, b);
}

void func_801212C0(V5Obj_801212C0_3 *arg0)
{
    void *box;
    Obj20 *list;

    box = &arg0->unkC;
    if (arg0->unkD != 0)
    {
        func_8005C0A4(arg0, arg0, (s32) &D_801208FC);
        countX();
        D_8009C048.unk0 += 0x64;
        playX(1, 0xD);
        TASK(arg0)->update = 0;
        return;
    }
    if (D_8009C064->pos.z > (arg0->unk8 + 0x10000))
    {
        TASK(arg0)->update = 0;
        return;
    }
    arg0->unkD = 0U;
    if (!(arg0->unkE & 2))
    {
        list = &D_800A7EF8;
        arg0->unk18 = list->unkC;
        list->unkC = (s32) box;
    }
}

void func_801213A4(V5Obj_801212C0_3 *arg0)
{
    func_8005D88C((Vec3 *) arg0, 0x3A40FFFF, 0x3A104040, 0x600);
}
