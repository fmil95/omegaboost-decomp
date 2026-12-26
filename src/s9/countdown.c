#include "common.h"
#include "countdown.h"
#include "debug.h"
#include "debug_matrix.h"

Vec3 D_801244C8[6] IN_RODATA = {
    { 0, -16384, 0 },     { 0, -32768, 0 },     { 0, 0xFFFF0000, 0 },
    { 0, 0xFFFEC000, 0 }, { 0, 0xFFFE8000, 0 }, { 0, 0xFFFE4000, 0 },
};

u8 D_80124510[12] IN_RODATA = { 85, 0, 0, 0, 0, 255, 128, 82, 0, 0, 0, 0 };

u8 D_8012451C[12] IN_RODATA = "%03d.%02d";

S9Obj_80137508 *D_801375CC = 0;

#ifdef NON_MATCHING
/* Equivalent, but not matching: about 5 instructions are in another order or use other registers */
/* loads one component of the IR vector */
#define gte_ldIR1(r0) __asm__ volatile("lwc2 $9, 0(%0)" : : "r"(r0))
#define gte_ldIR2(r0) __asm__ volatile("lwc2 $10, 0(%0)" : : "r"(r0))
#define gte_ldIR3(r0) __asm__ volatile("mtc2 %0, $11" : : "r"(r0))

static __inline__ s32 isOutside(Vec3 *pos, s32 radius)
{
    s32 range = 0x7800 - radius;
    s32 out = 0;

    gte_ldIR1(&pos->x);
    gte_ldIR2(&pos->z);
    gte_ldIR3(range);
    gte_sqr12();
    if (readMac1() + readMac2() > readMac3())
    {
        out = 1;
    }
    return out;
}

static __inline__ s32 isGone(S9Mover *obj, Vec3 *pos, s32 radius)
{
    s32 hit = 0;

    if (obj->motion.pos.y + obj->radius > D_8009C030->unk58 ||
        obj->motion.pos.y - obj->radius < D_8009C030->unk54)
    {
        hit = 1;
    }
    else if (isOutside(pos, radius))
    {
        hit = 1;
    }
    return hit;
}

s32 func_80136608(S9Mover *obj)
{
    s32 hit = isGone(obj, &obj->motion.pos, obj->radius);

    if (hit)
    {
        func_800739AC(obj, &obj->motion.pos, &obj->push, (s32) D_80124510);
    }
    return hit;
}
#else
INCLUDE_ASM("asm/s9/nonmatchings/countdown", func_80136608);
#endif

static __inline__ void setViewRange(s32 a, s32 b, s32 c)
{
    GameState *view = D_8009C030;

    view->unk50 = a;
    view->unk54 = b;
    view->unk58 = c;
}

static __inline__ void setCallback(s32 (*func)(void *))
{
    D_8009C088 = func;
}

void func_801366CC(void *arg0)
{
    s32 i;
    S9Body_801366CC *obj = func_8007A198(arg0, sizeof(S9Body_801366CC), func_80136814, func_80136B34, 0);

    for (i = 0; i < 6; i++)
    {
        obj->parts[i].pos = &D_801244C8[i];
    }
    obj->parts[4].modelA = 0;
    obj->parts[5].modelA = 0;
    obj->parts[4].modelB = 0;
    obj->parts[5].modelB = 0;
    obj->state = 0;
    obj->timer = 0;
    obj->speed = 0;
    obj->isOpening = 1;
    obj->isTimeUp = 1;
    obj->showTime = 0;
    setCallback(func_80136608);
    obj->parts[0].modelA = D_8009C03C + 0x9CF0;
    obj->parts[1].modelA = D_8009C03C + 0xB65C;
    obj->parts[2].modelA = D_8009C03C + 0xB65C;
    obj->parts[3].modelA = D_8009C03C + 0xA1DC;
    obj->parts[0].modelB = D_8009C03C + 0x9CF0;
    obj->parts[1].modelB = D_8009C03C + 0xB65C;
    obj->parts[2].modelB = D_8009C03C + 0xB65C;
    obj->parts[3].modelB = D_8009C03C + 0xDD28;
    D_801375CC = (void *) obj;
    obj->timeLeft = (0xD - ((Obj4 *) &D_800A7ED8)->unk0) * 0x151 + 0xA8C;
    obj->tick = 0;
    obj->voice = -1;
    setViewRange(1, -0x14000, 0x4000);
}

static __inline__ void stopSound(s16 voice)
{
    if (voice >= 0 && voice < 0x18)
    {
        func_8008BA70(voice);
    }
}

