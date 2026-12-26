#include "common.h"
#include "shell.h"
#include "debug.h"
#include "debug_matrix.h"

u8 D_80122040[12] IN_RODATA = { 128, 0, 0, 0, 255, 128, 0, 82, 15, 0, 0, 0 };

void func_80136C48(void *arg0, Vec3 *arg1, Vec3 *arg2, s16 arg3)
{
    s32 temp1;
    Vec3 sp18;
    Obj4C *temp_v0;

    temp_v0 = func_8007A104(arg0, sizeof(Obj4C), func_80136D94, func_80136EFC, 0);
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
    func_8007A030((&temp_v0->unk24), -0x300, arg2->x, arg2->y);
    if (D_800A7C34 != 0)
    {
        func_8007897C(&sp18, 0x500000, arg2->x, arg2->y);
    }
    else
    {
        func_8007897C(&sp18, 0x355555, arg2->x, arg2->y);
    }
    temp_v0->vel.x = sp18.x;
    temp_v0->vel.y = sp18.y;
    temp_v0->vel.z = sp18.z;
    temp_v0->unk2C = 0x3C;
}

void func_80136D94(Obj4C *arg0)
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
        SoundState *snd;
        u32 rot;
        u32 yaw;
        u32 pitch;
        func_800735E0(arg0, pos, D_80122040);
        func_80028400(pos, &rot);
        pitch = rot & 0xFFFF;
        yaw = rot >> 0x10;
        snd = &D_800A7C20;
        if (snd->disabled == 0)
        {
            func_8008B978(snd->banks[0], 1, 0xF, (s16) pitch, (s16) yaw, 0x1000);
        }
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

void func_80136EFC(Obj4C *arg0)
{
    Vec3 sp10;

    sp10.x = arg0->pos.x + arg0->unk24;
    sp10.y = arg0->pos.y + arg0->unk26;
    sp10.z = arg0->pos.z + arg0->unk28;
    func_800493BC(&arg0->pos, &sp10, 0x80, 0x2E4080C0);
}
