#include "common.h"
#include "s1.h"

INCLUDE_ASM("asm/s1/nonmatchings/s1", func_80122144);

void func_80122310(void) {
    func_80067244(&D_80120088, 0x1B, D_8009C03C);
    setMainTask(func_80122144);
}

void func_80122370(void *arg0) {
    void * tmp;
    u32 var_s0;
    void *temp_s1;
    tmp = D_8009C064;
    temp_s1 = func_80058104(tmp, D_80120874, 6, 5, arg0);
    for (var_s0 = 0; var_s0 < 5; var_s0++) {
        func_8012C05C(temp_s1, var_s0);
    }
}

void func_801223DC(void *arg0) {
    void * tmp;
    u32 var_s0;
    void *temp_s1;
    tmp = D_8009C064;
    temp_s1 = func_80058104(tmp, D_80120910, 5, 3, arg0);
    for (var_s0 = 0; var_s0 < 3; var_s0++) {
        func_8012C05C(temp_s1, var_s0);
    }
}

void func_80122448(void *arg0) {
    void * tmp;
    u32 var_s0;
    void *temp_s1;
    tmp = D_8009C064;
    temp_s1 = func_80058104(tmp, D_801209D4, 7, 3, arg0);
    for (var_s0 = 0; var_s0 < 3; var_s0++) {
        func_8012C05C(temp_s1, var_s0);
    }
}

void func_801224B4(void *arg0) {
    void * tmp;
    u32 var_s0;
    void *temp_s1;
    tmp = D_8009C064;
    temp_s1 = func_80058104(tmp, D_80120A98, 7, 3, arg0);
    for (var_s0 = 0; var_s0 < 3; var_s0++) {
        func_8012C05C(temp_s1, var_s0);
    }
}

void func_80122520(void *arg0) {
    void * tmp;
    u32 var_s0;
    void *temp_s1;
    tmp = D_8009C064;
    temp_s1 = func_80058104(tmp, D_80120B60, 8, 1, arg0);
    for (var_s0 = 0; var_s0 < 1; var_s0++) {
        func_8012C05C(temp_s1, var_s0);
    }
}

void func_80122588(void *arg0) {
    void * tmp;
    u32 var_s0;
    void *temp_s1;
    tmp = D_8009C064;
    temp_s1 = func_80058104(tmp, D_80120C28, 8, 1, arg0);
    for (var_s0 = 0; var_s0 < 1; var_s0++) {
        func_8012C05C(temp_s1, var_s0);
    }
}

void func_801225F0(void *arg0) {
    void * tmp;
    u32 var_s0;
    void *temp_s1;
    tmp = D_8009C064;
    temp_s1 = func_80058104(tmp, D_80120CF0, 8, 1, arg0);
    for (var_s0 = 0; var_s0 < 1; var_s0++) {
        func_8012C05C(temp_s1, var_s0);
    }
}

INCLUDE_ASM("asm/s1/nonmatchings/s1", func_80122658);

INCLUDE_ASM("asm/s1/nonmatchings/s1", func_801228FC);

INCLUDE_ASM("asm/s1/nonmatchings/s1", func_80122CAC);

INCLUDE_ASM("asm/s1/nonmatchings/s1", func_80123438);

INCLUDE_ASM("asm/s1/nonmatchings/s1", func_801237EC);

INCLUDE_ASM("asm/s1/nonmatchings/s1", func_8012402C);

INCLUDE_ASM("asm/s1/nonmatchings/s1", func_801242FC);

INCLUDE_ASM("asm/s1/nonmatchings/s1", func_80124B0C);

INCLUDE_ASM("asm/s1/nonmatchings/s1", func_80124F5C);

INCLUDE_ASM("asm/s1/nonmatchings/s1", func_80125324);

INCLUDE_ASM("asm/s1/nonmatchings/s1", func_80125C5C);

INCLUDE_ASM("asm/s1/nonmatchings/s1", func_801261F4);

INCLUDE_ASM("asm/s1/nonmatchings/s1", func_80126858);

