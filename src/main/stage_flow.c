#include "common.h"
#include "stage_flow.h"
#include "arrow.h"
#include "draw2d.h"
#include "free_camera.h"
#include "globals.h"
#include "loader.h"
#include "math.h"
#include "messages.h"
#include "results.h"
#include "ship_breakup.h"
#include "text.h"
#include "helpers.h"
#include "debug.h"
#include "debug_matrix.h"

const char D_8001461C[24] = "FileStage [%d] start\n";

const char D_80014634[16] = { 11, 0, 0, 0, 16, 16, -128, 98, -124, 3, 0, 0, 45, 0, 0, 0 };

const char D_80014644[16] = "\\OBBGM3.XA;1";

const TypeStyle D_80014654 = { 75, 4, 1, 2, 0x2C2020FF };

const char D_80014668[16] = "\\OBBGM2.XA;1";

const char D_80014678[16] = "gameloop exit\n";

static __inline__ s32 getAverage(void)
{
    s32 total = 0;
    s32 i;

    for (i = 0; i < 9; i++)
    {
        total += D_800A7AA8.stages[i].accuracy;
    }
    return total / 9;
}

/* keeps the score if it is the best one so far */
static __inline__ void updateBest(s32 stage)
{
    s32 average = getAverage();

    if (D_8009C048.unk0 >= D_800A7AA8.best.score)
    {
        D_800A7AA8.best.rank = stage;
        D_800A7AA8.best.level = average;
        D_800A7AA8.best.score = D_8009C048.unk0;
    }
}

static __inline__ void loseStage(s32 stage, s32 level, s32 score)
{
    Obj_800A7AA8 *results = &D_800A7AA8;
    StageResult *result = &results->stages[stage];

    result->unk4 = 0;
    result->unk8 = 0;
    result->unkC = 0;
    result->unk10 = 0;
    result->unk14 = 0;
    result->accuracy = 0;
    result->unk1C = 5;
    result->unk0 = level;
    result->unk20 = score;
}

static __inline__ s32 isAnyRepeated(s32 buttons, s32 delay, s32 interval)
{
    if ((D_8009C590[0].buttons[0] << 8 | D_8009C590[0].buttons[1]) & buttons)
    {
        if (!((D_8009C5A0[0].buttons[0] << 8 | D_8009C5A0[0].buttons[1]) & buttons))
        {
            D_8009C028 = 0;
            D_8009C080 = 0;
            return 1;
        }
        D_8009C080++;
        if (D_8009C028 == 0)
        {
            if (D_8009C080 > delay)
            {
                D_8009C028 = 1;
                D_8009C080 = 0;
                return 1;
            }
        }
        else if (D_8009C080 > interval)
        {
            D_8009C080 = 0;
            return 1;
        }
    }
    return 0;
}

static __inline__ void addPlayed(s32 stage)
{
    Obj_800A7AA8 *results = &D_800A7AA8;

    results->unk14C--;
    CONTINUE_STAGES(results)[results->unk14C] = stage;
}

static __inline__ void endGame(s32 arg0)
{
    MainTask *task = &D_800A7940;

    task->unk14 = arg0;
    task->unk4 = 1;
}

