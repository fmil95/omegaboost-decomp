#include "common.h"
#include "rocket.h"
#include "debug.h"
#include "debug_matrix.h"

s32 D_80120A40[10] IN_RODATA = {
    0x3A80FFFF, 0x3A63E2E2, 0x3A47C6C6, 0x3A2AB4AA, 0x3A0E8E8E,
    0x3A007171, 0x3A005757, 0x3A003E3E, 0x3A002525, 0x3A000000,
};

S3Obj_80120A68 D_80120A68 IN_RODATA = { { 64, 10, 18, 128 }, 0 };

void func_80124FB0(void *arg0, Vec3 *arg1, Vec3 *arg2, s32 arg3)
{
    S3Obj_80124FB0 *t;
    s32 i;
    Vec3 *pos;
    void *temp_s0;
    S3Obj_80125190 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(S3Obj_80125190), func_80125190, func_8012569C, func_801256C8);
    temp_v0->unk0 = 0;
    temp_v0->unk4 = 0;
    temp_v0->unk8 = 0;
    temp_v0->unkC = 0;
    temp_v0->unk10 = 0;
    temp_v0->unk14 = 0;
    temp_v0->unk18 = arg1->x;
    temp_v0->unk1C = arg1->y;
    temp_v0->unk20 = arg1->z;
    temp_v0->unk24 = 0;
    temp_v0->unk28 = 0;
    temp_v0->unk2C = 0;
    temp_v0->unk30 = 0;
    temp_v0->unk34 = 0;
    temp_v0->unk38 = 0;
    temp_v0->unk3C = arg2->x;
    temp_v0->unk40 = arg2->y;
    temp_v0->unk44 = arg2->z;
    temp_v0->unk48 = arg3;
    func_8007897C((Vec3 *) &temp_v0->unkC, 0x222222, arg2->x, arg2->y);
    temp_v0->unk4C = 1;
    temp_s0 = &temp_v0->unk18;
    temp_v0->unk4D = 0;
    temp_v0->unk4E = 0;
    temp_v0->unk4F = 0;
    temp_v0->unk50 = 0x50;
    temp_v0->unk52 = 0;
    temp_v0->unk54 = 0;
    temp_v0->unk58 = 0;
    temp_v0->unk5C = temp_s0;
    temp_v0->unk60 = 0x400;
    temp_v0->unk64 = 1;
    temp_v0->unk68 = (s32 *) &D_80120A68;
    temp_v0->unk6C = 0xA;
    temp_v0->unk74 = 0;
    temp_v0->unk78 = D_80120A68.unk4;
    temp_v0->unk7A = 0;
    t = (S3Obj_80124FB0 *) &temp_v0->unk68;
    temp_v0->unk70 = func_8007A53C((0xA << temp_v0->unk78) * 0xC);
    pos = (Vec3 *) (temp_s0);
    i = 0;
    if (i < (temp_v0->unk6C << temp_v0->unk78))
    {
        do
        {
            Vec3 *p = (Vec3 *) (i * 0xC + (s32) t->unk8);
            p->x = pos->x;
            p->y = pos->y;
            p->z = pos->z;
            i++;
        } while (i < (t->unk4 << t->unk10));
    }
    temp_v0->unk7C = 0x5A;
    temp_v0->unk80 = 0;
}

void func_80125190(S3Obj_80125190 *arg0)
{
    Trail *trail;
    Vec3 *p;

    s32 i, x, y, z;
    void *box;
    Obj20 *list;
    Vec3 sp10;
    Vec3 sp20;
    u8 temp_s1;
    if (arg0->unk80 == 0)
    {
        temp_s1 = arg0->unk4D;
        if (temp_s1 == 1)
        {
            func_80064F04(arg0, (Vec3 *) (&arg0->unk18), D_80015A24, 0x34);
            arg0->unk80 = (s32) temp_s1;
        }
        if (arg0->unk7C >= 0x3D)
        {
            func_80078A9C(&sp10, (Vec3 *) &arg0->unk18, &D_8009C064->pos);
            arg0->unk24 += getTurn(sp10.x, arg0->unk3C, 0xCC);
            arg0->unk28 += getTurn(sp10.y, arg0->unk40, 0xCC);
        }
        func_8007897C(&sp20, 0x8E38E, arg0->unk3C, arg0->unk40);
        arg0->unk0 += sp20.x;
        arg0->unk4 += sp20.y;
        arg0->unk8 += sp20.z;
        updateMotion((Motion *) arg0, 0x199);
        updateSpin((Motion *) (&arg0->unk24), 0x333);
        box = &arg0->unk4C;
        arg0->unk4D = 0U;
        if (!(arg0->unk4E & 2))
        {
            list = &D_800A7EF8;
            arg0->unk58 = list->unk10;
            list->unk10 = box;
        }
    }
    if (--arg0->unk7C < 0)
    {
        arg0->unk80 = 1;
    }
    if (arg0->unk80 != 0)
    {
        if (fadeTrail((Trail *) (&arg0->unk68)))
        {
            TASK(arg0)->update = 0;
            return;
        }
    }
    trail = (Trail *) &arg0->unk68;
    if (--arg0->unk74 < 0)
    {
        arg0->unk74 = (arg0->unk6C << arg0->unk78) - 1;
    }
    p = (Vec3 *) (trail->index * 0xC + (s32) trail->points);
    p->x = arg0->unk18;
    p->y = arg0->unk1C;
    p->z = arg0->unk20;
}

void func_8012569C(S3Obj_80125190 *arg0)
{
    func_8004B9D8(&arg0->unk68, arg0->unk48, *arg0->unk68);
}

void func_801256C8(S3Obj_801256C8 *arg0)
{
    func_8007A6BC(arg0->unk70);
}
