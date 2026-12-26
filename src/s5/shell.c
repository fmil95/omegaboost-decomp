#include "common.h"
#include "shell.h"
#include "helpers.h"
#include "debug.h"
#include "debug_matrix.h"

void func_8012A7D0(void *arg0, Vec3 *arg1, s32 arg2)
{
    S5Obj_8012A7D0 *t;
    s32 i;
    Vec4 sp18;
    Vec4 sp28;
    S5Obj_8012AA00 *temp_s1;

    temp_s1 = func_8007A104(arg0, sizeof(S5Obj_8012AA00), func_8012AA00, func_8012AE7C, func_8012B114);
    if (arg2 != 0)
    {
        temp_s1->unk0 = (s32) (D_8009C03C + 0xF2D0);
    }
    else
    {
        temp_s1->unk0 = (s32) (D_8009C03C + 0xEF34);
    }
    temp_s1->unk4 = 0;
    temp_s1->unk8 = 0;
    temp_s1->unkC = 0;
    temp_s1->unk10 = 0;
    temp_s1->unk14 = 0;
    temp_s1->unk18 = 0;
    temp_s1->unk1C = arg1->x;
    temp_s1->unk20 = arg1->y;
    temp_s1->unk24 = arg1->z;
    func_80078A9C((Vec3 *) &sp28, arg1, &D_8009C064->pos);
    func_8007897C((Vec3 *) &sp18, 0x1AAAAA, sp28.x, sp28.y);
    sp18.z += D_8009C030->unk4C << 0xC;
    temp_s1->unk10 = sp18.x;
    temp_s1->unk14 = sp18.y;
    temp_s1->unk18 = sp18.z;
    temp_s1->unk28 = 0;
    temp_s1->unk2C = 0;
    temp_s1->unk30 = 0;
    temp_s1->unk34 = 0;
    temp_s1->unk38 = 0;
    temp_s1->unk3C = 0;
    temp_s1->unk40 = 0;
    temp_s1->unk44 = 0;
    temp_s1->unk48 = 0;
    temp_s1->unk4C = 1;
    temp_s1->unk4D = 0;
    temp_s1->unk4E = 0;
    temp_s1->unk4F = 0;
    temp_s1->unk50 = 0x14;
    temp_s1->unk52 = 0;
    temp_s1->unk54 = 0;
    temp_s1->unk58 = 0;
    temp_s1->unk5C = (void *) (&temp_s1->unk1C);
    temp_s1->unk60 = 0x100;
    temp_s1->unk64 = 1;
    temp_s1->unk68 = (s32 *) &D_801212A4;
    temp_s1->unk6C = 8;
    temp_s1->unk74 = 0;
    temp_s1->unk78 = D_801212A4.unk4;
    temp_s1->unk7A = 0;
    t = (S5Obj_8012A7D0 *) &temp_s1->unk68;
    temp_s1->unk70 = func_8007A53C((8 << temp_s1->unk78) * 0xC);
    i = 0;
    if (i < (temp_s1->unk6C << temp_s1->unk78))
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
    temp_s1->unk80 = 0;
    temp_s1->unk7C = 0x3C;
}

static __inline__ void explodeShell(S5Shell *obj)
{
    void *pos = &obj->pos;

    func_80064F04(obj, pos, D_80015A24, 0x34);
    playSoundCycleB(pos, 2, 3);
    obj->exploded = 1;
}

void func_8012AA00(S5Shell *obj)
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

void func_8012AE7C(S5Obj_8012AA00 *arg0)
{
    func_8004B9D8(&arg0->unk68, 0x10, *arg0->unk68);
    if (arg0->unk80 == 0)
    {
        pushTranslateFar((Vec3 *) (&arg0->unk1C));
        rotateMatrix(&arg0->unk40);
        func_80068FEC(arg0->unk0);
        popMatrix();
    }
}

void func_8012B114(S5Obj_8012B114 *arg0)
{
    func_8007A6BC(arg0->unk70);
}

s32 D_80121284[8] IN_RODATA = { 0x3A000000, 0x3A5C5C5C, 0x3A5C5C5C, 0x3A5C5C5C,
                                0x3A4E4E4E, 0x3A323232, 0x3A191919, 0x3A000000 };

S5Obj_801212A4 D_801212A4 IN_RODATA = { { 132, 18, 18, 128 }, 2 };

u8 D_801212A9 IN_RODATA = 0;

u8 D_801212AA IN_RODATA = 1;
