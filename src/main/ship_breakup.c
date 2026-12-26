#include "common.h"
#include "ship_breakup.h"
#include "explosion.h"
#include "flying_target.h"
#include "globals.h"
#include "loader.h"
#include "math.h"
#include "messages.h"
#include "pilot.h"
#include "player.h"
#include "results.h"
#include "ship_camera.h"
#include "stage_flow.h"
#include "helpers.h"
#include "debug.h"
#include "debug_matrix.h"

const char D_800143A4[16] = { 9, 0, 0, 0, -64, -64, -64, 98, -96, -116, 0, 0, -120, 0, 0, 0 };

const s32 D_800143B4[6] = { 0x3AC0FFFF, 640, 42, 9, 45, 1 };

const s32 D_800143CC[6] = { 0x3AC0FFFF, 1280, 85, 9, 45, 1 };

const s32 D_800143E4[5] = { 0x24404040, 204, 128, 30, 1 };

const s32 D_800143F8[3] = { 0x42804000, 25, 24 };

const LevelStats D_80014404[14] = {
    { 5, 4, 6, 5, 25, 0, 0 },   { 5, 4, 7, 6, 30, 0, 0 },   { 5, 4, 7, 7, 35, 1, 0 },
    { 5, 2, 8, 8, 40, 1, 0 },   { 4, 12, 9, 9, 45, 1, 0 },  { 4, 8, 10, 10, 50, 1, 0 },
    { 4, 4, 12, 11, 55, 1, 0 }, { 3, 8, 14, 12, 60, 1, 0 }, { 3, 4, 16, 13, 65, 1, 0 },
    { 3, 4, 16, 13, 65, 1, 0 }, { 5, 4, 7, 7, 35, 1, 0 },   { 3, 4, 16, 13, 65, 1, 0 },
    { 3, 4, 16, 12, 65, 0, 0 }, { 3, 4, 16, 12, 65, 1, 0 },
};

const u8 D_8001458C[20] = "123456789ABCDEFGHI";

s32 D_8009BD40[2] = { 1200, 1000 };

s32 D_8009BD48[2] = { 0x4C4C554E, 0 };

static __inline__ void forgetTargets(LockOn *lock)
{
    s32 i;

    for (i = 15; i >= 0; i--)
    {
        lock->targets[i] = 0;
    }
    lock->unk60 = 0;
    lock->unk64 = 0;
}

void func_80055698(s32 *arg0)
{
    LockOn *lock = (LockOn *) D_800A7EF8.unk4;

    D_800A7E90.unkC[1] = 0;
    forgetTargets(lock);
    if (D_800A7C20.disabled == 0)
    {
        func_8008B910(D_800A7C20.banks[0], 4, 7);
    }
    if (D_800A7940.unk18 != 0)
    {
        func_800579BC(D_8009C064, D_800143A4);
        *arg0 = 0x1E;
    }
    else
    {
        *arg0 = 0x96;
        if (D_800A7E90.unk4 == 0)
        {
            func_80055AD8(func_8007A2A4());
        }
    }
    func_80076CD4();
}

static __inline__ s32 isEven(u16 v)
{
    return (v & 1) == 0;
}

/* the ship falls apart: explosions around it, and then a big one */
s32 func_80055774(s32 *timer)
{
    Vec3 pos;

    if (D_800A7958 != 0)
    {
        if (--*timer < 0)
        {
            if (D_800A7E90.unk4 == 0)
            {
                func_800572C8(D_8009C064);
            }
            return 1;
        }
    }
    else
    {
        s32 time = *timer;

        *timer = time - 1;
        if (time >= 0x20 && time < 0x79)
        {
            if (((nextRandom() >> 0x10) & 3) == 0)
            {
                Vec3 *at = (Vec3 *) &D_8009C064->pos;

                pos.x = (nextRandom() >> 0x16) - 0x200;
                pos.y = (nextRandom() >> 0x16) - 0x200;
                pos.z = (nextRandom() >> 0x16) - 0x200;
                pos.x += D_8009C064->pos.x;
                pos.y += D_8009C064->pos.y;
                pos.z += D_8009C064->pos.z;
                if (isEven(nextRandom() >> 0x10))
                {
                    playSoundAtB(at, 1, 0xB);
                }
                else
                {
                    playSoundAtB(at, 1, 0xC);
                }
                func_80064FCC(D_8009C064, &pos, (s32) D_80016174, 0x1A);
                func_80042FB0();
            }
        }
        if (D_800A7E90.unk4 == 0 && *timer == 6)
        {
            func_800572C8(D_8009C064);
        }
        if (*timer == 3)
        {
            func_8005E3F4(D_8009C064, &D_8009C064->pos, (Obj_8005E3F4_2 *) D_800143B4);
            func_8005E3F4(D_8009C064, &D_8009C064->pos, (Obj_8005E3F4_2 *) D_800143CC);
            func_8005C0A4(D_8009C064, &D_8009C064->pos, (SparkConfig *) D_800143E4);
            func_80043CA4();
            playSoundB(2, 6);
        }
        if (*timer < 0)
        {
            return 1;
        }
    }
    func_80078A9C(&pos, &D_8009C064->unk27C, (Vec3 *) &D_8009C064->pos);
    func_80026FD0(D_8009C064, (Vec3 *) D_800143F8, (s32) &D_8009C064->unk27C, &pos);
    return 0;
}

