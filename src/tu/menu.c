#include "common.h"
#include "menu.h"
#include "boss.h"
#include "draw2d.h"
#include "drone.h"
#include "lesson.h"
#include "stage.h"
#include "target.h"
#include "debug.h"
#include "debug_matrix.h"

u8 D_80120A94[16] IN_RODATA = { 2, 0, 0, 0, 255, 255, 255, 98, 0, 0, 0, 0, 73, 2, 0, 0 };

u8 D_80120AA4[16] IN_RODATA = { 3, 0, 0, 0, 255, 255, 255, 98, 0, 0, 0, 0, 73, 2, 0, 0 };

TuLesson D_80120AB4[4] IN_RODATA = {
    {
        { 0xE1000206, 0x35AA4C00, 228, 30 },
        { 0xE1000206, 0x35A80000, 104, 32 },
        { 0xE1000206, 0x35A92000, 188, 44 },
    },
    {
        { 0xE1000207, 0x362A3D00, 192, 30 },
        { 0xE1000207, 0x36280000, 108, 32 },
        { 0xE1000207, 0x36292000, 168, 29 },
    },
    {
        { 0xE1000208, 0x36AA3C00, 180, 29 },
        { 0xE1000208, 0x36A80000, 108, 32 },
        { 0xE1000208, 0x36A92000, 140, 28 },
    },
    {
        { 0xE1000209, 0x372A3C00, 180, 29 },
        { 0xE1000209, 0x37280000, 108, 32 },
        { 0xE1000209, 0x37292000, 168, 28 },
    },
};

TuPicture D_80120B44[2] IN_RODATA = { { 0xE100020A, 0x37A80001, 255, 106 },
                                      { 0xE100020B, 0x37A80000, 63, 106 } };

s32 D_80120B5C IN_RODATA = 0;

u8 **D_80127638[5] = { (void *) &D_80096A78, (void *) &D_80096AB0, (void *) &D_80096AE8, (void *) &D_80096B20,
                       0 };

s32 D_8012765C FILE_BSS = 0;

TuObj_80127578 *D_80127660 FILE_BSS = 0;

void func_80125C3C(void *arg0)
{
    TuObj_80127578 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(TuObj_80127578), func_80127578, func_80126B0C, 0);
    D_80127660 = temp_v0;
    temp_v0->unk14 = 1;
    temp_v0->unk64 = 1;
    temp_v0->unk0 = 0;
    temp_v0->unk4 = 0;
    temp_v0->unk8 = 0;
    temp_v0->unkC = 0;
    temp_v0->unk10 = 0;
    temp_v0->unk18 = 0;
    temp_v0->unk68 = 0;
    temp_v0->unk6C = 0;
    temp_v0->unk74 = 0;
    temp_v0->unk70 = 0;
    D_8012765C = 0;
    temp_v0->unk1C = 0;
    temp_v0->unk20 = 0;
    temp_v0->unk24 = 0;
    temp_v0->unk28 = 0;
    temp_v0->unk2C = 0;
    temp_v0->unk30 = 0;
    temp_v0->unk34 = 0;
    temp_v0->unk38 = 0;
    temp_v0->unk3C = 0;
    temp_v0->unk40 = 0;
    temp_v0->unk44 = 0;
    temp_v0->unk48 = 0;
    temp_v0->unk4C = 0;
    temp_v0->unk50 = 0;
    temp_v0->unk54 = 0;
    temp_v0->unk58 = 0;
    temp_v0->unk5C = 0;
    temp_v0->unk60 = 0;
    func_800579BC(func_8007A2A4(), D_80120A94);
}

/* now and then the camera turns a little at random */
static __inline__ s32 randomSway(void)
{
    return (nextRandom() >> 0x10) * 0x29 - 0x143A27;
}

static __inline__ void setBusy(s32 paused)
{
    Obj20_2 *game = &D_8009C5B0;

    game->unk1C = paused;
}

