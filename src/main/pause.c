#include "common.h"
#include "pause.h"
#include "draw2d.h"
#include "globals.h"
#include "math.h"
#include "messages.h"
#include "ship_breakup.h"
#include "stage_flow.h"
#include "text.h"
#include "turn.h"
#include "helpers.h"
#include "debug.h"
#include "debug_matrix.h"

s32 D_800121E4 IN_RODATA = 0xE1000220;

s32 D_800121E8[2] IN_RODATA = { 0x60808080, 1 };

/* the angles after a turn, one that is made after the other */
static __inline__ void addAngles(s32 *x, s32 *y, s32 *z, Vec3 *angles, Vec3 *turn)
{
    MATRIX matrix;
    Vec3 unused; /* takes up stack space in the original */

    func_80078014(&matrix, angles);
    func_80078014((MATRIX *) PSX_SPAD(0x1F800320), turn);
    func_80077CE0(&matrix, (MATRIX *) PSX_SPAD(0x1F800320));
    *x = -func_8007A938(matrix.m[1][2]);
    *y = func_8007A858(matrix.m[0][2], matrix.m[2][2]);
    *z = func_8007A858(matrix.m[1][0], matrix.m[1][1]);
}

static __inline__ s32 multiply(s32 v, s32 factor)
{
    return v * factor;
}

/* as applyDrag; drag is a work vector */
#define applyDragWith(m, drag, factor) \
    { \
        Motion *_m = (m); \
\
        scaleFar(&(drag), &_m->speed, factor); \
        _m->speed.x -= (drag).x; \
        _m->speed.y -= (drag).y; \
        _m->speed.z -= (drag).z; \
        _m->pos.x += _m->speed.x >> 12; \
        _m->pos.y += _m->speed.y >> 12; \
        _m->pos.z += _m->speed.z >> 12; \
        _m->accel.x = 0; \
        _m->accel.y = 0; \
        _m->accel.z = 0; \
    }

/* adds a move to the position that is kept before a set of angles */
static __inline__ void addMove(Vec3 *angles, s32 *x, s32 *y, s32 *z)
{
    *x += angles[-1].x;
    *y += angles[-1].y;
    *z += angles[-1].z;
    angles[-1].x = *x;
    angles[-1].y = *y;
    angles[-1].z = *z;
}

