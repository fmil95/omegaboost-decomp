#include "common.h"
#include "debris.h"
#include "stage.h"
#include "helpers.h"
#include "debug.h"
#include "debug_matrix.h"

FlatSprite D_80121844 IN_RODATA = { 0x2C808080, 0x37A80000,     0x000A003F,  16128,
                                    16191,      { -768, -768 }, { 768, 768 } };

s32 D_80121860[2] IN_RODATA = { 0xFD000300, 0x0300FD00 };

void func_80128774(void *arg0, Vec3 *arg1)
{
    Obj14 *p;
    S10Debris *obj;

    obj = func_8007A104(arg0, sizeof(S10Debris), func_80128898, func_80128C20, 0);
    obj->motion.accel.x = 0;
    obj->motion.accel.y = 0;
    obj->motion.accel.z = 0;
    obj->motion.speed.x = 0;
    obj->motion.speed.y = 0;
    obj->motion.speed.z = 0;
    obj->motion.pos.x = arg1->x;
    obj->motion.pos.y = arg1->y;
    obj->motion.pos.z = arg1->z;
    obj->spin.accel.x = 0;
    obj->spin.accel.y = 0;
    obj->spin.accel.z = 0;
    obj->spin.speed.x = 0;
    obj->spin.speed.y = 0;
    obj->spin.speed.z = 0;
    obj->spin.pos.x = 0;
    obj->spin.pos.y = 0;
    obj->spin.pos.z = 0;
    func_80078014(&obj->matrix, &obj->spin.pos.x);
    obj->matrix.t[0] = obj->motion.pos.x;
    obj->matrix.t[1] = obj->motion.pos.y;
    obj->matrix.t[2] = obj->motion.pos.z;
    func_8003B7A8(obj->node, (Vec3 *) (&obj->motion.pos.x), 0x3000);
    obj->a.accel = 0;
    obj->a.speed = 0;
    obj->a.value = 0xCCC;
    obj->b.accel = 0;
    obj->b.speed = 0;
    obj->b.value = 0xCCC;
    obj->c.accel = 0;
    obj->c.speed = 0;
    obj->c.value = 0x333;
    p = &D_800A7DC0;
    p->target = 0;
    p->flags |= 1;
    p->target = 0;
    p->flags |= 2;
}

void func_80128898(S10Debris *obj)
{
    obj->spin.accel.x += 0x28744E;
    obj->spin.accel.y += 0x28744E;
    obj->spin.accel.z += 0x28744E;
    obj->motion.accel.z += 0xE38E;
    obj->a.accel += getPull(0xE66, obj->a.value, 0x28);
    obj->b.accel += getPull(0xCCC, obj->b.value, 0x28);
    obj->c.accel += getPull(0x666, obj->c.value, 0x199);
    updateSpring(&obj->a) updateSpring(&obj->b) updateSpring(&obj->c) obj->motion.speed.x +=
        obj->motion.accel.x;
    obj->motion.speed.y += obj->motion.accel.y;
    obj->motion.speed.z += obj->motion.accel.z;
    obj->motion.pos.x += obj->motion.speed.x >> 12;
    obj->motion.pos.y += obj->motion.speed.y >> 12;
    obj->motion.pos.z += obj->motion.speed.z >> 12;
    obj->motion.accel.x = 0;
    obj->motion.accel.y = 0;
    obj->motion.accel.z = 0;
    obj->motion.pos.z += D_8009C030->unk4C;
    updateSpin(&obj->spin, 0x199);
    func_80078014(&obj->matrix, &obj->spin.pos);
    obj->matrix.t[0] = obj->motion.pos.x;
    obj->matrix.t[1] = obj->motion.pos.y;
    obj->matrix.t[2] = obj->motion.pos.z;
    if (obj->motion.pos.z > D_8009C064->pos.z + 0x20000)
    {
        func_8003B7D8(obj->node);
        TASK(obj)->update = 0;
    }
}

void func_80128C20(S10Flare *obj)
{
    s32 tpage = getTPage(0, 1, 0x140, 0x100);
    s32 clut = getClut(0x280, 0xEA);

    pushTranslateFar(&obj->pos);
    if (!isOutOfView(0x1000))
    {
        func_80077CE0(D_8009C010, obj->mtx);
        pushRenderMode(tpage, clut, 0x40, 0x4000);
        setRenderPackedSemi((((obj->color[2].value >> 4) & 0xFF) << 16) |
                            (((obj->color[1].value >> 4) & 0xFF) << 8) | ((obj->color[0].value >> 4) & 0xFF));
        func_8006ACD4(D_8009C03C + 0x1FD2C, 0);
        popRenderState();
    }
    popMatrix();
    func_801240A0(&D_80121844, &obj->pos);
}
