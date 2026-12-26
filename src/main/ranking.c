#include "common.h"
#include "ranking.h"
#include "globals.h"
#include "math.h"
#include "messages.h"
#include "render.h"
#include "ship_camera.h"
#include "stage_flow.h"
#include "text.h"
#include "helpers.h"
#include "debug.h"
#include "debug_matrix.h"

const HighScore D_80012A08[10] = {
    { "YAS", { 9, 2498, 10240 } }, { "TEI", { 8, 2293, 5120 } }, { "YOY", { 7, 2048, 2560 } },
    { "K  ", { 6, 1884, 1280 } },  { "ISA", { 5, 1679, 640 } },  { "HIR", { 4, 1474, 320 } },
    { "IKE", { 3, 1269, 160 } },   { "KAN", { 2, 1024, 80 } },   { "MMS", { 1, 860, 40 } },
    { "KAO", { 0, 655, 20 } },
};

char D_8009BB94[4] = "%d";

char D_8009BB98[4] = "%3d";

char D_8009BB9C[4] = "%8d";

void func_80035AA4(void)
{
    s32 i;
    s32 j;
    HighScores *scores = &D_8010A058;

    for (i = 0; i < 10; i++)
    {
        for (j = 0; j < 4; j++)
        {
            scores->entries[i].name[j] = D_80012A08[i].name[j];
        }
        scores->entries[i].result.unk0 = D_80012A08[i].result.unk0;
        scores->entries[i].result.unk4 = D_80012A08[i].result.unk4;
        scores->entries[i].result.score = D_80012A08[i].result.score;
    }
    scores->last = -1;
}

/* where a score belongs in the table, or -1 */
static __inline__ s32 findRank(void)
{
    s32 i;

    for (i = 0; i < 10; i++)
    {
        if (D_800A7BF0.unk14 >= D_8010A058.entries[i].result.score)
        {
            return i;
        }
    }
    return -1;
}

static __inline__ s32 getAverageAccuracy(void)
{
    s32 total = 0;
    s32 i;

    for (i = 0; i < 9; i++)
    {
        total += D_800A7AA8.stages[i].accuracy;
    }
    return total / 9;
}

static __inline__ void moveScores(s32 rank)
{
    s32 i;
    s32 j;

    for (i = 9; i > rank; i--)
    {
        HighScores *scores = &D_8010A058;
        for (j = 0; j < 4; j++)
        {
            scores->entries[i].name[j] = scores->entries[i - 1].name[j];
        }
        {
            HighScore *to = &scores->entries[i];
            HighScore *from = &scores->entries[i - 1];

            to->result.unk0 = from->result.unk0;
            to->result.unk4 = from->result.unk4;
            to->result.score = from->result.score;
        }
    }
}

static __inline__ void setHighScore(s32 rank, u8 *name, s32 level, s32 accuracy, s32 score)
{
    HighScores *scores = &D_8010A058;
    s32 i;

    for (i = 0; i < 4; i++)
    {
        scores->entries[rank].name[i] = name[i];
    }
    scores->entries[rank].result.unk0 = level;
    scores->entries[rank].result.unk4 = accuracy;
    scores->entries[rank].result.score = score;
    scores->last = rank;
}

/* puts the score of the game that ended in the table */
void func_80035B28(u8 *name)
{
    s32 rank = findRank();

    if (rank >= 0)
    {
        s32 level;
        s32 best;
        s32 accuracy;

        moveScores(rank);
        best = D_800A7AA8.best.rank;
        accuracy = getAverageAccuracy();
        level = best;
        setHighScore(rank, name, level, accuracy, D_800A7BF0.unk14);
    }
}

