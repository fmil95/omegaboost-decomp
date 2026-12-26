#include "common.h"
#include "pillar.h"
#include "splash.h"
#include "helpers.h"
#include "debug.h"
#include "debug_matrix.h"

u8 D_801207A8[24] IN_RODATA = { 255, 128, 32, 58, 128, 0, 0, 0, 0, 2, 0, 0,
                                6,   0,   0,  0,  30,  0, 0, 0, 2, 0, 0, 0 };

u8 D_801207C0[12] IN_RODATA = { 255, 128, 32, 58, 0, 2, 0, 12, 3, 0, 0, 0 };

u8 D_801207CC[12] IN_RODATA = { 0, 0, 0, 64, 0, 0, 0, 0, 0, 0, 0, 0 };

u8 D_801207D8[24] IN_RODATA = {
    192, 128, 96, 58, 0, 0, 0, 58, 96, 64, 48, 58, 96, 64, 48, 58, 0, 0, 0, 58, 0, 0, 0, 58,
};

void func_80123178(void *arg0, Vec3 *arg1, s32 arg2)
{
    S4Obj_80123BC8 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(S4Obj_80123BC8), func_80123BC8, func_80123C18, 0);
    temp_v0->unk0 = 0;
    temp_v0->unk4 = 0;
    temp_v0->unk8 = 0;
    temp_v0->unkC = 0;
    temp_v0->unk10 = 0;
    temp_v0->unk14 = 0;
    temp_v0->unk18 = arg1->x;
    temp_v0->unk1C = arg1->y;
    temp_v0->unk20 = arg1->z;
    temp_v0->unk54 = 1;
    temp_v0->unk58 = 0xA;
    temp_v0->unk1C = 0;
    temp_v0->unk24 = 0;
    temp_v0->unk28 = 0;
    temp_v0->unk2C = 0;
    temp_v0->unk30 = 0;
    temp_v0->unk34 = 0;
    temp_v0->unk38 = 0;
    temp_v0->unk3C = 0;
    temp_v0->unk40 = 0;
    temp_v0->unk44 = 0;
    temp_v0->unk40 = arg2;
    temp_v0->unk48 = 0;
    temp_v0->unk4C = 0;
    temp_v0->unk50 = 0;
    temp_v0->unk55 = 0;
    temp_v0->unk56 = 0;
    temp_v0->unk57 = 0;
    temp_v0->unk5A = 0;
    temp_v0->unk5C = 0;
    temp_v0->unk60 = 0;
    temp_v0->unk64 = (void *) (&temp_v0->unk48);
    temp_v0->unk68 = 0x800;
    temp_v0->unk6C = 1;
    temp_v0->unk70 = 0;
    temp_v0->unk74 = 0;
    temp_v0->unk78 = 0;
    temp_v0->unk7C = 0;
    temp_v0->unk80 = 0;
    temp_v0->unk84 = 0;
    temp_v0->unk88 = 0;
    temp_v0->unk8C = 0;
    temp_v0->unk90 = 0;
    temp_v0->unk94 = 0;
    temp_v0->unk98 = 0;
    temp_v0->unk9C = 0;
}

static __inline__ s32 isWalkerAbove(S4Walker *obj, s32 range)
{
    s32 d;

    d = obj->motion.pos.x - D_8009C064->unk34;
    if (abs(d) > range)
    {
        return 0;
    }
    d = obj->motion.pos.z - D_8009C064->unk3C;
    return abs(d) <= range;
}