/* countdown at the end of the stage: the target turns faster until the time is up */
void func_80136814(S9Body_801366CC *obj)
{
    switch (obj->state)
    {
    case 0:
        obj->speed = 0x800;
        obj->state = 1;
        obj->timer = 0x5A;
    case 1:
        obj->speed -= 0x16;
        if (--obj->timer < 0)
        {
            setViewRange(1, -0x14000, -0x4000);
            obj->speed = 0;
            obj->timer = 0x3C;
            obj->state++;
        }
        break;
    case 2:
        if (--obj->timer < 0)
        {
            obj->isOpening = 0;
            obj->state++;
            obj->parts[0].modelA = D_8009C03C + 0x955C;
            obj->parts[0].modelB = D_8009C03C + 0xD7F4;
        }
        break;
    }
    if (obj->isTimeUp == 0)
    {
        obj->timeLeft--;
        if (++obj->tick == 0x1E)
        {
            obj->tick = 0;
            if (obj->timeLeft < 0x384)
            {
                playSound(3, 2);
            }
            else
            {
                playSound(3, 0);
            }
        }
        if (obj->timeLeft == 0x384)
        {
            playSound(3, 6);
        }
        if (obj->timeLeft == 0x258)
        {
            playSound(3, 7);
        }
        if (obj->timeLeft == 0x12C)
        {
            obj->voice = playSound(3, 1);
            playSound(3, 8);
        }
        if (obj->timeLeft < 0x12D)
        {
            if (obj->timeLeft >= 0x5B)
            {
                if (obj->timeLeft & 1)
                {
                    D_8009C034->spin.accel.x += 0x1F9ADD3;
                }
                else
                {
                    D_8009C034->spin.accel.x += 0xFE06522D;
                }
            }
            else
            {
                if (obj->timeLeft & 1)
                {
                    D_8009C034->spin.accel.x += 0x7E6B74F;
                }
                else
                {
                    D_8009C034->spin.accel.x += 0xF81948B1;
                }
            }
        }
        if (obj->timeLeft == 0)
        {
            obj->isTimeUp = 1;
            stopSound(obj->voice);
            func_8003424C(D_8009C064);
        }
    }
}

void func_80136B34(S9Body_801366CC *obj)
{
    s32 i;

    if (obj->isOpening != 0)
    {
        Vec3 pos;
        Vec3 *at;

        at = obj->parts[0].pos;
        pos.x = at->x;
        pos.y = at->y;
        pos.z = at->z;
        pos.x += obj->speed;
        pos.y += 0x280;
        pushTranslateFar(&pos);
        func_800512B4(D_8009C03C + 0xA870);
        popMatrix();
        at = obj->parts[0].pos;
        pos.x = at->x;
        pos.y = at->y;
        pos.z = at->z;
        pos.x -= obj->speed;
        pos.y += 0x280;
        pushTranslateFar(&pos);
        func_800512B4(D_8009C03C + 0xAC1C);
        popMatrix();
    }
    for (i = 0; i < 6; i++)
    {
        if (obj->parts[i].modelA != 0)
        {
            Vec3 *at = obj->parts[i].pos;

            pushTranslateFar(at);
            if (isFarOutOfView(0x7800))
            {
                popMatrix();
                continue;
            }
            if (D_8009C010->t[2] < 0x10000)
            {
                func_800512B4(obj->parts[i].modelA);
            }
            else if (D_8009C010->t[2] < 0x14000)
            {
                func_80068FEC(obj->parts[i].modelA);
            }
            else
            {
                func_80068FEC(obj->parts[i].modelB);
            }
            popMatrix();
        }
    }
    if (D_800A7E90.unk4 == 0 && D_800A7D90.unk0 != 0 && obj->showTime != 0)
    {
        s32 seconds;
        s32 frames;

        startDivide(obj->timeLeft, 30);
        func_8003D3B8();
        func_8003D22C(4, 0);
        func_8003D194(0x80, 0x10);
        if (obj->timeLeft > 0x384)
        {
            func_8003D2EC(0xE0E020);
        }
        else
        {
            func_8003D2EC(0x2020E0);
        }
        readQuotient(seconds);
        readRemainder(frames);
        func_8003CAE0(D_8012451C, seconds, frames * 100 / 30);
        func_8003D410();
    }
    func_80074B90(0x60000000);
}

void func_801374A4(void *arg0)
{
    D_801375CC->unk24 = 0;
    D_801375CC->unk30 = D_8009C03C + 0xC728;
    D_801375CC->unk3C = D_8009C03C + 0xAFC8;
    D_801375CC->unk28 = 0;
    D_801375CC->unk34 = D_8009C03C + 0xC728;
    D_801375CC->unk40 = D_8009C03C + 0xE15C;
    {
        S9Obj_801374A4 *view = D_8009C030;
        s32 z = view->unk58;
        view->unk50 = 1;
        view->unk54 = 0xFFFE4000;
        view->unk58 = z;
    }
}

void func_80137508(void)
{
    u16 temp_a0;
    S9Obj_80137508 *temp_s0;

    temp_s0 = D_801375CC;
    temp_a0 = (u16) temp_s0->unk68;
    if (temp_a0 < 0x18U)
    {
        func_8008BA70((s16) temp_a0);
    }
    temp_s0->unk58 = 1;
    temp_s0->unk5C = 0;
}

void func_80137558(void)
{
    S9Obj_80137508 *temp_s0 = D_801375CC;

    temp_s0->unk58 = 0;
    temp_s0->unk5C = 1;
    if (temp_s0->unk60 < 0x12D)
    {
        temp_s0->unk68 = playSound(3, 1);
    }
}
