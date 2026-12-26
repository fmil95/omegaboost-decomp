#include "common.h"
#include "replay_camera.h"
#include "globals.h"
#include "math.h"
#include "messages.h"
#include "text.h"
#include "turn.h"
#include "helpers.h"
#include "debug.h"
#include "debug_matrix.h"

s32 D_80013494 IN_RODATA = 0;

JTBL(jtbl_80013498);

s32 D_80097E2C[7] = { 0, 1, 2, 3, 4, 5, 9 };

void func_8003D42C(void *arg0)
{
    Obj_8003D53C *obj = func_8007A198(arg0, 0x7C, func_8003D53C, func_80040474, 0);

    obj->accel.x = 0;
    obj->accel.y = 0;
    obj->accel.z = 0;
    obj->vel.x = 0;
    obj->vel.y = 0;
    obj->vel.z = 0;
    obj->pos.x = D_8009C064->pos.x;
    obj->pos.y = D_8009C064->pos.y;
    obj->pos.z = D_8009C064->pos.z;
    D_8009C084 = 0x90;
    if (D_8009C030->unk40 != 0 && obj->pos.y < 0xC00)
    {
        obj->pos.y = 0xC00;
    }
    obj->unk50 = 0x90000;
    obj->unk54 = 0x90000;
    obj->unk24.x = 0;
    obj->unk24.y = 0;
    obj->unk24.z = 0;
    obj->unk30.x = 0;
    obj->unk30.y = 0;
    obj->unk30.z = 0;
    obj->angle.x = 0;
    obj->angle.y = 0;
    obj->angle.z = 0;
    obj->unk48 = 0;
    obj->unk4C = 0;
    obj->unk58 = 0x1800;
    obj->unk5C = 0;
    obj->unk60 = 0;
    obj->unk64 = 0;
    obj->unk68 = 0;
    obj->unk6C = 0;
    obj->unk70 = 0;
    obj->unk74 = 0;
    obj->unk78 = 0;
}

static __inline__ s32 isNearPlayer(Vec3 *pos, s32 range)
{
    Obj7F4 *player = D_8009C064;
    s32 distance = pos->x - player->pos.x;

    if (ABS2(distance) > range)
    {
        return 0;
    }
    distance = pos->y - player->pos.y;
    if (ABS2(distance) > range)
    {
        return 0;
    }
    distance = pos->z - player->pos.z;
    return ABS2(distance) <= range;
}

static __inline__ Vec3 *getViewTarget(void)
{
    if (D_800A7DC0.target != NULL)
    {
        return D_800A7DC0.target;
    }
    if (D_8009C030->unk3C != NULL)
    {
        return *D_8009C030->unk3C;
    }
    return NULL;
}

static __inline__ u32 randomView(void)
{
    return D_8009C024 = D_8009C024 * 0x5D588B65 + 1;
}

#ifdef NON_MATCHING
/* Equivalent, but not matching: the frame is larger, registers differ and the ends of the modes are shared in another way */
#define PLAYER_POS ((Vec3 *) &D_8009C064->pos)

#define setVec(v, x_, y_, z_) \
    (v).x = x_; \
    (v).y = y_; \
    (v).z = z_

#define wasPadPressed(buttons_) ((D_8009C5A0[0].buttons[0] << 8 | D_8009C5A0[0].buttons[1]) & (buttons_))

static __inline__ s32 getRandomTime(u32 range, s32 least)
{
    return (((randomView() >> 16) * range) >> 16) + least;
}

static __inline__ s32 getRandomTurn(void)
{
    return (randomView() >> 16) * 0x329 + 0xFE6B74F1;
}

static __inline__ void startReplayMode(ReplayCamera *camera, s32 zoom, s32 zoomTarget)
{
    camera->step = 1;
    camera->zoom.x = 0;
    camera->zoom.y = 0;
    camera->zoom.z = zoom;
    camera->zoomTarget = zoomTarget;
}

static __inline__ void changeReplayMode(ReplayCamera *camera, s32 mode)
{
    camera->mode = mode;
    camera->step = 0;
}

/* the ground of a stage, if it has one */
static __inline__ void keepAboveGround(ReplayCamera *camera)
{
    if (D_8009C030->unk40 != 0 && camera->motion.pos.y < 0xC00)
    {
        camera->motion.pos.y = 0xC00;
    }
}

