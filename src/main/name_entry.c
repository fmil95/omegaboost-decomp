#include "common.h"
#include "name_entry.h"
#include "draw2d.h"
#include "globals.h"
#include "math.h"
#include "messages.h"
#include "ranking.h"
#include "results.h"
#include "stage_flow.h"
#include "text.h"
#include "helpers.h"
#include "debug.h"
#include "debug_matrix.h"

const MapPoint D_800127C4[37] = {
    { 65, 80, 96 },   { 66, 100, 96 },  { 67, 120, 96 },  { 68, 140, 96 },  { 69, 160, 96 },
    { 70, 180, 96 },  { 71, 200, 96 },  { 72, 220, 96 },  { 73, 240, 96 },  { 74, 260, 96 },
    { 75, 80, 116 },  { 76, 100, 116 }, { 77, 120, 116 }, { 78, 140, 116 }, { 79, 160, 116 },
    { 80, 180, 116 }, { 81, 200, 116 }, { 82, 220, 116 }, { 83, 240, 116 }, { 84, 260, 116 },
    { 85, 80, 136 },  { 86, 100, 136 }, { 87, 120, 136 }, { 88, 140, 136 }, { 89, 160, 136 },
    { 90, 180, 136 }, { 46, 200, 136 }, { 48, 80, 156 },  { 49, 100, 156 }, { 50, 120, 156 },
    { 51, 140, 156 }, { 52, 160, 156 }, { 53, 180, 156 }, { 54, 200, 156 }, { 55, 220, 156 },
    { 56, 240, 156 }, { 57, 260, 156 },
};

const Pair97E20 D_80012980 = { 0xE1000200, 0x62000000, 2 };

/* a spring is kept in a Vec3: x is the force, y the speed and z the position */
#define springSet(spring, value) \
    { \
        s32 v = value; \
        (spring).x = 0; \
        (spring).y = 0; \
        (spring).z = v; \
    }

#define springStep(spring, factor) \
    { \
        s32 speed; \
        s32 slowed; \
\
        speed = (spring).y + (spring).x; \
        slowed = speed - scaleFixed(speed, factor); \
        (spring).x = 0; \
        (spring).y = slowed; \
        (spring).z += slowed >> 12; \
    }

static __inline__ void setSpring(Vec3 *spring, s32 value)
{
    spring->x = 0;
    spring->y = 0;
    spring->z = value;
}

#define springFloor(spring, min) \
    if (isBelow((spring).z, min)) \
    { \
        (spring).z = min; \
        (spring).y = 0; \
        (spring).x = 0; \
    }

#define springCeil(spring, max) \
    if (isAbove((spring).z, max)) \
    { \
        (spring).z = max; \
        (spring).y = 0; \
        (spring).x = 0; \
    }

static __inline__ s32 isBelow(s32 value, s32 min)
{
    return value < min;
}

static __inline__ s32 isAbove(s32 value, s32 max)
{
    return value > max;
}

static __inline__ void finishName(MapCursor *arg0, u8 *name)
{
    arg0->unk1E8 = 0;
    func_80035B28(name);
    setMode(6);
    func_80057378(7);
}

static __inline__ void fadePoint(Vec3 *point)
{
    s32 speed;
    s32 slowed;

    springPull(*point, 0x14);
    speed = point->y + point->x;
    slowed = speed - scaleFixed(speed, 0x28);
    point->x = 0;
    point->z += slowed >> 12;
    point->y = slowed;
    springFloor(*point, 0);
    springCeil(*point, 0x1000);
}