void func_80035C9C(IntroCamera *arg0)
{
    arg0->motion.accel.x += 0xB60;
    arg0->turn.accel.x += 0x102E8;
    updateSpin(&arg0->turn, 0x28);
    updateMotion(&arg0->motion, 0x28);
    func_8007897C(&arg0->pos, -0x2000, arg0->turn.pos.x, arg0->turn.pos.y);
    arg0->pos.x += arg0->motion.pos.x;
    arg0->pos.y += arg0->motion.pos.y;
    arg0->pos.z += arg0->motion.pos.z;
    D_800A7D18.unk0 = arg0->pos.x;
    D_800A7D18.unk4 = arg0->pos.y;
    D_800A7D18.unk8 = arg0->pos.z;
    D_800A7D18.unkC = arg0->turn.pos.x;
    D_800A7D18.unk10 = arg0->turn.pos.y;
    D_800A7D18.unk14 = arg0->turn.pos.z;
}

static __inline__ s16 getTableSine(u32 index)
{
    return ((SineTable *) PSX_SPAD(0x1F80039C))->sine[index];
}

static __inline__ s32 randomHeight(void)
{
    return (nextRandom() >> 16) * 0xD - 0x64000;
}

static __inline__ void initSpring(Vec3 *spring, s32 value)
{
    spring->x = 0;
    spring->y = 0;
    spring->z = value;
}

static __inline__ void setLetter(TitleLetter *letter, s32 i)
{
    u32 angle;

    if (i & 1)
    {
        initSpring(&letter->x, -0x140000);
    }
    else
    {
        initSpring(&letter->x, 0x140000);
    }
    letter->y.x = 0;
    letter->y.y = 0;
    letter->y.z = (i << 16) + randomHeight() + 0x30000;
    angle = nextRandom() >> 19;
    letter->x.y = getTableSine(angle + 0x800) * 0x1E000;
    letter->y.y = getTableSine(angle) * 0x1E000;
    letter->targetX = 0;
    letter->targetY = (i << 16) + 0x30000;
    letter->unk20 = i;
    letter->mode = 0;
    letter->state = 0;
    letter->timer = 0;
    letter->angle = nextRandom();
}

TitleScreen *func_80036054(void *arg0, s32 arg1)
{
    TitleScreen *title;
    s32 i;

    title = func_8007A198(arg0, sizeof(TitleScreen), func_80036350, func_800369FC, NULL);
    D_8009C084 = 0x100;
    title->unk0 = 0xE0;
    for (i = 0; i < 10; i++)
    {
        setLetter(&title->letters[i], i);
    }
    clearVec3(title->unk20C);
    title->unk218 = arg1;
    title->angle = 0;
    clearVec3(title->camera.motion.accel);
    clearVec3(title->camera.motion.speed);
    clearVec3(title->camera.motion.pos);
    clearVec3(title->camera.turn.accel);
    clearVec3(title->camera.turn.speed);
    clearVec3(title->camera.turn.pos);
    func_8007897C(&title->camera.pos, -0x2000, title->camera.turn.pos.x, title->camera.turn.pos.y);
    title->camera.pos.x += title->camera.motion.pos.x;
    title->camera.pos.y += title->camera.motion.pos.y;
    title->camera.pos.z += title->camera.motion.pos.z;
    func_80063D70(title);
    func_80063D70(title);
    func_80063D70(title);
    func_80063D70(title);
    func_80063D70(title);
    func_80063D70(title);
    func_80063D70(title);
    func_80063D70(title);
    func_80063D70(title);
    func_80063D70(title);
    func_80063D70(title);
    func_80063D70(title);
    func_80063D70(title);
    func_80063D70(title);
    func_80063D70(title);
    func_80063D70(title);
    return title;
}

#ifdef NON_MATCHING
/* Equivalent, but not matching: registers differ and three extra copies are made */
static __inline__ void moveFree(Vec3 *spring)
{
    spring->y += spring->x;
    spring->x = 0;
    spring->z += spring->y >> 12;
}

