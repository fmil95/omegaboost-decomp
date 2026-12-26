#include "common.h"
#include "bullet.h"
#include "helpers.h"
#include "debug.h"
#include "debug_matrix.h"

u8 D_8012099C[12] IN_RODATA = { 128, 0, 0, 0, 255, 128, 0, 82, 15, 0, 0, 0 };

u8 D_801209A8[8] IN_RODATA = { 255, 255, 255, 58, 16, 16, 16, 58 };

s32 D_801209B0[2] IN_RODATA = { 0x3A1080FF, 0x3A101080 };

void func_80124560(void *arg0, Vec3 *arg1, Vec3 *arg2)
{
    Obj4C *temp_v0;

    temp_v0 = func_8007A104(arg0, sizeof(Obj4C), func_80124670, func_801247F8, 0);
    temp_v0->unk30 = 1;
    temp_v0->unk34 = 0x14;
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

void func_80124670(Obj4C *arg0)
{
    void *box;
    Obj20 *list;
    u32 screenPos;
    void *pos;

    arg0->vel.x += arg0->accel.x;
    arg0->vel.y += arg0->accel.y;
    arg0->vel.z += arg0->accel.z;
    arg0->pos.x += arg0->vel.x >> 0xC;
    pos = &arg0->pos;
    arg0->pos.y += arg0->vel.y >> 0xC;
    arg0->accel.x = 0;
    arg0->accel.y = 0;
    arg0->accel.z = 0;
    arg0->pos.z += arg0->vel.z >> 0xC;
    box = &arg0->unk30;
    if (arg0->unk31 != 0)
    {
        func_800735E0(arg0, pos, &D_8012099C);
        func_80028400(pos, &screenPos);
        playHitSound(screenPos, 0xF);
        killTask(arg0);
        return;
    }
    if (arg0->pos.y <= 0)
    {
        func_80073720(arg0, pos, &D_8012099C);
        killTask(arg0);
        return;
    }
    if (--arg0->unk2C < 0)
    {
        killTask(arg0);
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

void func_801247F8(s32 arg0)
{
    void *temp_s0;
    Vec3 *temp_s1;

    temp_s1 = (Vec3 *) (arg0 + 0x18);
    temp_s0 = (void *) (arg0 + 0x24);
    func_8005911C((s32 *) D_801209A8, temp_s1, temp_s0, 0x01000100);
    func_8005911C(D_801209B0, temp_s1, temp_s0, 0x02000200);
}
