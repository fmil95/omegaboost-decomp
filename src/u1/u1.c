#include "common.h"
#include "u1.h"

s32 D_80120000 IN_RODATA = 14;

const char D_80120004[] IN_RODATA = "(%4d)\n";

const char D_8012000C[] IN_RODATA = "(%d, %d, %d)\n";

const char D_8012001C[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120030[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120048[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_8012005C[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120070[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_80120088[400] IN_RODATA = {
#include "assets/u1/D_80120088.inc"
};

s32 D_801206C8 IN_RODATA = 0;

s32 D_801206CC IN_RODATA = 7772;

u8 D_801206D0[16] IN_RODATA = "\\OBBGM1.XA;1";

u8 D_801206E0[12] IN_RODATA = { 136, 0, 18, 128, 100, 0, 0, 0, 0, 0, 1, 0 };

const char D_801206EC[] IN_RODATA = "(%4d)\n";

const char D_801206F4[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120704[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120718[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120730[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120744[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120758[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

const char D_80120770[] IN_RODATA = "(%4d)\n";

const char D_80120778[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120788[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_8012079C[] IN_RODATA = "primitive : %d, %xh\n";

const char D_801207B4[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_801207C8[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_801207DC[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_801207F4[32] IN_RODATA = {
    180, 27, 18, 128, 150, 0, 0, 0, 212, 27, 18, 128, 156, 255, 255, 255, 0, 0, 0, 0, 156, 255, 255, 255,
    40, 37, 52, 100, 41, 10, 0, 0,
};

const char D_80120814[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120824[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120838[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120850[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120864[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120878[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_80120890[12] IN_RODATA = { 128, 0, 0, 0, 255, 128, 0, 82, 15, 0, 0, 0 };

Obj8_2 *D_80121E7C = 0;

static __inline__ void setFlag(s32 v) {
    D_8009C5CC = v;
}

void func_8012089C(void *arg0) {
    s32 ty;
    s32 clutX;
    s32 clutY;

    setFlag(1);
    func_8008A81C(4);
    func_8008A8E0(0x28, 0x28);
    playSoundB(4, 0);
    func_800769C0(D_801206D0, 0, 0xB7FC, 1);
    ty = 0;
    clutX = 0x28;
    clutY = 0xE2;
    resetRenderStack();
    setRenderTexture(getTPage(0, 1, 0x300, ty), clutX, clutY);
    setModelDepth(5);
    setRenderColorSemi(0x80, 0x80, 0x80);
    func_80039128(arg0);
    func_8006476C(arg0, D_8009C03C);
    func_80063D70(arg0);
    func_800729F8(arg0);
    func_8006000C(arg0);
    func_80071624(arg0, D_801207F4);
    func_800579BC(func_8007A2A4(), D_80014DD4);
    func_80025BC8(D_8009C064, &D_8009C064->unk34, (u8 *) D_8009C064 + 0x8C, D_801206E0);
}

void func_80120A70(void) {
    func_80067244(&D_801206C8, 2, D_8009C03C);
    setMainTask(func_8012089C);
}

static __inline__ void initGlow(U1Drone *obj, s32 size, s32 strength) {
    obj->glow.type = 1;
    obj->glow.unk1 = 0;
    obj->glow.unk2 = 0;
    obj->glow.unk3 = 0;
    obj->glow.strength = strength;
    obj->glow.unk6 = 0;
    obj->glow.unk8 = 0;
    obj->glow.unkC = 0;
    obj->glow.pos = &obj->motion.pos;
    obj->glow.size = size;
    obj->glow.unk18 = 1;
}

static __inline__ void initLock(U1Drone *obj, s32 size) {
    obj->lock.type = 4;
    obj->lock.unk1 = 0;
    obj->lock.unk2 = 0;
    obj->lock.unk3 = 0;
    obj->lock.unkC = 0;
    obj->lock.pos = &obj->motion.pos;
    obj->lock.size = size;
    obj->lock.unk18 = -0x424;
    obj->lock.unk1C = 1;
    obj->lock.owner = obj;
    obj->lock.unk28 = 0;
    obj->lock.unk24 = 0;
    obj->lock.unk2C = 0;
    obj->lock.unk30 = 0;
    obj->lock.unk38 = 1;
    obj->lock.unk3C = 1;
}

void func_80120AD0(Obj8_2 *arg0, Vec3 *arg1) {
    U1Drone *obj = func_8007A104(arg0, sizeof(U1Drone), func_80120CA4, func_8012168C, 0);

    obj->motion.accel.x = 0;
    obj->motion.accel.y = 0;
    obj->motion.accel.z = 0;
    obj->motion.speed.x = 0;
    obj->motion.speed.y = 0;
    obj->motion.speed.z = 0;
    obj->motion.pos.x = arg1->x + D_8009C064->unk34;
    obj->motion.pos.y = arg1->y + D_8009C064->unk38;
    obj->motion.pos.z = arg1->z + D_8009C064->unk3C;
    obj->spin.accel.x = 0;
    obj->spin.accel.y = 0;
    obj->spin.accel.z = 0;
    obj->spin.speed.x = 0;
    obj->spin.speed.y = 0;
    obj->spin.speed.z = 0;
    obj->spin.pos.x = 0;
    obj->spin.pos.y = 0;
    obj->spin.pos.z = 0;
    obj->spin.pos.y = 0x80000000;
    func_8003B7A8(obj->node, &obj->motion.pos, 0x800);
    initGlow(obj, 0x200, 0);
    initLock(obj, 0xA000);
    func_80072A3C(&obj->shadow);
    obj->health = 1;
    obj->unkBC = 0;
    obj->unkC0 = 0x400;
    obj->phase = (nextRandom() >> 0x10) << 0x10;
    obj->step = 0;
    obj->timer = 0;
    countSpawn();
}

static __inline__ s32 isDroneNear(U1Drone *obj, s32 range) {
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

static __inline__ void removeDrone(U1Drone *obj) {
    s32 damage = obj->lock.unk24 - obj->lock.unk30;

    obj->lock.unk1 = 0;
    D_800A7EE0.unk1C->unk14 -= damage;
    obj->lock.unk28 = 0;
    obj->lock.unk24 = 0;
    obj->lock.unk2C = 0;
    obj->lock.unk30 = 0;
    obj->lock.unk2 |= 2;
    func_8003B7D8(obj->node);
}

void func_80120CA4(U1Drone *obj) {
    Vec3 a;
    Vec3 b;
    Vec3 c;
    Vec3 d;
    Glow *glow;
    Lock *lock;
    s32 time;

    if (obj->health > 0) {
        if (obj->glow.unk1 == 2) {
            Vec3 *pos = &obj->motion.pos;

            func_80064F04(obj, pos, D_8001567C, 0x1A);
            func_800733D0(obj, pos, D_80016FD0);
            playSoundCycleB(pos, 1, 4);
            obj->health -= obj->glow.unk6;
        }
        if (obj->lock.unk1 != 0) {
            Vec3 *pos = &obj->motion.pos;

            func_80064F04(obj, pos, D_8001567C, 0x1A);
            func_800733D0(obj, pos, D_80016FD0);
            playSoundCycleB(pos, 2, 3);
            obj->health -= obj->lock.damage;
        }
        if (obj->health <= 0) {
            removeDrone(obj);
            countKill();
            D_8009C048.unk0 += 0x258;
            func_80121B88();
            TASK(obj)->update = 0;
            return;
        }
    }
    switch (obj->step) {
    case 0:
        obj->step = 1;
        obj->timer = 0x4B0;
    case 1:
        if (((nextRandom() >> 0x10) & 0x3F) == 0) {
            func_80121BF4(obj, &obj->motion.pos, (Obj8_3 *) &obj->spin.pos);
            playSoundAtB(&obj->motion.pos, 2, 0);
        }
        func_80078A9C(&a, &obj->motion.pos, (Vec3 *) &D_8009C064->unk34);
        b.x = a.x - obj->spin.pos.x;
        b.y = a.y - obj->spin.pos.y;
        b.z = a.z - obj->spin.pos.z;
        b.x = (b.x >> 12) * 4;
        b.y = (b.y >> 12) * 4;
        b.z = (b.z >> 12) * 4;
        obj->spin.accel.x += b.x;
        obj->spin.accel.y += b.y;
        obj->spin.accel.z += b.z;
        func_8007897C(&b, 0x2AAAA, obj->spin.pos.x, obj->spin.pos.y);
        obj->motion.accel.x += b.x;
        obj->motion.accel.y += b.y;
        obj->motion.accel.z += b.z;
        if (--obj->timer < 0) {
            obj->step++;
        }
        break;
    case 2:
        func_80078A9C(&c, &obj->motion.pos, (Vec3 *) &D_8009C064->unk34);
        c.y += 0x80000000;
        c.x = -c.x;
        d.x = c.x - obj->spin.pos.x;
        d.y = c.y - obj->spin.pos.y;
        d.z = c.z - obj->spin.pos.z;
        d.x = (d.x >> 12) * 4;
        d.y = (d.y >> 12) * 4;
        d.z = (d.z >> 12) * 4;
        obj->spin.accel.x += d.x;
        obj->spin.accel.y += d.y;
        obj->spin.accel.z += d.z;
        func_8007897C(&d, 0xE38E, obj->spin.pos.x, obj->spin.pos.y);
        obj->motion.accel.x += d.x;
        obj->motion.accel.y += d.y;
        obj->motion.accel.z += d.z;
        if (!isDroneNear(obj, 0x10000)) {
            removeDrone(obj);
            func_80121B88();
            TASK(obj)->update = 0;
            return;
        }
        break;
    }
    updateMotion(&obj->motion, 0x199);
    obj->spin.speed.x += obj->spin.accel.x;
    obj->spin.speed.y += obj->spin.accel.y;
    obj->spin.speed.z += obj->spin.accel.z;
    c.x = scaleFixed(obj->spin.speed.x, 0x199);
    c.y = scaleFixed(obj->spin.speed.y, 0x199);
    c.z = scaleFixed(obj->spin.speed.z, 0x199);
    obj->spin.speed.x -= c.x;
    obj->spin.speed.y -= c.y;
    obj->spin.speed.z -= c.z;
    obj->spin.pos.x += obj->spin.speed.x;
    obj->spin.pos.y += obj->spin.speed.y;
    obj->spin.pos.z += obj->spin.speed.z;
    obj->spin.accel.x = 0;
    obj->spin.accel.y = 0;
    obj->spin.accel.z = 0;
    glow = &obj->glow;
    obj->glow.unk1 = 0;
    if (!(obj->glow.unk2 & 2)) {
        Obj20 *list = &D_800A7EF8;

        obj->glow.unkC = list->unkC;
        list->unkC = (s32) glow;
    }
    lock = &obj->lock;
    obj->lock.unk1 = 0;
    if (!(obj->lock.unk2 & 2)) {
        Obj20 *list = &D_800A7EF8;

        obj->lock.unkC = list->unk1C;
        list->unk1C = (s32) lock;
        if (obj->lock.unk24 > 0 && obj->lock.unk30 <= 0 && --obj->lock.unk28 < 0) {
            ((Obj18 *) D_800A7EF8.unk4)->unk14 -= obj->lock.unk24;
            obj->lock.unk24 = 0;
            obj->lock.unk2C = 0;
        }
        time = lock->unk2C;
        if (time > 0) {
            lock->unk2C = time - 1;
        }
    }
    obj->phase += 0x55555555;
}

void func_8012168C(U1Drone *arg0) {
    pushTranslateFar(&arg0->motion.pos);
    if (isOutOfView(0x80)) {
        popMatrix();
        return;
    }
    if (D_8009C010->t[2] > 0xA000) {
        func_80072520(&arg0->shadow);
    } else {
        rotateMatrix(&arg0->spin.pos);
        func_80068FEC(D_8009C03C + 0x1E6C);
    }
    popMatrix();
    if ((D_800A7E90.unk8 != 0) && (D_800A7D90.unk0 != 0) && (arg0->lock.unk24 > 0)) {
        func_80065B0C(arg0->lock.pos, (s32) arg0->lock.pad34);
    }
}

void func_80121A74(Obj8_2 *arg0) {
    Vec4 vel;
    Vec4 rot;
    Vec3 *p;

    if (arg0->unk4 < 0x20) {
        rot.x = nextRandom();
        rot.y = nextRandom();
        rot.z = 0;
        p = &vel;
        func_8007897C(p, 0xB000, rot.x, rot.y);
        func_80120AD0(arg0, p);
        arg0->unk4++;
        if (--arg0->unk0 < 0) {
            TASK(arg0)->update = 0;
            D_80121E7C = NULL;
        }
    }
}

void func_80121B44(void *arg0) {
    Obj8_2 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(Obj8_2), func_80121A74, 0, 0);
    D_80121E7C = temp_v0;
    temp_v0->unk0 = 0xC8;
    temp_v0->unk4 = 0;
}

void func_80121B88(void) {
    if (D_80121E7C != NULL) {
        D_80121E7C->unk4--;
    }
}

void func_80121BB4(void *arg0) {
    func_80063C5C(arg0, 0x96);
}

void func_80121BD4(void *arg0) {
    func_80121B44(arg0);
}

void func_80121BF4(void *arg0, Vec3 *arg1, Obj8_3 *arg2) {
    Vec4 sp18;
    Obj4C *temp_v0;

    temp_v0 = func_8007A104(arg0, sizeof(Obj4C), func_80121D14, func_80121E1C, 0);
    temp_v0->unk30 = 1;
    temp_v0->unk34 = 0xA;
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
    func_8007A030(&temp_v0->unk24, -0x400, arg2->unk0, arg2->unk4);
    func_8007897C(&sp18, 0x355555, arg2->unk0, arg2->unk4);
    temp_v0->vel.x = sp18.x;
    temp_v0->vel.y = sp18.y;
    temp_v0->vel.z = sp18.z;
    temp_v0->unk2C = 0x3C;
}

void func_80121D14(Obj4C *arg0) {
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
        func_800735E0(arg0, pos, D_80120890);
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

void func_80121E1C(Obj4C *arg0) {
    Vec3 sp10;

    sp10.x = arg0->pos.x + arg0->unk24;
    sp10.y = arg0->pos.y + arg0->unk26;
    sp10.z = arg0->pos.z + arg0->unk28;
    func_800493BC(&arg0->pos, &sp10, 0x100, 0x2E40C0C0);
}