void func_80125D10(TuMenu *menu)
{
    switch (menu->state)
    {
    case 0:
        menu->unk4 = 0;
        menu->unk8 = 0;
        menu->unkC = 0;
        menu->unk10 = 0;
        menu->state++;
        setBusy(1);
        D_800A7E90.unkC[1] = 0;
        D_800A7E90.unk8 = 0;
        D_800A7E90.unkC[0] = 0;
    case 1:
        if (((nextRandom() >> 0x10) & 0xF) == 0)
        {
            menu->spin.accel.x += randomSway();
        }
        if (((nextRandom() >> 0x10) & 0xF) == 0)
        {
            menu->spin.accel.y += randomSway();
        }
        if (((nextRandom() >> 0x10) & 0xF) == 0)
        {
            menu->spin.accel.z += randomSway();
        }
        updateSpin(&menu->spin, 4);
        {
            Vec3 forward;

            func_8007897C(&forward, 0xB60, menu->spin.pos.x, menu->spin.pos.y);
            menu->motion.accel.x += forward.x;
            menu->motion.accel.y += forward.y;
            menu->motion.accel.z += forward.z;
        }
        updateMotion(&menu->motion, 8);
        D_800A7D18.unk0 = menu->motion.pos.x;
        D_800A7D18.unk4 = menu->motion.pos.y;
        D_800A7D18.unk8 = menu->motion.pos.z;
        D_800A7D18.unkC = menu->spin.pos.x;
        D_800A7D18.unk10 = menu->spin.pos.y;
        D_800A7D18.unk14 = menu->spin.pos.z;
        if (isPadRepeated(PADLup, 0x1E, 4))
        {
            playSoundB(8, 0);
            if (--menu->selected <= 0)
            {
                menu->selected = 4;
            }
        }
        if (isPadRepeated(PADLdown, 0x1E, 4))
        {
            playSoundB(8, 0);
            if (++menu->selected >= 5)
            {
                menu->selected = 1;
            }
        }
        if ((((D_8009C590[0].buttons[0] << 8) | D_8009C590[0].buttons[1]) & 0x860) &&
            !(((D_8009C5A0[0].buttons[0] << 8) | D_8009C5A0[0].buttons[1]) & 0x860))
        {
            playSoundB(8, 1);
            menu->state++;
            menu->timer = 7;
            func_800579BC(func_8007A2A4(), D_80120AA4);
            func_80056138(0);
        }
        else if ((((D_8009C590[0].buttons[0] << 8) | D_8009C590[0].buttons[1]) & 0x90) &&
                 !(((D_8009C5A0[0].buttons[0] << 8) | D_8009C5A0[0].buttons[1]) & 0x90))
        {
            playSoundB(1, 1);
            func_80057378(7);
            D_800A7E90.unk1C = 0;
        }
        break;
    case 2:
        if (--menu->timer < 0)
        {
            menu->state = 0;
            menu->lesson = menu->selected;
        }
        break;
    }
}

static __inline__ void setPaused(s32 paused)
{
    D_800A7E90.unk1C = paused;
}

static __inline__ void clearSlot(s32 i)
{
    if (D_800A7E90.unk4 == 0 && D_8009C014 != 0)
    {
        D_8010A100.unk8[i] = 0;
        D_8010A100.active[i] = 0;
    }
}

