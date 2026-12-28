#include "common.h"
#include "results.h"
#include "draw2d.h"
#include "globals.h"
#include "loader.h"
#include "math.h"
#include "messages.h"
#include "name_entry.h"
#include "ranking.h"
#include "render.h"
#include "ship.h"
#include "ship_camera.h"
#include "stage_flow.h"
#include "text.h"
#include "turn.h"
#include "helpers.h"
#include "debug.h"
#include "debug_matrix.h"

static s8 D_8009C118[32];
static char D_8009C138[16];
static Obj_8009C148 D_8009C148;

const Pair97E20 D_80011E48 = { 0xE1000220, 0x600048C9, 1 };

s32 D_8009BAC0 = 49;

s32 D_8009BAC4 = 50;

s32 D_8009BAC8 = 51;

s32 D_8009BACC = 52;

s32 D_8009BAD0 = 53;

s32 D_8009BAD4 = 54;

s32 D_8009BAD8 = 55;

s32 D_8009BADC = 56;

s32 D_8009BAE0 = 57;

s32 *D_80097DB8[17] = {
    (void *) &D_80097C4C, (void *) &D_80097C30, (void *) &D_80097C14, (void *) &D_80097BF8,
    (void *) &D_80097BDC, (void *) &D_80097BC0, (void *) &D_80097BA4, (void *) &D_80097B88,
    (void *) &D_80097B6C, (void *) &D_80097B50, (void *) &D_80097B34, (void *) &D_80097B18,
    (void *) &D_80097AFC, (void *) &D_80097AE0, (void *) &D_80097AC4, (void *) &D_80097AA8,
    (void *) &D_80097C68,
};

char *D_80097DFC[9] = {
    (void *) &D_8009BAC0, (void *) &D_8009BAC4, (void *) &D_8009BAC8,
    (void *) &D_8009BACC, (void *) &D_8009BAD0, (void *) &D_8009BAD4,
    (void *) &D_8009BAD8, (void *) &D_8009BADC, (void *) &D_8009BAE0,
};

static __inline__ s32 isCleared(s32 rank)
{
    return rank != 5 && rank != 6;
}

static __inline__ s32 countDone(Obj_800A7AA8 *results)
{
    s32 i;

    for (i = 0; i < 9; i++)
    {
        if (results->stages[i].unk0 < 0)
        {
            break;
        }
    }
    return i;
}

static __inline__ void keepAccuracy(s32 hasExtra, s32 accuracy)
{
    Obj5C *save = &D_800A7E20;

    if (accuracy > save->unk64)
    {
        save->unk64 = accuracy;
        save->unk68 = hasExtra;
    }
}

static __inline__ void setLeft(ResultScreen *screen)
{
    s32 i;

    for (i = 0; i < 9; i++)
    {
        if (D_800A7AA8.stages[i].unk0 < 0)
        {
            break;
        }
    }
    screen->left = (0xCC - i * 16) >> 1;
}

void func_80024CFC(ResultScreen *arg0)
{
    s32 unused[2]; /* only takes up room on the stack */
    s32 i;
    s32 shots;
    s32 hits;

    for (i = 0; i < 9; i++)
    {
        arg0->lines[i].time = D_800A7AA8.stages[i].unk0;
        setTime(arg0->lines[i]);
        arg0->lines[i].percent = D_800A7AA8.stages[i].unk10 * 100 >> 12;
        arg0->lines[i].rank = D_800A7AA8.stages[i].unk1C;
        if (isCleared(D_800A7AA8.stages[i].unk1C))
        {
            arg0->lines[i].unk18 = 1;
        }
        else
        {
            arg0->lines[i].unk18 = 0;
        }
        arg0->lines[i].stage = i;
    }
    arg0->total.time = 0;
    arg0->total.stage = arg0->lines[8].unk18;
    for (i = 0; i < 9; i++)
    {
        if (arg0->lines[i].time > 0)
        {
            arg0->total.time += arg0->lines[i].time;
        }
    }
    setTime(arg0->total);
    if (arg0->total.stage != 0)
    {
        shots = 0;
        hits = 0;
        for (i = 0; i < 9; i++)
        {
            if (D_800A7AA8.stages[i].unk8 >= 0)
            {
                shots += D_800A7AA8.stages[i].unk8;
            }
            if (D_800A7AA8.stages[i].unkC >= 0)
            {
                hits += D_800A7AA8.stages[i].unkC;
            }
        }
        if (shots == 0)
        {
            arg0->total.percent = 0;
        }
        else
        {
            arg0->total.percent = (hits << 12) / shots * 100 >> 12;
        }
    }
    else
    {
        arg0->total.percent = -1;
    }
    arg0->total.unk18 = 0;
    for (i = 0; i < 9; i++)
    {
        if (D_800A7AA8.stages[i].accuracy >= 0)
        {
            arg0->total.unk18 += D_800A7AA8.stages[i].accuracy;
        }
    }
    if (arg0->total.unk18 != 0)
    {
        arg0->total.unk18 /= 9;
    }
    else
    {
        arg0->total.unk18 = 0;
    }
    arg0->total.rank = arg0->total.unk18 / 256;
    if (arg0->total.rank > 0)
    {
        arg0->total.rank--;
    }
    func_80025A40(arg0->total.rank);
    arg0->state = 0;
    arg0->timer = 0;
    arg0->offset = 0xE0;
    setLeft(arg0);
    func_800579BC(func_8007A2A4(), D_80014DD4);
    do
    {
        func_800769C0(D_80011E64, 1, 0xAEF, 0);
    } while (0);
    {
        Obj_800A7AA8 *results = &D_800A7AA8;
        s32 extra;

        keepAccuracy(results->unk160 > 0, arg0->total.unk18);
        extra = CONTINUES - results->unk14C;
#ifdef PLATFORM_PC
        if (extra < 0) /* the game was started with more than the setting has now */
        {
            extra = 0;
        }
#endif
        func_8006398C(arg0->total.unk18, extra, countDone(results));
    }
}

static __inline__ void leaveMenu(s32 state, s32 task)
{
    setMenuState(state);
    D_800A7940.unk14 = task;
    D_800A7940.unk4 = 1;
}

s32 func_800251C4(Obj_8009C148 *arg0)
{
    switch (arg0->titleState)
    {
    case 0:
        arg0->titleState = 1;
        arg0->titleTimer = 0x13C680;
    case 1:
        if (arg0->titleOffset > 0)
        {
            arg0->titleOffset -= 7;
            if (arg0->titleOffset < 0)
            {
                arg0->titleOffset = 0;
            }
        }
        if (arg0->titleOffset == 0 && ((D_8009C590[0].buttons[0] << 8 | D_8009C590[0].buttons[1]) & 0x8F0) &&
            !((D_8009C5A0[0].buttons[0] << 8 | D_8009C5A0[0].buttons[1]) & 0x8F0))
        {
            arg0->titleTimer = 0;
        }
        if (((D_8009C590[0].buttons[0] << 8 | D_8009C590[0].buttons[1]) & 0x8F0) &&
            !((D_8009C5A0[0].buttons[0] << 8 | D_8009C5A0[0].buttons[1]) & 0x8F0))
        {
            arg0->titleOffset = 0;
        }
        if (--arg0->titleTimer < 0)
        {
            arg0->titleTimer = 0x21;
            arg0->titleState++;
        }
        break;
    case 2:
        if (arg0->titleOffset >= -0xDF)
        {
            arg0->titleOffset -= 7;
            if (arg0->titleOffset < -0xE0)
            {
                arg0->titleOffset = -0xE0;
            }
        }
        if (--arg0->titleTimer < 0)
        {
            if (func_80036ED0() >= 0)
            {
                return 1;
            }
            leaveMenu(1, 5);
        }
        break;
    }
    return 0;
}

