#include "common.h"
#include "marker.h"
#include "lesson.h"
#include "debug.h"
#include "debug_matrix.h"

u8 D_80120248[20] IN_RODATA = {
    128, 0, 32, 34, 204, 0, 0, 0, 0, 4, 0, 0, 30, 0, 0, 0, 32, 2, 0, 225,
};

static __inline__ s16 sineAt(u32 index)
{
    return (*(s16 **) PSX_SPAD(0x1F80039C))[index];
}

void func_801213DC(void *arg0, Vec3 *arg1)
{
    Vec3 sp18;
    TuObj_80121524 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(TuObj_80121524), func_80121524, func_801217FC, 0);
    sp18.x = (arg1->x * sineAt(*(u32 *) &arg1->y >> 0x13)) >> 0xC;
    sp18.y = (arg1->x * sineAt((*(u32 *) &arg1->y >> 0x13) + 0x800)) >> 0xC;
    sp18.z = arg1->z;
    temp_v0->unk0 = 0;
    temp_v0->unk4 = 0;
    temp_v0->unk8 = 0;
    temp_v0->unkC = 0;
    temp_v0->unk10 = 0;
    temp_v0->unk14 = 0;
    temp_v0->unk18 = sp18.x;
    temp_v0->unk1C = sp18.y;
    temp_v0->unk20 = sp18.z;
    temp_v0->unk20 += D_8009C064->pos.z;
    temp_v0->unk24 = 1;
    *(s8 *) &temp_v0->unk25 = 0;
    temp_v0->unk26 = 0U;
    temp_v0->unk27 = 0;
    temp_v0->unk28 = 0;
    temp_v0->unk2A = 0;
    temp_v0->unk2C = 0;
    temp_v0->unk30 = 0;
    temp_v0->unk34 = (void *) (&temp_v0->unk18);
    temp_v0->unk38 = 0x780;
    temp_v0->unk3C = 1;
    temp_v0->unk26 = (u8) (temp_v0->unk26 & 0xFE);
    func_8012213C();
}

void func_80121524(TuObj_80121524 *arg0)
{
    void *box;
    Obj20 *list;

    if (arg0->unk25 == 1)
    {
        func_8005C0A4(arg0, &arg0->unk18, (s32) D_80120248);
        playSoundB(1, 0xD);
        TASK(arg0)->update = 0;
        func_8012215C();
        return;
    }
    updateMotion((Motion *) arg0, 0x199);
    if ((arg0->unk20 + 0x10000) < D_8009C064->pos.z)
    {
        TASK(arg0)->update = 0;
        return;
    }
    box = &arg0->unk24;
    arg0->unk25 = 0U;
    if (!(arg0->unk26 & 2))
    {
        list = &D_800A7EF8;
        arg0->unk30 = list->unkC;
        list->unkC = (s32) box;
    }
}

void func_801217FC(s32 arg0)
{
    func_8005D88C((Vec3 *) (arg0 + 0x18), 0x3A4000FF, 0x3A100040, 0x600);
}
