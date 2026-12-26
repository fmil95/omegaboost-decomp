#include "common.h"
#include "stage_result.h"
#include "draw2d.h"
#include "globals.h"
#include "loader.h"
#include "math.h"
#include "messages.h"
#include "results.h"
#include "ring.h"
#include "ship_breakup.h"
#include "stage_flow.h"
#include "text.h"
#include "text_effects.h"
#include "helpers.h"
#include "debug.h"
#include "debug_matrix.h"

void func_80045D80(Obj7F4 *arg0)
{
    EndCamera *camera = func_8007A198(arg0, sizeof(EndCamera), func_80045ECC, func_800460DC, 0);

    camera->accel.x = 0;
    camera->accel.y = 0;
    camera->accel.z = 0;
    camera->speed.x = 0;
    camera->speed.y = 0;
    camera->speed.z = 0;
    camera->angle.x = 0;
    camera->angle.y = 0;
    camera->angle.z = 0;
    camera->angle.y = 0xB1C71C72;
    func_8007897C(&camera->pos, -0x2000, camera->angle.x, camera->angle.y);
    camera->pos.x += D_8009C064->pos.x;
    camera->pos.y += D_8009C064->pos.y;
    camera->pos.z += D_8009C064->pos.z;
    camera->unk30 = 0;
    camera->unk34 = 0;
    camera->unk38 = -0x800;
    camera->unk3C = 0;
    camera->timer = 0x12C;
    camera->unk44 = D_800A7E90.unk0;
    if (D_8009C034 != NULL)
    {
        D_8009C034->unk68 = 1;
    }
    if (D_800A7E90.unk4 == 0)
    {
        D_800A7E90.unkC[1] = 0;
        D_800A7E90.unk8 = 0;
        D_800A7A10.unk8 = 1;
    }
    func_80076CD4();
    func_800769C0("\\OBBGM3.XA;1", 0, 0x901, 0);
    func_8003D158();
}

const RateRange D_800136C8[21] = {
    { 3300, 18000 }, { 5700, 18000 }, { 6150, 13050 }, { 7500, 13500 }, { 7050, 10350 }, { 7500, 14400 },
    { 7500, 12150 }, { 2400, 8100 },  { 7950, 13500 }, { 3150, 5400 },  { 3150, 9000 },  { 3150, 5400 },
    { 3150, 5400 },  { 1800, 5400 },  { 3150, 9000 },  { 1800, 9000 },  { 3150, 5400 },  { 2760, 9000 },
    { 1800, 5400 },  { 0 },           { 7200, 14400 },
};

const RateRange D_80013770[21] = {
    { 4096, -4096 }, { 4096, 0 },  { 4096, -819 }, { 4096, 1638 }, { 4096, 1228 }, { 4096, 819 },
    { 4096, 1638 },  { 4096, 0 },  { 4096, 0 },    { 4096, 0 },    { 4096, 0 },    { 4096, 0 },
    { 4096, 0 },     { 0, -4096 }, { 4096, 0 },    { 4096, 0 },    { 4096, 0 },    { 4096, 0 },
    { 4096, -4096 }, { 0 },        { 4096, 819 },
};

const s32 D_80013818[6][2] = { { 32000, 64000 }, { 16000, 32000 }, { 8000, 16000 },
                               { 4000, 8000 },   { 2000, 4000 },   { 0 } };

const TypeStyle D_80013848 = { 30000, 4, 1, 2, 0x2CFFFF20 };

const TypeStyle D_8001385C = { 30000, 2, 1, 1, 0x2CFFFF20 };

const TypeStyle D_80013870 = { 45, 2, 1, 1, 0x2CC0C0C0 };

const Obj_80073478_2 D_80013884 = { 0x3AFFFF80, 34, 512, 30 };

const TypeStyle D_80013890 = { 30000, 2, 1, 1, 0x2C10FFFF };

const char D_800138A4[16] = "%d:%02d.%02d";

const char D_800138B4[16] = { 11, 0, 0, 0, 16, 16, -128, 98, -124, 3, 0, 0, 45, 0, 0, 0 };

