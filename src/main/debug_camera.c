#include "common.h"
#include "main.h"
#include "helpers.h"

static s32 D_8009C0A0; /* the debug camera */

const char D_80023360[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80023370[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80023384[] IN_RODATA = "primitive : %d, %xh\n";

const char D_8002339C[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_800233B0[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_800233C4[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_800233DC[10] IN_RODATA = {
    0x3A002000, 0x3A002000, 0x3A002000, 0x3A002000, 0x3A002000, 0x3A002000, 0x3A001800, 0x3A001000,
    0x3A000800, 0x3A000000,
};

char D_8009BFCC[] = "(%4d)\n";

s32 D_8009BFD4[1] = { (s32)&D_800233DC };

u8 D_8009BFD8 = 0;

u8 D_8009BFD9 = 1;

void func_8007AAC8(void *arg0) {
    DebugCamera *obj = func_8007A198(arg0, 0x54, func_8007ABA4, func_8007B724, 0);
    Vec3 *angle;
    s32 i;

    D_8009C0A0 = (s32) obj;
    func_80071EC0();
    obj->unk0.x = 0;
    obj->unk0.y = 0;
    obj->unk0.z = 0;
    obj->unkC.x = 0;
    obj->unkC.y = 0;
    obj->unkC.z = 0;
    obj->unk18.x = 0;
    obj->unk18.y = 0;
    obj->unk18.z = -0x2000;
    obj->unk24.x = 0;
    obj->unk24.y = 0;
    obj->unk24.z = 0;
    obj->unk30.x = 0;
    obj->unk30.y = 0;
    obj->unk30.z = 0;
    angle = (Vec3 *) D_800A7D24;
    obj->angle.x = angle->x;
    obj->angle.y = angle->y;
    obj->angle.z = angle->z;
    for (i = 0; i < 16; i++) {
        func_8007AF5C(obj);
    }
    obj->unk48.x = 0;
    obj->unk48.y = 0;
    obj->unk48.z = 0;
}

void func_8007ABA4(DebugShip *arg0) {
    s32 buttons;

    buttons = D_8009C590[0].buttons[0] << 8 | D_8009C590[0].buttons[1];
    if (buttons & 0x8000) {
        arg0->turn.accel.z += 0xA1D139;
    } else if (buttons & 0x2000) {
        arg0->turn.accel.z += 0xFF5E2EC7;
    } else {
        arg0->turn.accel.z += 0x205D0;
    }
    switch (arg0->state) {
    case 0:
        arg0->state = 1;
        break;
    case 1:
        break;
    case 2:
        if (--arg0->timer < 0) {
            TASK(arg0)->update = 0;
        }
        break;
    }
    updateMotion(&arg0->motion, 0x199);
    updateSpin(&arg0->turn, 0x199);
}

#ifdef NON_MATCHING
/* Equivalent, but not matching: registers and the size of the stack differ */
static __inline__ s32 randomOffset(void) {
    return (randomNumber() >> 19) - 0x1000;
}

static __inline__ void clearMotion(Motion *motion) {
    motion->accel.x = 0;
    motion->accel.y = 0;
    motion->accel.z = 0;
    motion->speed.x = 0;
    motion->speed.y = 0;
    motion->speed.z = 0;
}

void func_8007AF5C(DebugCamera *arg0) {
    TestTarget *target = func_8007A198(arg0, sizeof(TestTarget), func_8007B184, func_8007B764, func_8007B790);
    ButterflyTrail *trail;
    Vec3 *at;
    Vec3 pos;
    Vec3 turn;
    s32 i;
    s32 j;

    pos.x = ((DebugCamera *) D_8009C0A0)->unk18.x;
    pos.y = ((DebugCamera *) D_8009C0A0)->unk18.y;
    pos.z = ((DebugCamera *) D_8009C0A0)->unk18.z;
    pos.x += randomOffset();
    pos.y += randomOffset();
    clearMotion(&target->motion);
    target->motion.pos.x = pos.x;
    target->motion.pos.y = pos.y;
    target->motion.pos.z = pos.z;
    target->turn.accel.x = 0;
    target->turn.accel.y = 0;
    target->turn.accel.z = 0;
    target->turn.speed.x = 0;
    target->turn.speed.y = 0;
    target->turn.speed.z = 0;
    turn.x = (randomNumber() >> 16) << 16;
    turn.y = (randomNumber() >> 16) << 16;
    target->turn.pos.x = turn.x;
    target->turn.pos.y = turn.y;
    target->turn.pos.z = 0;
    target->trail.style = D_8009BFD4;
    target->trail.count = 10;
    target->trail.index = 0;
    target->trail.shift = D_8009BFD8;
    target->trail.age = 0;
    trail = &target->trail;
    at = &target->motion.pos;
    target->trail.points = func_8007A53C((10 << target->trail.shift) * sizeof(Vec3));
    i = 0;
    if (i < target->trail.count << target->trail.shift) {
        do {
            copyVec(&trail->points[i], at);
            i++;
        } while (i < trail->count << trail->shift);
    }
    for (j = 0; j < 10; j++) {
        func_8007B184(target);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/main/debug_camera", func_8007AF5C);
#endif

static __inline__ s32 isRare(void) {
    return ((randomNumber() >> 16) & 0xF) == 0;
}

/* flies after the debug camera */
void func_8007B184(Chaser *arg0) {
    Vec3 aim;
    s32 factor;
    Vec3 turn;

    func_80078A9C(&aim, &arg0->motion.pos, &((DebugCamera *) D_8009C0A0)->unk18);
    if (((DebugCamera *) D_8009C0A0)->unk48.z != 0) {
        aim.x += 0x80000000;
        aim.y += 0x80000000;
    }
    factor = 0x7A;
    turn.x = aim.x - arg0->turn.pos.x;
    turn.y = aim.y - arg0->turn.pos.y;
    turn.z = aim.z - arg0->turn.pos.z;
    turn.x = scaleFixed(turn.x, factor);
    turn.y = scaleFixed(turn.y, factor);
    turn.z = scaleFixed(turn.z, factor);
    arg0->turn.accel.x += turn.x;
    arg0->turn.accel.y += turn.y;
    arg0->turn.accel.z += turn.z;
    func_8007897C(&turn, 0x38E38, arg0->turn.pos.x, arg0->turn.pos.y);
    arg0->motion.accel.x += turn.x;
    arg0->motion.accel.y += turn.y;
    arg0->motion.accel.z += turn.z;
    if (isRare()) {
        arg0->motion.accel.x += 0x8E38E;
    }
    if (isRare()) {
        arg0->motion.accel.x += -0x8E38E;
    }
    if (isRare()) {
        arg0->motion.accel.y += 0x8E38E;
    }
    if (isRare()) {
        arg0->motion.accel.y += -0x8E38E;
    }
    updateMotion(&arg0->motion, 0x199);
    updateSpin(&arg0->turn, 0x199);
    addTrailPoint(arg0->trail, arg0->motion.pos);
}

void func_8007B724(Obj_8007B724 *arg0) {
    Vec3 *view = (Vec3 *) D_800A7D24;

    view->x = arg0->unk3C.x;
    view->y = arg0->unk3C.y;
    view->z = arg0->unk3C.z;
    func_80074B90(0x60000000);
}

void func_8007B764(Obj_8007B790 *arg0) {
    func_8004B9D8(&arg0->unk48, 0x10, *arg0->unk48);
}

void func_8007B790(Obj_8007B790 *arg0) {
    func_8007A6BC(arg0->unk50);
}

void func_8007B7B4(Obj_8007B7B4 *arg0) {
    MapStar *star = (MapStar *) arg0;

    star->x = scaleRandom(randomNumber() >> 16, 0x28);
    star->y = scaleRandom(randomNumber() >> 16, 0x1C);
    star->kind = randomNumber() >> 30;
    star->speed = (randomNumber() >> 28) + 1;
}

void func_8007B868(Obj_8007B7B4 *arg0) {
    if (--arg0->timer < 0) {
        if (++arg0->direction >= 4) {
            arg0->direction = 0;
        }
        arg0->timer = (randomNumber() >> 28) + 1;
    }
    if (isPadHeld(0x1000)) {
        arg0->direction = 3;
    }
    if (isPadHeld(0x4000)) {
        arg0->direction = 1;
    }
    if (isPadHeld(0x8000)) {
        arg0->direction = 2;
    }
    if (isPadHeld(0x2000)) {
        arg0->direction = 0;
    }
    switch (arg0->direction) {
    case 0:
        if (++arg0->x >= 0x28) {
            arg0->x = 0;
        }
        break;
    case 1:
        if (++arg0->y >= 0x1C) {
            arg0->y = 0;
        }
        break;
    case 2:
        if (--arg0->x < 0) {
            arg0->x = 0x27;
        }
        break;
    case 3:
        if (--arg0->y < 0) {
            arg0->y = 0x1B;
        }
        break;
    }
}

#ifdef NON_MATCHING
/* Equivalent, but not matching: registers of the corners differ */
void func_8007BBC8(GridCell *cell) {
    ModeLineLoop *line = (ModeLineLoop *) D_8009C08C;
    s32 a, b, c, d;
    s32 left, top, x, y;
    u8 *ot;

    *(s32 *) &line->r0 = 0x4C004000;
    line->tpage = 0xE1000220;
    line->pad = 0x55555555;
    y = cell->y;
    x = cell->x;
    top = (y * 8) << 16;
    left = x * 8;
    a = top | left;
    c = left;
    c |= 7;
    b = top | c;
    d = y * 8;
    d |= 7;
    d <<= 16;
    c = d | c;
    d = d | left;
    *(s32 *) &line->x0 = a;
    *(s32 *) &line->x1 = b;
    *(s32 *) &line->x2 = c;
    *(s32 *) &line->x3 = d;
    *(s32 *) &line->x4 = a;
    ot = D_8009C058;
    addPrimFast(ot + 0x74, line, 8);
    D_8009C08C = (u8 *) (line + 1);
}
#else
INCLUDE_ASM("asm/nonmatchings/main/debug_camera", func_8007BBC8);
#endif

void func_8007BC70(void *arg0) {
    Obj_8007B7B4 *obj = func_8007A198(arg0, 0x100, func_8007BCD0, func_8007BD14, 0);
    s32 i;

    for (i = 0; i < 0x20; i++) {
        func_8007B7B4(&obj[i]);
    }
}

void func_8007BCD0(Obj_8007B7B4 *arg0) {
    s32 i;

    for (i = 0; i < 0x20; i++) {
        func_8007B868(&arg0[i]);
    }
}

static __inline__ void addModeTile(s32 color, s32 pos, s32 size) {
    ModeTile *tile = (ModeTile *) D_8009C08C;
    u8 *ot;

    tile->tpage = 0xE1000240;
    *(s32 *) &tile->r0 = color;
    *(s32 *) &tile->x0 = pos;
    *(s32 *) &tile->w = size;
    ot = D_8009C058;
    addPrimFast(ot + 0x8C, tile, 4);
    D_8009C08C = (u8 *) (tile + 1);
}

void func_8007BD14(Obj_8007B7B4 *arg0) {
    s32 i;

    for (i = 0; i < 0x20; i++) {
        func_8007BBC8((GridCell *) &arg0[i]);
    }
    addModeTile(0x62080808, 0, 0xE00140);
}
