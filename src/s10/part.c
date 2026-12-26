#include "common.h"
#include "part.h"
#include "helpers.h"
#include "debug.h"
#include "debug_matrix.h"

s32 D_80120880[90] IN_RODATA = {
#include "assets/s10/D_80120880.inc"
};

s32 D_801209E8[68] IN_RODATA = {
#include "assets/s10/D_801209E8.inc"
};

s32 D_80120AF8[116] IN_RODATA = {
#include "assets/s10/D_80120AF8.inc"
};

s32 D_80120CC8[116] IN_RODATA = {
#include "assets/s10/D_80120CC8.inc"
};

s32 D_80120E98[128] IN_RODATA = {
#include "assets/s10/D_80120E98.inc"
};

u8 D_80121098[32] IN_RODATA = {
    58,  0,  5,  0,   2,   0,  16, 0,   48,  0, 4,  0,   248, 10, 18, 128,
    200, 12, 18, 128, 152, 14, 18, 128, 128, 8, 18, 128, 232, 9,  18, 128,
};

u8 D_801210B8[12] IN_RODATA = { 0 };

u8 D_801210C4[36] IN_RODATA = {
    0, 0, 0,  0,   0,  0, 0, 0, 0, 0, 0,   0, 0, 232, 255, 255, 0, 0,
    0, 0, 78, 116, 40, 0, 0, 0, 0, 0, 153, 1, 0, 0,   226, 255, 1, 0,
};

u8 D_801210E8[24] IN_RODATA = { 128, 128, 128, 58, 128, 128, 128, 58, 64, 64, 64, 58,
                                64,  64,  64,  58, 0,   0,   0,   58, 0,  0,  0,  58 };

u8 D_80121100[16] IN_RODATA = { 40, 0, 0, 0, 255, 255, 255, 98, 0, 0, 0, 0, 136, 0, 0, 0 };

u8 D_80121110[20] IN_RODATA = { 255, 255, 128, 36, 8, 0, 0, 0, 64, 0, 0, 0, 90, 0, 0, 0, 1, 0, 0, 0 };

void func_801245F0(void *arg0)
{
    S10Obj_80124634 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(S10Obj_80124634), func_80124634, func_801246C4, 0);
    temp_v0->unk4 = 0;
    temp_v0->unk8 = 0;
    temp_v0->unkC = 0x1000;
}

void func_80124634(S10Obj_80124634 *arg0)
{
    switch (arg0->unk4)
    {
    case 0:
        arg0->unk4 = 1;
        arg0->unk8 = 0x12C;
    case 1:
        if (--arg0->unk8 < 0)
        {
            arg0->unk4++;
        }
        break;
    case 2:
        if (arg0->unkC > 0)
        {
            arg0->unkC -= 0x44;
            if (arg0->unkC <= 0)
            {
                arg0->unkC = 0;
                arg0->unk4++;
            }
        }
        break;
    }
}

static __inline__ void setStateColor(s32 color)
{
    RenderStack *stack = &D_800A7CD0;
    RenderState *state = &stack->states[stack->top];
    s32 c = color & 0xFFFFFF;

    state->triColor = c | 0x26000000;
    state->quadColor = c | 0x2E000000;
}

void func_801246C4(S10Obj_80124634 *arg0)
{
    s32 color = func_80079AF4(0, 0x80FFFF, arg0->unkC);

    setStateColor(color);
}

