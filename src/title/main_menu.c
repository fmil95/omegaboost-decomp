#include "common.h"
#include "main_menu.h"
#include "background.h"
#include "border.h"
#include "box.h"
#include "card_menu.h"
#include "pad_settings.h"
#include "records.h"
#include "replay_list.h"
#include "settings.h"
#include "stage_menu.h"
#include "stage_select.h"
#include "helpers.h"
#include "debug.h"
#include "debug_matrix.h"

u8 D_80120EC0[20] IN_RODATA = "\\OBBGM3.XA;1";

s32 D_80138134[13] = {
    16384, 32768, 8192, 16384, 32768, 8192, 16384, 32768, 8192, 16384, 32768, 8192, 16384
};

TitleObj_80138800 *D_80138800 FILE_BSS = 0;

s32 D_80138804 FILE_BSS = 0;

static __inline__ void selectStage(s32 stage)
{
    D_800A7D90.unk4[0] = stage + 3;
    D_800A7D90.unk4[1] = D_800A7C30.start.unk28;
}

static __inline__ void setCursor(TitleMenu *obj, s32 cursor)
{
    obj->unk38 = cursor;
    obj->unk3C = 0;
    obj->unk40 = 0;
}

static __inline__ void initOptions(TitleMenu *obj, s32 cursor)
{
    obj->unk188 = cursor;
    obj->unk18C = 0x13;
    obj->unk190 = 0;
    obj->unk194 = 0;
}

void func_8012D2F0(s32 mode, s32 arg1, void *arg2)
{
    s32 id;
    TitleMenu *obj = func_8007A198(func_8007A2A4(), sizeof(TitleMenu), func_8012E61C, func_8012EE4C, 0);

    D_80138800 = (void *) obj;
    obj->mode = mode;
    obj->unk4 = 0;
    obj->unk8 = 0;
    obj->unk10 = 0;
    obj->unk14 = 0;
    obj->unk18 = 0;
    switch (obj->mode)
    {
    case 0:
        if (D_800A7DB0 == 0)
        {
            playSound(0, 4);
        }
        obj->screen = 0;
        break;
    case 1:
        playSound(0, 7);
        obj->screen = arg1;
        break;
    case 2:
        playSound(0, 0xB);
        obj->screen = 3;
        break;
    case 3:
        playSound(0, 6);
        obj->screen = 2;
        break;
    case 4:
        playSound(0, 9);
        obj->screen = 3;
        break;
    case 5:
    case 6:
    case 7:
    case 8:
        obj->screen = 6;
        break;
    }
    obj->color = 0xC0C000;
    obj->scale = 0x1000;
    obj->unk20 = 0;
    obj->unk24 = 0;
    obj->unk28 = 0;
    obj->unk2C = 0;
    if (mode == 2)
    {
        setCursor(obj, arg1);
    }
    else if (mode == 3)
    {
        setCursor(obj, 0);
    }
    else if (mode == 4)
    {
        setCursor(obj, arg1);
    }
    else
    {
        setCursor(obj, 0);
    }
    if (mode == 3)
    {
        s32 stage = getStageIndex();

        selectStage(stage);
        func_80129D04((void *) obj->panel);
    }
    else
    {
        func_80129D04((void *) obj->panel);
    }
    func_801265B0((void *) obj->list);
    if (mode == 5)
    {
        initOptions(obj, arg1);
    }
    else
    {
        initOptions(obj, 0);
    }
    func_8012745C((void *) obj->options);
    func_80123114((void *) obj->records);
    obj->unk31C = 0;
    obj->unk320 = 0;
    obj->screenX = D_800A7E20.unk58;
    obj->screenY = D_800A7E20.unk5A;
    SetDispMask(0);
    func_80074484(4);
    if (obj->mode != 0)
    {
        func_800748B8();
    }
    SetDispMask(1);
    if (D_800A7DB0 == 0)
    {
        obj->music = -1;
        func_800769C0(D_80120EC0, 2, 0x7BC1, 1);
    }
    else
    {
        obj->music = func_80130698();
        func_80076ABC(D_80120EC0, 2, 0x7BC1, 1);
    }
    func_801245F8((void *) obj->stars);
}

