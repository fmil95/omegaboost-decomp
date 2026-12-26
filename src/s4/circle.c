#include "common.h"
#include "circle.h"
#include "debug.h"
#include "debug_matrix.h"

u8 D_80121B80[36] IN_RODATA = {
    128, 128, 128, 46,  0, 128, 169, 62, 31, 128, 29, 0, 0, 159, 0, 0,   31, 159,
    0,   0,   0,   252, 0, 252, 0,   4,  0,  4,   0,  4, 0, 252, 0, 252, 0,  4,
};

void func_80131510(void *arg0, Vec3 *arg1)
{
    s32 s;
    s32 c;
    Obj28_3 *obj;

    obj = func_8007A104(arg0, sizeof(Obj28_3), func_80131660, func_8013170C, 0);
    obj->accel.x = 0;
    obj->accel.y = 0;
    obj->accel.z = 0;
    obj->vel.x = 0;
    obj->vel.y = 0;
    obj->vel.z = 0;
    obj->pos.x = arg1->x;
    obj->pos.y = arg1->y;
    obj->pos.z = arg1->z;
    sinCos(&s, &c, nextRandom());
    obj->vel.x = c * 0x88;
    obj->vel.z = s * 0x88;
    obj->vel.y = (nextRandom() >> 0x10) * 0x11 + 0x88888;
    obj->unk24 = ((s32) ((nextRandom() >> 0x10) * 0xF) >> 0x10) + 0xF;
}

void func_80131660(Obj28_3 *arg0)
{
    arg0->accel.y -= 0x71C7;
    arg0->vel.x += arg0->accel.x;
    arg0->vel.y += arg0->accel.y;
    arg0->vel.z += arg0->accel.z;
    arg0->accel.x = 0;
    arg0->accel.y = 0;
    arg0->accel.z = 0;
    arg0->pos.x += arg0->vel.x >> 0xC;
    arg0->pos.y += arg0->vel.y >> 0xC;
    arg0->pos.z += arg0->vel.z >> 0xC;
    if ((arg0->pos.y < 0) || (--arg0->unk24 < 0))
    {
        TASK(arg0)->update = 0;
    }
}

void func_8013170C(s32 arg0)
{
    void *tmp;
    tmp = (void *) (arg0 + 0x18);
    func_8004A828((FlatSprite *) D_80121B80, tmp);
}
