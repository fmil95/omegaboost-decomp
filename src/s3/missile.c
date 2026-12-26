#include "common.h"
#include "missile.h"
#include "debug.h"
#include "debug_matrix.h"

s32 D_80120864[6] IN_RODATA = { 0x3A000000, 0x3A5C5C5C, 0x3A5C5C5C, 0x3A4E4E4E, 0x3A191919, 0x3A000000 };

S3Obj_8012087C D_8012087C IN_RODATA = { { 100, 8, 18, 128 }, 2 };

u8 D_80120881 IN_RODATA = 0;

u8 D_80120882 IN_RODATA = 1;

const char D_80120884[] IN_RODATA = "(%4d)\n";

const char D_8012088C[] IN_RODATA = "(%d, %d, %d)\n";

const char D_8012089C[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_801208B0[] IN_RODATA = "primitive : %d, %xh\n";

const char D_801208C8[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_801208DC[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_801208F0[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

void func_80122FF4(void *arg0, Vec3 *arg1, Vec3 *arg2)
{
    S3Obj_80122FF4 *t;
    s32 i;
    Vec3 sp18;
    Vec3 *sp18_p;
    u32 temp_v1_2;
    S3Obj_80123254 *temp_v0;

    temp_v0 = func_8007A104(arg0, sizeof(S3Obj_80123254), func_80123254, func_801239B8, func_80123C50);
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
    func_80078A9C((Vec3 *) &temp_v0->unk3C, arg1, &D_8009C064->pos);
    temp_v0->unk48 = 1;
    temp_v0->unk49 = 0;
    temp_v0->unk4A = 0;
    temp_v0->unk4B = 0;
    temp_v0->unk4C = 0xF;
    temp_v0->unk4E = 0;
    temp_v0->unk50 = 0;
    temp_v0->unk54 = 0;
    temp_v0->unk58 = (void *) (&temp_v0->unk18);
    temp_v0->unk5C = 0x100;
    temp_v0->unk60 = 1;
    sp18_p = &sp18;
    func_8007897C(sp18_p, -0x280, temp_v0->unk3C, temp_v0->unk40);
    sp18.x += arg1->x;
    sp18.y += arg1->y;
    sp18.z += arg1->z;
    temp_v0->unk64 = (s32 *) &D_8012087C;
    temp_v0->unk68 = 6;
    temp_v0->unk70 = 0;
    temp_v0->unk74 = D_8012087C.unk4;
    temp_v0->unk76 = 0;
    t = (S3Obj_80122FF4 *) &temp_v0->unk64;
    temp_v0->unk6C = func_8007A53C((6 << temp_v0->unk74) * 0xC);
    i = 0;
    if (i < (temp_v0->unk68 << temp_v0->unk74))
    {
        do
        {
            Vec3 *p = (Vec3 *) (i * 0xC + (s32) t->unk8);
            p->x = ((Vec3 *) (sp18_p))->x;
            p->y = ((Vec3 *) (sp18_p))->y;
            p->z = ((Vec3 *) (sp18_p))->z;
            i++;
        } while (i < (t->unk4 << t->unk10));
    }
    temp_v0->unk7C = 0;
    D_8009C05C += 1;
    temp_v1_2 = (D_8009C020 * 0x5D588B65) + 1;
    D_8009C020 = temp_v1_2;
    temp_v0->unk78 = (s32) (((s32) ((temp_v1_2 >> 0x10) * 0xF) >> 0x10) + 0x1E);
}

void func_80123254(Missile *obj)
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
            turnMissile(obj, &angle, 8);
        }
        else if (obj->life < -0x1E)
        {
            explodeMissile(obj);
        }
        {
            func_8007897C(&turn, 0x71C71, obj->spin.pos.x, obj->spin.pos.y);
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

void func_801239B8(S3Obj_80123254 *arg0)
{
    func_8004B9D8(&arg0->unk64, 0x10, *arg0->unk64);
    if (arg0->unk7C == 0)
    {
        pushTranslateFar((Vec3 *) (&arg0->unk18));
        rotateMatrix(&arg0->unk3C);
        func_80068FEC(D_8009C03C + 0xE558);
        popMatrix();
    }
}

void func_80123C50(S3Obj_80123C50 *arg0)
{
    func_8007A6BC((void *) arg0->unk6C);
}

void func_80123C74(void *arg0, Vec3 *arg1, Vec3 *arg2)
{
    u32 temp_a0;
    S3Obj_80123DAC *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(S3Obj_80123DAC), func_80123DAC, func_801241B4, 0);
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
    temp_v0->unk48 = 1;
    temp_v0->unk4C = 0x14;
    temp_v0->unk58 = (void *) (&temp_v0->unk18);
    temp_v0->unk49 = 0;
    temp_v0->unk4A = 0;
    temp_v0->unk4B = 0;
    temp_v0->unk4E = 0;
    temp_v0->unk50 = 0;
    temp_v0->unk54 = 0;
    temp_v0->unk5C = 0x600;
    temp_v0->unk60 = 1;
    temp_a0 = nextRandom();
    temp_v0->unk64 = (s32) (((s32) ((temp_a0 >> 0x10) * 0xF) >> 0xF) + 0x3C);
}

void func_80123DAC(S3Obj_80123DAC *arg0)
{
    void *box;
    Obj20 *list;
    s32 temp_v1;
    void *temp_s0;
    void *temp_s0_3;

    temp_v1 = arg0->unk49;
    if (temp_v1 < 3 && temp_v1 != 0)
    {
        {
            temp_s0 = &arg0->unk18;
            func_80064F04(arg0, temp_s0, D_80015A24, 0x34);
            playSoundCycleB(temp_s0, 2, 3);
            D_8009C048.unk0 += 0x64;
            TASK(arg0)->update = 0;
            return;
        }
    }
    if (--arg0->unk64 < 0)
    {
        temp_s0_3 = &arg0->unk18;
        func_80064F04(arg0, temp_s0_3, D_80015A24, 0x34);
        playSoundCycleB(temp_s0_3, 2, 3);
        TASK(arg0)->update = 0;
        return;
    }
    arg0->unk4 += 0xFFFF1C72;
    updateMotion((Motion *) arg0, 0xCC);
    box = &arg0->unk48;
    arg0->unk49 = 0U;
    if (!(arg0->unk4A & 2))
    {
        list = &D_800A7EF8;
        arg0->unk54 = list->unkC;
        list->unkC = (s32) box;
    }
}

void func_801241B4(S3Obj_80123DAC *arg0)
{
    pushTranslateFar((Vec3 *) (&arg0->unk18));
    if (isOutOfView(0x400))
    {
        popMatrix();
        return;
    }
    rotateMatrix(&arg0->unk3C);
    func_80068FEC(D_8009C03C + 0xE06C);
    popMatrix();
}