s32 D_80120EF8 IN_RODATA = 0;

void func_8012D640(TitleCardCheck *check)
{
    switch (check->state)
    {
    case 0:
        func_8012EF88();
        check->state++;
        if (D_800A7D90.unk4[7] != 0)
        {
            check->result = 0;
            check->timer = -1;
            check->fade = 0;
        }
        else
        {
            check->state++;
            check->result = -1;
            check->fade = 0x1000;
        }
        break;
    case 1:
        if (check->result == 0)
        {
            check->result = func_80130698();
            if (check->result != 0)
            {
                D_800A7D90.unk4[7] = 0;
                if (check->result == 1 || check->result == 3)
                {
                    setCdVolume(D_800A7E20.musicVolume);
                    setVolumeB(D_800A7E20.soundVolume);
                    setVolume(D_800A7E20.soundVolume);
                    func_80074C30();
                }
                check->timer = 0x78;
                check->isResultShown = 1;
                playSound(0, 4);
            }
        }
        else
        {
            if ((((D_8009C590[0].buttons[0] << 8) | D_8009C590[0].buttons[1]) & 0x860) &&
                !(((D_8009C5A0[0].buttons[0] << 8) | D_8009C5A0[0].buttons[1]) & 0x860))
            {
                check->timer = 0;
            }
            if (--check->timer < 0)
            {
                check->isResultShown = 0;
                check->state++;
                func_80076BBC();
            }
        }
        break;
    case 2:
        check->state = 3;
        check->timer = 0x384;
        check->unk20 = 0;
        check->unk24 = 0;
        check->unk28 = 0;
    case 3:
        if (check->fade < 0x1000)
        {
            check->fade += 0x44;
            if (check->fade > 0x1000)
            {
                check->fade = 0x1000;
            }
        }
        if ((((D_8009C590[0].buttons[0] << 8) | D_8009C590[0].buttons[1]) & 0x860) &&
            !(((D_8009C5A0[0].buttons[0] << 8) | D_8009C5A0[0].buttons[1]) & 0x860))
        {
            check->timer = 0xF;
            check->state++;
            func_8012EFB4();
            playSound(0, 5);
        }
        if (--check->timer < 0)
        {
            func_80076CD4();
            func_80057378(5);
            if (check->unk14 != 0)
            {
                setNextMode(1);
            }
            else
            {
                setNextMode(4);
            }
            check->state = 0x64;
        }
        break;
    case 4:
        if (--check->timer < 0)
        {
            check->isDone = 1;
            check->state = 0;
        }
        break;
    case 0x64:
        break;
    }
}

