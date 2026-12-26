#include "common.h"
#include "main.h"
#include "helpers.h"

const char D_80016614[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80016624[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80016638[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80016650[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80016664[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80016678[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

const char D_80016690[12] = { 85, 0, 0, 0, 0, -1, -128, 82, 0, 0, 0, 0 };

const char D_8001669C[] IN_RODATA = "(%d, %d, %d)\n";

const char D_800166AC[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_800166C0[] IN_RODATA = "primitive : %d, %xh\n";

const char D_800166D8[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_800166EC[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80016700[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

char D_8009BE34[] = "(%4d)\n";

char D_8009BE3C[] = "(%4d)\n";

static __inline__ s32 nextFrame(Obj_80065208 *arg0) {
    if (++arg0->frame >= arg0->count) {
        arg0->frame = 0;
        return 0;
    }
    return 1;
}

static __inline__ void initTarget(FlyingTarget *obj, s32 type, s32 size, s32 radius, s32 strength) {
    obj->glow.type = type;
    obj->glow.unk1 = 0;
    obj->glow.unk2 = 0;
    obj->glow.unk3 = 0;
    obj->glow.strength = strength;
    obj->glow.unk6 = 0;
    obj->glow.unk8 = 0;
    obj->glow.unkC = 0;
    obj->glow.pos = &obj->pos;
    obj->glow.size = size;
    obj->glow.unk18 = radius;
    obj->unk4C = 1;
}

void func_800647E4(Vec3 *pos, Vec3 *speed) {
    FlyingTarget *obj = func_8007A198(D_8009C064, sizeof(FlyingTarget), func_80064A84, func_80064EBC, 0);
    Vec3 v;

    initTarget(obj, 1, 0x300, 0xC00, D_800A7EB8.unk20);
    obj->accel.x = 0;
    obj->accel.y = 0;
    obj->accel.z = 0;
    obj->speed.x = 0;
    obj->speed.y = 0;
    obj->speed.z = 0;
    obj->pos.x = pos->x;
    obj->pos.y = pos->y;
    obj->pos.z = pos->z;
    obj->lastPos.x = pos->x;
    obj->lastPos.y = pos->y;
    obj->lastPos.z = pos->z;
    v.x = speed->x << 12;
    v.y = speed->y << 12;
    v.z = speed->z << 12;
    obj->speed.x = v.x;
    obj->speed.y = v.y;
    obj->speed.z = v.z;
    obj->time = 0x18;
    obj->unk54 = 0;
    obj->unk58 = 1;
}

void func_80064934(Vec3 *pos, Vec3 *speed) {
    FlyingTarget *obj = func_8007A198(D_8009C064, sizeof(FlyingTarget), func_80064A84, func_80064EBC, 0);
    Vec3 v;

    initTarget(obj, 1, 0x300, 0x1800, D_800A7EB8.unk20);
    obj->accel.x = 0;
    obj->accel.y = 0;
    obj->accel.z = 0;
    obj->speed.x = 0;
    obj->speed.y = 0;
    obj->speed.z = 0;
    obj->pos.x = pos->x;
    obj->pos.y = pos->y;
    obj->pos.z = pos->z;
    obj->lastPos.x = pos->x;
    obj->lastPos.y = pos->y;
    obj->lastPos.z = pos->z;
    v.x = speed->x << 12;
    v.y = speed->y << 12;
    v.z = speed->z << 12;
    obj->speed.x = v.x;
    obj->speed.y = v.y;
    obj->speed.z = v.z;
    obj->time = 0x18;
    obj->unk54 = 0;
    obj->unk58 = 1;
}

static __inline__ s32 getScroll(void) {
    return D_8009C030->unk4C;
}

void func_80064A84(FlyingTarget *arg0) {
    if (arg0->unk54 == 0) {
        switch (arg0->glow.unk1) {
        case 9: {
            Vec3 angle;

            func_80078A9C(&angle, &arg0->pos, (Vec3 *) arg0->glow.unk8);
            func_8007897C(&arg0->speed, 0x6AAAAA, angle.x, angle.y);
            break;
        }
        case 3:
            if (arg0->glow.unk8 & 1) {
                arg0->unk54 = 1;
                arg0->time = 0xF;
                arg0->speed.x = arg0->speed.x >> 1;
                arg0->speed.y = -(arg0->speed.y >> 1);
                arg0->speed.z = -(arg0->speed.z >> 1);
                break;
            }
            addEnergy(1);
            limitEnergy();
            D_8009C048.unk0 += 5;
            TASK(arg0)->update = 0;
            return;
        case 5:
            addEnergy(1);
            if (D_800A7EB8.unkC > D_800A7EB8.unk8) {
                D_800A7EB8.unkC = D_800A7EB8.unk8;
                D_8009C048.unk0 = D_8009C048.unk0;
            }
            TASK(arg0)->update = 0;
            return;
        case 6:
            func_800739AC(arg0, &arg0->pos, &arg0->lastPos, D_80016690);
            playSoundAtB(&arg0->pos, 1, 5);
            TASK(arg0)->update = 0;
            return;
        }
    }
    if (D_8009C078 != NULL) {
        Vec3 *pos = &arg0->pos;

        if (arg0->pos.y < 0) {
            D_8009C078(arg0, pos);
            TASK(arg0)->update = 0;
            return;
        }
    }
    if (D_8009C088 != NULL && D_8009C088(arg0) != 0) {
        TASK(arg0)->update = 0;
        return;
    }
    arg0->lastPos.x = arg0->pos.x;
    arg0->lastPos.y = arg0->pos.y;
    arg0->lastPos.z = arg0->pos.z;
    if (arg0->unk58 != 0) {
        arg0->pos.z -= getScroll();
        arg0->unk58 = 0;
    } else {
        arg0->lastPos.z += D_8009C030->unk4C;
    }
    arg0->speed.x += arg0->accel.x;
    arg0->speed.y += arg0->accel.y;
    arg0->speed.z += arg0->accel.z;
    arg0->pos.x += arg0->speed.x >> 12;
    arg0->pos.y += arg0->speed.y >> 12;
    arg0->pos.z += arg0->speed.z >> 12;
    arg0->accel.x = 0;
    arg0->accel.y = 0;
    arg0->accel.z = 0;
    arg0->pos.z += getScroll();
    if (--arg0->time < 0) {
        TASK(arg0)->update = 0;
        return;
    }
    if (arg0->unk54 == 0) {
        Glow *glow = &arg0->glow;

        arg0->glow.unk1 = 0;
        if (!(arg0->glow.unk2 & 2)) {
            Obj20 *list = &D_800A7EF8;

            arg0->glow.unkC = list->unk8;
            list->unk8 = (s32) glow;
        }
    }
}

void func_80064EBC(Obj_80064EBC *arg0) {
    func_800493BC(&arg0->unk18, &arg0->unk24, 0x180, D_80012FB4[D_800A7EE0.index]);
}

void func_80064F04(void *arg0, Vec3 *pos, s32 arg2, s32 arg3) {
    Obj_80065094 *obj = func_8007A104(arg0, 0x1C, func_8006514C, func_80065240, 0);

    obj->pos.x = pos->x;
    obj->pos.y = pos->y;
    obj->pos.z = pos->z;
    obj->pos.z -= D_8009C030->unk4C;
    obj->unkC = arg3;
    obj->unk10 = arg2;
    obj->unk14 = 0;
    obj->unk18 = nextRandom();
}

void func_80064FCC(void *arg0, Vec3 *pos, s32 arg2, s32 arg3) {
    Obj_80065094 *obj = func_8007A104(arg0, 0x1C, func_800651B0, func_80065240, 0);

    obj->pos.x = pos->x;
    obj->pos.y = pos->y;
    obj->pos.z = pos->z;
    obj->pos.z -= D_8009C030->unk4C;
    obj->unkC = arg3;
    obj->unk10 = arg2;
    obj->unk14 = 0;
    obj->unk18 = nextRandom();
}

void func_80065094(void *arg0, Vec3 *pos, s32 arg2, s32 arg3) {
    Obj_80065094 *obj = func_8007A104(arg0, 0x1C, func_80065208, func_80065240, 0);

    obj->pos.x = pos->x;
    obj->pos.y = pos->y;
    obj->pos.z = pos->z;
    obj->unkC = arg3;
    obj->unk10 = arg2;
    obj->unk14 = 0;
    obj->unk18 = nextRandom();
}

void func_8006514C(Obj_80065208 *arg0) {
    arg0->y += D_8009C030->unk4C / 2;
    if (nextFrame(arg0) == 0) {
        TASK(arg0)->update = 0;
    }
}

void func_800651B0(Obj_80065208 *arg0) {
    arg0->y += D_8009C030->unk4C;
    if (nextFrame(arg0) == 0) {
        TASK(arg0)->update = 0;
    }
}

void func_80065208(Obj_80065208 *arg0) {
    if (nextFrame(arg0) == 0) {
        TASK(arg0)->update = 0;
    }
}

void func_80065240(Obj_80065208 *arg0) {
    func_8004A26C(arg0->frames + arg0->frame * 36, arg0, arg0->unk18);
}

int main(void) {
    func_8002F42C();
    return 0;
}