/* the pause screen with a camera that looks around */
void func_800286EC(Obj_800A79A8 *arg0)
{
    Vec3 v;

    func_8003D3B8();
    func_8003D194(0xA0 - (u32) strlen(D_80096BAC[D_800A7D90.stage]) * 13 / 2, 0x63);
    func_8003D22C(2, 0);
    func_8003D2EC(func_80079AF4(0x808080, 0xC0FFFF, arg0->light));
    func_8003CAE0(D_80096BAC[D_800A7D90.stage]);
    func_8003D410();
    switch (arg0->unk8)
    {
    case 0:
        arg0->unk8 = 1;
        stopMotion(arg0->motion);
        stopMotion(arg0->turn);
        arg0->leaving = 0;
        /* fallthrough */
    case 1:
        if (D_800A7D90.unk4[5] != 0 && (D_8009C590[0].buttons[1] & 4))
        {
            func_80079C58(&v, &arg0->motion.pos, VIEW_ANGLES);
            addMove(VIEW_ANGLES, &v.x, &v.y, &v.z);
        }
        {
            Vec3 *turn = &arg0->turn.pos;

            if (turn->x != 0 || arg0->turn.pos.y != 0)
            {
                addAngles(&v.x, &v.y, &v.z, VIEW_ANGLES, turn);
                VIEW_ANGLES->x = v.x;
                VIEW_ANGLES->y = v.y;
                VIEW_ANGLES->z = v.z;
            }
        }
        if ((D_8009C590[0].buttons[0] << 8 | D_8009C590[0].buttons[1]) & 4)
        {
            if (D_800A7D90.unk4[5] != 0)
            {
                s32 speed = 0xE38E;

                if ((D_8009C590[0].buttons[0] << 8 | D_8009C590[0].buttons[1]) & 1)
                {
                    speed = 0x471C7;
                }
                if (isPadHeld(0x8000))
                {
                    arg0->motion.accel.x += speed;
                }
                if (isPadHeld(0x2000))
                {
                    arg0->motion.accel.x -= speed;
                }
                if (isPadHeld(0x1000))
                {
                    arg0->motion.accel.y -= speed;
                }
                if (isPadHeld(0x4000))
                {
                    arg0->motion.accel.y += speed;
                }
                if ((D_8009C590[0].buttons[0] << 8 | D_8009C590[0].buttons[1]) & 8)
                {
                    arg0->motion.accel.z += speed;
                }
                if ((D_8009C590[0].buttons[0] << 8 | D_8009C590[0].buttons[1]) & 2)
                {
                    arg0->motion.accel.z -= speed;
                }
            }
        }
        else
        {
            if (isPadHeld(0x8000))
            {
                arg0->turn.accel.y += 0x6522C3;
            }
            else if (isPadHeld(0x2000))
            {
                arg0->turn.accel.y -= 0x6522C3;
            }
            if (D_800A7D90.unk4[5] != 0)
            {
                if (isPadHeld(0x1000))
                {
                    arg0->turn.accel.x += 0x6522C3;
                }
                else if (isPadHeld(0x4000))
                {
                    arg0->turn.accel.x -= 0x6522C3;
                }
            }
        }
        if (D_800A7D90.unk4[5] != 0)
        {
            if (D_8009C590[0].buttons[1] & 4)
            {
                v.x = -arg0->motion.pos.x;
                v.y = -arg0->motion.pos.y;
                v.z = -arg0->motion.pos.z;
                v.x = multiply(v.x, 0x199);
                v.y = multiply(v.y, 0x199);
                v.z = multiply(v.z, 0x199);
                arg0->motion.accel.x += v.x;
                arg0->motion.accel.y += v.y;
                arg0->motion.accel.z += v.z;
                arg0->motion.speed.x += arg0->motion.accel.x;
                arg0->motion.speed.y += arg0->motion.accel.y;
                arg0->motion.speed.z += arg0->motion.accel.z;
                applyDragWith(&arg0->motion, v, 0x666);
            }
            else
            {
                stopMotion(arg0->motion);
            }
        }
        v.x = -arg0->turn.pos.x;
        v.y = -arg0->turn.pos.y;
        v.z = -arg0->turn.pos.z;
        v.x = scaleFixed(v.x, 0x333);
        v.y = scaleFixed(v.y, 0x333);
        v.z = scaleFixed(v.z, 0x333);
        arg0->turn.accel.x += v.x;
        arg0->turn.accel.y += v.y;
        arg0->turn.accel.z += v.z;
        arg0->turn.speed.x += arg0->turn.accel.x;
        arg0->turn.speed.y += arg0->turn.accel.y;
        arg0->turn.speed.z += arg0->turn.accel.z;
        v.x = scaleFixed(arg0->turn.speed.x, 0x666);
        v.y = scaleFixed(arg0->turn.speed.y, 0x666);
        v.z = scaleFixed(arg0->turn.speed.z, 0x666);
        arg0->turn.speed.x -= v.x;
        arg0->turn.speed.y -= v.y;
        arg0->turn.speed.z -= v.z;
        arg0->turn.pos.x += arg0->turn.speed.x;
        arg0->turn.pos.y += arg0->turn.speed.y;
        arg0->turn.pos.z += arg0->turn.speed.z;
        arg0->turn.accel.x = 0;
        arg0->turn.accel.y = 0;
        arg0->turn.accel.z = 0;
        if (arg0->turn.pos.x > 0 ? arg0->turn.pos.x <= 0x1D207 : -arg0->turn.pos.x <= 0x1D207)
        {
            arg0->turn.pos.x = 0;
            arg0->turn.speed.x = 0;
        }
        if (arg0->turn.pos.y > 0 ? arg0->turn.pos.y <= 0x1D207 : -arg0->turn.pos.y <= 0x1D207)
        {
            arg0->turn.pos.y = 0;
            arg0->turn.speed.y = 0;
        }
        break;
    }
    switch ((u32) D_800A7940.unk10)
    {
    case 0:
        if ((D_8009C590[0].buttons[0] << 8 | D_8009C590[0].buttons[1]) & 0x100)
        {
            arg0->state = 1;
            arg0->unk8 = 0;
        }
        break;
    case 1:
        func_8002938C(arg0);
        break;
    case 2:
        func_80029904(arg0);
        break;
    default:
        if ((D_8009C590[0].buttons[0] << 8 | D_8009C590[0].buttons[1]) & 0x100)
        {
            arg0->state = 1;
            arg0->unk8 = 0;
        }
        break;
    }
    func_80029F88((VolumeMenu *) arg0);
}

