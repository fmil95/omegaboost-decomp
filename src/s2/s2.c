#include "common.h"
#include "s2.h"

s32 D_80120000 IN_RODATA = 6;

const char D_80120004[] IN_RODATA = "(%4d)\n";

const char D_8012000C[] IN_RODATA = "(%d, %d, %d)\n";

const char D_8012001C[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120030[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120048[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_8012005C[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120070[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_80120088[400] IN_RODATA = {
#include "assets/s2/D_80120088.inc"
};

s32 D_801206C8 IN_RODATA = 0;

s32 D_801206CC[14] IN_RODATA = {
    2656, 6288, 11280, 16048, 27576, 38312, 54312, 0x00010334, 0x00010840, 0x0001141C, 0x00011BA0,
    0x00013014, 0x00014488, 0x000162E4,
};

u8 D_80120704[16] IN_RODATA = "\\OBBGM1.XA;1";

u8 D_80120714[12] IN_RODATA = { 136, 0, 18, 128, 100, 0, 0, 0, 0, 0, 1, 0 };

const char D_80120720[] IN_RODATA = "(%4d)\n";

const char D_80120728[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120738[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_8012074C[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120764[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120778[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_8012078C[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_801207A4 IN_RODATA = 0;

s32 D_80132CA4[20] = {
    27592, 28068, 28544, 29020, 29496, 30356, 31216, 31756, 32296, 32836, 33376, 33916, 34456, 34908,
    35360, 35812, 36264, 36716, 37168, 37620,
};

s32 D_80132CF4 = 0;

S2Boss *D_80132CF8 = 0;

s32 D_80132CFC = 0;

s32 D_80132D00 = 0;

s32 D_80132D04 = 0;

void func_80123474(void *arg0) {
    s32 ty;
    s32 clutX;
    s32 clutY;

    func_8008A81C(4);
    func_8008A8E0(0x28, 0x28);
    playSoundB(4, 0);
    func_800769C0(D_80120704, 1, 0x98EE, 1);
    D_800A7D88.unk0 = 4;
    ty = 0;
    clutX = 0x28;
    clutY = 0xE2;
    resetRenderStack();
    setRenderTexture(getTPage(0, 1, 0x300, ty), clutX, clutY);
    setModelDepth(8);
    setRenderColorSemi(0x80, 0x80, 0x80);
    func_80039128(arg0);
    func_80132928(arg0);
    func_80063D70(arg0);
    func_800729F8(arg0);
    func_8006000C(arg0);
    func_80071624(arg0, D_801233FC);
    func_800579BC(func_8007A2A4(), D_80014DD4);
    func_80025BC8(D_8009C064, &D_8009C064->unk34, (u8 *) D_8009C064 + 0x8C, D_80120714);
}

void func_80123640(void) {
    func_80067244(&D_801206C8, 0xF, D_8009C03C);
    setMainTask(func_80123474);
}

static __inline__ void initGlow(S2Drone *obj, s32 size, s32 strength) {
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

void func_801236A0(void *arg0, Vec3 *arg1, Vec3 *arg2, s32 arg3) {
    s32 var_v1;
    S2Drone *temp_s0;

    var_v1 = 4;
    if (D_800A7C34 != 0) {
        var_v1 = 8;
    }
    if (var_v1 >= D_80132CF4) {
        D_80132CF4 += 1;
        temp_s0 = func_8007A104(arg0, sizeof(S2Drone), func_80123898, func_801242D4, func_80124660);
        if (arg3 != 0) {
            func_8006730C(temp_s0, D_8009C03C + 0x1890);
        } else {
            func_8006730C(temp_s0, D_8009C03C + 0x2C10);
        }
        temp_s0->motion.accel.x = 0;
        temp_s0->motion.accel.y = 0;
        temp_s0->motion.accel.z = 0;
        temp_s0->motion.speed.x = 0;
        temp_s0->motion.speed.y = 0;
        temp_s0->motion.speed.z = 0;
        temp_s0->motion.pos.x = arg1->x;
        temp_s0->motion.pos.y = arg1->y;
        temp_s0->motion.pos.z = arg1->z;
        temp_s0->spin.accel.x = 0;
        temp_s0->spin.accel.y = 0;
        temp_s0->spin.accel.z = 0;
        temp_s0->spin.speed.x = 0;
        temp_s0->spin.speed.y = 0;
        temp_s0->spin.speed.z = 0;
        temp_s0->spin.pos.x = 0;
        temp_s0->spin.pos.y = 0;
        temp_s0->spin.pos.z = 0;
        temp_s0->push.x = arg2->x;
        temp_s0->push.y = arg2->y;
        temp_s0->push.z = arg2->z;
        initGlow(temp_s0, 0x800, 0x28);
        temp_s0->lock.type = 4;
        temp_s0->lock.unk1 = 0;
        temp_s0->lock.unk2 = 0;
        temp_s0->lock.unk3 = 0;
        temp_s0->lock.unkC = 0;
        temp_s0->lock.pos = &temp_s0->motion.pos;
        temp_s0->lock.size = 0x8000;
        temp_s0->lock.unk18 = -0x424;
        temp_s0->lock.unk1C = 1;
        temp_s0->lock.owner = temp_s0;
        temp_s0->lock.unk28 = 0;
        temp_s0->lock.unk24 = 0;
        temp_s0->lock.unk2C = 0;
        temp_s0->lock.unk30 = 0;
        temp_s0->lock.unk38 = 1;
        temp_s0->lock.unk3C = 1;
        temp_s0->health = 0x19;
        temp_s0->step = 0;
        temp_s0->timer = 0;
        countSpawn();
    }
}

static __inline__ void linkLock(Lock *lock) {
    Obj20 *list = &D_800A7EF8;

    lock->unk1 = 0;
    if (!(lock->unk2 & 2)) {
        lock->unkC = list->unk1C;
        list->unk1C = (s32) lock;
        if (lock->unk24 > 0 && lock->unk30 <= 0 && --lock->unk28 < 0) {
            ((Obj18 *) list->unk4)->unk14 -= lock->unk24;
            lock->unk24 = 0;
            lock->unk2C = 0;
        }
        if (lock->unk2C > 0) {
            lock->unk2C--;
        }
    }
}

static __inline__ void addTankBonus(Lock *lock) {
    s32 *score = (s32 *) &D_8009C048;
    s32 hp = lock->unk30;

    score[1] = 1;
    D_8009C048.unk0 += hp * 0x280;
}

static __inline__ void rewardHits(Lock *lock, s32 hits) {
    if (hits > 0) {
        addTankBonus(lock);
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

static __inline__ void unlockDrone(S2Drone *obj) {
    s32 left = obj->lock.unk24 - obj->lock.unk30;

    obj->lock.unk1 = 0;
    D_800A7EE0.unk1C->unk14 -= left;
    obj->lock.unk28 = 0;
    obj->lock.unk24 = 0;
    obj->lock.unk2C = 0;
    obj->lock.unk30 = 0;
    obj->lock.unk2 |= 2;
}

static __inline__ void turnTowards(S2Drone *obj, Vec3 *angle, s32 factor) {
    obj->spin.accel.x += getTurn(angle->x, obj->spin.pos.x, factor);
    obj->spin.accel.y += getTurn(angle->y, obj->spin.pos.y, factor);
}

static __inline__ void linkDroneGlow(S2Drone *obj) {
    Glow *glow = &obj->glow;

    obj->glow.unk1 = 0;
    if (!(obj->glow.unk2 & 2)) {
        Obj20 *list = &D_800A7EF8;

        obj->glow.unkC = list->unkC;
        list->unkC = (s32) glow;
    }
}

static __inline__ void linkDroneLock(S2Drone *obj) {
    Lock *lock = &obj->lock;

    obj->lock.unk1 = 0;
    if (!(obj->lock.unk2 & 2)) {
        Obj20 *list = &D_800A7EF8;

        obj->lock.unkC = list->unk1C;
        list->unk1C = (s32) lock;
        if (obj->lock.unk24 > 0 && obj->lock.unk30 <= 0 && --obj->lock.unk28 < 0) {
            ((Obj18 *) list->unk4)->unk14 -= obj->lock.unk24;
            obj->lock.unk24 = 0;
            obj->lock.unk2C = 0;
        }
        if (lock->unk2C > 0) {
            lock->unk2C--;
        }
    }
}

void func_80123898(S2Drone *obj) {
    Vec3 a;
    Vec3 b;
    Vec3 c;
    Vec3 d;

    if (obj->health > 0) {
        switch (obj->glow.unk1) {
        case 2:
            func_800735E0(obj, obj->glow.unk8, D_80017058);
            playSoundCycleB(&obj->motion.pos, 1, 4);
            obj->health -= obj->glow.unk6;
            if (obj->health <= 0) {
                rewardHits(&obj->lock, obj->lock.unk30);
            }
            break;
        case 1:
            func_80064F04(obj, &obj->motion.pos, D_80015A24, 0x34);
            playSoundCycleB(&obj->motion.pos, 2, 3);
            obj->health = 0;
            break;
        }
        if (obj->lock.unk1 != 0) {
            func_80064F04(obj, &obj->motion.pos, D_80015A24, 0x34);
            playSoundCycleB(&obj->motion.pos, 2, 3);
            obj->health -= obj->lock.damage;
        }
        if (obj->health <= 0) {
            countKill();
            D_8009C048.unk0 += 500;
            unlockDrone(obj);
            func_80064F04(obj, &obj->motion.pos, D_80015A24, 0x34);
            func_8005E70C(obj, obj, &obj->motion.pos, &obj->spin.pos, 0xF);
            TASK(obj)->update = 0;
            return;
        }
    }
    switch (obj->step) {
    case 0:
        obj->timer = 0xF;
        obj->step++;
    case 1:
        obj->spin.accel.x += 0xCA4587;
        obj->motion.accel.x += obj->push.x;
        obj->motion.accel.y += obj->push.y;
        obj->motion.accel.z += obj->push.z;
        if (--obj->timer < 0) {
            if (D_800A7C34 != 0) {
                obj->timer = 0xF;
            } else {
                obj->timer = 0x3C;
            }
            obj->step++;
        }
        break;
    case 2:
        func_80078A9C(&a, &obj->motion.pos, &D_8009C064->unk34);
        if (D_800A7C34 != 0) {
            turnTowards(obj, &a, 0xA3);
        } else {
            turnTowards(obj, &a, 0x51);
        }
        if (--obj->timer < 0) {
            obj->timer = 0x1E;
            obj->step++;
        }
        break;
    case 3:
        func_80078A9C(&b, &obj->motion.pos, &D_8009C064->unk34);
        if (D_800A7C34 != 0) {
            turnTowards(obj, &b, 0x7A);
        } else {
            turnTowards(obj, &b, 0x28);
        }
        func_8007897C(&c, 0x471C7, obj->spin.pos.x, obj->spin.pos.y);
        obj->motion.accel.x += c.x;
        obj->motion.accel.y += c.y;
        obj->motion.accel.z += c.z;
        if (--obj->timer < 0) {
            obj->timer = 0x5A;
            obj->step++;
        }
        break;
    case 4:
        func_8007897C(&d, 0x71C71, obj->spin.pos.x, obj->spin.pos.y);
        obj->motion.accel.x += d.x;
        obj->motion.accel.y += d.y;
        obj->motion.accel.z += d.z;
        if (--obj->timer < 0) {
            unlockDrone(obj);
            TASK(obj)->update = 0;
            goto link;
        }
        break;
    }
    updateMotion(&obj->motion, 0x199);
    updateSpin(&obj->spin, 0x199);
link:
    if (obj->health > 0) {
        linkDroneGlow(obj);
        linkDroneLock(obj);
    }
}

const char D_801207BC[] IN_RODATA = "(%4d)\n";

const char D_801207C4[] IN_RODATA = "(%d, %d, %d)\n";

const char D_801207D4[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_801207E8[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120800[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120814[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120828[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_80120840[223] IN_RODATA = {
#include "assets/s2/D_80120840.inc"
};

const char D_80120BBC[] IN_RODATA = ">\t@";

s32 D_80120BC0[15] IN_RODATA = {
    12748, 20655, 0x04F0FC29, 0x00400987, 12976, 20406, 0x04DEFC37, 0x004009CF, 13204, 20153, 0x04CCFC45,
    0x00400A19, 13430, 19897, 0x04BBFC53,
};

const char D_80120BFC[] IN_RODATA = "b\n@";

s32 D_80120C00[360] IN_RODATA = {
#include "assets/s2/D_80120C00.inc"
};

u8 D_801211A0[160] IN_RODATA = {
    0, 0, 0, 0, 180, 249, 0, 0, 0, 0, 0, 0, 77, 237, 0, 0, 0, 0, 0, 0, 180, 224, 0, 0, 0, 0, 0, 0, 77,
    212, 0, 0, 230, 13, 0, 0, 0, 192, 0, 0, 26, 242, 0, 0, 0, 192, 0, 0, 0, 33, 0, 0, 218, 38, 0, 0, 64,
    32, 250, 244, 209, 58, 0, 0, 64, 32, 6, 11, 209, 58, 0, 0, 0, 223, 0, 0, 218, 38, 0, 0, 192, 223, 250,
    244, 209, 58, 0, 0, 192, 223, 6, 11, 209, 58, 0, 0, 0, 25, 0, 0, 192, 249, 0, 0, 0, 231, 0, 0, 192,
    249, 0, 0, 0, 25, 0, 0, 64, 237, 0, 0, 0, 231, 0, 0, 64, 237, 0, 0, 0, 25, 0, 0, 192, 224, 0, 0, 0,
    231, 0, 0, 192, 224, 0, 0, 0, 25, 0, 0, 64, 212, 0, 0, 0, 231, 0, 0, 64, 212, 0, 0,
};

s16 D_80121240[20] IN_RODATA = { 140, 140, 140, 140, 50, 50, 75, 75, 75, 75, 75, 75, 50, 50, 50, 50, 50, 50, 50, 50 };

s32 D_80121268[3] IN_RODATA = { 6056, 3966, 3966 };

u8 D_80121274[296] IN_RODATA = {
#include "assets/s2/D_80121274.inc"
};

u8 D_8012139C[40] IN_RODATA = {
    0, 0, 152, 1, 235, 15, 0, 0, 0, 0, 224, 9, 150, 12, 0, 0, 0, 0, 32, 246, 150, 12, 0, 0, 0, 0, 132, 14,
    185, 6, 0, 0, 0, 0, 124, 241, 185, 6, 0, 0,
};

s32 D_801213C4[18] IN_RODATA = {
    0x3A1010FF, 0x3AFF1010, 0x3A1010FF, 0x3AFF1010, 0x3A1010FF, 0x3AFF1010, 0x3A1010FF, 0x3AFF1010,
    0x3A1010FF, 0x3AFF1010, 0x3A1010FF, 0x3AFF1010, 0x3AFF1010, 0x3A1010FF, 0x3AFF1010, 0x3A1010FF,
    0x3AFF1010, 0x3A1010FF,
};

s32 D_8012140C[18] IN_RODATA = { -1, -1, -1, -1, 4, 5, -1, -1, -1, -1, 12, 13, 14, 15, 16, 17, 18, 19 };

u8 D_80121454[24] IN_RODATA = { 255, 255, 192, 58, 0, 16, 0, 0, 199, 1, 0, 0, 9, 0, 0, 0, 45, 0, 0, 0, 2, 0, 0, 0 };

SVec4 D_8012146C[2][2] IN_RODATA = {
    { { 512, 640, 512, 0 }, { -512, 640, 512, 0 } },
    { { 512, -640, 512, 0 }, { -512, -640, 512, 0 } },
};

Vec3 D_8012148C IN_RODATA = { 0, 0, 0x00010000 };

Vec3 D_80121498 IN_RODATA = { 0, 0x40000000, 0 };

u8 D_801214A4[12] IN_RODATA = { 64, 8, 18, 128, 150, 0, 1, 0, 1, 0, 0, 0 };

SVECTOR D_801214B0 IN_RODATA = { 0, 71, 0, 0 };

SVECTOR D_801214B8 IN_RODATA = { 0, -72, 0, 0 };

SVECTOR D_801214C0 IN_RODATA = { 0, 0, 853, 0 };

u8 D_801214C8[20] IN_RODATA = { 96, 96, 96, 36, 153, 0, 0, 0, 0, 2, 0, 0, 90, 0, 0, 0, 1, 0, 0, 0 };

u8 D_801214DC[24] IN_RODATA = { 255, 255, 192, 58, 0, 16, 0, 0, 136, 0, 0, 0, 15, 0, 0, 0, 7, 0, 0, 0, 2, 0, 0, 0 };

u8 D_801214F4[24] IN_RODATA = { 255, 255, 192, 58, 0, 64, 0, 0, 136, 0, 0, 0, 60, 0, 0, 0, 15, 0, 0, 0, 2, 0, 0, 0 };

u8 D_8012150C[12] IN_RODATA = { 128, 128, 128, 58, 128, 1, 0, 24, 30, 0, 0, 0 };

const char D_80121518[] IN_RODATA = "(%4d)\n";

const char D_80121520[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80121530[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80121544[] IN_RODATA = "primitive : %d, %xh\n";

const char D_8012155C[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80121570[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80121584[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_8012159C[12] IN_RODATA = { 128, 0, 0, 0, 255, 128, 0, 82, 15, 0, 0, 0 };

u8 D_801215A8[8] IN_RODATA = { 255, 255, 255, 58, 16, 16, 16, 58 };

u8 D_801215B0[16] IN_RODATA = { 255, 128, 16, 58, 128, 16, 16, 58, 40, 37, 52, 100, 41, 10, 0, 0 };

const char D_801215C0[] IN_RODATA = "(%d, %d, %d)\n";

const char D_801215D0[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_801215E4[] IN_RODATA = "primitive : %d, %xh\n";

const char D_801215FC[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80121610[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80121624[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_8012163C[600] IN_RODATA = {
#include "assets/s2/D_8012163C.inc"
};

s32 D_80121F9C[788] IN_RODATA = {
#include "assets/s2/D_80121F9C.inc"
};

Vec3 D_80122BEC IN_RODATA = { 0, 0, 0xFFFE8000 };

u8 D_80122BF8[8] IN_RODATA = { 0, 0, 0, 0, 0, 254, 0, 0 };

u8 D_80122C00[12] IN_RODATA = { 255, 0, 128, 78, 32, 0, 0, 0, 17, 1, 0, 0 };

u8 D_80122C0C[8] IN_RODATA = { 0, 0, 0, 4, 0, 0, 0, 0 };

u8 D_80122C14[8] IN_RODATA = { 0, 0, 0, 0, 128, 2, 0, 0 };

u8 D_80122C1C[8] IN_RODATA = { 0, 0, 0, 252, 0, 0, 0, 0 };

u8 D_80122C24[20] IN_RODATA = { 96, 32, 64, 36, 51, 1, 0, 0, 0, 1, 0, 0, 15, 0, 0, 0, 1, 0, 0, 0 };

u8 D_80122C38[12] IN_RODATA = { 128, 64, 64, 58, 128, 1, 0, 6, 3, 0, 0, 0 };

u8 D_80122C44[12] IN_RODATA = { 0, 0, 0, 0, 0, 0, 0, 0, 68, 68, 68, 0 };

u8 D_80122C50[12] IN_RODATA = { 0, 0, 0, 0, 0, 0, 0, 0, 85, 85, 85, 0 };

u8 D_80122C5C[12] IN_RODATA = { 60, 22, 18, 128, 150, 0, 1, 0, 1, 0, 1, 0 };

u8 D_80122C68[16] IN_RODATA = { 128, 255, 255, 58, 17, 1, 0, 4, 0, 0, 0, 0, 0, 0, 0, 0 };

void func_801242D4(S2Drone *arg0) {
    pushTranslateFar(&arg0->motion.pos);
    if (!isOutOfView(0x400)) {
        rotateMatrix(&arg0->spin.pos);
        setModelDepth(4);
        func_80066718(arg0);
        setModelDepth(8);
    }
    popMatrix();
    if ((D_800A7E90.unk8 != 0) && (D_800A7D90.unk0 != 0) && (arg0->lock.unk24 > 0)) {
        func_80065B0C(arg0->lock.pos, (s32) &arg0->lock.pad34);
    }
}

void func_80124654(void) {
    D_80132CF4 = 0;
}

void func_80124660(void) {
    D_80132CF4 -= 1;
}

void func_80124678(S2Turret *arg0) {
    if (arg0->health > 0) {
        pushTranslateFar(&arg0->pos);
        if (!isOutOfView(0x400)) {
            func_80077CE0(D_8009C010, &arg0->matrix);
            func_80068FEC(arg0->model);
        }
        popMatrix();
        if ((D_800A7E90.unk8 != 0) && (D_800A7D90.unk0 != 0) && (arg0->lock.unk24 > 0)) {
            func_80065B0C(arg0->lock.pos, (s32) &arg0->lock.pad34);
        }
    }
}

static __inline__ void setupLock(Lock *lock, Vec3 *pos, s32 size, s32 kind, void *owner) {
    lock->type = 4;
    lock->unk1 = 0;
    lock->unk2 = 0;
    lock->unk3 = 0;
    lock->unkC = 0;
    lock->pos = pos;
    lock->size = size;
    lock->unk18 = -0x424;
    lock->unk1C = kind;
    lock->owner = owner;
    lock->unk28 = 0;
    lock->unk24 = 0;
    lock->unk2C = 0;
    lock->unk30 = 0;
    lock->unk38 = 1;
    lock->unk3C = 1;
}

static __inline__ void placeLocks(Vec3 *points, Lock *locks, void *offsets, void *defs, s32 count, s32 lockCount, Matrix *m) {
    gte_SetRotMatrix(m);
    gte_SetTransMatrix(m);
    func_80079BD0(points, offsets, count);
    if (defs != NULL) {
        func_80065954(locks, defs, lockCount, m);
    }
}

static __inline__ s16 playMono(s32 kind, s16 id) {
    SoundState *snd = &D_800A7C20;

    if (snd->disabled != 0) {
        return -1;
    }
    return func_8008B910(snd->banks[1], kind, id);
}

static __inline__ s16 playMonoB(s32 kind, s16 id) {
    SoundState *snd = &D_800A7C20;

    if (snd->disabled != 0) {
        return -1;
    }
    return func_8008B910(snd->banks[0], kind, id);
}

static __inline__ void addFlag(s32 flag) {
    Obj14 *p = &D_800A7DC0;

    p->target = 0;
    p->flags |= flag;
}

static __inline__ void useMatrix(Matrix *m) {
    gte_SetRotMatrix(m);
    gte_SetTransMatrix(m);
}

static __inline__ void initGunGlow(S2Gun *gun, Vec3 *pos, s32 size, s32 strength) {
    gun->glow.type = 1;
    gun->glow.unk1 = 0;
    gun->glow.unk2 = 0;
    gun->glow.unk3 = 0;
    gun->glow.strength = strength;
    gun->glow.unk6 = 0;
    gun->glow.unk8 = 0;
    gun->glow.unkC = 0;
    gun->glow.pos = pos;
    gun->glow.size = size;
    gun->glow.unk18 = 1;
}

static __inline__ void initGunLock(S2Gun *gun, Vec3 *pos, s32 size, s32 kind, void *owner) {
    gun->lock.type = 4;
    gun->lock.unk1 = 0;
    gun->lock.unk2 = 0;
    gun->lock.unk3 = 0;
    gun->lock.unkC = 0;
    gun->lock.pos = pos;
    gun->lock.size = size;
    gun->lock.unk18 = -0x424;
    gun->lock.unk1C = kind;
    gun->lock.owner = owner;
    gun->lock.unk28 = 0;
    gun->lock.unk24 = 0;
    gun->lock.unk2C = 0;
    gun->lock.unk30 = 0;
    gun->lock.unk38 = 1;
    gun->lock.unk3C = 1;
}

static __inline__ void setGlowMode(Glow *glow, s32 mode) {
    glow->unk18 = mode;
}

static __inline__ void initGun(S2Boss *obj, S2Gun *gun, Vec3 *point, s32 i) {
    gun->motion.accel.x = 0;
    gun->motion.accel.y = 0;
    gun->motion.accel.z = 0;
    gun->motion.speed.x = 0;
    gun->motion.speed.y = 0;
    gun->motion.speed.z = 0;
    gun->motion.pos.x = point->x;
    gun->motion.pos.y = point->y;
    gun->motion.pos.z = point->z;
    gun->spin.accel.x = 0;
    gun->spin.accel.y = 0;
    gun->spin.accel.z = 0;
    gun->spin.speed.x = 0;
    gun->spin.speed.y = 0;
    gun->spin.speed.z = 0;
    gun->spin.pos.x = obj->spin.pos.x;
    gun->spin.pos.y = obj->spin.pos.y;
    gun->spin.pos.z = obj->spin.pos.z;
    gun->model = D_80132CA4[i] + D_8009C03C;
    initGunGlow(gun, &gun->motion.pos, 0x800, 0);
    initGunLock(gun, &gun->motion.pos, 0x8000, 1, obj);
    gun->isActive = 1;
    gun->maxHealth = gun->health = D_80121240[i];
    gun->unkB4 = 0;
    gun->unkB8 = 0;
}

static __inline__ void initFlame(S2Engine *flame, s32 color, s32 gun) {
    flame->gun = gun;
    flame->unk4 = 0;
    flame->unk8 = 0;
    flame->size = 0;
    flame->color = color;
    flame->unk14 = ((nextRandom() >> 0x10) * 0x29 >> 0xE) + 0x28;
}

void func_801249D4(void *arg0) {
    s32 i;
    Vec3 *pos;
    S2Boss *obj = func_8007A198(arg0, sizeof(S2Boss), func_80125370, func_80127F40, 0);

    D_80132CF8 = obj;
    func_80124654();
    func_8006730C(obj, D_8009C03C + 0x3EB0);
    obj->motion.accel.x = 0;
    obj->motion.accel.y = 0;
    obj->motion.accel.z = 0;
    obj->motion.speed.x = 0;
    obj->motion.speed.y = 0;
    obj->motion.speed.z = 0;
    {
        Obj7F4 *player = D_8009C064;

        obj->motion.pos.x = D_8012148C.x + player->unk34;
        obj->motion.pos.y = D_8012148C.y + player->unk38;
        obj->motion.pos.z = D_8012148C.z + player->unk3C;
    }
    obj->spin.accel.x = 0;
    obj->spin.accel.y = 0;
    obj->spin.accel.z = 0;
    obj->spin.speed.x = 0;
    obj->spin.speed.y = 0;
    obj->spin.speed.z = 0;
    obj->spin.pos.x = D_80121498.x;
    obj->spin.pos.y = D_80121498.y;
    obj->spin.pos.z = D_80121498.z;
    for (i = 0; i < 3; i++) {
        setupGlow(&obj->glows[i], &obj->core + i, D_80121268[i], 0);
        setGlowMode(&obj->glows[i], 0);
    }
    for (i = 0; i < 5; i++) {
        setupLock(&obj->locks[i], &obj->vents[i], 0xA000, 1, obj);
    }
    func_80078014(&obj->matrix, &obj->spin.pos);
    pos = &obj->motion.pos;
    moveMatrix(obj->matrix, obj->motion.pos);
    placeLocks(&obj->core, obj->locks, D_80121274, D_8012139C, 37, 5, &obj->matrix);
    useMatrix(&obj->matrix);
    func_80079BD0(obj->gunPoints, D_801211A0, 20);
    func_8003B7A8(&obj->node, pos, 0x6000);
    for (i = 0; i < 20; i++) {
        initGun(obj, &obj->guns[i], &obj->gunPoints[i], i);
    }
    initTurret(obj->turrets[0], D_8009C03C + 0x11BB0, 0, obj);
    initTurret(obj->turrets[1], D_8009C03C + 0x11BB0, 0, obj);
    initTurret(obj->turrets[2], D_8009C03C + 0x13024, 1, obj);
    initTurret(obj->turrets[3], D_8009C03C + 0x13024, 1, obj);
    obj->unk1688 = 0;
    obj->unk168C = 0xF;
    obj->health = 0x5DC;
    obj->unk1694 = 0;
    obj->mode = 0;
    obj->step = 0;
    obj->timer = 0;
    obj->tubeTimer = 0;
    for (i = 0; i < 18; i++) {
        initFlame(&obj->flames[i], D_801213C4[i], D_8012140C[i]);
    }
    func_80025BC8(obj, &obj->motion.pos, &obj->spin.pos, D_801214A4);
    addFlag(2);
    func_80049080(obj, obj->health, 0);
    playMonoB(4, 4);
    countSpawn();
    obj->voice = playMono(1, 0);
    obj->voiceTimer = 0x96;
}

static __inline__ s16 playSoundDirA(s32 kind, s16 id, s32 pitch, s32 yaw) {
    if (D_800A7C20.disabled != 0) {
        return -1;
    }
    return func_8008B978(D_800A7C20.banks[1], kind, id, (s16) pitch, (s16) yaw, 0x1000);
}

static __inline__ s16 playSoundNearA(void *pos, s32 kind, s16 id) {
    u32 dir;

    func_80028400(pos, &dir);
    return playSoundDirA(kind, id, dir & 0xFFFF, dir >> 0x10);
}

static __inline__ void setGauge(s32 v) {
    Obj24_2 *g = D_8009C054;

    if (g != NULL) {
        if (g->unk0 < v) {
            if (g->unk8 == 0) {
                g->unk8 = 1;
                g->unkC = 0;
                g->unk10 = 0;
                g->unk14 = (s32) (g->unk0 << 0xC);
            }
        } else if (g->unk8 == 1) {
            g->unk8 = 0;
            g->unkC = 0;
            g->unk10 = 0;
            g->unk14 = (s32) (g->unk0 << 0xC);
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

static __inline__ void stopVoice(s16 voice) {
    if ((u16) voice < 0x18) {
        func_8008BA70(voice);
    }
}

static __inline__ s32 randomShiver(void) {
    return (s32) (nextRandom() >> 0x10) * 0x195 + 0xFF35BA79;
}

static __inline__ void unlockGun(S2Gun *gun) {
    Obj20 *list = &D_800A7EF8;
    s32 left = gun->lock.unk24 - gun->lock.unk30;

    gun->lock.unk1 = 0;
    ((Obj18 *) list->unk4)->unk14 -= left;
    gun->lock.unk28 = 0;
    gun->lock.unk24 = 0;
    gun->lock.unk2C = 0;
    gun->lock.unk30 = 0;
    gun->lock.unk2 |= 2;
}

static __inline__ void unlockTurret(S2Turret *turret) {
    Obj20 *list = &D_800A7EF8;
    s32 left = turret->lock.unk24 - turret->lock.unk30;

    turret->lock.unk1 = 0;
    ((Obj18 *) list->unk4)->unk14 -= left;
    turret->lock.unk28 = 0;
    turret->lock.unk24 = 0;
    turret->lock.unk2C = 0;
    turret->lock.unk30 = 0;
    turret->lock.unk2 |= 2;
}

static __inline__ void hitGun(S2Gun *gun) {
    if (gun->health > 0) {
        Glow *glow = &gun->glow;

        switch (gun->glow.unk1) {
        case 1:
            break;
        case 2:
            func_800735E0(D_80132CF8, gun->glow.unk8, D_80017058);
            playSoundCycleB((void *) glow->unk8, 1, 4);
            gun->health -= gun->glow.unk6;
            break;
        }
        switch (gun->lock.unk1) {
        case 7:
        case 8:
            playSoundCycleB(&gun->motion.pos, 2, 3);
            func_80064F04(D_80132CF8, &gun->motion.pos, D_80015A24, 0x34);
            gun->health -= gun->lock.damage;
            break;
        }
        if (gun->health <= 0) {
            D_80132CF8->health -= gun->maxHealth;
            setGauge(D_80132CF8->health);
            unlockGun(gun);
        }
    }
}

static __inline__ void spinFree(S2Gun *gun) {
    gun->spin.speed.x += gun->spin.accel.x;
    gun->spin.speed.y += gun->spin.accel.y;
    gun->spin.speed.z += gun->spin.accel.z;
    gun->spin.pos.x += gun->spin.speed.x;
    gun->spin.pos.y += gun->spin.speed.y;
    gun->spin.pos.z += gun->spin.speed.z;
    gun->spin.accel.x = 0;
    gun->spin.accel.y = 0;
    gun->spin.accel.z = 0;
}

/* smoke around a gun that falls off */
static __inline__ void smokeGun(S2Gun *gun) {
    Vec3 spot;

    spot.x = (nextRandom() >> 0x14) - 0x800;
    spot.y = (nextRandom() >> 0x14) - 0x800;
    spot.z = (nextRandom() >> 0x14) - 0x800;
    spot.x += gun->motion.pos.x;
    spot.y += gun->motion.pos.y;
    spot.z += gun->motion.pos.z;
    func_80064F04(D_80132CF8, &spot, D_80015A24, 0x34);
    if (((nextRandom() >> 0x10) & 3) == 0) {
        playSoundCycleB(&spot, 2, 3);
    }
}

static __inline__ void moveGun(S2Gun *gun, Vec3 *point, S2Boss *obj) {
    if (gun->isActive) {
        if (gun->health > 0) {
            gun->motion.accel.x = 0;
            gun->motion.accel.y = 0;
            gun->motion.accel.z = 0;
            gun->motion.speed.x = 0;
            gun->motion.speed.y = 0;
            gun->motion.speed.z = 0;
            gun->motion.pos.x = point->x;
            gun->motion.pos.y = point->y;
            gun->motion.pos.z = point->z;
            gun->spin.accel.x = 0;
            gun->spin.accel.y = 0;
            gun->spin.accel.z = 0;
            gun->spin.speed.x = 0;
            gun->spin.speed.y = 0;
            gun->spin.speed.z = 0;
            gun->spin.pos.x = obj->spin.pos.x;
            gun->spin.pos.y = obj->spin.pos.y;
            gun->spin.pos.z = obj->spin.pos.z;
        } else {
            switch (gun->unkB4) {
            case 0:
                gun->unkB4 = 1;
                gun->unkB8 = ((s32) ((nextRandom() >> 0x10) * 0x2D) >> 0xF) + 0x5A;
                gun->spin.accel.x += randomShiver();
                gun->spin.accel.y += randomShiver();
                playSoundNearA(&gun->motion.pos, 1, 1);
            case 1:
                gun->motion.accel.x += -0xE38E;
                gun->motion.accel.y += -0xE38E;
                gun->motion.accel.z += 0xE38E;
                updateMotion(&gun->motion, 0x199);
                spinFree(gun);
                if (((nextRandom() >> 0x10) & 3) == 0) {
                    smokeGun(gun);
                }
                if (--gun->unkB8 < 0) {
                    playSoundCycleB(&gun->motion.pos, 2, 3);
                    func_8005E340(D_80132CF8, &gun->motion.pos, D_80121454);
                    func_800733D0(D_80132CF8, &gun->motion.pos, D_80016FD0);
                    gun->isActive = 0;
                }
                break;
            }
        }
    }
}

static __inline__ void placeBoss(S2Boss *obj, s32 x, s32 y, s32 z) {
    obj->matrix.t[0] = x;
    obj->matrix.t[1] = y;
    obj->matrix.t[2] = z;
}

/* the inverse of the rotation of the boss */
static __inline__ void getInverse(Matrix *out, S2Boss *obj) {
    out->m[0] = (u16) obj->matrix.m[0] | (obj->matrix.m[1] & 0xFFFF0000);
    out->m[1] = (u16) obj->matrix.m[3] | (obj->matrix.m[0] & 0xFFFF0000);
    out->m[2] = (u16) obj->matrix.m[2] | (obj->matrix.m[3] & 0xFFFF0000);
    out->m[3] = (u16) obj->matrix.m[1] | (obj->matrix.m[2] & 0xFFFF0000);
    out->m[4] = obj->matrix.m[4];
}

static __inline__ s32 isPointNear(Vec3 *pos, Obj7F4 *player, s32 range) {
    s32 d;

    d = player->unk34 - pos->x;
    if (abs(d) > range) {
        return 0;
    }
    d = player->unk38 - pos->y;
    if (abs(d) > range) {
        return 0;
    }
    d = player->unk3C - pos->z;
    return abs(d) <= range;
}

static __inline__ void turnTurret(S2Turret *turret, Vec3 *angle, s32 factor) {
    Vec3 turn;

    turn.x = angle->x - turret->spin.pos.x;
    turn.y = angle->y - turret->spin.pos.y;
    turn.z = angle->z - turret->spin.pos.z;
    turn.x = scaleFixed(turn.x, factor);
    turn.y = scaleFixed(turn.y, factor);
    turn.z = scaleFixed(turn.z, factor);
    turret->spin.accel.x += turn.x;
    turret->spin.accel.y += turn.y;
    turret->spin.accel.z += turn.z;
}

static __inline__ void hitTurret(S2Turret *turret) {
    if (turret->health > 0) {
        if (turret->glow.unk1 == 2) {
            func_800735E0(turret->lock.owner, turret->glow.unk8, D_80017058);
            playSoundCycleB(&turret->pos, 1, 4);
            turret->health -= turret->glow.unk6;
        }
        if (turret->lock.unk1 != 0) {
            func_80064F04(turret->lock.owner, &turret->pos, D_80015A24, 0x34);
            playSoundCycleB(&turret->pos, 2, 3);
            turret->health -= turret->lock.damage;
        }
        if (turret->health <= 0) {
            unlockTurret(turret);
            func_80064F04(turret->lock.owner, &turret->pos, D_8001567C, 0x1A);
            turret->isActive = 0;
        }
    }
}

static __inline__ void transformPoint(Vec3 *out, void *in) {
    gte_ldv0(in);
    gte_rtv0tr();
    gte_stlvnl(out);
}

static __inline__ void shootTurret(S2Turret *turret, Vec3 *pos) {
    applyMatrix(pos, &D_8012146C[turret->unkBC][0], &turret->matrix);
    func_80131734(turret->lock.owner, pos, (s32) &turret->matrix);
    transformPoint(pos, &D_8012146C[turret->unkBC][1]);
    func_80131734(turret->lock.owner, pos, (s32) &turret->matrix);
}

static __inline__ void nextState(S2Turret *turret) {
    turret->unkB4++;
    turret->unkB8 = ((s32) ((nextRandom() >> 0x10) * 0xF) >> 0x10) + 0xF;
}

static __inline__ s32 isTurretNear(S2Turret *turret, Obj7F4 *player, s32 range) {
    s32 d;

    d = player->unk34 - turret->pos.x;
    if (abs(d) > range) {
        return 0;
    }
    d = player->unk38 - turret->pos.y;
    if (abs(d) > range) {
        return 0;
    }
    d = player->unk3C - turret->pos.z;
    return abs(d) <= range;
}

static __inline__ void linkGunGlow(S2Gun *gun) {
    Glow *glow = &gun->glow;

    gun->glow.unk1 = 0;
    if (!(gun->glow.unk2 & 2)) {
        gun->glow.unkC = D_800A7EF8.unkC;
        D_800A7EF8.unkC = (s32) glow;
    }
}

static __inline__ void linkGunLock(S2Gun *gun) {
    Lock *lock = &gun->lock;

    gun->lock.unk1 = 0;
    if (!(gun->lock.unk2 & 2)) {
        gun->lock.unkC = D_800A7EF8.unk1C;
        D_800A7EF8.unk1C = (s32) lock;
        if (gun->lock.unk24 > 0 && gun->lock.unk30 <= 0 && --gun->lock.unk28 < 0) {
            ((Obj18 *) D_800A7EF8.unk4)->unk14 -= gun->lock.unk24;
            gun->lock.unk24 = 0;
            gun->lock.unk2C = 0;
        }
        if (lock->unk2C > 0) {
            lock->unk2C--;
        }
    }
}

static __inline__ void linkTurretGlow(S2Turret *turret) {
    Glow *glow = &turret->glow;

    turret->glow.unk1 = 0;
    if (!(turret->glow.unk2 & 2)) {
        turret->glow.unkC = D_800A7EF8.unkC;
        D_800A7EF8.unkC = (s32) glow;
    }
}

static __inline__ void linkTurretLock(S2Turret *turret) {
    Lock *lock = &turret->lock;

    turret->lock.unk1 = 0;
    if (!(turret->lock.unk2 & 2)) {
        turret->lock.unkC = D_800A7EF8.unk1C;
        D_800A7EF8.unk1C = (s32) lock;
        if (turret->lock.unk24 > 0 && turret->lock.unk30 <= 0 && --turret->lock.unk28 < 0) {
            ((Obj18 *) D_800A7EF8.unk4)->unk14 -= turret->lock.unk24;
            turret->lock.unk24 = 0;
            turret->lock.unk2C = 0;
        }
        if (lock->unk2C > 0) {
            lock->unk2C--;
        }
    }
}

static __inline__ void placeTurret(S2Turret *turret, s32 x, s32 y, s32 z) {
    turret->matrix.t[0] = x;
    turret->matrix.t[1] = y;
    turret->matrix.t[2] = z;
}

static __inline__ s32 isEngineOn(s32 gun) {
    if (gun < 0) {
        return 1;
    }
    return D_80132CF8->guns[gun].health > 0;
}

static __inline__ void breakGun(S2Gun *gun) {
    gun->health = 0;
    unlockGun(gun);
}

static __inline__ void unlockTurretAt(S2Boss *obj, s32 i) {
    Obj20 *list = &D_800A7EF8;
    s32 left = obj->turrets[i].lock.unk24 - obj->turrets[i].lock.unk30;

    obj->turrets[i].isActive = 0;
    obj->turrets[i].lock.unk1 = 0;
    ((Obj18 *) list->unk4)->unk14 -= left;
    obj->turrets[i].lock.unk28 = 0;
    obj->turrets[i].lock.unk24 = 0;
    obj->turrets[i].lock.unk2C = 0;
    obj->turrets[i].lock.unk30 = 0;
    obj->turrets[i].lock.unk2 |= 2;
}

static __inline__ void linkGun(S2Gun *gun) {
    if (gun->health > 0) {
        linkGunGlow(gun);
        linkGunLock(gun);
    }
}

static __inline__ void setTurretMatrix(S2Turret *turret, Matrix *m) {
    s32 a = m->m[0];
    s32 b = m->m[1];
    s32 c = m->m[2];
    s32 d = m->m[3];

    turret->matrix.m[0] = a;
    turret->matrix.m[1] = b;
    turret->matrix.m[2] = c;
    turret->matrix.m[3] = d;
    a = m->m[4];
    b = m->t[0];
    c = m->t[1];
    d = m->t[2];
    turret->matrix.m[4] = a;
    turret->matrix.t[0] = b;
    turret->matrix.t[1] = c;
    turret->matrix.t[2] = d;
}

static __inline__ void updateTurret(S2Turret *turret, S2Boss *obj, Vec3 *mount, Matrix *m) {
    Matrix matrix;
    Matrix *inverse = &matrix;
    Vec3 point;
    Vec3 d;
    s32 inRange;

    getInverse(inverse, obj);
    turret->pos.x = mount->x;
    turret->pos.y = mount->y;
    turret->pos.z = mount->z;
    if (isPointNear(mount, D_8009C064, 0x8000)) {
        d.x = D_8009C064->unk34 - turret->pos.x;
        d.y = D_8009C064->unk38 - turret->pos.y;
        d.z = D_8009C064->unk3C - turret->pos.z;
        func_80079E34(&d, &d, inverse);
        func_80078CBC(&point, &d);
        turnTurret(turret, &point, 0x28);
    }
    updateSpin(&turret->spin, 0x199);
    hitTurret(turret);
    /* the turret keeps to its half, and cannot shoot from the ends of it */
    if (turret->unkBC == 0) {
        inRange = 1;
        if (turret->spin.pos.x > 0) {
            turret->spin.pos.x = 0;
            inRange = 0;
        } else if (turret->spin.pos.x < -0x20000000) {
            turret->spin.pos.x = -0x20000000;
            inRange = 0;
        }
    } else {
        inRange = 1;
        if (turret->spin.pos.x < 0) {
            turret->spin.pos.x = 0;
            inRange = 0;
        } else if (turret->spin.pos.x > 0x20000000) {
            turret->spin.pos.x = 0x20000000;
            inRange = 0;
        }
    }
    if (turret->spin.pos.y >= -0x15555554 && turret->spin.pos.y <= 0x15555554) {
        inRange = 0;
    }
    if (turret->isActive) {
        switch (turret->unkB4) {
        case 0:
            if (isTurretNear(turret, D_8009C064, 0x8000) && inRange) {
                nextState(turret);
            }
            break;
        case 1:
            if ((turret->unkB8 & 7) == 0) {
                shootTurret(turret, &point);
                playSoundAtB(&turret->pos, 2, 0);
            }
            if (--turret->unkB8 < 0) {
                nextState(turret);
            }
            break;
        case 2:
            if (--turret->unkB8 < 0) {
                turret->unkB4 = 0;
                turret->unkB8 = 0;
            }
            break;
        }
    }
    setTurretMatrix(turret, m);
    func_80078014(WORK_ROTATION, &turret->spin.pos);
    func_80077CE0(&turret->matrix, WORK_ROTATION);
    placeTurret(turret, turret->pos.x, turret->pos.y, turret->pos.z);
    if (turret->isActive) {
        linkTurretGlow(turret);
        linkTurretLock(turret);
    }
}

/* the size of the flame springs around rest */
static __inline__ void moveEngine(S2Engine *engine, s32 rest, s32 max) {
    s32 pull = rest - engine->size;

    pull = pull * engine->unk14;
    engine->unk4 += pull;
    engine->unk8 += engine->unk4;
    engine->size += engine->unk8 >> 12;
    engine->unk4 = 0;
    if (engine->size > max) {
        engine->size = max;
        engine->unk8 = 0;
        engine->unk4 = 0;
    }
    if (engine->size < 0) {
        engine->size = 0;
        engine->unk8 = 0;
        engine->unk4 = 0;
    }
}

static __inline__ void updateEngine(S2Engine *engine) {
    if (isEngineOn(engine->gun)) {
        moveEngine(engine, 0x800, 0x1000);
    }
}

void func_80125370(S2Boss *obj) {
    s32 i;

    for (i = 0; i < 20; i++) {
        hitGun(&obj->guns[i]);
        moveGun(&obj->guns[i], &obj->gunPoints[i], obj);
    }
    if (obj->unk1694 == 0) {
        for (i = 0; i < 3; i++) {
            if (obj->glows[i].unk1 == 2) {
                func_800735E0(obj, obj->glows[i].unk8, D_80017058);
                playSoundCycleB(&(&obj->core)[i], 1, 4);
                obj->health -= obj->glows[i].unk6;
                setGauge(obj->health);
            }
        }
        if (obj->health <= 0) {
            for (i = 0; i < 5; i++) {
                rewardHits(&obj->locks[i], obj->locks[i].unk30);
            }
        }
        for (i = 0; i < 5; i++) {
            if (obj->locks[i].unk1 != 0) {
                func_80064F04(obj, &obj->vents[i], D_80015A24, 0x34);
                playSoundCycleB(&(&obj->core)[i], 2, 3);
                obj->health -= obj->locks[i].damage;
                setGauge(obj->health);
            }
        }
        if (obj->health <= 0) {
            obj->unk1694 = 1;
            obj->mode = 1;
            obj->step = 0;
            for (i = 0; i < 5; i++) {
                unlock(&obj->locks[i]);
            }
            for (i = 0; i < 20; i++) {
                breakGun(&obj->guns[i]);
            }
            for (i = 0; i < 4; i++) {
                unlockTurretAt(obj, i);
            }
            if (D_8009C054 != NULL) {
                D_8009C054->unk20 = 2;
                D_8009C054->unk0 = 0;
            }
            D_800A7940.unkC++;
            D_8009C048.unk0 += 0x1770;
        }
    }
    switch (obj->mode) {
    case 0:
        func_80127010(obj);
        break;
    case 1:
        func_801278D4(obj);
        if (TASK(obj)->update == 0) {
            return;
        }
        break;
    }
    if (obj->voiceTimer > 0) {
        if (--obj->voiceTimer <= 0) {
            stopVoice(obj->voice);
        }
    }
    func_80078014(&obj->matrix, &obj->spin.pos);
    placeBoss(obj, obj->motion.pos.x, obj->motion.pos.y, obj->motion.pos.z);
    placeLocks(&obj->core, obj->locks, D_80121274, D_8012139C, 37, 5, &obj->matrix);
    for (i = 0; i < 4; i++) {
        updateTurret(&obj->turrets[i], obj, &obj->mounts[i], &obj->matrix);
    }
    useMatrix(&obj->matrix);
    func_80079BD0(obj->gunPoints, D_801211A0, 20);
    for (i = 0; i < 20; i++) {
        linkGun(&obj->guns[i]);
    }
    for (i = 0; i < 18; i++) {
        updateEngine(&obj->flames[i]);
    }
    if (obj->unk1694 == 0) {
        s32 j;

        for (j = 0; j < 3; j++) {
            linkGlow(&obj->glows[j]);
        }
        for (j = 0; j < 5; j++) {
            linkLock(&obj->locks[j]);
        }
    }
}

/* whether the player is close to one of the zones */
static __inline__ s32 isNearFront(S2Boss *obj, s32 range) {
    s32 d;

    d = obj->front.x - D_8009C064->unk34;
    if (abs(d) > range) {
        return 0;
    }
    d = obj->front.y - D_8009C064->unk38;
    if (abs(d) > range) {
        return 0;
    }
    d = obj->front.z - D_8009C064->unk3C;
    return abs(d) <= range;
}

/* whether the player is close to one of the zones */
static __inline__ s32 isNearBack(S2Boss *obj, s32 range) {
    s32 d;

    d = obj->back.x - D_8009C064->unk34;
    if (abs(d) > range) {
        return 0;
    }
    d = obj->back.y - D_8009C064->unk38;
    if (abs(d) > range) {
        return 0;
    }
    d = obj->back.z - D_8009C064->unk3C;
    return abs(d) <= range;
}

/* whether the player is close to one of the zones */
static __inline__ s32 isNearHatch(S2Boss *obj, s32 range) {
    s32 d;

    d = obj->hatch.x - D_8009C064->unk34;
    if (abs(d) > range) {
        return 0;
    }
    d = obj->hatch.y - D_8009C064->unk38;
    if (abs(d) > range) {
        return 0;
    }
    d = obj->hatch.z - D_8009C064->unk3C;
    return abs(d) <= range;
}

static __inline__ s32 flipCoin(void) {
    return ((nextRandom() >> 0x10) ^ 1) & 1;
}

void func_80127010(S2Boss *obj) {
    if (obj->step == 0) {
        obj->step = 1;
        obj->timer = 0;
        obj->tubeTimer = 0;
    }
    obj->spin.accel.z += 0x102E8;
    updateMotion(&obj->motion, 0x28);
    updateSpin(&obj->spin, 0x28);
    if (isNearFront(obj, 0x5000) && ((nextRandom() >> 0x10) & 0x1F) == 0) {
        if (obj->timer <= 0) {
            Vec3 aim;
            s32 i;

            func_80079F48((s32) &aim, (s32) &D_801214B0, (s32) &obj->matrix);
            aim.x <<= 12;
            aim.y <<= 12;
            aim.z <<= 12;
            i = nextRandom() >> 0x1E;
            if (obj->guns[i].health > 0) {
                func_801236A0(obj, &obj->gunPoints[i], &aim, 1);
            }
            obj->timer = 0xF;
        } else {
            obj->timer--;
        }
    } else {
        obj->timer = 0;
    }
    if (isNearBack(obj, 0x5000) && !isNearHatch(obj, 0x4000) && ((nextRandom() >> 0x10) & 0x1F) == 0) {
        if (obj->timer <= 0) {
            Vec3 aim;
            s32 i;

            func_80079F48((s32) &aim, (s32) &D_801214B8, (s32) &obj->matrix);
            aim.x <<= 12;
            aim.y <<= 12;
            aim.z <<= 12;
            i = nextRandom() >> 0x1E;
            if (obj->guns[i].health > 0) {
                func_801236A0(obj, &obj->gunPoints[i], &aim, 0);
            }
            obj->timer = 0xF;
        } else {
            obj->timer--;
        }
    } else {
        obj->timer = 0;
    }
    if (isNearHatch(obj, 0x4000)) {
        if (obj->tubeTimer <= 0) {
            Vec3 aim;
            s32 i;

            func_80079F48((s32) &aim, (s32) &D_801214C0, (s32) &obj->matrix);
            aim.x <<= 12;
            aim.y <<= 12;
            aim.z <<= 12;
            i = nextRandom() >> 0x1E;
            func_8012874C(obj, &obj->tubes[i], &aim);
            if (flipCoin()) {
                playSoundAtB(&obj->tubes[i], 2, 2);
            }
            obj->tubeTimer = 3;
        } else {
            obj->tubeTimer--;
        }
    } else {
        obj->tubeTimer = 0;
    }
}

static __inline__ void clearFlag1(void) {
    Flags7DC0 *p = (Flags7DC0 *) &D_800A7DC0;

    p->unk10 = 0;
    p->bit1 = 0;
}

static __inline__ void setFocus(Vec3 *pos) {
    Obj14 *p = &D_800A7DC0;

    p->unk8 = pos;
    p->unkC = 0;
}

static __inline__ void shakePad(s32 frames, s32 power) {
    if (D_800A7E90.unk4 == 0 && D_8009C014 != 0) {
        Obj_8010A100 *pad = &D_8010A100;

        pad->unk8[1] = frames;
        pad->active[1] = power;
    }
}

static __inline__ void pushBoss(S2Boss *obj, s32 force, s32 twist) {
    obj->motion.accel.z += force;
    obj->spin.accel.z += twist;
}

void func_801278D4(S2Boss *obj) {
    s32 i;

    switch (obj->step) {
        case 0:
            obj->step = 1;
            obj->timer = 0xB4;
            obj->unk4BC = 0x1000;
            clearFlag1();
        case 1:
            pushBoss(obj, 0x71C7, 0);
            if (((nextRandom() >> 0x10) & 3) == 0) {
                i = (s32) ((nextRandom() >> 0x10) * 5) >> 0x10;
                func_8005E3F4(obj, &obj->vents[i], D_801214DC);
                func_8005C0A4(obj, &obj->vents[i], D_801214C8);
                playSoundCycleB(&obj->vents[i], 2, 3);
            }
            if (((nextRandom() >> 0x10) & 3) == 0) {
                Vec3 *vent = &obj->vents[(s32) ((nextRandom() >> 0x10) * 5) >> 0x10];

                func_80064F04((s32) obj, vent, (s32) D_80015A24, 0x34);
                func_8005C0A4(obj, vent, D_801214C8);
            }
            if (obj->timer == 0x1E) {
                setFocus(&obj->motion.pos);
            }
            if (--obj->timer < 0) {
                obj->timer = 0x1E;
                obj->step++;
                func_8005E340(obj, &obj->core, D_801214F4);
                shakePad(0x1E, 0x40);
                func_800733D0(obj, &obj->core, D_8012150C);
                func_8005E70C(obj, obj, &obj->motion.pos, &obj->spin.pos, 0x1E);
                func_8003B7D8(&obj->node);
                playSoundB(2, 6);
                setFocus(NULL);
                TASK(obj)->update = 0;
                return;
            }
            break;
    }
    updateMotion(&obj->motion, 4);
    updateSpin(&obj->spin, 0x28);
}

static __inline__ void drawLock(Lock *lock) {
    if (D_800A7E90.unk8 != 0 && D_800A7D90.unk0 != 0 && lock->unk24 > 0) {
        func_80065B0C(lock->pos, &lock->pad34);
    }
}

static __inline__ void drawGun(S2Gun *gun) {
    if (gun->isActive == 0) {
        return;
    }
    pushTranslateFar(&gun->motion.pos);
    if (!isOutOfView(0x2000)) {
        rotateMatrix(&gun->spin.pos);
        func_80068FEC(gun->model);
    }
    popMatrix();
    if (D_800A7E90.unk8 != 0 && D_800A7D90.unk0 != 0 && gun->lock.unk24 > 0) {
        func_80065B0C(gun->lock.pos, &gun->lock.pad34);
    }
}

static __inline__ s32 isGunAlive(s32 gun) {
    S2Boss *boss = D_80132CF8;

    if (gun < 0) {
        return 1;
    }
    return boss->guns[gun].health > 0;
}

static __inline__ void drawEngine(S2Engine *flame, Vec3 *pos) {
    if (isGunAlive(flame->gun) && flame->size > 0x800) {
        func_8005D88C(pos, flame->color, 0x3A000000, 0x200);
    }
}

void func_80127F40(S2Boss *obj) {
    s32 i;

    pushTranslateFar(&obj->motion.pos);
    if (isOutOfView(0x5000)) {
        popMatrix();
        return;
    }
    func_80077CE0(D_8009C010, &obj->matrix);
    func_80066718(obj->anim);
    popMatrix();
    for (i = 0; i < 20; i++) {
        drawGun(&obj->guns[i]);
    }
    for (i = 0; i < 4; i++) {
        func_80124678(&obj->turrets[i]);
    }
    if (obj->unk1694 == 0) {
        for (i = 0; i < 5; i++) {
            drawLock(&obj->locks[i]);
        }
        for (i = 0; i < 18; i++) {
            drawEngine(&obj->flames[i], &obj->engines[i]);
        }
    }
}

s32 func_80128734(void) {
    return D_80132CF8->health > 0;
}

void func_8012874C(void *arg0, Vec3 *arg1, Vec3 *arg2) {
    Obj4C *temp_v0;

    temp_v0 = func_8007A104(arg0, sizeof(Obj4C), func_8012885C, func_801289C4, 0);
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
    temp_v0->vel.x = arg2->x;
    temp_v0->vel.y = arg2->y;
    temp_v0->vel.z = arg2->z;
    temp_v0->unk24 = (s16) -(temp_v0->vel.x >> 0xB);
    temp_v0->unk26 = (s16) -(temp_v0->vel.y >> 0xB);
    temp_v0->unk28 = (s16) -(temp_v0->vel.z >> 0xB);
    temp_v0->unk2C = 0x5A;
}

void func_8012885C(Obj4C *arg0) {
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
        SoundState *snd;
        u32 rot;
        u32 yaw;
        u32 pitch;
        func_800735E0(arg0, pos, D_8012159C);
        func_80028400(pos, &rot);
        pitch = rot & 0xFFFF;
        yaw = rot >> 0x10;
        snd = &D_800A7C20;
        if (snd->disabled == 0) {
            func_8008B978(snd->banks[0], 1, 0xF, (s16) pitch, (s16) yaw, 0x1000);
        }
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

void func_801289C4(s32 arg0) {
    s32 temp_s0;
    s32 temp_s1;

    temp_s1 = arg0 + 0x18;
    temp_s0 = arg0 + 0x24;
    func_8005911C(D_801215A8, temp_s1, temp_s0, 0x01000100);
    func_8005911C(D_801215B0, temp_s1, temp_s0, 0x02000200);
}

static __inline__ void setLockKind(Lock *lock, s32 kind) {
    lock->unk38 = kind;
}

static __inline__ void initLock(S2Tank *obj, Lock *lock, Vec3 *pos, s32 size, s32 kind) {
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

static __inline__ void initMainLock(S2Tank *obj, Vec3 *pos, s32 kind) {
    obj->locks[4].type = 4;
    obj->locks[4].unk1 = 0;
    obj->locks[4].unk2 = 0;
    obj->locks[4].unk3 = 0;
    obj->locks[4].unkC = 0;
    obj->locks[4].pos = pos;
    obj->locks[4].size = 0xB400;
    obj->locks[4].unk18 = -0x424;
    obj->locks[4].unk1C = kind;
    obj->locks[4].owner = obj;
    obj->locks[4].unk28 = 0;
    obj->locks[4].unk24 = 0;
    obj->locks[4].unk2C = 0;
    obj->locks[4].unk30 = 0;
    obj->locks[4].unk38 = 1;
    obj->locks[4].unk3C = 1;
}

static __inline__ void placeTank(S2Tank *obj, s32 x, s32 y, s32 z) {
    obj->matrix.t[0] = x;
    obj->matrix.t[1] = y;
    obj->matrix.t[2] = z;
}

static __inline__ void setFlag0(void) {
    Flags7DC0 *p = (Flags7DC0 *) &D_800A7DC0;

    p->unk10 = 0;
    p->bit0 = 1;
}

static __inline__ void setFlag1(void) {
    Flags7DC0 *p = (Flags7DC0 *) &D_800A7DC0;

    p->unk10 = 0;
    p->bit1 = 1;
}

static __inline__ void initTankGlow(S2Tank *obj, Vec3 *pos, s32 size, s32 strength) {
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

s32 func_80128A2C(void *arg0) {
    S2Tank *obj = func_8007A198(arg0, sizeof(S2Tank), func_80128E6C, func_801292CC, func_8012BC3C);
    Vec3 rot;
    Vec3 *center;
    Vec3 *vertex;
    s32 i;

    obj->motion.accel.x = 0;
    obj->motion.accel.y = 0;
    obj->motion.accel.z = 0;
    obj->motion.speed.x = 0;
    obj->motion.speed.y = 0;
    obj->motion.speed.z = 0;
    obj->motion.pos.x = D_80122BEC.x + D_8009C064->unk34;
    obj->motion.pos.y = D_80122BEC.y + D_8009C064->unk38;
    obj->motion.pos.z = D_80122BEC.z + D_8009C064->unk3C;
    obj->spin.accel.x = 0;
    obj->spin.accel.y = 0;
    obj->spin.accel.z = 0;
    obj->spin.speed.x = 0;
    obj->spin.speed.y = 0;
    obj->spin.speed.z = 0;
    obj->spin.pos.x = 0;
    obj->spin.pos.y = 0;
    obj->spin.pos.z = 0;
    obj->pitch.accel = 0;
    obj->pitch.speed = 0;
    obj->pitch.value = 0;
    obj->anchor.x = 0;
    obj->anchor.y = 0;
    obj->anchor.z = 0;
    func_8006730C(&obj->anim, D_8009C03C + 0x95A8);
    func_8006730C(&obj->turretAnim, D_8009C03C + 0xD428);
    rot.x = obj->spin.pos.x;
    rot.y = obj->spin.pos.y;
    rot.z = obj->spin.pos.z;
    rot.x += obj->pitch.value;
    func_80078014(&obj->matrix, &rot);
    center = &obj->motion.pos;
    placeTank(obj, obj->motion.pos.x, obj->motion.pos.y, obj->motion.pos.z);
    gte_SetRotMatrix(&obj->matrix);
    gte_SetTransMatrix(&obj->matrix);
    vertex = &obj->anim.frame[6];
    transformPoint(&obj->points[0], vertex);
    vertex = &obj->anim.frame[7];
    transformPoint(&obj->points[1], vertex);
    vertex = &obj->turretAnim.frame[0];
    transformPoint(&obj->points[2], vertex);
    vertex = &obj->turretAnim.frame[1];
    transformPoint(&obj->points[3], vertex);
    initTankGlow(obj, center, 0x600, 1);
    for (i = 0; i < 4; i++) {
        initLock(obj, &obj->locks[i], &obj->points[i], 0xB400, 3);
        setLockKind(&obj->locks[i], 3);
    }
    initMainLock(obj, &obj->motion.pos, 4);
    obj->locks[4].unk38 = 4;
    func_80072A3C(&obj->unk22C);
    func_8003B7A8(&obj->node, &obj->motion.pos, 0x2000);
    obj->health = 0xFA0;
    obj->unk244 = 0;
    obj->unk248 = 0;
    obj->unk24C = 0;
    obj->unk250 = 0;
    obj->mode = 0;
    obj->step = 0;
    obj->timer = 0;
    obj->unk260 = 0;
    obj->hitDelay = 0;
    obj->cooldown = 0;
    obj->unk26C = 0;
    obj->animTimer = 0;
    obj->turretTimer = 0;
    obj->thrust = 1;
    obj->angle = 0;
    D_80132CFC = 0;
    D_80132D00 = 0;
    setFlag0();
    setFlag1();
    D_80132D04 = D_80121F9C[0];
    func_80049080((s32) obj, obj->health, 0);
    countSpawn();
}

static __inline__ void applyCurrent(void *out, void *in) {
    gte_ldv0(in);
    gte_rtv0tr();
    gte_stlvnl(out);
}

static __inline__ void placeWork(S2Tank *obj) {
    Matrix *m = WORK_MATRIX;

    resetWorkRotation();
    m->t[0] = obj->motion.pos.x;
    m->t[1] = obj->motion.pos.y;
    m->t[2] = obj->motion.pos.z;
}

/* the more damage, the more often it gives off sparks */
static __inline__ s32 hasSparks(s32 health) {
    s32 result = 0;

    if (health <= 2400) {
        if (health > 1200) {
            result = isZero((nextRandom() >> 0x10) & 0xF);
        } else if (((nextRandom() >> 0x10) & 3) == 0) {
            result = 1;
        }
    }
    return result;
}

void func_80128E6C(S2Tank *obj) {
    Vec3 points[3];
    Vec3 angle;
    Vec3 dir;
    Vec3 *pos;

    func_8012987C(obj);
    applyMatrix(&obj->anchor, D_80122BF8, &obj->matrix);
    if (hasSparks(obj->health)) {
        randomAngle(&angle);
        placeWork(obj);
        pos = &obj->motion.pos;
        func_80078014(WORK_ROTATION, &angle);
        func_80077CE0(WORK_MATRIX, WORK_ROTATION);
        applyMatrix(&points[0], D_80122C0C, WORK_MATRIX);
        applyCurrent(&points[1], D_80122C14);
        applyCurrent(&points[2], D_80122C1C);
        drawSpark(obj, points[0], points[1], dir, D_80122C00);
        drawSpark(obj, points[1], points[2], dir, D_80122C00);
        playSoundAt(pos, 2, 2);
    }
    obj->angle += 0x55555555;
    updateFlicker(D_80132CFC, D_80132D00, D_80132D04, D_80121F9C);
}

void func_801292CC(S2Body_801292CC *arg0) {
    SVec4 sp10;
    s32 state;
    s32 i;
    s32 size;
    s32 far;

    far = 0;
    pushTranslateFar(&arg0->pos);
    if (!isOutOfView(0x1000)) {
        if (D_8009C010->t[2] > 0x16800) {
            far = 1;
            func_80072520(&arg0->unk22C);
        } else {
            func_80077CE0(D_8009C010, arg0->unk80);
            pushRenderState();
            setRenderColorSemi(0x80, 0x80, 0x80);
            func_80066AD0(arg0);
            func_80066AD0(&arg0->unk10);
            popRenderState();
        }
    }
    popMatrix();
    for (i = 0; i < 5; i++) {
        drawShadow(&arg0->shadows[i]);
    }
    state = arg0->thrust;
    if ((state != 0) && (far == 0)) {
        switch (state) {
        case 1:
            size = (getSine(arg0->unk338) >> 5) + 0x600;
            getVectorBehind(&sp10, size, arg0->unk5C, arg0->unk60);
            size = ((s32) (getSine(arg0->unk338) * 0x19) >> 0xC) + 0x100;
            drawFlame(&arg0->unk74, &sp10, size);
            break;
        case 2:
            size = (getSine(arg0->unk338) >> 4) + 0xC00;
            getVectorBehind(&sp10, size, arg0->unk5C, arg0->unk60);
            size = ((s32) (getSine(arg0->unk338) * 0x33) >> 0xC) + 0x200;
            drawFlame(&arg0->unk74, &sp10, size);
        }
    }
}

static __inline__ SoundState *getSound(void) {
    return &D_800A7C20;
}

static __inline__ s16 playBoltSound(SoundState *snd, u32 pos, s32 kind, s16 id) {
    s32 x = pos & 0xFFFF;
    s32 y = pos >> 0x10;

    if (snd->disabled != 0) {
        return -1;
    }
    return func_8008B978(snd->banks[0], kind, id, (s16) x, (s16) y, 0x1000);
}

static __inline__ s16 playBoltSoundAt(void *pos, s32 kind, s16 id) {
    u32 dir;

    func_80028400(pos, &dir);
    return playBoltSound(getSound(), dir, kind, id);
}

static __inline__ void playBoltSoundCycle(void *pos, s32 kind, s32 base) {
    playBoltSoundAt(pos, kind, D_8009C018 + base);
    if (++D_8009C018 >= 3) {
        D_8009C018 = 0;
    }
}

static __inline__ s16 playMonoFrom(SoundState *snd, s32 id, s32 arg) {
    if (snd->disabled != 0) {
        return -1;
    }
    return func_8008B910(snd->banks[0], id, arg);
}

static __inline__ void hurtPlayer(s32 time) {
    Obj7F4 *player = D_8009C064;

    if (player->unk18C <= 0) {
        playMonoFrom(getSound(), 4, 0xC);
        player->unk18C = 0x1E;
    }
    player->unk13C = time;
}

static __inline__ s16 sineAt(u32 index) {
    return (*(s16 **) 0x1F80039C)[index];
}

static __inline__ void linkTankGlow(S2Tank *obj) {
    Glow *glow = &obj->glow;

    obj->glow.unk1 = 0;
    if (!(obj->glow.unk2 & 2)) {
        Obj20 *list = &D_800A7EF8;

        obj->glow.unkC = list->unkC;
        list->unkC = (s32) glow;
    }
}

static __inline__ s32 randomJolt(void) {
    return (s32) (nextRandom() >> 0x10) * 0x653 - 0x329161F;
}

static __inline__ void playBody(S2Tank *obj) {
    if (obj->anim.frame < obj->anim.end - obj->anim.model->stride) {
        obj->anim.frame += obj->anim.model->stride;
    }
}

static __inline__ void playTurret(S2Tank *obj) {
    if (obj->turretAnim.frame < obj->turretAnim.end - obj->turretAnim.model->stride) {
        obj->turretAnim.frame += obj->turretAnim.model->stride;
    }
}

void func_8012987C(S2Tank *obj) {
    Vec3 angle;
    Vec3 push;
    s32 i;
    Vec3 *vertex;
    s32 sine;
    s32 cosine;
    u32 index;

    if (obj->health > 0) {
        if (obj->hitDelay <= 0) {
            switch (obj->glow.unk1) {
            case 2:
                func_800735E0(obj, &obj->motion.pos, (s32) D_80017058);
                playSoundCycleB(&obj->motion.pos, 1, 4);
                if (obj->health > 0) {
                    obj->health -= obj->glow.unk6;
                    setGauge(obj->health);
                } else {
                    for (i = 0; i < 5; i++) {
                        rewardHits(&obj->locks[i], obj->locks[i].unk30);
                    }
                }
                break;
            case 1:
                hurtPlayer(0x1E);
                obj->hitDelay = 0xF;
                func_8005C0A4(obj, &obj->motion.pos, D_80015208);
                playSoundAt(&obj->motion.pos, 2, 6);
                index = nextRandom() >> 0x13;
                cosine = sineAt(index + 0x800) * 0x7E6B;
                sine = sineAt(index) * 0x7E6B;
                D_8009C064->unk104 += cosine;
                D_8009C064->unk108 += sine;
                func_80078A9C(&angle, &obj->motion.pos, &D_8009C064->unk34);
                func_8007897C(&push, 0x8E38E, angle.x, angle.y);
                D_8009C064->accel.x += push.x;
                D_8009C064->accel.y += push.y;
                D_8009C064->accel.z += push.z;
                break;
            }
        }
        for (i = 0; i < 5; i++) {
            switch ((u8) obj->locks[i].unk1) {
            case 7:
            case 8:
                playBoltSoundCycle(obj->locks[i].pos, 2, 3);
                func_80064F04((s32) obj, obj->locks[i].pos, (s32) D_8001567C, 0x1A);
                func_8005C0A4(obj, obj->locks[i].pos, D_80122C24);
                if (obj->health > 0) {
                    obj->health -= obj->locks[i].damage;
                    setGauge(obj->health);
                }
                angle.x = randomJolt();
                angle.y = randomJolt();
                angle.z = randomJolt();
                obj->spin.accel.x += angle.x;
                obj->spin.accel.y += angle.y;
                obj->spin.accel.z += angle.z;
                break;
            }
        }
        if (obj->health <= 0) {
            obj->mode = 1;
            obj->step = 0;
            for (i = 0; i < 5; i++) {
                unlock(&obj->locks[i]);
            }
            D_8009C064->unk1A0 = 1;
            countKill();
            D_8009C048.unk0 += 0x2710;
            if (D_8009C054 != NULL) {
                D_8009C054->unk20 = 2;
                D_8009C054->unk0 = 0;
            }
        }
    }
    if (obj->hitDelay > 0) {
        obj->hitDelay--;
    }
    switch (obj->mode) {
    case 0:
        func_8012A380(obj);
        break;
    case 1:
        func_8012B1A0(obj);
        if (TASK(obj)->update == 0) {
            return;
        }
        break;
    }
    if (obj->cooldown > 0) {
        obj->cooldown--;
    }
    if (obj->animTimer > 0) {
        playBody(obj);
        obj->animTimer--;
    }
    if (obj->turretTimer > 0) {
        playTurret(obj);
        obj->turretTimer--;
    }
    angle.x = obj->spin.pos.x;
    angle.y = obj->spin.pos.y;
    angle.z = obj->spin.pos.z;
    angle.x += obj->pitch.value;
    func_80078014(&obj->matrix, &angle);
    placeTank(obj, obj->motion.pos.x, obj->motion.pos.y, obj->motion.pos.z);
    gte_SetRotMatrix(&obj->matrix);
    gte_SetTransMatrix(&obj->matrix);
    vertex = &obj->anim.frame[6];
    transformPoint(&obj->points[0], vertex);
    vertex = &obj->anim.frame[7];
    transformPoint(&obj->points[1], vertex);
    vertex = &obj->turretAnim.frame[0];
    transformPoint(&obj->points[2], vertex);
    vertex = &obj->turretAnim.frame[1];
    transformPoint(&obj->points[3], vertex);
    if (obj->health > 0) {
        if (obj->hitDelay <= 0) {
            linkTankGlow(obj);
        }
        for (i = 0; i < 5; i++) {
            linkLock(&obj->locks[i]);
        }
    }
}

/* bits of the current entry of the script; negative entries only mark a wait */
static __inline__ s32 getCommand(void) {
    if (D_80121F9C[D_80132CFC] < 0) {
        return D_80121F9C[D_80132CFC - 1];
    }
    return D_80121F9C[D_80132CFC];
}

static __inline__ s32 isRandomTurn(void) {
    return ((nextRandom() >> 0x10) & 0xF) == 0;
}

static __inline__ void setBody(S2Tank *obj, s32 model, s32 frames) {
    func_80067358(&obj->anim, D_8009C03C + model, frames);
    obj->animTimer = frames;
}

static __inline__ void setTurret(S2Tank *obj, s32 model, s32 frames) {
    func_80067358(&obj->turretAnim, D_8009C03C + model, frames);
    obj->turretTimer = frames;
}

static __inline__ s32 isAtPlayer(S2Tank *obj, Obj7F4 *player, s32 range) {
    s32 d;

    d = obj->motion.pos.x - player->unk34;
    if (abs(d) > range) {
        return 0;
    }
    d = obj->motion.pos.y - player->unk38;
    if (abs(d) > range) {
        return 0;
    }
    d = obj->motion.pos.z - player->unk3C;
    return abs(d) <= range;
}

void func_8012A380(S2Tank *obj) {
    Vec3 dir;
    Vec3 turn;
    Vec3 step;
    Vec3 aim;
    Vec3 angle;

    if (getCommand() & 1) {
        obj->spin.accel.y += 0xCA4587;
    }
    if (getCommand() & 2) {
        obj->spin.accel.y += -0xCA4587;
    }
    if (getCommand() & 4) {
        obj->spin.accel.x += -0xCA4587;
    }
    if (getCommand() & 8) {
        obj->spin.accel.x += 0xCA4587;
    }
    if (getCommand() & 0x400) {
        obj->thrust = 0;
        if (obj->anim.start != D_8009C03C + 0x1DA0C && obj->animTimer == 0) {
            if (isRandomTurn()) {
                setBody(obj, 0x1A664, 0x1F);
            } else if (isRandomTurn()) {
                setBody(obj, 0x187E0, 0x1F);
            }
        }
        if (obj->turretTimer == 0) {
            if (isRandomTurn()) {
                setTurret(obj, 0x1B4EC, 0x1F);
            } else if (isRandomTurn()) {
                setTurret(obj, 0x19668, 0x1F);
            }
        }
    } else {
        func_8007897C(&dir, 0x2AAAA, obj->spin.pos.x, obj->spin.pos.y);
        obj->motion.accel.x += dir.x;
        obj->motion.accel.y += dir.y;
        obj->motion.accel.z += dir.z;
        obj->pitch.accel += 0x329161F;
        obj->thrust = 1;
        {
            ModelAnim *anim = &obj->turretAnim;

            if (obj->turretAnim.start != D_8009C03C + 0x1C4E8) {
                func_80067358(anim, D_8009C03C + 0x1C4E8, 0x1F);
                obj->turretTimer = 0x1F;
            }
        }
    }
    if (getCommand() & 0x400000) {
        {
            ModelAnim *anim = &obj->turretAnim;

            if (obj->turretAnim.start != D_8009C03C + 0xF338) {
                func_80067358(anim, D_8009C03C + 0xF338, 0x1F);
                obj->turretTimer = 0x1F;
            }
        }
    }
    if (getCommand() & 0x100) {
        func_80078A9C(&turn, &obj->motion.pos, &D_8009C064->unk34);
        obj->spin.accel.x += getTurn(turn.x, obj->spin.pos.x, 0x147);
        obj->spin.accel.y += getTurn(turn.y, obj->spin.pos.y, 0x147);
        if (!(getCommand() & 0x200)) {
            obj->spin.accel.z += getTurn(0, obj->spin.pos.z, 0xA3);
        }
    }
    if (getCommand() & 0x200000) {
        obj->unk24C = 1;
        func_8003B7D8(&obj->node);
        step.x = obj->motion.pos.x - D_8009C064->unk34;
        step.y = obj->motion.pos.y - D_8009C064->unk38;
        step.z = obj->motion.pos.z - D_8009C064->unk3C;
        step.x = D_8009C064->unk34 - step.x;
        step.y = D_8009C064->unk38 - step.y;
        step.z = D_8009C064->unk3C - step.z;
        obj->motion.accel.x = 0;
        obj->motion.accel.y = 0;
        obj->motion.accel.z = 0;
        obj->motion.speed.x = 0;
        obj->motion.speed.y = 0;
        obj->motion.speed.z = 0;
        obj->motion.pos.x = step.x;
        obj->motion.pos.y = step.y;
        obj->motion.pos.z = step.z;
    }
    if (obj->unk24C != 0) {
        obj->unk24C = 0;
        func_8003B7A8(&obj->node, &obj->motion.pos, 0x800);
    }
    if (getCommand() & 0x800000) {
        func_800733D0(obj, &obj->anchor, D_80122C38);
        playSoundAt(&obj->motion.pos, 2, 1);
    }
    if (getCommand() & 0x800) {
        func_8007897C(&step, 0x8E38E, obj->spin.pos.x, obj->spin.pos.y);
        obj->motion.accel.x += step.x;
        obj->motion.accel.y += step.y;
        obj->motion.accel.z += step.z;
        obj->thrust = 2;
    }
    if (obj->cooldown <= 0) {
        if (isAtPlayer(obj, D_8009C064, 0x1800)) {
            if (obj->thrust == 1) {
                playSound(2, 4);
                obj->cooldown = 0x3C;
            } else if (obj->thrust == 2) {
                playSound(2, 3);
                obj->cooldown = 0x3C;
            }
        }
    }
    if (getCommand() & 0x40000) {
        if (obj->anim.start != D_8009C03C + 0x1DA0C) {
            setBody(obj, 0x1DA0C, 0x1F);
        } else {
            setBody(obj, 0x1D4E4, 0xB);
        }
    }
    if (getCommand() & 0x80) {
        if (obj->anim.start == D_8009C03C + 0x1DA0C && --obj->unk250 < 0) {
            if (D_800A7C34 != 0) {
                func_80078A9C(&angle, &obj->motion.pos, &D_8009C064->unk34);
                func_80079C58(&aim, D_80122C50, &angle);
            } else {
                func_80079C58(&aim, D_80122C44, &obj->spin.pos);
            }
            func_8012874C(obj, &obj->points[1], &aim);
            playSoundAt(&obj->points[1], 2, 0);
            obj->unk250 = 3;
        }
    }
    updateMotion(&obj->motion, 0xCC);
    obj->spin.speed.x += obj->spin.accel.x;
    obj->spin.speed.y += obj->spin.accel.y;
    obj->spin.speed.z += obj->spin.accel.z;
    aim.x = scaleFixed(obj->spin.speed.x, 0x4CC);
    aim.y = scaleFixed(obj->spin.speed.y, 0x4CC);
    aim.z = scaleFixed(obj->spin.speed.z, 0x4CC);
    obj->spin.speed.x -= aim.x;
    obj->spin.speed.y -= aim.y;
    obj->spin.speed.z -= aim.z;
    obj->spin.pos.x += obj->spin.speed.x;
    obj->spin.pos.y += obj->spin.speed.y;
    obj->spin.pos.z += obj->spin.speed.z;
    obj->spin.accel.x = 0;
    obj->spin.accel.y = 0;
    obj->spin.accel.z = 0;
    obj->pitch.accel += getTurn(0, obj->pitch.value, 0x199);
    obj->pitch.speed += obj->pitch.accel;
    obj->pitch.speed -= scaleFixed(obj->pitch.speed, 0x4CC);
    obj->pitch.value += obj->pitch.speed;
    obj->pitch.accel = 0;
}

static __inline__ s32 randomSpread(void) {
    return (nextRandom() >> 0x15) - 0x400;
}

/* turns the tank by a part of what is left to the wanted angle */
static __inline__ void turnTank(S2Tank *obj, Vec3 *turn, Vec3 *angle, s32 factor) {
    turn->x = angle->x - obj->spin.pos.x;
    turn->y = angle->y - obj->spin.pos.y;
    turn->z = angle->z - obj->spin.pos.z;
    turn->x = scaleFixed(turn->x, factor);
    turn->y = scaleFixed(turn->y, factor);
    turn->z = scaleFixed(turn->z, factor);
    obj->spin.accel.x += turn->x;
    obj->spin.accel.y += turn->y;
    obj->spin.accel.z += turn->z;
}

static __inline__ void clearFlag0(void) {
    Flags7DC0 *p = (Flags7DC0 *) &D_800A7DC0;

    p->unk10 = 0;
    p->bit0 = 0;
}

void func_8012B1A0(S2Tank *obj) {
    Vec3 target;
    Vec3 dir;
    Vec3 angle;
    Vec3 turn;
    Vec3 push;
    Vec3 pos;

    switch (obj->step) {
    case 0:
        if (obj->anim.start == D_8009C03C + 0x1DA0C) {
            setBody(obj, 0x1D4E4, 0xB);
        }
        obj->timer = 0x1E;
        obj->unk26C = 0x69;
        obj->thrust = 0;
        obj->node.range = 0x2000;
        obj->step++;
    case 1:
        target.x = D_8009C064->unk34;
        target.y = D_8009C064->unk38;
        target.z = D_8009C064->unk3C - 0x8000;
        dir.x = target.x - obj->motion.pos.x;
        dir.y = target.y - obj->motion.pos.y;
        dir.z = target.z - obj->motion.pos.z;
        dir.x <<= 2;
        dir.y <<= 2;
        dir.z <<= 2;
        obj->motion.accel.x += dir.x;
        obj->motion.accel.y += dir.y;
        obj->motion.accel.z += dir.z;
        func_80078A9C(&dir, &obj->motion.pos, &D_8009C064->unk34);
        turnTank(obj, &angle, &dir, 0xA3);
        if (--obj->timer < 0) {
            obj->timer = 0x1E;
            obj->step++;
        }
        break;
    case 2: {
        Vec3 *center = &obj->motion.pos;
        Vec3 *angles;

        func_80078A9C(&angle, center, &D_8009C064->unk34);
        turnTank(obj, &turn, &angle, 0xA3);
        angles = &obj->spin.pos;
        if (--obj->timer < 0) {
            obj->timer = 0x96;
            obj->step++;
            setBody(obj, 0x1E894, 0x79);
            setTurret(obj, 0x2214C, 0x79);
            func_80025BC8(obj, center, angles, D_80122C5C);
        }
        break;
    }
    case 3:
        func_80078A9C(&turn, &obj->motion.pos, &D_8009C064->unk34);
        turnTank(obj, &push, &turn, 0xA3);
        if (obj->timer == 0x69) {
            func_800733D0(obj, &obj->motion.pos, D_80122C68);
            playSoundB(3, 5);
        }
        if (--obj->timer < 0) {
            obj->timer = 0x78;
            obj->step++;
            obj->thrust = 2;
            playSound(2, 5);
            setTurret(obj, 0x1C4E8, 0x1F);
        }
        break;
    case 4:
        obj->spin.accel.x += -0x50E89C;
        func_8007897C(&push, 0x8E38E, obj->spin.pos.x, obj->spin.pos.y);
        obj->motion.accel.x += push.x;
        obj->motion.accel.y += push.y;
        obj->motion.accel.z += push.z;
        obj->pitch.accel += 0x329161F;
        if (--obj->timer < 0) {
            func_8003B7D8(&obj->node);
            clearFlag0();
            clearFlag1();
            TASK(obj)->update = 0;
            return;
        }
        break;
    }
    if (obj->unk26C > 0) {
        if (((nextRandom() >> 0x10) & 3) == 0) {
            pos.x = randomSpread();
            pos.y = randomSpread();
            pos.z = randomSpread();
            pos.x += obj->motion.pos.x;
            pos.y += obj->motion.pos.y;
            pos.z += obj->motion.pos.z;
            playSoundCycleB(&pos, 2, 3);
            func_80064F04(obj, &pos, D_8001567C, 0x1A);
        }
        obj->unk26C--;
    }
    if (obj->step != 3) {
        updateMotion(&obj->motion, 0xCC);
    }
    {
        Vec3 drag;

        obj->spin.speed.x += obj->spin.accel.x;
        obj->spin.speed.y += obj->spin.accel.y;
        obj->spin.speed.z += obj->spin.accel.z;
        drag.x = scaleFixed(obj->spin.speed.x, 0x4CC);
        drag.y = scaleFixed(obj->spin.speed.y, 0x4CC);
        drag.z = scaleFixed(obj->spin.speed.z, 0x4CC);
        obj->spin.speed.x -= drag.x;
        obj->spin.speed.y -= drag.y;
        obj->spin.speed.z -= drag.z;
        obj->spin.pos.x += obj->spin.speed.x;
        obj->spin.pos.y += obj->spin.speed.y;
        obj->spin.pos.z += obj->spin.speed.z;
        obj->spin.accel.x = 0;
        obj->spin.accel.y = 0;
        obj->spin.accel.z = 0;
    }
    obj->pitch.accel += getTurn(0, obj->pitch.value, 0x199);
    obj->pitch.speed += obj->pitch.accel;
    obj->pitch.speed -= scaleFixed(obj->pitch.speed, 0x4CC);
    obj->pitch.value += obj->pitch.speed;
    obj->pitch.accel = 0;
}

const char D_80122C8C[] IN_RODATA = "(%4d)\n";

const char D_80122C94[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80122CA4[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80122CB8[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80122CD0[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80122CE4[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80122CF8[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

const char D_80122D10[] IN_RODATA = "(%4d)\n";

const char D_80122D18[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80122D28[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80122D3C[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80122D54[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80122D68[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80122D7C[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_80122D94[4] IN_RODATA = { 2560, 1841, 1721, 1453 };

u8 D_80122DA4[104] IN_RODATA = {
    0, 0, 85, 0, 6, 244, 0, 0, 0, 0, 0, 0, 13, 254, 0, 0, 0, 0, 42, 0, 20, 8, 0, 0, 0, 0, 85, 0, 76, 16,
    0, 0, 158, 248, 0, 0, 168, 245, 0, 0, 0, 0, 98, 7, 168, 245, 0, 0, 98, 7, 0, 0, 168, 245, 0, 0, 0, 0,
    158, 248, 168, 245, 0, 0, 56, 4, 0, 0, 33, 7, 0, 0, 200, 251, 0, 0, 33, 7, 0, 0, 0, 0, 200, 251, 33,
    7, 0, 0, 0, 0, 56, 4, 33, 7, 0, 0, 0, 0, 0, 0, 0, 30, 0, 0,
};

u8 D_80122E0C[64] IN_RODATA = {
    43, 240, 8, 0, 78, 2, 0, 0, 8, 0, 213, 15, 78, 2, 0, 0, 213, 15, 248, 255, 78, 2, 0, 0, 248, 255, 43,
    240, 78, 2, 0, 0, 197, 15, 0, 0, 176, 2, 0, 0, 59, 240, 0, 0, 176, 2, 0, 0, 0, 0, 59, 240, 176, 2, 0,
    0, 0, 0, 197, 15, 176, 2, 0, 0,
};

u8 D_80122E4C[32] IN_RODATA = {
    255, 255, 192, 58, 0, 32, 0, 0, 199, 1, 0, 0, 9, 0, 0, 0, 45, 0, 0, 0, 2, 0, 0, 0, 128, 128, 128, 58,
    255, 128, 128, 58,
};

s32 D_80122E6C[2] IN_RODATA = { 1403, 1246 };

u8 D_80122E74[56] IN_RODATA = {
    0, 0, 59, 0, 196, 251, 0, 0, 0, 0, 19, 0, 231, 4, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 3, 0,
    0, 0, 0, 0, 0, 0, 253, 0, 0, 0, 0, 0, 0, 0, 247, 0, 0, 0, 0, 0, 0, 0, 15, 0, 0,
};

u8 D_80122EAC[40] IN_RODATA = {
    255, 255, 192, 58, 0, 16, 0, 0, 227, 0, 0, 0, 9, 0, 0, 0, 45, 0, 0, 0, 2, 0, 0, 0, 128, 128, 128, 58,
    255, 128, 128, 58, 40, 37, 52, 100, 41, 10, 0, 0,
};

const char D_80122ED4[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80122EE4[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80122EF8[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80122F10[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80122F24[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80122F38[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

const char D_80122F50[] IN_RODATA = "(%4d)\n";

const char D_80122F58[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80122F68[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80122F7C[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80122F94[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80122FA8[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80122FBC[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_80122FD4[12] IN_RODATA = { 128, 0, 0, 0, 255, 128, 0, 82, 15, 0, 0, 0 };

u8 D_80122FE0[8] IN_RODATA = { 0, 0, 0, 0, 128, 2, 0, 0 };

u8 D_80122FE8[8] IN_RODATA = { 0, 0, 0, 0, 0, 5, 0, 0 };

u8 D_80122FF0[8] IN_RODATA = { 0, 0, 0, 0, 0, 253, 0, 0 };

const char D_80122FF8[] IN_RODATA = "(%4d)\n";

const char D_80123000[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80123010[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80123024[] IN_RODATA = "primitive : %d, %xh\n";

const char D_8012303C[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80123050[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80123064[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_8012307C[20] IN_RODATA = { 128, 128, 128, 36, 153, 0, 0, 0, 0, 1, 0, 0, 30, 0, 0, 0, 1, 0, 0, 0 };

const char D_80123090[] IN_RODATA = "(%4d)\n";

const char D_80123098[] IN_RODATA = "(%d, %d, %d)\n";

const char D_801230A8[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_801230BC[] IN_RODATA = "primitive : %d, %xh\n";

const char D_801230D4[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_801230E8[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_801230FC[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

const char D_80123114[] IN_RODATA = "(%4d)\n";

const char D_8012311C[] IN_RODATA = "(%d, %d, %d)\n";

const char D_8012312C[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80123140[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80123158[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_8012316C[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80123180[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_80123198[25] IN_RODATA = {
    0, 0, 0, 384, 30, 0, 0, 0, 384, 0x0001003C, 0xFD27D27E, 0, 0, 384, 90, 0, 0xFF49F4A0, 0, 768,
    0x8000005A, 0, 0xFF49F4A0, 0, 1664, 0x8000003C,
};

s32 D_801231FC[10] IN_RODATA = { 60416, 5120, 0x0A00F600, 2560, 0, 0, 0x0A000A00, 2560, 5120, 5120 };

u8 D_80123224[40] IN_RODATA = {
    152, 49, 18, 128, 252, 49, 18, 128, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 128, 0,
    0, 0, 0, 5, 0, 0, 0, 5, 0, 0, 0,
};

s32 D_8012324C[25] IN_RODATA = {
    0, 0, 0, 384, 60, 0, 0, 0, 384, 0x0001003C, 0, 0x00B60B60, 0xFF49F4A0, 384, 90, 0, 0xFF49F4A0, 0, 768,
    0x8000005A, 0, 0xFF49F4A0, 0, 1664, 0x8000003C,
};

s32 D_801232B0[10] IN_RODATA = { 60416, 5120, 0x0A00F600, 2560, 0, 0, 0x0A00F600, 62976, 60416, 60416 };

u8 D_801232D8[40] IN_RODATA = {
    76, 50, 18, 128, 176, 50, 18, 128, 0, 64, 255, 255, 0, 0, 0, 0, 0, 128, 0, 0, 0, 0, 0, 0, 85, 85, 85,
    85, 0, 0, 0, 0, 5, 0, 0, 0, 5, 0, 0, 0,
};

s32 D_80123300[25] IN_RODATA = {
    0, 0, 0, 384, 60, 0, 0, 0, 384, 0x0001003C, 0, 0xFF49F4A0, 0x00B60B60, 384, 90, 0, 0x00B60B60, 0, 768,
    0x8000005A, 0, 0x00B60B60, 0, 1664, 0x8000003C,
};

s32 D_80123364[10] IN_RODATA = { 60416, 5120, 0x0A00F600, 2560, 0, 0, 0x0A00F600, 62976, 60416, 60416 };

u8 D_8012338C[40] IN_RODATA = {
    0, 51, 18, 128, 100, 51, 18, 128, 0, 192, 0, 0, 0, 0, 0, 0, 0, 128, 0, 0, 0, 0, 0, 0, 171, 170, 170,
    170, 0, 0, 0, 0, 5, 0, 0, 0, 5, 0, 0, 0,
};

u8 D_801233B4[12] IN_RODATA = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 0 };

u8 D_801233C0[12] IN_RODATA = { 0, 0, 0, 0, 0, 0, 0, 128, 0, 0, 0, 0 };

u8 D_801233CC[36] IN_RODATA = {
    0, 32, 0, 0, 0, 16, 0, 0, 0, 16, 2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 0, 0, 224, 255, 255, 0, 240,
    255, 255, 0, 16, 2, 0,
};

u8 D_801233F0[12] IN_RODATA = { 0, 0, 0, 0, 0, 0, 0, 128, 0, 0, 0, 0 };

u8 D_801233FC[120] IN_RODATA = {
    68, 42, 19, 128, 150, 0, 0, 0, 100, 42, 19, 128, 120, 0, 0, 0, 100, 42, 19, 128, 120, 0, 0, 0, 192,
    42, 19, 128, 120, 0, 0, 0, 28, 43, 19, 128, 90, 0, 0, 0, 192, 42, 19, 128, 90, 0, 0, 0, 28, 43, 19,
    128, 90, 0, 0, 0, 100, 42, 19, 128, 156, 255, 255, 255, 120, 43, 19, 128, 156, 255, 255, 255, 220, 43,
    19, 128, 156, 255, 255, 255, 68, 44, 19, 128, 156, 255, 255, 255, 68, 42, 19, 128, 60, 0, 0, 0, 100,
    44, 19, 128, 156, 255, 255, 255, 132, 44, 19, 128, 156, 255, 255, 255, 0, 0, 0, 0, 156, 255, 255, 255,
};

void func_8012BC3C(void) {
}

static __inline__ void copyVec(Vec3 *p, Vec3 *v) {
    p->x = v->x;
    p->y = v->y;
    p->z = v->z;
}

static __inline__ s32 randomOffset(void) {
    return (nextRandom() >> 0x12) - 0x2000;
}

void func_8012BC44(void *arg0, Vec3 *arg1, Vec3 *arg2) {
    MainTask *task;
    void *temp_a1;
    ObjE4 *temp_v0;

    temp_v0 = func_8007A104(arg0, sizeof(ObjE4), func_8012BE8C, func_8012CA3C, 0);
    temp_v0->unk0 = 0;
    temp_v0->unk4 = 0;
    temp_v0->unk8 = 0;
    temp_v0->unkC = 0;
    temp_v0->unk10 = 0;
    temp_v0->unk14 = 0;
    temp_v0->unk18 = arg1->x;
    temp_v0->unk1C = arg1->y;
    temp_v0->unk20 = arg1->z;
    temp_v0->unk24 = 0;
    temp_v0->unk28 = 0;
    temp_v0->unk2C = 0;
    temp_v0->unk30 = 0;
    temp_v0->unk34 = 0;
    temp_v0->unk38 = 0;
    temp_v0->unk3C = arg2->x;
    temp_v0->unk40 = arg2->y;
    temp_v0->unk44 = arg2->z;
    temp_v0->unk48 = temp_v0->unk18;
    temp_v0->unk4C = temp_v0->unk1C;
    temp_v0->unk50 = temp_v0->unk20;
    temp_v0->unk48 += randomOffset();
    temp_v0->unk4C += randomOffset();
    temp_v0->unk50 += randomOffset();
    func_8006730C((u8 *) temp_v0 + 0x54, D_8009C03C + 0xA60);
    temp_a1 = &temp_v0->unk18;
    temp_v0->unk64 = 1;
    temp_v0->unk65 = 0;
    temp_v0->unk66 = 0;
    temp_v0->unk67 = 0;
    temp_v0->unk68 = 0;
    temp_v0->unk6A = 0;
    temp_v0->unk6C = 0;
    temp_v0->unk70 = 0;
    temp_v0->unk74 = temp_a1;
    temp_v0->unk78 = 0x400;
    temp_v0->unk7C = 1;
    temp_v0->unk80 = 4;
    temp_v0->unk81 = 0;
    temp_v0->unk82 = 0;
    temp_v0->unk83 = 0;
    temp_v0->unk8C = 0;
    temp_v0->unk90 = temp_a1;
    temp_v0->unk94 = 0x10E00;
    temp_v0->unk98 = -0x424;
    temp_v0->unk9C = 1;
    temp_v0->unkA0 = temp_v0;
    temp_v0->unkA8 = 0;
    temp_v0->unkA4 = 0;
    temp_v0->unkAC = 0;
    temp_v0->unkB0 = 0;
    temp_v0->unkB8 = 1;
    temp_v0->unkBC = 1;
    func_8003B7A8((u8 *) temp_v0 + 0xC0, temp_a1, 0x1000);
    func_80072A3C((u8 *) temp_v0 + 0xD0);
    temp_v0->unkD4 = 0x19;
    temp_v0->unkD8 = 0;
    temp_v0->unkDC = 0;
    temp_v0->unkE0 = 0;
    task = &D_800A7940;
    task->unkA++;
}

static __inline__ void addBonus(S2Obj_8012BE8C_3 *lock) {
    s32 *score = &D_8009C048;
    s32 hp = lock->unk30;

    score[1] = 1;
    D_8009C048.unk0 += hp * 0x280;
}

static __inline__ s32 isNearPlayer(Motion *obj, s32 range) {
    s32 d;

    d = obj->pos.x - D_8009C064->unk34;
    if (abs(d) > range) {
        return 0;
    }
    d = obj->pos.y - D_8009C064->unk38;
    if (abs(d) > range) {
        return 0;
    }
    d = obj->pos.z - D_8009C064->unk3C;
    return abs(d) <= range;
}

static __inline__ void clearLock(ObjE4 *obj) {
    s32 damage = obj->unkA4 - obj->unkB0;

    obj->unk81 = 0;
    D_800A7EE0.unk1C->unk14 -= damage;
    obj->unkA8 = 0;
    obj->unkA4 = 0;
    obj->unkAC = 0;
    obj->unkB0 = 0;
    obj->unk82 |= 2;
}

void func_8012BE8C(ObjE4 *arg0) {
    S2Obj_8012BE8C *hit;
    S2Obj_8012BE8C_3 *lock;
    S2Obj_8012BE8C_2 *box2;
    Obj20 *list2;
    void *box;
    Obj20 *list;
    s32 temp_v0_4;
    s32 temp_v1_2;
    S2Obj_8012BE8C_2 *temp_a1;
    void *temp_s0_3;

    if (arg0->unkD4 > 0) {
        hit = &arg0->unk64;
        switch (arg0->unk65) {
        case 1:
            break;
        case 2:
            func_800735E0(arg0, arg0->unk6C, (s32) D_80017058);
            playSoundCycleB(hit->unk8, 1, 4);
            arg0->unkD4 -= arg0->unk6A;
            if (arg0->unkD4 <= 0) {
                lock = &arg0->unk80;
                if (arg0->unkB0 > 0) {
                    addBonus(lock);
                }
            }
            break;
        }
        temp_v1_2 = arg0->unk81;
        switch (temp_v1_2) {
        case 7:
        case 8:
            playSoundCycleB(&arg0->unk18, 2, 3);
            arg0->unkD4 -= arg0->unk86;
            break;
        }
        if (arg0->unkD4 <= 0) {
            temp_s0_3 = &arg0->unk18;
            clearLock(arg0);
            func_80064F04(arg0, (s32) temp_s0_3, (s32) D_8001567C, 0x1A);
            func_8005E70C(arg0, (u8 *) arg0 + 0x54, temp_s0_3, (s32) (&arg0->unk3C), 0x1E);
            func_8003B7D8((u8 *) arg0 + 0xC0);
            countKill();
            D_8009C048.unk0 += 0x190;
            TASK(arg0)->update = 0;
            return;
        }
        if (!isNearPlayer((Motion *) arg0, 0x14000)) {
            clearLock(arg0);
            func_8003B7D8((u8 *) arg0 + 0xC0);
            TASK(arg0)->update = 0;
            return;
        }
        goto block_17;
    }
block_17:
    if (arg0->unkD8 == 0) {
        func_8012C2F0(arg0);
    }
    if (arg0->unkD4 > 0) {
        box = &arg0->unk64;
        arg0->unk65 = 0U;
        if (!(arg0->unk66 & 2)) {
            list = &D_800A7EF8;
            arg0->unk70 = list->unkC;
            list->unkC = (s32) box;
        }
        temp_a1 = &arg0->unk80;
        box2 = temp_a1;
        arg0->unk81 = 0U;
        if (!(arg0->unk82 & 2)) {
            list2 = &D_800A7EF8;
            arg0->unk8C = list2->unk1C;
            list2->unk1C = (s32) box2;
            if (((arg0->unkA4 > 0) && (arg0->unkB0 <= 0)) && (--arg0->unkA8 < 0)) {
                {
                    ((Obj18 *) D_800A7EF8.unk4)->unk14 -= arg0->unkA4;
                    arg0->unkA4 = 0;
                    arg0->unkAC = 0;
                }
            }
            temp_v0_4 = temp_a1->unk2C;
            if (temp_v0_4 > 0) {
                temp_a1->unk2C = (s32) (temp_v0_4 - 1);
            }
        }
    }
}

/* advances the animation and holds its last frame */
#define pullToTarget(obj, pull, factor) \
    { \
        s32 k = factor; \
 \
        (pull).x = (obj)->target.x - (obj)->motion.pos.x; \
        (pull).y = (obj)->target.y - (obj)->motion.pos.y; \
        (pull).z = (obj)->target.z - (obj)->motion.pos.z; \
        (pull).x *= k; \
        (pull).y *= k; \
        (pull).z *= k; \
        (obj)->motion.accel.x += (pull).x; \
        (obj)->motion.accel.y += (pull).y; \
        (obj)->motion.accel.z += (pull).z; \
    }

#define turnToAngle(obj, angle, turn, factor) \
    { \
        s32 k = factor; \
 \
        (turn).x = (angle).x - (obj)->spin.pos.x; \
        (turn).y = (angle).y - (obj)->spin.pos.y; \
        (turn).z = (angle).z - (obj)->spin.pos.z; \
        (turn).x = ((turn).x >> 12) * k; \
        (turn).y = ((turn).y >> 12) * k; \
        (turn).z = ((turn).z >> 12) * k; \
        (obj)->spin.accel.x += (turn).x; \
        (obj)->spin.accel.y += (turn).y; \
        (obj)->spin.accel.z += (turn).z; \
    }

/* advances the animation and holds its last frame */
static __inline__ void holdSeeker(S2Seeker *obj) {
    s32 size = obj->anim.model->stride;

    if (obj->anim.frame < obj->anim.end - size) {
        obj->anim.frame += size;
    }
}

void func_8012C2F0(S2Seeker *obj) {
    Vec3 pull;

    switch (obj->step) {
    case 0:
        obj->step = 1;
        obj->timer = 0x5A;
        /* fallthrough */
    case 1: {
        pullToTarget(obj, pull, 4);
        obj->spin.accel.y += 0xCA4587;
        if (--obj->timer < 0) {
            obj->timer = 0x1F;
            obj->step++;
        }
        break;
    }
    case 2: {
        ModelAnim *anim = &obj->anim;

        pullToTarget(obj, pull, 0x14);
        obj->spin.accel.y += 0xCA4587;
        holdSeeker(obj);
        if (--obj->timer < 0) {
            func_80067358(anim, D_8009C03C + 0x18240, 0x1E);
            obj->step++;
        }
        break;
    }
    case 3: {
        Vec3 turn;
        Vec3 *pos = &obj->motion.pos;
        Vec3 *angle;

        pullToTarget(obj, pull, 0x14);
        func_80078A9C(&pull, pos, &D_8009C064->unk34);
        angle = &obj->spin.pos;
        turnToAngle(obj, pull, turn, 0x28);
        obj->anim.frame += obj->anim.model->stride;
        if (obj->anim.frame >= obj->anim.end) {
            obj->anim.frame = obj->anim.start;
        }
        if (((nextRandom() >> 0x10) & 0x1F) == 0) {
            func_801315F4(obj, pos, (S2Obj_801315F4 *) angle);
            playSoundAtB(pos, 2, 0);
        }
        break;
    }
    }
    updateMotion(&obj->motion, 0x14);
    updateSpin(&obj->spin, 0x199);
}

void func_8012CA3C(ObjE4 *arg0) {
    pushTranslateFar((Vec3 *) (&arg0->unk18));
    if (isOutOfView(0x800)) {
        popMatrix();
        return;
    }
    if (D_8009C010->t[2] > 0x10000) {
        func_80072520((u8 *) arg0 + 0xD0);
    } else {
        rotateMatrix(&arg0->unk3C);
        func_80066718((u8 *) arg0 + 0x54);
    }
    popMatrix();
    if ((D_800A7E90.unk8 != 0) && (D_800A7D90.unk0 != 0) && (arg0->unkA4 > 0)) {
        func_80065B0C(arg0->unk90, (s32) ((u8 *) arg0 + 0xB4));
    }
}

static __inline__ void placeWorm(S2WormHead *obj, s32 x, s32 y, s32 z) {
    obj->matrix.t[0] = x;
    obj->matrix.t[1] = y;
    obj->matrix.t[2] = z;
}

/* takes the part of the worm out of the list of the radar */
static __inline__ void removeWorm(S2WormHead *obj) {
    obj->isGone = 1;
    if (isLinked(obj->node)) {
        func_8003B7D8(obj->node);
    }
}

static __inline__ void turnWorm(S2WormHead *obj, s32 y, s32 x) {
    obj->spin.accel.y += y;
    obj->spin.accel.x += x;
}

static __inline__ s32 *getScore(void) {
    return (s32 *) &D_8009C048;
}

static __inline__ void addWormBonus(Lock *lock, s32 hits) {
    if (hits > 0) {
        s32 hp = lock->unk30;

        getScore()[1] = 1;
        D_8009C048.unk0 += hp * 0x280;
    }
}

static __inline__ void addPoint(Vec3 *v, Vec3 *point) {
    v->x += point->x;
    v->y += point->y;
    v->z += point->z;
}

static __inline__ void playGlowSound(Glow *glow) {
    playBoltSoundCycle(glow->unk8, 1, 4);
}

static __inline__ void hurtWorm(S2WormHead *obj, Glow *glow) {
    obj->health -= glow->unk6;
}

/* whether something hit a glow (2) or not (1) */
static __inline__ s32 getGlowHit(Glow *glow, s32 state) {
    return state;
}

static __inline__ void moveWormBack(S2WormHead *obj) {
    obj->motion.accel.z -= 0x22222;
    if (obj->motion.pos.z < D_8009C064->unk3C + 0x5000) {
        obj->unk390 = 2;
        obj->unk394 = 0;
        obj->isHit = 1;
        obj->hasFlame = 0;
        if (isLinked(obj->node)) {
            func_8003B7D8(obj->node);
        }
    }
    updateMotion(&obj->motion, 0x199);
    updateSpin(&obj->spin, 0x199);
}

static __inline__ void dropWorm(S2WormHead *obj) {
    s32 i;

    switch (obj->unk394) {
    case 0:
        obj->unk394 = 1;
        obj->unk398 = 0x12C;
        obj->motion.speed.x = 0;
        obj->motion.speed.y = 0;
        obj->motion.speed.z = 0;
        obj->unk39C = (nextRandom() >> 0x10) * 7 - 0x308B9;
        playSoundAt(&obj->motion.pos, 0, 1);
    case 1:
        if (--obj->unk398 < 0) {
            for (i = 0; i < 8; i++) {
                unlock(&obj->locks[i]);
            }
            removeWorm(obj);
        }
        break;
    }
    obj->motion.accel.z += 0x71C7;
    turnWorm(obj, obj->unk39C, 0x102E8);
    updateMotion(&obj->motion, 8);
    updateSpin(&obj->spin, 4);
}

static __inline__ void burnWorm(S2WormHead *obj) {
    Vec3 spot;
    s32 index;

    switch (obj->unk394) {
    case 0:
        obj->unk394 = 1;
        obj->unk398 = 0x5A;
    case 1:
        if (((nextRandom() >> 0x10) & 3) == 0) {
            spot.x = (nextRandom() >> 0x15) - 0x400;
            spot.y = (nextRandom() >> 0x15) - 0x400;
            spot.z = (nextRandom() >> 0x15) - 0x400;
            index = ((nextRandom() >> 0x10) & 0xF) == 0;
            addPoint(&spot, &obj->points[index]);
            playSoundCycleB(&obj->motion.pos, 2, 3);
            func_80064F04(obj->owner, &spot, D_80015A24, 0x34);
        }
        if (--obj->unk398 < 0) {
            playSoundAtB(&obj->motion.pos, 1, 0xB);
            func_8005E340(obj->owner, &obj->motion.pos, D_80122E4C);
            func_800733D0(obj->owner, &obj->motion.pos, D_80016FD0);
            removeWorm(obj);
        }
        break;
    }
    obj->motion.accel.z += 0x71C7;
    turnWorm(obj, 0x205D0, 0x102E8);
    updateMotion(&obj->motion, 0x28);
    updateSpin(&obj->spin, 4);
}

void func_8012CE1C(S2WormHead *obj) {
    s32 i;

    if (obj->isGone != 0) {
        return;
    }
    if (obj->health > 0) {
        for (i = 0; i < 4; i++) {
            switch (getGlowHit(&obj->glows[i], *&obj->glows[i].unk1)) {
            case 1:
                break;
            case 2:
                func_800735E0(obj->owner, obj->glows[i].unk8, D_80017058);
                playGlowSound(&obj->glows[i]);
                hurtWorm(obj, &obj->glows[i]);
                if (obj->health <= 0) {
                    for (i = 0; i < 8; i++) {
                        addWormBonus(&obj->locks[i], obj->locks[i].unk30);
                    }
                }
                break;
            }
        }
        for (i = 0; i < 8; i++) {
            switch ((u8) obj->locks[i].unk1) {
            case 7:
            case 8:
                playBoltSoundCycle(&obj->points[i + 4], 2, 3);
                func_80064F04(obj->owner, &obj->points[i + 4], D_8001567C, 0x1A);
                obj->health -= obj->locks[i].damage;
                break;
            }
        }
        if (obj->health <= 0) {
            obj->isHit = 1;
            obj->hasFlame = 0;
            obj->unk390 = 3;
            obj->unk394 = 0;
            countKill();
            D_8009C048.unk0 += 0x3E8;
            for (i = 0; i < 8; i++) {
                unlock(&obj->locks[i]);
            }
        }
    }
    switch (obj->unk390) {
    case 0:
        break;
    case 1:
        moveWormBack(obj);
        break;
    case 2:
        dropWorm(obj);
        break;
    case 3:
        burnWorm(obj);
        break;
    }
    func_80078014(&obj->matrix, &obj->spin.pos);
    placeWorm(obj, obj->motion.pos.x, obj->motion.pos.y, obj->motion.pos.z);
    placeLocks(obj->points, obj->locks, D_80122DA4, D_80122E0C, 13, 8, &obj->matrix);
    if (obj->health > 0) {
        for (i = 0; i < 4; i++) {
            linkGlow(&obj->glows[i]);
        }
        for (i = 0; i < 8; i++) {
            linkLock(&obj->locks[i]);
        }
    }
    obj->phase += 0x55555555;
}

static __inline__ void placeWormBody(S2WormBody *obj, s32 x, s32 y, s32 z) {
    obj->matrix.t[0] = x;
    obj->matrix.t[1] = y;
    obj->matrix.t[2] = z;
}

static __inline__ void removeWormBody(S2WormBody *obj) {
    obj->isGone = 1;
    if (isLinked(obj->node)) {
        func_8003B7D8(obj->node);
    }
}

static __inline__ void turnWormBody(S2WormBody *obj, s32 y, s32 x) {
    obj->spin.accel.y += y;
    obj->spin.accel.x += x;
}

static __inline__ void hurtWormBody(S2WormBody *obj, Glow *glow) {
    obj->health -= glow->unk6;
}

static __inline__ void followHead(S2WormBody *obj, Vec3 *pos, Vec3 *angle) {
    obj->motion.accel.x = 0;
    obj->motion.accel.y = 0;
    obj->motion.accel.z = 0;
    obj->motion.speed.x = 0;
    obj->motion.speed.y = 0;
    obj->motion.speed.z = 0;
    obj->motion.pos.x = pos->x;
    obj->motion.pos.y = pos->y;
    obj->motion.pos.z = pos->z;
    obj->spin.accel.x = 0;
    obj->spin.accel.y = 0;
    obj->spin.accel.z = 0;
    obj->spin.speed.x = 0;
    obj->spin.speed.y = 0;
    obj->spin.speed.z = 0;
    obj->spin.pos.x = angle->x;
    obj->spin.pos.y = angle->y;
    obj->spin.pos.z = angle->z;
}

static __inline__ void flyWormBody(S2WormBody *obj) {
    Vec3 push;

    switch (obj->timer) {
    case 0:
        obj->timer = 1;
        obj->unk210 = 0x3C;
        func_8003B7A8(obj->node, &obj->motion.pos, 0x3000);
    case 1:
        func_8007897C(&push, 0x16C1, obj->spin.pos.x, obj->spin.pos.y);
        addPoint(&obj->motion.accel, &push);
        if (--obj->unk210 < 0) {
            obj->unk210 = 0x96;
            obj->hasFlame = 1;
            obj->timer++;
        }
        break;
    case 2:
        if (obj->unk210 > 0) {
            obj->unk210--;
        }
        obj->motion.accel.z += 0xFFFEEEEF;
        obj->motion.accel.y += 0x246;
        if (obj->motion.pos.z < D_8009C064->unk3C || obj->unk210 <= 0) {
            obj->mode = 2;
            obj->timer = 0;
            obj->isHit = 1;
            obj->hasFlame = 0;
            if (isLinked(obj->node)) {
                func_8003B7D8(obj->node);
            }
        }
        updateMotion(&obj->motion, 0x199);
        updateSpin(&obj->spin, 0x199);
        break;
    }
}

static __inline__ void dropWormBody(S2WormBody *obj) {
    s32 i;

    switch (obj->timer) {
    case 0:
        obj->timer = 1;
        obj->unk210 = 0x12C;
        playSoundAt(&obj->motion.pos, 0, 1);
    case 1:
        if (--obj->unk210 < 0) {
            for (i = 0; i < 4; i++) {
                unlock(&obj->locks[i]);
            }
            removeWormBody(obj);
        }
        break;
    }
    obj->motion.accel.z += 0x71C7;
    turnWormBody(obj, 0x205D0, 0x102E8);
    updateMotion(&obj->motion, 8);
    updateSpin(&obj->spin, 4);
}

static __inline__ void burnWormBody(S2WormBody *obj) {
    Vec3 spot;

    switch (obj->timer) {
    case 0:
        obj->timer = 1;
        obj->unk210 = 0x3C;
    case 1:
        if (((nextRandom() >> 0x10) & 3) == 0) {
            spot.x = (nextRandom() >> 0x15) - 0x400;
            spot.y = (nextRandom() >> 0x15) - 0x400;
            spot.z = (nextRandom() >> 0x15) - 0x400;
            spot.x += obj->motion.pos.x;
            spot.y += obj->motion.pos.y;
            spot.z += obj->motion.pos.z;
            playSoundCycleB(&obj->motion.pos, 2, 3);
            func_80064F04(obj->owner, &spot, D_80015A24, 0x34);
        }
        if (--obj->unk210 < 0) {
            playSoundAtB(&obj->motion.pos, 1, 0xB);
            func_8005E340(obj->owner, &obj->motion.pos, D_80122EAC);
            func_800733D0(obj->owner, &obj->motion.pos, D_80016FD0);
            removeWormBody(obj);
        }
        break;
    }
    obj->motion.accel.z += 0x71C7;
    turnWormBody(obj, 0x205D0, 0x102E8);
    updateMotion(&obj->motion, 0x28);
    updateSpin(&obj->spin, 4);
}

void func_8012E118(S2WormBody *obj, Vec3 *pos, Vec3 *angle) {
    s32 i;

    if (obj->isGone != 0) {
        return;
    }
    if (obj->health > 0) {
        for (i = 0; i < 2; i++) {
            switch (getGlowHit(&obj->glows[i], *&obj->glows[i].unk1)) {
            case 1:
                break;
            case 2:
                func_800735E0(obj->owner, obj->glows[i].unk8, D_80017058);
                playGlowSound(&obj->glows[i]);
                hurtWormBody(obj, &obj->glows[i]);
                if (obj->health <= 0) {
                    for (i = 0; i < 4; i++) {
                        addWormBonus(&obj->locks[i], obj->locks[i].unk30);
                    }
                }
                break;
            }
        }
        for (i = 0; i < 4; i++) {
            switch ((u8) obj->locks[i].unk1) {
            case 7:
            case 8:
                playBoltSoundCycle(&obj->points[i + 2], 2, 3);
                func_80064F04(obj->owner, &obj->points[i + 2], D_8001567C, 0x1A);
                obj->health -= obj->locks[i].damage;
                break;
            }
        }
        if (obj->health <= 0) {
            obj->isHit = 1;
            obj->hasFlame = 0;
            obj->mode = 3;
            obj->timer = 0;
            countKill();
            D_8009C048.unk0 += 0x320;
            for (i = 0; i < 4; i++) {
                unlock(&obj->locks[i]);
            }
        }
    }
    switch (obj->mode) {
    case 0:
        followHead(obj, pos, angle);
        break;
    case 1:
        flyWormBody(obj);
        break;
    case 2:
        dropWormBody(obj);
        break;
    case 3:
        burnWormBody(obj);
        break;
    }
    func_80078014(&obj->matrix, &obj->spin.pos);
    placeWormBody(obj, obj->motion.pos.x, obj->motion.pos.y, obj->motion.pos.z);
    placeLocks(obj->points, obj->locks, D_80122E74, NULL, 7, 4, &obj->matrix);
    if (obj->health > 0) {
        for (i = 0; i < 2; i++) {
            linkGlow(&obj->glows[i]);
        }
        for (i = 0; i < 4; i++) {
            linkLock(&obj->locks[i]);
        }
    }
    obj->phase += 0x55555555;
}

static __inline__ void resetLock(S2Obj_8012F4BC_3 *obj) {
    s32 damage = obj->unkB8 - obj->unkC4;

    obj->unk95 = 0;
    D_800A7EE0.unk1C->unk14 -= damage;
    obj->unkBC = 0;
    obj->unkB8 = 0;
    obj->unkC0 = 0;
    obj->unkC4 = 0;
    obj->unk96 |= 2;
}

void func_8012F4BC(S2Obj_8012F4BC_3 *arg0, Vec3 *arg1, Vec3 *arg2) {
    S2Obj_8012F4BC *hit;
    S2Obj_8012F4BC_2 *box2;
    Obj20 *list2;
    void *box;
    Obj20 *list;
    s32 temp_v0_4;
    S2Obj_8012F4BC_2 *temp_a1;
    Vec3 *temp_s0;
    Vec3 *temp_s1;

    if (arg0->unkF0 != 0) {
        return;
    }
    hit = (u8 *) arg0 + 0x78;
    switch (arg0->unk79) {
    case 1:
        break;
    case 2:
        func_800735E0(arg0->unkF4, arg0->unk80, (s32) D_80017058);
        playSoundCycleB(hit->unk8, 1, 4);
        break;
    }
    switch (arg0->unk95) {
    case 7:
    case 8:
        playSoundCycleB(&arg0->unk18, 2, 3);
        func_80064F04(arg0->unkF4, &arg0->unk18, (s32) D_8001567C, 0x1A);
        break;
    }
    switch (arg0->unkE4) {
    case 0:
        arg0->unk0 = 0;
        arg0->unk4 = 0;
        arg0->unk8 = 0;
        arg0->unkC = 0;
        arg0->unk10 = 0;
        arg0->unk14 = 0;
        arg0->unk18 = arg1->x;
        arg0->unk1C = arg1->y;
        arg0->unk20 = arg1->z;
        arg0->unk24 = 0;
        arg0->unk28 = 0;
        arg0->unk2C = 0;
        arg0->unk30 = 0;
        arg0->unk34 = 0;
        arg0->unk38 = 0;
        arg0->unk3C = arg2->x;
        arg0->unk40 = arg2->y;
        arg0->unk44 = arg2->z;
        break;
    case 1:
        temp_s1 = &arg0->unk18;
        resetLock(arg0);
        temp_s0 = &arg0->unk3C;
        func_8005E70C(arg0->unkF4, (u8 *) arg0 + 0x68, temp_s1, temp_s0, 0x3C);
        func_8012BC44(arg0->unkF4, temp_s1, temp_s0);
        func_8012BC44(arg0->unkF4, temp_s1, temp_s0);
        func_8012BC44(arg0->unkF4, temp_s1, temp_s0);
        func_8012BC44(arg0->unkF4, temp_s1, temp_s0);
        func_8012BC44(arg0->unkF4, temp_s1, temp_s0);
        arg0->unkF0 = 1;
        break;
    }
    func_80078014((u8 *) arg0 + 0x48, &arg0->unk3C);
    arg0->unk5C = arg0->unk18;
    arg0->unk60 = arg0->unk1C;
    arg0->unk64 = arg0->unk20;
    box = (u8 *) arg0 + 0x78;
    arg0->unk79 = 0U;
    if (!(arg0->unk7A & 2)) {
        list = &D_800A7EF8;
        arg0->unk84 = list->unkC;
        list->unkC = (s32) box;
    }
    temp_a1 = (u8 *) arg0 + 0x94;
    box2 = temp_a1;
    arg0->unk95 = 0U;
    if (!(arg0->unk96 & 2)) {
        list2 = &D_800A7EF8;
        arg0->unkA0 = list2->unk1C;
        list2->unk1C = (s32) box2;
        if (((arg0->unkB8 > 0) && (arg0->unkC4 <= 0)) && (--arg0->unkBC < 0)) {
            {
                ((Obj18 *) D_800A7EF8.unk4)->unk14 -= arg0->unkB8;
                arg0->unkB8 = 0;
                arg0->unkC0 = 0;
            }
        }
        temp_v0_4 = temp_a1->unk2C;
        if (temp_v0_4 > 0) {
            temp_a1->unk2C = (s32) (temp_v0_4 - 1);
        }
    }
}

static __inline__ void initWormHead(S2WormHead *head, Vec3 *offset, Vec3 *angle, void *owner) {
    s32 i;
    Vec3 *pos;

    head->motion.accel.x = 0;
    head->motion.accel.y = 0;
    head->motion.accel.z = 0;
    head->motion.speed.x = 0;
    head->motion.speed.y = 0;
    head->motion.speed.z = 0;
    head->motion.pos.x = offset->x + D_8009C064->unk34;
    head->motion.pos.y = offset->y + D_8009C064->unk38;
    head->motion.pos.z = offset->z + D_8009C064->unk3C;
    head->spin.accel.x = 0;
    head->spin.accel.y = 0;
    head->spin.accel.z = 0;
    head->spin.speed.x = 0;
    head->spin.speed.y = 0;
    head->spin.speed.z = 0;
    head->spin.pos.x = angle->x;
    head->spin.pos.y = angle->y;
    head->spin.pos.z = angle->z;
    for (i = 0; i < 4; i++) {
        setupGlow(&head->glows[i], &head->points[i], D_80122D94[i], 0);
    }
    for (i = 0; i < 8; i++) {
        setupLock(&head->locks[i], &head->points[i + 4], 0x11800, 1, owner);
    }
    func_80078014(&head->matrix, &head->spin.pos);
    pos = &head->motion.pos;
    head->matrix.t[0] = head->motion.pos.x;
    head->matrix.t[1] = head->motion.pos.y;
    head->matrix.t[2] = head->motion.pos.z;
    placeLocks(head->points, head->locks, D_80122DA4, D_80122E0C, 13, 8, &head->matrix);
    func_8003B7A8(head->node, pos, 0x4000);
    func_80072A3C(&head->anim);
    head->isFar = 0;
    head->health = 0x3C;
    head->unk390 = 1;
    head->unk394 = 0;
    head->unk398 = 0;
    head->unk39C = 0;
    head->isGone = 0;
    head->hasFlame = 1;
    head->phase = (nextRandom() >> 0x10) << 0x10;
    head->isHit = 0;
    head->owner = owner;
    countSpawn();
}

static __inline__ void initWormBody(S2WormBody *body, void *owner) {
    s32 i;

    for (i = 0; i < 2; i++) {
        setupGlow(&body->glows[i], &body->points[i], D_80122E6C[i], 0);
    }
    for (i = 0; i < 4; i++) {
        setupLock(&body->locks[i], &body->points[i + 2], 0x11800, 1, owner);
    }
    func_80078014(&body->matrix, &body->spin.pos);
    body->matrix.t[0] = body->motion.pos.x;
    body->matrix.t[1] = body->motion.pos.y;
    body->matrix.t[2] = body->motion.pos.z;
    placeLocks(body->points, body->locks, D_80122E74, NULL, 7, 4, &body->matrix);
    body->health = 0x3C;
    body->mode = 0;
    body->timer = 0;
    body->unk210 = 0;
    body->isGone = 0;
    body->hasFlame = 0;
    body->phase = (nextRandom() >> 0x10) << 0x10;
    body->isHit = 0;
    body->owner = owner;
    countSpawn();
}

static __inline__ void initTailGlow(S2Worm *obj, Vec3 *pos, s32 size, s32 strength) {
    obj->tail.glow.type = 1;
    obj->tail.glow.unk1 = 0;
    obj->tail.glow.unk2 = 0;
    obj->tail.glow.unk3 = 0;
    obj->tail.glow.strength = strength;
    obj->tail.glow.unk6 = 0;
    obj->tail.glow.unk8 = 0;
    obj->tail.glow.unkC = 0;
    obj->tail.glow.pos = pos;
    obj->tail.glow.size = size;
    obj->tail.glow.unk18 = 1;
}

static __inline__ void initTailLock(S2Worm *obj, Vec3 *pos, s32 size, s32 kind) {
    obj->tail.lock.type = 4;
    obj->tail.lock.unk1 = 0;
    obj->tail.lock.unk2 = 0;
    obj->tail.lock.unk3 = 0;
    obj->tail.lock.unkC = 0;
    obj->tail.lock.pos = pos;
    obj->tail.lock.size = size;
    obj->tail.lock.unk18 = -0x424;
    obj->tail.lock.unk1C = kind;
    obj->tail.lock.owner = obj;
    obj->tail.lock.unk28 = 0;
    obj->tail.lock.unk24 = 0;
    obj->tail.lock.unk2C = 0;
    obj->tail.lock.unk30 = 0;
    obj->tail.lock.unk38 = 1;
    obj->tail.lock.unk3C = 1;
}

void func_8012F8AC(void *arg0, Vec3 *offset, Vec3 *angle) {
    S2Worm *obj = func_8007A198(arg0, sizeof(S2Worm), func_80130C30, func_8012FF40, 0);

    initWormHead(&obj->head, offset, angle, obj);
    obj->body.motion.accel.x = 0;
    obj->body.motion.accel.y = 0;
    obj->body.motion.accel.z = 0;
    obj->body.motion.speed.x = 0;
    obj->body.motion.speed.y = 0;
    obj->body.motion.speed.z = 0;
    obj->body.motion.pos.x = obj->head.points[12].x;
    obj->body.motion.pos.y = obj->head.points[12].y;
    obj->body.motion.pos.z = obj->head.points[12].z;
    obj->body.spin.accel.x = 0;
    obj->body.spin.accel.y = 0;
    obj->body.spin.accel.z = 0;
    obj->body.spin.speed.x = 0;
    obj->body.spin.speed.y = 0;
    obj->body.spin.speed.z = 0;
    obj->body.spin.pos.x = obj->head.spin.pos.x;
    obj->body.spin.pos.y = obj->head.spin.pos.y;
    obj->body.spin.pos.z = obj->head.spin.pos.z;
    initWormBody(&obj->body, obj);
    obj->tail.motion.accel.x = 0;
    obj->tail.motion.accel.y = 0;
    obj->tail.motion.accel.z = 0;
    obj->tail.motion.speed.x = 0;
    obj->tail.motion.speed.y = 0;
    obj->tail.motion.speed.z = 0;
    obj->tail.motion.pos.x = obj->body.points[6].x;
    obj->tail.motion.pos.y = obj->body.points[6].y;
    obj->tail.motion.pos.z = obj->body.points[6].z;
    obj->tail.spin.accel.x = 0;
    obj->tail.spin.accel.y = 0;
    obj->tail.spin.accel.z = 0;
    obj->tail.spin.speed.x = 0;
    obj->tail.spin.speed.y = 0;
    obj->tail.spin.speed.z = 0;
    obj->tail.spin.pos.x = obj->body.spin.pos.x;
    obj->tail.spin.pos.y = obj->body.spin.pos.y;
    obj->tail.spin.pos.z = obj->body.spin.pos.z;
    initTailGlow(obj, &obj->tail.motion.pos, 0x500, 0);
    initTailLock(obj, &obj->tail.motion.pos, 0x11800, 1);
    func_8006730C(obj->tail.anim, D_8009C03C);
    func_80078014(&obj->tail.matrix, &obj->tail.spin.pos);
    obj->tail.matrix.t[0] = obj->tail.motion.pos.x;
    obj->tail.matrix.t[1] = obj->tail.motion.pos.y;
    obj->tail.matrix.t[2] = obj->tail.motion.pos.z;
    obj->tail.mode = 0;
    obj->tail.timer = 0;
    obj->tail.unkEC = 0;
    obj->tail.isGone = 0;
    obj->tail.owner = obj;
}

static __inline__ void drawWormLock(Lock *lock) {
    if (D_800A7E90.unk8 != 0 && D_800A7D90.unk0 != 0 && lock->unk24 > 0) {
        func_80065B0C(lock->pos, &lock->pad34);
    }
}

static __inline__ void drawWormHead(S2WormHead *head) {
    s32 i;
    s32 size;
    Vec3 pos;
    SVec4 dir;

    head->isFar = 0;
    if (head->isGone == 0) {
        pushTranslateFar(&head->motion.pos);
        if (isOutOfView(0x1800)) {
            popMatrix();
        } else {
            if (D_8009C010->t[2] > 0x18000) {
                func_80072520(&head->anim);
                head->isFar = 1;
            } else {
                func_80077CE0(D_8009C010, &head->matrix);
                func_80068FEC(D_8009C03C + 0x10850);
            }
            popMatrix();
            for (i = 0; i < 8; i++) {
                drawWormLock(&head->locks[i]);
            }
            if (head->hasFlame != 0 && head->isFar == 0) {
                size = (getSine(head->phase) >> 3) + 0x2000;
                func_8007897C(&pos, -0x1800, head->spin.pos.x, head->spin.pos.y);
                pos.x += head->motion.pos.x;
                pos.y += head->motion.pos.y;
                pos.z += head->motion.pos.z;
                getVectorBehind(&dir, size, head->spin.pos.x, head->spin.pos.y);
                size = (getSine(head->phase) * 0x33 >> 12) + 0x800;
                drawFlame(&pos, &dir, size);
            }
        }
    }
}

static __inline__ void drawWormBody(S2Worm *obj) {
    S2WormBody *body = &obj->body;
    s32 i;
    s32 size;
    Vec3 pos;
    SVec4 dir;

    if (obj->body.isGone == 0) {
        pushTranslateFar(&obj->body.motion.pos);
        if (!isOutOfView(0x800)) {
            func_80077CE0(D_8009C010, &body->matrix);
            func_80068FEC(D_8009C03C + 0x1142C);
        }
        popMatrix();
        for (i = 0; i < 4; i++) {
            drawWormLock(&body->locks[i]);
        }
        if (body->hasFlame != 0) {
            size = (getSine(body->phase) >> 4) + 0x1000;
            func_8007897C(&pos, -0xC00, body->spin.pos.x, body->spin.pos.y);
            pos.x += body->motion.pos.x;
            pos.y += body->motion.pos.y;
            pos.z += body->motion.pos.z;
            getVectorBehind(&dir, size, body->spin.pos.x, body->spin.pos.y);
            size = (getSine(body->phase) * 0x19 >> 12) + 0x400;
            drawFlame(&pos, &dir, size);
        }
    }
}

static __inline__ void drawWormTail(S2Worm *obj) {
    S2WormTail *tail = &obj->tail;

    if (obj->tail.isGone == 0) {
        pushTranslateFar(&obj->tail.motion.pos);
        if (!isOutOfView(0x400)) {
            func_80077CE0(D_8009C010, &tail->matrix);
            func_80066718(tail->anim);
        }
        popMatrix();
        if (D_800A7E90.unk8 != 0 && D_800A7D90.unk0 != 0 && tail->lock.unk24 > 0) {
            func_80065B0C(tail->lock.pos, &tail->lock.pad34);
        }
    }
}

void func_8012FF40(S2Worm *obj) {
    drawWormHead(&obj->head);
    if (obj->head.isFar == 0 || obj->body.mode != 0) {
        drawWormBody(obj);
        drawWormTail(obj);
    }
}

void func_80130C30(S2Worm *obj) {
    func_8012CE1C(&obj->head);
    if (obj->head.isHit != 0) {
        obj->head.isHit = 0;
        if (obj->body.mode == 0) {
            obj->body.mode = 1;
            obj->body.timer = 0;
        }
    }
    func_8012E118(&obj->body, &obj->head.points[12], &obj->head.spin.pos);
    if (obj->body.isHit != 0) {
        obj->body.isHit = 0;
        if (obj->tail.mode == 0) {
            obj->tail.mode = 1;
            obj->tail.timer = 0;
        }
    }
    func_8012F4BC((S2Obj_8012F4BC_3 *) &obj->tail, &obj->body.points[6], &obj->body.spin.pos);
    if ((obj->head.isGone != 0) && (obj->body.isGone != 0) && (obj->tail.isGone != 0)) {
        TASK(obj)->update = 0;
    }
}

static __inline__ void setRingPoint(s16 *x, s16 *y, s32 sine, s32 cosine, s32 radius) {
    cosine *= radius;
    sine *= radius;
    *x = cosine >> 12;
    *y = sine >> 12;
}

/* ring of 16 quads seen from its axis, from one radius to another, that fades outwards */
void func_80130D00(Vec3 *center, s32 inner, s32 outer) {
    RingScratch *s;
    s32 sine;
    s32 cosine;
    s32 sine2;
    s32 cosine2;
    POLY_G4 *prim;
    DR_MODE *mode;
    s32 i;
    s32 w0;
    s32 w1;
    s32 w2;
    s32 w3;

    RING_INNER = inner;
    RING_OUTER = outer;
    RING_DISTANCE = center->z;
    s = RING_SCRATCH;
    s->center.x = center->x + ((Vec3 *) &D_800A7D18)->x;
    RING_Y = center->y + ((Vec3 *) &D_800A7D18)->y;
    RING_Z = center->z + ((Vec3 *) &D_800A7D18)->z;
    pushTranslateFarXYZ(s->center.x, RING_Y, RING_Z);
    if (isFarOutOfView(outer)) {
        popMatrix();
        return;
    }
    loadShiftedMatrix(D_8009C010);
    popMatrix();
    s->width = 0x140;
    s->innerColor = 0x3A102430;
    s->height = 0xE0;
    s->outerColor = 0x3A000000;
    sinCos(&sine, &cosine, func_8007A938((s16) (0x1BE6000 / s->distance)));
    s->innerZ = -(s->inner * sine) >> 12;
    s->innerRadius = s->inner * cosine >> 12;
    s->outerRadius = s->outer * cosine >> 12;
    s->outerZ = -(s->outer * sine) >> 12;
    s->lastInner.vx = s->innerRadius;
    s->lastInner.vy = 0;
    s->lastOuter.vx = s->outerRadius;
    s->lastOuter.vy = 0;
    s->angle = 0;
    prim = (POLY_G4 *) D_8009C08C;
    for (i = 15; i >= 0; i--) {
        s->angle += 0x10000000;
        sinCos(&sine2, &cosine2, s->angle);
        setRingPoint(&s->nextInner.vx, &s->nextInner.vy, sine2, cosine2, s->innerRadius);
        setRingPoint(&s->nextOuter.vx, &s->nextOuter.vy, sine2, cosine2, s->outerRadius);
        gte_ldvertex0(&s->lastInner, &s->innerZ);
        gte_ldvertex1(&s->lastOuter, &s->outerZ);
        gte_ldvertex2(&s->nextInner, &s->innerZ);
        gte_rtpt();
        *(s32 *) &s->lastInner = *(s32 *) &s->nextInner;
        *(s32 *) &s->lastOuter = *(s32 *) &s->nextOuter;
        gte_stsxy3c(s->corners);
        gte_ldvertex0(&s->nextOuter, &s->outerZ);
        gte_rtps();
        gte_stsxy(&s->corners[3]);
        rejectOffScreen(s->corners, s->width, s->height, continue)
        w0 = *(s32 *) &s->corners[0];
        w1 = *(s32 *) &s->corners[1];
        w2 = *(s32 *) &s->corners[2];
        w3 = *(s32 *) &s->corners[3];
        *(s32 *) &prim->x0 = w0;
        *(s32 *) &prim->x1 = w1;
        *(s32 *) &prim->x2 = w2;
        *(s32 *) &prim->x3 = w3;
        w0 = s->innerColor;
        w1 = s->outerColor;
        *(s32 *) &prim->r0 = w0;
        *(s32 *) &prim->r1 = w1;
        *(s32 *) &prim->r2 = w0;
        *(s32 *) &prim->r3 = w1;
        {
            u8 *ot = D_8009C058;
            addPrimFast(ot + 0x84, prim, 8);
        }
        prim++;
    }
    mode = (DR_MODE *) prim;
    D_8009C08C = (u8 *) (&mode->code[1]);
    mode->code[0] = 0xE1000220;
    {
        u8 *ot = D_8009C058;
        addPrimFast(ot + 0x84, mode, 1);
    }
}

void func_801315F4(void *arg0, Vec3 *arg1, S2Obj_801315F4 *arg2) {
    Vec4 sp18;
    Obj4C *temp_v0;

    temp_v0 = func_8007A104(arg0, sizeof(Obj4C), func_801318BC, func_80131A24, 0);
    temp_v0->unk30 = 1;
    temp_v0->unk34 = 5;
    temp_v0->unk40 = (void *) (&temp_v0->pos);
    temp_v0->unk44 = 0x100;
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
    func_8007A030((s32) (&temp_v0->unk24), -0x300, arg2->unk0, arg2->unk4);
    if (D_800A7C34 != 0) {
        func_8007897C(&sp18, 0x500000, arg2->unk0, arg2->unk4);
    } else {
        func_8007897C(&sp18, 0x280000, arg2->unk0, arg2->unk4);
    }
    temp_v0->vel.x = sp18.x;
    temp_v0->vel.y = sp18.y;
    temp_v0->vel.z = sp18.z;
    temp_v0->unk2C = 0x3C;
}

void func_80131734(void *arg0, Vec3 *arg1, s32 arg2) {
    Obj4C *temp_v0;
    void *vel;
    void *dir;

    temp_v0 = func_8007A104(arg0, sizeof(Obj4C), func_801318BC, func_80131A24, 0);
    temp_v0->unk30 = 1;
    temp_v0->unk34 = 5;
    temp_v0->unk40 = (void *) (&temp_v0->pos);
    temp_v0->unk44 = 0x100;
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
    vel = &temp_v0->vel;
    dir = &temp_v0->unk24;
    gte_SetRotMatrix(arg2);
    gte_ldv0(D_80122FF0);
    gte_rtv0();
    gte_stsv(dir);
    if (D_800A7C34 != 0) {
        func_80079F48(vel, D_80122FE8, arg2);
    } else {
        func_80079F48(vel, D_80122FE0, arg2);
    }
    temp_v0->vel.x <<= 0xC;
    temp_v0->vel.y <<= 0xC;
    temp_v0->vel.z <<= 0xC;
    temp_v0->unk2C = 0x3C;
}

void func_801318BC(Obj4C *arg0) {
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
        SoundState *snd;
        u32 rot;
        u32 yaw;
        u32 pitch;
        func_800735E0(arg0, pos, D_80122FD4);
        func_80028400(pos, &rot);
        pitch = rot & 0xFFFF;
        yaw = rot >> 0x10;
        snd = &D_800A7C20;
        if (snd->disabled == 0) {
            func_8008B978(snd->banks[0], 1, 0xF, (s16) pitch, (s16) yaw, 0x1000);
        }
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

void func_80131A24(Obj4C *arg0) {
    Vec3 sp10;

    sp10.x = arg0->pos.x + arg0->unk24;
    sp10.y = arg0->pos.y + arg0->unk26;
    sp10.z = arg0->pos.z + arg0->unk28;
    func_800493BC(&arg0->pos, &sp10, 0x100, 0x2E4040C0);
}

void func_80131A84(Obj40_2 *arg0, s32 arg1) {
    MainTask *task;
    s32 temp_v1;
    u32 temp_a2;
    S2Obj_80131C48 *temp_v0;
    Vec3 *temp_v1_2;

    temp_v0 = func_8007A198(arg0, sizeof(S2Obj_80131C48), func_80131C48, func_801323EC, func_801328E4);
    temp_v1 = &temp_v0->unk80;
    temp_v0->unk0 = 1;
    temp_v0->unk1 = 0;
    temp_v0->unk2 = 0;
    temp_v0->unk3 = 0;
    temp_v0->unk4 = 0;
    temp_v0->unk6 = 0;
    temp_v0->unk8 = 0;
    temp_v0->unkC = 0;
    temp_v0->unk10 = temp_v1;
    temp_v0->unk14 = 0x400;
    temp_v0->unk18 = 1;
    temp_v0->unk1C = 4;
    temp_v0->unk1D = 0;
    temp_v0->unk1E = 0;
    temp_v0->unk1F = 0;
    temp_v0->unk28 = 0;
    temp_v0->unk2C = temp_v1;
    temp_v0->unk30 = 0x9600;
    temp_v0->unk34 = -0x424;
    temp_v0->unk38 = 1;
    temp_v0->unk3C = temp_v0;
    temp_v0->unk44 = 0;
    temp_v0->unk40 = 0;
    temp_v0->unk48 = 0;
    temp_v0->unk4C = 0;
    temp_v0->unk54 = 1;
    temp_v0->unk58 = 1;
    func_80072A3C((u8 *) temp_v0 + 0x5C);
    temp_v0->unk60 = arg0;
    temp_v0->unk64 = arg1;
    temp_v1_2 = arg0->unk4 + (arg1 * 0xC);
    temp_v0->unk68 = 0;
    temp_v0->unk6C = 0;
    temp_v0->unk70 = 0;
    temp_v0->unk74 = 0;
    temp_v0->unk78 = 0;
    temp_v0->unk7C = 0;
    temp_v0->unk80 = temp_v1_2->x;
    temp_v0->unk84 = temp_v1_2->y;
    temp_v0->unk88 = temp_v1_2->z;
    temp_v0->unk8C = 0;
    temp_v0->unk90 = 0;
    temp_v0->unk94 = 0;
    temp_v0->unk98 = 0;
    temp_v0->unk9C = 0;
    temp_v0->unkA0 = 0;
    temp_v0->unkA4 = arg0->unk34;
    temp_v0->unkA8 = arg0->unk38;
    temp_v0->unkAC = arg0->unk3C;
    temp_v0->unkB0 = 1;
    temp_a2 = nextRandom();
    temp_v0->unkB4 = (s32) ((temp_a2 >> 0x10) << 0x10);
    task = &D_800A7940;
    task->unkA++;
}

static __inline__ void addDroneBonus(Lock *lock) {
    s32 *score = (s32 *) &D_8009C048;
    s32 hp = lock->unk30;

    score[1] = 1;
    D_8009C048.unk0 += hp * 0x280;
}

static __inline__ void shootDrone(Drone *obj) {
    Vec3 *pos = &obj->motion.pos;

    func_801315F4(D_8009C064, pos, &obj->spin.pos);
    playSoundAtB(pos, 2, 0);
}

static __inline__ Vec3 *getDronePoint(DroneGroup *group, s32 index) {
    return &group->points[index];
}

static __inline__ void pullDrone(Drone *obj, Vec3 *target, s32 factor) {
    Vec3 pull;

    pull.x = target->x - obj->motion.pos.x;
    pull.y = target->y - obj->motion.pos.y;
    pull.z = target->z - obj->motion.pos.z;
    pull.x *= factor;
    pull.y *= factor;
    pull.z *= factor;
    obj->motion.accel.x += pull.x;
    obj->motion.accel.y += pull.y;
    obj->motion.accel.z += pull.z;
}

/* turns a part of the way towards a direction */
static __inline__ void turnDrone(Drone *obj, DroneGroup *group, s32 factor) {
    Vec3 turn;

    turn.x = group->angle.x - obj->spin.pos.x;
    turn.y = group->angle.y - obj->spin.pos.y;
    turn.z = group->angle.z - obj->spin.pos.z;
    turn.x = scaleFixed(turn.x, factor);
    turn.y = scaleFixed(turn.y, factor);
    turn.z = scaleFixed(turn.z, factor);
    obj->spin.accel.x += turn.x;
    obj->spin.accel.y += turn.y;
    obj->spin.accel.z += turn.z;
}

void func_80131C48(Drone *obj) {
    Obj20 *list;
    Obj20 *list2;
    Lock *lock;
    Glow *glow;

    if (obj->life > 0) {
        if (obj->glow.unk1 == 2) {
            obj->life -= obj->glow.unk6;
            if (obj->life <= 0) {
                Lock *bonus = &obj->lock;

                if (obj->lock.unk30 > 0) {
                    addDroneBonus(bonus);
                }
            }
        }
        if (obj->lock.unk1 != 0) {
            obj->life -= obj->lock.damage;
        }
        if (obj->life <= 0) {
            Vec3 *pos = &obj->motion.pos;

            func_80064F04(obj, pos, D_8001567C, 0x1A);
            func_800733D0(obj, pos, D_80016FD0);
            playSoundCycleB(pos, 2, 3);
            func_8005C0A4(obj, &obj->motion.pos, D_8012307C);
            obj->group->left--;
        countKill();
            D_8009C048.unk0 += 0xC8;
            TASK(obj)->update = 0;
            return;
        }
    }
    if ((obj->group->flags & 1) && ((nextRandom() >> 0x10) & 0xF) == 0) {
        shootDrone(obj);
    }
    pullDrone(obj, getDronePoint(obj->group, obj->index), 0x28);
    turnDrone(obj, obj->group, 0xCC);
    updateMotion(&obj->motion, 0x199);
    updateSpin(&obj->spin, 0x199);
    glow = &obj->glow;
    obj->glow.unk1 = 0;
    if (!(obj->glow.unk2 & 2)) {
        list = &D_800A7EF8;
        obj->glow.unkC = list->unkC;
        list->unkC = (s32) glow;
    }
    lock = &obj->lock;
    obj->lock.unk1 = 0;
    if (!(obj->lock.unk2 & 2)) {
        list2 = &D_800A7EF8;
        obj->lock.unkC = list2->unk1C;
        list2->unk1C = (s32) lock;
        if (obj->lock.unk24 > 0 && obj->lock.unk30 <= 0) {
            if (--obj->lock.unk28 < 0) {
                ((Obj18 *) D_800A7EF8.unk4)->unk14 -= obj->lock.unk24;
                obj->lock.unk24 = 0;
                obj->lock.unk2C = 0;
            }
        }
        if (lock->unk2C > 0) {
            lock->unk2C--;
        }
    }
    obj->roll += 0x55555555;
}

void func_801323EC(S2Obj_80131C48 *arg0) {
    Vec3 *pos;
    Vec3 sp10;
    SVec4 sp20;
    s32 temp_s2;
    s32 var_s1;

    var_s1 = 0;
    pushTranslateFar((Vec3 *) (&arg0->unk80));
    if (isOutOfView(0x200)) {
        popMatrix();
        return;
    }
    if (D_8009C010->t[2] > 0xA000) {
        func_80072520((u8 *) arg0 + 0x5C);
        var_s1 = 1;
    } else {
        rotateMatrix(&arg0->unkA4);
        func_80068FEC(D_8009C03C + 0x10344);
    }
    popMatrix();
    if ((D_800A7E90.unk8 != 0) && (D_800A7D90.unk0 != 0) && (arg0->unk40 > 0)) {
        func_80065B0C(arg0->unk2C, (s32) ((u8 *) arg0 + 0x50));
    }
    if (var_s1 == 0) {
        pos = &sp10;
        temp_s2 = (getSine(arg0->unkB4) >> 5) + 0x400;
        func_8007897C(pos, -0x200, arg0->unkA4, arg0->unkA8);
        sp10.x += arg0->unk80;
        sp10.y += arg0->unk84;
        sp10.z += arg0->unk88;
        getVectorBehind(&sp20, temp_s2, arg0->unkA4, arg0->unkA8);
        temp_s2 = ((s32) (getSine(arg0->unkB4) * 0x19) >> 0xC) + 0xC0;
        drawFlame(pos, &sp20, temp_s2);
    }
}

void func_801328E4(Obj50 *arg0) {
    s32 tmp;

    arg0->unk1D = 0;
    tmp = arg0->unk40;
    D_800A7EE0.unk1C->unk14 = (s32) (D_800A7EE0.unk1C->unk14 - (tmp - arg0->unk4C));
    arg0->unk44 = 0;
    arg0->unk40 = 0;
    arg0->unk48 = 0;
    arg0->unk4C = 0;
    arg0->unk1E = (u8) (arg0->unk1E | 2);
}

void func_80132928(void *arg0) {
    Obj24 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(Obj24), func_8013298C, func_801329BC, 0);
    temp_v0->unk1C = 0x1B80;
    temp_v0->unk20 = 0x2300;
    temp_v0->unk0 = 0;
    temp_v0->unk4 = 0;
    temp_v0->unk8 = 0;
    temp_v0->unkC = 0;
    temp_v0->unk10 = 0;
    temp_v0->unk14 = 0;
    temp_v0->unk18 = 0xA000;
}

void func_8013298C(Obj24 *arg0) {
    s32 temp_a1;

    temp_a1 = arg0->unk18;
    arg0->unk8 = (s32) (arg0->unk8 + 0x1B4E81);
    if (temp_a1 >= 0x3C01) {
        arg0->unk18 = (s32) (temp_a1 - 0xF);
    }
}

void func_801329BC(Obj24 *arg0) {
    s32 temp_s2;

    temp_s2 = &arg0->unk10;
    func_8006F448(D_8009C03C + 0x162F4, temp_s2, &arg0->unk4, 0x8000);
    func_8006F448(D_8009C03C + 0x14498, 0, 0, 0);
    func_80130D00(temp_s2, arg0->unk1C, arg0->unk20);
}

void func_80132A44(void *arg0) {
    func_80063C5C(arg0, 0x96);
}

void func_80132A64(void *arg0) {
    s32 var_s0;
    Obj40_2 *temp_s1;

    temp_s1 = func_80057F0C(arg0, D_80123224, 5, 5);
    for (var_s0 = 0; var_s0 < 5; var_s0++) {
        func_80131A84(temp_s1, var_s0);
    }
}

void func_80132AC0(void *arg0) {
    s32 var_s0;
    Obj40_2 *temp_s1;

    temp_s1 = func_80057F0C(arg0, D_801232D8, 5, 5);
    for (var_s0 = 0; var_s0 < 5; var_s0++) {
        func_80131A84(temp_s1, var_s0);
    }
}

void func_80132B1C(void *arg0) {
    s32 var_s0;
    Obj40_2 *temp_s1;

    temp_s1 = func_80057F0C(arg0, D_8012338C, 5, 5);
    for (var_s0 = 0; var_s0 < 5; var_s0++) {
        func_80131A84(temp_s1, var_s0);
    }
}

void func_80132B78(s32 arg0) {
    u32 i;

    for (i = 0; i < 1; i++) {
        func_8012F8AC(arg0, (Vec3 *) D_801233B4 + i, (Vec3 *) D_801233C0);
    }
}

void func_80132BDC(s32 arg0) {
    u32 i;

    for (i = 0; i < 3; i++) {
        func_8012F8AC(arg0, (Vec3 *) D_801233CC + i, (Vec3 *) D_801233F0);
    }
}

void func_80132C44(void *arg0) {
    func_801249D4(arg0);
}

void func_80132C64(void *arg0) {
    func_80056ED8(arg0);
}

void func_80132C84(void *arg0) {
    func_80128A2C(arg0);
}