static __inline__ void addPlayerPos(Vec3 *pos)
{
    pos->x += D_8009C064->pos.x;
    pos->y += D_8009C064->pos.y;
    pos->z += D_8009C064->pos.z;
}

/* turns a part of the way to a direction */
static __inline__ void turnReplayCamera(ReplayCamera *camera, Vec3 *look)
{
    camera->turn.accel.x += getTurn(look->x, camera->turn.pos.x, 0xA3);
    camera->turn.accel.y += getTurn(look->y, camera->turn.pos.y, 0xA3);
}

/* goes to the player when it is far */
static __inline__ void followPlayer(ReplayCamera *camera)
{
    Obj7F4 *player = D_8009C064;
    s32 x = camera->motion.pos.x - player->pos.x;
    s32 y = camera->motion.pos.y - player->pos.y;
    s32 z = camera->motion.pos.z - player->pos.z;

    if (ABS2(x) + ABS2(y) + ABS2(z) > 0x1800)
    {
        Vec3 pull;

        setVec(pull, player->pos.x - camera->motion.pos.x, player->pos.y - camera->motion.pos.y,
               player->pos.z - camera->motion.pos.z);
        camera->motion.accel.x += pull.x << 5;
        camera->motion.accel.y += pull.y << 5;
        camera->motion.accel.z += pull.z << 5;
    }
}

static __inline__ void pullReplayCamera(ReplayCamera *camera, Vec3 *target, s32 strength)
{
    camera->motion.accel.x += (target->x - camera->motion.pos.x) * strength;
    camera->motion.accel.y += (target->y - camera->motion.pos.y) * strength;
    camera->motion.accel.z += (target->z - camera->motion.pos.z) * strength;
}

static __inline__ s32 getFarLength(Vec3 *v)
{
    s32 shift = getVectorShift(v);
    s32 sum;

    gte_ldir1(v->x >> shift);
    gte_ldir2(v->y >> shift);
    gte_ldir3(v->z >> shift);
    gte_sqr0();
    sum = readMac1();
    sum += readMac2();
    sum += readMac3();
    return func_8007A9B0(sum, 0) << shift;
}

static __inline__ s32 getPlayerDistance(ReplayCamera *camera)
{
    Vec3 path;

    path.x = D_8009C064->pos.x - camera->motion.pos.x;
    path.y = D_8009C064->pos.y - camera->motion.pos.y;
    path.z = D_8009C064->pos.z - camera->motion.pos.z;
    return getFarLength(&path);
}

static __inline__ Vec3 *getShipCameraPlace(void)
{
    return D_8009C034 != NULL ? &D_8009C034->place : NULL;
}

static __inline__ Vec3 *getShipCameraAngle(void)
{
    return D_8009C034 != NULL ? &D_8009C034->angle : NULL;
}

/* the button of select changes between the automatic modes and the manual one */
static __inline__ void readReplayButtons(ReplayCamera *camera)
{
    s32 buttons;

    switch (camera->isManual)
    {
    case 0:
        if (D_800A7950 == 2)
        {
            buttons = D_8009C590[0].buttons[0] << 8;
            if ((buttons & 0x100) && !wasPadPressed(0x100))
            {
                camera->isManual = 1;
                camera->timer = 900;
                camera->mode = 9;
                camera->step = 0;
                camera->cue = NULL;
            }
        }
        break;
    case 1:
        if (D_800A7950 == 2)
        {
            buttons = D_8009C590[0].buttons[0] << 8 | D_8009C590[0].buttons[1];
            if (!(buttons & 4) && (buttons & 0xF0) && !wasPadPressed(0xF0))
            {
                camera->isManual = 0;
                camera->timer = 0;
            }
        }
        break;
    }
}

static __inline__ void updateReplayZoom(ReplayCamera *camera)
{
    camera->zoom.x += (camera->zoomTarget - camera->zoom.z) * 0x28;
    springMove(camera->zoom, 0x266);
    if (camera->zoom.z < 0x90000)
    {
        camera->zoom.z = 0x90000;
        camera->zoom.y = 0;
        camera->zoom.x = 0;
    }
    if (camera->zoom.z > 0x22C000)
    {
        camera->zoom.z = 0x22C000;
        camera->zoom.y = 0;
        camera->zoom.x = 0;
    }
}

