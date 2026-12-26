#include "common.h"
#include "shell.h"
#include "debug.h"
#include "debug_matrix.h"

s32 D_801215B4[8] IN_RODATA = { 0x3A000000, 0x3A5C5C5C, 0x3A5C5C5C, 0x3A5C5C5C,
                                0x3A4E4E4E, 0x3A323232, 0x3A191919, 0x3A000000 };

S10Obj_801215D4 D_801215D4 IN_RODATA = { { 180, 21, 18, 128 }, 2 };

u8 D_801215D9 IN_RODATA = 0;

u8 D_801215DA IN_RODATA = 1;

void func_80126CCC(void *arg0, Vec3 *arg1)
{
    S10Obj_80126CCC *t;
    s32 i;
    Vec4 sp18;
    Vec4 sp28;
    S10Obj_80126ED0 *temp_v0;

    temp_v0 = func_8007A104(arg0, sizeof(S10Obj_80126ED0), func_80126ED0, func_8012734C, func_801275E8);
    temp_v0->unk0 = 0;
    temp_v0->unk4 = 0;
    temp_v0->unk8 = 0;
    temp_v0->unkC = 0;
    temp_v0->unk10 = 0;
    temp_v0->unk14 = 0;
    temp_v0->unk18 = arg1->x;
    temp_v0->unk1C = arg1->y;
    temp_v0->unk20 = arg1->z;
    func_80078A9C((Vec3 *) &sp28, arg1, &D_8009C064->pos);
    func_8007897C((Vec3 *) &sp18, 0x1AAAAA, sp28.x, sp28.y);
    sp18.z += D_8009C030->unk4C << 0xC;
    temp_v0->unkC = sp18.x;
    temp_v0->unk10 = sp18.y;
    temp_v0->unk14 = sp18.z;
    temp_v0->unk24 = 0;
    temp_v0->unk28 = 0;
    temp_v0->unk2C = 0;
    temp_v0->unk30 = 0;
    temp_v0->unk34 = 0;
    temp_v0->unk38 = 0;
    temp_v0->unk3C = 0;
    temp_v0->unk40 = 0;
    temp_v0->unk44 = 0;
    temp_v0->unk48 = 1;
    temp_v0->unk49 = 0;
    temp_v0->unk4A = 0;
    temp_v0->unk4B = 0;
    temp_v0->unk4C = 0x14;
    temp_v0->unk4E = 0;
    temp_v0->unk50 = 0;
    temp_v0->unk54 = 0;
    temp_v0->unk58 = (void *) (&temp_v0->unk18);
    temp_v0->unk5C = 0x100;
    temp_v0->unk60 = 1;
    temp_v0->unk64 = (s32 *) &D_801215D4;
    temp_v0->unk68 = 8;
    temp_v0->unk70 = 0;
    temp_v0->unk74 = D_801215D4.unk4;
    temp_v0->unk76 = 0;
    t = (S10Obj_80126CCC *) &temp_v0->unk64;
    temp_v0->unk6C = func_8007A53C((8 << temp_v0->unk74) * 0xC);
    i = 0;
    if (i < (temp_v0->unk68 << temp_v0->unk74))
    {
        do
        {
            Vec3 *p = (Vec3 *) (i * 0xC + (s32) t->unk8);
            p->x = ((Vec3 *) (arg1))->x;
            p->y = ((Vec3 *) (arg1))->y;
            p->z = ((Vec3 *) (arg1))->z;
            i++;
        } while (i < (t->unk4 << t->unk10));
    }
    temp_v0->unk7C = 0;
    temp_v0->unk78 = 0x3C;
}

static __inline__ void explodeShell(S10Shell *obj)
{
    void *pos = &obj->pos;

    func_80064F04(obj, pos, D_80015A24, 0x34);
    playSoundCycleB(pos, 2, 3);
    obj->exploded = 1;
}

static __inline__ s32 isInField(GameState *view, void *pos)
{
    if (view->unk48 == NULL)
    {
        return 0;
    }
    return func_800713B4(view->unk48, pos);
}

void func_80126ED0(S10Shell *obj)
{
    Glow *box;
    Obj20 *list;
    void *pos;
    Trail *trail;
    Vec3 *point;
    Vec3 *lastPoint;
    Vec3 tip;
    Vec3 last;

    if (obj->exploded == 0)
    {
        if (obj->glow.unk1 != 0)
        {
            explodeShell(obj);
        }
        if (--obj->life < 0)
        {
            explodeShell(obj);
        }
        obj->pos.x += obj->speed.x >> 12;
        obj->pos.y += obj->speed.y >> 12;
        obj->pos.z += obj->speed.z >> 12;
        pos = &obj->pos;
        func_8007897C(&tip, -0x280, obj->angle.x, obj->angle.y);
        tip.x += obj->pos.x;
        tip.y += obj->pos.y;
        tip.z += obj->pos.z;
        trail = &obj->trail;
        if (--obj->trail.index < 0)
        {
            obj->trail.index = (obj->trail.count << obj->trail.shift) - 1;
        }
        point = (Vec3 *) (trail->index * 0xC + (s32) trail->points);
        point->x = tip.x;
        point->y = tip.y;
        point->z = tip.z;
        if (!isInField(D_8009C030, pos))
        {
            explodeShell(obj);
        }
        box = &obj->glow;
        obj->glow.unk1 = 0;
        if (!(obj->glow.unk2 & 2))
        {
            list = &D_800A7EF8;
            obj->glow.unkC = list->unk14;
            list->unk14 = (s32) box;
        }
    }
    else
    {
        func_8007897C(&last, -0x280, obj->angle.x, obj->angle.y);
        last.x += obj->pos.x;
        last.y += obj->pos.y;
        last.z += obj->pos.z;
        trail = &obj->trail;
        if (--obj->trail.index < 0)
        {
            obj->trail.index = (obj->trail.count << obj->trail.shift) - 1;
        }
        lastPoint = (Vec3 *) (trail->index * 0xC + (s32) trail->points);
        lastPoint->x = last.x;
        lastPoint->y = last.y;
        lastPoint->z = last.z;
        if (isPast(++obj->trail.age, obj->trail.count - 1))
        {
            TASK(obj)->update = 0;
        }
    }
}

void func_8012734C(S10Obj_80126ED0 *arg0)
{
    func_8004B9D8(&arg0->unk64, 0x10, *arg0->unk64);
    if (arg0->unk7C == 0)
    {
        pushTranslateFar((Vec3 *) (&arg0->unk18));
        rotateMatrix(&arg0->unk3C);
        func_80068FEC(D_8009C03C + 0x26BF8);
        popMatrix();
    }
}

void func_801275E8(S10Obj_801275E8 *arg0)
{
    func_8007A6BC(arg0->unk6C);
}
