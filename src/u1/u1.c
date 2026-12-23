#include "common.h"
#include "u1.h"

INCLUDE_ASM("asm/u1/nonmatchings/u1", func_8012089C);

void func_80120A70(void) {
    func_80067244(&D_801206C8, 2, D_8009C03C);
    setMainTask(func_8012089C);
}

INCLUDE_ASM("asm/u1/nonmatchings/u1", func_80120AD0);

INCLUDE_ASM("asm/u1/nonmatchings/u1", func_80120CA4);

INCLUDE_ASM("asm/u1/nonmatchings/u1", func_8012168C);

INCLUDE_ASM("asm/u1/nonmatchings/u1", func_80121A74);

void func_80121B44(void *arg0) {
    Obj8 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(Obj8), func_80121A74, 0, 0);
    D_80121E7C = temp_v0;
    temp_v0->unk0 = 0xC8;
    temp_v0->unk4 = 0;
}

void func_80121B88(void) {
    if (D_80121E7C != NULL) {
        D_80121E7C->unk4 = (s32) (D_80121E7C->unk4 - 1);
    }
}

void func_80121BB4(void *arg0) {
    func_80063C5C(arg0, 0x96);
}

void func_80121BD4(void *arg0) {
    func_80121B44(arg0);
}

void func_80121BF4(void *arg0, Vec3 *arg1, Obj8_2 *arg2) {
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
        list = D_800A7EF8;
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
