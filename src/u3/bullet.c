#include "common.h"
#include "bullet.h"
#include "debug.h"
#include "debug_matrix.h"

u8 D_801208B8[12] IN_RODATA = { 128, 0, 0, 0, 255, 128, 0, 82, 15, 0, 0, 0 };

void func_80123098(void *arg0, Vec3 *arg1, Obj8_4 *arg2, s16 arg3)
{
    s32 temp1;
    Vec3 sp18;
    Obj4C *temp_v0;

    temp_v0 = func_8007A104(arg0, sizeof(Obj4C), func_801231E4, func_801232EC, 0);
    temp_v0->unk30 = 1;
    temp_v0->unk40 = (void *) (&temp_v0->pos);
    temp_v0->unk31 = 0;
    temp_v0->unk32 = 0;
    temp_v0->unk33 = 0;
    temp_v0->unk44 = 0x200;
    temp_v0->unk34 = arg3;
    temp_v0->unk36 = 0;
    temp_v0->unk38 = 0;
    temp_v0->unk3C = 0;
    temp_v0->unk48 = 1;
    temp_v0->accel.x = 0;
    temp_v0->accel.y = 0;
    temp_v0->accel.z = 0;
    temp_v0->vel.x = 0;
    temp_v0->vel.y = 0;
    temp_v0->vel.z = 0;
    temp_v0->pos.x = arg1->x;
    temp_v0->pos.y = arg1->y;
    temp1 = arg1->z;
    temp_v0->pos.z = temp1;
    func_8007A030((&temp_v0->unk24), -0x300, arg2->unk0, arg2->unk4);
    if (D_800A7C34 != 0)
    {
        func_8007897C(&sp18, 0x500000, arg2->unk0, arg2->unk4);
    }
    else
    {
        func_8007897C(&sp18, 0x355555, arg2->unk0, arg2->unk4);
    }
    temp_v0->vel.x = sp18.x;
    temp_v0->vel.y = sp18.y;
    temp_v0->vel.z = sp18.z;
    temp_v0->unk2C = 0x3C;
}

void func_801231E4(Obj4C *arg0)
{
    void *pos = &arg0->pos;
    void *box = &arg0->unk30;
    Obj20 *list;

    arg0->vel.x += arg0->accel.x;
    arg0->vel.y += arg0->accel.y;
    arg0->vel.z += arg0->accel.z;
    arg0->pos.x += arg0->vel.x >> 0xC;
    arg0->pos.y += arg0->vel.y >> 0xC;
    arg0->pos.z += arg0->vel.z >> 0xC;
    arg0->accel.x = 0;
    arg0->accel.y = 0;
    arg0->accel.z = 0;
    if (arg0->unk31 != 0)
    {
        func_800735E0(arg0, pos, D_801208B8);
        TASK(arg0)->update = 0;
        return;
    }
    if (--arg0->unk2C < 0)
    {
        TASK(arg0)->update = 0;
        return;
    }
    arg0->unk31 = 0;
    if (!(arg0->unk32 & 2))
    {
        list = &D_800A7EF8;
        arg0->unk3C = list->unk10;
        list->unk10 = box;
    }
}

void func_801232EC(Obj4C *arg0)
{
    Vec3 sp10;

    sp10.x = arg0->pos.x + arg0->unk24;
    sp10.y = arg0->pos.y + arg0->unk26;
    sp10.z = arg0->pos.z + arg0->unk28;
    func_800493BC(&arg0->pos, &sp10, 0x80, 0x2E40C0C0);
}