void func_801267B0(TuObj_80127578 *arg0)
{
    switch (arg0->unk68)
    {
    case 0:
        arg0->unk4 = 1;
        arg0->unk8 = 0;
        arg0->unkC = 0;
        arg0->unk10 = 0;
        arg0->unk14 = 1;
        arg0->unk6C = 0;
        arg0->unk68++;
    case 1:
        if ((((D_8009C590[0].buttons[0] << 8) | D_8009C590[0].buttons[1]) & 0x860) &&
            !(((D_8009C5A0[0].buttons[0] << 8) | D_8009C5A0[0].buttons[1]) & 0x860))
        {
            playSoundB(8, 1);
            arg0->unk4 = 0;
            func_80127388((s32 *) arg0);
            arg0->unk18 = 1;
            arg0->unk68++;
        }
        else if ((((D_8009C590[0].buttons[0] << 8) | D_8009C590[0].buttons[1]) & 0x90) &&
                 !(((D_8009C5A0[0].buttons[0] << 8) | D_8009C5A0[0].buttons[1]) & 0x90))
        {
            playSoundB(1, 1);
            arg0->unk0 = 0;
            func_800579BC(func_8007A2A4(), D_80120A94);
            arg0->unk68 = 0;
        }
        break;
    case 2:
        if (arg0->unk14 == 0 && (((D_8009C590[0].buttons[0] << 8) | D_8009C590[0].buttons[1]) & 0x800) &&
            !(((D_8009C5A0[0].buttons[0] << 8) | D_8009C5A0[0].buttons[1]) & 0x800))
        {
            func_8003D158();
            if (D_800A7A18 == 0)
            {
                clearSlot(0);
                clearSlot(1);
                D_800A7A10.unk0 = 1;
            }
            if (func_80127490() != 0)
            {
                D_8009C064->unk230 = 1;
                D_8009C064->unk220 = 0;
                D_8009C064->unk224 = 0;
                D_8009C064->unk228 = 0;
            }
            setPaused(1);
            arg0->unk4 = 1;
            arg0->unk8 = 1;
            arg0->unk68++;
        }
        break;
    case 3:
        if (arg0->unkC == 1)
        {
            arg0->unk4 = 0;
            arg0->unk68--;
            setPaused(0);
        }
        else
        {
            func_801274E4(arg0);
            arg0->unk6C = 7;
            arg0->unk68++;
            func_800579BC(func_8007A2A4(), D_80120AA4);
        }
        break;
    case 4:
        if (--arg0->unk6C < 0)
        {
            playSoundB(8, 0);
            setPaused(0);
            arg0->unk0 = 0;
            func_800579BC(func_8007A2A4(), D_80120A94);
            arg0->unk68 = 0;
            arg0->unk18 = 0;
        }
        break;
    }
}

static __inline__ void copyPad(PadState *to, PadState *from)
{
    to->status = from->status;
    to->type = from->type;
    to->buttons[0] = from->buttons[0];
    to->buttons[1] = from->buttons[1];
    to->rightX = from->rightX;
    to->rightY = from->rightY;
    to->x = from->x;
    to->y = from->y;
}

void func_80126B0C(TuObj_80127578 *obj)
{
    switch (obj->unk0)
    {
    case 0:
        func_80126DB4((TuMenu *) obj);
        break;
    case 1:
    case 2:
    case 3:
    case 4:
        if (obj->unk4 != 0)
        {
            func_801270E4((TuLessonScreen *) obj);
        }
        if (obj->unk8 != 0)
        {
            obj->unk10++;
            if (((((D_8009C590[0].buttons[0] << 8) | D_8009C590[0].buttons[1]) & 0x60) &&
                 !(((D_8009C5A0[0].buttons[0] << 8) | D_8009C5A0[0].buttons[1]) & 0x60)) ||
                (obj->unk10 >= 0x10 &&
                 (((D_8009C590[0].buttons[0] << 8) | D_8009C590[0].buttons[1]) & 0x800) &&
                 !(((D_8009C5A0[0].buttons[0] << 8) | D_8009C5A0[0].buttons[1]) & 0x800)))
            {
                obj->unkC = 1;
                obj->unk8 = 0;
                D_800A7A10.unk0 = 0;
                if (func_80127490() != 0)
                {
                    D_8009C064->unk230 = 0;
                    D_8009C064->unk220 = 0;
                    D_8009C064->unk224 = 0;
                    D_8009C064->unk228 = 0;
                }
                copyPad(&D_8010A120, &D_8010A048);
                copyPad(&D_8010A048, &D_8009C590[0]);
            }
            else if ((((D_8009C590[0].buttons[0] << 8) | D_8009C590[0].buttons[1]) & 0x90) &&
                     !(((D_8009C5A0[0].buttons[0] << 8) | D_8009C5A0[0].buttons[1]) & 0x90))
            {
                obj->unkC = 0;
                obj->unk8 = 0;
                playSoundB(1, 1);
                D_800A7A10.unk0 = 0;
            }
        }
        else
        {
            obj->unk10 = 0;
        }
        break;
    case 5:
        break;
    }
    obj->unk74 = func_80079AF4(0x48C9, 0x2073, (getSine(obj->unk70) + 0x1000) / 2);
    obj->unk70 += 0x22222222;
}