static __inline__ void askPause(void)
{
    MainTask *task = &D_800A7940;

    if (task->unk10 == 0 && task->unk1C == 0)
    {
        if ((D_8009C590[0].buttons[0] << 8 | D_8009C590[0].buttons[1]) & 0x800)
        {
            if (!((D_8009C5A0[0].buttons[0] << 8 | D_8009C5A0[0].buttons[1]) & 0x800))
            {
                task->unk1C = 1;
            }
        }
    }
}

void func_80045ECC(EndCamera *arg0)
{
    switch (arg0->unk3C)
    {
    case 0:
        arg0->timer = 0xF;
        arg0->unk3C++;
        /* fallthrough */
    case 1:
        if (--arg0->timer < 0)
        {
            arg0->timer = 0x1E;
            arg0->unk3C++;
        }
        break;
    case 2:
        if (--arg0->timer < 0)
        {
            D_800A7E90.unkC[0] = 1;
            playSoundB(4, 8);
            func_800462C8((StageClock *) arg0);
            arg0->timer = 0x1E0;
            arg0->unk3C++;
        }
        break;
    case 3:
        if (--arg0->timer == 0)
        {
            arg0->unk3C++;
            func_80076CD4();
            switch ((u32) D_800A7940.unk10)
            {
            case 1:
                func_80047714(D_8009C064);
                TASK(arg0)->update = 0;
                return;
            case 2:
            case 5:
                D_800A7940.unk6 = 1;
                return;
            case 0:
            default:
                func_80057378(0);
                break;
            }
        }
        break;
    case 4:
        break;
    }
    askPause();
    arg0->unk30 += (-0x1800 - arg0->unk38) * 8;
    arg0->unk34 += arg0->unk30;
    arg0->unk38 += arg0->unk34 >> 12;
    arg0->unk30 = 0;
}

s32 D_800138D8 IN_RODATA = 0;

void func_800460DC(EndCamera *arg0)
{
    if (D_800A7E90.unk4 == 0)
    {
        Vec3 drag;
        s32 friction = 0x199;

        arg0->accel.y += 0x50E89C;
        arg0->speed.x += arg0->accel.x;
        arg0->speed.y += arg0->accel.y;
        arg0->speed.z += arg0->accel.z;
        drag.x = (arg0->speed.x >> 12) * friction;
        drag.y = (arg0->speed.y >> 12) * friction;
        drag.z = (arg0->speed.z >> 12) * friction;
        arg0->speed.x -= drag.x;
        arg0->speed.y -= drag.y;
        arg0->speed.z -= drag.z;
        arg0->angle.x += arg0->speed.x;
        arg0->angle.y += arg0->speed.y;
        arg0->angle.z += arg0->speed.z;
        arg0->accel.x = 0;
        arg0->accel.y = 0;
        arg0->accel.z = 0;
        func_8007897C(&arg0->pos, arg0->unk38, arg0->angle.x, arg0->angle.y);
        arg0->pos.x += D_8009C064->pos.x;
        arg0->pos.y += D_8009C064->pos.y;
        arg0->pos.z += D_8009C064->pos.z;
        arg0->pos.z += D_8009C030->unk4C;
        if (D_800A7DC0.unk0 == 0)
        {
            D_800A7D18.unk0 = arg0->pos.x;
            D_800A7D18.unk4 = arg0->pos.y;
            D_800A7D18.unk8 = arg0->pos.z;
            D_800A7D18.unkC = arg0->angle.x;
            D_800A7D18.unk10 = arg0->angle.y;
            D_800A7D18.unk14 = arg0->angle.z;
        }
    }
}

#define HIT_RANGE D_80013770[getStageKind(D_800A7C30.unk0)]
#define TIME_RANGE D_800136C8[getStageKind(D_800A7C30.unk0)]

static __inline__ s32 fraction(s32 whole, s32 part)
{
    return (part << 12) / whole;
}

static __inline__ s32 getBonus(s32 level, s32 rank)
{
    return D_80013818[rank][level];
}

static __inline__ void setResult(s32 score, s32 kind, s32 time, s32 timeRate, s32 shots, s32 hits,
                                 s32 percent, s32 hitScore, s32 accuracy, s32 rank)
{
    D_800A7AA8.stages[kind].unk0 = time;
    D_800A7AA8.stages[kind].unk4 = timeRate;
    D_800A7AA8.stages[kind].unk8 = shots;
    D_800A7AA8.stages[kind].unkC = hits;
    D_800A7AA8.stages[kind].unk10 = percent;
    D_800A7AA8.stages[kind].unk14 = hitScore;
    D_800A7AA8.stages[kind].accuracy = accuracy;
    D_800A7AA8.stages[kind].unk1C = rank;
    D_800A7AA8.stages[kind].unk20 = score;
}