static __inline__ s32 countStages(void)
{
    s32 i;

    for (i = 0; i < 9; i++)
    {
        if (D_800A7AA8.stages[i].unk0 < 0)
        {
            break;
        }
    }
    return i;
}

static __inline__ void drawImageAt(s32 x, s32 y, s32 width, s32 height, const Pair97E20 *image)
{
    func_80037114((void *) image, (y << 16) | x, (height << 16) | width, image->unk4);
}

static __inline__ s32 getLastRow(void)
{
    s32 best = -1;
    s32 i;

    for (i = CONTINUES_MOST - 1; i >= 0; i--)
    {
        if (CONTINUE_STAGES(&D_800A7AA8)[i] >= 0)
        {
            best = CONTINUE_STAGES(&D_800A7AA8)[i];
        }
    }
    return best;
}

void func_8002538C(Obj_8009C148 *arg0)
{
    char **names;
    s32 y;
    s32 i;

    func_8003D3B8();
    func_8003D22C(0, 0);
    func_8003D194(0x24, arg0->titleOffset + arg0->unk150 - 0xA);
    func_8003CAE0(D_80096C8C[D_800A7D90.stage]);
    func_8003D194(0x6C, arg0->titleOffset + arg0->unk150 - 0xA);
    func_8003CAE0(D_80096F2C[D_800A7D90.stage]);
    func_8003D194(0xB8, arg0->titleOffset + arg0->unk150 - 0xA);
    func_8003CAE0(D_80096F48[D_800A7D90.stage]);
    func_8003D194(0xFC, arg0->titleOffset + arg0->unk150 - 0xA);
    func_8003CAE0(D_80096F64[D_800A7D90.stage]);
    names = D_80097DFC;
    for (i = 0; i < 9; i++)
    {
        ResultLine *row = &arg0->lines[i];
        s32 top = arg0->titleOffset + arg0->unk150;

        if (row->time >= 0)
        {
            func_8003D22C(1, 0);
            if (row->unk18 == 0)
            {
                func_8003D2EC(0x48C9);
            }
            else if (row->stage < getLastRow())
            {
                func_8003D2EC(0x404040);
            }
            else
            {
                func_8003D2EC(0x808080);
            }
            func_8003D194(0x30, row->stage * 16 + top);
            func_8003CAE0(names[row->stage]);
            func_8003D194(0x58, row->stage * 16 + top);
            func_8003D22C(1, 0);
            func_8003CAE0("%2d:%02d.%02d", row->minutes, row->seconds, row->hundredths);
            func_8003D22C(1, 0);
            if (row->unk18 == 0)
            {
                drawImageAt(0xC0, row->stage * 16 + top + 6, 0x30, 3, &D_80011E48);
                drawImageAt(0x110, row->stage * 16 + top + 6, 0x10, 3, &D_80011E48);
            }
            else
            {
                func_8003D194(0xC0, row->stage * 16 + top);
                func_8003D22C(1, 0);
                func_8003CAE0("%3d%%", row->percent);
                func_8003D22C(1, 0);
                func_8003D194(0x110, row->stage * 16 + top);
                func_8003CAE0("%c", func_80025B9C(row->rank) & 0xFF);
            }
        }
    }
    func_8003D22C(1, 0);
    func_8003D2EC(0xE0E0E0);
    func_8003D2EC(arg0->total.stage != 0 ? 0x808080 : 0x48C9);
    y = countStages() * 16 + (arg0->titleOffset + arg0->unk150);
    func_8003D194(0x1C, y);
    func_8003CAE0(D_80096F80[D_800A7D90.stage]);
    func_8003D194(0x58, y);
    func_8003D22C(1, 0);
    func_8003CAE0("%2d:%02d.%02d", arg0->total.minutes, arg0->total.seconds, arg0->total.hundredths);
    func_8003D22C(1, 0);
    if (arg0->total.stage == 0)
    {
        drawImageAt(0xC0, y + 6, 0x30, 3, &D_80011E48);
    }
    else
    {
        func_8003D194(0xC0, y);
        func_8003D22C(1, 0);
        func_8003CAE0("%3d%%", arg0->total.percent);
        func_8003D22C(1, 0);
    }
    func_8003D22C(1, 0);
    func_8003D2EC(0xE0E0E0);
    func_8003D194(0xA0 - func_80025900() * 9 / 2, arg0->titleOffset + 0xBC);
    if (D_800A7AA8.unk160 > 0)
    {
        func_8003CAE0(func_80025A84());
    }
    func_8003CAE0((const char *) func_80025A4C());
    func_8003D1C4(0, 7);
    func_8003D22C(0, 0);
    func_8003CAE0("(%dpts)", arg0->total.unk18 * 100 / 4096);
    func_8003D410();
    func_80074B90(0x60000000);
}

char D_80011E64[16] IN_RODATA = "\\OBBGM3.XA;1";