static __inline__ s32 getStage(void)
{
    return D_800A7D90.stage;
}

void func_80126DB4(TuMenu *menu)
{
    s32 row = 5;
    s32 color;
    s32 i;

    func_8003D3B8();
    func_8003D22C(2, 0);
    func_8003D2EC(0x48C9);
    func_8003D194(0x3C, 0x32);
    switch (menu->selected)
    {
    case 1:
        func_8003CAE0(D_80096A5C[D_800A7DB4]);
        break;
    case 2:
        func_8003CAE0(D_80096A94[D_800A7DB4]);
        break;
    case 3:
        func_8003CAE0(D_80096ACC[D_800A7DB4]);
        break;
    case 4:
        func_8003CAE0(D_80096B04[D_800A7DB4]);
        break;
    }
    func_8003D22C(0, 0);
    func_8003D2EC(0x808080);
    func_8003D194(0x44, 0x51);
    func_8003CED8(D_80127638[menu->selected - 1][getStage()]);
    for (i = 1; i < 5; i++)
    {
        func_8003D22C(1, 0);
        func_8003D194(0x50, row * 19);
        color = 0x2073;
        if (menu->selected == i)
        {
            color = 0x48C9;
        }
        func_8003D2EC(color);
        switch (i)
        {
        case 1:
            func_8003CAE0(D_80096A5C[getStage()]);
            break;
        case 2:
            func_8003CAE0(D_80096A94[getStage()]);
            break;
        case 3:
            func_8003CAE0(D_80096ACC[getStage()]);
            break;
        case 4:
            func_8003CAE0(D_80096B04[getStage()]);
            break;
        }
        row++;
    }
    func_8003D410();
    func_801212E0(4);
    func_80121384(1);
    func_80121384(2);
    func_80121384(5);
    func_80121154(0);
    func_801211C0(0x14, 0xBC, 0x118, 0x48C9);
    func_801211C0(0x3C, 0x4A, 0xF0, 0x48C9);
    func_801211C0(0x3C, 0x5D, 0xF0, 0x48C9);
    for (i = 0; i < 4; i++)
    {
        func_801211C0(0x3C, 0x70 + i * 0x13, 0xF0, 0x2073);
    }
    func_80120DE4();
}

static __inline__ void drawPicture(TuPicture *picture, s16 x, s16 y)
{
    func_80036F18(picture, (y << 0x10) | (x & 0xFFFF), 1, 0x64808080);
}