void func_80126CE4(void) {
    FIELD((*(void **) &D_8012D230), s32 *, 0xE64) = (s32) (FIELD((*(void **) &D_8012D230), s32 *, 0xE64) - 1);
}

s32 func_80126D04(void) {
    return D_8012D230->unkE40 > 0;
}

void func_80126D1C(void *arg0, Vec3 *arg1) {
    MainTask *task;
    void *temp_a1;
    S1Obj_80126EB0 *temp_v0;

    temp_v0 = func_8007A104(arg0, sizeof(S1Obj_80126EB0), func_80126EB0, func_80127B08, func_80127F68);
    func_8006730C(temp_v0, (*(void **) &D_8009C03C));
    func_80072A3C((u8 *) temp_v0 + 0x10);
    temp_a1 = &temp_v0->unk2C;
    temp_v0->unk14 = 0;
    temp_v0->unk18 = 0;
    temp_v0->unk1C = 0;
    temp_v0->unk20 = 0;
    temp_v0->unk24 = 0;
    temp_v0->unk28 = 0;
    temp_v0->unk2C = arg1->x;
    temp_v0->unk30 = arg1->y;
    temp_v0->unk34 = arg1->z;
    temp_v0->unk5C = 1;
    temp_v0->unk70 = 0x800;
    temp_v0->unk78 = 4;
    temp_v0->unk38 = 0;
    temp_v0->unk3C = 0;
    temp_v0->unk40 = 0;
    temp_v0->unk44 = 0;
    temp_v0->unk48 = 0;
    temp_v0->unk4C = 0;
    temp_v0->unk50 = 0;
    temp_v0->unk54 = 0;
    temp_v0->unk58 = 0;
    temp_v0->unk5D = 0;
    temp_v0->unk5E = 0;
    temp_v0->unk5F = 0;
    temp_v0->unk60 = 0;
    temp_v0->unk62 = 0;
    temp_v0->unk64 = 0;
    temp_v0->unk68 = 0;
    temp_v0->unk6C = temp_a1;
    temp_v0->unk74 = 1;
    temp_v0->unk79 = 0;
    temp_v0->unk8C = 0xA000;
    temp_v0->unk7A = 0;
    temp_v0->unk7B = 0;
    temp_v0->unk84 = 0;
    temp_v0->unk88 = temp_a1;
    temp_v0->unk90 = -0x424;
    temp_v0->unk94 = 1;
    temp_v0->unk98 = temp_v0;
    temp_v0->unkA0 = 0;
    temp_v0->unk9C = 0;
    temp_v0->unkA4 = 0;
    temp_v0->unkA8 = 0;
    temp_v0->unkB0 = 1;
    temp_v0->unkB4 = 1;
    func_8003B7A8((u8 *) temp_v0 + 0xB8, (s32) temp_a1, 0x1000);
    temp_v0->unkC8 = 0x19;
    temp_v0->unkCC = 0;
    temp_v0->unkD0 = 0;
    temp_v0->unkD4 = 0;
    temp_v0->unkD8 = 0;
    temp_v0->unkDC = 0;
    temp_v0->unkE0 = 0;
    temp_v0->unkE4 = 0;
    temp_v0->unkE8 = 0;
    temp_v0->unkEC = 0;
    task = &D_800A7940;
    task->unkA++;
}

INCLUDE_ASM("asm/s1/nonmatchings/s1", func_80126EB0);

INCLUDE_ASM("asm/s1/nonmatchings/s1", func_80127254);

INCLUDE_ASM("asm/s1/nonmatchings/s1", func_80127B08);

void func_80127F68(S1Obj_80127F68 *arg0) {
    s32 tmp;

    arg0->unk79 = 0;
    tmp = arg0->unk9C;
    D_800A7EFC->unk14 = (s32) (D_800A7EFC->unk14 - (tmp - arg0->unkA8));
    arg0->unkA0 = 0;
    arg0->unk9C = 0;
    arg0->unkA4 = 0;
    arg0->unkA8 = 0;
    arg0->unk7A = (u8) (arg0->unk7A | 2);
    func_8003B7D8((u8 *) arg0 + 0xB8);
}

