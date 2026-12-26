#include "common.h"
#include "blade.h"
#include "helpers.h"
#include "debug.h"
#include "debug_matrix.h"

s16 D_80120868[16][2] IN_RODATA = {
    { 1024, 0 },    { 989, 265 },   { 886, 511 }, { 724, 724 },   { 512, 886 },   { 265, 989 },
    { 0, 1023 },    { -265, 989 },  { -1023, 0 }, { -989, -265 }, { -886, -511 }, { -724, -724 },
    { -512, -886 }, { -265, -989 }, { 0, -1023 }, { 265, -989 },
};

s32 D_801208A8[8] IN_RODATA = { 288, 320, 352, 384, 416, 448, 480, 512 };

u8 D_801208C8[24] IN_RODATA = { 255, 255, 192, 58, 0,  8, 0, 0, 113, 0, 0, 0,
                                9,   0,   0,   0,  45, 0, 0, 0, 2,   0, 0, 0 };

u8 D_801208E0[24] IN_RODATA = { 255, 255, 192, 58, 128, 0, 0, 0, 149, 2, 0, 0,
                                6,   0,   0,   0,  30,  0, 0, 0, 2,   0, 0, 0 };

u8 D_801208F8[12] IN_RODATA = { 255, 255, 192, 58, 0, 2, 0, 12, 3, 0, 0, 0 };

u8 D_80120904[20] IN_RODATA = {
    0, 0, 0, 64, 0, 0, 0, 0, 0, 0, 0, 0, 255, 255, 128, 58, 0, 0, 0, 58,
};

void func_80123D54(void *arg0, Vec3 *arg1, Vec3 *arg2)
{
    S8Blade *temp_v0;

    temp_v0 = func_8007A104(arg0, sizeof(S8Blade), func_80123EA0, func_801243F8, 0);
    temp_v0->glow.type = 1;
    temp_v0->glow.strength = 0x50;
    temp_v0->glow.pos = &temp_v0->motion.pos;
    temp_v0->glow.size = 0x400;
    temp_v0->glow.unk1 = 0;
    temp_v0->glow.unk2 = 0;
    temp_v0->glow.unk3 = 0;
    temp_v0->glow.unk6 = 0;
    temp_v0->glow.unk8 = 0;
    temp_v0->glow.unkC = 0;
    temp_v0->glow.unk18 = 1;
    temp_v0->motion.accel.x = 0;
    temp_v0->motion.accel.y = 0;
    temp_v0->motion.accel.z = 0;
    temp_v0->motion.speed.x = 0;
    temp_v0->motion.speed.y = 0;
    temp_v0->motion.speed.z = 0;
    temp_v0->motion.pos.x = arg1->x;
    temp_v0->motion.pos.y = arg1->y;
    temp_v0->motion.pos.z = arg1->z;
    temp_v0->spin.accel.x = 0;
    temp_v0->spin.accel.y = 0;
    temp_v0->spin.accel.z = 0;
    temp_v0->spin.speed.x = 0;
    temp_v0->spin.speed.y = 0;
    temp_v0->spin.speed.z = 0;
    temp_v0->spin.pos.x = arg2->x;
    temp_v0->spin.pos.y = arg2->y;
    temp_v0->spin.pos.z = arg2->z;
    func_8007897C(&temp_v0->motion.speed, 0x444444, temp_v0->spin.pos.x, temp_v0->spin.pos.y);
    temp_v0->life = 0x5A;
    temp_v0->roll = 0;
    temp_v0->age = 0;
    temp_v0->matrix.m[0] = 0x1000;
    temp_v0->matrix.m[1] = 0;
    temp_v0->matrix.m[2] = 0x1000;
    temp_v0->matrix.m[3] = 0;
    temp_v0->matrix.m[4] = 0x1000;
    temp_v0->matrix.t[0] = 0;
    temp_v0->matrix.t[1] = 0;
    temp_v0->matrix.t[2] = 0;
}

static __inline__ void linkBlade(S8Blade *obj)
{
    Glow *glow = &obj->glow;

    obj->glow.unk1 = 0;
    if (!(obj->glow.unk2 & 2))
    {
        Obj20 *list = &D_800A7EF8;

        obj->glow.unkC = (s32) list->unk10;
        list->unk10 = glow;
    }
}

static __inline__ void stepBy(s32 *v, s32 speed)
{
    *v += speed >> 12;
}

