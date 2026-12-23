#include "common.h"
#include "u3.h"

INCLUDE_ASM("asm/u3/nonmatchings/u3", func_801209F8);

void func_80120BB8(void) {
    func_80067244(&D_801206C8, 2, D_8009C03C);
    setMainTask(func_801209F8);
}

void func_80120C18(void *arg0) {
    s32 var_a2;
    u32 temp_a0;
    u32 temp_v1_2;
    u32 temp_v1_3;
    U3Obj_80120C18 *temp_a1;
    void *temp_t2;

    temp_t2 = func_8007A198(arg0, 0x20C, func_8012155C, func_80120D1C, 0);
    var_a2 = 0;
    do {
        temp_a0 = nextRandom();
        temp_a1 = (void *) ((var_a2 * 0x10) + (s32) temp_t2);
        temp_a1 = &temp_a1->unkC;
        var_a2 += 1;
        temp_a1->unk8 = 0;
        temp_a1->unkC = 1;
        temp_v1_2 = nextRandom();
        temp_a1->unk0 = (s16) ((u32) ((temp_a0 >> 0x10) * 3) >> 5);
        temp_a1->unk2 = (s16) ((u32) ((temp_v1_2 >> 0x10) * 3) >> 5);
        temp_v1_3 = nextRandom();
        temp_a1->unk4 = (s16) ((u32) ((temp_v1_3 >> 0x10) * 3) >> 5);
    } while (var_a2 < 0x20);
}

INCLUDE_ASM("asm/u3/nonmatchings/u3", func_80120D1C);

void func_8012155C(void) {
}

INCLUDE_ASM("asm/u3/nonmatchings/u3", func_80121564);

INCLUDE_ASM("asm/u3/nonmatchings/u3", func_80121844);

INCLUDE_ASM("asm/u3/nonmatchings/u3", func_80121D60);

INCLUDE_ASM("asm/u3/nonmatchings/u3", func_80122474);

INCLUDE_ASM("asm/u3/nonmatchings/u3", func_80122A44);

INCLUDE_ASM("asm/u3/nonmatchings/u3", func_80122EB8);

void func_80122FB0(void *arg0) {
    Obj8 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(Obj8), func_80122EB8, 0, 0);
    D_8012358C = temp_v0;
    temp_v0->unk0 = 0xC8;
    temp_v0->unk4 = 0;
}

void func_80122FF4(U3Obj_80122FF4 *arg0) {
    s32 tmp;

    func_8003B7D8((u8 *) arg0 + 0xBC);
    arg0->unk1D = 0;
    tmp = arg0->unk40;
    D_800A7EFC->unk14 = (s32) (D_800A7EFC->unk14 - (tmp - arg0->unk4C));
    arg0->unk44 = 0;
    arg0->unk40 = 0;
    arg0->unk48 = 0;
    arg0->unk4C = 0;
    arg0->unk1E = (u8) (arg0->unk1E | 2);
    func_8007A6BC(arg0->unk68);
    func_8012306C();
}

void func_8012306C(void) {
    if (D_8012358C != NULL) {
        D_8012358C->unk4 = (s32) (D_8012358C->unk4 - 1);
    }
}

INCLUDE_ASM("asm/u3/nonmatchings/u3", func_80123098);

void func_801231E4(Obj4C *arg0) {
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
        func_800735E0(arg0, pos, D_801208B8);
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

void func_801232EC(U3Obj_801232EC *arg0) {
    Vec3 sp10;

    sp10.x = arg0->unk18 + arg0->unk24;
    sp10.y = arg0->unk1C + arg0->unk26;
    sp10.z = arg0->unk20 + arg0->unk28;
    func_800493BC(&arg0->unk18, &sp10, 0x80, 0x2E40C0C0);
}

void func_8012334C(void *arg0) {
    Obj1C *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(Obj1C), func_801233AC, func_80123450, 0);
    temp_v0->unk4 = 0x4000;
    temp_v0->unk8 = 0x4000;
    temp_v0->unkC = 0x10000;
    temp_v0->unk10 = 0x2000;
    temp_v0->unk14 = 0x2000;
    temp_v0->unk0 = 0;
    temp_v0->unk18 = 0x8000;
}

void func_801233AC(Obj1C *arg0) {
    void *ptr1;
    s32 temp_v1_2;
    u32 temp_v1;

    temp_v1 = nextRandom();
    ptr1 = ((temp_v1 >> 0x1E) * 0x48) + (*(s32 *) &D_8009C064);
    ptr1 = ptr1 + 0x54C;
    func_80073CB0(arg0, ptr1, D_80120948);
    temp_v1_2 = arg0->unk8;
    if (temp_v1_2 >= 0x3201) {
        arg0->unk8 = (s32) (temp_v1_2 - 2);
        arg0->unk14 = (s32) (arg0->unk14 - 1);
    }
}

void func_80123450(Obj1C *arg0) {
    Vec3 sp10;

    Vec3 *p = &sp10;
    func_8006F448(D_8009C03C + 0xF54, 0, 0, 0);
    func_80074B90(0x606878B0);
    sp10.x = arg0->unk4 + FIELD(D_800A7D18, s32 *, 0);
    sp10.y = arg0->unk8 + FIELD(D_800A7D18, s32 *, 4);
    sp10.z = arg0->unkC + FIELD(D_800A7D18, s32 *, 8);
    func_8005D88C(p, 0x3A4080FF, 0x3A000000, 0xC00);
    sp10.x = arg0->unk10 + FIELD(D_800A7D18, s32 *, 0);
    sp10.y = arg0->unk14 + FIELD(D_800A7D18, s32 *, 4);
    sp10.z = arg0->unk18 + FIELD(D_800A7D18, s32 *, 8);
    func_8005D88C(p, 0x3A4080FF, 0x3A000000, 0xC00);
}

void func_8012354C(void *arg0) {
    func_80063C5C(arg0, 0x96);
}

void func_8012356C(void *arg0) {
    func_80122FB0(arg0);
}