/* the score of the stage that has just ended */
void func_800462C8(StageClock *arg0)
{
    StageScore *score = func_8007A198(arg0, sizeof(StageScore), func_80046754, func_80046EB8, 0);

    score->play.time = arg0->time;
    setTime(score->play);
    score->hitRate = func_80057258();
    score->percent = score->hitRate / 100;
    if (score->percent <= HIT_RANGE.worst)
    {
        score->hitScore = 0;
    }
    else if (score->percent >= HIT_RANGE.best)
    {
        score->hitScore = 0x1000;
    }
    else
    {
        score->hitScore = fraction(HIT_RANGE.best - HIT_RANGE.worst, score->percent - HIT_RANGE.worst);
    }
    if (score->play.time >= TIME_RANGE.worst)
    {
        score->timeRate = 0;
    }
    else if (score->play.time <= TIME_RANGE.best)
    {
        score->timeRate = 0x1000;
    }
    else
    {
        score->timeRate = fraction(TIME_RANGE.best - TIME_RANGE.worst, score->play.time - TIME_RANGE.worst);
    }
    score->accuracy = 0x1000;
    score->accuracy = score->accuracy * score->hitScore >> 12;
    score->accuracy = score->accuracy * score->timeRate >> 12;
    if (score->accuracy >= 0xE67)
    {
        score->rank = 0;
    }
    else if (score->accuracy >= 0xB34)
    {
        score->rank = 1;
    }
    else if (score->accuracy >= 0x667)
    {
        score->rank = 2;
    }
    else if (score->accuracy >= 0x334)
    {
        score->rank = 3;
    }
    else
    {
        score->rank = 4;
    }
    score->unk1C = 0;
    score->unk20 = 0;
    score->unk24 = 0;
    score->unk28 = 0;
    score->unk2C = 0;
    score->unk30 = 0;
    score->bonus = getBonus(D_800A7C30.unk4, score->rank);
    if (D_800A7940.unk10 == 0)
    {
        setResult(D_8009C048.unk0, getStageKind(D_800A7C30.unk0), score->play.time, score->timeRate,
                  D_800A7940.unkA, D_800A7940.unkC, score->percent, score->hitScore, score->accuracy,
                  score->rank);
    }
}

static __inline__ void winScore(s32 score)
{
    D_8009C048.unk4 = 1;
    D_8009C048.unk0 += score;
}

static __inline__ s32 isRewarded(ResultText *arg0)
{
    return D_800A7940.unk10 == 0 && (u32) arg0->time < 3 && (u32) D_800A7EE0.index < 8;
}

static __inline__ void addTotal(ResultText *arg0, s32 score)
{
    arg0->total += score;
}