/* the game is over: counts down while the player may go on */
void func_80056340(Obj_80057418 *arg0)
{
    if (arg0->counting != 0)
    {
        arg0->time--;
        if (((D_8009C590[0].buttons[0] << 8 | D_8009C590[0].buttons[1]) & 0x800) &&
            !((D_8009C5A0[0].buttons[0] << 8 | D_8009C5A0[0].buttons[1]) & 0x800))
        {
            updateBest(getStageKind(D_800A7C30.unk0));
            arg0->delay = 0x2A;
            arg0->counting = 0;
            arg0->again = 1;
            func_800579BC(func_8007A2A4(), D_80014DE4);
            if (func_800259CC() != 0)
            {
                playSoundB(1, 3);
                func_80076CD4();
            }
        }
        if (isAnyRepeated(0x860, 0x1E, 4))
        {
            arg0->time -= 60;
            if (func_800259CC() != 0)
            {
                playSoundB(7, 1);
            }
        }
        else if (arg0->time % 60 == 0)
        {
            if (func_800259CC() != 0)
            {
                playSoundB(7, 1);
            }
        }
        if (((D_8009C590[0].buttons[0] << 8 | D_8009C590[0].buttons[1]) & 0x100) &&
            !((D_8009C5A0[0].buttons[0] << 8 | D_8009C5A0[0].buttons[1]) & 0x100))
        {
            arg0->time = 0;
            playSoundB(1, 1);
        }
        if (arg0->time > 0)
        {
            goto draw;
        }
        arg0->delay = 0x2A;
        arg0->counting = 0;
        arg0->again = 0;
        D_800A7940.unk8 = 0;
        func_800579BC(func_8007A2A4(), D_80014DE4);
    }
    else if (--arg0->delay == 0)
    {
        if (arg0->again != 0 && func_800259CC() != 0)
        {
            addPlayed(getStageKind(D_800A7C30.unk0));
            func_80056184();
            if (func_800259DC() != 0)
            {
                D_800A7EB8.unk4 = D_800A7EB8.unk0;
            }
            D_8009C048.unk0 = 0;
            D_800A7940.unk6 = 1;
        }
        else
        {
            if (D_800A7940.unk10 == 0)
            {
                loseStage(getStageKind(D_800A7C30.unk0), D_800A7E90.unk0, D_8009C048.unk0);
                updateBest(getStageKind(D_800A7C30.unk0));
            }
            endGame(2);
        }
        TASK(arg0)->update = 0;
    }
    if (arg0->time < 0)
    {
        arg0->time = 0;
    }
draw:
    if (func_800259CC() != 0)
    {
        s32 left;

        func_8003D3B8();
        left = D_800A7AA8.unk14C;
        if (arg0->again != 0)
        {
            left--;
        }
        func_8003D2EC(0xE0E020);
        func_8003D194(0x66, 0x50);
        func_8003D22C(2, 0);
        func_8003CAE0(D_80096EF4[D_800A7D90.stage]);
        func_8003D194(0xA0 - (u32) ((strlen(D_80096F10[D_800A7D90.stage]) + 2) * 13) / 2, 0x70);
        func_8003CAE0("%s:%d", D_80096F10[D_800A7D90.stage], left);
        func_8003D2EC(0x20E0E0);
        if (arg0->again == 0)
        {
            func_8003D194(0x93, 0x90);
            func_8003CAE0("%2d", arg0->time / 60);
        }
    }
    else
    {
        func_8003D3B8();
        func_8003D2EC(0xE0E020);
        func_8003D194(0x66, 0x70);
        func_8003D22C(2, 0);
        func_8003CAE0(D_80096EF4[D_800A7D90.stage]);
    }
    func_8003D410();
}

char D_8009BD64[] = "(%4d)\n";

char D_8009BD6C[] = "(%4d)\n";

void func_80056A30(Obj_80057418 *arg0)
{
    if (isPadPressed(0x1000))
    {
        if (arg0->cursor > 0)
        {
            playSoundB(8, 0);
            arg0->cursor--;
        }
    }
    if (isPadPressed(0x4000))
    {
        if (arg0->cursor < 2)
        {
            playSoundB(8, 0);
            arg0->cursor++;
        }
    }
    if (((D_8009C590[0].buttons[0] << 8 | D_8009C590[0].buttons[1]) & 0x60) &&
        !((D_8009C5A0[0].buttons[0] << 8 | D_8009C5A0[0].buttons[1]) & 0x60) &&
        !((D_8009C590[0].buttons[0] << 8 | D_8009C590[0].buttons[1]) & 2))
    {
        switch (arg0->cursor)
        {
        case 0:
            func_80056184();
            D_8009C048.unk0 = 0;
            D_800A7940.unk6 = 1;
            break;
        case 1:
            func_80057378(4);
            playSoundB(8, 1);
            D_800A7940.unk8 = 0;
            TASK(arg0)->update = 0;
            return;
        case 2:
            func_80057378(5);
            playSoundB(8, 1);
            D_800A7940.unk8 = 0;
            TASK(arg0)->update = 0;
            return;
        }
    }
    func_8003D3B8();
    func_8003D22C(1, 0);
    if (arg0->cursor == 0)
    {
        func_8003D2EC(func_80079AF4(0xC0C0C0, 0xC0FFFF, arg0->light));
    }
    else
    {
        func_8003D2EC(0x808080);
    }
    func_8003D194(0x6A, 0x80);
    func_8003CAE0(D_8009715C[D_800A7D90.stage]);
    if (arg0->cursor == 1)
    {
        func_8003D2EC(func_80079AF4(0xC0C0C0, 0xC0FFFF, arg0->light));
    }
    else
    {
        func_8003D2EC(0x808080);
    }
    func_8003D194(0x6A, 0x90);
    func_8003CAE0(D_800970B4[D_800A7D90.stage]);
    if (arg0->cursor == 2)
    {
        func_8003D2EC(func_80079AF4(0xC0C0C0, 0xC0FFFF, arg0->light));
    }
    else
    {
        func_8003D2EC(0x808080);
    }
    func_8003D194(0x8E, 0xA0);
    func_8003CAE0(D_80097290[D_800A7D90.stage]);
    func_8003D410();
    func_80037178(2, 0x90, 0xB0, 1);
}