void func_80123EA0(S8Blade *obj)
{
    Vec3 dir;
    Vec3 far;
    Vec3 near;
    Vec3 *pos;
    s32 age;
    Vec3 *angle;

    if (obj->glow.unk1 != 0)
    {
        playSoundCycleB(&obj->motion.pos, 2, 3);
        pos = &obj->motion.pos;
        func_8005E340(obj, pos, D_801208C8);
        func_800733D0(obj, pos, D_80016FD0);
        TASK(obj)->update = 0;
        return;
    }
    age = obj->age++;
    if (D_800A7C30.unk4 != 0)
    {
        if (age >= 0xF && age < 0x35)
        {
            func_80078A9C(&dir, &obj->motion.pos, &D_8009C064->pos);
            {
                s32 scale = 0xCC;

                scale = 0xCC;
                far.x = dir.x - obj->spin.pos.x;
                far.y = dir.y - obj->spin.pos.y;
                far.z = dir.z - obj->spin.pos.z;
                far.x = scaleFixed(far.x, scale);
                far.y = scaleFixed(far.y, scale);
                far.z = scaleFixed(far.z, scale);
                obj->spin.accel.x += far.x;
                obj->spin.accel.y += far.y;
                obj->spin.accel.z += far.z;
            }
        }
    }
    else if (age >= 0xF && age < 0x26)
    {
        func_80078A9C(&dir, &obj->motion.pos, &D_8009C064->pos);
        {
            s32 scale = 0xCC;

            scale = 0xCC;
            near.x = dir.x - obj->spin.pos.x;
            near.y = dir.y - obj->spin.pos.y;
            near.z = dir.z - obj->spin.pos.z;
            near.x = scaleFixed(near.x, scale);
            near.y = scaleFixed(near.y, scale);
            near.z = scaleFixed(near.z, scale);
            obj->spin.accel.x += near.x;
            obj->spin.accel.y += near.y;
            obj->spin.accel.z += near.z;
        }
    }
    obj->spin.speed.x += obj->spin.accel.x;
    obj->spin.speed.y += obj->spin.accel.y;
    obj->spin.speed.z += obj->spin.accel.z;
    dir.x = scaleFixed(obj->spin.speed.x, 0x333);
    dir.y = scaleFixed(obj->spin.speed.y, 0x333);
    dir.z = scaleFixed(obj->spin.speed.z, 0x333);
    obj->spin.speed.x -= dir.x;
    obj->spin.speed.y -= dir.y;
    obj->spin.speed.z -= dir.z;
    obj->spin.pos.x += obj->spin.speed.x;
    obj->spin.pos.y += obj->spin.speed.y;
    obj->spin.pos.z += obj->spin.speed.z;
    obj->spin.accel.x = 0;
    obj->spin.accel.y = 0;
    obj->spin.accel.z = 0;
    angle = &obj->spin.pos;
    func_8007897C(&obj->motion.speed, 0x444444, obj->spin.pos.x, obj->spin.pos.y);
    obj->motion.speed.x += obj->motion.accel.x;
    obj->motion.speed.y += obj->motion.accel.y;
    obj->motion.speed.z += obj->motion.accel.z;
    obj->roll += 0x11111111;
    stepBy(&obj->motion.pos.x, obj->motion.speed.x);
    stepBy(&obj->motion.pos.y, obj->motion.speed.y);
    stepBy(&obj->motion.pos.z, obj->motion.speed.z);
    obj->motion.accel.x = 0;
    obj->motion.accel.y = 0;
    obj->motion.accel.z = 0;

    if (obj->motion.pos.y <= 0)
    {
        playSoundCycleB(&obj->motion.pos, 2, 3);
        func_800547C4(obj, &obj->motion.pos, D_801208E0);
        dir.x = obj->motion.pos.x;
        dir.y = obj->motion.pos.y;
        dir.z = obj->motion.pos.z;
        dir.y = 0;
        func_800539C8((s32) obj, &dir, D_801208F8, (s32) D_80120904);
        TASK(obj)->update = 0;
    }
    else if (--obj->life < 0)
    {
        TASK(obj)->update = 0;
    }
    else
    {
        func_80078014(&obj->matrix, angle);
        obj->matrix.t[0] = obj->motion.pos.x;
        obj->matrix.t[1] = obj->motion.pos.y;
        obj->matrix.t[2] = obj->motion.pos.z;
        linkBlade(obj);
    }
}

static __inline__ void scale2(s32 *out, s32 *rot, s16 *v)
{
    *out++ = (rot[1] * v[0]) >> 0xC;
    *out = (rot[0] * v[1]) >> 0xC;
}

void func_801243F8(S8Blade *arg0)
{
    s32 in[2];
    Vec4 out;
    s32 rot[2];
    s32 i;

    getSinCos(rot, arg0->roll);
    for (i = 0xF; i >= 0; i--)
    {
        scale2(in, rot, D_80120868[i]);
        applyMatrix(&out, in, &arg0->matrix.m);
        func_8005D88C((Vec3 *) &out, 0x3A80FFFF, 0x3A000000, D_801208A8[i & 7]);
    }
}