void func_8012D9E8(TitleMainMenu *menu)
{
#ifdef PLATFORM_PC
    psx_menu_quit(); /* Escape twice closes the game */
#endif
    if (isPadPressed(0xF00F))
    {
        if (isPadPressed(D_80138134[menu->codeStep]))
        {
            if (++menu->codeStep == 0xD)
            {
                playSound(0, 0xC);
                D_800A7DA8 = 1;
                menu->codeStep = 0;
            }
        }
        else
        {
            menu->codeStep = 0;
        }
    }
    switch (menu->state)
    {
    case 0:
        func_8012EF88();
        menu->state++;
        menu->timer = 0xF;
    case 1:
        if (--menu->timer < 0)
        {
            menu->state++;
        }
        break;
    case 2:
        if (isPadRepeated(PADLup, 0x1E, 4))
        {
            menu->selected--;
            playSound(0, 0);
            if (menu->selected < 0)
            {
                menu->selected = 6;
            }
        }
        if (isPadRepeated(PADLdown, 0x1E, 4))
        {
            menu->selected++;
            playSound(0, 0);
            if (menu->selected >= 7)
            {
                menu->selected = 0;
            }
        }
        if (D_800A7D90.unk4[5] != 0)
        {
            if ((((D_8009C590[0].buttons[0] << 8) | D_8009C590[0].buttons[1]) & 8) &&
                !(((D_8009C5A0[0].buttons[0] << 8) | D_8009C5A0[0].buttons[1]) & 8) &&
                D_800A7D90.unk4[2] == 0)
            {
                D_800A7D90.unk4[2] = 1;
                playSound(0, 1);
            }
            if ((((D_8009C590[0].buttons[0] << 8) | D_8009C590[0].buttons[1]) & 4) &&
                !(((D_8009C5A0[0].buttons[0] << 8) | D_8009C5A0[0].buttons[1]) & 4) &&
                D_800A7D90.unk4[2] == 1)
            {
                D_800A7D90.unk4[2] = 0;
                playSound(0, 1);
            }
        }
        if ((((D_8009C590[0].buttons[0] << 8) | D_8009C590[0].buttons[1]) & 0x860) &&
            !(((D_8009C5A0[0].buttons[0] << 8) | D_8009C5A0[0].buttons[1]) & 0x860))
        {
            func_8012EFB4();
            playSound(0, 1);
            menu->timer = 0xF;
            menu->state++;
        }
        else if ((((D_8009C590[0].buttons[0] << 8) | D_8009C590[0].buttons[1]) & 0x90) &&
                 !(((D_8009C5A0[0].buttons[0] << 8) | D_8009C5A0[0].buttons[1]) & 0x90))
        {
            func_8012EFB4();
            playSound(0, 3);
            menu->timer = 0xF;
            menu->state = 0x64;
            menu->isLeft = 1;
        }
        break;
    case 3:
        if (--menu->timer < 0)
        {
            switch (menu->selected)
            {
            case 0:
                setNextMode(8);
                menu->state++;
                setMainStep(1, 7);
                break;
            case 1:
                setNextMode(0xB);
                menu->state++;
                setMainStep(1, 7);
                break;
            case 2:
                func_8012EFE0(3);
                menu->state++;
                break;
            case 3:
                func_8012EFE0(2);
                break;
            case 4:
                SetGeomScreen(D_8009C084);
                swapFrameBuffers();
                func_80131764();
                setCdVolume(D_800A7E20.musicVolume);
                setVolumeB(D_800A7E20.soundVolume);
                setVolume(D_800A7E20.soundVolume);
                func_80074C30();
                menu->state = 0;
                break;
            case 5:
                func_8012EFE0(7);
                break;
            case 6:
                func_8012EFE0(5);
                break;
            }
        }
        break;
    case 4:
        break;
    case 0x64:
        if (--menu->timer < 0)
        {
            menu->unk0 = 0;
            menu->state = 0;
        }
        break;
    }
}

s32 D_80120F18 IN_RODATA = 0;

void func_8012E61C(TitleObj_8012E61C *arg0)
{
    D_8009C024 = D_8009C024 * 0x5D588B65 + 1;
    switch (arg0->unk0)
    {
    case 0:
        func_8012D640((TitleCardCheck *) arg0);
        break;
    case 1:
        func_8012D9E8((TitleMainMenu *) arg0);
        func_801247C4((TitleBackground *) ((u8 *) arg0 + 0x32C));
        break;
    case 2:
        func_80126610((TitleStageMenu *) ((u8 *) arg0 + 0x38));
        func_801247C4((TitleBackground *) ((u8 *) arg0 + 0x32C));
        break;
    case 3:
        func_80129DEC((TitleStageSelect *) ((u8 *) arg0 + 0x44));
        func_801247C4((TitleBackground *) ((u8 *) arg0 + 0x32C));
        break;
    case 4:
        func_80125830((TitleReplayList *) ((u8 *) arg0 + 0x12C));
        func_801247C4((TitleBackground *) ((u8 *) arg0 + 0x32C));
        break;
    case 5:
        func_8012BB78((TitleSettings *) ((u8 *) arg0 + 0x188));
        func_801247C4((TitleBackground *) ((u8 *) arg0 + 0x32C));
        break;
    case 6:
        func_801275D0((TitleObj_801275D0 *) ((u8 *) arg0 + 0x198));
        break;
    case 7:
        func_80122324((TitleRecordMenu *) ((u8 *) arg0 + 0x218));
        func_801247C4((TitleBackground *) ((u8 *) arg0 + 0x32C));
        break;
    case 8:
        func_8012324C((TitleScreenPosition *) ((u8 *) arg0 + 0x31C));
        break;
    }
}