static __inline__ void updateLetter(TitleLetter *letter)
{
    switch (letter->mode)
    {
    case 0:
        break;
    case 1:
        pullSpringTo(&letter->x, letter->targetX, 0x28);
        pullSpringTo(&letter->y, letter->targetY, 0x28);
        springMove(letter->x, 0x147);
        springMove(letter->y, 0x147);
        break;
    case 2:
        switch (letter->state)
        {
        case 0:
            letter->state = 1;
            letter->timer = 0x1E;
        case 1:
            pullSpringTo(&letter->x, letter->targetX, 0xA3);
            pullSpringTo(&letter->y, letter->targetY, 0xA3);
            springMove(letter->x, 0x333);
            springMove(letter->y, 0x333);
            if (--letter->timer < 0)
            {
                letter->state++;
            }
            break;
        case 2:
            letter->x.x = 0;
            letter->x.y = 0;
            letter->x.z = letter->targetX;
            letter->y.x = 0;
            letter->y.y = 0;
            letter->y.z = letter->targetY;
            break;
        }
        break;
    case 3:
        switch (letter->state)
        {
        case 0:
        {
            u32 angle = nextRandom();

            letter->x.x += getCosine(angle) << 15;
            letter->y.x += getSine(angle) << 15;
            letter->state++;
        }
        case 1:
            moveFree(&letter->x);
            moveFree(&letter->y);
            break;
        }
        break;
    }
    letter->angle += 0xCCCCCCC - (nextRandom() >> 16) * 0x444;
}

void func_80036350(TitleScreen *arg0)
{
    s32 i;

    func_80036724((ScoreScreen *) arg0);
    for (i = 0; i < 10; i++)
    {
        updateLetter(&arg0->letters[i]);
    }
    arg0->angle += 0xCCCCCCC;
    func_80035C9C(&arg0->camera);
}
#else
INCLUDE_ASM("asm/nonmatchings/main/ranking", func_80036350);
#endif

static __inline__ void setLine(ScoreLine *line, s32 state)
{
    line->state = state;
    line->timer = 0;
}

void func_80036724(ScoreScreen *arg0)
{
    s32 i;

    switch (arg0->state)
    {
    case 0:
        arg0->state = 1;
        arg0->timer = 0x3C;
        arg0->x = 0xE0;
    case 1:
        if (--arg0->timer < 0)
        {
            arg0->state++;
        }
        break;
    case 2:
        arg0->x -= 4;
        if (arg0->x < 0xD)
        {
            arg0->x = 0xC;
            arg0->timer = 0x3C;
            arg0->state++;
            for (i = 0; i < 10; i++)
            {
                setLine(&arg0->lines[i], 1);
            }
        }
        break;
    case 3:
        if (--arg0->timer < 0)
        {
            arg0->timer = 0x258;
            arg0->state++;
            for (i = 0; i < 10; i++)
            {
                setLine(&arg0->lines[i], 2);
            }
        }
        break;
    case 4:
        if (--arg0->timer < 0)
        {
            if (arg0->unk218 == 0)
            {
                arg0->leaving = 1;
            }
        }
        break;
    case 100:
        arg0->x -= 8;
        if (--arg0->timer < 0)
        {
            if (arg0->unk218 == 0)
            {
                func_80057378(7);
            }
            TASK(arg0)->update = 0;
            return;
        }
        break;
    }
    if (((D_8009C590[0].buttons[0] << 8 | D_8009C590[0].buttons[1]) & 0x8F0) &&
        !((D_8009C5A0[0].buttons[0] << 8 | D_8009C5A0[0].buttons[1]) & 0x8F0))
    {
        if (arg0->state < 4)
        {
            arg0->x = 0xC;
            arg0->state = 4;
            arg0->timer = 0x258;
            for (i = 0; i < 10; i++)
            {
                setLine(&arg0->lines[i], 2);
            }
        }
        else
        {
            arg0->leaving = 1;
        }
    }
    if (arg0->leaving != 0 && arg0->state != 100)
    {
        arg0->state = 100;
        arg0->timer = 0x1E;
        for (i = 0; i < 10; i++)
        {
            setLine(&arg0->lines[i], 3);
        }
    }
}