void func_80056ED8(void *arg0)
{
    s32 *obj;
    s32 x;

    func_80076CD4();
    if (D_800A7EB8.unk4 > 0)
    {
        obj = func_8007A198(arg0, 0xC, func_80056FCC, func_800574B0, 0);
        obj[0] = 0;
        obj[1] = 0;
        if (D_800A7E90.unk4 == 0)
        {
            x = 0xA0 - (u32) strlen(D_80097904[D_800A7D90.stage]) * 13 / 2;
            showText(&D_80014654, x, 0x4E, D_80097904[D_800A7D90.stage]);
        }
    }
}

static __inline__ s16 playSystemSound(s32 a, s32 b)
{
    if (D_800A7C20.disabled != 0)
    {
        return -1;
    }
    return func_8008B910(D_800A7C20.banks[0], a, b);
}

static __inline__ void stopVoice(u16 voice)
{
    if (voice < 0x18)
    {
        func_8008BA70(voice);
    }
}

void func_80056FCC(StageMusic *arg0)
{
    switch (arg0->state)
    {
    case 0:
        arg0->state = 1;
        arg0->timer = 0x78;
        switch (D_800A7C30.unk0)
        {
        case 3:
            func_80076ABC(D_80014668, 0, 0x781E, 1);
            break;
        case 4:
            func_80076ABC(D_80014668, 1, 0x6F54, 1);
            break;
        case 5:
            func_80076ABC(D_80014668, 2, 0x7788, 1);
            break;
        case 6:
            func_80076ABC(D_80014668, 3, 0x6BD0, 1);
            break;
        case 7:
            func_80076ABC(D_80014668, 4, 0x3390, 1);
            break;
        case 8:
            func_80076ABC(D_80014668, 5, 0x35E8, 1);
            break;
        case 9:
            func_80076ABC(D_80014668, 1, 0x6F54, 1);
            break;
        case 11:
            func_80076ABC(D_80014668, 6, 0x7BC1, 1);
            break;
        }
        arg0->voice = (s16) playSystemSound(2, 7);
    case 1:
        if (arg0->timer == 0x4B)
        {
            playSystemSound(4, 2);
        }
        if (--arg0->timer < 0)
        {
            stopVoice(arg0->voice);
            switch ((u32) D_800A7C30.unk0)
            {
            case 0:
            case 1:
            case 2:
                break;
            case 3:
            case 4:
            case 5:
            case 6:
            case 7:
            case 8:
            case 9:
            case 10:
            case 11:
                func_80076BBC();
                break;
            }
            ((Task *) arg0 - 1)->update = NULL;
        }
        break;
    }
}

const s32 D_800146AC[48] = {
    0x100C10A8, 0x100C10BA, 0x100C10C8, 0x100C10D8, 0x100C10E8, 0x100C2000, 0x100C2010, 0x100C2020,
    0x100C2030, 0x100C2040, 0x100A2055, 0x100B2065, 0x10052061, 0x101030B0, 0x1007204F, 0x100C20F4,
    0x100C20F4, 0x10100000, 0x100D0010, 0x100F0020, 0x100E0030, 0x100D0040, 0x100D0050, 0x100F0060,
    0x100E0070, 0x10070084, 0x100C0090, 0x100E00A0, 0x100C00B0, 0x101000C0, 0x100D00D0, 0x101000E0,
    0x100D00F0, 0x100F1000, 0x100D1010, 0x100D1020, 0x100D1030, 0x100E1040, 0x100E1050, 0x10141060,
    0x100F1078, 0x100E1088, 0x100C1098, 0x100E3075, 0x100E3082, 0x10123020, 0x10063099, 0x10083090,
};