/* the player writes a name of three letters */
void func_80034CD8(MapCursor *arg0)
{
    s32 moved = 0;
    s32 nearest;
    s32 i;

    if (arg0->unk1E8 == 0)
    {
        return;
    }
    nearest = func_80035A24(arg0);
    setSpring(&arg0->points[nearest], 0x1000);
    if (arg0->length != 3)
    {
        if (isPadHeld(0x1000))
        {
            arg0->y.x -= 0x1638E38;
            moved = 1;
        }
        if (isPadHeld(0x4000))
        {
            arg0->y.x += 0x1638E38;
            moved = 1;
        }
        if (isPadHeld(0x8000))
        {
            arg0->x.x -= 0x1638E38;
            moved = 1;
        }
        if (isPadHeld(0x2000))
        {
            arg0->x.x += 0x1638E38;
            moved = 1;
        }
    }
    if (((D_8009C590[0].buttons[0] << 8 | D_8009C590[0].buttons[1]) & 0x60) &&
        !((D_8009C5A0[0].buttons[0] << 8 | D_8009C5A0[0].buttons[1]) & 0x60))
    {
        if (arg0->length < 3)
        {
            func_8008B910(D_800A7C20.banks[0], 8, 0);
            arg0->name[arg0->length] = D_800127C4[nearest].unk0;
        }
        arg0->length++;
        if (arg0->length >= 4)
        {
            func_8008B910(D_800A7C20.banks[0], 1, 3);
            finishName(arg0, arg0->name);
        }
    }
    if (((D_8009C590[0].buttons[0] << 8 | D_8009C590[0].buttons[1]) & 0x800) &&
        !((D_8009C5A0[0].buttons[0] << 8 | D_8009C5A0[0].buttons[1]) & 0x800))
    {
        u8 *name = arg0->name;

        if ((*(s32 *) name & 0xFFFFFF) == 0x202020)
        {
            arg0->name[0] = 'A';
            arg0->name[1] = 'B';
            arg0->name[2] = 'C';
        }
        func_8008B910(D_800A7C20.banks[0], 1, 3);
        finishName(arg0, name);
    }
    if (((D_8009C590[0].buttons[0] << 8 | D_8009C590[0].buttons[1]) & 0x90) &&
        !((D_8009C5A0[0].buttons[0] << 8 | D_8009C5A0[0].buttons[1]) & 0x90))
    {
        arg0->length--;
        if (arg0->length < 0)
        {
            arg0->length = 0;
        }
        else
        {
            func_8008B910(D_800A7C20.banks[0], 1, 1);
            arg0->name[arg0->length] = ' ';
        }
    }
    if (moved)
    {
        arg0->unk1EC = 4;
    }
    else if (arg0->unk1EC > 0)
    {
        arg0->unk1EC--;
    }
    if (arg0->unk1EC <= 0)
    {
        if (arg0->stop == NULL)
        {
            const MapPoint *points = D_800127C4;

            arg0->stop = &points[nearest];
        }
        springSet(arg0->x, arg0->stop->x << 12);
        springSet(arg0->y, arg0->stop->y << 12);
    }
    else
    {
        springStep(arg0->x, 0x147);
        arg0->stop = NULL;
        springStep(arg0->y, 0x147);
    }
    springFloor(arg0->x, 0x48000);
    springCeil(arg0->x, 0x10C000);
    springFloor(arg0->y, 0x58000);
    springCeil(arg0->y, 0xA4000);
    for (i = 0; i < 37; i++)
    {
        fadePoint(&arg0->points[i]);
    }
    arg0->unk24 += 0x8888888;
    arg0->unk28 += 0x4444444;
}

static __inline__ s32 getGlowColor(s32 from, s32 to, u32 angle)
{
    return func_80079AF4(from, to, (getSine(angle) + 0x1000) / 2);
}

static __inline__ s32 countDigits(s32 value)
{
    s32 count = 0;

    while (value > 0)
    {
        value /= 10;
        count++;
    }
    return count;
}

static __inline__ void drawMarker(const Pair97E20 *image, s16 x, s32 y, s32 width, s32 height)
{
    func_80037114((void *) image, (y << 16) | (x & 0xFFFF), (height << 16) | (width & 0xFFFF), image->unk4);
}

static __inline__ void drawOutline(s16 x, s32 y, s32 width, s32 height, s32 color, s32 depth)
{
    func_80037080((y << 16) | (x & 0xFFFF), (height << 16) | (width & 0xFFFF), color, depth);
}

static __inline__ void drawPoint(Vec3 *point, s32 i)
{
    func_8003D2EC(func_80079AF4(0xC08080, 0x40C0FF, point->z));
    func_8003D194(D_800127C4[i].x - 8, D_800127C4[i].y - 8);
    func_8003CAE0(D_8009BB88, D_800127C4[i].unk0);
}