static __inline__ void pullFade(TitleQuestion *obj, s32 target, s32 strength)
{
    s32 pull = target - obj->fade;

    pull *= strength;
    obj->accel += pull;
}

void func_8012E718(TitleQuestion *obj)
{
    pullFade(obj, 0x800, 0x14);
    obj->speed += obj->accel;
    obj->fade += obj->speed >> 12;
    obj->accel = 0;
    if (obj->answer != 0 && obj->unk18 == 0)
    {
        func_8003D3B8();
        func_8003D22C(0, 0);
        func_8003D2EC(func_80079AF4(0x30A8D8, 0x18546C, obj->fade));
        func_8003D194(0xA0 - strlen(D_80096A24[D_800A7D90.stage]) * 4, 0xB0);
        func_8003CAE0(D_80096A24[D_800A7D90.stage]);
        func_8003D410();
        func_8003D2EC(func_80079AF4(0x20E0E0, 0, obj->fade));
        func_8012F190(0x140, 0, 0x3528, func_80079AF4(0x66404000, 0x66808080, obj->light));
    }
    else if (obj->answer == 0)
    {
        func_8003D3B8();
        func_8003D22C(1, 0);
        func_8003D2EC(0x48C9);
        func_8003D194(0xA0 - (u32) strlen(D_800970D0[D_800A7D90.stage]) * 9 / 2, 0x96);
        func_8003CED8(D_800970D0[D_800A7D90.stage]);
        func_8003D410();
        func_8012F190(0x140, 0, 0x3528, 0x66404000);
    }
    else
    {
        func_8003D3B8();
        func_8003D22C(1, 0);
        func_8003D2EC(0x48C9);
        func_8003D194(0xA0 - (u32) strlen(D_80097894[D_800A7D90.stage]) * 9 / 2, 0x96);
        if (obj->answer == 1)
        {
            func_8003CED8(D_80097894[D_800A7D90.stage]);
        }
        else if (obj->answer == 3)
        {
            func_8003CED8(D_800978B0[D_800A7D90.stage]);
        }
        func_8003D410();
        func_8012F190(0x140, 0, 0x3528, 0x66404000);
    }
}

static __inline__ s32 getOptionColor(OptionsMenu *obj, s32 row)
{
    if (row == obj->row)
    {
        return 0xFFFFFF;
    }
    return 0x5CFF;
}

static __inline__ void drawOptionName(OptionImage *name, s32 xy, s32 color)
{
    func_80036F18(name, xy, 1, color | 0x66000000);
}

/* frame of a row of the options menu and the two lines below it */
static __inline__ void drawOptionFrame(s32 y)
{
    func_80036F18(&D_80120F40[1], ((y - 5) << 0x10) | 0x30, 1, 0x64808080);
    func_80036F18(&D_80120F40[2], ((y - 5) << 0x10) | 0xA0, 1, 0x64808080);
    func_8012F7B0(0x14, y + 3, 0x118, 0x2878);
    func_8012F7B0(0x14, y + 4, 0x118, 0x2878);
}