/* shows the results of a stage one after another */
void func_80046754(ResultText *arg0)
{
    s32 last;

    switch (arg0->state)
    {
    case 0:
        arg0->timer = 0x2D;
        arg0->state++;
        func_800477AC(arg0, &D_80013848,
                      packPos(0xA0 - (u32) (strlen(D_80097108[D_800A7D90.stage]) * 13) / 2, 0x28),
                      D_80097108[D_800A7D90.stage]);
    case 1:
        if (--arg0->timer < 0)
        {
            func_800477AC(arg0, &D_8001385C, 0x480030, D_80096BE4[D_800A7D90.stage]);
            arg0->timer = 0x1E;
            arg0->state++;
        }
        break;
    case 2:
        if (--arg0->timer < 0)
        {
            func_800477AC(arg0, &D_8001385C, 0x600030, D_80097124[D_800A7D90.stage]);
            arg0->showScore = 1;
            arg0->timer = 0x1E;
            arg0->state++;
        }
        break;
    case 3:
        if (--arg0->timer < 0)
        {
            arg0->showAccuracy = 1;
            func_800477AC(arg0, &D_8001385C, 0x780030, D_80097140[D_800A7D90.stage]);
            arg0->timer = 0x1E;
            arg0->state++;
        }
        break;
    case 4:
        if (--arg0->timer < 0)
        {
            arg0->showTime = 1;
            arg0->timer = 0xF;
            arg0->state++;
        }
        break;
    case 5:
        if (--arg0->timer < 0)
        {
            if (isRewarded(arg0))
            {
                last = D_800A7EB8.unk24;
                func_800562F4();
                showText(&D_80013870, 0x61, 0x90, D_80097920[D_800A7D90.stage]);
                if (last == 0 && D_800A7EB8.unk24 != 0)
                {
                    playSoundB(4, 0xA);
                }
                else
                {
                    playSoundB(4, 0xD);
                }
            }
            arg0->timer = 0x1E;
            arg0->state++;
        }
        break;
    case 6:
        if (--arg0->timer < 0)
        {
            if (isRewarded(arg0))
            {
                func_80073478(D_8009C064, &D_8009C064->pos, (Obj_80073478_2 *) &D_80013884);
            }
            arg0->timer = 0x1E;
            arg0->state++;
        }
        break;
    case 7:
        if (--arg0->timer < 0)
        {
            arg0->timer = 0xF;
            arg0->state++;
        }
        break;
    case 8:
        if (--arg0->timer < 0)
        {
            if (D_800A7940.unk10 == 0 && getStageKind(D_800A7C30.unk0) != 8)
            {
                playSoundB(4, 9);
            }
            arg0->timer = 0xF;
            arg0->state++;
        }
        break;
    case 9:
        if (--arg0->timer < 0)
        {
            func_800477AC(arg0, &D_80013890, 0x900030, D_80097194[D_800A7D90.stage]);
            arg0->timer = 0x2D;
            arg0->state++;
        }
        break;
    case 10:
        if (--arg0->timer < 0)
        {
            arg0->showTotal = 1;
            winScore(arg0->total);
            if (D_800A7D90.unk0 != 0)
            {
                playSoundB(3, 2);
            }
            arg0->timer = 0x1E;
            arg0->state++;
        }
        break;
    case 11:
        if (--arg0->timer < 0)
        {
            func_80027BF4(0);
            if (D_800A7C30.unk4 != 0)
            {
                addTotal(arg0, D_800A7EB8.unk4 * 8);
                winScore(D_800A7EB8.unk4 * 8);
            }
            else
            {
                addTotal(arg0, D_800A7EB8.unk4 * 4);
                winScore(D_800A7EB8.unk4 * 4);
            }
            if (D_800A7D90.unk0 != 0)
            {
                playSoundB(3, 2);
            }
            arg0->timer = 0x1E;
            arg0->state++;
        }
        break;
    case 12:
        if (--arg0->timer < 0)
        {
            if (D_800A7EB8.unk24 != 0)
            {
                func_80027BF4(1);
                if (D_800A7C30.unk4 != 0)
                {
                    addTotal(arg0, D_800A7EB8.unkC * 2);
                    winScore(D_800A7EB8.unkC * 2);
                }
                else
                {
                    addTotal(arg0, D_800A7EB8.unkC);
                    winScore(D_800A7EB8.unkC);
                }
                if (D_800A7D90.unk0 != 0)
                {
                    playSoundB(3, 2);
                }
            }
            arg0->timer = 0x1E;
            arg0->state++;
        }
        break;
    case 13:
        if (--arg0->timer < 0)
        {
            if (D_800A7940.unk10 == 0)
            {
                func_80056088();
            }
            arg0->state++;
        }
        break;
    case 14:
        break;
    }
}