void func_801270E4(TuLessonScreen *obj)
{
    s32 passed = obj->passed;
    s32 lesson = obj->lesson - 1;

    drawPicture(&D_80120AB4[lesson].title, 0x14, 0xC);
    drawPicture(&D_80120AB4[lesson].picture, (0x140 - D_80120AB4[lesson].picture.width) / 2,
                0x54 - D_80120AB4[lesson].picture.height / 2);
    drawPicture(&D_80120AB4[lesson].button, (0x140 - D_80120AB4[lesson].button.width) / 2, 0x9C);
    drawPicture(&D_80120B44[0], 1, 0x30);
    drawPicture(&D_80120B44[1], 0x100, 0x30);
    func_8003D3B8();
    func_8003D22C(0, 0);
    func_8003D2EC(0x808080);
    func_8003D194(0x84, 0x1F);
    if (passed == 0)
    {
        func_8003CED8(D_80096B3C[D_800A7DB4]);
    }
    else
    {
        func_8003CED8(D_80096B74[D_800A7DB4]);
    }
    func_8003D22C(1, 0);
    func_8003D2EC(obj->color);
    if (passed == 0)
    {
        func_8003D194(0xA0 - (u32) strlen(D_80096B58[D_800A7D90.stage]) * 9 / 2, 0x70);
        func_8003CAE0(D_80096B58[D_800A7D90.stage]);
    }
    else
    {
        func_8003D194(0xA0 - (u32) strlen(D_80096BAC[D_800A7D90.stage]) * 9 / 2, 0x70);
        func_8003CAE0(D_80096BAC[D_800A7D90.stage]);
    }
    func_8003D410();
    func_801211C0(0x6E, 0x29, 0xBE, 0x808080);
    if (passed == 0)
    {
        func_80121384(1);
        func_80121384(0);
    }
    else
    {
        func_80121384(1);
        func_80121384(2);
    }
    func_80121384(5);
    func_80121154(1);
    func_80127520(2);
}

static __inline__ void setMode(s32 mode)
{
    D_8009C5CC = mode;
}

s32 D_80120B74 IN_RODATA = 0;

void func_80127388(s32 *arg0)
{
    playSoundB(4, 0);
    D_8012765C = 1;
    func_8006000C(func_8007A2A4());
    func_8008B29C(D_800A7C20.unk0);
    setMode(2);
    switch (*arg0)
    {
    case 1:
        func_80125AB8(D_8009C064);
        break;
    case 2:
        func_801249B8(D_8009C064);
        break;
    case 3:
        func_8012341C(D_8009C064);
        break;
    case 4:
        func_801220C4(D_8009C064);
        break;
    case 5:
        break;
    }
}

s32 func_80127490(void)
{
    return D_8012765C;
}

void func_801274A0(void)
{
    D_80127660->unk14 = 0;
}

void func_801274B0(void)
{
    D_80127660->unk14 = 1;
}

void func_801274C4(void)
{
    D_80127660->unkC = 0;
    D_80127660->unk68 = (s32) (D_80127660->unk68 + 1);
}

void func_801274E4(void)
{
    func_8008B33C(D_800A7C20.unk0, 0);
    TASK(D_8009C064)->update = 0;
    D_8012765C = 0;
}

void func_80127520(s32 arg0)
{
    u8 *ot;
    TILE *prim;

    prim = (TILE *) D_8009C08C;
    *(s32 *) &prim->r0 = 0x60000000;
    *(s32 *) &prim->x0 = VIEW_LEFT & 0xFFFF;
    *(s32 *) &prim->w = VIEW_SIZE;
    ot = D_8009C058 + ((arg0 * 4) + 0x70);
    addPrimFast(ot, prim, 3);
    D_8009C08C = (u8 *) (prim + 1);
}

void func_80127578(TuMenu *menu)
{
    switch (menu->lesson)
    {
    case 0:
        func_80125D10(menu);
        break;
    case 1:
    case 2:
    case 3:
    case 4:
        func_801267B0((TuObj_80127578 *) menu);
        break;
    }
}

void func_801275C8(void *arg0)
{
    func_8007A198(arg0, 0, func_801275FC, func_80127604, 0);
}

void func_801275FC(void)
{
}

void func_80127604(void)
{
    func_8006F448(D_8009C03C + 0x2BDC, 0, 0, 0);
}

const char D_80120B8C[] IN_RODATA = "(%4d)\n";

const char D_80120B94[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120BA4[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120BB8[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120BD0[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120BE4[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120BF8[24] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";