void func_801232A0(S4Walker *obj)
{
    Vec3 dir;
    Vec3 *pos;

    switch (obj->step)
    {
    case 0:
        obj->step = 1;
        obj->timer = ((s32) ((nextRandom() >> 0x10) * 0xF) >> 0xF) + 0x3C;
    case 1:
        if (--obj->timer < 0)
        {
            obj->mode = 1;
            obj->step = 0;
        }
        break;
    }
    pos = &obj->motion.pos;
    obj->spin.accel.y +=
        getTurn(func_8007A858(D_8009C064->unk34 - obj->motion.pos.x, D_8009C064->unk3C - obj->motion.pos.z),
                obj->spin.pos.y, 0x51);
    func_8007897C(&dir, 0x2AAAA, obj->spin.pos.x, obj->spin.pos.y);
    obj->motion.accel.x += dir.x;
    obj->motion.accel.y += dir.y;
    obj->motion.accel.z += dir.z;
    func_80131444(obj, pos, obj->spin.pos.y);
    if (obj->soundTimer <= 0)
    {
        playSoundAt(pos, 2, 4);
        obj->soundTimer = 0xC;
    }
    else
    {
        obj->soundTimer--;
    }
    if (isWalkerAbove(obj, 0x1000))
    {
        obj->mode = 1;
        obj->step = 0;
    }
    updateMotion(&obj->motion, 0x199);
    updateSpin(&obj->spin, 0x199);
}

/* a pillar that shoots up under the player, pushes it, and shrinks again */
void func_801237C8(S4Walker *obj)
{
    if (obj->box.unk1 == 1)
    {
        Vec3 push;
        Motion *body;

        D_8009C064->accel.y += 0x471C7;
        push.x = 0;
        push.y = 0xFFFB8E39;
        push.z = 0;
        body = D_8009C034;
        if (body != NULL)
        {
            body->accel.x += push.x;
            body->accel.y += push.y;
            body->accel.z += push.z;
        }
    }
    switch (obj->step)
    {
    case 0:
        obj->step = 1;
        obj->timer = 0x1E;
        obj->unk88 = 1;
        playSoundAtB(&obj->motion.pos, 2, 5);
        playSoundAtB(&obj->motion.pos, 2, 5);
        playSoundAtB(&obj->motion.pos, 2, 5);
        func_800547C4(obj, &obj->motion.pos, D_801207A8);
        func_800539C8((s32) obj, &obj->motion.pos, D_801207C0, (s32) D_801207CC);
    case 1:
        obj->width.z = 0x800;
        obj->width.x = 0;
        obj->width.y = 0;
        obj->height.x += 0x11C71C;
        if (--obj->timer < 0)
        {
            obj->timer = 0x1E;
            obj->step++;
        }
        break;
    case 2:
        springPull(obj->height, 0x28);
        springPull(obj->width, 0x28);
        if (--obj->timer < 0)
        {
            killTask(obj);
            return;
        }
        break;
    }
    springMove(obj->height, 0x199);
    springKeep(obj->height, 0x2000);
    springMove(obj->width, 0x199);
    springKeep(obj->width, 0x800);
    obj->top.x = obj->motion.pos.x;
    obj->top.y = obj->motion.pos.y;
    obj->top.z = obj->motion.pos.z;
    obj->top.y += obj->height.z / 2;
    if (obj->unk8C == 0)
    {
        HitBox *box = &obj->box;

        obj->box.unk1 = 0;
        if (!(obj->box.unk2 & 2))
        {
            Obj20 *list = &D_800A7EF8;

            obj->box.unkC = list->unk10;
            list->unk10 = (s32) box;
        }
    }
}

void func_80123BC8(S4Obj_80123BC8 *arg0)
{
    s32 temp_v1;

    temp_v1 = arg0->unk90;
    switch (temp_v1)
    {
    case 0:
        func_801232A0((S4Walker *) arg0);
        return;
    case 1:
        func_801237C8((S4Walker *) arg0);
        return;
    }
}

void func_80123C18(S4Obj_80123BC8 *arg0)
{
    s32 tmp;
    Vec3 sp10;
    SVec4 sp20;
    s32 temp_a3;
    s32 temp_v1;

    if ((arg0->unk88 != 0) && (arg0->unk84 > 0) && (arg0->unk78 > 0))
    {
        sp20.x = 0;
        tmp = arg0->unk78;
        sp20.y = (s16) tmp;
        sp20.z = 0;
        sp10.x = arg0->unk18;
        temp_v1 = arg0->unk1C;
        sp10.y = temp_v1;
        sp10.z = arg0->unk20;
        sp10.y = temp_v1 + arg0->unk84;
        temp_a3 = arg0->unk84;
        func_80058558(D_801207D8, &sp10, &sp20, (temp_a3 << 0x10) | temp_a3);
    }
}