static __inline__ void drawScoreLine(ScoreLine *line)
{
    s32 last = D_8010A058.last;
    HighScore *entry = &D_8010A058.entries[line->rank];
    s32 color;
    s32 light;

    if (line->x >> 12 > 0x140)
    {
        return;
    }
    if (line->x >> 12 < -0x140)
    {
        return;
    }
    if (line->y >> 12 > 0xE0)
    {
        return;
    }
    if (line->y >> 12 < -0x10)
    {
        return;
    }
    func_8003D3B8();
    light = (getSine(line->angle) + 0x1000) / 2;
    if (last != line->rank)
    {
        color = func_80079AF4(0x806060, 0x608060, light);
    }
    else
    {
        color = func_80079AF4(0x80FFFF, 0xFF80FF, light);
    }
    func_8003D2EC(0x808080);
    func_8003D2EC(color);
    func_8003D22C(1, 0);
    if (line->rank != 9)
    {
        func_8003D194((line->x >> 12) + 0x30, line->y >> 12);
    }
    else
    {
        func_8003D194((line->x >> 12) + 0x28, line->y >> 12);
    }
    func_8003CAE0(D_8009BB94, line->rank + 1);
    if (entry->result.unk0 == 9)
    {
        func_8003D194((line->x >> 12) + 0x4C, line->y >> 12);
        func_8003CAE0(D_80097974[D_800A7D90.stage]);
    }
    else
    {
        func_8003D194((line->x >> 12) + 0x5C, line->y >> 12);
        func_8003CAE0(D_8009BB94, entry->result.unk0 + 1);
    }
    func_8003D194((line->x >> 12) + 0x78, line->y >> 12);
    func_8003CAE0(D_8009BB98, entry->result.unk4 * 100 / 4096);
    func_8003D22C(1, 0);
    func_8003D194((line->x >> 12) + 0xA0, line->y >> 12);
    func_8003CAE0(D_8009BB9C, entry->result.score);
    func_8003D22C(1, 0);
    func_8003D194((line->x >> 12) + 0x100, line->y >> 12);
    func_8003CAE0(entry->name);
    func_8003D410();
}

void func_800369FC(ScoreScreen *arg0)
{
    s32 color;
    s32 i;

    func_8003D3B8();
    color = func_80079AF4(0xC0C080, 0x80C0C0, (getSine(arg0->angle) + 0x1000) / 2);
    func_8003D2EC(0x808080);
    func_8003D194(0x73, arg0->x);
    func_8003D2EC(color);
    func_8003D22C(2, 0);
    func_8003CAE0(D_80096FD4[D_800A7D90.stage]);
    func_8003D22C(0, 0);
    func_8003D194(0x22, arg0->x + 0x1C);
    func_8003CAE0(D_800971B0[D_800A7D90.stage]);
    func_8003D194(0x50, arg0->x + 0x1C);
    func_8003CAE0(D_80096C8C[D_800A7D90.stage]);
    func_8003D194(0x80, arg0->x + 0x1C);
    func_8003CAE0(D_8009746C[D_800A7D90.stage]);
    func_8003D194(0xE6 - strlen(D_80096C1C[D_800A7D90.stage]) * 8, arg0->x + 0x1C);
    func_8003CAE0(D_80096C1C[D_800A7D90.stage]);
    func_8003D194(0x120 - strlen(D_80097488[D_800A7D90.stage]) * 8, arg0->x + 0x1C);
    func_8003CAE0(D_80097488[D_800A7D90.stage]);
    func_8003D410();
    for (i = 0; i < 10; i++)
    {
        drawScoreLine(&arg0->lines[i]);
    }
    func_80074B90(0x60000000);
}

s32 func_80036ED0(void)
{
    s32 i;

    for (i = 0; i < 10; i++)
    {
        if (D_800A7BF0.unk14 >= D_8010A058.entries[i].result.score)
        {
            return i;
        }
    }
    return -1;
}
