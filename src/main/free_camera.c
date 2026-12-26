#include "common.h"
#include "main.h"
#include "helpers.h"

const char D_80016D3C[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80016D4C[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80016D60[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80016D78[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80016D8C[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80016DA0[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

const Vec3 D_80016DB8 = { 0, 0xFFFD5556, 0 };

const Vec3 D_80016DC4 = { 0, 0x0002AAAA, 0 };

const Vec3 D_80016DD0 = { 0x0002AAAA, 0, 0 };

const Vec3 D_80016DDC = { 0xFFFD5556, 0, 0 };

const Vec3 D_80016DE8 = { 0, 0, 0x0002AAAA };

const Vec3 D_80016DF4 = { 0, 0, 0xFFFD5556 };

char D_8009BEA4[] = "(%4d)\n";

s32 D_8009BEAC[2] = { (s32)&D_8010A130, 0x00CA4587 };

#define isDown(mask) ((D_8009C590[0].buttons[0] << 8 | D_8009C590[0].buttons[1]) & (mask))

#define pushDebugCamera(step) \
    func_80079C58(&push, &step, &turn->pos); \
    (turn - 1)->accel.x += push.x; \
    (turn - 1)->accel.y += push.y; \
    (turn - 1)->accel.z += push.z;

/* the player of the replays moves the camera with the pad */
void func_80071694(void) {
    Motion *motion;

    if (isDown(4)) {
        Vec3 push;

        if (isDown(0x1000)) {
            Vec3 step = D_80016DB8;
            Motion *turn = &D_8010A130.turn;

            pushDebugCamera(step);
        }
        if (isDown(0x4000)) {
            Vec3 step = D_80016DC4;
            Motion *turn = &D_8010A130.turn;

            pushDebugCamera(step);
        }
        if (isDown(0x8000)) {
            Vec3 step = D_80016DD0;
            Motion *turn = &D_8010A130.turn;

            pushDebugCamera(step);
        }
        if (isDown(0x2000)) {
            Vec3 step = D_80016DDC;
            Motion *turn = &D_8010A130.turn;

            pushDebugCamera(step);
        }
        if (isDown(8)) {
            Vec3 step = D_80016DE8;
            Motion *turn = &D_8010A130.turn;

            pushDebugCamera(step);
        }
        if (isDown(2)) {
            Vec3 step = D_80016DF4;
            Motion *turn = &D_8010A130.turn;

            pushDebugCamera(step);
        }
    } else if (isDown(1)) {
        if (isDown(0x8000)) {
            D_8009C084 += 5;
        } else if (isDown(0x2000)) {
            D_8009C084 -= 5;
            if (D_8009C084 < 0) {
                D_8009C084 = 0;
            }
        }
        func_8003CAE0("VIEW H : %d\n", D_8009C084);
    } else if (isDown(0x1000)) {
        Motion *turn = &D_8010A130.turn;

        turn->accel.x += 0xCA4587;
    } else if (isDown(0x4000)) {
        Motion *turn = &D_8010A130.turn;

        turn->accel.x -= 0xCA4587;
    } else if (isDown(0x8000)) {
        Motion *turn = &D_8010A130.turn;

        turn->accel.y += 0xCA4587;
    } else if (isDown(0x2000)) {
        Motion *turn = &D_8010A130.turn;

        turn->accel.y -= 0xCA4587;
    } else if (isDown(0xA) == 0xA) {
        Motion *turn = &D_8010A130.turn;
        turn->accel.z += getSpring(turn->pos.z, 0xCC);
        turn->accel.x += getSpring(turn->pos.x, 0xCC);
    } else if (isDown(8)) {
        Motion *turn = &D_8010A130.turn;

        turn->accel.z += 0xCA4587;
    } else if (isDown(2)) {
        Motion *turn = &D_8010A130.turn;

        turn->accel.z -= 0xCA4587;
    }
    motion = &D_8010A130.motion;
    updateMotion(motion, 0x333);
    updateSpin(&D_8010A130.turn, 0x333);
    {
        Motion *turn = &D_8010A130.turn;

    D_800A7D18.unk0 = (turn - 1)->pos.x;
    D_800A7D18.unk4 = (turn - 1)->pos.y;
    D_800A7D18.unk8 = (turn - 1)->pos.z;
    D_800A7D18.unkC = turn->pos.x;
    D_800A7D18.unk10 = turn->pos.y;
    D_800A7D18.unk14 = turn->pos.z;
    }
}

static __inline__ void setCamera(CameraMotion *camera, s32 x, s32 y, s32 z, s32 rx, s32 ry, s32 rz) {
    camera->motion.accel.x = 0;
    camera->motion.accel.y = 0;
    camera->motion.accel.z = 0;
    camera->motion.speed.x = 0;
    camera->motion.speed.y = 0;
    camera->motion.speed.z = 0;
    camera->turn.accel.x = 0;
    camera->turn.accel.y = 0;
    camera->turn.accel.z = 0;
    camera->turn.speed.x = 0;
    camera->turn.speed.y = 0;
    camera->turn.speed.z = 0;
    camera->motion.pos.x = x;
    camera->motion.pos.y = y;
    camera->motion.pos.z = z;
    camera->turn.pos.x = rx;
    camera->turn.pos.y = ry;
    camera->turn.pos.z = rz;
}

void func_80071E4C(void) {
    setCamera(&D_8010A130, D_800A7D18.unk0, D_800A7D18.unk4, D_800A7D18.unk8, D_800A7D18.unkC, D_800A7D18.unk10,
              D_800A7D18.unk14);
}

/* resets the view: it looks backwards from the origin */
void func_80071EC0() {
    Obj18 *view = &D_800A7D18;
    s16 sine;
    s32 minusSine;
    s16 cosine;

    view->unk0 = 0;
    view->unk4 = 0;
    view->unk8 = 0;
    view->unkC = 0;
    view->unk10 = 0;
    view->unk14 = 0;
    view->unk10 = 0x80000000;
    sine = sineAt(0x80000000 >> 0x13);
    minusSine = -sineAt(0x80000000 >> 0x13);
    cosine = sineAt((0x80000000 >> 0x13) + 0x800);
    view->unk3C.x = 0x1000;
    view->unk18.m[0][0] = cosine;
    view->unk18.m[0][1] = 0;
    view->unk18.m[0][2] = sine;
    view->unk18.m[1][0] = 0;
    view->unk18.m[1][1] = 0x1000;
    view->unk18.m[1][2] = 0;
    view->unk18.m[2][0] = minusSine;
    view->unk18.m[2][1] = 0;
    view->unk18.m[2][2] = cosine;
    view->unk18.t[2] = 0;
    view->unk18.t[1] = 0;
    view->unk18.t[0] = 0;
    view->unk38 = 0;
    view->unk3C.y = 0;
    view->unk3C.z = 0x1000;
    view->unk3C.w = 0;
    view->unk4C.x = 0x1000;
    view->unk4C.y = 0;
    view->unk4C.z = 0;
    view->unk4C.w = 0;
    view->unk5C = 0;
    view->unk60 = 0;
    view->unk64 = 0;
    view->unk70 = 0;
    view->unk74 = 0;
}
