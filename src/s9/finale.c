#include "common.h"
#include "finale.h"
#include "countdown.h"
#include "segment.h"
#include "snake.h"
#include "helpers.h"
#include "debug.h"
#include "debug_matrix.h"

u8 D_80120560[20] IN_RODATA = { 72, 88, 104, 36, 153, 0, 0, 0, 0, 4, 0, 0, 90, 0, 0, 0, 1, 0, 0, 0 };

u8 D_80120574[24] IN_RODATA = { 255, 255, 192, 58, 0,  32, 0, 0, 199, 1, 0, 0,
                                9,   0,   0,   0,  45, 0,  0, 0, 2,   0, 0, 0 };

u8 D_8012058C[36] IN_RODATA = {
    170, 170, 170, 42, 0,  0, 0, 96, 0, 0, 0,   0, 0, 64, 255, 255, 0, 0,
    0,   0,   19,  29, 10, 0, 0, 0,  0, 0, 153, 1, 0, 0,  240, 0,   1, 0,
};

u8 D_801205B0[16] IN_RODATA = { 41, 0, 0, 0, 255, 255, 255, 98, 30, 0, 0, 0, 136, 0, 0, 0 };

u8 D_801205C0[20] IN_RODATA = { 40, 0, 0, 0, 255, 255, 255, 98, 0, 0, 0, 0, 136, 0, 0, 0, 0, 0, 0, 0 };

static __inline__ s32 randomSide(void)
{
    return ((nextRandom() >> 0x10) ^ 1) & 1;
}

static __inline__ void playMonoCycleB(s32 kind, s32 base)
{
    playMonoB(kind, D_8009C018 + base);
    if (++D_8009C018 >= 3)
    {
        D_8009C018 = 0;
    }
}

static __inline__ void setKeyOff(s32 voice, s32 level)
{
    if (voice >= 0)
    {
        func_8008BD34(voice, level, level);
    }
}

void func_801268BC(S9Finale *obj)
{
    u8 mix[4];
    Vec3 spot;
    Vec3 speed;

    switch (obj->step)
    {
    case 0:
        obj->timer = 0x78;
        obj->step++;
        obj->voice = playSound(1, 0);
        vibrate(1, 0x60, 0x78);
        mix[0] = 0;
        mix[1] = 0;
        mix[2] = 0;
        mix[3] = 0;
        DsMix((DslATV *) mix);
    case 1:
        if (obj->swing > 0)
        {
            if (--obj->swing <= 0)
            {
                D_8009C034->spin.accel.x += 0x3F35BA7;
                obj->swing = 0;
            }
        }
        else if (++obj->swing > 0)
        {
            D_8009C034->spin.accel.x += 0xFC0CA459;
            obj->swing = 1;
        }
        if (--obj->timer < 0)
        {
            obj->timer = 0x96;
            obj->step++;
            setKeyOff(obj->voice, 0x800);
            func_8004EA58(obj, obj, D_8012058C);
            func_8003B7A8(obj->node, &obj->target, 0xC000);
            vibrate(1, 0x80, 0xB4);
        }
        break;
    case 2:
        spot.x = (nextRandom() >> 0x10) - 0x7000;
        spot.y = 0;
        spot.z = (nextRandom() >> 0x10) - 0x7000;
        spot.x += obj->pos.x;
        spot.y += obj->pos.y;
        spot.z += obj->pos.z;
        if (randomSide())
        {
            func_8005E340(obj, &spot, D_80120574);
            if (randomSide())
            {
                playMonoCycleB(2, 3);
            }
            else
            {
                playSoundB(1, 0xC);
            }
        }
        func_8005C0A4(obj, &spot, D_80120560);
        if (obj->timer == 0x1E)
        {
            speed.x = 0;
            speed.y = 0;
            speed.z = 0;
            func_80124768(obj, (S9Shape *) &obj->anim, &obj->pos, &speed, 0x3C);
            func_801374A4(obj);
        }
        if (--obj->timer < 0)
        {
            obj->timer = 0x3B;
            obj->step++;
            func_800579BC(obj, D_801205B0);
        }
        break;
    case 3:
        if (--obj->timer < 0)
        {
            obj->timer = 0x1E;
            obj->step++;
            func_800579BC(obj, D_801205C0);
            setModelDepth(4);
            func_80134A6C(obj);
            {
                s32 v = D_800A7E70.unk0;

                mix[1] = 0;
                mix[3] = 0;
                mix[0] = v;
                mix[2] = v;
            }
            DsMix((DslATV *) mix);
        }
        break;
    case 4:
        if (--obj->timer < 0)
        {
            stopVoice(obj->voice);
            func_80137558();
            func_8003B7D8(obj->node);
            TASK(obj)->update = 0;
        }
        break;
    }
}

void func_80126D98(void *arg0)
{
    S9Finale *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(S9Finale), func_801268BC, 0, func_80126E30);
    temp_v0->pos.x = 0;
    temp_v0->pos.y = (s32) D_8009C030->unk54;
    temp_v0->pos.z = 0;
    temp_v0->target.x = 0;
    temp_v0->target.y = (s32) (D_8009C030->unk54 - 0x8000);
    temp_v0->target.z = 0;
    func_8006730C((u8 *) temp_v0 + 0xC, D_8009C03C + 0x18D0);
    temp_v0->step = 0;
    temp_v0->timer = 0;
    temp_v0->swing = 0;
    temp_v0->voice = -1;
}

void func_80126E30(void)
{
    s8 sp10[4];
    s32 vol;

    sp10[1] = 0;
    sp10[3] = 0;
    vol = D_800A7E70.unk0;
    sp10[0] = vol;
    sp10[2] = vol;
    DsMix((DslATV *) sp10);
}
