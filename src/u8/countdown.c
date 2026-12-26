#include "common.h"
#include "countdown.h"
#include "debug.h"
#include "debug_matrix.h"

u8 D_80128D48[48] IN_RODATA = {
    0, 0, 0, 0, 0, 64,  0,   0,   0, 0, 0, 0, 0, 0, 0, 0, 0, 0,  0,   0,   0, 0, 0, 0,
    0, 0, 0, 0, 0, 128, 255, 255, 0, 0, 0, 0, 0, 0, 0, 0, 0, 64, 255, 255, 0, 0, 0, 0,
};

u8 D_80128D78[12] IN_RODATA = { 85, 0, 0, 0, 0, 255, 128, 82, 0, 0, 0, 0 };

void *D_8012AF90 = 0;

#ifdef NON_MATCHING
/* Equivalent, but not matching: about 7 instructions are in another order or use other registers */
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

static __inline__ s32 isGone(S9Mover *obj)
{
    s32 gone = 0;
    Vec3 *pos = &obj->motion.pos;
    s32 radius = obj->radius;

    if (obj->motion.pos.y + obj->radius > D_8009C030->unk58 ||
        obj->motion.pos.y - obj->radius < D_8009C030->unk54 || isOutside(pos, radius))
    {
        gone = 1;
    }
    return gone;
}

s32 func_8012AA10(S9Mover *obj)
{
    s32 hit = isGone(obj);

    if (hit)
    {
        func_800739AC(obj, &obj->motion.pos, &obj->push, (s32) D_80128D78);
    }
    return hit;
}
#else
INCLUDE_ASM("asm/u8/nonmatchings/countdown", func_8012AA10);
#endif

static __inline__ void setView(s32 a, s32 b, s32 c)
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

void func_8012AAD4(void *arg0)
{
    s32 i;
    U8Body_8012AAD4 *obj = func_8007A198(arg0, sizeof(U8Body_8012AAD4), func_8012AF88, func_8012ABE4, 0);

    D_8012AF90 = obj;
    for (i = 0; i < 4; i++)
    {
        obj->parts[i].unk8 = &D_80128D48[i * 0xC];
    }
    obj->unk30 = 0;
    obj->unk34 = 0;
    obj->unk3C = 0;
    obj->unk38 = 1;
    obj->unk40 = 1;
    obj->unk44 = 0;
    obj->unk48 = 0;
    setCallback(func_8012AA10);
    obj->parts[0].modelA = D_8009C03C + 0x90F0;
    obj->parts[1].modelA = D_8009C03C + 0xB1F0;
    obj->parts[2].modelA = D_8009C03C + 0xC2BC;
    obj->parts[3].modelA = D_8009C03C + 0xAB5C;
    obj->parts[0].modelB = D_8009C03C + 0xD388;
    obj->parts[1].modelB = D_8009C03C + 0xB1F0;
    obj->parts[2].modelB = D_8009C03C + 0xC2BC;
    obj->parts[3].modelB = D_8009C03C + 0xDCF0;
    setView(1, 0xFFFF4000, 0x4000);
}

void func_8012ABE4(U8Part_8012AAD4 *parts)
{
    s32 i;
    Vec3 *pos;

    for (i = 0; i < 4; i++)
    {
        if (parts[i].modelA != 0)
        {
            pos = (Vec3 *) parts[i].unk8;
            pushTranslateFar(pos);
            if (isOutOfView(0x7800))
            {
                popMatrix();
            }
            else
            {
                if (D_8009C010->t[2] < 0x10000)
                {
                    func_800512B4(parts[i].modelA);
                }
                else if (D_8009C010->t[2] < 0x14000)
                {
                    func_80068FEC(parts[i].modelA);
                }
                else
                {
                    func_80068FEC(parts[i].modelB);
                }
                popMatrix();
            }
        }
    }
    func_80074B90(0x60000000);
}

void func_8012AF88(void)
{
}