static __inline__ void setReplayView(ReplayCamera *camera)
{
    Obj18 *view = &D_800A7D18;

    view->unk0 = camera->motion.pos.x;
    view->unk4 = camera->motion.pos.y;
    view->unk8 = camera->motion.pos.z;
    D_8009C084 = camera->zoom.z >> 12;
    if (D_8009C030->unk4C == 0 || camera->mode == 3 || camera->mode == 5 || camera->mode == 9)
    {
        view->unkC = camera->turn.pos.x;
        view->unk10 = camera->turn.pos.y;
        view->unk14 = camera->turn.pos.z;
    }
    else
    {
        /* the view lies on its side in these stages */
        Vec3 look;
        Vec3 dir;
        MATRIX turned;
        s16 *sines;
        s32 y;
        s32 sine;
        s32 cosine;

        func_8007897C(&dir, 0x7000, camera->turn.pos.x, camera->turn.pos.y);
        y = -dir.z;
        dir.z = dir.y;
        dir.y = y;
        func_80078CBC(&look, &dir);
        sines = *(s16 **) PSX_SPAD(0x1F80039C);
        sine = sines[0x1800];
        cosine = sines[0x2000];
        turned.m[0][0] = 0x1000;
        turned.m[0][1] = 0;
        turned.m[0][2] = 0;
        turned.m[1][0] = 0;
        turned.m[1][1] = cosine;
        turned.m[1][2] = -sine;
        turned.m[2][0] = 0;
        turned.m[2][1] = sine;
        turned.m[2][2] = cosine;
        turned.t[2] = 0;
        turned.t[1] = 0;
        turned.t[0] = 0;
        func_80078014((MATRIX *) WORK_ROTATION, &look);
        func_80077CE0(&turned, (MATRIX *) WORK_ROTATION);
        *(Matrix *) &view->unk3C = *(Matrix *) &turned;
        view->unk38 = 1;
    }
}

