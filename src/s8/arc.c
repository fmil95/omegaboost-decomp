#include "common.h"
#include "arc.h"
#include "helpers.h"
#include "debug.h"
#include "debug_matrix.h"

u8 D_80120C08[12] IN_RODATA = { 128, 32, 16, 78, 0, 1, 0, 0, 17, 1, 0, 0 };

u8 D_80120C14[8] IN_RODATA = { 255, 32, 16, 58, 255, 32, 16, 58 };

u8 D_80120C1C[8] IN_RODATA = { 255, 128, 16, 58, 0, 0, 0, 58 };

static __inline__ void transform(Vec3 *out, SVec4 *in, MATRIX *matrix)
{
    gte_SetRotMatrix(matrix);
    gte_SetTransMatrix(matrix);
    gte_ldv0(in);
    gte_rtv0tr();
    gte_stlvnl(out);
}

static __inline__ void moveArc(S8Arc *obj, s32 factor)
{
    obj->length.y += obj->length.x;
    obj->length.y -= scaleFixed(obj->length.y, factor);
    obj->length.z += obj->length.y >> 12;
    obj->length.x = 0;
}

static __inline__ void emitArc(s32 owner, Vec3 *from, S8Arc *obj, void *color)
{
    Vec3 dir;

    dir.x = obj->end.x - from->x;
    dir.y = obj->end.y - from->y;
    dir.z = obj->end.z - from->z;
    func_80050244(owner, from, &dir, color);
}

void func_801277A4(S8Arc *obj, Vec3 *from, MATRIX *matrix)
{
    s32 length;

    springPull(obj->length, 0x28);
    moveArc(obj, 0x333);
    if (obj->length.z < 0x401)
    {
        obj->end.x = 0;
        obj->end.y = 0;
        obj->end.z = 0;
        obj->middle.x = 0;
        obj->middle.y = 0;
        obj->middle.z = 0;
        return;
    }
    if (obj->box.unk1 == 1)
    {
        hurtPlayer(0x3C);
        playSoundAtB(&D_8009C064->unk34, 1, 0xD);
        obj->delay = 0x1E;
        obj->box.unk1 = 0;
    }
    switch (obj->side)
    {
    case 0:
        length = -obj->length.z;
        obj->local.x = length;
        break;
    case 1:
        length = obj->length.z;
        obj->local.x = length;
        break;
    case 2:
        length = obj->length.z;
        obj->local.z = length;
        break;
    }
    transform(&obj->end, &obj->local, matrix);
    if (isEven(nextRandom() >> 0x10))
    {
        emitArc(obj->owner, from, obj, D_80120C08);
    }
    obj->middle.x = (from->x + obj->end.x) / 2;
    obj->middle.y = (from->y + obj->end.y) / 2;
    obj->middle.z = (from->z + obj->end.z) / 2;
    if (obj->delay <= 0)
    {
        HitBox *box = &obj->box;

        obj->box.unk1 = 0;
        if (!(obj->box.unk2 & 2))
        {
            Obj20 *list = &D_800A7EF8;

            obj->box.unkC = list->unkC;
            list->unkC = (s32) box;
        }
    }
    else
    {
        obj->delay--;
    }
}

void func_80127B1C(S8Obj_80127B1C *arg0, s32 arg1, s32 arg2)
{
    arg0->unk2C = 1;
    arg0->unk30 = 0x32;
    arg0->unk3C = (void *) (&arg0->unk18);
    arg0->unk40 = 0x600;
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
    arg0->unkC = 0;
    arg0->unk10 = 0;
    arg0->unk14 = 0;
    arg0->unk18 = 0;
    arg0->unk1C = 0;
    arg0->unk20 = 0;
    arg0->unk24 = 0;
    arg0->unk28 = 0;
    arg0->unk2D = 0;
    arg0->unk2E = 0;
    arg0->unk2F = 0;
    arg0->unk32 = 0;
    arg0->unk34 = 0;
    arg0->unk38 = 0;
    arg0->unk44 = 1;
    arg0->unk48 = arg1;
    arg0->unk4C = 0;
    arg0->unk50 = arg2;
}

void func_80127B98(S8Obj_80127B98 *arg0, Vec3 *arg1)
{
    PackedVec sp10;
    PackedVec *sp10_p;
    s16 d10;
    void *temp_s1;

    if (arg0->unk8 >= 0x401)
    {
        temp_s1 = &arg0->unkC;
        d10 = arg1->z - arg0->unk14;
        sp10.xy = ((arg1->y - arg0->unk10) << 0x10) | ((arg1->x - arg0->unkC) & 0xFFFF);
        sp10.z = d10;
        sp10_p = &sp10;
        func_8005911C(D_80120C14, (s32) temp_s1, (s32) sp10_p, 0x01800180);
        func_8005911C(D_80120C1C, (s32) temp_s1, (s32) sp10_p, 0x140);
    }
}
