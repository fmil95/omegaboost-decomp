#include "common.h"
#include "u1.h"

INCLUDE_ASM("asm/u1/nonmatchings/u1", func_8012089C);

void func_80120A70(void) {
    func_80067244(&D_801206C8, 2, D_8009C03C);
    setMainTask(func_8012089C);
}

static __inline__ void initGlow(U1Obj_80120CA4 *obj, s32 size, s32 strength) {
    obj->unk58 = 1;
    obj->unk59 = 0;
    obj->unk5A = 0;
    obj->unk5B = 0;
    obj->unk5C = strength;
    obj->unk5E = 0;
    obj->unk60 = 0;
    obj->unk64 = 0;
    obj->unk68 = &obj->unk18;
    obj->unk6C = size;
    obj->unk70 = 1;
}

static __inline__ void setupLock(void *lock, void *pos, s32 size, void *owner) {
    *(s8 *) lock = 4;
    *(s8 *) ((u8 *) lock + 0x1) = 0;
    *(s8 *) ((u8 *) lock + 0x2) = 0;
    *(s8 *) ((u8 *) lock + 0x3) = 0;
    *(s32 *) ((u8 *) lock + 0xC) = 0;
    *(void * *) ((u8 *) lock + 0x10) = pos;
    *(s32 *) ((u8 *) lock + 0x14) = size;
    *(s32 *) ((u8 *) lock + 0x18) = -0x424;
    *(s32 *) ((u8 *) lock + 0x1C) = 1;
    *(void * *) ((u8 *) lock + 0x20) = owner;
    *(s32 *) ((u8 *) lock + 0x28) = 0;
    *(s32 *) ((u8 *) lock + 0x24) = 0;
    *(s32 *) ((u8 *) lock + 0x2C) = 0;
    *(s32 *) ((u8 *) lock + 0x30) = 0;
    *(s32 *) ((u8 *) lock + 0x38) = 1;
    *(s32 *) ((u8 *) lock + 0x3C) = 1;
}

static __inline__ void initLock(U1Obj_80120CA4 *obj, s32 size) {
    obj->unk74 = 4;
    obj->unk75 = 0;
    obj->unk76 = 0;
    obj->unk77 = 0;
    obj->unk80 = 0;
    obj->unk84 = &obj->unk18;
    obj->unk88 = size;
    obj->unk8C = -0x424;
    obj->unk90 = 1;
    obj->unk94 = obj;
    obj->unk9C = 0;
    obj->unk98 = 0;
    obj->unkA0 = 0;
    obj->unkA4 = 0;
    obj->unkAC = 1;
    obj->unkB0 = 1;
}

void func_80120AD0(Obj8_2 *arg0, Vec3 *arg1) {
    U1Obj_80120CA4 *obj = func_8007A104(arg0, sizeof(U1Obj_80120CA4), func_80120CA4, func_8012168C, 0);

    obj->unk0 = 0;
    obj->unk4 = 0;
    obj->unk8 = 0;
    obj->unkC = 0;
    obj->unk10 = 0;
    obj->unk14 = 0;
    obj->unk18 = arg1->x + D_8009C064->unk34;
    obj->unk1C = arg1->y + D_8009C064->unk38;
    obj->unk20 = arg1->z + D_8009C064->unk3C;
    obj->unk24 = 0;
    obj->unk28 = 0;
    obj->unk2C = 0;
    obj->unk30 = 0;
    obj->unk34 = 0;
    obj->unk38 = 0;
    obj->unk3C = 0;
    obj->unk40 = 0;
    obj->unk44 = 0;
    obj->unk40 = 0x80000000;
    func_8003B7A8((u8 *) obj + 0x48, (s32) (&obj->unk18), 0x800);
    initGlow(obj, 0x200, 0);
    initLock(obj, 0xA000);
    func_80072A3C((u8 *) obj + 0xB4);
    obj->unkB8 = 1;
    obj->unkBC = 0;
    obj->unkC0 = 0x400;
    obj->unkC4 = (nextRandom() >> 0x10) << 0x10;
    obj->unkC8 = 0;
    obj->unkCC = 0;
    countSpawn();
}










INCLUDE_ASM("asm/u1/nonmatchings/u1", func_80120CA4);

void func_8012168C(U1Obj_80120CA4 *arg0) {
    pushTranslateFar((Vec3 *) (&arg0->unk18));
    if (isOutOfView(0x80)) {
        popMatrix();
        return;
    }
    if (*(s32 *) ((u8 *) D_8009C010 + 0x1C) > 0xA000) {
        func_80072520((u8 *) arg0 + 0xB4);
    } else {
        rotateMatrix(&arg0->unk3C);
        func_80068FEC(D_8009C03C + 0x1E6C);
    }
    popMatrix();
    if ((D_800A7E90.unk8 != 0) && (D_800A7D90.unk0 != 0) && (arg0->unk98 > 0)) {
        func_80065B0C(arg0->unk84, (s32) ((u8 *) arg0 + 0xA8));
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
            (*(s32 *) &D_80121E7C) = 0;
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
        *(s32 *) ((u8 *) D_80121E7C + 0x4) = (s32) (*(s32 *) ((u8 *) D_80121E7C + 0x4) - 1);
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