const s32 D_8001476C[15] = {
    0x100AD803, 0x100AD813, 0x100AD823, 0x100AD833, 0x100AD843, 0x100AD853, 0x100AD863, 0x100AD873,
    0x100AD883, 0x100AD893, 0x100AD8A3, 0x100AD8B3, 0x100AD8C3, 0x100AD8D3, 0x100AD8E3,
};

const s32 D_800147A8[85] = {
#include "assets/main/D_800147A8.inc"
};

const s32 D_800148FC[84] = {
#include "assets/main/D_800148FC.inc"
};

void func_800571B8(void *arg0)
{
    Obj_8010A100 *pads;
    s32 mode;

    D_800A7940.unk4 = 0;
    D_800A7940.unk6 = 0;
    D_800A7940.unk8 = 0;
    D_800A7940.unkA = 0;
    D_800A7940.unkC = 0;
    D_800A7940.unk18 = 0;
    func_80071EC0(arg0);
    pads = &D_8010A100;
    pads[0].active[2] = 0;
    pads[1].active[2] = 0;
    D_800A7DC0.unk0 = 0;
    D_800A7DC0.flags = 0;
    D_800A7DC0.unk8 = NULL;
    D_800A7DC0.unkC = 0;
    D_800A7DC0.target = 0;
    D_8009C054 = NULL;
    D_800A7940.func(arg0);
    mode = D_800A7C30.unk0;
    printf(D_8001461C, mode);
}

s32 func_80057258(void)
{
    if (D_800A7940.unkA == 0)
    {
        return 0;
    }
    return D_800A7940.unkC * 100 * 0x1000 / D_800A7940.unkA;
}

void func_800572C8(Obj7F4 *arg0)
{
    MainTask *task;
    Obj_800572C8 *obj = func_8007A198(arg0, 0x1C, func_80057410, func_80057418, 0);

    obj->timer = 0x275;
    obj->unk4 = 1;
    obj->unkC = 0;
    obj->unk8 = 0;
    obj->unk10 = 0;
    obj->angle = 0;
    obj->light = 0;
    task = &D_800A7940;
    task->unk8 = 1;
    if (task->unk18 == 0)
    {
        func_800579BC(obj, D_80014634);
    }
    func_80076CD4();
    if (task->unk10 == 0)
    {
        func_800769C0(D_80014644, 1, 0xAEF, 0);
    }
}

void func_80057378(s32 arg0)
{
    Obj_800574C0 *obj = func_8007A198(func_8007A2A4(), 8, func_800574B8, func_800574C0, func_8005751C);

    obj->timer = 0x1E;
    obj->unk4 = arg0;
    D_800A7940.unk8 = 1;
    func_8008A8E0(0, 0);
    func_8008A970(0);
    func_8008AA18(0);
    func_800579BC(func_8007A2A4(), D_80014DE4);
}

void func_80057410(void)
{
}

void func_80057418(Obj_80057418 *arg0)
{
    arg0->angle += 0x8888888;
    arg0->light = (getSine(arg0->angle) + 0x1000) / 2;
    switch (D_800A7940.unk10)
    {
    case 0:
        func_80056340(arg0);
        break;
    case 1:
        func_80056A30(arg0);
        break;
    }
}

void func_800574B0(void)
{
}

void func_800574B8(void)
{
}

static __inline__ void endTask(s32 arg0)
{
    MainTask *task = &D_800A7940;

    task->unk4 = 1;
    task->unk14 = arg0;
}

void func_800574C0(Obj_800574C0 *arg0)
{
    if (--arg0->timer < 0)
    {
        printf(D_80014678);
        endTask(arg0->unk4);
        TASK(arg0)->update = 0;
    }
}

void func_8005751C(Obj_800574C0 *arg0)
{
    endTask(arg0->unk4);
}