void func_8012E9BC(OptionsMenu *obj)
{
    s32 row = 0;

    drawOptionName(&D_80120F40[3], 0x210049, getOptionColor(obj, row));
    drawOptionFrame(0x21);
    row++;
    drawOptionName(&D_80120F40[8], 0x370049, getOptionColor(obj, row));
    drawOptionFrame(0x37);
    row++;
    drawOptionName(&D_80120F40[9], 0x4D0049, getOptionColor(obj, row));
    drawOptionFrame(0x4D);
    row++;
    drawOptionName(&D_80120F40[7], 0x630049, getOptionColor(obj, row));
    drawOptionFrame(0x63);
    row++;
    drawOptionName(&D_80120F40[4], 0x790049, getOptionColor(obj, row));
    drawOptionFrame(0x79);
    row++;
    drawOptionName(&D_80120F40[6], 0x8F0049, getOptionColor(obj, row));
    drawOptionFrame(0x8F);
    row++;
    drawOptionName(&D_80120F40[5], 0xA50049, getOptionColor(obj, row));
    drawOptionFrame(0xA5);
    func_8012F7B0(0x14, 0xBC, 0x118, 0x2878);
    func_8012F974(5);
    func_8012F974(6);
    func_8012F6B0(3);
    func_8012F340();
}

OptionImage D_80120F40[10] IN_RODATA = {
    { { 0xE100020D, 0x39283800, 0x000800B0 } }, { { 0xE100028D, 0x39684000, 0x00130070 } },
    { { 0xE100028D, 0x39685300, 0x00130070 } }, { { 0xE100020D, 0x39280000, 0x000800B0 } },
    { { 0xE100020D, 0x39282000, 0x000800B0 } }, { { 0xE100020D, 0x39283000, 0x000800B0 } },
    { { 0xE100020D, 0x39282800, 0x000800B0 } }, { { 0xE100020D, 0x39281800, 0x000800B0 } },
    { { 0xE100020D, 0x39280800, 0x000800B0 } }, { { 0xE100020D, 0x39281000, 0x000800B0 } },
};

s32 D_80120FB8 IN_RODATA = 0;

void func_8012EE4C(TitleObj_8012E61C *arg0)
{
    arg0->unk30 =
        func_80079AF4(0x808080, 0x404040, ((*(s16 **) PSX_SPAD(0x1F80039C))[arg0->unk2C >> 0x13] + 0x1000) / 2);
    arg0->unk2C += 0x11111111;
    switch (arg0->unk0)
    {
    case 0:
        func_8012E718((TitleQuestion *) arg0);
        break;
    case 1:
        func_8012E9BC((OptionsMenu *) arg0);
        func_80124C40((TitleBody_801245F8 *) ((u8 *) arg0 + 0x32C));
        break;
    case 2:
        func_80126D5C((TitleStageMenu *) ((u8 *) arg0 + 0x38));
        func_80124C40((TitleBody_801245F8 *) ((u8 *) arg0 + 0x32C));
        break;
    case 3:
        func_8012B170((TitleStageSelect *) ((u8 *) arg0 + 0x44));
        func_80124C40((TitleBody_801245F8 *) ((u8 *) arg0 + 0x32C));
        break;
    case 4:
        func_80125F28((TitleReplayList *) ((u8 *) arg0 + 0x12C));
        func_80124C40((TitleBody_801245F8 *) ((u8 *) arg0 + 0x32C));
        break;
    case 5:
        func_8012CB0C((TitleSettings *) ((u8 *) arg0 + 0x188));
        func_80124C40((TitleBody_801245F8 *) ((u8 *) arg0 + 0x32C));
        break;
    case 6:
        func_80128D90((TitleBody_8012745C *) ((u8 *) arg0 + 0x198));
        break;
    case 7:
        func_80122B60((TitleRecordMenu *) ((u8 *) arg0 + 0x218));
        func_80124C40((TitleBody_801245F8 *) ((u8 *) arg0 + 0x32C));
        break;
    case 8:
        func_80123D10((u8 *) arg0 + 0x31C);
        break;
    }
    func_80074B90(0x60000000);
}

