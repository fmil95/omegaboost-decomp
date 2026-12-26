#include "common.h"
#include "u6.h"

s32 D_80120000 IN_RODATA = 19;

const char D_80120004[] IN_RODATA = "(%4d)\n";

const char D_8012000C[] IN_RODATA = "(%d, %d, %d)\n";

const char D_8012001C[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120030[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120048[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_8012005C[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120070[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_80120088[400] IN_RODATA = {
#include "assets/u6/D_80120088.inc"
};

s32 D_801206C8 IN_RODATA = 0;

s32 D_801206CC[4] IN_RODATA = { 12456, 16088, 23860, 29328 };

u8 D_801206DC[16] IN_RODATA = "\\OBBGM2.XA;1";

u8 D_801206EC[12] IN_RODATA = { 136, 0, 18, 128, 100, 0, 0, 0, 0, 0, 1, 0 };

const char D_801206F8[] IN_RODATA = "(%4d)\n";

const char D_80120700[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120710[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120724[] IN_RODATA = "primitive : %d, %xh\n";

const char D_8012073C[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120750[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120764[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

Vec3 D_8012077C IN_RODATA = { 0, 0, 0x00444444 };

Vec3 D_80120788 IN_RODATA = { 0, 0, 0x00555555 };

s32 D_80120794 IN_RODATA = 0;

s32 D_80126A68 = 0;

U6Obj_8012690C *D_80126A6C = 0;

void func_80120C1C(void *arg0) {
    s32 ty;
    s32 clutX;
    s32 clutY;

    func_8008A81C(4);
    func_8008A8E0(0x28, 0x28);
    playSoundB(4, 1);
    func_800769C0(D_801206DC, 5, 0x35E8, 1);
    ty = 0;
    clutX = 0x28;
    clutY = 0xE2;
    resetRenderStack();
    setRenderTexture(getTPage(0, 1, 0x300, ty), clutX, clutY);
    setModelDepth(5);
    setRenderColorSemi(0x80, 0x80, 0x80);
    func_80039128(arg0);
    func_8012697C(arg0);
    func_80063D70(arg0);
    func_800729F8(arg0);
    func_8006000C(arg0);
    func_80071624(arg0, D_80120C04);
    func_800579BC(func_8007A2A4(), D_80014DD4);
    func_80025BC8(D_8009C064, &D_8009C064->unk34, (u8 *) D_8009C064 + 0x8C, D_801206EC);
}

void func_80120DDC(void) {
    func_80067244(&D_801206C8, 5, D_8009C03C);
    setMainTask(func_80120C1C);
}

void func_80120E3C(void *arg0, Vec3 *arg1, Vec3 *arg2) {
    MainTask *task;
    void *temp_a1;
    U6Drone *obj;

    obj = func_8007A104(arg0, sizeof(U6Drone), func_80121000, func_801222CC, func_801226C8);
    obj->motion.accel.x = 0;
    obj->motion.accel.y = 0;
    obj->motion.accel.z = 0;
    obj->motion.speed.x = 0;
    obj->motion.speed.y = 0;
    obj->motion.speed.z = 0;
    obj->motion.pos.x = arg1->x;
    obj->motion.pos.y = arg1->y;
    obj->motion.pos.z = arg1->z;
    obj->spin.accel.x = 0;
    obj->spin.accel.y = 0;
    obj->spin.accel.z = 0;
    obj->spin.speed.x = 0;
    obj->spin.speed.y = 0;
    obj->spin.speed.z = 0;
    obj->spin.pos.x = arg2->x;
    obj->spin.pos.y = arg2->y;
    obj->spin.pos.z = arg2->z;
    obj->target.x = 0;
    obj->target.y = 0;
    obj->target.z = 0;
    func_8006730C(&obj->anim, D_8009C03C + 0x30A8);
    temp_a1 = &obj->motion.pos;
    obj->glow.type = 1;
    obj->glow.unk1 = 0;
    obj->glow.unk2 = 0;
    obj->glow.unk3 = 0;
    obj->glow.strength = 0;
    obj->glow.unk6 = 0;
    obj->glow.unk8 = 0;
    obj->glow.unkC = 0;
    obj->glow.pos = temp_a1;
    obj->glow.size = 0x400;
    obj->glow.unk18 = 1;
    obj->lock.type = 4;
    obj->lock.unk1 = 0;
    obj->lock.unk2 = 0;
    obj->lock.unk3 = 0;
    obj->lock.unkC = 0;
    obj->lock.pos = temp_a1;
    obj->lock.size = 0x10E00;
    obj->lock.unk18 = -0x424;
    obj->lock.unk1C = 1;
    obj->lock.owner = obj;
    obj->lock.unk28 = 0;
    obj->lock.unk24 = 0;
    obj->lock.unk2C = 0;
    obj->lock.unk30 = 0;
    obj->lock.unk38 = 1;
    obj->lock.unk3C = 1;
    func_8003B7A8(obj->node, temp_a1, 0x1000);
    func_80072A3C(&obj->flare);
    obj->health = 0x19;
    obj->unkD8 = 0;
    obj->step = 0;
    obj->timer = 0;
    task = &D_800A7940;
    task->unkA++;
    D_80126A68 += 1;
}

void func_80121000(U6Drone *obj) {
    Glow *hit;
    s32 damage;
    Lock *box2;
    Obj20 *list2;
    void *box;
    Obj20 *list;
    s32 temp_v0_4;
    s32 temp_v1_2;
    Lock *temp_a1;
    void *temp_s0_3;

    if (obj->health > 0) {
        hit = &obj->glow;
        switch (obj->glow.unk1) {
        case 1:
            break;
        case 2:
            func_800735E0(obj, obj->glow.unk8, (s32) D_80017058);
            playSoundCycleB(hit->unk8, 1, 4);
            obj->health -= obj->glow.unk6;
            break;
        }
        temp_v1_2 = obj->lock.unk1;
        switch (temp_v1_2) {
        case 7:
        case 8:
            playSoundCycleB(&obj->motion.pos, 2, 3);
            obj->health -= obj->lock.damage;
            break;
        }
        if (obj->health <= 0) {
            temp_s0_3 = &obj->motion.pos;
            damage = obj->lock.unk24 - obj->lock.unk30;
            obj->lock.unk1 = 0U;
            D_800A7EE0.unk1C->unk14 -= damage;
            obj->lock.unk28 = 0;
            obj->lock.unk24 = 0;
            obj->lock.unk2C = 0;
            obj->lock.unk30 = 0;
            obj->lock.unk2 |= 2;
            func_80064F04(obj, (s32) temp_s0_3, (s32) D_8001567C, 0x1A);
            func_8005E70C(obj, &obj->anim, temp_s0_3, (s32) (&obj->spin.pos), 0x1E);
            func_8003B7D8(obj->node);
            countKill();
            D_8009C048.unk0 += 0x3E8;
            TASK(obj)->update = 0;
            return;
        }
        goto block_17;
    }
block_17:
    if (obj->unkD8 == 0) {
        func_80121350(obj);
    }
    if (obj->health > 0) {
        box = &obj->glow;
        obj->glow.unk1 = 0U;
        if (!(obj->glow.unk2 & 2)) {
            list = &D_800A7EF8;
            obj->glow.unkC = list->unkC;
            list->unkC = (s32) box;
        }
        temp_a1 = &obj->lock;
        box2 = temp_a1;
        obj->lock.unk1 = 0U;
        if (!(obj->lock.unk2 & 2)) {
            list2 = &D_800A7EF8;
            obj->lock.unkC = list2->unk1C;
            list2->unk1C = (s32) box2;
            if (((obj->lock.unk24 > 0) && (obj->lock.unk30 <= 0)) && (--obj->lock.unk28 < 0)) {
                {
                    ((Obj18 *) D_800A7EF8.unk4)->unk14 -= obj->lock.unk24;
                    obj->lock.unk24 = 0;
                    obj->lock.unk2C = 0;
                }
            }
            temp_v0_4 = temp_a1->unk2C;
            if (temp_v0_4 > 0) {
                temp_a1->unk2C = (s32) (temp_v0_4 - 1);
            }
        }
    }
}

static __inline__ void stepDroneAnim(U6Drone *obj) {
    u32 size = obj->anim.model->stride * sizeof(Vec3);

    if ((u32) obj->anim.frame < (u32) obj->anim.end - size) {
        obj->anim.frame = (Vec3 *) ((u32) obj->anim.frame + size);
    }
}

static __inline__ s32 isAtTarget(U6Drone *obj, s32 range) {
    s32 d;

    d = obj->motion.pos.x - obj->target.x;
    if (abs(d) > range) {
        return 0;
    }
    d = obj->motion.pos.y - obj->target.y;
    if (abs(d) > range) {
        return 0;
    }
    d = obj->motion.pos.z - obj->target.z;
    return abs(d) <= range;
}

static __inline__ s32 times(s32 v, s32 factor) {
    return v * factor;
}

static __inline__ void pickTarget(U6Drone *obj) {
    u32 pitch = nextRandom();
    u32 yaw = nextRandom();

    func_8007897C(&obj->target, 0x2000, pitch, yaw);
    obj->target.x += D_8009C064->unk34;
    obj->target.y += D_8009C064->unk38;
    obj->target.z += D_8009C064->unk3C;
}

/* how far an angle is from the one it turns to */
static __inline__ s32 getGap(s32 target, s32 angle) {
    s32 gap = -angle;

    gap += target;
    return gap;
}

static __inline__ void shoot(U6Drone *obj) {
    Vec3 shot;

    if (D_800A7C34 != 0) {
        func_80079C58(&shot, &D_80120788, &obj->spin.pos);
    } else {
        func_80079C58(&shot, &D_8012077C, &obj->spin.pos);
    }
    func_801226E0(obj, &obj->motion.pos, &shot);
}

void func_80121350(U6Drone *obj) {
    switch (obj->step) {
    case 0:
        obj->timer = 0xF;
        obj->step++;
    case 1:
        obj->spin.accel.y += 0xCA4587;
        updateMotion(&obj->motion, 0x14);
        updateSpin(&obj->spin, 0x199);
        if (--obj->timer < 0) {
            obj->timer = 0x1F;
            obj->step++;
        }
        break;
    case 2: {
        Vec3 aim;
        Vec3 turn;

        obj->spin.accel.y += 0xCA4587;
        stepDroneAnim(obj);
        func_80078A9C(&aim, &obj->motion.pos, &D_8009C064->unk34);
        turn.x = getGap(aim.x, obj->spin.pos.x);
        turn.y = getGap(aim.y, obj->spin.pos.y);
        turn.z = getGap(aim.z, obj->spin.pos.z);
        turn.x = scaleFixed(turn.x, 0xCC);
        turn.y = scaleFixed(turn.y, 0xCC);
        turn.z = scaleFixed(turn.z, 0xCC);
        obj->spin.accel.x += turn.x;
        obj->spin.accel.y += turn.y;
        obj->spin.accel.z += turn.z;
        updateMotion(&obj->motion, 0x199);
        obj->spin.speed.x += obj->spin.accel.x;
        obj->spin.speed.y += obj->spin.accel.y;
        obj->spin.speed.z += obj->spin.accel.z;
        turn.x = scaleFixed(obj->spin.speed.x, 0x199);
        turn.y = scaleFixed(obj->spin.speed.y, 0x199);
        turn.z = scaleFixed(obj->spin.speed.z, 0x199);
        obj->spin.speed.x -= turn.x;
        obj->spin.speed.y -= turn.y;
        obj->spin.speed.z -= turn.z;
        obj->spin.pos.x += obj->spin.speed.x;
        obj->spin.pos.y += obj->spin.speed.y;
        obj->spin.pos.z += obj->spin.speed.z;
        obj->spin.accel.x = 0;
        obj->spin.accel.y = 0;
        obj->spin.accel.z = 0;
        if (--obj->timer < 0) {
            obj->step++;
            pickTarget(obj);
        }
        break;
    }
    case 3: {
        Vec3 way;

        way.x = obj->target.x - obj->motion.pos.x;
        way.y = obj->target.y - obj->motion.pos.y;
        way.z = obj->target.z - obj->motion.pos.z;
        way.x = times(way.x, 0x333);
        way.y = times(way.y, 0x333);
        way.z = times(way.z, 0x333);
        obj->motion.speed.x = way.x;
        obj->motion.speed.y = way.y;
        obj->motion.speed.z = way.z;
        obj->motion.accel.x = 0;
        obj->motion.accel.y = 0;
        obj->motion.accel.z = 0;
        obj->motion.speed.x += obj->motion.accel.x;
        obj->motion.speed.y += obj->motion.accel.y;
        obj->motion.speed.z += obj->motion.accel.z;
        obj->motion.pos.x += obj->motion.speed.x >> 12;
        obj->motion.pos.y += obj->motion.speed.y >> 12;
        obj->motion.pos.z += obj->motion.speed.z >> 12;
        obj->motion.accel.x = 0;
        obj->motion.accel.y = 0;
        obj->motion.accel.z = 0;
        func_80078A9C(&obj->spin.pos, &obj->motion.pos, &D_8009C064->unk34);
        if (isAtTarget(obj, 0x1000)) {
            obj->timer = 7;
            obj->step++;
        }
        break;
    }
    case 4:
        updateMotion(&obj->motion, 0x333);
        func_80078A9C(&obj->spin.pos, &obj->motion.pos, &D_8009C064->unk34);
        if (--obj->timer < 0) {
            obj->timer = 0xF;
            obj->step++;
            playSoundAtB(&obj->motion.pos, 2, 2);
            shoot(obj);
        }
        break;
    case 5:
        updateMotion(&obj->motion, 0x333);
        func_80078A9C(&obj->spin.pos, &obj->motion.pos, &D_8009C064->unk34);
        if (--obj->timer < 0) {
            pickTarget(obj);
            obj->step = 3;
        }
        break;
    }
}

const char D_801207B0[] IN_RODATA = "(%4d)\n";

const char D_801207B8[] IN_RODATA = "(%d, %d, %d)\n";

const char D_801207C8[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_801207DC[] IN_RODATA = "primitive : %d, %xh\n";

const char D_801207F4[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120808[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_8012081C[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_80120834[12] IN_RODATA = { 128, 0, 0, 0, 255, 128, 0, 82, 15, 0, 0, 0 };

u8 D_80120840[8] IN_RODATA = { 255, 255, 255, 58, 16, 16, 16, 58 };

u8 D_80120848[16] IN_RODATA = { 255, 128, 16, 58, 128, 16, 16, 58, 40, 37, 52, 100, 41, 10, 0, 0 };

const char D_80120858[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120868[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_8012087C[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120894[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_801208A8[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_801208BC[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_801208D4[10] IN_RODATA = {
    0x3A80C0FF, 0x3A80C0FF, 0x3A80C0FF, 0x3A80C0FF, 0x3A80C0FF, 0x3A80C0FF, 0x3A6090BF, 0x3A40607F,
    0x3A20303F, 0x3A000000,
};

U6Obj_801208FC D_801208FC IN_RODATA = { { 212, 8, 18, 128 }, 0 };

u8 D_80120904[8] IN_RODATA = { 0, 6, 0, 0, 0, 0, 0, 0 };

u8 D_8012090C[8] IN_RODATA = { 0, 250, 0, 0, 0, 0, 0, 0 };

const char D_80120914[] IN_RODATA = "(%4d)\n";

const char D_8012091C[] IN_RODATA = "(%d, %d, %d)\n";

const char D_8012092C[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120940[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120958[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_8012096C[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120980[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_80120998[20] IN_RODATA = { 64, 64, 64, 36, 51, 1, 0, 0, 0, 2, 0, 0, 30, 0, 0, 0, 1, 0, 0, 0 };

s32 D_801209AC[2] IN_RODATA = { 1496, 1181 };

u8 D_801209B4[96] IN_RODATA = {
    15, 0, 204, 250, 142, 254, 0, 0, 0, 0, 7, 243, 224, 253, 0, 0, 255, 255, 230, 249, 181, 250, 0, 0,
    255, 255, 135, 244, 6, 251, 0, 0, 255, 255, 41, 241, 46, 251, 0, 0, 135, 252, 164, 247, 229, 254, 0,
    0, 121, 3, 164, 247, 229, 254, 0, 0, 117, 254, 136, 244, 245, 255, 0, 0, 139, 1, 136, 244, 245, 255,
    0, 0, 0, 0, 221, 252, 153, 2, 0, 0, 111, 252, 213, 247, 80, 252, 0, 0, 145, 3, 213, 247, 80, 252, 0,
    0,
};

u8 D_80120A14[80] IN_RODATA = {
    252, 255, 225, 255, 1, 240, 0, 0, 255, 255, 209, 254, 12, 240, 0, 0, 0, 0, 2, 252, 130, 240, 0, 0,
    246, 241, 171, 253, 78, 7, 0, 0, 10, 14, 171, 253, 78, 7, 0, 0, 208, 249, 22, 252, 57, 14, 0, 0, 48,
    6, 22, 252, 57, 14, 0, 0, 0, 0, 0, 0, 0, 16, 0, 0, 119, 243, 65, 253, 115, 246, 0, 0, 137, 12, 65,
    253, 115, 246, 0, 0,
};

u8 D_80120A64[24] IN_RODATA = {
    255, 255, 192, 58, 255, 255, 192, 58, 192, 192, 128, 58, 192, 192, 128, 58, 0, 0, 0, 58, 0, 0, 0, 58,
};

u8 D_80120A7C[24] IN_RODATA = { 255, 255, 192, 58, 0, 8, 0, 0, 113, 0, 0, 0, 9, 0, 0, 0, 45, 0, 0, 0, 2, 0, 0, 0 };

u8 D_80120A94[24] IN_RODATA = { 255, 255, 192, 58, 0, 16, 0, 0, 227, 0, 0, 0, 9, 0, 0, 0, 45, 0, 0, 0, 1, 0, 0, 0 };

u8 D_80120AAC[24] IN_RODATA = { 255, 255, 192, 58, 0, 32, 0, 0, 199, 1, 0, 0, 9, 0, 0, 0, 75, 0, 0, 0, 2, 0, 0, 0 };

Vec3 D_80120AC4 IN_RODATA = { 0, 0, 0x00020000 };

SVECTOR D_80120AD0[1] IN_RODATA = { { -512, -166, 6656, 0 } };

s32 D_80120AD8 IN_RODATA = 0;

void func_801222CC(U6Drone *obj) {
    pushTranslateFar(&obj->motion.pos);
    if (isOutOfView(0x800)) {
        popMatrix();
        return;
    }
    if (D_8009C010->t[2] > 0x10000) {
        func_80072520(&obj->flare);
    } else {
        rotateMatrix(&obj->spin.pos);
        func_80066718(&obj->anim);
    }
    popMatrix();
    if ((D_800A7E90.unk8 != 0) && (D_800A7D90.unk0 != 0) && (obj->lock.unk24 > 0)) {
        func_80065B0C(obj->lock.pos, (s32) obj->lock.pad34);
    }
}

void func_801226AC(void) {
    D_80126A68 = 0;
}

s32 func_801226B8(void) {
    return D_80126A68;
}

void func_801226C8(void) {
    D_80126A68 -= 1;
}

void func_801226E0(void *arg0, Vec3 *arg1, Vec3 *arg2) {
    Obj4C *temp_v0;

    temp_v0 = func_8007A104(arg0, sizeof(Obj4C), func_801227F0, func_801228F8, 0);
    temp_v0->unk30 = 1;
    temp_v0->unk34 = 0xF;
    temp_v0->unk40 = (void *) (&temp_v0->pos);
    temp_v0->unk44 = 0x200;
    temp_v0->unk31 = 0;
    temp_v0->unk32 = 0;
    temp_v0->unk33 = 0;
    temp_v0->unk36 = 0;
    temp_v0->unk38 = 0;
    temp_v0->unk3C = 0;
    temp_v0->unk48 = 1;
    temp_v0->accel.x = 0;
    temp_v0->accel.y = 0;
    temp_v0->accel.z = 0;
    temp_v0->vel.x = 0;
    temp_v0->vel.y = 0;
    temp_v0->vel.z = 0;
    temp_v0->pos.x = arg1->x;
    temp_v0->pos.y = arg1->y;
    temp_v0->pos.z = arg1->z;
    temp_v0->vel.x = arg2->x;
    temp_v0->vel.y = arg2->y;
    temp_v0->vel.z = arg2->z;
    temp_v0->unk24 = (s16) -(temp_v0->vel.x >> 0xB);
    temp_v0->unk26 = (s16) -(temp_v0->vel.y >> 0xB);
    temp_v0->unk28 = (s16) -(temp_v0->vel.z >> 0xB);
    temp_v0->unk2C = 0x5A;
}

void func_801227F0(Obj4C *arg0) {
    void *pos = &arg0->pos;
    void *box = &arg0->unk30;
    Obj20 *list;

    arg0->vel.x += arg0->accel.x;
    arg0->vel.y += arg0->accel.y;
    arg0->vel.z += arg0->accel.z;
    arg0->pos.x += arg0->vel.x >> 0xC;
    arg0->pos.y += arg0->vel.y >> 0xC;
    arg0->pos.z += arg0->vel.z >> 0xC;
    arg0->accel.x = 0;
    arg0->accel.y = 0;
    arg0->accel.z = 0;
    if (arg0->unk31 != 0) {
        func_800735E0(arg0, pos, D_80120834);
        TASK(arg0)->update = 0;
        return;
    }
    if (--arg0->unk2C < 0) {
        TASK(arg0)->update = 0;
        return;
    }
    arg0->unk31 = 0;
    if (!(arg0->unk32 & 2)) {
        list = &D_800A7EF8;
        arg0->unk3C = list->unk10;
        list->unk10 = box;
    }
}

void func_801228F8(s32 arg0) {
    s32 temp_s0;
    s32 temp_s1;

    temp_s1 = arg0 + 0x18;
    temp_s0 = arg0 + 0x24;
    func_8005911C(D_80120840, temp_s1, temp_s0, 0xC000C0);
    func_8005911C(D_80120848, temp_s1, temp_s0, 0x01800180);
}

void func_80122960(void *arg0, Vec3 *arg1, Vec3 *arg2) {
    U6Obj_80122960 *t;
    s32 i;
    U6Obj_80122C3C *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(U6Obj_80122C3C), func_80122C3C, func_8012309C, func_8012310C);
    temp_v0->unk0 = arg1->x;
    temp_v0->unk4 = arg1->y;
    temp_v0->unk8 = arg1->z;
    func_8007897C((u8 *) temp_v0 + 0x18, 0x888, arg2->x, arg2->y);
    temp_v0->unkC = arg2->x;
    temp_v0->unk10 = arg2->y;
    temp_v0->unk14 = arg2->z;
    temp_v0->unk24 = &D_801208FC;
    temp_v0->unk28 = 0xA;
    temp_v0->unk30 = 0;
    temp_v0->unk34 = D_801208FC.unk4;
    temp_v0->unk36 = 0;
    t = &temp_v0->unk24;
    temp_v0->unk2C = func_8007A53C((0xA << temp_v0->unk34) * 0xC);
    i = 0;
    if (i < (temp_v0->unk28 << temp_v0->unk34)) {
        do {
            Vec3 *p = (Vec3 *) (i * 0xC + (s32) t->unk8);
            p->x = ((Vec3 *) (temp_v0))->x;
            p->y = ((Vec3 *) (temp_v0))->y;
            p->z = ((Vec3 *) (temp_v0))->z;
            i++;
        } while (i < (t->unk4 << t->unk10));
    }
    temp_v0->unk38 = &D_801208FC;
    temp_v0->unk3C = 0xA;
    temp_v0->unk44 = 0;
    {
    U6Obj_80122960 *t;
    s32 i;
    temp_v0->unk48 = D_801208FC.unk4;
    temp_v0->unk4A = 0;
    t = &temp_v0->unk38;
    temp_v0->unk40 = func_8007A53C((0xA << temp_v0->unk48) * 0xC);
    i = 0;
    if (i < (temp_v0->unk3C << temp_v0->unk48)) {
        do {
            Vec3 *p = (Vec3 *) (i * 0xC + (s32) t->unk8);
            p->x = ((Vec3 *) (temp_v0))->x;
            p->y = ((Vec3 *) (temp_v0))->y;
            p->z = ((Vec3 *) (temp_v0))->z;
            i++;
        } while (i < (t->unk4 << t->unk10));
    }
    }
    temp_v0->unk4C = &D_801208FC;
    temp_v0->unk50 = 0xA;
    temp_v0->unk58 = 0;
    {
    U6Obj_80122960 *t;
    s32 i;
    temp_v0->unk5C = D_801208FC.unk4;
    temp_v0->unk5E = 0;
    t = &temp_v0->unk4C;
    temp_v0->unk54 = func_8007A53C((0xA << temp_v0->unk5C) * 0xC);
    i = 0;
    if (i < (temp_v0->unk50 << temp_v0->unk5C)) {
        do {
            Vec3 *p = (Vec3 *) (i * 0xC + (s32) t->unk8);
            p->x = ((Vec3 *) (temp_v0))->x;
            p->y = ((Vec3 *) (temp_v0))->y;
            p->z = ((Vec3 *) (temp_v0))->z;
            i++;
        } while (i < (t->unk4 << t->unk10));
    }
    }
    temp_v0->unk60 = 1;
    temp_v0->unk61 = 0;
    temp_v0->unk62 = 0;
    temp_v0->unk63 = 0;
    temp_v0->unk64 = 0x32;
    temp_v0->unk66 = 0;
    temp_v0->unk68 = 0;
    temp_v0->unk6C = 0;
    temp_v0->unk70 = temp_v0;
    temp_v0->unk74 = 0x900;
    temp_v0->unk78 = 1;
    temp_v0->unk7C = 0x78;
    temp_v0->unk80 = 0;
}

static __inline__ void placeMissile(U6Missile *obj) {
    Matrix *m = WORK_MATRIX;

    resetWorkRotation();
    m->t[0] = obj->pos.x;
    m->t[1] = obj->pos.y;
    m->t[2] = obj->pos.z;
}

static __inline__ Vec3 *getPoint(Trail *trail) {
    return (Vec3 *) (trail->index * sizeof(Vec3) + (s32) trail->points);
}

#define pushPoint(trail, pos) \
    { \
        Trail *current = trail; \
        Vec3 *point; \
    \
        (trail)->index--; \
        if ((trail)->index < 0) { \
            (trail)->index = ((trail)->count << (trail)->shift) - 1; \
        } \
        point = getPoint(current); \
        point->x = (pos)->x; \
        point->y = (pos)->y; \
        point->z = (pos)->z; \
    }

void func_80122C3C(U6Missile *obj) {
    Vec3 tip;

    if (obj->hit == 0 && (u8) obj->box.unk1 == 1) {
        func_80064F04((s32) obj, &obj->pos, (s32) D_80015A24, 0x34);
        obj->hit = 1;
    }
    if (obj->timer > 0) {
        obj->timer--;
        if (obj->hit == 0) {
            Glow *box = &obj->box;

            obj->box.unk1 = 0;
            if (!(obj->box.unk2 & 2)) {
                Obj20 *list = &D_800A7EF8;

                obj->box.unkC = (s32) list->unk10;
                list->unk10 = box;
            }
        }
    } else {
        if (fadeTrail(&obj->trails[0])) {
            TASK(obj)->update = 0;
            return;
        }
        obj->trails[1].age++;
        obj->trails[2].age++;
    }
    obj->pos.x += obj->speed.x;
    obj->pos.y += obj->speed.y;
    obj->pos.z += obj->speed.z;
    obj->rot.z += 0x11111111;
    pushPoint(&obj->trails[0], &obj->pos);
    placeMissile(obj);
    func_80078014(WORK_ROTATION, &obj->rot);
    func_80077CE0(WORK_MATRIX, WORK_ROTATION);
    applyMatrix(&tip, D_80120904, WORK_MATRIX);
    pushPoint(&obj->trails[1], &tip);
    placeMissile(obj);
    func_80078014(WORK_ROTATION, &obj->rot);
    func_80077CE0(WORK_MATRIX, WORK_ROTATION);
    applyMatrix(&tip, D_8012090C, WORK_MATRIX);
    pushPoint(&obj->trails[2], &tip);
}

void func_8012309C(U6Obj_80122C3C *arg0) {
    func_8005D88C(arg0, 0x3A80C0FF, 0x3A000000, 0x400);
    func_8004B9D8(&arg0->unk24, 0x40, *arg0->unk24);
    func_8004B9D8(&arg0->unk38, 0x10, *arg0->unk38);
    func_8004B9D8(&arg0->unk4C, 0x10, *arg0->unk4C);
}

void func_8012310C(U6Obj_8012310C *arg0) {
    func_8007A6BC(arg0->unk2C);
    func_8007A6BC(arg0->unk40);
    func_8007A6BC(arg0->unk54);
}

static __inline__ void placeLocks(Vec3 *points, Lock *locks, void *offsets, void *defs, s32 count, s32 lockCount, Matrix *m) {
    gte_SetRotMatrix(m);
    gte_SetTransMatrix(m);
    func_80079BD0(points, offsets, count);
    if (defs != NULL) {
        func_80065954(locks, defs, lockCount, m);
    }
}

static __inline__ void setLockKind(Lock *lock, s32 kind) {
    lock->unk38 = kind;
}

static __inline__ void initLock(U6Boss *obj, Lock *lock, Vec3 *pos, s32 size, s32 kind) {
    lock->type = 4;
    lock->unk1 = 0;
    lock->unk2 = 0;
    lock->unk3 = 0;
    lock->unkC = 0;
    lock->pos = pos;
    lock->size = size;
    lock->unk18 = -0x424;
    lock->unk1C = kind;
    lock->owner = obj;
    lock->unk28 = 0;
    lock->unk24 = 0;
    lock->unk2C = 0;
    lock->unk30 = 0;
    lock->unk38 = 1;
    lock->unk3C = 1;
}

static __inline__ void initBossGlow(U6Boss *obj, Vec3 *pos, s32 size, s32 strength) {
    obj->glow.type = 1;
    obj->glow.unk1 = 0;
    obj->glow.unk2 = 0;
    obj->glow.unk3 = 0;
    obj->glow.strength = strength;
    obj->glow.unk6 = 0;
    obj->glow.unk8 = 0;
    obj->glow.unkC = 0;
    obj->glow.pos = pos;
    obj->glow.size = size;
    obj->glow.unk18 = 1;
}

static __inline__ void initTurretGlow(Glow *glow, Vec3 *pos, s32 size, s32 strength) {
    glow->type = 1;
    glow->unk1 = 0;
    glow->unk2 = 0;
    glow->unk3 = 0;
    glow->strength = strength;
    glow->unk6 = 0;
    glow->unk8 = 0;
    glow->unkC = 0;
    glow->pos = pos;
    glow->size = size;
    glow->unk18 = 1;
}

static __inline__ void placeBoss(U6Boss *obj, s32 x, s32 y, s32 z) {
    obj->matrix.t[0] = x;
    obj->matrix.t[1] = y;
    obj->matrix.t[2] = z;
}

static __inline__ void transformPoint(Vec3 *out, void *in) {
    gte_ldv0(in);
    gte_rtv0tr();
    gte_stlvnl(out);
}

static __inline__ void addFlagP(s32 flag, void *pos) {
    Obj14 *p = &D_800A7DC0;

    p->target = pos;
    p->flags |= flag;
}


s32 func_80123150(void *arg0) {
    U6Boss *obj = func_8007A198(arg0, sizeof(U6Boss), func_801236B8, func_80126218, 0);
    U6Turret *turret;
    Vec3 *vertex;
    Obj7F4 *player;
    Vec3 *pos;
    s32 i;
    s32 j;

    D_80126A6C = (void *) obj;
    player = D_8009C064;
    obj->motion.accel.x = 0;
    obj->motion.accel.y = 0;
    obj->motion.accel.z = 0;
    obj->motion.speed.x = 0;
    obj->motion.speed.y = 0;
    obj->motion.speed.z = 0;
    obj->motion.pos.x = D_80120AC4.x + player->unk34;
    obj->motion.pos.y = D_80120AC4.y + player->unk38;
    obj->motion.pos.z = D_80120AC4.z + player->unk3C;
    obj->spin.accel.x = 0;
    obj->spin.accel.y = 0;
    obj->spin.accel.z = 0;
    obj->spin.speed.x = 0;
    obj->spin.speed.y = 0;
    obj->spin.speed.z = 0;
    obj->spin.pos.x = 0;
    obj->spin.pos.y = 0;
    obj->spin.pos.z = 0;
    func_8006730C(&obj->anim, D_8009C03C);
    func_80078014(&obj->matrix, &obj->spin.pos);
    placeBoss(obj, obj->motion.pos.x, obj->motion.pos.y, obj->motion.pos.z);
    initBossGlow(obj, &obj->motion.pos, 0x600, 0);
    for (i = 0; i < 4; i++) {
        initLock(obj, &obj->locks[i], &obj->points[i], 0x10000, 1);
        setLockKind(&obj->locks[i], 3);
    }
    func_8003B7A8(&obj->node, &obj->motion.pos, 0x3000);
    gte_SetRotMatrix(&obj->matrix);
    gte_SetTransMatrix(&obj->matrix);
    vertex = &obj->anim.frame[4];
    transformPoint(&obj->points[0], vertex);
    vertex = &obj->anim.frame[5];
    transformPoint(&obj->points[1], vertex);
    vertex = &obj->anim.frame[6];
    transformPoint(&obj->points[2], vertex);
    vertex = &obj->anim.frame[7];
    transformPoint(&obj->points[3], vertex);
    obj->health = 0x2710;
    obj->isVisible = 1;
    obj->mode = 0;
    obj->step = 0;
    obj->timer = 0;
    obj->salvo = 0;
    obj->turret.owner = obj;
    obj->turret.pos = &obj->motion.pos;
    obj->turret.angle = &obj->spin.pos;
    obj->turret.spin.accel.x = 0;
    obj->turret.spin.accel.y = 0;
    obj->turret.spin.accel.z = 0;
    obj->turret.spin.speed.x = 0;
    obj->turret.spin.speed.y = 0;
    obj->turret.spin.speed.z = 0;
    obj->turret.spin.pos.x = obj->spin.pos.x;
    obj->turret.spin.pos.y = obj->spin.pos.y;
    obj->turret.spin.pos.z = obj->spin.pos.z;
    func_80078014(&obj->turret.matrix, &obj->turret.spin.pos);
    turret = &obj->turret;
    pos = turret->pos;
    obj->turret.matrix.t[0] = pos->x;
    obj->turret.matrix.t[1] = pos->y;
    obj->turret.matrix.t[2] = pos->z;
    placeLocks(turret->points, turret->locks, D_801209B4, D_80120A14, 12, 10, &turret->matrix);
    for (j = 0; j < 2; j++) {
        initTurretGlow(&turret->glows[j], &turret->points[j], D_801209AC[j], 1);
    }
    for (j = 0; j < 10; j++) {
        initLock(obj, &turret->locks[j], &turret->points[j], 0x10000, 1);
    }
    turret->visible = 1;
    addFlagP(1, &obj->motion.pos);
    addFlagP(2, &obj->motion.pos);
    func_80049080((s32) obj, obj->health, 0);
    playSoundB(4, 4);
    func_801226B8();
    countSpawn();
}

#ifdef NON_MATCHING
/* Equivalent, but not matching: one load is scheduled the other way around */
static __inline__ void setGauge(s32 v) {
    Obj24_2 *g = D_8009C054;

    if (g != NULL) {
        if (g->unk0 < v) {
            if (g->unk8 == 0) {
                g->unk8 = 1;
                g->unkC = 0;
                g->unk10 = 0;
                g->unk14 = g->unk0 << 0xC;
            }
        } else if (g->unk8 == 1) {
            g->unk8 = 0;
            g->unkC = 0;
            g->unk10 = 0;
            g->unk14 = g->unk0 << 0xC;
        }
        g->unk0 = v;
        if (g->unk18 <= 0) {
            g->unk18 = 7;
        }
    }
}

static __inline__ void unlock(Lock *lock) {
    Obj20 *list = &D_800A7EF8;
    s32 left = lock->unk24 - lock->unk30;

    lock->unk1 = 0;
    ((Obj18 *) list->unk4)->unk14 -= left;
    lock->unk28 = 0;
    lock->unk24 = 0;
    lock->unk2C = 0;
    lock->unk30 = 0;
    lock->unk2 |= 2;
}

static __inline__ void linkLock(Lock *lock) {
    Obj20 *list = &D_800A7EF8;

    lock->unk1 = 0;
    if (!(lock->unk2 & 2)) {
        lock->unkC = list->unk1C;
        list->unk1C = (s32) lock;
        if (lock->unk24 > 0 && lock->unk30 <= 0) {
            if (--lock->unk28 < 0) {
                ((Obj18 *) list->unk4)->unk14 -= lock->unk24;
                lock->unk24 = 0;
                lock->unk2C = 0;
            }
        }
        if (lock->unk2C > 0) {
            lock->unk2C--;
        }
    }
}

static __inline__ void linkGlow(Glow *glow) {
    Obj20 *list = &D_800A7EF8;

    glow->unk1 = 0;
    if (!(glow->unk2 & 2)) {
        glow->unkC = list->unkC;
        list->unkC = (s32) glow;
    }
}

static __inline__ s32 randomJolt(void) {
    return (s32) (nextRandom() >> 0x10) * 0x195 - 0xCA4587;
}

static __inline__ void linkBossGlow(U6Boss *obj) {
    Glow *glow = &obj->glow;

    obj->glow.unk1 = 0;
    if (!(obj->glow.unk2 & 2)) {
        Obj20 *list = &D_800A7EF8;

        obj->glow.unkC = list->unkC;
        list->unkC = (s32) glow;
    }
}

static __inline__ void placeTurret(U6Turret *turret, Vec3 *pos) {
    turret->matrix.t[0] = pos->x;
    turret->matrix.t[1] = pos->y;
    turret->matrix.t[2] = pos->z;
}

static __inline__ void getTurretTurn(Vec3 *turn, U6Turret *turret, Vec3 *angle, s32 factor) {
    turn->x = angle->x - turret->spin.pos.x;
    turn->y = angle->y - turret->spin.pos.y;
    turn->z = angle->z - turret->spin.pos.z;
    turn->x = scaleFixed(turn->x, factor);
    turn->y = scaleFixed(turn->y, factor);
    turn->z = scaleFixed(turn->z, factor);
}

static __inline__ void updateTurret(U6Boss *obj) {
    U6Turret *turret = &obj->turret;
    Vec3 kick;
    Vec3 turn;
    s32 damage;
    s32 i;

    if (obj->turret.visible) {
        damage = 0;
        i = 0;
        switch (obj->turret.glows[i].unk1) {
        case 1:
            break;
        case 2:
            func_800735E0(turret->owner, &turret->points[0], D_80017058);
            playSoundCycleB(&turret->points[0], 1, 4);
            damage += (turret->glows + i)->unk6;
            break;
        }
        for (i = 0; i < 10; i++) {
            switch (turret->locks[i].unk1) {
            case 7:
            case 8:
                playSoundCycleB(&turret->points[i + 2], 2, 3);
                func_80064F04(turret->owner, &turret->points[i + 2], D_8001567C, 0x1A);
                damage += turret->locks[i].damage;
                kick.x = randomJolt();
                kick.y = randomJolt();
                kick.z = randomJolt();
                turret->spin.accel.x += kick.x;
                turret->spin.accel.y += kick.y;
                turret->spin.accel.z += kick.z;
                func_8005C0A4(turret->owner, &turret->points[i + 2], D_80120998);
                break;
            }
        }
        if (damage > 0) {
            func_8012690C(damage);
        }
    }
    getTurretTurn(&turn, turret, turret->angle, 0x51);
    turret->spin.accel.x += turn.x;
    turret->spin.accel.y += turn.y;
    turret->spin.accel.z += turn.z;
    turret->spin.speed.x += turret->spin.accel.x;
    turret->spin.speed.y += turret->spin.accel.y;
    turret->spin.speed.z += turret->spin.accel.z;
    kick.x = scaleFixed(turret->spin.speed.x, 0x333);
    kick.y = scaleFixed(turret->spin.speed.y, 0x333);
    kick.z = scaleFixed(turret->spin.speed.z, 0x333);
    turret->spin.speed.x -= kick.x;
    turret->spin.speed.y -= kick.y;
    turret->spin.speed.z -= kick.z;
    turret->spin.pos.x += turret->spin.speed.x;
    turret->spin.pos.y += turret->spin.speed.y;
    turret->spin.pos.z += turret->spin.speed.z;
    turret->spin.accel.x = 0;
    turret->spin.accel.y = 0;
    turret->spin.accel.z = 0;
    func_80078014(&turret->matrix, &turret->spin.pos);
    placeTurret(turret, turret->pos);
    placeLocks(turret->points, turret->locks, D_801209B4, D_80120A14, 12, 10, &turret->matrix);
    if (turret->visible) {
        for (i = 0; i < 2; i++) {
            linkGlow(&turret->glows[i]);
        }
        for (i = 0; i < 10; i++) {
            linkLock(&turret->locks[i]);
        }
    }
}

static __inline__ void hideTurret(U6Turret *turret) {
    s32 i;

    for (i = 0; i < 10; i++) {
        unlock(&turret->locks[i]);
    }
    turret->visible = 0;
}

void func_801236B8(U6Boss *obj) {
    Vec3 kick;
    Vec3 *vertex;
    s32 i;

    if (obj->health > 0) {
        switch (obj->glow.unk1) {
        case 1:
            break;
        case 2:
            func_800735E0(obj, &obj->motion.pos, D_80017058);
            playSoundCycleB(&obj->motion.pos, 1, 4);
            obj->health -= obj->glow.unk6;
            setGauge(obj->health);
            break;
        }
        for (i = 0; i < 4; i++) {
            switch (obj->locks[i].unk1) {
            case 7:
            case 8:
                playSoundCycleB(obj->locks[i].pos, 2, 3);
                func_80064F04(obj, obj->locks[i].pos, D_8001567C, 0x1A);
                obj->health -= obj->locks[i].damage;
                setGauge(obj->health);
                kick.x = randomJolt();
                kick.y = randomJolt();
                kick.z = randomJolt();
                obj->spin.accel.x += kick.x;
                obj->spin.accel.y += kick.y;
                obj->spin.accel.z += kick.z;
                func_8005C0A4(obj, obj->locks[i].pos, D_80120998);
                break;
            }
        }
    }
    if (obj->mode != 3 && obj->health <= 0) {
        obj->mode = 3;
        obj->step = 0;
        if (D_8009C054 != NULL) {
            D_8009C054->unk20 = 2;
            D_8009C054->unk0 = 0;
        }
        countKill();
        D_8009C048.unk0 += 0xEA60;
        for (i = 0; i < 4; i++) {
            unlock(&obj->locks[i]);
        }
        hideTurret(&obj->turret);
    }
    switch (obj->mode) {
    case 0:
        func_80124510((U6Hunter *) obj);
        break;
    case 1:
        func_80124AF4((U6Hunter *) obj);
        break;
    case 2:
        func_80125134(obj);
        break;
    case 3:
        func_80125908(obj);
        if (TASK(obj)->update == 0) {
            return;
        }
        break;
    }
    func_80078014(&obj->matrix, &obj->spin.pos);
    placeBoss(obj, obj->motion.pos.x, obj->motion.pos.y, obj->motion.pos.z);
    gte_SetRotMatrix(&obj->matrix);
    gte_SetTransMatrix(&obj->matrix);
    vertex = &obj->anim.frame[4];
    transformPoint(&obj->points[0], vertex);
    vertex = &obj->anim.frame[5];
    transformPoint(&obj->points[1], vertex);
    vertex = &obj->anim.frame[6];
    transformPoint(&obj->points[2], vertex);
    vertex = &obj->anim.frame[7];
    transformPoint(&obj->points[3], vertex);
    if (obj->health > 0) {
        linkBossGlow(obj);
        for (i = 0; i < 4; i++) {
            linkLock(&obj->locks[i]);
        }
    }
    updateTurret(obj);
}
#else
INCLUDE_ASM("asm/u6/nonmatchings/u6", func_801236B8);
#endif

static __inline__ s32 isHunterNear(U6Hunter *obj, s32 range) {
    s32 d;

    d = obj->motion.pos.x - D_8009C064->unk34;
    if (abs(d) > range) {
        return 0;
    }
    d = obj->motion.pos.y - D_8009C064->unk38;
    if (abs(d) > range) {
        return 0;
    }
    d = obj->motion.pos.z - D_8009C064->unk3C;
    return abs(d) <= range;
}

static __inline__ void stepAnim(ModelAnim *anim) {
    anim->frame += anim->model->stride;
    if (anim->frame >= anim->end) {
        anim->frame = anim->start;
    }
}

void func_80124510(U6Hunter *obj) {
    Vec3 angle;
    Vec3 dir;

    switch (obj->step) {
    case 0:
        func_80067358(obj, D_8009C03C + 0x1938, 0x32);
        obj->timer = 0x78;
        obj->step++;
    case 1:
        obj->timer--;
        if (isHunterNear(obj, 0x6000) && obj->timer < 0) {
            obj->mode = 2;
            obj->step = 0;
        }
        break;
    }
    func_80078A9C(&angle, &obj->motion.pos, &D_8009C064->unk34);
    obj->spin.accel.x += getTurn(angle.x, obj->spin.pos.x, 0x28);
    obj->spin.accel.y += getTurn(angle.y, obj->spin.pos.y, 0x28);
    obj->spin.accel.z = -obj->spin.accel.y >> 2;
    func_8007897C(&dir, 0x471C7, obj->spin.pos.x, obj->spin.pos.y);
    obj->motion.accel.x += dir.x;
    obj->motion.accel.y += dir.y;
    obj->motion.accel.z += dir.z;
    if (isHunterNear(obj, 0x4000)) {
        obj->mode = 1;
        obj->step = 0;
    }
    stepAnim(&obj->anim);
    obj->spin.accel.x += getTurn(0, obj->spin.pos.x, 4);
    obj->spin.accel.z += getTurn(0, obj->spin.pos.z, 4);
    updateMotion(&obj->motion, 0xA3);
    updateSpin(&obj->spin, 0x199);
}

void func_80124AF4(U6Hunter *obj) {
    Vec3 dir;
    Vec3 angle;

    switch (obj->step) {
    case 0:
        func_80067358(obj, D_8009C03C + 0x1938, 0x32);
        obj->step++;
        obj->timer = ((s32) ((nextRandom() >> 0x10) * 0xF) >> 0xE) + 0x3C;
    case 1:
        if (--obj->timer < 0) {
            obj->mode = 2;
            obj->step = 0;
        }
        break;
    }
    if (func_801226B8() < 0x10 && ((nextRandom() >> 0x10) & 3) == 0) {
        func_80120E3C(obj, &obj->motion.pos, &obj->spin.pos);
    }
    stepAnim(&obj->anim);
    func_8007897C(&dir, 0x1C71C, obj->spin.pos.x, obj->spin.pos.y);
    obj->motion.accel.x += dir.x;
    obj->motion.accel.y += dir.y;
    obj->motion.accel.z += dir.z;
    func_80078A9C(&angle, &obj->motion.pos, &D_8009C064->unk34);
    obj->spin.accel.x += getTurn(angle.x, obj->spin.pos.x, 4);
    obj->spin.accel.y += getTurn(angle.y, obj->spin.pos.y, 4);
    obj->spin.accel.z = -obj->spin.accel.y >> 2;
    if (!isHunterNear(obj, 0x10000)) {
        Vec3 pull;

        pull.x = D_8009C064->unk34 - obj->motion.pos.x;
        pull.y = D_8009C064->unk38 - obj->motion.pos.y;
        pull.z = D_8009C064->unk3C - obj->motion.pos.z;
        pull.x *= 4;
        pull.y *= 4;
        pull.z *= 4;
        obj->motion.accel.x += pull.x;
        obj->motion.accel.y += pull.y;
        obj->motion.accel.z += pull.z;
    }
    obj->spin.accel.z += getTurn(0, obj->spin.pos.z, 4);
    updateMotion(&obj->motion, 0xA3);
    updateSpin(&obj->spin, 0x199);
}

static __inline__ s32 isBossNear(U6Boss *obj, s32 range) {
    s32 d;

    d = obj->motion.pos.x - D_8009C064->unk34;
    if (abs(d) > range) {
        return 0;
    }
    d = obj->motion.pos.y - D_8009C064->unk38;
    if (abs(d) > range) {
        return 0;
    }
    d = obj->motion.pos.z - D_8009C064->unk3C;
    return abs(d) <= range;
}

static __inline__ void rewindAnim(ModelAnim *anim) {
    if (anim->frame > anim->start) {
        anim->frame -= anim->model->stride;
    }
}

/* advances the animation and holds its last frame */
static __inline__ void holdAnim(ModelAnim *anim) {
    s32 size = anim->model->stride;

    if (anim->frame < anim->end - size) {
        anim->frame += size;
    }
}

/* the angle from a moving object to the player */
static __inline__ void getAim(Vec3 *angle, Motion *motion) {
    func_80078A9C(angle, &motion->pos, &D_8009C064->unk34);
}

void func_80125134(U6Boss *obj) {
    Vec3 muzzle;

    switch (obj->step) {
    case 0:
        obj->step = 1;
        func_80067358(obj, D_8009C03C + 0x7D1C, 0x46);
        obj->anim.frame = obj->anim.end - obj->anim.model->stride;
        obj->timer = 0x46;
        obj->salvo = 0;
        obj->node.isActive = 1;
        /* fallthrough */
    case 1:
        rewindAnim(&obj->anim);
        if (--obj->timer < 0) {
            obj->step++;
            obj->timer = ((s32) ((nextRandom() >> 0x10) * 0xF0) >> 0x10) + 0x78;
        }
        break;
    case 2:
        if (--obj->salvo <= 0) {
            applyMatrix(&muzzle, D_80120AD0, &obj->matrix);
            func_80122960(obj, &muzzle, &obj->spin.pos);
            func_800539C8((s32) obj, &muzzle, D_80016FD0, (s32) &obj->spin.pos);
            playSoundAt(&muzzle, 0, 0);
            obj->salvo = ((s32) ((nextRandom() >> 0x10) * 0xF) >> 0x10) + 0xF;
        }
        if (--obj->timer < 0) {
            obj->step++;
            obj->timer = 0x46;
        }
        break;
    case 3:
        holdAnim(&obj->anim);
        if (--obj->timer < 0) {
            obj->mode = 1;
            obj->step = 0;
            func_8003B880(&obj->node);
        }
        break;
    }
    if (!isBossNear(obj, 0x10000)) {
        Vec3 pull;

        pull.x = D_8009C064->unk34 - obj->motion.pos.x;
        pull.y = D_8009C064->unk38 - obj->motion.pos.y;
        pull.z = D_8009C064->unk3C - obj->motion.pos.z;
        pull.x *= 4;
        pull.y *= 4;
        pull.z *= 4;
        obj->motion.accel.x += pull.x;
        obj->motion.accel.y += pull.y;
        obj->motion.accel.z += pull.z;
    }
    {
        Vec3 angle;

        getAim(&angle, &obj->motion);
        obj->spin.accel.x += getTurn(angle.x, obj->spin.pos.x, 0x28);
        obj->spin.accel.y += getTurn(angle.y, obj->spin.pos.y, 0x28);
        obj->spin.accel.z = -obj->spin.accel.y >> 2;
        obj->spin.accel.z += getTurn(0, obj->spin.pos.z, 4);
    }
    updateMotion(&obj->motion, 0xA3);
    updateSpin(&obj->spin, 0x199);
}

static __inline__ s16 playMonoB(s32 kind, s16 id) {
    SoundState *snd = &D_800A7C20;

    if (snd->disabled != 0) {
        return -1;
    }
    return func_8008B910(snd->banks[0], kind, id);
}

static __inline__ void setTarget(void *pos) {
    Obj14 *p = &D_800A7DC0;

    p->unk8 = pos;
    p->unkC = 0;
}

static __inline__ void clearFlag0(void) {
    Flags7DC0 *p = (Flags7DC0 *) &D_800A7DC0;

    p->unk10 = 0;
    p->bit0 = 0;
}

static __inline__ void clearFlag1(void) {
    Flags7DC0 *p = (Flags7DC0 *) &D_800A7DC0;

    p->unk10 = 0;
    p->bit1 = 0;
}

static __inline__ void flashSomewhere(U6Boss *obj) {
    Vec3 pos;

    pos.x = (nextRandom() >> 0x14) - 0x800;
    pos.y = (nextRandom() >> 0x14) - 0x800;
    pos.z = (nextRandom() >> 0x14) - 0x800;
    pos.x += obj->motion.pos.x;
    pos.y += obj->motion.pos.y;
    pos.z += obj->motion.pos.z;
    playSoundCycleB(&obj->motion.pos, 2, 3);
    func_8005E340(obj, &pos, D_80120A7C);
    func_800733D0(obj, &pos, D_80016FD0);
}

static __inline__ void explodeSomewhere(U6Boss *obj) {
    Vec3 pos;

    pos.x = (nextRandom() >> 0x14) - 0x800;
    pos.y = (nextRandom() >> 0x14) - 0x800;
    pos.z = (nextRandom() >> 0x14) - 0x800;
    pos.x += obj->motion.pos.x;
    pos.y += obj->motion.pos.y;
    pos.z += obj->motion.pos.z;
    playSoundCycleB(&pos, 2, 3);
    func_8005E340(obj, &pos, D_80120A94);
    func_8005C0A4(obj, &pos, D_80120998);
}

void func_80125908(U6Boss *obj) {
    s32 roll;

    switch (obj->step) {
    case 0:
        obj->timer = 0x5A;
        obj->step++;
    case 1:
        if (--obj->timer < 0) {
            obj->timer = 0x3C;
            obj->salvo = 0;
            obj->step++;
            setTarget(&obj->motion.pos);
        }
        break;
    case 2:
        if (((nextRandom() >> 0x10) & 0x1F) == 0) {
            flashSomewhere(obj);
        }
        if (((nextRandom() >> 0x10) & 3) == 0) {
            func_800530A8(obj, D_80120A64, &obj->motion.pos, &obj->spin.pos);
            playMonoB(3, 5 - obj->salvo);
            if (++obj->salvo >= 6) {
                obj->salvo = 5;
            }
            roll = (nextRandom() >> 0x10) * 0x195 - 0xCA4587;
            obj->spin.accel.z += roll;
        }
        if (--obj->timer < 0) {
            obj->timer = 0x3C;
            obj->step++;
        }
        break;
    case 3:
        if (((nextRandom() >> 0x10) & 7) == 0) {
            explodeSomewhere(obj);
        }
        if (--obj->timer < 0) {
            playMonoB(2, 6);
            func_8005E340(obj, &obj->motion.pos, D_80120AAC);
            func_800733D0(obj, &obj->motion.pos, D_80016FD0);
            obj->timer = 0x3C;
            obj->isVisible = 0;
            obj->step++;
        }
        break;
    case 4:
        if (--obj->timer < 0) {
            clearFlag0();
            clearFlag1();
            func_8003B7D8(&obj->node);
            setTarget(NULL);
            TASK(obj)->update = 0;
            return;
        }
        break;
    }
    obj->spin.accel.x += getTurn(0, obj->spin.pos.x, 2);
    obj->spin.accel.z += getTurn(0, obj->spin.pos.z, 0x14);
    updateMotion(&obj->motion, 0x199);
    updateSpin(&obj->spin, 0xCC);
}

const char D_80120AF0[] IN_RODATA = "(%4d)\n";

const char D_80120AF8[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120B08[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120B1C[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120B34[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120B48[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120B5C[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_80120B74[12] IN_RODATA = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 40, 0, 0 };

const char D_80120B80[] IN_RODATA = "(%4d)\n";

const char D_80120B88[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120B98[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120BAC[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120BC4[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120BD8[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120BEC[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_80120C04[24] IN_RODATA = {
    40, 106, 18, 128, 150, 0, 0, 0, 72, 106, 18, 128, 156, 255, 255, 255, 0, 0, 0, 0, 156, 255, 255, 255,
};

void func_80126218(U6Body_80126218 *arg0) {
    s32 i;
    s32 j;
    Vec3 *target;
    U6Body_80126218_Part *part;

    if (arg0->unk1D8 != 0) {
        pushTranslateFar(&arg0->pos);
        if (!isOutOfView(0x2000)) {
            func_80077CE0(D_8009C010, arg0->unk58);
            func_80066718(arg0);
        }
        popMatrix();
        for (i = 0; i < 4; i++) {
            drawShadow(&arg0->shadows[i]);
        }
        part = &arg0->part;
        target = part->unk4;
        pushTranslateFar(target);
        if (!isOutOfView(0x1000)) {
            func_80077CE0(D_8009C010, part->unk30);
            func_80068FEC(D_8009C03C + 0x72A0);
        }
        popMatrix();
        for (j = 0; j < 0xA; j++) {
            drawShadow(&part->shadows[j]);
        }
    }
}

void func_8012690C(s32 arg0) {
    Obj24_2 *ptr;
    U6Obj_8012690C *ptr2;

    ptr2 = D_80126A6C;
    ptr2->unk1D4 = (s32) (ptr2->unk1D4 - arg0);
    if (D_8009C054 != NULL) {
        ptr = D_8009C054;
        if (ptr->unk8 == 1) {
            ptr->unkC = 0;
            ptr->unk10 = 0;
            ptr->unk8 = 0;
            ptr->unk14 = (s32) (ptr->unk0 << 0xC);
        }
        ptr->unk0 = (s32) (ptr->unk0 - arg0);
        if (ptr->unk18 <= 0) {
            ptr->unk18 = 7;
        }
    }
}

void func_8012697C(void *arg0) {
    ObjC_8 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(ObjC_8), func_801269BC, func_801269D4, 0);
    temp_v0->unk0 = 0;
    temp_v0->unk4 = 0;
    temp_v0->unk8 = 0;
}

void func_801269BC(ObjC_8 *arg0) {
    arg0->unk4 = (s32) (arg0->unk4 + 0x1B4E81);
}

void func_801269D4(s32 arg0) {
    func_8006F448(D_8009C03C + 0x5D44, (s32) D_80120B74, arg0, 0x8000);
    func_8006F448(D_8009C03C + 0x3EE8, 0, 0, 0);
}

void func_80126A28(void *arg0) {
    func_80063C5C(arg0, 0x96);
}

void func_80126A48(void *arg0) {
    func_80123150(arg0);
}