s32 func_80057538(u16 *uv, u8 c)
{
    s32 u;
    s32 v;

    if ((u8) (c - 'A') < 26)
    {
        u = (u8) c * 8 + 0xD00;
        v = 0x98;
    }
    else if ((u8) (c - 'a') < 26)
    {
        u = (u8) c * 8 + 0xC00;
        v = 0xA0;
    }
    else if ((u8) (c - '0') < 10)
    {
        u = (u8) c * 8 + 0xD80;
        v = 0x90;
    }
    else
    {
        switch ((u8) c)
        {
        case ':':
            u = 0xF50;
            v = 0x90;
            break;
        case '"':
            u = 0xF58;
            v = 0x90;
            break;
        case '\'':
            u = 0xF60;
            v = 0x90;
            break;
        case '(':
            u = 0xF68;
            v = 0x90;
            break;
        case ')':
            u = 0xF70;
            v = 0x90;
            break;
        case '?':
            u = 0xF78;
            v = 0x90;
            break;
        case '%':
            u = 0xFD8;
            v = 0x98;
            break;
        case '-':
            u = 0xFE0;
            v = 0x98;
            break;
        case '/':
            u = 0xFE8;
            v = 0x98;
            break;
        case ',':
            u = 0xFF0;
            v = 0x98;
            break;
        case '.':
            u = 0xFF8;
            v = 0x98;
            break;
        case ' ':
            u = 0xF00;
            v = 0x98;
            break;
        default:
            return 0;
        }
    }
    *(u32 *) uv = 0x8080000 | (v << 8) | (u & 0xFF);
    return 1;
}

s32 func_80057690(Glyph *glyph, u8 c)
{
    s32 index;

    switch (c)
    {
    case ' ':
        c = 0x40;
        break;
    case '<':
        c = 0x5B;
        break;
    case '>':
        c = 0x5C;
        break;
    case '%':
        c = 0x5D;
        break;
    case '\'':
        c = 0x5E;
        break;
    case '"':
        c = 0x5F;
        break;
    case '/':
        c = 0x3A;
        break;
    case '-':
        c = 0x3B;
        break;
    case '.':
        c = 0x3C;
        break;
    case '@':
        c = 0x3D;
        break;
    case ':':
        c = 0x3E;
        break;
    }
    if ((u8) (c - '0') >= 0x55)
    {
        return 0;
    }
    if ((u8) (c - 'a') < 26)
    {
        c -= 0x20;
    }
    index = (u8) (c - '0');
    *(s32 *) glyph = D_800146AC[index];
    return 1;
}

s32 D_80014B50 IN_RODATA = 0;

s32 func_8005776C(Glyph *glyph, u8 c)
{
    u8 index;

    switch (c)
    {
    case ':':
        c = 0x3A;
        break;
    case ' ':
        c = 0x3B;
        break;
    case '"':
        c = 0x3C;
        break;
    case '\'':
        c = 0x3D;
        break;
    case '.':
        c = 0x3E;
        break;
    }
    index = c - '0';
    if (index >= 0xF)
    {
        return 0;
    }
    *(s32 *) glyph = D_8001476C[index];
    return 1;
}

s32 D_80014BC0 IN_RODATA = 0;

s32 func_800577F8(Glyph *glyph, u8 c)
{
    u8 index;

    switch (c)
    {
    case ' ':
        c = 0x40;
        break;
    case ':':
        c = 0x3A;
        break;
    case '"':
        c = 0x3B;
        break;
    case '\'':
        c = 0x3C;
        break;
    case '(':
        c = 0x3D;
        break;
    case ')':
        c = 0x3E;
        break;
    case '?':
        c = 0x3F;
        break;
    case '%':
        c = 0x5B;
        break;
    case '-':
        c = 0x5C;
        break;
    case '/':
        c = 0x5D;
        break;
    case ',':
        c = 0x5E;
        break;
    case '.':
        c = 0x5F;
        break;
    }
    index = c - '0';
    if (index >= 0x30)
    {
        return 0;
    }
    *(s32 *) glyph = D_800147A8[index];
    return 1;
}

