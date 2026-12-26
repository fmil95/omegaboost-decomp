#include "common.h"
#include "bullet.h"
#include "debug.h"
#include "debug_matrix.h"

u8 D_8012159C[12] IN_RODATA = { 128, 0, 0, 0, 255, 128, 0, 82, 15, 0, 0, 0 };

u8 D_801215A8[8] IN_RODATA = { 255, 255, 255, 58, 16, 16, 16, 58 };

s32 D_801215B0[2] IN_RODATA = { 0x3A1080FF, 0x3A101080 };

void func_8012874C(void *arg0, Vec3 *arg1, Vec3 *arg2)
{
    Obj4C *temp_v0;

    temp_v0 = func_8007A104(arg0, sizeof(Obj4C), func_8012885C, func_801289C4, 0);
    temp_v0->unk30 = 1;
    temp_v0->unk34 = 0xA;
    temp_v0->unk40 = (void *) (&temp_v0->pos);
    temp_v0->unk44 = 0x200;
    temp_v0->unk31 = 0;
    temp_v0->unk32 = 0;
    temp_v0->unk33 = 0;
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
    temp_v0->pos.z = arg1->z;
    temp_v0->vel.x = arg2->x;
    temp_v0->vel.y = arg2->y;
    temp_v0->vel.z = arg2->z;
    temp_v0->unk24 = (s16) - (temp_v0->vel.x >> 0xB);
    temp_v0->unk26 = (s16) - (temp_v0->vel.y >> 0xB);
    temp_v0->unk28 = (s16) - (temp_v0->vel.z >> 0xB);
    temp_v0->unk2C = 0x5A;
}

void func_8012885C(Obj4C *arg0)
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
        func_800735E0(arg0, pos, D_8012159C);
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

void func_801289C4(s32 arg0)
{
    void *temp_s0;
    Vec3 *temp_s1;

    temp_s1 = (Vec3 *) (arg0 + 0x18);
    temp_s0 = (void *) (arg0 + 0x24);
    func_8005911C((s32 *) D_801215A8, temp_s1, temp_s0, 0x01000100);
    func_8005911C(D_801215B0, temp_s1, temp_s0, 0x02000200);
}
