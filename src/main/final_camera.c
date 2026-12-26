#include "common.h"
#include "main.h"
#include "helpers.h"

static char D_8009C580[16];

const char D_800141D0[] IN_RODATA = "(%d, %d, %d)\n";

const char D_800141E0[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_800141F4[] IN_RODATA = "primitive : %d, %xh\n";

const char D_8001420C[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80014220[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80014234[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

const char D_8001424C[12] = { 30, 0, 0, 0, 60, 0, 0, 0, 30, 0, 0, 0 };

char D_8009BD1C[] = "(%4d)\n";

char D_8009BD24[4] = "%s";

char D_8009BD28[8] = "%s %s";

char D_8009BD30[] = "(%4d)\n";

char **D_80097E48[19] = {
    (void *)&D_80096CA8, (void *)&D_80096CC4, (void *)&D_80096CE0, (void *)&D_80096CFC,
    (void *)&D_80096D18, (void *)&D_80096D34, (void *)&D_80096D50, (void *)&D_80096D6C,
    (void *)&D_80096D88, (void *)&D_80096DA4, (void *)&D_80096DC0, (void *)&D_80096DDC,
    (void *)&D_80096DF8, (void *)&D_80096E14, (void *)&D_80096E4C, (void *)&D_80096E68,
    (void *)&D_80096E84, (void *)&D_80096EA0, (void *)&D_80096E30,
};

void *D_80097E94 IN_DATA = &D_80096B90;

static __inline__ void stopClock(void) {
    D_800A7E90.unkC[1] = 0;
    D_800A7E90.unk8 = 0;
    D_800A7E90.unkC[0] = 0;
}

void func_80054A34(void) {
    D_8009C064->unk784 = 0x78;
    switch (getStageKind(D_800A7C30.unk0)) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 8:
    case 9:
    case 10:
    case 11:
    case 12:
    case 14:
    case 15:
    case 17:
    case 18:
    case 20:
        if (D_800A7E90.unk4 == 0) {
            func_80054B34(D_8009C064, 0x78, 0);
        }
        break;
    case 7:
        func_80054B34(D_8009C064, 0x78, 1);
        break;
    default:
        if (D_800A7E90.unk4 == 0) {
            func_80054B34(D_8009C064, 0x78, 2);
        }
        break;
    }
    stopClock();
    if (D_800A7E90.unk4 == 0) {
        D_800A7A10.unk8 = 1;
    }
}

const char D_800142AC[] IN_RODATA = "(%d, %d, %d)\n";

const char D_800142BC[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_800142D0[] IN_RODATA = "primitive : %d, %xh\n";

const char D_800142E8[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_800142FC[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80014310[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

static __inline__ void resetTurn(CameraMotion *camera) {
    camera->turn.accel.x = 0;
    camera->turn.accel.y = 0;
    camera->turn.accel.z = 0;
    camera->turn.speed.x = 0;
    camera->turn.speed.y = 0;
    camera->turn.speed.z = 0;
    camera->turn.pos.x = 0;
    camera->turn.pos.y = 0;
    camera->turn.pos.z = 0;
}

static __inline__ void resetMove(CameraMotion *camera) {
    camera->motion.accel.x = 0;
    camera->motion.accel.y = 0;
    camera->motion.accel.z = 0;
    camera->motion.speed.x = 0;
    camera->motion.speed.y = 0;
    camera->motion.speed.z = 0;
    camera->motion.pos.x = 0;
    camera->motion.pos.y = 0;
    camera->motion.pos.z = 0;
}

static __inline__ void placeBehindPlayer(CameraMotion *camera, s32 distance) {
    func_8007897C(&camera->motion.pos, distance, camera->turn.pos.x, camera->turn.pos.y);
    camera->motion.pos.x += D_8009C064->unk34;
    camera->motion.pos.y += D_8009C064->unk38;
    camera->motion.pos.z += D_8009C064->unk3C;
}

static __inline__ s32 getKind(s32 id) {
    if ((u32) (id - 3) < 0x15) {
        return id - 3;
    }
    return -1;
}

FinalCamera *func_80054B34(void *arg0, s32 time, s32 mode) {
    FinalCamera *camera;

    switch (mode) {
    case 0:
        camera = func_8007A198(arg0, sizeof(FinalCamera), func_800553BC, 0, 0);
        break;
    case 1:
        camera = func_8007A198(arg0, sizeof(FinalCamera), func_80055324, 0, 0);
        resetTurn(&camera->place);
        camera->place.turn.pos.x = 0x3C71C71C;
        resetMove(&camera->place);
        placeBehindPlayer(&camera->place, 0x9000);
        if (D_800A7E90.unk4 != 0) {
            D_800A7DC0.unk0 = mode;
        }
        break;
    default:
        camera = func_8007A198(arg0, sizeof(FinalCamera), func_80054E6C, 0, 0);
        resetTurn(&camera->place);
        resetMove(&camera->place);
        placeBehindPlayer(&camera->place, -0x800);
        break;
    }
    camera->duration = time;
    camera->timer = time;
    if (D_8009C034 != NULL) {
        D_8009C034->unk68 = 1;
    }
    if (D_800A7E90.unk4 == 0 && D_800A7D90.unk0 != 0) {
        s32 kind = getKind(D_800A7C30.unk0);

        if (kind == -1) {
            kind = 0x13;
        }
        if (kind == 0x13) {
            s32 stage = D_800A7D90.stage;

            sprintf(D_8009C580, D_8009BD24, D_80097E48[0x13][stage]);
        } else {
            s32 stage = D_800A7D90.stage;

            sprintf(D_8009C580, D_8009BD28, D_80097E48[kind][stage], D_80096C8C[stage]);
        }
        func_8003BB34(D_8001424C, D_8009C580, 0xA0 - ((u32) (strlen(D_8009C580) * 13) >> 1), 0x50);
    }
    return camera;
}

void func_80054E6C(FinalCamera *arg0) {
    Vec3 v;

    if (--arg0->timer >= 0x1F) {
        arg0->place.turn.accel.y += 0x50E89C;
        arg0->place.turn.speed.x += arg0->place.turn.accel.x;
        arg0->place.turn.speed.y += arg0->place.turn.accel.y;
        arg0->place.turn.speed.z += arg0->place.turn.accel.z;
        v.x = scaleFixed(arg0->place.turn.speed.x, 0x199);
        v.y = scaleFixed(arg0->place.turn.speed.y, 0x199);
        v.z = scaleFixed(arg0->place.turn.speed.z, 0x199);
        arg0->place.turn.speed.x -= v.x;
        arg0->place.turn.speed.y -= v.y;
        arg0->place.turn.speed.z -= v.z;
        arg0->place.turn.pos.x += arg0->place.turn.speed.x;
        arg0->place.turn.pos.y += arg0->place.turn.speed.y;
        arg0->place.turn.pos.z += arg0->place.turn.speed.z;
        arg0->place.turn.accel.x = 0;
        arg0->place.turn.accel.y = 0;
        arg0->place.turn.accel.z = 0;
        arg0->place.turn.pos.x = 0xAAAAAAA;
        placeBehindPlayer(&arg0->place, -0x800);
    } else {
        s32 pull = (0x1E - arg0->timer) * 0x44;
        Vec3 *to = NULL;

        if (D_8009C034 != NULL) {
            to = &D_8009C034->place;
        }
        v.x = to->x - arg0->place.motion.pos.x;
        v.y = to->y - arg0->place.motion.pos.y;
        v.z = to->z - arg0->place.motion.pos.z;
        v.x *= pull;
        v.y *= pull;
        v.z *= pull;
        arg0->place.motion.speed.x = v.x;
        arg0->place.motion.speed.y = v.y;
        arg0->place.motion.speed.z = v.z;
        arg0->place.motion.accel.x = 0;
        arg0->place.motion.accel.y = 0;
        arg0->place.motion.accel.z = 0;
        to = NULL;
        if (D_8009C034 != NULL) {
            to = &D_8009C034->angle;
        }
        v.x = to->x - arg0->place.turn.pos.x;
        v.y = to->y - arg0->place.turn.pos.y;
        v.z = to->z - arg0->place.turn.pos.z;
        v.x = scaleFixed(v.x, pull);
        v.y = scaleFixed(v.y, pull);
        v.z = scaleFixed(v.z, pull);
        arg0->place.turn.speed.x = v.x;
        arg0->place.turn.speed.y = v.y;
        arg0->place.turn.speed.z = v.z;
        arg0->place.turn.accel.x = 0;
        arg0->place.turn.accel.y = 0;
        arg0->place.turn.accel.z = 0;
        arg0->place.motion.speed.x += arg0->place.motion.accel.x;
        arg0->place.motion.speed.y += arg0->place.motion.accel.y;
        arg0->place.motion.speed.z += arg0->place.motion.accel.z;
        arg0->place.motion.pos.x += arg0->place.motion.speed.x >> 12;
        arg0->place.motion.pos.y += arg0->place.motion.speed.y >> 12;
        arg0->place.motion.pos.z += arg0->place.motion.speed.z >> 12;
        arg0->place.turn.speed.x += arg0->place.turn.accel.x;
        arg0->place.turn.speed.y += arg0->place.turn.accel.y;
        arg0->place.turn.speed.z += arg0->place.turn.accel.z;
        arg0->place.turn.pos.x += arg0->place.turn.speed.x;
        arg0->place.turn.pos.y += arg0->place.turn.speed.y;
        arg0->place.turn.pos.z += arg0->place.turn.speed.z;
        arg0->place.motion.accel.x = 0;
        arg0->place.motion.accel.y = 0;
        arg0->place.motion.accel.z = 0;
        arg0->place.turn.accel.x = 0;
        arg0->place.turn.accel.y = 0;
        arg0->place.turn.accel.z = 0;
    }
    v.x = arg0->place.motion.pos.x;
    v.y = arg0->place.motion.pos.y;
    v.z = arg0->place.motion.pos.z;
    if (arg0->timer < 0x1F) {
        v.z += D_8009C030->unk4C;
    }
    D_800A7D18.unk0 = v.x;
    D_800A7D18.unk4 = v.y;
    D_800A7D18.unk8 = v.z;
    D_800A7D18.unkC = arg0->place.turn.pos.x;
    D_800A7D18.unk10 = arg0->place.turn.pos.y;
    D_800A7D18.unk14 = arg0->place.turn.pos.z;
    if (arg0->timer <= 0) {
        TASK(arg0)->update = 0;
        if (D_8009C034 != NULL && D_800A7E90.unk4 == 0) {
            D_8009C034->unk68 = 0;
        }
        D_800A7E90.unkC[1] = 1;
        D_800A7E90.unk8 = 1;
        D_800A7E90.unkC[0] = 1;
    }
    if (D_800A7C30.unk0 == 0x16) {
        D_800A7E90.unkC[0] = 0;
    }
}

void func_80055324(Obj_800553BC *arg0) {
    func_80078A9C(&arg0->angle, &arg0->pos, &D_8009C064->unk34);
    D_800A7D18.unk0 = arg0->pos.x;
    D_800A7D18.unk4 = arg0->pos.y;
    D_800A7D18.unk8 = arg0->pos.z;
    D_800A7D18.unkC = arg0->angle.x;
    D_800A7D18.unk10 = arg0->angle.y;
    D_800A7D18.unk14 = arg0->angle.z;
    if (--arg0->timer <= 0) {
        TASK(arg0)->update = 0;
    }
}

void func_800553BC(Obj_800553BC *arg0) {
    if (--arg0->timer <= 0) {
        TASK(arg0)->update = 0;
        stopSpin();
        D_800A7E90.unkC[1] = 1;
        D_800A7E90.unk8 = 1;
        D_800A7E90.unkC[0] = 1;
    }
    if (D_800A7C30.unk0 == 0x16) {
        D_800A7E90.unkC[0] = 0;
    }
}

void func_80055434(void *arg0, Vec3 *pos, Vec3 *target) {
    Kick *kick = func_8007A198(arg0, sizeof(Kick), func_800555C0, 0, 0);
    Vec3 *at;
    Vec3 push;
    Vec3 angle;

    kick->target = target;
    kick->pos = pos;
    push.x = (nextRandom() >> 16) * 2023 + 0xFC0CA459;
    push.y = (nextRandom() >> 16) * 2023 + 0xFC0CA459;
    push.z = (nextRandom() >> 16) * 2023 + 0xFC0CA459;
    at = kick->pos;
    at->x += push.x;
    at->y += push.y;
    at->z += push.z;
    func_800795A8(&angle, target);
    func_8007A030(&kick->speed, 0x19, angle.x, angle.y);
}

static __inline__ void addKickStep(SVec4 *a, SVec4 *b) {
    s32 step = *(s32 *) &b->x;
    s32 dy = step >> 0x10;
    s32 dx = (s16) step;
    s32 xy = *(s32 *) &a->x;
    s32 y = xy >> 0x10;
    s32 x;

    y += dy;
    y <<= 0x10;
    do {
        x = (s16) xy;
        x += dx;
    } while (0);
    *(s32 *) &a->x = y | (x & 0xFFFF);
    *(s32 *) &a->z = (a->z + b->z) & 0xFFFF;
}

void func_800555C0(U7Drift *obj) {
    U7Kick *kick = obj->kick;

    if (kick != 0) {
        kick->speed.x += kick->accel.x;
        kick->speed.y += kick->accel.y;
        kick->speed.z += kick->accel.z;
        kick->pos.x += kick->speed.x;
        kick->pos.y += kick->speed.y;
        kick->pos.z += kick->speed.z;
        kick->accel.x = 0;
        kick->accel.y = 0;
        kick->accel.z = 0;
    }
    addKickStep(obj->angles, &obj->step);
}