s32 func_800578BC(Glyph *glyph, u8 c)
{
    s32 index;

    switch (c)
    {
    case ' ':
        c = 0x40;
        break;
    case 'r':
        c = 0x5D;
        break;
    case 't':
        c = 0x5E;
        break;
    case ':':
        c = 0x3A;
        break;
    case '&':
        c = 0x3B;
        break;
    case '\'':
        c = 0x3C;
        break;
    case '(':
    case '[':
        c = 0x3D;
        break;
    case ')':
    case ']':
        c = 0x3E;
        break;
    case '?':
        c = 0x3F;
        break;
    case '/':
    case 's':
        c = 0x5B;
        break;
    case '.':
    case 'n':
        c = 0x5C;
        break;
        c = 0x40;
        break;
    }
    if ((u8) (c - '0') >= 0x4B)
    {
        return 0;
    }
    if ((u8) (c - 'a') < 26)
    {
        switch (c)
        {
        case 'n':
        case 'r':
        case 's':
        case 't':
            break;
        default:
            c = 0x40;
            break;
        }
    }
    index = (u8) (c - '0');
    *(s32 *) glyph = D_800148FC[index];
    return 1;
}

const char D_80014D98[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80014DA8[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80014DBC[] IN_RODATA = "primitive : %d, %xh\n";

u8 D_80014DD4[16] IN_RODATA = { 2, 0, 0, 0, 255, 255, 255, 98, 0, 0, 0, 0, 17, 1, 0, 0 };

const char D_80014DE4[16] = { 3, 0, 0, 0, -1, -1, -1, 98, 15, 0, 0, 0, -120, 0, 0, 0 };

const u8 D_80014DF4[32] = {
    44, 0, 0, 0, 255, 255, 255, 98, 0, 0, 0, 0, 136, 0, 0, 0,
    45, 0, 0, 0, 255, 255, 255, 98, 0, 0, 0, 0, 136, 0, 0, 0,
};

const char D_80014E14[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80014E24[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80014E38[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80014E50[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80014E64[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80014E78[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

void func_800579BC(void *arg0, const void *arg1)
{
    const FadeConfig *config = arg1;
    void (*draw)();
    ScreenFade *fade;

    if (config->flags & 4)
    {
        draw = func_80057AF8;
    }
    else if (config->flags & 0x10)
    {
        draw = func_80057E38;
    }
    else
    {
        draw = func_80057D64;
    }
    fade = func_8007A198(arg0, 0x24, func_80057C74, draw, 0);
    fade->paused = (config->flags >> 5) & 1;
    fade->update = config->flags & 1 ? func_80057D14 : func_80057CC8;
    fade->color = config->unk4;
    fade->unk4 = config->unk8;
    fade->unk8 = config->unkC;
    if (config->flags & 2)
    {
        fade->tpage = 0xE1000240;
    }
    else
    {
        fade->tpage = 0xE1000220;
    }
    if (config->flags & 8)
    {
        fade->depth = 2;
    }
    else
    {
        fade->depth = 0;
    }
    fade->unk4 = config->unk8;
    fade->done = 0;
    if (config->flags & 1)
    {
        fade->fade = 0x1000;
    }
    else
    {
        fade->fade = 0;
    }
}

static __inline__ void setDrawMask(ScreenFade *fade, s32 code)
{
    MaskPacket *mask = (MaskPacket *) D_8009C08C;
    u8 *ot;

    D_8009C08C = (u8 *) (mask + 1);
    mask->code = code;
    mask->unk8 = 0;
    ot = D_8009C058 + (fade->depth * 4 + 0x70);
    addPrimFast(ot, mask, 2);
}

void func_80057AF8(ScreenFade *arg0)
{
    s32 *depth;

    setDrawMask(arg0, 0xE6000000);
    if (arg0->paused == 0)
    {
        arg0->update(arg0);
    }
    depth = &arg0->fade;
    if (*depth < 0x1000)
    {
        ModeTile *tile = (ModeTile *) D_8009C08C;
        u8 *ot;

        gte_lddp(*depth);
        gte_ldrgb(&arg0->color);
        gte_dpcs();
        tile->tpage = arg0->tpage;
        *(s32 *) &tile->w = VIEW_SIZE;
        *(s32 *) &tile->x0 = VIEW_LEFT & 0xFFFF;
        gte_strgb(&tile->r0);
        ot = D_8009C058 + (arg0->depth * 4 + 0x70);
        addPrimFast(ot, tile, 4);
        D_8009C08C = (u8 *) (tile + 1);
    }
    setDrawMask(arg0, 0xE6000002);
}

void func_80057C74(Obj_80057CC8 *arg0)
{
    if (arg0->unk10 != 0)
    {
        arg0->func(arg0);
    }
    if (arg0->done != 0)
    {
        TASK(arg0)->update = 0;
    }
}

void func_80057CC8(Obj_80057CC8 *arg0)
{
    if (arg0->delay > 0)
    {
        arg0->delay--;
        return;
    }
    arg0->size += arg0->speed;
    if (arg0->size > 0x1000)
    {
        arg0->size = 0x1000;
        arg0->done = 1;
    }
}

void func_80057D14(Obj_80057CC8 *arg0)
{
    if (arg0->size > 0)
    {
        arg0->size -= arg0->speed;
        if (arg0->size < 0)
        {
            arg0->size = 0;
        }
    }
    else if (--arg0->delay <= 0)
    {
        arg0->done = 1;
    }
}

void func_80057D64(ScreenFade *arg0)
{
    s32 *depth;

    if (arg0->paused == 0)
    {
        arg0->update(arg0);
    }
    depth = &arg0->fade;
    if (*depth < 0x1000)
    {
        ModeTile *tile = (ModeTile *) D_8009C08C;
        u8 *ot;

        gte_lddp(*depth);
        gte_ldrgb(&arg0->color);
        gte_dpcs();
        tile->tpage = arg0->tpage;
        *(s32 *) &tile->w = VIEW_SIZE;
        *(s32 *) &tile->x0 = VIEW_LEFT & 0xFFFF;
        gte_strgb(&tile->r0);
        ot = D_8009C058 + (arg0->depth * 4 + 0x70);
        addPrimFast(ot, tile, 4);
        D_8009C08C = (u8 *) (tile + 1);
    }
}

void func_80057E38(ScreenFade *arg0)
{
    s32 *depth;

    if (arg0->paused == 0)
    {
        arg0->update(arg0);
    }
    depth = &arg0->fade;
    if (*depth < 0x1000)
    {
        ModeTile *tile = (ModeTile *) D_8009C08C;
        u8 *ot;

        gte_lddp(*depth);
        gte_ldrgb(&arg0->color);
        gte_dpcs();
        tile->tpage = arg0->tpage;
        *(s32 *) &tile->w = 0x1E00280;
        *(s32 *) &tile->x0 = 0;
        gte_strgb(&tile->r0);
        ot = D_8009C058 + (arg0->depth * 4 + 0x70);
        addPrimFast(ot, tile, 4);
        D_8009C08C = (u8 *) (tile + 1);
    }
}

void *func_80057F0C(void *arg0, void *arg1, s32 arg2, s32 arg3)
{
    MeshConfig *config = arg1;
    MeshEffect *mesh = func_8007A198(arg0, sizeof(MeshEffect), func_80058300, NULL, func_80058534);
    Vec3 *pos;

    mesh->points = config->points;
    mesh->worldPoints = func_8007A53C(arg3 * sizeof(Vec3));
    mesh->count = arg3;
    mesh->unkC = arg3;
    mesh->frames = config->frames;
    mesh->unk18 = arg2;
    mesh->frame = 0;
    mesh->unk20 = mesh->frames->unk10;
    mesh->flags = mesh->frames[mesh->frame].flags;
    mesh->pos.x = config->offset.x + D_8009C064->pos.x;
    mesh->pos.y = config->offset.y + D_8009C064->pos.y;
    mesh->pos.z = config->offset.z + D_8009C064->pos.z;
    mesh->angle.x = config->angle.x;
    mesh->angle.y = config->angle.y;
    mesh->angle.z = config->angle.z;
    func_80078014((MATRIX *) WORK_ROTATION, &mesh->angle);
    ((Vec3 *) PSX_SPAD(0x1F800334))->x = mesh->pos.x;
    ((Vec3 *) PSX_SPAD(0x1F800338))->x = mesh->pos.y;
    ((Vec3 *) PSX_SPAD(0x1F80033C))->x = mesh->pos.z;
    pos = &mesh->pos;
    gte_SetRotMatrix(WORK_ROTATION);
    gte_SetTransMatrix(WORK_ROTATION);
    func_80079BD0(mesh->worldPoints, mesh->points, mesh->count);
    func_8003B7A8(&mesh->pad40, pos, 0);
    mesh->unk10 = 1;
    if (mesh->flags & 0x8000)
    {
        mesh->unk4A = 1;
    }
    if (mesh->flags & 0x4000)
    {
        mesh->unk48 = 0;
    }
    return mesh;
}

void *func_80058104(void *arg0, void *arg1, s32 arg2, s32 arg3, void *arg4)
{
    MeshConfig *config = arg1;
    Vec3 *origin = arg4;
    MeshEffect *mesh = func_8007A198(arg0, sizeof(MeshEffect), func_80058300, NULL, func_80058534);
    Vec3 *pos;

    mesh->points = config->points;
    mesh->worldPoints = func_8007A53C(arg3 * sizeof(Vec3));
    mesh->count = arg3;
    mesh->unkC = arg3;
    mesh->frames = config->frames;
    mesh->unk18 = arg2;
    mesh->frame = 0;
    mesh->unk20 = mesh->frames->unk10;
    mesh->flags = mesh->frames[mesh->frame].flags;
    mesh->pos.x = config->offset.x + origin->x;
    mesh->pos.y = config->offset.y + origin->y;
    mesh->pos.z = config->offset.z + origin->z;
    mesh->angle.x = config->angle.x;
    mesh->angle.y = config->angle.y;
    mesh->angle.z = config->angle.z;
    func_80078014((MATRIX *) WORK_ROTATION, &mesh->angle);
    ((Vec3 *) PSX_SPAD(0x1F800334))->x = mesh->pos.x;
    ((Vec3 *) PSX_SPAD(0x1F800338))->x = mesh->pos.y;
    ((Vec3 *) PSX_SPAD(0x1F80033C))->x = mesh->pos.z;
    pos = &mesh->pos;
    gte_SetRotMatrix(WORK_ROTATION);
    gte_SetTransMatrix(WORK_ROTATION);
    func_80079BD0(mesh->worldPoints, mesh->points, mesh->count);
    func_8003B7A8(&mesh->pad40, pos, 0);
    mesh->unk10 = 1;
    if (mesh->flags & 0x8000)
    {
        mesh->unk4A = 1;
    }
    if (mesh->flags & 0x4000)
    {
        mesh->unk48 = 0;
    }
    return mesh;
}

static __inline__ void turnMesh(MeshEffect *mesh, MeshFrame *frame)
{
    mesh->angle.x += frame->turn.x;
    mesh->angle.y += frame->turn.y;
    mesh->angle.z += frame->turn.z;
}

void func_80058300(MeshEffect *mesh)
{
    Vec3 step;
    Vec3 *angle;

    if (mesh->unk10 != 0)
    {
        if (--mesh->unk20 < 0)
        {
            if (++mesh->frame >= mesh->unk18)
            {
                mesh->frame--;
                func_8003B7D8(&mesh->pad40);
                TASK(mesh)->update = 0;
                return;
            }
            mesh->unk20 = mesh->frames[mesh->frame].unk10;
            mesh->flags = mesh->frames[mesh->frame].flags;
            if (mesh->flags & 0x8000)
            {
                mesh->unk4A = 1;
            }
        }
        turnMesh(mesh, &mesh->frames[mesh->frame]);
        angle = &mesh->angle;
        func_8007897C(&step, mesh->frames[mesh->frame].speed, mesh->angle.x, mesh->angle.y);
        mesh->pos.x += step.x;
        mesh->pos.y += step.y;
        mesh->pos.z += step.z;
        func_80078014((MATRIX *) WORK_ROTATION, angle);
        ((Vec3 *) PSX_SPAD(0x1F800334))->x = mesh->pos.x;
        ((Vec3 *) PSX_SPAD(0x1F800338))->x = mesh->pos.y;
        ((Vec3 *) PSX_SPAD(0x1F80033C))->x = mesh->pos.z;
        gte_SetRotMatrix(WORK_ROTATION);
        gte_SetTransMatrix(WORK_ROTATION);
        func_80079BD0(mesh->worldPoints, mesh->points, mesh->count);
        if (mesh->unkC <= 0)
        {
            func_8003B7D8(&mesh->pad40);
            mesh->unk10 = 0;
        }
    }
    if (TASK(mesh)->children == NULL)
    {
        TASK(mesh)->update = 0;
    }
}

void func_80058534(Obj_80058534 *arg0)
{
    func_8007A6BC(arg0->unk4);
}
