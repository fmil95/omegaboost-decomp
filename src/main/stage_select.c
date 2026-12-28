#include "common.h"
#include "stage_select.h"
#include "draw2d.h"
#include "globals.h"
#include "math.h"
#include "render.h"
#include "stage_flow.h"
#include "text.h"
#include "view.h"
#include "helpers.h"
#include "debug.h"
#include "debug_matrix.h"

const char D_80017184[] IN_RODATA = "TRAINING";

const char D_80017190[] IN_RODATA = "BRIEFING1";

const char D_8001719C[] IN_RODATA = "BRIEFING2";

const char D_800171A8[] IN_RODATA = "SOUND_TEST";

const char D_800171B4[] IN_RODATA = "MOVIE OPENING";

const char D_800171C4[] IN_RODATA = "MOVIE ENDING";

const char D_800171D4[] IN_RODATA = "MOVIE STAFFROLL";

const char D_800171E4[] IN_RODATA = "MOVIE IM 0";

const char D_800171F0[] IN_RODATA = "MOVIE IM 1";

const char D_800171FC[] IN_RODATA = "MOVIE IM 2";

const char D_80017208[] IN_RODATA = "MOVIE IM 3";

const char D_80017214[] IN_RODATA = "VIEW_MODEL";

const char D_80017220[16] = { 2, 0, 0, 0, -1, -1, -1, 98, 3, 0, 0, 0, 17, 1, 0, 0 };

const char D_80017230[16] = { 3, 0, 0, 0, -1, -1, -1, 98, 15, 0, 0, 0, 17, 1, 0, 0 };

s32 D_8009BEF8 = 12372;

s32 D_8009BEFC = 12628;

s32 D_8009BF00 = 12634;

s32 D_8009BF04 = 12890;

s32 D_8009BF08 = 13146;

s32 D_8009BF0C = 13402;

s32 D_8009BF10 = 13658;

s32 D_8009BF14 = 13914;

s32 D_8009BF18 = 14170;

s32 D_8009BF1C = 14426;

s32 D_8009BF20 = 14682;

s32 D_8009BF24 = 12629;

s32 D_8009BF28 = 12885;

s32 D_8009BF2C = 13141;

s32 D_8009BF30 = 13397;

s32 D_8009BF34 = 13653;

s32 D_8009BF38 = 13909;

s32 D_8009BF3C = 14165;

s32 D_8009BF40 = 14421;

s32 D_8009BF44 = 14677;

s32 D_8009BF48 = 13654;

s32 D_8009BF4C = 12880;

s32 D_8009BF50 = 12368;

char D_8009BF54[] = "CARD";

s32 D_8009BF5C = 12359;

char D_8009BF60[] = "gallery";

char D_8009BF68[] = "title";

char D_8009BF70[] = "logo";

char *D_80097F20[40] = {
    (void *) &D_8009BEF8, (void *) &D_8009BEFC, (void *) &D_8009BF00, (void *) &D_8009BF04,
    (void *) &D_8009BF08, (void *) &D_8009BF0C, (void *) &D_8009BF10, (void *) &D_8009BF14,
    (void *) &D_8009BF18, (void *) &D_8009BF1C, (void *) &D_8009BF20, (void *) &D_8009BF24,
    (void *) &D_8009BF28, (void *) &D_8009BF2C, (void *) &D_8009BF30, (void *) &D_8009BF34,
    (void *) &D_8009BF38, (void *) &D_8009BF3C, (void *) &D_8009BF40, (void *) &D_8009BF44,
    (void *) &D_8009BF48, (void *) &D_80017184, (void *) &D_8009BF4C, (void *) &D_80017190,
    (void *) &D_8001719C, (void *) &D_800171A8, (void *) &D_8009BF50, (void *) &D_800171B4,
    (void *) &D_800171C4, (void *) &D_800171D4, (void *) &D_800171E4, (void *) &D_800171F0,
    (void *) &D_800171FC, (void *) &D_80017208, (void *) &D_8009BF54, (void *) &D_80017214,
    (void *) &D_8009BF5C, (void *) &D_8009BF60, (void *) &D_8009BF68, (void *) &D_8009BF70,
};

