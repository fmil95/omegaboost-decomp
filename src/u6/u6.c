#include "common.h"
#include "u6.h"

INCLUDE_ASM("asm/u6/nonmatchings/u6", func_80120C1C);

void func_80120DDC(void) {
    func_80067244(&D_801206C8, 5, D_8009C03C);
    setMainTask(func_80120C1C);
}

void func_80120E3C(void *arg0, Vec3 *arg1, Vec3 *arg2) {
    MainTask *task;
    void *temp_a1;
    U6Obj_80121000 *temp_v0;

    temp_v0 = func_8007A104(arg0, sizeof(U6Obj_80121000), func_80121000, func_801222CC, func_801226C8);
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
    temp_v0->unk48 = 0;
    temp_v0->unk4C = 0;
    temp_v0->unk50 = 0;
    func_8006730C((u8 *) temp_v0 + 0x54, D_8009C03C + 0x30A8);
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
    func_8003B7A8((u8 *) temp_v0 + 0xC0, (s32) temp_a1, 0x1000);
    func_80072A3C((u8 *) temp_v0 + 0xD0);
    temp_v0->unkD4 = 0x19;
    temp_v0->unkD8 = 0;
    temp_v0->unkDC = 0;
    temp_v0->unkE0 = 0;
    task = &D_800A7940;
    task->unkA++;
    D_80126A68 += 1;
}

INCLUDE_ASM("asm/u6/nonmatchings/u6", func_80121000);

INCLUDE_ASM("asm/u6/nonmatchings/u6", func_80121350);

INCLUDE_ASM("asm/u6/nonmatchings/u6", func_801222CC);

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
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_v1;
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
    Obj14 *list;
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
        list = D_800A7EF8;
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

INCLUDE_ASM("asm/u6/nonmatchings/u6", func_80122960);

INCLUDE_ASM("asm/u6/nonmatchings/u6", func_80122C3C);

void func_8012309C(U6Obj_8012309C *arg0) {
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

INCLUDE_ASM("asm/u6/nonmatchings/u6", func_80123150);

INCLUDE_ASM("asm/u6/nonmatchings/u6", func_801236B8);

INCLUDE_ASM("asm/u6/nonmatchings/u6", func_80124510);

INCLUDE_ASM("asm/u6/nonmatchings/u6", func_80124AF4);

INCLUDE_ASM("asm/u6/nonmatchings/u6", func_80125134);

INCLUDE_ASM("asm/u6/nonmatchings/u6", func_80125908);

INCLUDE_ASM("asm/u6/nonmatchings/u6", func_80126218);

void func_8012690C(s32 arg0) {
    Obj1C_2 *ptr;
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
    ObjC_6 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(ObjC_6), func_801269BC, func_801269D4, 0);
    temp_v0->unk0 = 0;
    temp_v0->unk4 = 0;
    temp_v0->unk8 = 0;
}

void func_801269BC(ObjC_6 *arg0) {
    arg0->unk4 = (s32) (arg0->unk4 + 0x1B4E81);
}

void func_801269D4(s32 arg0) {
    func_8006F448(D_8009C03C + 0x5D44, (s32) D_80120B74, arg0, 0x8000);
    func_8006F448(D_8009C03C + 0x3EE8, 0, 0, 0);
}

void func_80126A28(void *arg0) {
    func_80063C5C(arg0, 0x96);
}

void func_80126A48(void) {
    func_80123150();
}
