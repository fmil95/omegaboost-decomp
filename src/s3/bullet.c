#include "common.h"
#include "bullet.h"
#include "debug.h"
#include "debug_matrix.h"

u8 D_80120C7C[12] IN_RODATA = { 128, 0, 0, 0, 255, 128, 0, 82, 15, 0, 0, 0 };

u8 D_80120C88[8] IN_RODATA = { 255, 255, 255, 58, 16, 16, 16, 58 };

s32 D_80120C90[2] IN_RODATA = { 0x3A1080FF, 0x3A101080 };

void func_80128E60(void *arg0, Vec3 *arg1, Vec3 *arg2)
{
    S3Obj_80128F74 *temp_v0;

    temp_v0 = func_8007A104(arg0, sizeof(S3Obj_80128F74), func_80128F74, func_80129094, 0);
    temp_v0->unk34 = 1;
    temp_v0->unk38 = 0xA;
    temp_v0->unk44 = (void *) (&temp_v0->pos);
    temp_v0->unk48 = 0x200;
    temp_v0->unk35 = 0;
    temp_v0->unk36 = 0;
    temp_v0->unk37 = 0;
    temp_v0->unk3A = 0;
    temp_v0->unk3C = 0;
    temp_v0->unk40 = 0;
    temp_v0->unk4C = 1;
    temp_v0->accel.x = 0;
    temp_v0->accel.y = 0;
    temp_v0->accel.z = 0;
    temp_v0->vel.x = 0;
    temp_v0->vel.y = 0;
    temp_v0->vel.z = 0;
    temp_v0->pos.x = arg1->x;
    temp_v0->pos.y = arg1->y;
    temp_v0->pos.z = arg1->z;
    temp_v0->unk24 = arg1->x;
    temp_v0->unk28 = arg1->y;
    temp_v0->unk2C = arg1->z;
    temp_v0->vel.x = arg2->x;
    temp_v0->vel.y = arg2->y;
    temp_v0->vel.z = arg2->z;
    temp_v0->unk30 = 0x5A;
}

void func_80128F74(S3Obj_80128F74 *arg0)
{
    void *pos = &arg0->pos;
    void *box = &arg0->unk34;
    Obj20 *list;

    arg0->unk24 = arg0->pos.x;
    arg0->unk28 = arg0->pos.y;
    arg0->unk2C = arg0->pos.z;
    arg0->vel.x += arg0->accel.x;
    arg0->vel.y += arg0->accel.y;
    arg0->vel.z += arg0->accel.z;
    arg0->pos.x += arg0->vel.x >> 0xC;
    arg0->pos.y += arg0->vel.y >> 0xC;
    arg0->pos.z += arg0->vel.z >> 0xC;
    arg0->accel.x = 0;
    arg0->accel.y = 0;
    arg0->accel.z = 0;
    if (arg0->unk35 != 0)
    {
        func_800735E0(arg0, pos, D_80120C7C);
        TASK(arg0)->update = 0;
        return;
    }
    if (--arg0->unk30 < 0)
    {
        TASK(arg0)->update = 0;
        return;
    }
    arg0->unk35 = 0;
    if (!(arg0->unk36 & 2))
    {
        list = &D_800A7EF8;
        arg0->unk40 = list->unk10;
        list->unk10 = box;
    }
}

void func_80129094(S3Obj_80128F74 *arg0)
{
    s32 tmp;
    SVec4 sp10;
    Vec3 *temp_s1;

    temp_s1 = &arg0->pos;
    sp10.x = (s16) - ((s32) arg0->vel.x >> 0xB);
    sp10.y = (s16) - ((s32) arg0->vel.y >> 0xB);
    sp10.z = (s16) - ((s32) arg0->vel.z >> 0xB);
    tmp = (s32) &sp10;
    func_8005911C((s32 *) D_80120C88, temp_s1, (void *) tmp, 0x01000100);
    func_8005911C(D_80120C90, temp_s1, &sp10, 0x02000200);
}