void func_80127FC8(void *arg0, Vec3 *arg1, Vec3 *arg2) {
    S1Obj_8012810C *temp_v0;

    temp_v0 = func_8007A104(arg0, sizeof(S1Obj_8012810C), func_8012810C, func_801282A0, 0);
    temp_v0->unk0 = arg1->x;
    temp_v0->unk4 = arg1->y;
    temp_v0->unk8 = arg1->z;
    func_8007897C(&temp_v0->unkC, 0x500, arg2->x, arg2->y);
    temp_v0->unk18 = (u32) arg2->x;
    temp_v0->unk1C = (u32) arg2->y;
    temp_v0->unk20 = arg2->z;
    temp_v0->unk24 = 1;
    temp_v0->unk28 = 0x32;
    temp_v0->unk38 = 0x400;
    temp_v0->unk3C = 1;
    temp_v0->unk40 = 0;
    temp_v0->unk44 = 0;
    temp_v0->unk48 = 0;
    temp_v0->unk25 = 0;
    temp_v0->unk26 = 0;
    temp_v0->unk27 = 0;
    temp_v0->unk2A = 0;
    temp_v0->unk2C = 0;
    temp_v0->unk30 = 0;
    temp_v0->unk34 = temp_v0;
    temp_v0->unk4C = 0x78;
    temp_v0->unk50 = 0;
    playSoundAtB(arg1, 2, 2);
}

void func_8012810C(S1Obj_8012810C *arg0) {
    void *box;
    Obj14 *list;
    s32 temp_v0_2;
    s32 temp_v1;
    u8 temp_s1;

    if (arg0->unk50 == 0) {
        temp_s1 = arg0->unk25;
        if (temp_s1 == 1) {
            func_80064F04((s32) arg0, arg0, (s32) D_80015A24, 0x34);
            arg0->unk50 = (s32) temp_s1;
            playSoundCycleB(arg0, 2, 3);
        }
        box = &arg0->unk24;
        arg0->unk25 = 0U;
        if (!(arg0->unk26 & 2)) {
            list = D_800A7EF8;
            arg0->unk30 = list->unk10;
            list->unk10 = (s32) box;
        }
    }
    temp_v1 = arg0->unk48;
    if (temp_v1 < 0x2000) {
        arg0->unk48 = (s32) (temp_v1 + 0x500);
        func_8007A030((s32) (&arg0->unk40), (s32) (s16) ((s32) (u16) arg0->unk48 * -1), arg0->unk18, arg0->unk1C);
    }
    temp_v0_2 = arg0->unk4C - 1;
    arg0->unk4C = temp_v0_2;
    if (temp_v0_2 < 0) {
        TASK(arg0)->update = 0;
        return;
    }
    arg0->unk0 = (s32) (arg0->unk0 + arg0->unkC);
    arg0->unk4 = (s32) (arg0->unk4 + arg0->unk10);
    arg0->unk8 = (s32) (arg0->unk8 + arg0->unk14);
}

void func_801282A0(s32 arg0) {
    s32 temp_s1;

    temp_s1 = arg0 + 0x40;
    func_80059ADC(D_80121938, arg0, temp_s1, 0x02000200);
    func_80059ADC(D_80121940, arg0, temp_s1, 0x04000400);
}

INCLUDE_ASM("asm/s1/nonmatchings/s1", func_80128304);

INCLUDE_ASM("asm/s1/nonmatchings/s1", func_80128564);

