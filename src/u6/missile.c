#include "common.h"
#include "missile.h"
#include "debug.h"
#include "debug_matrix.h"

s32 D_801208D4[10] IN_RODATA = {
    0x3A80C0FF, 0x3A80C0FF, 0x3A80C0FF, 0x3A80C0FF, 0x3A80C0FF,
    0x3A80C0FF, 0x3A6090BF, 0x3A40607F, 0x3A20303F, 0x3A000000,
};

U6Obj_801208FC D_801208FC IN_RODATA = { { 212, 8, 18, 128 }, 0 };

u8 D_80120904[8] IN_RODATA = { 0, 6, 0, 0, 0, 0, 0, 0 };

u8 D_8012090C[8] IN_RODATA = { 0, 250, 0, 0, 0, 0, 0, 0 };

void func_80122960(void *arg0, Vec3 *arg1, Vec3 *arg2)
{
    U6Obj_80122960 *t;
    s32 i;
    U6Obj_80122C3C *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(U6Obj_80122C3C), func_80122C3C, func_8012309C, func_8012310C);
    temp_v0->unk0 = arg1->x;
    temp_v0->unk4 = arg1->y;
    temp_v0->unk8 = arg1->z;
    func_8007897C((Vec3 *) ((u8 *) temp_v0 + 0x18), 0x888, arg2->x, arg2->y);
    temp_v0->unkC = arg2->x;
    temp_v0->unk10 = arg2->y;
    temp_v0->unk14 = arg2->z;
    temp_v0->unk24 = (s32 *) &D_801208FC;
    temp_v0->unk28 = 0xA;
    temp_v0->unk30 = 0;
    temp_v0->unk34 = D_801208FC.unk4;
    temp_v0->unk36 = 0;
    t = (U6Obj_80122960 *) &temp_v0->unk24;
    temp_v0->unk2C = func_8007A53C((0xA << temp_v0->unk34) * 0xC);
    i = 0;
    if (i < (temp_v0->unk28 << temp_v0->unk34))
    {
        do
        {
            Vec3 *p = (Vec3 *) (i * 0xC + (s32) t->unk8);
            p->x = ((Vec3 *) (temp_v0))->x;
            p->y = ((Vec3 *) (temp_v0))->y;
            p->z = ((Vec3 *) (temp_v0))->z;
            i++;
        } while (i < (t->unk4 << t->unk10));
    }
    temp_v0->unk38 = (s32 *) &D_801208FC;
    temp_v0->unk3C = 0xA;
    temp_v0->unk44 = 0;
    {
        U6Obj_80122960 *t;
        s32 i;
        temp_v0->unk48 = D_801208FC.unk4;
        temp_v0->unk4A = 0;
        t = (U6Obj_80122960 *) &temp_v0->unk38;
        temp_v0->unk40 = func_8007A53C((0xA << temp_v0->unk48) * 0xC);
        i = 0;
        if (i < (temp_v0->unk3C << temp_v0->unk48))
        {
            do
            {
                Vec3 *p = (Vec3 *) (i * 0xC + (s32) t->unk8);
                p->x = ((Vec3 *) (temp_v0))->x;
                p->y = ((Vec3 *) (temp_v0))->y;
                p->z = ((Vec3 *) (temp_v0))->z;
                i++;
            } while (i < (t->unk4 << t->unk10));
        }
    }
    temp_v0->unk4C = (s32 *) &D_801208FC;
    temp_v0->unk50 = 0xA;
    temp_v0->unk58 = 0;
    {
        U6Obj_80122960 *t;
        s32 i;
        temp_v0->unk5C = D_801208FC.unk4;
        temp_v0->unk5E = 0;
        t = (U6Obj_80122960 *) &temp_v0->unk4C;
        temp_v0->unk54 = func_8007A53C((0xA << temp_v0->unk5C) * 0xC);
        i = 0;
        if (i < (temp_v0->unk50 << temp_v0->unk5C))
        {
            do
            {
                Vec3 *p = (Vec3 *) (i * 0xC + (s32) t->unk8);
                p->x = ((Vec3 *) (temp_v0))->x;
                p->y = ((Vec3 *) (temp_v0))->y;
                p->z = ((Vec3 *) (temp_v0))->z;
                i++;
            } while (i < (t->unk4 << t->unk10));
        }
    }
    temp_v0->unk60 = 1;
    temp_v0->unk61 = 0;
    temp_v0->unk62 = 0;
    temp_v0->unk63 = 0;
    temp_v0->unk64 = 0x32;
    temp_v0->unk66 = 0;
    temp_v0->unk68 = 0;
    temp_v0->unk6C = 0;
    temp_v0->unk70 = temp_v0;
    temp_v0->unk74 = 0x900;
    temp_v0->unk78 = 1;
    temp_v0->unk7C = 0x78;
    temp_v0->unk80 = 0;
}