void func_8002938C(Obj_800A79A8 *arg0)
{
    if (isPadPressed(0x1000) && arg0->leaving == 0)
    {
        if (arg0->unk4 > 0)
        {
            playSoundB(8, 0);
            arg0->unk4--;
        }
    }
    if (isPadPressed(0x4000) && arg0->leaving == 0)
    {
        if (arg0->unk4 < 2)
        {
            playSoundB(8, 0);
            arg0->unk4++;
        }
    }
    if (((D_8009C590[0].buttons[0] << 8 | D_8009C590[0].buttons[1]) & 0x60) &&
        !((D_8009C5A0[0].buttons[0] << 8 | D_8009C5A0[0].buttons[1]) & 0x60) &&
        !((D_8009C590[0].buttons[0] << 8 | D_8009C590[0].buttons[1]) & 2) && arg0->leaving == 0)
    {
        playSoundB(8, 1);
        switch (arg0->unk4)
        {
        case 0:
            func_80056250(D_800A7C30.start.unk28);
            D_800A7940.unk6 = 1;
            D_8009C048.unk0 = 0;
            D_800A7EB8.unk4 = D_800A7C30.start.unk2C;
            D_800A7EB8.unkC = D_800A7C30.start.unk30;
            break;
        case 1:
            func_80057378(4);
            arg0->leaving = 1;
            break;
        case 2:
            func_80057378(5);
            arg0->leaving = 1;
            break;
        }
    }
    func_8003D3B8();
    func_8003D22C(1, 0);
    func_8003D194(0xA0 - (u32) strlen(D_80097098[D_800A7D90.stage]) * 9 / 2, 0x80);
    if (arg0->unk4 == 0)
    {
        func_8003D2EC(func_80079AF4(0x808080, 0xC0FFFF, arg0->light));
    }
    else
    {
        func_8003D2EC(0x404040);
    }
    func_8003CAE0(D_80097098[D_800A7D90.stage]);
    if (arg0->unk4 == 1)
    {
        func_8003D2EC(func_80079AF4(0x808080, 0xC0FFFF, arg0->light));
    }
    else
    {
        func_8003D2EC(0x404040);
    }
    func_8003D194(0xA0 - (u32) strlen(D_800970B4[D_800A7D90.stage]) * 9 / 2, 0x90);
    func_8003CAE0(D_800970B4[D_800A7D90.stage]);
    if (arg0->unk4 == 2)
    {
        func_8003D2EC(func_80079AF4(0x808080, 0xC0FFFF, arg0->light));
    }
    else
    {
        func_8003D2EC(0x404040);
    }
    func_8003D194(0xA0 - (u32) strlen(D_80096EBC[D_800A7D90.stage]) * 9 / 2, 0xA0);
    func_8003CAE0(D_80096EBC[D_800A7D90.stage]);
    func_8003D410();
    func_80037178(2, 0x90, 0xB0, 1);
}

void func_80029904(Obj_800A79A8 *arg0)
{
    if (isPadPressed(0x1000) && arg0->leaving == 0)
    {
        if (arg0->unk4 > 0)
        {
            playSoundB(8, 0);
            arg0->unk4--;
        }
    }
    if (isPadPressed(0x4000) && arg0->leaving == 0)
    {
        if (arg0->unk4 <= 0)
        {
            playSoundB(8, 0);
            arg0->unk4++;
        }
    }
    if (((D_8009C590[0].buttons[0] << 8 | D_8009C590[0].buttons[1]) & 0x60) &&
        !((D_8009C5A0[0].buttons[0] << 8 | D_8009C5A0[0].buttons[1]) & 0x60) &&
        !((D_8009C590[0].buttons[0] << 8 | D_8009C590[0].buttons[1]) & 2) && arg0->leaving == 0)
    {
        playSoundB(8, 1);
        if (arg0->unk4 == 0)
        {
            func_80056184();
            D_8009C048.unk0 = 0;
            D_800A7940.unk6 = 1;
        }
        else
        {
            func_80057378(5);
            arg0->leaving = 1;
        }
    }
    func_8003D3B8();
    func_8003D22C(1, 0);
    func_8003D194(0xA0 - (u32) strlen(D_80097098[D_800A7D90.stage]) * 9 / 2, 0x80);
    if (arg0->unk4 == 0)
    {
        func_8003D2EC(func_80079AF4(0x808080, 0xC0FFFF, arg0->light));
    }
    else
    {
        func_8003D2EC(0x404040);
    }
    func_8003CAE0(D_80097098[D_800A7D90.stage]);
    if (arg0->unk4 == 1)
    {
        func_8003D2EC(func_80079AF4(0x808080, 0xC0FFFF, arg0->light));
    }
    else
    {
        func_8003D2EC(0x404040);
    }
    func_8003D194(0xA0 - (u32) strlen(D_80097290[D_800A7D90.stage]) * 9 / 2, 0x90);
    func_8003CAE0(D_80097290[D_800A7D90.stage]);
    func_8003D410();
    func_80037178(2, 0x90, 0xA0, 1);
}