void func_80124728(void *arg0, Vec3 *arg1)
{
    s16 var_v0;
    s16 var_v0_2;
    void *temp_s1;
    S10Obj_801248B4 *temp_v0;

    temp_v0 = func_8007A104(arg0, sizeof(S10Obj_801248B4), func_801248B4, func_801251E8, 0);
    temp_s1 = (u8 *) temp_v0 + 0x24;
    temp_v0->unk0 = 0;
    temp_v0->unk4 = 0;
    temp_v0->unk8 = 0;
    temp_v0->unkC = 0;
    temp_v0->unk10 = 0;
    temp_v0->unk14 = 0;
    temp_v0->unk18 = arg1->x;
    temp_v0->unk1C = arg1->y;
    temp_v0->unk20 = arg1->z;
    func_8004CD58(temp_s1, D_80121098, temp_v0);
    func_8004CBAC(temp_s1, arg1, D_801210B8);
    D_8009C06C = 0x2D0000;
    D_8009C060 = 0x39280000;
    D_8009C040 = 0;
    D_8009C042 = 0;
    temp_v0->unk34 = func_8007A198(temp_v0, 0, func_801251E0, 0, 0);
    temp_v0->unk38 = 1;
    temp_v0->unk3C = 0;
    temp_v0->unk40 = 0;
    temp_v0->unk44 = 0;
    func_8004EA58((s32) temp_v0, &D_8009C064->unk34, D_801210C4);
    var_v0 = playSound(3, 3);
    temp_v0->unk48 = (s32) var_v0;
    var_v0_2 = playSound(4, 0);
    temp_v0->unk4C = (s32) var_v0_2;
}

static __inline__ s32 multiply(s32 v, s32 factor)
{
    return v * factor;
}

static __inline__ s32 randomPart(s32 count)
{
    return (s32) ((nextRandom() >> 0x10) * count) >> 0x10;
}

static __inline__ s32 randomJerk(void)
{
    return (nextRandom() >> 0x10) * 0x7E7 - 0x3F35BA7;
}

static __inline__ s32 randomTorque(void)
{
    return (nextRandom() >> 0x10) * 0x653 - 0x329161F;
}

static __inline__ s32 randomOffset(void)
{
    return (nextRandom() >> 0x15) - 0x400;
}

static __inline__ void kickX(Vec3 *v, s32 step)
{
    v->x += step;
}

static __inline__ void kickY(Vec3 *v, s32 step)
{
    v->y += step;
}

static __inline__ void kickZ(Vec3 *v, s32 step)
{
    v->z += step;
}

static __inline__ s32 flipCoin(void)
{
    return ((nextRandom() >> 0x10) ^ 1) & 1;
}

static __inline__ void stopVoice(u16 voice)
{
    if (voice < 0x18)
    {
        func_8008BA70(voice);
    }
}

/* the lowest level of the render stack gets the texture of the sparks */
static __inline__ void setSparkTexture(void)
{
    RenderStack *stack = &D_800A7CD0;
    s32 top = stack->top;

    stack->top = 0;
    setRenderTexture(getTPage(0, 1, 0x340, 0), 0x28, 0xE4);
    setRenderColorSemi(0xFF, 0xFF, 0x80);
    stack->top = top;
}

static __inline__ void playSpark(s16 id)
{
    SoundState *snd = &D_800A7C20;

    if (snd->disabled == 0)
    {
        func_8008B910(snd->banks[0], 3, id);
    }
}

