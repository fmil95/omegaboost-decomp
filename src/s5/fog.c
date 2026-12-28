#include "common.h"
#include "fog.h"
#include "rain.h"
#include "waves.h"
#include "debug.h"
#include "debug_matrix.h"

u8 D_80121D80[288] IN_RODATA = {
#include "assets/s5/D_80121D80.inc"
};

u8 D_80121EA0[116] IN_RODATA = {
    0, 0, 0, 0, 0,  0,  0, 0, 0, 7, 8,  0, 9,  6, 6, 6, 10, 2, 2, 2, 2,  11, 12, 2,  2, 2,  2,  11, 12,
    2, 2, 2, 2, 11, 12, 2, 2, 2, 2, 11, 4, 13, 3, 3, 3, 3,  3, 3, 3, 3,  3,  3,  3,  3, 3,  3,  3,  3,
    3, 3, 3, 3, 3,  3,  3, 3, 3, 3, 3,  3, 3,  3, 3, 3, 3,  3, 3, 3, 14, 5,  15, 6,  6, 6,  16, 0,  0,
    0, 0, 0, 0, 0,  0,  0, 0, 0, 0, 0,  0, 0,  0, 0, 0, 0,  0, 0, 0, 0,  0,  7,  15, 6, 17, 1,  1,  1,
};

void func_8013258C(void *arg0)
{
    void *temp_s1;
    Obj40 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(Obj40), func_80132668, func_801328E8, 0);
    temp_s1 = (u8 *) temp_v0 + 0x14;
    func_8007129C(temp_s1, (s32) D_80121D80, 0x12, (s32) D_80121EA0, 0x74);
    temp_v0->unk0 = 3;
    temp_v0->unk24 = (ScriptEntry *) D_80121C1C;
    temp_v0->unk1 = 0;
    temp_v0->unk2 = 0;
    temp_v0->unk3 = 0;
    temp_v0->unk4 = 0;
    temp_v0->unk6 = 0;
    temp_v0->unk8 = 0;
    temp_v0->unkC = 0;
    temp_v0->unk10 = temp_s1;
    temp_v0->unk28 = 1;
    temp_v0->unk2C = (s32) temp_v0->unk24->distance;
    temp_v0->unk30 = 0;
    temp_v0->unk34 = 0;
    temp_v0->unk38 = 0;
    temp_v0->unk3C = 0;
    D_8009C030->unk4C = 0x300;
    D_8009C030->unk48 = temp_s1;
    func_8003AB8C();
}

static __inline__ void setRenderColorRaw(s32 color)
{
    RenderStack *stack = &D_800A7CD0;
    RenderState *state = &stack->states[stack->top];

    color &= 0xFFFFFF;
    state->triColor = color | 0x26000000;
    state->quadColor = color | 0x2E000000;
}

static __inline__ void scrollPageOf(Obj40 *arg0)
{
    RenderStack *stack = &D_800A7CD0;
    RenderState *state = &stack->states[stack->top];

    state->unk4 = arg0->unk3C + 0x40;
    state->unk6 = 0x4000;
}

void func_80132668(Obj40 *arg0)
{
    Obj8_5 *entry;

    void (*func)(void *);
    s32 dist;
    RenderState *fog;
    FogTable *table;
    s32 z;
    s32 i;
    u8 *p;
    scrollPageOf(arg0);
    arg0->unk3C = (arg0->unk3C + (D_8009C030->unk4C >> 8)) & 0x7F;
    if (arg0->unk34 == 0)
    {
        if (arg0->unk30 == 0)
        {
            dist = arg0->unk2C;
            if ((dist > 0 && D_8009C064->pos.z >= dist) || (dist < 0 && TASK(arg0)->children == 0))
            {
                entry = (Obj8_5 *) (arg0->unk28 * 8 + *(s32 *) &arg0->unk24);
                func = *(void (**)(void *)) entry;
                if (func == NULL)
                {
                    arg0->unk30 = 0xB4;
                }
                else
                {
                    func(arg0);
                    dist = entry->unk4;
                    if (dist < 0)
                    {
                        arg0->unk2C = dist;
                    }
                    else
                    {
                        arg0->unk2C += dist;
                    }
                    arg0->unk28++;
                }
            }
        }
        else
        {
            arg0->unk30--;
            if (arg0->unk30 == 0x5A)
            {
                func_801227C8(arg0);
                D_8009C030->unk4C = 0x800;
                arg0->unk38 = 1;
            }
            if (arg0->unk30 == 0)
            {
                func_80034104(D_8009C064);
                arg0->unk34 = 1;
            }
        }
        arg0->unk1 = 0;
        if (!(arg0->unk2 & 2))
        {
            D_800A7F10 = (Obj38 *) arg0;
        }
        if (D_8009C064->unk72C == 0)
        {
            table = (FogTable *) ((u8 *) arg0 + 0x14);
            z = D_8009C064->pos.z;
            if (z <= 0)
            {
                p = table->map;
            }
            else
            {
                i = z >> 15;
                if (i >= arg0->unk1C)
                {
                    i = arg0->unk1C - 1;
                }
                p = table->map + i;
            }
            fog = arg0->unk18 + *p;
            if (fog != NULL)
            {
                setRenderColorRaw(fog->quadColor);
            }
            else
            {
                setRenderColorSemi(0x80, 0x80, 0x80);
            }
        }
    }
}

void func_801328E8(Obj40 *arg0)
{
    ModeTile *prim;
    u8 *ot;

    func_80070EA8((u8 *) arg0 + 0x14);
    if (arg0->unk38 != 0)
    {
        prim = (ModeTile *) D_8009C08C;
        *(s32 *) &prim->x0 = VIEW_LEFT & 0xFFFF;
        *(s32 *) &prim->w = VIEW_SIZE;
        prim->tpage = 0xE1000240;
        *(s32 *) &prim->r0 = 0x620B1616;
        ot = D_8009C058;
        addPrimFast(ot + 0x8C, prim, 4);
        D_8009C08C = (u8 *) (prim + 1);
    }
    else
    {
        func_80074B90(0x60000000);
    }
}
