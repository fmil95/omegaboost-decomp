#include "common.h"
#include "logo.h"
#include "cdcheck.h"
#include "debug.h"

u8 D_801202AC[16] IN_RODATA = { 18, 0, 0, 0, 255, 255, 255, 98, 0, 0, 0, 0, 136, 0, 0, 0 };

u8 D_801202BC[16] IN_RODATA = { 19, 0, 0, 0, 255, 255, 255, 98, 0, 0, 0, 0, 136, 0, 0, 0 };

u8 D_801202CC[36] IN_RODATA = {
    12,  2,  0, 225, 0,  0, 176, 49, 0, 1,   66, 0,   12, 2,  0,  225, 0,  66,
    240, 49, 0, 1,   66, 0, 12,  2,  0, 225, 0,  132, 48, 50, 52, 0,   66, 0,
};

u8 D_801202F0[48] IN_RODATA = {
    141, 2, 0, 225, 0, 0, 44, 120, 128, 0, 0,  1, 142, 2, 0, 225, 0, 0, 44, 120, 112, 0, 0,  1,
    157, 2, 0, 225, 0, 0, 44, 120, 128, 0, 44, 0, 158, 2, 0, 225, 0, 0, 44, 120, 112, 0, 44, 0,
};

char D_80120320[60] IN_RODATA = {
    -117, -83,  -112, -89,  -113, 73,   -105, -71,  -126, -75,  -126, -36,  -126, -75, -126,
    -67,  -127, 66,   10,   -106, 123,  -111, -52,  -126, -86,  -119, -4,   -111, -94, -126,
    -77,  -126, -22,  -126, -60,  -126, -94,  -126, -23,  10,   -126, -88,  -126, -69, -126,
    -22,  -126, -86,  -126, -96,  -126, -24,  -126, -36,  -126, -73,  -127, 66,   0,   0,
};

Dirs D_8012035C IN_RODATA = { { { 1, 1 }, { -1, 1 }, { 1, -1 }, { -1, -1 } } };

s32 D_80120364[3] IN_RODATA = { 0 };

s32 D_801220D0[3] = { 0, 0x001C7350, 0x01100000 };

CdCommand D_801220DC[10] = {
    { 1, 0, 1, 3 },  { 7, 0, 1, 5 },  { 2, 3, 1, 3 }, { 22, 0, 1, 5 }, { 14, 1, 1, 3 },
    { 25, 1, 4, 3 }, { 11, 0, 1, 3 }, { 3, 0, 1, 3 }, { 25, 1, 2, 3 }, { 9, 0, 1, 5 },
};

volatile u8 *D_80122104 = (void *) PSX_IO(0x1F801800);

volatile u8 *D_80122108 = (void *) PSX_IO(0x1F801801);

volatile u8 *D_8012210C = (void *) PSX_IO(0x1F801802);

volatile u8 *D_80122110 = (void *) PSX_IO(0x1F801803);

u8 D_80122114[8] = { 0 };

u8 D_8012211C[8] = { 0 };

u8 D_80122124[8][2] = { { 0 },      { 6, 5 },   { 12, 10 }, { 18, 15 },
                        { 24, 20 }, { 30, 25 }, { 35, 30 }, { 40, 34 } };

char D_80122134[] = "-&1)5,8/;1=3>4?5@6";

s32 D_80122148[3] = { 0 };

s32 D_80122154 = 0;

s32 D_80122158[3] = { 0 };

void func_801213FC(LogoTask_8012150C *arg0)
{
    switch (arg0->state)
    {
    case 0:
        do
        {
            func_800579BC(arg0, D_801202AC);
        } while (0);
        arg0->state++;
        arg0->timer = 0xB4;
    case 1:
        if (--arg0->timer < 0)
        {
            arg0->state++;
            arg0->timer = 3;
        }
        break;
    case 2:
        if (--arg0->timer < 0)
        {
            arg0->timer = 0x1E;
            arg0->state++;
            func_800579BC(arg0, D_801202BC);
        }
        break;
    case 3:
        if (--arg0->timer < 0)
        {
            arg0->unk0 = 1;
            arg0->state = 0;
        }
        break;
    }
}