void func_801248B4(S10Puppet *obj)
{
    S10Part *parts = obj->chain.parts;
    s32 i;
    s32 id;

    switch (obj->step)
    {
    case 0:
        obj->timer = 0x5A;
        obj->step++;
        /* fallthrough */
    case 1:
        for (i = 0;; i++)
        {
            Vec3 pull;

            if (i >= obj->chain.model->count)
            {
                break;
            }
            pull.x = D_8009C064->unk34 - parts[i].motion.pos.x;
            pull.y = D_8009C064->unk38 - parts[i].motion.pos.y;
            pull.z = D_8009C064->unk3C - parts[i].motion.pos.z;
            pull.x = multiply(pull.x, 4);
            pull.y = multiply(pull.y, 4);
            pull.z = multiply(pull.z, 4);
            parts[i].motion.accel.x += pull.x;
            parts[i].motion.accel.y += pull.y;
            parts[i].motion.accel.z += pull.z;
        }
        id = randomPart(obj->chain.model->count);
        kickX(&parts[id].spin.accel, randomJerk());
        kickY(&parts[id].spin.accel, randomJerk());
        kickZ(&parts[id].spin.accel, randomJerk());
        if (--obj->timer < 0)
        {
            obj->timer = 0xB4;
            obj->step++;
        }
        break;
    case 2:
        id = randomPart(obj->chain.model->count);
        kickX(&parts[id].spin.accel, randomTorque());
        kickY(&parts[id].spin.accel, randomTorque());
        kickZ(&parts[id].spin.accel, randomTorque());
        for (i = 0;; i++)
        {
            Vec3 pull;

            if (i >= obj->chain.model->count)
            {
                break;
            }
            pull.x = D_8009C064->unk34 - parts[i].motion.pos.x;
            pull.y = D_8009C064->unk38 - parts[i].motion.pos.y;
            pull.z = D_8009C064->unk3C - parts[i].motion.pos.z;
            pull.x = multiply(pull.x, 6);
            pull.y = multiply(pull.y, 6);
            pull.z = multiply(pull.z, 6);
            parts[i].motion.accel.x += pull.x;
            parts[i].motion.accel.y += pull.y;
            parts[i].motion.accel.z += pull.z;
        }
        if (obj->timer == 0x2D)
        {
            playSound(2, 3);
        }
        if (--obj->timer < 0)
        {
            obj->timer = 0x3C;
            obj->step++;
        }
        break;
    case 3:
        for (i = 0;; i++)
        {
            Vec3 pull;

            if (i >= obj->chain.model->count)
            {
                break;
            }
            pull.x = D_8009C064->unk34 - parts[i].motion.pos.x;
            pull.y = D_8009C064->unk38 - parts[i].motion.pos.y;
            pull.z = D_8009C064->unk3C - parts[i].motion.pos.z;
            pull.x = multiply(pull.x, 0x28);
            pull.y = multiply(pull.y, 0x28);
            pull.z = multiply(pull.z, 0x28);
            parts[i].motion.accel.x += pull.x;
            parts[i].motion.accel.y += pull.y;
            parts[i].motion.accel.z += pull.z;
        }
        if (flipCoin())
        {
            func_800530A8(obj->effect, D_801210E8, &D_8009C064->unk34, (u8 *) D_8009C064 + 0x8C);
            playSpark(5 - obj->sparks);
            if (++obj->sparks >= 6)
            {
                obj->sparks = 5;
            }
        }
        if (--obj->timer < 0)
        {
            TASK(obj->effect)->update = 0;
            obj->visible = 0;
            setStageMode(1);
            setSparkTexture();
            obj->timer = 0x5A;
            obj->step++;
            func_800579BC(obj, D_80121100);
            i = 0;
            func_8008A8E0(0, 0);
            func_8008A970(0);
            func_8008AA18(0);
            func_8008BBF4(1);
            do
            {
                Vec3 pos;

                id = randomPart(obj->chain.model->count);
                pos.x = parts[id].motion.pos.x;
                pos.y = parts[id].motion.pos.y;
                pos.z = parts[id].motion.pos.z;
                pos.x += randomOffset();
                pos.y += randomOffset();
                pos.z += randomOffset();
                func_8005C0A4(obj, &pos, D_80121110);
                i++;
            } while (i < 32);
            stopVoice(obj->voice1);
            stopVoice(obj->voice2);
        }
        break;
    case 4:
        if (--obj->timer < 0)
        {
            func_8008A81C(4);
            func_8008A8E0(0x3C, 0x3C);
            func_801245F0(D_8009C064);
            TASK(obj)->update = 0;
            return;
        }
        break;
    }
    func_8004CE7C(&obj->chain, 0);
}

void func_801251E0(void)
{
}

void func_801251E8(S10Obj_801248B4 *arg0)
{
    if (arg0->unk38 != 0)
    {
        func_8004CF44((u8 *) arg0 + 0x24, 0x208080);
    }
}