void func_80046EB8(ResultText *arg0)
{
    char **name;

    if (D_800A7D90.unk0 == 0)
    {
        return;
    }
    if (arg0->showScore != 0)
    {
        func_8003D3B8();
        func_8003D22C(1, 0);
        func_8003D2EC(0xE0E0E0);
        func_8003D194(0xB8, 0x48);
        func_8003CAE0(D_800138A4, arg0->unk4, arg0->unk8, arg0->unkC);
        func_8003D22C(0, 0);
        func_8003D1C4(0, 7);
        func_8003D2EC(0xC0C0C0);
        func_8003CAE0("(%dpts)", arg0->scoreRate * 100 >> 12);
        func_8003D410();
    }
    if (arg0->showAccuracy != 0)
    {
        func_8003D3B8();
        func_8003D22C(1, 0);
        func_8003D2EC(0xC0C0C0);
        func_8003D194(0xB8, 0x60);
        func_8003CAE0("%d%%", arg0->accuracy >> 12);
        func_8003D22C(0, 0);
        func_8003D3B8();
        func_8003D2EC(0xC0C0C0);
        func_8003CAE0("(%d/%d)", D_800A7940.unkC, D_800A7940.unkA);
        func_8003D410();
        func_8003D1C4(0, 8);
        func_8003D2EC(0xC0C0C0);
        func_8003CAE0("(%dpts)", arg0->accuracyRate * 100 >> 12);
        func_8003D410();
    }
    if (arg0->showTime != 0)
    {
        func_8003D3B8();
        func_8003D22C(1, 0);
        func_8003D2EC(0xE0E0E0);
        func_8003D194(0xB8, 0x78);
        name = &D_800971B0[D_800A7D90.stage];
        func_8003CAE0("%s %c", *name, (u8) func_80025B9C(arg0->time));
        func_8003D22C(0, 0);
        func_8003D1C4(0, 7);
        func_8003D2EC(0xC0C0C0);
        func_8003CAE0("(%dpts)", arg0->timeRate * 100 >> 12);
        func_8003D410();
    }
    if (arg0->showTotal != 0)
    {
        func_8003D3B8();
        func_8003D22C(1, 0);
        func_8003D2EC(0xE0E0E0);
        func_8003D194(0xB8, 0x90);
        func_8003CAE0("%05d", arg0->total);
        func_8003D410();
    }
    if (D_800A7940.unk1C != 0)
    {
        func_8003D3B8();
        func_8003D22C(0, 0);
        func_8003D2EC(0x48C9);
        func_8003D194(0xA0 - strlen(D_80097D48[D_800A7D90.stage]) * 4, 0xA8);
        func_8003CED8((s32) D_80097D48[D_800A7D90.stage]);
        func_8003D410();
    }
}

void func_80047214(FailMenu *arg0)
{
    if (arg0->timer >= 0)
    {
        return;
    }
    if (arg0->timer > -30)
    {
        arg0->timer--;
        return;
    }
    arg0->angle += 0x8888888;
    arg0->light = (getSine(arg0->angle) + 0x1000) / 2;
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
            func_80057378(4);
            playSoundB(8, 1);
            TASK(arg0)->update = 0;
            return;
        case 1:
            func_80056184();
            D_8009C048.unk0 = 0;
            D_800A7940.unk6 = 1;
            break;
        case 2:
            func_80057378(5);
            playSoundB(8, 1);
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
        func_8003D2EC(0x404040);
    }
    func_8003D194(0x6A, 0x80);
    func_8003CAE0(D_800970B4[D_800A7D90.stage]);
    if (arg0->cursor == 1)
    {
        func_8003D2EC(func_80079AF4(0xC0C0C0, 0xC0FFFF, arg0->light));
    }
    else
    {
        func_8003D2EC(0x404040);
    }
    func_8003D194(0x6A, 0x90);
    func_8003CAE0(D_8009715C[D_800A7D90.stage]);
    if (arg0->cursor == 2)
    {
        func_8003D2EC(func_80079AF4(0xC0C0C0, 0xC0FFFF, arg0->light));
    }
    else
    {
        func_8003D2EC(0x404040);
    }
    func_8003D194(0x8E, 0xA0);
    func_8003CAE0(D_80097178[D_800A7D90.stage]);
    func_8003D410();
    func_80037178(2, 0x90, 0xB0, 1);
}

void func_80047714(void *arg0)
{
    Obj_80047714 *obj = func_8007A198(arg0, 0x10, func_80047784, func_80047214, 0);

    obj->timer = 2;
    obj->unk0 = 0;
    obj->unk4 = 0;
    obj->unk8 = 0;
    if (D_800A7940.unk18 == 0)
    {
        func_800579BC(obj, D_800138B4);
    }
    func_80076CD4();
}

void func_80047784(Obj_80047714 *arg0)
{
    if (--arg0->timer < 0)
    {
        D_800A7940.unk8 = 1;
    }
}
