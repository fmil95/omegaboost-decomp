#include "common.h"
#include "debris.h"
#include "helpers.h"
#include "debug.h"
#include "debug_matrix.h"

u8 D_80121C94[24] IN_RODATA = {
    24, 24, 16, 58, 0, 0, 0, 58, 32, 32, 16, 58, 16, 16, 8, 58, 0, 0, 0, 58, 0, 0, 0, 58,
};

void *D_8012DE2C = 0;

void func_8012D714(void *arg0)
{
    DebrisField *temp_v0;
    s32 i;
    u32 temp_a0;
    u32 temp_a0_2;
    u32 temp_a1;
    u32 temp_a2;
    u32 temp_v0_2;

    temp_v0 = func_8007A104(arg0, sizeof(DebrisField), func_8012D868, func_8012DAF0, 0);
    D_8012DE2C = temp_v0;
    for (i = 0; i < 16; i++)
    {
        temp_a1 = nextRandom();
        temp_a2 = nextRandom();
        temp_v0->items[i].unkC = 0;
        temp_v0->items[i].unk10 = 0;
        temp_v0->items[i].unk14 = 0;
        temp_v0->items[i].unk18 = 0;
        temp_v0->items[i].unk1C = 0;
        temp_a0 = nextRandom();
        temp_v0->items[i].x = temp_a1 >> 0x12;
        temp_v0_2 = nextRandom();
        temp_v0->items[i].z = temp_a2 >> 0x12;
        temp_v0->items[i].speed = (temp_a0 >> 0x15) + 0x1400;
        temp_v0->items[i].angle = (temp_v0_2 >> 0x10) << 0x10;
        temp_a0_2 = nextRandom();
        temp_v0->items[i].timer = (s32) ((temp_a0_2 >> 0x10) * 45) >> 0xF;
    }
    temp_v0->unk280 = 0;
    temp_v0->unk284 = 0;
}

static __inline__ s32 springDrag(s32 vel, s32 factor)
{
    vel >>= 12;
    return vel * factor;
}

static __inline__ void push(s32 *v, s32 force)
{
    *v += force;
}

static __inline__ void setRenderTexture2(s32 tpage, s32 clut, s32 arg2)
{
    RenderStack *stack = &D_800A7CD0;
    RenderState *state;

    state = &stack->states[stack->top];
    state->unk4 = arg2;
    state->unk6 = 0x4000;
    stack->states[stack->top].mode = tpage;
    stack->states[stack->top].unk2 = clut;
}

void func_8012D868(DebrisField *arg0)
{
    s32 i;

    switch (arg0->unk280)
    {
    case 0:
        arg0->unk280 = 1;
        arg0->unk284 = 0x3C;
    case 1:
        if (--arg0->unk284 < 0)
        {
            arg0->unk280++;
            setRenderTexture2(0x2C, 0x38A9, 0xC0);
        }
        break;
    case 2:
        break;
    }
    i = nextRandom() >> 0x1C;
    if (randomSide())
    {
        push(&arg0->items[i].unkC, 0x6522C3);
    }
    else
    {
        push(&arg0->items[i].unkC, -0x6522C3);
    }
    if (randomSide())
    {
        push(&arg0->items[i].unk18, 0x6522C3);
    }
    else
    {
        push(&arg0->items[i].unk18, -0x6522C3);
    }
    for (i = 0; i < 16; i++)
    {
        s32 drag;

        arg0->items[i].unkC += ((-0x40000000 - arg0->items[i].unk14) >> 12) * 4;
        drag = 0x14;
        arg0->items[i].unk10 += arg0->items[i].unkC;
        arg0->items[i].unk10 -= springDrag(arg0->items[i].unk10, drag);
        arg0->items[i].unk14 += arg0->items[i].unk10;
        arg0->items[i].unkC = 0;
        arg0->items[i].unk1C += arg0->items[i].unk18;
        arg0->items[i].unk1C -= springDrag(arg0->items[i].unk1C, drag);
        arg0->items[i].angle += arg0->items[i].unk1C;
        arg0->items[i].unk18 = 0;
        if (arg0->items[i].timer > 0)
        {
            arg0->items[i].timer--;
        }
    }
}

static __inline__ void drawModel(void *model, Vec3 *pos, s16 radius, s32 rotX, s32 rotY, s32 color)
{
    SVec4 rot;

    func_8007A030(&rot, radius, rotX, rotY);
    func_80058558(model, pos, &rot, color);
}

void func_8012DAF0(U7Body_8012DAF0 *arg0)
{
    Vec3 sp10;
    Vec3 sp20;
    s32 i;

    Vec3 *view = (Vec3 *) D_800A7D24; /* angles, with the position just before them */

    func_8007897C(&sp10, 0x2000, view->x, view->y);
    sp10.x += view[-1].x;
    sp10.y += view[-1].y;
    sp10.z += view[-1].z;
    for (i = 0; i < 0x10; i++)
    {
        if (arg0[i].timer <= 0)
        {
            sp20.x = (sp10.x + ((arg0[i].x - sp10.x) & 0x3FFF)) - 0x2000;
            sp20.y = 0;
            sp20.z = (sp10.z + ((arg0[i].z - sp10.z) & 0x3FFF)) - 0x2000;
            drawModel(D_80121C94, &sp20, arg0[i].radius, arg0[i].rotX, arg0[i].rotY, 0x04000100);
        }
    }
}

void func_8012DC00(void)
{
    if (D_8012DE2C != NULL)
    {
        TASK(D_8012DE2C)->update = 0;
    }
}