void func_80029D98(Obj_800A79A8 *arg0)
{
    char text[0x20];

    func_8003D3B8();
    func_8003D22C(2, 0);
    func_8003D194(0xA0 - (u32) strlen(D_80096EBC[D_800A7D90.stage]) * 13 / 2, 0x60);
    func_8003D2EC(func_80079AF4(0x808080, 0xC0FFFF, arg0->light));
    func_8003CAE0(D_80096EBC[D_800A7D90.stage]);
    func_8003D2EC(0x20E0E0);
    func_8003D194(0xA0 - (u32) strlen(D_80096ED8[D_800A7D90.stage]) * 13 / 2, 0x80);
    func_8003CAE0(D_80096ED8[D_800A7D90.stage]);
    func_8003D410();
    func_80037178(5, 0x70, 0xA0, 1);
    if ((D_8009C590[0].buttons[1] & 0x90) && !(D_8009C5A0[0].buttons[1] & 0x90) && arg0->leaving == 0)
    {
        arg0->state = 0;
        arg0->unk8 = 0;
    }
    else if ((D_8009C590[0].buttons[1] & 0x60) && !(D_8009C5A0[0].buttons[1] & 0x60))
    {
        playSoundB(8, 1);
        func_80057378(5);
        arg0->leaving = 1;
    }
}

static __inline__ s32 isButtonRepeated(s32 button, s32 delay, s32 interval)
{
    if (D_8009C590[0].buttons[1] & button)
    {
        if (!(D_8009C5A0[0].buttons[1] & button))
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

static __inline__ s16 limitVolume(s16 volume)
{
    if (volume >= 0x80)
    {
        volume = 0x7F;
    }
    return volume;
}

static __inline__ void setBankVolume(s16 volume)
{
    func_8008AE1C(D_800A7C20.banks[0], limitVolume(volume));
    func_8008AE1C(D_800A7C20.banks[1], limitVolume(volume));
}

static __inline__ void playTest(void)
{
    if (D_800A7C20.disabled == 0)
    {
        func_8008B910(D_800A7C20.banks[0], 8, 0);
    }
}

static __inline__ void drawImage(void *image, s32 x, s32 y, s32 width, s32 height, s32 color)
{
    func_80037114(image, (y << 16) | (x & 0xFFFF), (height << 16) | (width & 0xFFFF), color);
}

/* the volume, on the lower buttons of a debug menu */
void func_80029F88(VolumeMenu *arg0)
{
    Image images[4];
    s32 i;

    if (D_800A7DA8 != 0 && (D_8009C590[0].buttons[1] & 4))
    {
        return;
    }
    if (D_8009C590[0].buttons[1] & 3)
    {
        arg0->time = 0x1E;
    }
    if (isButtonRepeated(1, 0xF, 2))
    {
        s32 volume = D_800A7E20.soundVolume;

        if (volume > 0)
        {
            volume -= 8;
            if (volume < 0)
            {
                volume = 0;
            }
            D_800A7E20.soundVolume = volume;
            setBankVolume(volume);
            playTest();
        }
    }
    if (isButtonRepeated(2, 0xF, 2))
    {
        s32 volume = D_800A7E20.soundVolume;

        if (volume < 0x80)
        {
            volume += 8;
            if (volume > 0x80)
            {
                volume = 0x80;
            }
            D_800A7E20.soundVolume = volume;
            setBankVolume(volume);
            playTest();
        }
    }
    if (arg0->time > 0)
    {
        arg0->time--;
        for (i = 0; i < 16; i++)
        {
            s32 color = i < D_800A7E20.soundVolume / 8 ? 0x48C9 : 0x808080;
            s32 x = i < 8 ? i * 5 + 0x78 : i * 5 + 0x7B;

            drawImage(&D_800121E4, x, 0x36, 3, 0xC, color | 0x60000000);
        }
        func_8003D3B8();
        func_8003D22C(1, 0);
        func_8003D2EC(0x48C9);
        func_8003D194(0x64, 0x34);
        func_8003CAE0(D_80097958[D_800A7DB4]);
        func_8003D410();
    }
}

void func_8002A388(void)
{
    D_800A79A8.angle += 0x8888888;
    D_800A79A8.light = (getSine(D_800A79A8.angle) + 0x1000) / 2;
    switch (D_800A79A8.state)
    {
    case 0:
        func_800286EC(&D_800A79A8);
        break;
    case 1:
        func_80029D98(&D_800A79A8);
        break;
    }
}