void func_8012EF88(void)
{
    func_800579BC(D_80138800, D_80120FE0);
}

void func_8012EFB4(void)
{
    func_800579BC(D_80138800, D_80120FF0);
}

u8 D_80120FE0[16] IN_RODATA = { 2, 0, 0, 0, 255, 255, 255, 98, 0, 0, 0, 0, 17, 1, 0, 0 };

u8 D_80120FF0[20] IN_RODATA = { 3, 0, 0, 0, 255, 255, 255, 98, 0, 0, 0, 0, 17, 1, 0, 0, 0, 0, 0, 0 };

void func_8012EFE0(s32 arg0)
{
    TitleObj_8012EFE0 *p = (TitleObj_8012EFE0 *) D_80138800;
    Obj5C *q;

    p->unk0 = arg0;
    p->unk4 = 0;
    switch (p->unk0)
    {
    case 0:
        break;
    case 1:
        break;
    case 2:
        p->unk3C = 0;
        break;
    case 3:
        p->unk54 = 0;
        break;
    case 4:
        p->unk12C = 0;
        break;
    case 5:
        p->unk190 = 0;
        break;
    case 6:
        func_8012745C((TitleBody_8012745C *) ((u8 *) p + 0x198));
        break;
    case 7:
        func_80123114((TitleObj_80123114 *) ((u8 *) p + 0x218));
        break;
    case 8:
        p->unk31C = 0;
        p->unk320 = 0;
        q = &D_800A7E20;
        p->unk324 = q->unk58;
        p->unk328 = q->unk5A;
        break;
    }
}

s32 func_8012F09C(void)
{
    return D_80138800->unk30;
}

s32 func_8012F0B4(void)
{
    return D_80138800->unk2C;
}

s32 func_8012F0CC(void)
{
    return (*(s32 *) &D_80138800);
}

void func_8012F0DC(s32 arg0, s32 arg1, s16 arg2, s32 arg3)
{
    u8 *ot;
    s32 x;
    ModeSprt *prim;

    x = 0;
    prim = (ModeSprt *) D_8009C08C;
    for (; x < 0x140; x += 0x100)
    {
        *(s32 *) &prim->r0 = arg3;
        prim->tpage = 0xE1000200 | ((((0) & 3) << 7) | (((1) & 3) << 5) | (((arg1) & 0x100) >> 4) |
                                    (((arg0) & 0x3FF) >> 6) | (((arg1) & 0x200) << 2));
        prim->x0 = x;
        prim->y0 = 0;
        prim->clut = arg2;
        prim->u0 = 0;
        prim->w = 0x100;
        prim->v0 = 0;
        prim->h = 0xE0;
        ot = D_8009C058;
        addPrimFast(ot + 0x88, prim, 5);
        prim++;
        arg0 += 0x40;
    }
    D_8009C08C = (u8 *) prim;
}

void func_8012F190(s32 arg0, s32 arg1, s16 arg2, s32 arg3)
{
    ModeSprt *prim;
    u8 *ot;
    s32 x;

    x = 0;
    prim = (ModeSprt *) D_8009C08C;
    for (; x < 0x140; x += 0x80)
    {
        *(s32 *) &prim->r0 = arg3;
        prim->tpage = 0xE1000200 | ((((1) & 3) << 7) | (((1) & 3) << 5) | (((arg1) & 0x100) >> 4) |
                                    (((arg0) & 0x3FF) >> 6) | (((arg1) & 0x200) << 2));
        prim->x0 = x;
        prim->y0 = 0;
        prim->clut = arg2;
        prim->u0 = 0;
        prim->w = 0x80;
        prim->v0 = 0;
        prim->h = 0xE0;
        ot = D_8009C058;
        addPrimFast(ot + 0x88, prim, 5);
        prim++;
        arg0 += 0x40;
    }
    D_8009C08C = (u8 *) prim;
}