void *func_80055AD8(void *arg0)
{
    Obj_80055AD8 *obj = func_8007A198(arg0, 0x3C, func_80055BBC, func_80055D74, func_80055F68);

    obj->unk18.x = 0;
    obj->unk18.y = 0;
    obj->unk18.z = 0;
    obj->unk24.x = 0;
    obj->unk24.y = 0;
    obj->unk24.z = 0;
    obj->rx = 0;
    obj->ry = 0;
    obj->rz = 0;
    func_8007897C((Vec3 *) obj, -0x1000, obj->rx, obj->ry);
    obj->pos.x += D_8009C064->pos.x;
    obj->pos.y += D_8009C064->pos.y;
    obj->pos.z += D_8009C064->pos.z;
    obj->unkC.x = 0;
    obj->unkC.y = 0;
    obj->unkC.z = -0x1000;
    if (D_8009C034 != NULL)
    {
        D_8009C034->unk68 = 1;
    }
    return obj;
}

void func_80055BBC(FollowCamera *arg0)
{
    Vec3 drag;
    s32 friction = 0x199;

    arg0->accel.y += 0x143A27;
    arg0->speed.x += arg0->accel.x;
    arg0->speed.y += arg0->accel.y;
    arg0->speed.z += arg0->accel.z;
    drag.x = (arg0->speed.x >> 12) * friction;
    drag.y = (arg0->speed.y >> 12) * friction;
    drag.z = (arg0->speed.z >> 12) * friction;
    arg0->speed.x -= drag.x;
    arg0->speed.y -= drag.y;
    arg0->speed.z -= drag.z;
    arg0->angle.x += arg0->speed.x;
    arg0->angle.y += arg0->speed.y;
    arg0->angle.z += arg0->speed.z;
    arg0->accel.x = 0;
    arg0->accel.y = 0;
    arg0->accel.z = 0;
    func_8007897C(&arg0->pos, arg0->distance, arg0->angle.x, arg0->angle.y);
    arg0->pos.x += D_8009C064->pos.x;
    arg0->pos.y += D_8009C064->pos.y;
    arg0->pos.z += D_8009C064->pos.z;
    D_800A7D18.unk0 = arg0->pos.x;
    D_800A7D18.unk4 = arg0->pos.y;
    D_800A7D18.unk8 = arg0->pos.z;
    D_800A7D18.unkC = arg0->angle.x;
    D_800A7D18.unk10 = arg0->angle.y;
    D_800A7D18.unk14 = arg0->angle.z;
}

#ifdef NON_MATCHING
/* Equivalent, but not matching: one load is two instructions too late */
static __inline__ s32 pullZoom(s32 pos, s32 goal)
{
    goal -= pos;
    goal *= 4;
    return goal;
}

void func_80055D74(FollowCamera *arg0)
{
    Vec3 drag;
    s32 friction;
    s32 pull;

    if (D_800A7948 == 0)
    {
        return;
    }
    friction = 0x199;
    arg0->accel.y += 0x143A27;
    arg0->speed.x += arg0->accel.x;
    arg0->speed.y += arg0->accel.y;
    arg0->speed.z += arg0->accel.z;
    drag.x = (arg0->speed.x >> 12) * friction;
    drag.y = (arg0->speed.y >> 12) * friction;
    drag.z = (arg0->speed.z >> 12) * friction;
    arg0->speed.x -= drag.x;
    arg0->speed.y -= drag.y;
    arg0->speed.z -= drag.z;
    arg0->angle.x += arg0->speed.x;
    arg0->angle.y += arg0->speed.y;
    arg0->angle.z += arg0->speed.z;
    arg0->accel.x = 0;
    arg0->accel.y = 0;
    arg0->accel.z = 0;
    func_8007897C(&arg0->pos, arg0->distance, arg0->angle.x, arg0->angle.y);
    do
    {
        pull = -0xC00;
    } while (0);
    arg0->pos.x += D_8009C064->pos.x;
    pull -= arg0->distance;
    pull *= 4;
    arg0->pos.y += D_8009C064->pos.y;
    arg0->pos.z += D_8009C064->pos.z;
    arg0->zoomAccel += pull;
    arg0->zoomSpeed += arg0->zoomAccel;
    arg0->distance += arg0->zoomSpeed >> 12;
    arg0->zoomAccel = 0;
    D_800A7D18.unk0 = arg0->pos.x;
    D_800A7D18.unk4 = arg0->pos.y;
    D_800A7D18.unk8 = arg0->pos.z;
    D_800A7D18.unkC = arg0->angle.x;
    D_800A7D18.unk10 = arg0->angle.y;
    D_800A7D18.unk14 = arg0->angle.z;
}
#else
INCLUDE_ASM("asm/nonmatchings/main/ship_breakup", func_80055D74);
#endif