void func_80035404(MapCursor *arg0)
{
    s32 color;
    s32 i;

    func_8003D3B8();
    func_8003D22C(2, 0);
    func_8003D2EC(0x808080);
    func_8003D2EC(getGlowColor(0x80FF80, 0xFF8080, arg0->unk24));
    func_8003D194(0xA0 - (u32) strlen(D_80096F9C[D_800A7D90.stage]) * 13 / 2, 0x10);
    func_8003CAE0(D_80096F9C[D_800A7D90.stage]);
    func_8003D22C(1, 0);
    func_8003D2EC(0x808080);
    color = getGlowColor(0x80FFFF, 0x80C0C0, arg0->unk24);
    func_8003D2EC(color);
    func_8003D194(0xA0 - (strlen(D_80096C1C[D_800A7D90.stage]) + countDigits(D_800A7AA8.best.score)) * 5,
                  0x28);
    func_8003CAE0("%s %d", D_80096C1C[D_800A7D90.stage], D_800A7AA8.best.score);
    func_8003D22C(1, 0);
    func_8003D2EC(0x808080);
    func_8003D2EC(color);
    func_8003D194(0xA0 - func_80025900() * 9 / 2, 0x3C);
    if (D_800A7AA8.unk160 > 0)
    {
        func_8003CAE0(func_80025A84());
    }
    func_8003CAE0((const char *) func_80025A4C());
    func_8003D22C(1, 0);
    func_8003D2EC(0x808080);
    for (i = 0; i < 37; i++)
    {
        drawPoint(&arg0->points[i], i);
    }
    func_8003D22C(1, 0);
    func_8003D2EC(0x808080);
    func_8003D2EC(getGlowColor(0xC080FF, 0xFF80C0, arg0->unk28));
    func_8003D194(0x58, 0xB8);
    func_8003CAE0(D_80096FB8[D_800A7D90.stage]);
    func_8003D22C(1, 0);
    func_8003D2EC(0x808080);
    func_8003D2EC(0x40C0FF);
    func_8003D194(0xC8, 0xB8);
    func_8003CAE0(D_8009BB88, arg0->name[0]);
    func_8003D194(0xDA, 0xB8);
    func_8003CAE0(D_8009BB88, arg0->name[1]);
    func_8003D194(0xEC, 0xB8);
    func_8003CAE0(D_8009BB88, arg0->name[2]);
    if (arg0->length == 3)
    {
        func_8003D22C(0, 0);
        func_8003D2EC(0x808080);
        func_8003D2EC(0x40C0FF);
        func_8003D194(0xFE, 0xBC);
        func_8003CAE0(D_8009793C[D_800A7D90.stage]);
    }
    func_8003D410();
    if (arg0->length != 3)
    {
        drawMarker(&D_80012980, (arg0->x.z >> 12) - 11, (arg0->y.z >> 12) - 8, 0x11, 0x10);
        drawOutline((arg0->x.z >> 12) - 12, (arg0->y.z >> 12) - 9, 0x12, 0x11, 0x4C808080, 2);
    }
    color = getGlowColor(0x4C80FF80, 0x4CFF8080, arg0->unk24);
    if (arg0->length != 3)
    {
        drawOutline(arg0->length * 18 + 0xC6, 0xC6, 0x10, 1, color, 2);
    }
    else
    {
        drawOutline(0xFC, 0xC6, 0x1C, 1, color, 2);
    }
}

char D_8009BB88[4] = "%c";

static __inline__ void clearVector(Vec3 *v)
{
    v->x = 0;
    v->y = 0;
    v->z = 0;
}

void func_80035994(MapCursor *arg0)
{
    s32 i;
    s32 x, y;

    arg0->name[0] = 0x20;
    arg0->name[1] = 0x20;
    arg0->name[2] = 0x20;
    x = D_800127C4[0].x;
    y = D_800127C4[0].y;
    arg0->x.x = 0;
    arg0->x.y = 0;
    arg0->y.x = 0;
    arg0->y.y = 0;
    arg0->stop = NULL;
    arg0->name[3] = 0;
    arg0->length = 0;
    arg0->unk24 = 0;
    arg0->unk28 = 0;
    arg0->x.z = x << 12;
    arg0->y.z = y << 12;
    for (i = 0; i < 37; i++)
    {
        clearVector(&arg0->points[i]);
    }
    arg0->unk1E8 = 1;
    arg0->unk1EC = 0;
}

s32 func_80035A24(MapCursor *arg0)
{
    s32 best = 0x19000;
    s32 found = 0;
    s32 i;
    s32 x = arg0->x.z >> 12;
    s32 y = arg0->y.z >> 12;

    for (i = 0; i < 37; i++)
    {
        s32 dx = D_800127C4[i].x - x;
        s32 dy = D_800127C4[i].y - y;
        s32 distance = dx * dx + dy * dy;

        if (distance < best)
        {
            best = distance;
            found = i;
        }
    }
    return found;
}