void func_801288C4(void *arg0) {
    s32 temp_v0;
    s32 var_a3;

    temp_v0 = FIELD(arg0, s32 *, 0x180) - 1;
    FIELD(arg0, s32 *, 0x180) = temp_v0;
    if (temp_v0 < 0) {
        FIELD(arg0, s32 *, -0x10) = 0;
        return;
    }
    for (var_a3 = 0; var_a3 < 8; var_a3++) {
        FIELD((arg0 + var_a3 * 0x30), s32 *, 0) = (s32) (FIELD((arg0 + var_a3 * 0x30), s32 *, 0) + FIELD((arg0 + var_a3 * 0x30), s32 *, 0xC));
        FIELD((arg0 + var_a3 * 0x30), s32 *, 4) = (s32) (FIELD((arg0 + var_a3 * 0x30), s32 *, 4) + FIELD((arg0 + var_a3 * 0x30), s32 *, 0x10));
        FIELD((arg0 + var_a3 * 0x30), s32 *, 8) = (s32) (FIELD((arg0 + var_a3 * 0x30), s32 *, 8) + FIELD((arg0 + var_a3 * 0x30), s32 *, 0x14));
        FIELD((arg0 + var_a3 * 0x30), s32 *, 0x18) = (s32) (FIELD((arg0 + var_a3 * 0x30), s32 *, 0x18) + FIELD((arg0 + var_a3 * 0x30), s32 *, 0x24));
        FIELD((arg0 + var_a3 * 0x30), s32 *, 0x1C) = (s32) (FIELD((arg0 + var_a3 * 0x30), s32 *, 0x1C) + FIELD((arg0 + var_a3 * 0x30), s32 *, 0x28));
        FIELD((arg0 + var_a3 * 0x30), s32 *, 0x20) = (s32) (FIELD((arg0 + var_a3 * 0x30), s32 *, 0x20) + FIELD((arg0 + var_a3 * 0x30), s32 *, 0x2C));
    }
}

void func_80128960(S1Obj_80128960 *arg0, Vec3 *arg1, s32 arg2, s32 arg3) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
    arg0->unkC = 0;
    arg0->unk10 = 0;
    arg0->unk14 = 0;
    arg0->unk18 = arg1->x;
    arg0->unk1C = arg1->y;
    arg0->unk20 = arg1->z;
    arg0->unk24 = arg1;
    arg0->unk4C = 1;
    arg0->unk28 = 0;
    arg0->unk2C = 0;
    arg0->unk30 = 0;
    arg0->unk34 = 0;
    arg0->unk38 = 0;
    arg0->unk3C = 0;
    arg0->unk40 = 0;
    arg0->unk44 = 0;
    arg0->unk48 = 0;
    arg0->unk4D = 0;
    arg0->unk4E = 0;
    arg0->unk4F = 0;
    arg0->unk50 = 0xA;
    arg0->unk52 = 0;
    arg0->unk54 = 0;
    arg0->unk58 = 0;
    arg0->unk5C = (&arg0->unk18);
    arg0->unk60 = 0x800;
    arg0->unk64 = 1;
    arg0->unk68 = 4;
    arg0->unk69 = 0;
    arg0->unk6A = 0;
    arg0->unk6B = 0;
    arg0->unk74 = 0;
    arg0->unk78 = (&arg0->unk18);
    arg0->unk7C = 0x6000;
    arg0->unk80 = -0x424;
    arg0->unk84 = 1;
    arg0->unk88 = arg3;
    arg0->unk90 = 0;
    arg0->unk8C = 0;
    arg0->unk94 = 0;
    arg0->unk98 = 0;
    arg0->unkA0 = 1;
    arg0->unkA4 = 1;
    arg0->unkA8 = arg2;
    arg0->unkAC = 0x50;
    arg0->unkB0 = 0;
    arg0->unkB4 = 0;
    arg0->unkB8 = 0;
    arg0->unkBC = 0;
}

INCLUDE_ASM("asm/s1/nonmatchings/s1", func_80128A68);

INCLUDE_ASM("asm/s1/nonmatchings/s1", func_80128F20);

INCLUDE_ASM("asm/s1/nonmatchings/s1", func_80129100);

INCLUDE_ASM("asm/s1/nonmatchings/s1", func_801293D0);

INCLUDE_ASM("asm/s1/nonmatchings/s1", func_801297A0);

INCLUDE_ASM("asm/s1/nonmatchings/s1", func_80129C68);

INCLUDE_ASM("asm/s1/nonmatchings/s1", func_8012A3D0);

INCLUDE_ASM("asm/s1/nonmatchings/s1", func_8012AB28);

INCLUDE_ASM("asm/s1/nonmatchings/s1", func_8012B920);

