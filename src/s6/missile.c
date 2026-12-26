#include "common.h"
#include "missile.h"
#include "debug.h"
#include "debug_matrix.h"

s32 D_80120B44[16] IN_RODATA = {
    0x3A000000, 0x3A5C5C5C, 0x3A5C5C5C, 0x3A5C5C5C, 0x3A5C5C5C, 0x3A5C5C5C, 0x3A5C5C5C, 0x3A5C5C5C,
    0x3A5C5C5C, 0x3A5C5C5C, 0x3A5C5C5C, 0x3A5C5C5C, 0x3A4E4E4E, 0x3A323232, 0x3A191919, 0x3A000000,
};

S6Obj_80120B84 D_80120B84 IN_RODATA = { { 68, 11, 18, 128 }, 1 };

u8 D_80120B89 IN_RODATA = 0;

u8 D_80120B8A IN_RODATA = 1;

void func_80126538(void *arg0, Vec3 *arg1)
{
    S6Obj_80126538 *t;
    s32 i;

    struct
    {
        u32 unk0;
        s32 unk4;
        s32 unk8;
    } sp18;
    Vec3 sp28;
    void *temp_s1;
    S6Obj_80126748 *temp_v0;

    temp_v0 = func_8007A104(arg0, sizeof(S6Obj_80126748), func_80126748, func_80126F14, func_801271AC);
    temp_v0->unk0 = 0;
    temp_v0->unk4 = 0;
    temp_v0->unk8 = 0;
    temp_v0->unkC = 0;
    temp_v0->unk10 = 0;
    temp_v0->unk14 = 0;
    temp_s1 = &temp_v0->unk18;
    temp_v0->unk18 = arg1->x;
    temp_v0->unk1C = arg1->y;
    temp_v0->unk20 = arg1->z;
    func_80078A9C((Vec3 *) &sp18, temp_s1, &D_8009C064->pos);
    temp_v0->unk24 = 0;
    temp_v0->unk28 = 0;
    temp_v0->unk2C = 0;
    temp_v0->unk30 = 0;
    temp_v0->unk34 = 0;
    temp_v0->unk38 = 0;
    temp_v0->unk3C = sp18.unk0;
    temp_v0->unk40 = sp18.unk4;
    temp_v0->unk44 = sp18.unk8;
    temp_v0->unk48 = 1;
    temp_v0->unk49 = 0;
    temp_v0->unk4A = 0;
    temp_v0->unk4B = 0;
    temp_v0->unk4C = 0x32;
    temp_v0->unk4E = 0;
    temp_v0->unk50 = 0;
    temp_v0->unk54 = 0;
    temp_v0->unk58 = temp_s1;
    temp_v0->unk5C = 0x100;
    temp_v0->unk60 = 1;
    func_8007897C(&sp28, -0x280, temp_v0->unk3C, temp_v0->unk40);
    sp28.x += arg1->x;
    sp28.y += arg1->y;
    sp28.z += arg1->z;
    temp_v0->unk64 = (s32 *) &D_80120B84;
    temp_v0->unk68 = 0x10;
    temp_v0->unk70 = 0;
    temp_v0->unk74 = D_80120B84.unk4;
    temp_v0->unk76 = 0;
    t = (S6Obj_80126538 *) &temp_v0->unk64;
    temp_v0->unk6C = func_8007A53C((0x10 << temp_v0->unk74) * 0xC);
    i = 0;
    if (i < (temp_v0->unk68 << temp_v0->unk74))
    {
        do
        {
            Vec3 *p = (Vec3 *) (i * 0xC + (s32) t->unk8);
            p->x = ((Vec3 *) (&sp28))->x;
            p->y = ((Vec3 *) (&sp28))->y;
            p->z = ((Vec3 *) (&sp28))->z;
            i++;
        } while (i < (t->unk4 << t->unk10));
    }
    temp_v0->unk7C = 0;
    temp_v0->unk78 = 0x3C;
}

void func_80126748(Missile *obj)
{
    Vec3 angle;
    Vec3 turn;

    if (obj->dead == 0)
    {
        u8 hit = obj->glow.unk1;

        if (hit)
        {
            explodeMissile(obj);
        }
        if (--obj->life > 0)
        {
            func_80078A9C(&angle, &obj->motion.pos, &D_8009C064->pos);
            turnMissile(obj, &angle, 0x51);
        }
        else if (obj->life < -0x1E)
        {
            func_80064F04(obj, &obj->motion.pos, D_80015A24, 0x34);
            obj->dead = 1;
        }
        if (((nextRandom() >> 0x10) & 3) == 0)
        {
            obj->spin.accel.x += randomSwerve();
            obj->spin.accel.y += randomSwerve();
        }
        {
            func_8007897C(&turn, 0x38E38, obj->spin.pos.x, obj->spin.pos.y);
            obj->motion.accel.x += turn.x;
            obj->motion.accel.y += turn.y;
            obj->motion.accel.z += turn.z;
        }
        updateMotion(&obj->motion, 0x199);
        updateSpin(&obj->spin, 0x199);
        moveTrail(obj);
        {
            Glow *glow = &obj->glow;
            obj->glow.unk1 = 0;
            if (!(obj->glow.unk2 & 2))
            {
                Obj20 *list = &D_800A7EF8;

                obj->glow.unkC = list->unk14;
                list->unk14 = (s32) glow;
            }
        }
    }
    else
    {
        Vec3 unused; /* only takes up room on the stack */

        moveTrail(obj);
        if (isPast(++obj->trail.age, obj->trail.count - 1))
        {
            TASK(obj)->update = 0;
        }
    }
}

void func_80126F14(S6Obj_80126748 *arg0)
{
    func_8004B9D8(&arg0->unk64, 0x10, *arg0->unk64);
    if (arg0->unk7C == 0)
    {
        pushTranslateFar((Vec3 *) (&arg0->unk18));
        rotateMatrix(&arg0->unk3C);
        func_80068FEC(D_8009C03C + 0xF4C4);
        popMatrix();
    }
}

void func_801271AC(S6Obj_801271AC *arg0)
{
    func_8007A6BC((void *) arg0->unk6C);
}