static __inline__ void placeMissile(U6Missile *obj)
{
    Matrix *m = WORK_MATRIX;

    resetWorkRotation();
    m->t[0] = obj->pos.x;
    m->t[1] = obj->pos.y;
    m->t[2] = obj->pos.z;
}

static __inline__ Vec3 *getPoint(Trail *trail)
{
    return (Vec3 *) (trail->index * sizeof(Vec3) + (s32) trail->points);
}

#define pushPoint(trail, pos) \
    { \
        Trail *current = trail; \
        Vec3 *point; \
\
        (trail)->index--; \
        if ((trail)->index < 0) \
        { \
            (trail)->index = ((trail)->count << (trail)->shift) - 1; \
        } \
        point = getPoint(current); \
        point->x = (pos)->x; \
        point->y = (pos)->y; \
        point->z = (pos)->z; \
    }

void func_80122C3C(U6Missile *obj)
{
    Vec3 tip;

    if (obj->hit == 0 && (u8) obj->box.unk1 == 1)
    {
        func_80064F04(obj, &obj->pos, D_80015A24, 0x34);
        obj->hit = 1;
    }
    if (obj->timer > 0)
    {
        obj->timer--;
        if (obj->hit == 0)
        {
            Glow *box = &obj->box;

            obj->box.unk1 = 0;
            if (!(obj->box.unk2 & 2))
            {
                Obj20 *list = &D_800A7EF8;

                obj->box.unkC = (s32) list->unk10;
                list->unk10 = box;
            }
        }
    }
    else
    {
        if (fadeTrail(&obj->trails[0]))
        {
            TASK(obj)->update = 0;
            return;
        }
        obj->trails[1].age++;
        obj->trails[2].age++;
    }
    obj->pos.x += obj->speed.x;
    obj->pos.y += obj->speed.y;
    obj->pos.z += obj->speed.z;
    obj->rot.z += 0x11111111;
    pushPoint(&obj->trails[0], &obj->pos);
    placeMissile(obj);
    func_80078014(WORK_ROTATION, &obj->rot);
    func_80077CE0(WORK_MATRIX, WORK_ROTATION);
    applyMatrix(&tip, D_80120904, WORK_MATRIX);
    pushPoint(&obj->trails[1], &tip);
    placeMissile(obj);
    func_80078014(WORK_ROTATION, &obj->rot);
    func_80077CE0(WORK_MATRIX, WORK_ROTATION);
    applyMatrix(&tip, D_8012090C, WORK_MATRIX);
    pushPoint(&obj->trails[2], &tip);
}

void func_8012309C(U6Obj_80122C3C *arg0)
{
    func_8005D88C((Vec3 *) arg0, 0x3A80C0FF, 0x3A000000, 0x400);
    func_8004B9D8(&arg0->unk24, 0x40, *arg0->unk24);
    func_8004B9D8(&arg0->unk38, 0x10, *arg0->unk38);
    func_8004B9D8(&arg0->unk4C, 0x10, *arg0->unk4C);
}

void func_8012310C(U6Obj_8012310C *arg0)
{
    func_8007A6BC(arg0->unk2C);
    func_8007A6BC(arg0->unk40);
    func_8007A6BC(arg0->unk54);
}