void func_80055F68(void)
{
    if (D_8009C034 != NULL && D_800A7E90.unk4 == 0)
    {
        D_8009C034->unk68 = 0;
    }
}

void func_80055F98(Obj_800A7EB8 *arg0)
{
    arg0->unk2C = arg0->unk28 == 9;
    arg0->unk30 = arg0->unk28 == 0xA;
    arg0->unk34 = arg0->unk28 == 0xB;
    arg0->unk38 = arg0->unk28 == 0xC;
    arg0->unk10 = D_80014404[arg0->unk28].unk0;
    arg0->unk14 = D_80014404[arg0->unk28].unk4;
    arg0->unk18 = D_80014404[arg0->unk28].unk8;
    arg0->unk1C = D_80014404[arg0->unk28].unk10;
    arg0->unk20 = D_80014404[arg0->unk28].unkC;
    arg0->unk24 = D_80014404[arg0->unk28].unk14;
    arg0->unk3C = arg0->unk28 == 0xD;
}

void func_80056088(void)
{
    Obj_800A7EB8 *now = &D_800A7EB8;
    Obj_800A7EB8 *music = now;

    if (D_800A7C30.unk4 != 0)
    {
        s32 value = now->unk4 + now->unk0 / 8;

        value += (now->unk0 - value) * 0x400 >> 12;
        now->unk4 = value;
        if (now->unk0 < value)
        {
            now->unk4 = now->unk0;
        }
    }
    else
    {
        s32 value = music->unk4 + music->unk0 / 8;

        value += (music->unk0 - value) * 0x800 >> 12;
        music->unk4 = value;
        if (music->unk0 < value)
        {
            music->unk4 = music->unk0;
        }
    }
}

void func_80056138(s32 arg0)
{
    Obj_800A7EB8 *now = &D_800A7EB8;
    Obj_800A7EB8 *music = now;
    s32 *table = D_8009BD40;
    s32 value = table[arg0];

    now->unk0 = value;
    now->unk4 = value;
    now->unk8 = 0x1000;
    if (now->unk30 != 0)
    {
        now->unkC = 0x1000;
    }
    else
    {
        music->unkC = 0;
    }
}

void func_80056184(void)
{
    StageSelection *stage = &D_800A7C30;

    D_800A7EB8.unk28 = stage->start.unk28;
    func_80055F98(&D_800A7EB8);
    D_800A7EB8.unk4 = stage->start.unk2C;
    D_800A7EB8.unkC = stage->start.unk30;
}

u8 func_800561D8(s32 arg0)
{
    return D_8001458C[arg0];
}

s32 func_800561F0(s32 arg0)
{
    if (arg0 == 0)
    {
        return (s32) D_80096C54[D_800A7D90.stage];
    }
    if (arg0 == 1)
    {
        return (s32) D_80096C70[D_800A7D90.stage];
    }
    return (s32) D_8009BD48;
}

void func_80056250(s32 arg0)
{
    D_800A7EB8.unk28 = arg0;
    func_80055F98(&D_800A7EB8);
}

static __inline__ void setMusic(s32 arg0)
{
    Obj_800A7EB8 *now = &D_800A7EB8;
    Obj_800A7EB8 *music = now;
    s32 value = D_8009BD40[arg0];

    now->unk0 = value;
    now->unk4 = value;
    now->unk8 = 0x1000;
    if (now->unk30 != 0)
    {
        now->unkC = 0x1000;
    }
    else
    {
        music->unkC = 0;
    }
}

void func_8005627C(void)
{
    Obj_800A7EB8 *music = &D_800A7EB8;

    music->unk28 = 0;
    func_80055F98(music);
    setMusic(D_800A7D90.unk4[2]);
}

void func_800562F4(void)
{
    Obj_800A7EB8 *now = &D_800A7EB8;
    Obj_800A7EB8 *music = now;

    if (++now->unk28 >= 0xE)
    {
        now->unk28 = 0xD;
    }
    func_80055F98(music);
}