static __inline__ void initMatrices(void)
{
    s32 i;

    *(const s16 **) PSX_SPAD(0x1F80039C) = D_80018338;
    for (i = 0; i < 3; i++)
    {
        setIdentity((Matrix *) PSX_SPAD(0x1F8003A0) + i);
    }
    for (i = 0; i < 3; i++)
    {
        setIdentity(&D_800A7C70[i]);
    }
    setMatrixDepth(0);
}

s32 func_80074D84(void)
{
    s32 result;

    func_8007A518(&D_80120000, PSX_RAM(0x801F7F00));
    func_8007A22C();
    initMatrices();
    func_80074484(4);
    D_8010A178.timer = 0xF;
    D_8010A178.state = 0;
    func_800579BC(func_8007A2A4(), D_80017220);
    for (;;)
    {
        startGameFrame();
        readPads();
        result = func_8007512C();
        func_8007A2B0();
        func_80071F70();
        func_8007A2E8();
        func_800758D8();
        func_8003D0F4();
        endFrame();
        if (result != 0x29)
        {
            break;
        }
    }
    DrawSync(0);
    func_8008BBF4(1);
    func_8007A254();
    return result;
}

s32 func_8007512C(void)
{
    StageSelect *menu = &D_8010A178;

    switch (menu->state)
    {
    case 0:
        if (--menu->timer < 0)
        {
            menu->state = 1;
        }
        break;
    case 1:
        if (isPadRepeated(0x1000, 0x1E, 4))
        {
            playSoundB(8, 0);
            if (--D_8010A178.cursor < 0)
            {
                D_8010A178.cursor = 0x27;
            }
        }
        if (isPadRepeated(0x4000, 0x1E, 4))
        {
            playSoundB(8, 0);
            if (++D_8010A178.cursor >= 0x28)
            {
                D_8010A178.cursor = 0;
            }
        }
        if (isPadPressed(0x8000))
        {
            playSoundB(8, 0);
            D_8010A178.cursor -= 23;
            if (D_8010A178.cursor < 0)
            {
                D_8010A178.cursor += 23;
            }
        }
        if (isPadPressed(0x2000))
        {
            playSoundB(8, 0);
            D_8010A178.cursor += 23;
            if (D_8010A178.cursor >= 0x28)
            {
                D_8010A178.cursor -= 23;
            }
        }
        if ((D_8009C590[0].buttons[0] << 8 | D_8009C590[0].buttons[1]) & 0x860)
        {
            if (!((D_8009C5A0[0].buttons[0] << 8 | D_8009C5A0[0].buttons[1]) & 0x860))
            {
                playSoundB(8, 1);
                D_8010A178.state++;
                D_8010A178.timer = 0xF;
                func_800579BC(func_8007A2A4(), D_80017230);
            }
        }
        break;
    case 2:
        if (--menu->timer < 0)
        {
            return D_8010A178.cursor + 1;
        }
        break;
    }
    return 0x29;
}

/* lists the stages, with a mark at the one that is selected */
void func_800758D8(void)
{
    s32 i;

    for (i = 0; i < 0x28; i++)
    {
        func_8003D194(i / 23 * VIEW_HALF_HIGH + 0x18, i % 23 * 8 + 0x18);
        if (i == D_8010A178.cursor)
        {
            func_8003CAE0(" o ");
        }
        else
        {
            func_8003CAE0("   ");
        }
        func_8003CAE0(D_8009BF80, D_80097F20[i]);
    }
    func_80037178(0, 0xE0, 0xD0, 0);
    func_80074B90(0x60280000);
}

char D_8009BF80[8] = { 37, 115, 10, 0, 0, 0, 40, 96 }; /* "%s\n" */

void func_800759C0(void)
{
    D_8010A178.cursor = 0;
}
