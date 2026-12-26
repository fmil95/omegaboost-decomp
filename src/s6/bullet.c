#include "common.h"
#include "bullet.h"
#include "runner.h"
#include "debug.h"
#include "debug_matrix.h"

u8 D_80120834[12] IN_RODATA = { 128, 0, 0, 0, 255, 128, 0, 82, 15, 0, 0, 0 };

u8 D_80120840[8] IN_RODATA = { 255, 255, 255, 58, 16, 16, 16, 58 };

s32 D_80120848[2] IN_RODATA = { 0x3A1080FF, 0x3A101080 };

void func_80122598(void *arg0, Vec3 *arg1, Vec3 *arg2)
{
    Obj4C *temp_v0;

    temp_v0 = func_8007A104(arg0, sizeof(Obj4C), func_801226A8, func_801227B0, 0);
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

void func_801226A8(Obj4C *arg0)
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
        func_800735E0(arg0, pos, D_80120834);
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

void func_801227B0(s32 arg0)
{
    void *temp_s0;
    Vec3 *temp_s1;

    temp_s1 = (Vec3 *) (arg0 + 0x18);
    temp_s0 = (void *) (arg0 + 0x24);
    func_8005911C((s32 *) D_80120840, temp_s1, temp_s0, 0x01000100);
    func_8005911C(D_80120848, temp_s1, temp_s0, 0x02000200);
}

void *func_80122818(void *arg0, s32 arg1, Vec3 *arg2)
{
    S6Obj_80122918 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(S6Obj_80122918), func_80122918, 0, func_80124AFC);
    temp_v0->unk0 = 0;
    temp_v0->unk4 = 0;
    temp_v0->unk8 = 0;
    temp_v0->unkC = 0;
    temp_v0->unk10 = 0;
    temp_v0->unk14 = 0;
    temp_v0->unk18 = (s32) (arg2->x + D_8009C064->pos.x);
    temp_v0->unk1C = (s32) (arg2->y + D_8009C064->pos.y);
    temp_v0->unk20 = (s32) (arg2->z + D_8009C064->pos.z);
    temp_v0->unk24 = (s32) (arg2->x + D_8009C064->pos.x);
    temp_v0->unk28 = (s32) (arg2->y + D_8009C064->pos.y);
    temp_v0->unk2C = (s32) (arg2->z + D_8009C064->pos.z);
    func_8003B7A8((u8 *) temp_v0 + 0x30, (Vec3 *) (&temp_v0->unk18), 0x1000);
    temp_v0->unk40 = arg1;
    temp_v0->unk44 = 0;
    return temp_v0;
}

static __inline__ void scaleVec(Vec3 *v, s32 k)
{
    v->x = v->x * k;
    v->y = v->y * k;
    v->z = v->z * k;
}

void func_80122918(S6Obj_80122918 *arg0)
{
    if (arg0->unk44 > 0)
    {
        arg0->unk24 /= arg0->unk44;
        arg0->unk28 /= arg0->unk44;
        arg0->unk2C /= arg0->unk44;
    }
    {
        Vec3 f;
        f.x = arg0->unk24 - arg0->unk18;
        f.y = arg0->unk28 - arg0->unk1C;
        f.z = arg0->unk2C - arg0->unk20;
        scaleVec(&f, 0xA3);
        arg0->unk0 += f.x;
        arg0->unk4 += f.y;
        arg0->unk8 += f.z;
    }
    updateMotion((Motion *) arg0, 0x333);
    arg0->unk24 = 0;
    arg0->unk28 = 0;
    arg0->unk2C = 0;
    arg0->unk44 = 0;
}