static __inline__ s32 padBytes(PadState *pad)
{
    return (pad->buttons[0] << 8) | pad->buttons[1];
}

static __inline__ void setMode(s32 mode)
{
    MainTask *task = &D_800A7940;

    task->unk14 = mode;
    task->unk4 = 1;
}

static __inline__ void setScene(s32 id)
{
    SceneRef *scene = (SceneRef *) &D_8009C5B0;
    s32 old = scene->current;

    scene->current = id;
    scene->previous = old;
    scene->next = -1;
    scene->unkC = 0;
}

void func_8012150C(LogoTask_8012150C *arg0)
{
    switch (arg0->state)
    {
    case 0:
        func_800579BC(arg0, D_801202AC);
        arg0->state++;
        arg0->timer = 0xB4;
    case 1:
        if (arg0->timer < 0x96 && (padBytes(&D_8009C590[0]) & 0x860))
        {
            arg0->timer = 0;
        }
        if (--arg0->timer < 0)
        {
            arg0->timer = 0x1E;
            arg0->state++;
            func_800579BC(arg0, D_801202BC);
        }
        break;
    case 2:
        if (--arg0->timer < 0)
        {
            arg0->state++;
            ((Obj4 *) &D_800A7DAC)->unk0 = 0;
            setMode(5);
            setScene(2);
        }
        break;
    }
}

void func_8012165C(s32 *arg0)
{
    s32 var_a1;
    void *var_a0;

    switch (*arg0)
    {
    case 0:
        func_80036F18(D_801202CC, 0xCF0024, 2, 0x5A5A5A);
        func_80036F18(D_801202CC + 0xC, 0xCF0124, 2, 0x5A5A5A);
        var_a0 = D_801202CC + 0x18;
        var_a1 = 0xCF0224;
        func_80036F18(var_a0, var_a1, 2, 0x5A5A5A);
        break;
    case 1:
        func_80036F18(D_801202F0, 0x4C00C8, 2, 0x5A5A5A);
        func_80036F18(D_801202F0 + 0xC, 0x4C0148, 2, 0x5A5A5A);
        func_80036F18(D_801202F0 + 0x18, 0x014C00C8, 2, 0x5A5A5A);
        var_a0 = D_801202F0 + 0x24;
        var_a1 = 0x014C0148;
        func_80036F18(var_a0, var_a1, 2, 0x5A5A5A);
        break;
    }
}

void func_8012175C(void)
{
    LogoObj_801217C8 *temp_v0;

    temp_v0 = func_8007A198(func_8007A2A4(), sizeof(LogoObj_801217C8), func_801217C8, func_8012165C, 0);
    temp_v0->unk0 = 0;
    temp_v0->unk4 = 0;
    temp_v0->unk8 = 0;
    SetDispMask(0);
    func_80074484(1);
    func_800749D8();
    SetDispMask(1);
}

void func_801217C8(LogoObj_801217C8 *arg0)
{
    s32 pad[2];
    s32 temp_a0;
    s32 temp_v1;

    if ((D_8009C593 & 0xC) == 0xC)
    {
        temp_a0 = D_8009C5B0.unk0;
        D_8009C5B0.unk0 = 3;
        D_8009C5B0.unk8 = -1;
        D_8009C5B0.unkC = 0;
        D_8009C5B0.unk4 = temp_a0;
        TASK(arg0)->update = 0;
        D_800A7940.unk14 = 7;
        D_800A7940.unk4 = 1;
        return;
    }
    temp_v1 = arg0->unk0;
    switch (temp_v1)
    {
    case 0:
        func_801213FC((LogoTask_8012150C *) arg0);
        return;
    case 1:
        func_8012150C((LogoTask_8012150C *) arg0);
        return;
    }
}
