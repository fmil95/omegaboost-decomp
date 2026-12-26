#include "common.h"
#include "breakup.h"
#include "boss.h"
#include "trail.h"
#include "debug.h"
#include "debug_matrix.h"

s32 D_80121B3C[6] IN_RODATA = { 0x3AC0FFFF, 640, 42, 9, 45, 1 };

s32 D_80121B54[6] IN_RODATA = { 0x3AC0FFFF, 1280, 85, 9, 45, 1 };

s32 D_80121B6C[5] IN_RODATA = { 0x24404040, 204, 128, 30, 1 };

s32 D_80121B80[3] IN_RODATA = { 0x42804000, 25, 24 };

const char D_80121B8C[] IN_RODATA = "(%4d)\n";

const char D_80121B94[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80121BA4[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80121BB8[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80121BD0[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80121BE4[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80121BF8[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

static __inline__ s32 isEven(u16 v)
{
    return (v & 1) == 0;
}

/* the boss falls apart: explosions around it, and then a big one */
s32 func_8012D13C(s32 *timer)
{
    Vec3 pos;
    s32 time = *timer;

    *timer = time - 1;
    if (time >= 0x20 && time < 0x79)
    {
        if (((nextRandom() >> 0x10) & 3) == 0)
        {
            U7Boss *boss;

            pos.x = (nextRandom() >> 0x16) - 0x200;
            pos.y = (nextRandom() >> 0x16) - 0x200;
            pos.z = (nextRandom() >> 0x16) - 0x200;
            boss = func_80123B80();
            pos.x += boss->unk34;
            pos.y += boss->unk38;
            pos.z += boss->unk3C;
            if (isEven(nextRandom() >> 0x10))
            {
                playSoundAtB(&func_80123B80()->unk34, 1, 0xB);
            }
            else
            {
                playSoundAtB(&func_80123B80()->unk34, 1, 0xC);
            }
            func_80064F04((s32) func_80123B80(), &pos, (s32) D_80016174, 0x1A);
            func_80129844();
        }
    }
    if (*timer == 3)
    {
        func_8005E340(func_80123B80(), &func_80123B80()->unk34, D_80121B3C);
        func_8005E340(func_80123B80(), &func_80123B80()->unk34, D_80121B54);
        func_8005C0A4(func_80123B80(), &func_80123B80()->unk34, D_80121B6C);
        func_8012A208();
        playSoundB(1, 0xB);
        D_800A7DC0.unk8 = 0;
        D_800A7DC0.unkC = 0;
    }
    if (*timer < -0x3C)
    {
        return 1;
    }
    func_80078A9C(&pos, &func_80123B80()->unk418, &func_80123B80()->unk34);
    func_80026FD0(func_80123B80(), D_80121B80, &func_80123B80()->unk418, &pos);
    return 0;
}

void func_8012D490(s32 *arg0)
{
    s32 tmp;
    Obj14 *ptr;

    *arg0 = 0x96;
    tmp = ((u8 *) func_80123B80() + 0x34);
    ptr = &D_800A7DC0;
    ptr->unk8 = tmp;
    ptr->unkC = 0;
}

static __inline__ s32 randomKick(void)
{
    return (nextRandom() >> 0x10) * 0x7E7 - 0x3F35BA7;
}

void func_8012D4C8(void *arg0, Vec3 *arg1, void *arg2)
{
    U7Obj_8012D63C *obj;
    Vec3 *target;
    Vec3 kick;
    Vec3 angles;

    obj = func_8007A198(arg0, sizeof(U7Obj_8012D63C), func_8012D63C, 0, 0);
    obj->unk0 = arg2;
    obj->unk4 = arg1;
    kick.x = randomKick();
    kick.y = randomKick();
    kick.z = randomKick();
    target = obj->unk4;
    target->x += kick.x;
    target->y += kick.y;
    target->z += kick.z;
    func_800795A8(&angles, arg2);
    func_8007A030((SVec4 *) ((u8 *) obj + 8), 0x19, angles.x, angles.y);
}

#ifdef NON_MATCHING
/* Equivalent, but not matching: about 4 instructions are in another order or use other registers */
static __inline__ void addAngles(SVec4 *angles, SVec4 *step)
{
    s32 xy = *(s32 *) &step->x;
    s32 dy = xy >> 0x10;
    s32 dx = (s16) xy;
    s32 old = *(s32 *) &angles->x;
    s32 y = old >> 0x10;
    s32 x = (s16) old;

    y += dy;
    x += dx;
    *(s32 *) &angles->x = (y << 0x10) | (x & 0xFFFF);
    *(s32 *) &angles->z = (angles->z + step->z) & 0xFFFF;
}

void func_8012D63C(U7Drift *obj)
{
    U7Kick *kick = obj->kick;

    if (kick != 0)
    {
        kick->speed.x += kick->accel.x;
        kick->speed.y += kick->accel.y;
        kick->speed.z += kick->accel.z;
        kick->pos.x += kick->speed.x;
        kick->pos.y += kick->speed.y;
        kick->pos.z += kick->speed.z;
        kick->accel.x = 0;
        kick->accel.y = 0;
        kick->accel.z = 0;
    }
    addAngles(obj->angles, &obj->step);
}
#else
INCLUDE_ASM("asm/u7/nonmatchings/breakup", func_8012D63C);
#endif