s32 func_8012BD5C(void) {
    return D_8012D234->unk338 > 0;
}

void func_8012BD74(void *arg0, Vec3 *arg1, Obj8_2 *arg2) {
    Vec4 sp18;
    Obj4C *temp_v0;

    temp_v0 = func_8007A104(arg0, sizeof(Obj4C), func_8012BE94, func_8012BFFC, 0);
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

void func_8012BE94(Obj4C *arg0) {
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
        ObjC_7 *snd;
        u32 rot;
        u32 yaw;
        u32 pitch;
        func_800735E0(arg0, pos, D_80121CB8);
        func_80028400(pos, &rot);
        pitch = rot & 0xFFFF;
        yaw = rot >> 0x10;
        snd = D_800A7C20;
        if (snd->unk8 == 0) {
            func_8008B978(snd->unk4, 1, 0xF, (s16) pitch, (s16) yaw, 0x1000);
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
        list = D_800A7EF8;
        arg0->unk3C = list->unk10;
        list->unk10 = box;
    }
}

void func_8012BFFC(Obj4C *arg0) {
    Vec3 sp10;

    sp10.x = arg0->pos.x + arg0->unk24;
    sp10.y = arg0->pos.y + arg0->unk26;
    sp10.z = arg0->pos.z + arg0->unk28;
    func_800493BC(&arg0->pos, &sp10, 0x100, 0x2E40C0C0);
}

INCLUDE_ASM("asm/s1/nonmatchings/s1", func_8012C05C);

INCLUDE_ASM("asm/s1/nonmatchings/s1", func_8012C220);

INCLUDE_ASM("asm/s1/nonmatchings/s1", func_8012CA68);

void func_8012CF58(Obj50 *arg0) {
    s32 tmp;

    arg0->unk1D = 0;
    tmp = arg0->unk40;
    D_800A7EFC->unk14 = (s32) (D_800A7EFC->unk14 - (tmp - arg0->unk4C));
    arg0->unk44 = 0;
    arg0->unk40 = 0;
    arg0->unk48 = 0;
    arg0->unk4C = 0;
    arg0->unk1E = (u8) (arg0->unk1E | 2);
}

void func_8012CF9C(void *arg0) {
    func_80063C5C(arg0, 0x96);
}

void func_8012CFBC(void *arg0) {
    u32 var_s0;
    void *temp_s1;

    temp_s1 = func_80057F0C(arg0, D_80121E6C, 5, 5);
    for (var_s0 = 0; var_s0 < 5; var_s0++) {
        func_8012C05C(temp_s1, var_s0);
    }
}

void func_8012D018(void *arg0) {
    u32 var_s0;
    void *temp_s1;

    temp_s1 = func_80057F0C(arg0, D_80121F18, 5, 5);
    for (var_s0 = 0; var_s0 < 5; var_s0++) {
        func_8012C05C(temp_s1, var_s0);
    }
}

void func_8012D074(void *arg0) {
    u32 var_s0;
    void *temp_s1;

    temp_s1 = func_80057F0C(arg0, D_80121FB0, 4, 5);
    for (var_s0 = 0; var_s0 < 5; var_s0++) {
        func_8012C05C(temp_s1, var_s0);
    }
}

void func_8012D0D0(void *arg0) {
    u32 var_s0;
    void *temp_s1;

    temp_s1 = func_80057F0C(arg0, D_80122048, 4, 5);
    for (var_s0 = 0; var_s0 < 5; var_s0++) {
        func_8012C05C(temp_s1, var_s0);
    }
}

void func_8012D12C(void *arg0) {
    u32 var_s0;
    void *temp_s1;

    temp_s1 = func_80057F0C(arg0, D_801220D4, 3, 6);
    for (var_s0 = 0; var_s0 < 6; var_s0++) {
        func_8012C05C(temp_s1, var_s0);
    }
}

void func_8012D188(void) {
    func_801297A0();
}

void func_8012D1A8(void *arg0) {
    func_80056ED8(arg0);
}

void func_8012D1C8(void *arg0) {
    func_80124F5C(arg0);
}