void func_8003D53C(void *arg0)
{
    ReplayCamera *camera = arg0;
    Vec3 *target;
    Vec3 look;
    Vec3 place;

    readReplayButtons(camera);
    switch (camera->isManual)
    {
    case 0:
        func_8004014C((CameraBrain *) camera);
        break;
    case 1:
        func_800406D8((Obj_800406D8 *) camera);
        break;
    }
    switch (camera->mode)
    {
    case 0: /* turns around the player */
        if (camera->step == 0)
        {
            camera->distance = 0x1800;
            stopMotion(camera->motion);
            camera->motion.pos.x = D_8009C064->pos.x;
            camera->motion.pos.y = D_8009C064->pos.y;
            camera->motion.pos.z = D_8009C064->pos.z + camera->distance;
            startReplayMode(camera, 0x90000, 0x120000);
            camera->delay = 0;
            camera->turn.accel.y += getRandomTurn();
            camera->timer = getRandomTime(0x3C, 0x78);
        }
        if (--camera->delay < 0)
        {
            camera->turn.accel.x += getRandomTurn();
            camera->delay = getRandomTime(0x3C, 0x1E);
        }
        updateSpin(&camera->turn, 0x14);
        func_8007897C(&camera->motion.pos, -camera->distance, camera->turn.pos.x, camera->turn.pos.y);
        addPlayerPos(&camera->motion.pos);
        break;
    case 1: /* stays at a place near the player */
    case 8:
        if (camera->step == 0)
        {
            startReplayMode(camera, 0x90000, 0x120000);
            camera->delay = 0x1E;
            if (camera->mode == 1)
            {
                camera->timer = getRandomTime(0x3C, 0xB4);
            }
            else
            {
                camera->timer = 0;
            }
        }
        if (--camera->delay <= 0)
        {
            place.x = (randomView() >> 19) - 0x1000;
            place.y = (randomView() >> 19) - 0x1000;
            place.z = (randomView() >> 19) - 0x1000;
            camera->delay = getRandomTime(0x3C, 0x3C);
            place.z += D_8009C030->unk4C * ((u32) camera->delay >> 1);
            addPlayerPos(&place);
            stopMotion(camera->motion);
            camera->motion.pos = place;
            keepAboveGround(camera);
        }
        func_80078A9C(&camera->turn.pos, &camera->motion.pos, PLAYER_POS);
        break;
    case 2: /* follows the player */
        if (camera->step == 0)
        {
            startReplayMode(camera, 0x90000, 0x90000);
            camera->timer = getRandomTime(0x1E, 0x5A);
        }
        func_80078A9C(&look, &camera->motion.pos, PLAYER_POS);
        turnReplayCamera(camera, &look);
        followPlayer(camera);
        updateMotion(&camera->motion, 0x199);
        camera->motion.pos.z += D_8009C030->unk4C >> 1;
        updateSpin(&camera->turn, 0x333);
        keepAboveGround(camera);
        break;
    case 3: /* from the player */
        if (camera->step == 0)
        {
            startReplayMode(camera, 0x90000, 0x90000);
            camera->timer = getRandomTime(0x3C, 0x5A);
        }
        stopMotion(camera->motion);
        camera->motion.pos.x = D_8009C064->unk654.x;
        camera->motion.pos.y = D_8009C064->unk654.y;
        camera->motion.pos.z = D_8009C064->unk654.z;
        stopMotion(camera->turn);
        camera->turn.pos.x = D_8009C064->unk8C;
        camera->turn.pos.y = D_8009C064->unk90;
        camera->turn.pos.z = D_8009C064->unk94;
        break;
    case 4: /* in front of the player */
        if (camera->step == 0)
        {
            startReplayMode(camera, 0x90000, 0x90000);
            camera->timer = getRandomTime(0x3C, 0x78);
        }
        func_8007897C(&place, 0x1800, D_8009C064->unk60, D_8009C064->unk64);
        addPlayerPos(&place);
        pullReplayCamera(camera, &place, 0x28);
        updateMotion(&camera->motion, 0x199);
        camera->motion.pos.z += D_8009C030->unk4C;
        keepAboveGround(camera);
        func_80078A9C(&look, &camera->motion.pos, PLAYER_POS);
        stopMotion(camera->turn);
        camera->turn.pos = look;
        break;
    case 5: /* as in the game */
        if (camera->step == 0)
        {
            startReplayMode(camera, 0x100000, 0x100000);
            camera->timer = getRandomTime(0x1E, 0x5A);
        }
        target = getShipCameraPlace();
        stopMotion(camera->motion);
        camera->motion.pos.x = target->x;
        camera->motion.pos.y = target->y;
        camera->motion.pos.z = target->z;
        target = getShipCameraAngle();
        stopMotion(camera->turn);
        camera->turn.pos.x = target->x;
        camera->turn.pos.y = target->y;
        camera->turn.pos.z = target->z;
        break;
    case 6: /* turns around the player and its target */
        if (camera->step == 0)
        {
            startReplayMode(camera, 0x90000, 0xA0000);
            camera->timer = getRandomTime(0x3C, 0x96);
        }
        target = getViewTarget();
        if (target == NULL || !isNearPlayer(target, 0x8000))
        {
            changeReplayMode(camera, 2);
            break;
        }
        {
            Vec3 middle;
            Vec3 path;
            s32 length;
            s32 sine;
            s32 cosine;

            middle.x = (D_8009C064->pos.x + target->x) >> 1;
            middle.y = (D_8009C064->pos.y + target->y) >> 1;
            middle.z = (D_8009C064->pos.z + target->z) >> 1;
            func_80078A9C(&camera->turn.pos, &camera->motion.pos, &middle);
            path.x = D_8009C064->pos.x - target->x;
            path.y = D_8009C064->pos.y - target->y;
            path.z = D_8009C064->pos.z - target->z;
            length = getFarLength(&path);
            length -= length >> 3;
            sine = D_80018338[(u32) camera->orbit >> 19];
            cosine = D_80018338[((u32) camera->orbit >> 19) + 0x800];
            if (D_8009C030->unk4C == 0)
            {
                place.x = length * cosine >> 12;
                place.y = 0;
                place.z = length * sine >> 12;
            }
            else
            {
                length -= length >> 3;
                place.x = length * cosine >> 12;
                place.y = -(length * sine) >> 12;
                place.z = 0;
            }
            place.x += middle.x;
            place.y += middle.y;
            place.z += middle.z;
        }
        pullReplayCamera(camera, &place, 0x20);
        updateMotion(&camera->motion, 0x199);
        camera->motion.pos.z += D_8009C030->unk4C;
        camera->orbit += 0x2222222;
        keepAboveGround(camera);
        break;
    case 7: /* from behind the player to its target */
        if (camera->step == 0)
        {
            startReplayMode(camera, 0x90000, D_800A7DC0.flags & 1 ? 0x1B0000 : 0x100000);
            camera->timer = getRandomTime(0x3C, 0x96);
        }
        target = getViewTarget();
        if (target == NULL)
        {
            changeReplayMode(camera, 2);
        }
        else
        {
            func_80078A9C(&camera->turn.pos, &camera->motion.pos, target);
            func_8007897C(&place, -0x2000, D_8009C064->unk60, D_8009C064->unk64);
            addPlayerPos(&place);
            pullReplayCamera(camera, &place, 0x51);
            updateMotion(&camera->motion, 0x333);
            camera->motion.pos.z += D_8009C030->unk4C;
        }
        keepAboveGround(camera);
        break;
    case 9: /* turned with the pad */
        if (camera->step == 0)
        {
            startReplayMode(camera, 0x90000, 0x90000);
            func_80078A9C(&camera->turn.pos, &camera->motion.pos, PLAYER_POS);
        }
        followPlayer(camera);
        updateMotion(&camera->motion, 0x199);
        camera->motion.pos.z += D_8009C030->unk4C;
        keepAboveGround(camera);
        if (isPadHeld(0x1000))
        {
            camera->turn.accel.x += 0xCA4587;
        }
        if (isPadHeld(0x4000))
        {
            camera->turn.accel.x -= 0xCA4587;
        }
        if (isPadHeld(0x8000))
        {
            camera->turn.accel.y += 0xCA4587;
        }
        if (isPadHeld(0x2000))
        {
            camera->turn.accel.y -= 0xCA4587;
        }
        camera->turn.accel.x += scaleFixed(-camera->turn.pos.x, 0x28);
        updateSpin(&camera->turn, 0x199);
        break;
    case 10: /* follows the player, but looks at something else */
        if (camera->step == 0)
        {
            startReplayMode(camera, 0x90000, 0x90000);
            func_80078A9C(&look, &camera->motion.pos, D_800A7DC0.unk8);
            stopMotion(camera->turn);
            camera->turn.pos = look;
        }
        if (D_800A7DC0.unk8 == NULL)
        {
            changeReplayMode(camera, 2);
            break;
        }
        func_80078A9C(&look, &camera->motion.pos, D_800A7DC0.unk8);
        turnReplayCamera(camera, &look);
        followPlayer(camera);
        updateMotion(&camera->motion, 0x199);
        camera->motion.pos.z += D_8009C030->unk4C >> 1;
        updateSpin(&camera->turn, 0x333);
        keepAboveGround(camera);
        break;
    case 11: /* from a place of the stage */
        if (camera->step == 0)
        {
            camera->delay = 0xB4;
            stopMotion(camera->motion);
            camera->motion.pos.x = camera->cue->pos.x;
            camera->motion.pos.y = camera->cue->pos.y;
            camera->motion.pos.z = camera->cue->pos.z;
            startReplayMode(camera, 0x120000, (getPlayerDistance(camera) / 0x10) << 12);
        }
        func_80078A9C(&camera->turn.pos, &camera->motion.pos, &D_8009C064->unk27C);
        if (--camera->delay < 0)
        {
            camera->cue = NULL;
            changeReplayMode(camera, 2);
        }
        camera->zoomTarget = (getPlayerDistance(camera) / 0x10) << 12;
        if (camera->zoomTarget > 0x22C000)
        {
            camera->zoomTarget = 0x22C000;
        }
        break;
    }
    if (D_800A7DC0.unk0 == 0)
    {
        updateReplayZoom(camera);
        setReplayView(camera);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/main/replay_camera", func_8003D53C);
#endif

static __inline__ s32 flipViewCoin(void)
{
    s32 coin = (randomView() >> 16) & 1;

    return !coin;
}

static __inline__ CameraCue *takeCue(CameraCues *list)
{
    if (list->index < 8)
    {
        CameraCue *cue = &list->cues[list->index];

        if (D_800A7E90.unk0 == cue->time)
        {
            list->index++;
            return cue;
        }
    }
    else
    {
        return NULL;
    }
    return NULL;
}

void func_8004014C(CameraBrain *arg0)
{
    if (D_8009C064->unk72C != 0 && D_8009C064->unk730 == 0)
    {
        if (arg0->mode != 8)
        {
            arg0->mode = 8;
            arg0->step = 0;
        }
    }
    else if (D_800A7DC0.unk8 != NULL)
    {
        if (arg0->mode != 0xA)
        {
            arg0->mode = 0xA;
            arg0->step = 0;
            arg0->cue = NULL;
            arg0->timer = 0;
        }
    }
    else if (arg0->cue == NULL)
    {
        CameraCue *cue;

        if (--arg0->timer < 0)
        {
            Vec3 *target = getViewTarget();

            if (((D_800A7DC0.flags >> 1) & 1) && arg0->mode != 7 && target != NULL &&
                ((randomView() >> 16) & 3) == 0)
            {
                arg0->mode = 7;
            }
            else if ((D_800A7DC0.flags & 1) && arg0->mode != 6 && target != NULL &&
                     isNearPlayer(target, 0x8000) && flipViewCoin())
            {
                arg0->mode = 6;
            }
            else
            {
                s32 mode = randomView() >> 30;

                if (mode >= arg0->mode)
                {
                    mode++;
                }
                if (D_8009C030->unk4C == 0 && mode == 1)
                {
                    mode = 2;
                }
                arg0->mode = mode;
            }
            arg0->step = 0;
        }
        cue = takeCue(&D_800A7A20);
        if (cue != NULL && arg0->mode != 6 && arg0->mode != 7)
        {
            arg0->mode = 0xB;
            arg0->step = 0;
            arg0->cue = cue;
        }
        else
        {
            arg0->cue = NULL;
        }
    }
}

static __inline__ s32 takePause(ReplayFlags *flags)
{
    if (flags->unk4 != 0)
    {
        s32 last = flags->unk0;

        flags->unk0 = 1;
        flags->unk4 = 0;
        return last;
    }
    return flags->unk0;
}

void func_80040474(void *arg0)
{
    Obj_8003D53C *obj = arg0;

    if (D_800A7D90.unk0 != 0)
    {
        func_8003D3B8();
        func_8003D22C(0, 0);
        if (D_800A7940.unk10 != 4)
        {
            if (obj->unk64 == 1)
            {
                func_8003D2EC(0x808080);
                func_8003D194(0x100, 0xD0);
                switch (obj->unk6C)
                {
                case 0:
                    func_8003CAE0("C1");
                    break;
                case 1:
                    func_8003CAE0("C2");
                    break;
                case 2:
                    func_8003CAE0("C3");
                    break;
                case 3:
                    func_8003CAE0("C4");
                    break;
                case 4:
                    func_8003CAE0("C5");
                    break;
                case 6:
                    func_8003CAE0("ONE");
                    break;
                case 7:
                    func_8003CAE0("LIN");
                    break;
                case 5:
                    func_8003CAE0("C6");
                    break;
                case 9:
                    func_8003CAE0(D_80097A38[D_800A7DB4]);
                    break;
                case 10:
                    func_8003CAE0("EPI");
                    break;
                case 11:
                    func_8003CAE0("EVE");
                    break;
                }
            }
            if ((D_8009C590[0].buttons[0] << 8 | D_8009C590[0].buttons[1]) & 0xF0)
            {
                if (!((D_8009C590[0].buttons[0] << 8 | D_8009C590[0].buttons[1]) & 4))
                {
                    if (!takePause(&D_800A7A10))
                    {
                        func_8003D2EC(0xE0E0E0);
                        func_8003D194(0x100, 0xD0);
                        func_8003CAE0(D_80097A54[D_800A7DB4]);
                    }
                }
            }
            func_8003D2EC(0x808080);
            func_8003D194(0x100, 0xC8);
            func_8003CAE0(D_80097274[D_800A7DB4]);
        }
        else
        {
            func_8003D2EC(0x808080);
            func_8003D194(0xB8, 0xD0);
            func_8003CAE0(D_800970EC[D_800A7D90.stage]);
        }
        func_8003D410();
    }
}

static __inline__ s32 nextSong(s32 song)
{
    u32 i;

    for (i = 0; i < 7; i++)
    {
        if (D_80097E2C[i] == song)
        {
            break;
        }
    }
    i++;
    if (i >= 7)
    {
        i = 0;
    }
    return D_80097E2C[i];
}

void func_800406D8(Obj_800406D8 *arg0)
{
    if (D_800A7940.unk10 == 2 && ((D_8009C590[0].buttons[0] << 8 | D_8009C590[0].buttons[1]) & 0x100) &&
        !((D_8009C5A0[0].buttons[0] << 8 | D_8009C5A0[0].buttons[1]) & 0x100))
    {
        arg0->song = nextSong(arg0->song);
        arg0->unk70 = 0;
        arg0->timer = 900;
    }
}