const char D_80011E74[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80011E84[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80011E98[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80011EB0[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80011EC4[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80011ED8[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

const char D_80011EF0[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80011F00[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80011F14[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80011F2C[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80011F40[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80011F54[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

const char D_80011F6C[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80011F7C[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80011F90[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80011FA8[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80011FBC[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80011FD0[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

const u8 D_80011FE8[12] = { 0, 64, 128, 66, 25, 0, 0, 0, 45, 0, 0, 0 };

const char D_80011FF4[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80012004[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80012018[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80012030[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80012044[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80012058[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

const char D_80012070[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80012080[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80012094[] IN_RODATA = "primitive : %d, %xh\n";

const char D_800120AC[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_800120C0[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_800120D4[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

const char D_800120EC[] IN_RODATA = "(%d, %d, %d)\n";

const char D_800120FC[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80012110[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80012128[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_8001213C[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80012150[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_8009BAF8[6] = { 83, 65, 66, 67, 68, 45 };

static __inline__ char *getLabel(s32 i, s32 stage)
{
    return (char *) D_80097DB8[i][stage];
}

/* the length of the title of a stage */
s32 func_80025900(void)
{
    Obj_800A7AA8 *now = &D_800A7AA8;
    Obj_800A7AA8 *results = now;
    s32 length;

    if (now->unk160 > 0)
    {
        length = strlen(getLabel(now->unk148, D_800A7D90.stage)) + strlen(D_80097C68[D_800A7D90.stage]) + 1;
    }
    else
    {
        s32 stage = D_800A7D90.stage;

        length = strlen(getLabel(results->unk148, D_800A7D90.stage));
    }
    return length;
}

s32 func_800259CC(void)
{
    return D_800A7BF0.unk4 > 0;
}

s32 func_800259DC(void)
{
    s32 i;
    s32 value;

    if (D_800A7C30.unk4 != 0)
    {
        return 0;
    }
    i = D_800A7AA8.unk14C;
    value = CONTINUE_STAGES(&D_800A7AA8)[i];
    if (i < CONTINUES_MOST - 1 && value == CONTINUE_STAGES(&D_800A7AA8)[i + 1])
    {
        return 1;
    }
    return 0;
}

void func_80025A40(s32 arg0)
{
    D_800A7BF0.unk0 = arg0;
}

s32 func_80025A4C(void)
{
    s32 i = D_800A7BF0.unk0;
    s32 stage = D_800A7D90.stage;
    s32 **rows = D_80097DB8;

    return rows[i][stage];
}

char *func_80025A84(void)
{
    char *name = D_80097C68[D_800A7D90.stage];

    sprintf(D_8009C138, D_8009BB0C, name);
    return D_8009C138;
}

u8 *func_80025AD8(s32 arg0, s32 arg1)
{
    s32 i = arg0 / 256;
    char *name;
    s32 value;

    if (i > 0)
    {
        i--;
    }
    if (arg1 != 0)
    {
        name = D_80097C68[D_800A7D90.stage];
        value = D_80097DB8[i][D_800A7D90.stage];
        sprintf(D_8009C118, "%s %s", name, value);
    }
    else
    {
        s32 stage = D_800A7D90.stage;

        sprintf(D_8009C118, "%s", D_80097DB8[i][stage]);
    }
    return D_8009C118;
}

char D_8009BB0C[4] = "%s ";

char D_8009BB10[] = "(%4d)\n";

char D_8009BB18[] = "(%4d)\n";

char D_8009BB20[] = "(%4d)\n";

char D_8009BB28[] = "(%4d)\n";

char D_8009BB30[] = "(%4d)\n";

char D_8009BB38[] = "(%4d)\n";

s32 func_80025B9C(u32 arg0)
{
    s32 ret;

    if (arg0 < 6)
    {
        ret = D_8009BAF8[arg0];
    }
    else
    {
        ret = 0x45;
    }
    return ret;
}

#ifdef NON_MATCHING
/* Equivalent, but not matching: registers differ and three instructions are missing */
static __inline__ void setView(Vec3 *pos, Matrix *matrix)
{
    D_800A7D18.unk0 = pos->x;
    D_800A7D18.unk4 = pos->y;
    D_800A7D18.unk8 = pos->z;
    *(Matrix *) &D_800A7D18.unk3C = *matrix;
    D_800A7D18.unk38 = 1;
}

void func_80025BC8(void *arg0, Vec3 *origin, Vec3 *angle, CameraPath *path)
{
    PathCamera *camera;
    Vec3 turn;
    Vec3 dir;

    if (((Controls *) D_8009C064)->unk128 == 5)
    {
        return;
    }
    camera = func_8007A198(arg0, sizeof(PathCamera), func_80025F90, func_80026184, func_8002621C);
    camera->path = path->path;
    camera->frame = 0;
    camera->count = path->count;
    camera->unkC = path->unk6;
    camera->inReplay = path->inReplay;
    camera->attached = path->attached;
    camera->origin = origin;
    camera->originAngle = angle;
    camera->offset.x = origin->x;
    camera->offset.y = origin->y;
    camera->offset.z = origin->z;
    camera->angle.x = angle->x;
    camera->angle.y = angle->y;
    camera->angle.z = angle->z;
    if (camera->attached != 0)
    {
        Vec3 *from;

        func_80079DA8(&camera->pos, (SVec4 *) &camera->path[camera->frame], camera->originAngle);
        from = camera->origin;
        camera->pos.x += from->x;
        camera->pos.y += from->y;
        camera->pos.z += from->z;
        camera->pos.z += D_8009C030->unk4C;
    }
    else
    {
        func_80079DA8(&camera->pos, (SVec4 *) &camera->path[camera->frame], &camera->angle);
        camera->pos.x += camera->offset.x;
        camera->pos.y += camera->offset.y;
        camera->pos.z += camera->offset.z;
        camera->pos.z += D_8009C030->unk4C;
    }
    func_80078014((MATRIX *) &camera->matrix, camera->attached != 0 ? camera->originAngle : &camera->angle);
    dir.x = camera->path[camera->frame].target.x - camera->path[camera->frame].pos.x;
    dir.y = camera->path[camera->frame].target.y - camera->path[camera->frame].pos.y;
    dir.z = camera->path[camera->frame].target.z - camera->path[camera->frame].pos.z;
    func_80078CBC(&turn, &dir);
    turn.z = -(camera->path[camera->frame].pos.w << 16);
    func_80078014((MATRIX *) WORK_ROTATION, &turn);
    func_80077CE0(&camera->matrix, (MATRIX *) WORK_ROTATION);
    if (D_800A7E90.unk4 == 0 || camera->inReplay != 0)
    {
        D_800A7D18.unk0 = camera->pos.x;
        D_800A7D18.unk4 = camera->pos.y;
        D_800A7D18.unk8 = camera->pos.z;
        D_800A7D18.unk3C = ((Vec4 *) &camera->matrix)[0];
        D_800A7D18.unk38 = 1;
        D_800A7D18.unk4C = ((Vec4 *) &camera->matrix)[1];
    }
    if (camera->unkC != 0)
    {
        func_800341C0((Controls *) D_8009C064, path->count);
    }
    if (D_800A7E90.unk4 == 0)
    {
        if (D_8009C034 != NULL)
        {
            D_8009C034->unk68 = 1;
        }
        D_800A7E90.unkC[0] = 0;
        D_800A7E90.unk8 = 0;
        D_800A7E90.unkC[1] = 0;
    }
    else if (camera->inReplay != 0)
    {
        s32 last;

        D_800A7DC0.unk0 = 1;
        last = D_8009C084;
        D_8009C084 = 0x100;
        camera->distance = last;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/main/results", func_80025BC8);
#endif

void func_80025F90(PathCamera *arg0)
{
    Vec3 angle;
    Vec3 dir;
    Vec3 *origin;
    Matrix *matrix;
    Vec3 *pos;

    arg0->frame++;
    if (arg0->frame >= arg0->count)
    {
        TASK(arg0)->update = 0;
        return;
    }
    D_8009C064->unk784 = 0x12C;
    pos = &arg0->pos;
    if (arg0->attached != 0)
    {
        func_80079DA8(pos, (SVec4 *) &arg0->path[arg0->frame], arg0->originAngle);
        origin = arg0->origin;
        arg0->pos.x += origin->x;
        arg0->pos.y += origin->y;
        arg0->pos.z += origin->z;
        arg0->pos.z += D_8009C030->unk4C;
    }
    else
    {
        func_80079DA8(pos, (SVec4 *) &arg0->path[arg0->frame], &arg0->angle);
        arg0->pos.x += arg0->offset.x;
        arg0->pos.y += arg0->offset.y;
        arg0->pos.z += arg0->offset.z;
        arg0->pos.z += D_8009C030->unk4C;
    }
    func_80078014((MATRIX *) &arg0->matrix, arg0->attached != 0 ? arg0->originAngle : &arg0->angle);
    dir.x = arg0->path[arg0->frame].target.x - arg0->path[arg0->frame].pos.x;
    dir.y = arg0->path[arg0->frame].target.y - arg0->path[arg0->frame].pos.y;
    dir.z = arg0->path[arg0->frame].target.z - arg0->path[arg0->frame].pos.z;
    func_80078CBC(&angle, &dir);
    matrix = &arg0->matrix;
    angle.z = -(arg0->path[arg0->frame].pos.w << 16);
    func_80078014((MATRIX *) WORK_ROTATION, &angle);
    func_80077CE0(matrix, (MATRIX *) WORK_ROTATION);
}

/* copies four words at a time */
#define copyFourWords(dst, src, a, b, c, d) \
    { \
        a = ((s32 *) (src))[0]; \
        b = ((s32 *) (src))[1]; \
        c = ((s32 *) (src))[2]; \
        d = ((s32 *) (src))[3]; \
        ((s32 *) (dst))[0] = a; \
        ((s32 *) (dst))[1] = b; \
        ((s32 *) (dst))[2] = c; \
        ((s32 *) (dst))[3] = d; \
    }

/* the camera follows a path: it looks from there, except in the attract mode */
void func_80026184(PathCamera *arg0)
{
    s32 a, b, c, d;

    if (D_800A7E90.unk4 == 0 || arg0->inReplay != 0)
    {
        D_800A7D18.unk0 = arg0->pos.x;
        D_800A7D18.unk4 = arg0->pos.y;
        D_800A7D18.unk8 = arg0->pos.z;
        copyFourWords(&D_800A7D18.unk3C, &arg0->matrix, a, b, c, d);
        copyFourWords(&D_800A7D18.unk4C, &arg0->matrix.m[4], a, b, c, d);
        D_800A7D18.unk38 = 1;
    }
}

void func_8002621C(Obj_8004EE5C *arg0)
{
    D_8009C064->unk784 = -1;
    if (D_800A7E90.unk4 == 0)
    {
        D_800A7E90.unkC[1] = 1;
        D_800A7E90.unk8 = 1;
        D_800A7E90.unkC[0] = 1;
        if (D_8009C034 != NULL)
        {
            D_8009C034->unk68 = 0;
        }
    }
    else if (arg0->unk10 != 0)
    {
        s32 next = arg0->unk64;

        D_800A7DC0.unk0 = 0;
        D_8009C084 = next;
    }
}

void func_8002628C(void)
{
    func_80024CFC((ResultScreen *) &D_8009C148);
    func_80035994(D_8009C148.unk154);
    D_8009C148.state = 0;
}

void func_800262C4(void)
{
    switch (D_8009C148.state)
    {
    case 0:
        if (func_800251C4(&D_8009C148) != 0)
        {
            D_8009C148.state = 1;
        }
        break;
    case 1:
        func_80034CD8((MapCursor *) D_8009C148.unk154);
        break;
    }
}

void func_80026328(void)
{
    switch (D_8009C148.state)
    {
    case 0:
        func_8002538C(&D_8009C148);
        break;
    case 1:
        func_80035404((MapCursor *) D_8009C148.unk154);
        break;
    }
}

#ifdef NON_MATCHING
/* Equivalent, but not matching: registers of the two turns differ */
static __inline__ s32 randomTurn(void)
{
    return ((nextRandom() >> 16) << 14) - 0x20000000;
}

static __inline__ void addPair(Pair *in, Pair *out)
{
    s32 step = in->unk0;
    s32 dy = step >> 0x10;
    s32 dx = (s16) step;
    s32 xy = out->unk0;
    s32 y = xy >> 0x10;
    s32 x;

    y += dy;
    y <<= 0x10;
    do
    {
        x = (s16) xy;
        x += dx;
    } while (0);
    out->unk0 = y | (x & 0xFFFF);
    out->unk4 = ((s16) out->unk4 + (s16) in->unk4) & 0xFFFF;
}

static __inline__ void copyPair(Pair *in, Pair *out)
{
    out->unk0 = in->unk0;
    out->unk4 = in->unk4;
}

void func_80026380(Obj_80026FD0 *obj)
{
    s32 i;

    for (i = 0; i < 4; i++)
    {
        s32 last;
        Pair *item;

        switch (obj->unk9C)
        {
        case 0:
            obj->unk9C = 1;
        case 1:
            last = obj->unk98;
            obj->unk98++;
            if (obj->unk98 >= 16)
            {
                obj->unk98 = 0;
            }
            item = &obj->items[obj->unk98];
            obj->unk4.x += randomTurn();
            obj->unk4.y += randomTurn();
            func_8007A030(item, (s16) obj->y, obj->unk4.x, obj->unk4.y);
            addPair(&obj->items[last], &obj->items[obj->unk98]);
            if (--obj->z < 0)
            {
                obj->z = 0x10;
                obj->unk9C++;
            }
            break;
        case 2:
            last = obj->unk98;
            obj->unk98++;
            if (obj->unk98 >= 16)
            {
                obj->unk98 = 0;
            }
            copyPair(&obj->items[last], &obj->items[obj->unk98]);
            if (--obj->z < 0)
            {
                TASK(obj)->update = 0;
                return;
            }
            break;
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/main/results", func_80026380);
#endif

#ifndef PLATFORM_PC
#define gte_stsz3c(r0) \
    __asm__ volatile("swc2 $17, 0(%0);swc2 $18, 4(%0);swc2 $19, 8(%0)" : : "r"(r0) : "memory")
#endif

/* notes whether a point is out of the screen */
#define checkPoint(i) \
    if (s->xy[i].vx < SCREEN_LOW(s->width) || s->xy[i].vx > SCREEN_HIGH(s->width) || s->xy[i].vy < 0 || s->xy[i].vy > s->height) \
    { \
        s->hidden[i] = 1; \
    } \
    else \
    { \
        s->hidden[i] = 0; \
    }

/* draws the tail behind an object */
void func_800265EC(Obj_80026FD0 *arg0)
{
    TailScratch *s;
    TailLine *line;
    s32 i;
    Vec3 *pos = (Vec3 *) arg0->unk0;

    pushTranslateFar(pos);
    s = (TailScratch *) PSX_SPAD(0x1F800000);
    s->shift = loadShiftedMatrix(D_8009C010);
    gte_ldv0(&arg0->items[0]);
    gte_ldv1(&arg0->items[1]);
    gte_ldv2(&arg0->items[2]);
    gte_rtpt();
    s->width = 320;
    s->height = 224;
    s->tpage = 0xE1000220;
    s->color = arg0->x;
    s->index = arg0->unk98 + 1;
    if (s->index >= 16)
    {
        s->index = 0;
    }
    for (i = 3; i < 14; i += 3)
    {
        gte_stsxy3c(&s->xy[i - 3]);
        gte_stsz3c(&s->z[i - 3]);
        gte_ldv0(&arg0->items[i]);
        gte_ldv1(&arg0->items[i + 1]);
        gte_ldv2(&arg0->items[i + 2]);
        gte_rtpt();
        checkPoint(i - 3);
        checkPoint(i - 2);
        checkPoint(i - 1);
    }
    gte_stsxy3c(&s->xy[i - 3]);
    gte_stsz3c(&s->z[i - 3]);
    checkPoint(i - 3);
    checkPoint(i - 2);
    checkPoint(i - 1);
    for (; i < 16; i++)
    {
        gte_ldv0(&arg0->items[i]);
        gte_rtps();
        gte_stsxy(&s->xy[i]);
        gte_stsz(&s->z[i]);
        checkPoint(i);
    }
    line = (TailLine *) D_8009C08C;
    for (i = 0; i < 15; i++)
    {
        s32 a;
        s32 b;
        s32 c;
        s32 d;
        s32 z;
        u8 *ot;

        s->next = s->index + 1;
        if (s->next >= 16)
        {
            s->next = 0;
        }
        if (s->hidden[s->index] != 0 || s->hidden[s->next] != 0)
        {
            s->index = s->next;
            continue;
        }
        a = s->tpage;
        b = s->color;
        c = *(s32 *) &s->xy[s->index];
        d = *(s32 *) &s->xy[s->next];
        line->tpage = a;
        line->color = b;
        line->from = c;
        line->to = d;
        s->index = s->next;
        z = s->z[s->index] << s->shift;
        toLineDepth(z);
        ot = D_8009C058 + (z * 4 + 0x90);
        addPrimFast(ot, line, 4);
        line++;
    }
    D_8009C08C = (u8 *) line;
    popMatrix();
}

static __inline__ void clearPair(Pair *pair)
{
    pair->unk0 = 0;
    pair->unk4 = 0;
}

void func_80026EC8(void *arg0, Vec3 *pos, s32 arg2)
{
    Obj_80026FD0 *obj = func_8007A198(arg0, 0xA4, func_80026380, func_800265EC, 0);
    s32 i;

    obj->unk0 = arg2;
    obj->unk4.x = nextRandom();
    obj->unk4.y = nextRandom();
    obj->unk4.z = 0;
    for (i = 0; i < 16; i++)
    {
        clearPair(&obj->items[i]);
    }
    obj->x = pos->x;
    obj->y = pos->y;
    obj->unk98 = 0;
    obj->unk9C = 0;
    obj->z = pos->z;
}

void func_80026FD0(void *arg0, Vec3 *pos, s32 arg2, Vec3 *arg3)
{
    Obj_80026FD0 *obj = func_8007A198(arg0, 0xA4, func_80026380, func_800265EC, 0);
    s32 i;

    obj->unk0 = arg2;
    obj->unk4.x = arg3->x;
    obj->unk4.y = arg3->y;
    obj->unk4.z = arg3->z;
    for (i = 0; i < 16; i++)
    {
        clearPair(&obj->items[i]);
    }
    obj->x = pos->x;
    obj->y = pos->y;
    obj->unk98 = 0;
    obj->unk9C = 0;
    obj->z = pos->z;
}

/* the members of GaugeScratch, one by one */
#define FRAME_CORNER(i) (((Vec3 *) (PSX_SPAD(0x1F800000) + (i) * 4))->x)

#define BAR_CORNER(i) (((Vec3 *) (PSX_SPAD(0x1F800010) + (i) * 4))->x)
#define BAR_X(i) (((ShortPair *) (PSX_SPAD(0x1F800010) + (i) * 4))->x)
#define BAR_Y(i) (((ShortPair *) (PSX_SPAD(0x1F800012) + (i) * 4))->x)
#define GAUGE_VALUE (((Vec3 *) PSX_SPAD(0x1F800020))->x)
#define GAUGE_MAX (((Vec3 *) PSX_SPAD(0x1F800024))->x)
#define GAUGE_SHOWN (((Vec3 *) PSX_SPAD(0x1F800028))->x)
#define SWEEP_COLOR(i) (((Vec3 *) (PSX_SPAD(0x1F80002C) + (i) * 4))->x)
#define SWEEP_CORNER(i) (((Vec3 *) (PSX_SPAD(0x1F80003C) + (i) * 4))->x)
#define SWEEP_X(i) (((ShortPair *) (PSX_SPAD(0x1F80003C) + (i) * 4))->x)
#define SWEEP_Y(i) (((ShortPair *) (PSX_SPAD(0x1F80003E) + (i) * 4))->x)

#define addGaugePrim(prim, words) \
    { \
        u8 *ot = D_8009C058; \
\
        addPrimFast(ot + 0x74, (prim), words); \
        D_8009C08C = (u8 *) ((prim) + 1); \
    }

#define drawGaugeFrame(prim, a, b, c, d) \
    { \
        *(s32 *) &(prim)->xy0 = a; \
        *(s32 *) &(prim)->xy1 = b; \
        *(s32 *) &(prim)->xy2 = c; \
        *(s32 *) &(prim)->xy3 = d; \
        *(s32 *) &(prim)->xy4 = a; \
        *(s32 *) &(prim)->color0 = 0x5CFFC080; \
        *(s32 *) &(prim)->color1 = 0x5CC0FF80; \
        *(s32 *) &(prim)->color2 = 0x5CC0FF80; \
        *(s32 *) &(prim)->color3 = 0x5CFFC080; \
        *(s32 *) &(prim)->color4 = 0x5CFFC080; \
        (prim)->end = 0x55555555; \
        addGaugePrim((prim), 11); \
    }

#define drawBar(prim, tint, a, b, c, d) \
    { \
        s32 p; \
        s32 q; \
        s32 r; \
        s32 t; \
\
        p = tint; \
        *(s32 *) &(prim)->color = p; \
        p = s->a.word; \
        q = s->b.word; \
        r = s->c.word; \
        t = s->d.word; \
        *(s32 *) &(prim)->xy0 = p; \
        *(s32 *) &(prim)->xy1 = q; \
        *(s32 *) &(prim)->xy2 = r; \
        *(s32 *) &(prim)->xy3 = t; \
        addGaugePrim((prim), 5); \
    }

#define drawLostBar(prim, tint, a, b, c, d) \
    { \
        s32 p; \
        s32 q; \
        s32 r; \
        s32 t; \
\
        *(s32 *) &(prim)->color = tint; \
        p = s->a.word; \
        q = s->b.word; \
        r = s->c.word; \
        t = s->d.word; \
        *(s32 *) &(prim)->xy0 = p; \
        *(s32 *) &(prim)->xy1 = q; \
        *(s32 *) &(prim)->xy2 = r; \
        *(s32 *) &(prim)->xy3 = t; \
        addGaugePrim((prim), 5); \
    }

static __inline__ s32 isBoostReady(Obj_800A7EB8 *boost)
{
    s32 ready = 0;

    if (boost->unkC > 0x400)
    {
        ready = boost->unk24 != 0;
    }
    return ready;
}

static __inline__ s32 getAhead(Controls *arg0, s32 x)
{
    s32 end = arg0->unk1A8 + 0x10;

    return end - x;
}

static __inline__ s32 pullToward(s32 target, s32 pos, s32 strength)
{
    s32 pull = target - pos;

    pull *= strength;
    return pull;
}

static __inline__ void setGauge(Controls *arg0, s32 pos)
{
    arg0->unk190 = 0;
    arg0->unk194 = 0;
    arg0->unk198 = pos;
}

static __inline__ void updateGauge(Controls *arg0, s32 target, s32 strength, s32 factor)
{
    s32 accel;
    s32 speed;
    s32 slowed;

    accel = arg0->unk190;
    accel += pullToward(target, arg0->unk198, strength);
    arg0->unk190 = accel;
    speed = arg0->unk194 + accel;
    slowed = speed - scaleFixed(speed, factor);
    arg0->unk190 = 0;
    arg0->unk194 = slowed;
    arg0->unk198 += slowed >> 12;
}

/* draws the shield gauge, and the boost gauge */
void func_8002709C(Controls *arg0)
{
    GaugeScratch *s;
    LostPrim *prim;
    HUD_START

    if (D_800A7E90.unkC[0] == 0 || D_800A7D90.unk0 == 0)
    {
        return;
    }
    {
        s32 width = D_800A7EB8.unk4 * 0x60 / D_800A7EB8.unk0;
        s32 shown;

        s = (GaugeScratch *) PSX_SPAD(0x1F800000);
        GAUGE_VALUE = D_800A7EB8.unk4;
        GAUGE_MAX = D_800A7EB8.unk0;
        GAUGE_SHOWN = arg0->unk198 >> 12;
        shown = GAUGE_SHOWN * 0x60 / GAUGE_MAX;
        s->frame[0].word = 0x00100010;
        FRAME_CORNER(1) = 0x00100070;
        FRAME_CORNER(2) = 0x00150075;
        FRAME_CORNER(3) = 0x00150015;
        BAR_X(0) = width + 0x10;
        BAR_Y(0) = 0x10;
        BAR_X(1) = width + 0x15;
        BAR_Y(1) = 0x15;
        BAR_X(2) = shown + 0x10;
        BAR_Y(2) = 0x10;
        BAR_X(3) = shown + 0x15;
        BAR_Y(3) = 0x15;
    }
    {
        FramePrim *prim = (FramePrim *) D_8009C08C;

        drawGaugeFrame(prim, 0x00100010, 0x00100070, 0x00150075, 0x00150015);
    }
    arg0->unk1A8 += 4;
    if (BAR_X(0) + 0x30 < arg0->unk1A8)
    {
        arg0->unk1A8 = 0;
    }
    if (arg0->unk1A8 - 0x40 < 0)
    {
        if (arg0->unk1A8 > BAR_X(0) - 0x10)
        {
            s32 from = func_80079AF4(0x3A004040, 0x3A000000, (arg0->unk1A8 << 12) / 0x40);
            s32 to = func_80079AF4(0x3A004040, 0x3A000000, (getAhead(arg0, BAR_X(0)) << 12) / 0x40);

            SWEEP_COLOR(0) = from;
            SWEEP_COLOR(1) = to;
            SWEEP_COLOR(2) = from;
            SWEEP_COLOR(3) = to;
            SWEEP_CORNER(0) = s->frame[0].word;
            SWEEP_CORNER(1) = BAR_CORNER(0);
            SWEEP_CORNER(2) = BAR_CORNER(1);
            SWEEP_CORNER(3) = FRAME_CORNER(3);
        }
        else
        {
            s32 from = func_80079AF4(0x3A004040, 0x3A000000, (arg0->unk1A8 << 12) / 0x40);
            s32 a;
            s32 b;

            SWEEP_COLOR(0) = from;
            SWEEP_COLOR(1) = 0x3A004040;
            SWEEP_COLOR(2) = from;
            SWEEP_COLOR(3) = 0x3A004040;
            SWEEP_X(1) = arg0->unk1A8 + 0x10;
            SWEEP_Y(1) = 0x10;
            a = s->frame[0].word;
            SWEEP_X(2) = arg0->unk1A8 + 0x15;
            b = FRAME_CORNER(3);
            SWEEP_CORNER(0) = a;
            SWEEP_Y(2) = 0x15;
            SWEEP_CORNER(3) = b;
        }
    }
    else if (arg0->unk1A8 < BAR_X(0) - 0x10)
    {
        SWEEP_COLOR(0) = 0x3A000000;
        SWEEP_COLOR(1) = 0x3A004040;
        SWEEP_COLOR(2) = 0x3A000000;
        SWEEP_COLOR(3) = 0x3A004040;
        SWEEP_X(0) = arg0->unk1A8 - 0x30;
        SWEEP_Y(0) = 0x10;
        SWEEP_X(1) = arg0->unk1A8 + 0x10;
        SWEEP_Y(1) = 0x10;
        SWEEP_X(2) = arg0->unk1A8 + 0x15;
        SWEEP_Y(2) = 0x15;
        SWEEP_X(3) = arg0->unk1A8 - 0x2B;
        SWEEP_Y(3) = 0x15;
    }
    else
    {
        s32 to = func_80079AF4(0x3A004040, 0x3A000000, (getAhead(arg0, BAR_X(0)) << 12) / 0x40);
        s32 a;
        s32 b;

        SWEEP_COLOR(0) = 0x3A000000;
        SWEEP_COLOR(1) = to;
        SWEEP_COLOR(2) = 0x3A000000;
        SWEEP_COLOR(3) = to;
        SWEEP_X(0) = arg0->unk1A8 - 0x30;
        SWEEP_Y(0) = 0x10;
        a = BAR_CORNER(0);
        b = BAR_CORNER(1);
        SWEEP_X(3) = arg0->unk1A8 - 0x2B;
        SWEEP_Y(3) = 0x15;
        SWEEP_CORNER(1) = a;
        SWEEP_CORNER(2) = b;
    }
    {
        SweepPrim *prim = (SweepPrim *) D_8009C08C;
        s32 a;
        s32 b;
        s32 c;
        s32 d;

        a = s->colors[0];
        b = s->colors[1];
        c = s->colors[2];
        d = s->colors[3];
        *(s32 *) &prim->color0 = a;
        *(s32 *) &prim->color1 = b;
        *(s32 *) &prim->color2 = c;
        *(s32 *) &prim->color3 = d;
        a = s->sweep[0].word;
        b = s->sweep[1].word;
        c = s->sweep[3].word;
        d = s->sweep[2].word;
        prim->tpage = 0xE1000220;
        *(s32 *) &prim->xy0 = a;
        *(s32 *) &prim->xy1 = b;
        *(s32 *) &prim->xy2 = c;
        *(s32 *) &prim->xy3 = d;
        addGaugePrim(prim, 9);
        drawBar((BarPrim *) (prim + 1), 0x2800A000, frame[0], bar[0], frame[3], bar[1]);
        if (s->shown > s->value)
        {
            drawLostBar((BarPrim *) (prim + 1) + 1, 0x280000FF, bar[0], bar[2], bar[1], bar[3]);
            if (arg0->unk19C <= 0)
            {
                updateGauge(arg0, s->value << 12, 0x28, 0x199);
            }
        }
        else
        {
            setGauge(arg0, s->value << 12);
        }
    }
    if (arg0->unk19C > 0)
    {
        arg0->unk19C--;
    }
    {
        s32 a;
        s32 b;
        s32 c;
        s32 d;

        prim = (LostPrim *) D_8009C08C;
        a = 0xE1000200;
        b = 0x2A0000FF;
        prim->tpage = a;
        *(s32 *) &prim->color = b;
        a = s->bar[2].word;
        b = s->frame[1].word;
        c = s->bar[3].word;
        d = s->frame[2].word;
        *(s32 *) &prim->xy0 = a;
        *(s32 *) &prim->xy1 = b;
        *(s32 *) &prim->xy2 = c;
        *(s32 *) &prim->xy3 = d;
        addGaugePrim(prim, 6);
    }
    if (D_800A7EB8.unk24 != 0)
    {
        s32 width = D_800A7EB8.unkC * 0x60 / D_800A7EB8.unk8;
        GaugeScratch *s;

        s = (GaugeScratch *) PSX_SPAD(0x1F800000);
        GAUGE_VALUE = D_800A7EB8.unkC;
        GAUGE_MAX = D_800A7EB8.unk8;
        BAR_X(0) = 0xB;
        BAR_Y(0) = 0xB;
        BAR_X(1) = width + 0xB;
        BAR_Y(1) = 0xB;
        BAR_X(2) = 0xE;
        BAR_Y(2) = 0xE;
        BAR_X(3) = width + 0xE;
        BAR_Y(3) = 0xE;
        s->frame[0].word = 0x000B000B;
        FRAME_CORNER(1) = 0x000B006B;
        FRAME_CORNER(2) = 0x000E006E;
        FRAME_CORNER(3) = 0x000E000E;
        drawGaugeFrame((FramePrim *) (prim + 1), 0x000B000B, 0x000B006B, 0x000E006E, 0x000E000E);
        {
            BarPrim *bar = (BarPrim *) ((FramePrim *) (prim + 1) + 1);
            s32 a;
            s32 b;
            s32 c;
            s32 d;

            if (isBoostReady(&D_800A7EB8))
            {
                arg0->unk1AC += 0x19999999;
                *(s32 *) &bar->color = func_80079AF4(0x28FF8000, 0x2880FF00,
                                                     (lookUpSine((u32) arg0->unk1AC >> 19) + 0x1000) / 2);
            }
            else
            {
                *(s32 *) &bar->color = 0x280000C0;
            }
            a = s->bar[0].word;
            b = s->bar[1].word;
            c = s->bar[2].word;
            d = s->bar[3].word;
            *(s32 *) &bar->xy0 = a;
            *(s32 *) &bar->xy1 = b;
            *(s32 *) &bar->xy2 = c;
            *(s32 *) &bar->xy3 = d;
            addGaugePrim(bar, 5);
        }
    }
    HUD_TO_LEFT
}

#define GAUGE_POS(address) (((TextPos *) (address))->x)
#define GAUGE_CORNER(address) (*(s32 *) (address))

static __inline__ void setGaugeBar(GaugeBar *bar, s32 a, s32 b, s32 c, s32 d)
{
    setWord(&bar->corners[0], a);
    setWord(&bar->corners[1], b);
    setWord(&bar->corners[2], c);
    setWord(&bar->corners[3], d);
}

/* draws how much is left of a boss */
void func_800279F8(void *arg0)
{
    BossGauge *gauge = arg0;
    GaugeBarWork *work = (GaugeBarWork *) PSX_SPAD(0x1F800000);

    if (D_800A7E90.unkC[0] != 0 && D_800A7D90.unk0 != 0)
    {
        GaugeBar *bar;
        s32 color;
        u8 *ot;

        if (gauge->kind == 0)
        {
            s32 width = D_800A7EB8.unk4 * 0x60 / D_800A7EB8.unk0;

            *(s32 *) &work->corner = 0x110011;
            GAUGE_CORNER(PSX_SPAD(0x1F80000C)) = 0x150016;
            GAUGE_POS(PSX_SPAD(0x1F800012)) = 0x10;
            GAUGE_POS(PSX_SPAD(0x1F800016)) = 0x15;
            GAUGE_POS(PSX_SPAD(0x1F800010)) = width + 0xF;
            GAUGE_POS(PSX_SPAD(0x1F800014)) = width + 0x14;
        }
        else
        {
            s32 width = D_800A7EB8.unkC * 0x60 / D_800A7EB8.unk8;

            *(s32 *) &work->corner = 0xC000C;
            GAUGE_CORNER(PSX_SPAD(0x1F80000C)) = 0xE0011;
            GAUGE_POS(PSX_SPAD(0x1F800012)) = 0xB;
            GAUGE_POS(PSX_SPAD(0x1F800016)) = 0xE;
            GAUGE_POS(PSX_SPAD(0x1F800010)) = width + 0xB;
            GAUGE_POS(PSX_SPAD(0x1F800014)) = width + 0x10;
        }
        color = func_80079AF4(0x2A000000, 0x2AFFFFFF, gauge->glow);
        bar = (GaugeBar *) D_8009C08C;
        setWord(&bar->color, color);
        bar->mode = 0xE1000240;
        setGaugeBar(bar, *(s32 *) &work->corner, *(s32 *) &work->corners[1], *(s32 *) &work->corners[0],
                    *(s32 *) &work->corners[2]);
        ot = D_8009C058;
        addPrimFast(ot + 0x70, bar, 6);
        D_8009C08C = (u8 *) (bar + 1);
    }
}

void func_80027BF4(s32 arg0)
{
    s32 *obj = func_8007A198(D_8009C064, 8, func_80027C44, func_800279F8, 0);

    obj[0] = arg0;
    obj[1] = 0x1000;
}

void func_80027C44(s32 *arg0)
{
    arg0[1] -= 0x44;
    if (arg0[1] < 0)
    {
        arg0[-4] = 0;
    }
}

#ifdef NON_MATCHING
/* Equivalent, but not matching: the primitive's words are loaded in another order */
static __inline__ void setFadeColor(FadeBand *band)
{
    band->color0 = band->color1 = 0x3A800000;
    band->color2 = band->color3 = 0x3A000000;
    band->mode = 0xE1000220;
}

static __inline__ void setFadeArea(FadeBand *band, s32 y, s32 height)
{
    band->xy0 = (y << 16) | (VIEW_LEFT & 0xFFFF);
    band->xy1 = (y << 16) | VIEW_RIGHT;
    band->xy2 = ((y + height) << 16) | (VIEW_LEFT & 0xFFFF);
    band->xy3 = ((y + height) << 16) | VIEW_RIGHT;
}

void func_80027C64(s32 *arg0)
{
    FadeBand *band = (FadeBand *) D_8009C08C;

    setFadeColor(band);
    setFadeArea(band, *arg0, 0x20);
    addPrimFast(D_8009C058 + 0x74, band, 9);
    band++;
    setFadeColor(band);
    setFadeArea(band, *arg0, -0x10);
    addPrimFast(D_8009C058 + 0x74, band, 9);
    band++;
    D_8009C08C = (u8 *) band;
}
#else
INCLUDE_ASM("asm/nonmatchings/main/results", func_80027C64);
#endif

static __inline__ void addLine(void *group, s32 y)
{
    SweepLine *line = func_8007A198(group, 4, func_80027F0C, func_80027C64, 0);

    line->y = y;
}

void func_80027D5C(Obj_80027D5C *arg0)
{
    switch (arg0->state)
    {
    case 0:
        arg0->state = 1;
        arg0->timer = 0;
    case 1:
        if (--arg0->timer < 0)
        {
            addLine(arg0, 0xE0);
            arg0->timer = ((u32) randomNumber() >> 28) + 8;
        }
        if (func_80076728() != 0)
        {
            arg0->timer = 0;
            arg0->state++;
        }
        break;
    case 2:
        if (--arg0->timer < 0)
        {
            TASK(arg0)->update = 0;
        }
        break;
    }
}

void func_80027E68(void *arg0)
{
    s32 *group = func_8007A198(arg0, 8, func_80027D5C, func_80027F74, 0);
    SweepLine *line;

    group[0] = 0;
    group[1] = 0;
    line = func_8007A198(group, 4, func_80027F0C, func_80027C64, 0);
    line->y = 0x1E;
    line = func_8007A198(group, 4, func_80027F0C, func_80027C64, 0);
    line->y = 0x96;
}

void func_80027F0C(SweepLine *line)
{
    line->y -= 7;
    if (line->y < -0x20)
    {
        TASK(line)->update = 0;
    }
}

void func_80027F34(void *arg0, s32 time)
{
    SweepLine *line = func_8007A198(arg0, 4, func_80027F0C, func_80027C64, 0);

    line->y = time;
}

void func_80027F74(void)
{
    func_80074B90(0x60000000);
}

void func_80027F94(void)
{
    func_80089C58();
    VSync(0);
    EnterCriticalSection();
    VSyncCallback(func_80084704);
    ExitCriticalSection();
    D_800A7C20.unk0 = -1;
    D_800A7C20.banks[0] = -1;
    D_800A7C20.banks[1] = -1;
    func_8008ABBC(0x7F, 0x7F);
    func_8008BBF4(1);
    func_8008A778(0x18);
    func_8008A81C(1);
    func_8008A8E0(0, 0);
    func_8008A970(0);
    func_8008AA18(0);
}

void func_80028030(void)
{
    if (D_800A7C20.banks[1] != -1)
    {
        func_8008A384(1);
        D_800A7C20.banks[1] = -1;
    }
    if (D_800A7C20.banks[0] != -1)
    {
        func_8008A384(0);
        D_800A7C20.banks[0] = -1;
    }
    EnterCriticalSection();
    VSyncCallback(0);
    ExitCriticalSection();
    func_80089E1C();
}

static __inline__ s16 getBank(s32 i)
{
    SoundState *snd = &D_800A7C20;

    return snd->banks[i];
}

static __inline__ void setBank(s32 i, s16 bank)
{
    SoundState *snd = &D_800A7C20;

    snd->banks[i] = bank;
}

s32 func_800280B4(s16 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    s16 opened;

    if (getBank(arg0) != -1)
    {
        func_8008A384(arg0);
        setBank(arg0, -1);
    }
    opened = func_8008A19C(arg3, arg2, arg1);
    if (opened == -1)
    {
        return 0;
    }
    setBank(arg0, opened);
    while (func_8008A360() != 0)
    {
    }
    D_800A7C20.unk0 = func_8008A508(opened, arg4);
    return 1;
}

s32 func_80028180(s16 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    s16 opened;

    if (getBank(arg0) != -1)
    {
        func_8008A384(arg0);
        setBank(arg0, -1);
    }
    opened = func_8008A19C(arg3, arg2, arg1);
    if (opened == -1)
    {
        return 0;
    }
    setBank(arg0, opened);
    while (func_8008A360() != 0)
    {
    }
    return 1;
}

void func_80028234(void *arg0, s16 *out)
{
    Vec3 *rel = (Vec3 *) D_8009C010->t;
    s32 shift = getVectorShift(rel);
    s32 angle;
    s32 sum;

    gte_ldir1(rel->x >> shift);
    gte_ldir2(rel->y >> shift);
    gte_ldir3(rel->z >> shift);
    gte_sqr0();
    angle = func_8007A858(rel->x, rel->z);
    sum = readMac1();
    sum += readMac2();
    sum += readMac3();
    if (sum == 0)
    {
        out[0] = 0x1000;
        out[1] = 0x1000;
    }
    else
    {
        s32 volume = func_8007A9B0(sum, 0) << shift;

        volume -= 0x1800;
        if (volume > 0x7FFF)
        {
            out[0] = 0;
            out[1] = 0;
        }
        else
        {
            s32 left;
            s32 right;

            if (volume < 0)
            {
                volume = 0xFFF;
            }
            else
            {
                volume = 0x1000 - (volume >> 3);
            }
            if (angle < 0)
            {
                left = volume;
                right = volume * lookUpSine(((u32) angle >> 19) + 0x800) >> 12;
            }
            else
            {
                left = volume * lookUpSine(((u32) angle >> 19) + 0x800) >> 12;
                right = volume;
            }
            out[0] = left;
            out[1] = right;
        }
    }
}

void func_80028400(void *arg0, s16 *out)
{
    Vec3 *pos = arg0;
    s32 angle;
    s32 shift;
    s32 sum;

    SPRITE_REL_X = pos->x - D_8009C010->t[0];
    SPRITE_REL_Y = pos->y - D_8009C010->t[1];
    SPRITE_REL_Z = pos->z - D_8009C010->t[2];
    shift = getBits(SPRITE_REL_X, SPRITE_REL_Y, SPRITE_REL_Z);
    gte_ldVXY0(((SPRITE_REL_Y >> shift) << 16) | ((SPRITE_REL_X >> shift) & 0xFFFF));
    gte_ldVZ0(SPRITE_REL_Z >> shift);
    gte_SetRotMatrix(D_8009C010);
    gte_rtv0();
    angle = func_8007A858(readMac1(), readMac3());
    gte_sqr0();
    sum = readMac1();
    sum += readMac2();
    sum += readMac3();
    if (sum == 0)
    {
        out[0] = 0x1000;
        out[1] = 0x1000;
    }
    else
    {
        s32 volume = func_8007A9B0(sum, 0) << shift;

        volume -= 0x1800;
        if (volume > 0x7FFF)
        {
            out[0] = 0;
            out[1] = 0;
        }
        else
        {
            s32 left;
            s32 right;

            if (volume < 0)
            {
                volume = 0xFFF;
            }
            else
            {
                volume = 0x1000 - (volume >> 3);
            }
            if (angle < 0)
            {
                left = volume;
                right = volume * lookUpSine(((u32) angle >> 19) + 0x800) >> 12;
            }
            else
            {
                left = volume * lookUpSine(((u32) angle >> 19) + 0x800) >> 12;
                right = volume;
            }
            out[0] = left;
            out[1] = right;
        }
    }
}

void func_80028658(Obj_80028658 *arg0)
{
    s16 volume[2];

    if (arg0->voice >= 0)
    {
        if (arg0->delay > 0)
        {
            if (!(func_8008AAC8(0) && (1 << arg0->voice)))
            {
                arg0->voice = -1;
                return;
            }
        }
        else
        {
            arg0->delay++;
            return;
        }
        func_80028234(arg0, volume);
        func_8008BD34(arg0->voice, volume[0], volume[1]);
    }
}
